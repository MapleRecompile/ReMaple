#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009c1d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c1d70u, 1u, 0x55ull, 0x0ull);
    {   /* 009c1d70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c1d71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009c1d71 MOV EBP,ESP */
    s3_instruction(c, 0x009c1d73u, 1u, 0x56ull, 0x0ull);
    {   /* 009c1d73 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c1d74u, 3u, 0x2075ffull, 0x0ull);
    {   /* 009c1d74 PUSH dword ptr [EBP + 0x20] */
        uint32_t v_ = rd32((c->r[5] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c1d77u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009c1d77 MOV ESI,ECX */
    s3_instruction(c, 0x009c1d79u, 3u, 0x1c75ffull, 0x0ull);
    {   /* 009c1d79 PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c1d7cu, 3u, 0x1875ffull, 0x0ull);
    {   /* 009c1d7c PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c1d7fu, 3u, 0x1475ffull, 0x0ull);
    {   /* 009c1d7f PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c1d82u, 3u, 0x1075ffull, 0x0ull);
    {   /* 009c1d82 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c1d85u, 3u, 0xc75ffull, 0x0ull);
    {   /* 009c1d85 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c1d88u, 3u, 0x875ffull, 0x0ull);
    {   /* 009c1d88 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c1d8bu, 5u, 0xfffef518e8ull, 0x0ull);
    {   /* 009c1d8b CALL 0x9b12a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c1d90u);
        CALL_FN(009b12a8);
    }
    s3_verify_return(c, 0x009c1d90u);
    s3_instruction(c, 0x009c1d90u, 2u, 0x86aull, 0x0ull);
    {   /* 009c1d90 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c1d92u, 6u, 0x24c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x24cu);  /* 009c1d92 LEA EAX,dword ptr [ESI + 0x24c] */
    s3_instruction(c, 0x009c1d98u, 2u, 0x6aull, 0x0ull);
    {   /* 009c1d98 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c1d9au, 1u, 0x50ull, 0x0ull);
    {   /* 009c1d9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c1d9bu, 5u, 0x9f2a0e8ull, 0x0ull);
    {   /* 009c1d9b CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c1da0u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x009c1da0u);
    s3_instruction(c, 0x009c1da0u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009c1da0 ADD ESP,0xc */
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
    s3_instruction(c, 0x009c1da3u, 7u, 0x254a683ull, 0x0ull);
    {   /* 009c1da3 AND dword ptr [ESI + 0x254],0x0 */
        uint32_t ad_ = (c->r[6] + 0x254u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c1daau, 1u, 0x5eull, 0x0ull);
    {   /* 009c1daa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009c1dabu, 1u, 0x5dull, 0x0ull);
    {   /* 009c1dab POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x009c1dacu, 3u, 0x1cc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 32u; recomp_return(c); return;  /* 009c1dac RET 0x1c */
}
void fn_009c20e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c20e4u, 1u, 0x56ull, 0x0ull);
    {   /* 009c20e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c20e5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009c20e5 MOV ESI,ECX */
    s3_instruction(c, 0x009c20e7u, 5u, 0xfffef873e8ull, 0x0ull);
    {   /* 009c20e7 CALL 0x9b195f */
        c->r[4] -= 4; wr32(c->r[4], 0x9c20ecu);
        CALL_FN(009b195f);
    }
    s3_verify_return(c, 0x009c20ecu);
    s3_instruction(c, 0x009c20ecu, 2u, 0xc085ull, 0x0ull);
    {   /* 009c20ec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c20eeu, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c2110; }  /* 009c20ee JE 0x9c2110 */
    s3_instruction(c, 0x009c20f0u, 7u, 0x248be83ull, 0x0ull);
    {   /* 009c20f0 CMP dword ptr [ESI + 0x248],0x0 */
        uint32_t ad_ = (c->r[6] + 0x248u);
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
    s3_instruction(c, 0x009c20f7u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c2110; }  /* 009c20f7 JE 0x9c2110 */
    s3_instruction(c, 0x009c20f9u, 6u, 0x2548601ull, 0x0ull);
    {   /* 009c20f9 ADD dword ptr [ESI + 0x254],EAX */
        uint32_t ad_ = (c->r[6] + 0x254u);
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
    s3_instruction(c, 0x009c20ffu, 6u, 0x254868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x254u));  /* 009c20ff MOV EAX,dword ptr [ESI + 0x254] */
    s3_instruction(c, 0x009c2105u, 3u, 0x5af883ull, 0x0ull);
    {   /* 009c2105 CMP EAX,0x5a */
        uint32_t a_ = c->r[0], b_ = 0x5au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c2108u, 6u, 0x2548e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x254u);  /* 009c2108 LEA ECX,dword ptr [ESI + 0x254] */
    s3_instruction(c, 0x009c210eu, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009c2114; }  /* 009c210e JGE 0x9c2114 */
L_009c2110: ;
    s3_instruction(c, 0x009c2110u, 2u, 0xc033ull, 0x0ull);
    {   /* 009c2110 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c2112u, 1u, 0x5eull, 0x0ull);
    {   /* 009c2112 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009c2113u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009c2113 RET */
L_009c2114: ;
    s3_instruction(c, 0x009c2114u, 3u, 0xa6c083ull, 0x0ull);
    {   /* 009c2114 ADD EAX,-0x5a */
        uint32_t a_ = c->r[0], b_ = 0xffffffa6u;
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
    s3_instruction(c, 0x009c2117u, 2u, 0x5a6aull, 0x0ull);
    {   /* 009c2117 PUSH 0x5a */
        uint32_t v_ = 0x5au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c2119u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 009c2119 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x009c211bu, 1u, 0x58ull, 0x0ull);
    {   /* 009c211b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009c211cu, 1u, 0x5eull, 0x0ull);
    {   /* 009c211c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009c211du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009c211d RET */
}
void fn_009c211e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c211eu, 1u, 0x55ull, 0x0ull);
    {   /* 009c211e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c211fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009c211f MOV EBP,ESP */
    s3_instruction(c, 0x009c2121u, 1u, 0x51ull, 0x0ull);
    {   /* 009c2121 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c2122u, 1u, 0x51ull, 0x0ull);
    {   /* 009c2122 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c2123u, 1u, 0x56ull, 0x0ull);
    {   /* 009c2123 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c2124u, 1u, 0x57ull, 0x0ull);
    {   /* 009c2124 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c2125u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009c2125 MOV ESI,ECX */
    s3_instruction(c, 0x009c2127u, 2u, 0xff33ull, 0x0ull);
    {   /* 009c2127 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c2129u, 6u, 0x250be39ull, 0x0ull);
    {   /* 009c2129 CMP dword ptr [ESI + 0x250],EDI */
        uint32_t ad_ = (c->r[6] + 0x250u);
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
    s3_instruction(c, 0x009c212fu, 2u, 0x7e7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009c21af; }  /* 009c212f JG 0x9c21af */
    s3_instruction(c, 0x009c2131u, 5u, 0x9fb37e8ull, 0x0ull);
    {   /* 009c2131 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x9c2136u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x009c2136u);
    s3_instruction(c, 0x009c2136u, 2u, 0x56aull, 0x0ull);
    {   /* 009c2136 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c2138u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009c2138 CDQ */
    s3_instruction(c, 0x009c2139u, 1u, 0x59ull, 0x0ull);
    {   /* 009c2139 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c213au, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x9c213au);  /* 009c213a IDIV ECX */
    s3_instruction(c, 0x009c213cu, 2u, 0xd285ull, 0x0ull);
    {   /* 009c213c TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c213eu, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c2168; }  /* 009c213e JE 0x9c2168 */
    s3_instruction(c, 0x009c2140u, 5u, 0x9fb28e8ull, 0x0ull);
    {   /* 009c2140 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x9c2145u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x009c2145u);
    s3_instruction(c, 0x009c2145u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009c2145 CDQ */
    s3_instruction(c, 0x009c2146u, 5u, 0x7d0b9ull, 0x0ull);
    c->r[1] = 0x7d0u;  /* 009c2146 MOV ECX,0x7d0 */
    s3_instruction(c, 0x009c214bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x9c214bu);  /* 009c214b IDIV ECX */
    s3_instruction(c, 0x009c214du, 2u, 0x5a6aull, 0x0ull);
    {   /* 009c214d PUSH 0x5a */
        uint32_t v_ = 0x5au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c214fu, 1u, 0x59ull, 0x0ull);
    {   /* 009c214f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c2150u, 6u, 0x24cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x24cu), (uint32_t)(c->r[7]));  /* 009c2150 MOV dword ptr [ESI + 0x24c],EDI */
    s3_instruction(c, 0x009c2156u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009c2156 MOV EAX,EDX */
    s3_instruction(c, 0x009c2158u, 5u, 0x3e805ull, 0x0ull);
    {   /* 009c2158 ADD EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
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
    s3_instruction(c, 0x009c215du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009c215d CDQ */
    s3_instruction(c, 0x009c215eu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x9c215eu);  /* 009c215e IDIV ECX */
    s3_instruction(c, 0x009c2160u, 6u, 0x2508689ull, 0x0ull);
    wr32((c->r[6] + 0x250u), (uint32_t)(c->r[0]));  /* 009c2160 MOV dword ptr [ESI + 0x250],EAX */
    s3_instruction(c, 0x009c2166u, 2u, 0x39ebull, 0x0ull);
    goto L_009c21a1;  /* 009c2166 JMP 0x9c21a1 */
L_009c2168: ;
    s3_instruction(c, 0x009c2168u, 5u, 0x9fb00e8ull, 0x0ull);
    {   /* 009c2168 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x9c216du);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x009c216du);
    s3_instruction(c, 0x009c216du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009c216d CDQ */
    s3_instruction(c, 0x009c216eu, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 009c216e MOV ECX,0x3e8 */
    s3_instruction(c, 0x009c2173u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x9c2173u);  /* 009c2173 IDIV ECX */
    s3_instruction(c, 0x009c2175u, 2u, 0x5a6aull, 0x0ull);
    {   /* 009c2175 PUSH 0x5a */
        uint32_t v_ = 0x5au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c2177u, 1u, 0x59ull, 0x0ull);
    {   /* 009c2177 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c2178u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009c2178 MOV EAX,EDX */
    s3_instruction(c, 0x009c217au, 5u, 0x1f405ull, 0x0ull);
    {   /* 009c217a ADD EAX,0x1f4 */
        uint32_t a_ = c->r[0], b_ = 0x1f4u;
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
    s3_instruction(c, 0x009c217fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009c217f CDQ */
    s3_instruction(c, 0x009c2180u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x9c2180u);  /* 009c2180 IDIV ECX */
    s3_instruction(c, 0x009c2182u, 6u, 0x2508689ull, 0x0ull);
    wr32((c->r[6] + 0x250u), (uint32_t)(c->r[0]));  /* 009c2182 MOV dword ptr [ESI + 0x250],EAX */
    s3_instruction(c, 0x009c2188u, 5u, 0x9fae0e8ull, 0x0ull);
    {   /* 009c2188 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x9c218du);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x009c218du);
    s3_instruction(c, 0x009c218du, 2u, 0x26aull, 0x0ull);
    {   /* 009c218d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c218fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009c218f CDQ */
    s3_instruction(c, 0x009c2190u, 1u, 0x59ull, 0x0ull);
    {   /* 009c2190 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c2191u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x9c2191u);  /* 009c2191 IDIV ECX */
    s3_instruction(c, 0x009c2193u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009c2193 NEG EDX */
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
    s3_instruction(c, 0x009c2195u, 2u, 0xd21bull, 0x0ull);
    {   /* 009c2195 SBB EDX,EDX */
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
    s3_instruction(c, 0x009c2197u, 3u, 0xfee283ull, 0x0ull);
    {   /* 009c2197 AND EDX,0xfffffffe */
        uint32_t r_ = (c->r[2] & 0xfffffffeu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c219au, 1u, 0x42ull, 0x0ull);
    {   /* 009c219a INC EDX */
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
    s3_instruction(c, 0x009c219bu, 6u, 0x24c9689ull, 0x0ull);
    wr32((c->r[6] + 0x24cu), (uint32_t)(c->r[2]));  /* 009c219b MOV dword ptr [ESI + 0x24c],EDX */
L_009c21a1: ;
    s3_instruction(c, 0x009c21a1u, 1u, 0x57ull, 0x0ull);
    {   /* 009c21a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c21a2u, 6u, 0x24cb6ffull, 0x0ull);
    {   /* 009c21a2 PUSH dword ptr [ESI + 0x24c] */
        uint32_t v_ = rd32((c->r[6] + 0x24cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c21a8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c21a8 MOV ECX,ESI */
    s3_instruction(c, 0x009c21aau, 5u, 0xffff599be8ull, 0x0ull);
    {   /* 009c21aa CALL 0x9b7b4a */
        c->r[4] -= 4; wr32(c->r[4], 0x9c21afu);
        CALL_FN(009b7b4a);
    }
    s3_verify_return(c, 0x009c21afu);
L_009c21af: ;
    s3_instruction(c, 0x009c21afu, 3u, 0x875ffull, 0x0ull);
    {   /* 009c21af PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c21b2u, 6u, 0x2508effull, 0x0ull);
    {   /* 009c21b2 DEC dword ptr [ESI + 0x250] */
        uint32_t ad_ = (c->r[6] + 0x250u);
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
    s3_instruction(c, 0x009c21b8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c21b8 MOV ECX,ESI */
    s3_instruction(c, 0x009c21bau, 5u, 0xfffef811e8ull, 0x0ull);
    {   /* 009c21ba CALL 0x9b19d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c21bfu);
        CALL_FN(009b19d0);
    }
    s3_verify_return(c, 0x009c21bfu);
    s3_instruction(c, 0x009c21bfu, 6u, 0x24cbe39ull, 0x0ull);
    {   /* 009c21bf CMP dword ptr [ESI + 0x24c],EDI */
        uint32_t ad_ = (c->r[6] + 0x24cu);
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
    s3_instruction(c, 0x009c21c5u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c220a; }  /* 009c21c5 JE 0x9c220a */
    s3_instruction(c, 0x009c21c7u, 3u, 0x3076ffull, 0x0ull);
    {   /* 009c21c7 PUSH dword ptr [ESI + 0x30] */
        uint32_t v_ = rd32((c->r[6] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c21cau, 3u, 0x20468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20u);  /* 009c21ca LEA EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x009c21cdu, 1u, 0x50ull, 0x0ull);
    {   /* 009c21cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c21ceu, 5u, 0xffb77165e8ull, 0x0ull);
    {   /* 009c21ce CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c21d3u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c21d3u);
    s3_instruction(c, 0x009c21d3u, 3u, 0xf85dddull, 0x0ull);
    {   /* 009c21d3 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c21d6u, 6u, 0x90b6ffull, 0x0ull);
    {   /* 009c21d6 PUSH dword ptr [ESI + 0x90] */
        uint32_t v_ = rd32((c->r[6] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c21dcu, 6u, 0x80868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x80u);  /* 009c21dc LEA EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x009c21e2u, 1u, 0x50ull, 0x0ull);
    {   /* 009c21e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c21e3u, 5u, 0xffb77150e8ull, 0x0ull);
    {   /* 009c21e3 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c21e8u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c21e8u);
    s3_instruction(c, 0x009c21e8u, 3u, 0xf85ddcull, 0x0ull);
    {   /* 009c21e8 FCOMP double ptr [EBP + -0x8] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff8u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009c21ebu, 3u, 0x10c483ull, 0x0ull);
    {   /* 009c21eb ADD ESP,0x10 */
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
    s3_instruction(c, 0x009c21eeu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c21ee FNSTSW AX */
    s3_instruction(c, 0x009c21f0u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c21f0 SAHF */
    s3_instruction(c, 0x009c21f1u, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c220a; }  /* 009c21f1 JNE 0x9c220a */
    s3_instruction(c, 0x009c21f3u, 6u, 0x24c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24cu));  /* 009c21f3 MOV EAX,dword ptr [ESI + 0x24c] */
    s3_instruction(c, 0x009c21f9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009c21f9 NEG EAX */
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
    s3_instruction(c, 0x009c21fbu, 1u, 0x57ull, 0x0ull);
    {   /* 009c21fb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c21fcu, 1u, 0x50ull, 0x0ull);
    {   /* 009c21fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c21fdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c21fd MOV ECX,ESI */
    s3_instruction(c, 0x009c21ffu, 6u, 0x24c8689ull, 0x0ull);
    wr32((c->r[6] + 0x24cu), (uint32_t)(c->r[0]));  /* 009c21ff MOV dword ptr [ESI + 0x24c],EAX */
    s3_instruction(c, 0x009c2205u, 5u, 0xffff5940e8ull, 0x0ull);
    {   /* 009c2205 CALL 0x9b7b4a */
        c->r[4] -= 4; wr32(c->r[4], 0x9c220au);
        CALL_FN(009b7b4a);
    }
    s3_verify_return(c, 0x009c220au);
L_009c220a: ;
    s3_instruction(c, 0x009c220au, 2u, 0x16aull, 0x0ull);
    {   /* 009c220a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c220cu, 1u, 0x58ull, 0x0ull);
    {   /* 009c220c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009c220du, 1u, 0x5full, 0x0ull);
    {   /* 009c220d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009c220eu, 1u, 0x5eull, 0x0ull);
    {   /* 009c220e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009c220fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009c220f LEAVE */
    s3_instruction(c, 0x009c2210u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009c2210 RET 0x4 */
}
void fn_009c40e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c40e8u, 1u, 0x55ull, 0x0ull);
    {   /* 009c40e8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c40e9u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009c40e9 MOV EBP,ESP */
    s3_instruction(c, 0x009c40ebu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 009c40eb MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009c40eeu, 1u, 0x56ull, 0x0ull);
    {   /* 009c40ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c40efu, 3u, 0x2075ffull, 0x0ull);
    {   /* 009c40ef PUSH dword ptr [EBP + 0x20] */
        uint32_t v_ = rd32((c->r[5] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c40f2u, 1u, 0x48ull, 0x0ull);
    {   /* 009c40f2 DEC EAX */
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
    s3_instruction(c, 0x009c40f3u, 3u, 0x1c75ffull, 0x0ull);
    {   /* 009c40f3 PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c40f6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009c40f6 MOV ESI,ECX */
    s3_instruction(c, 0x009c40f8u, 3u, 0x1875ffull, 0x0ull);
    {   /* 009c40f8 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c40fbu, 3u, 0x1475ffull, 0x0ull);
    {   /* 009c40fb PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c40feu, 1u, 0x50ull, 0x0ull);
    {   /* 009c40fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c40ffu, 3u, 0xc75ffull, 0x0ull);
    {   /* 009c40ff PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4102u, 3u, 0x875ffull, 0x0ull);
    {   /* 009c4102 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4105u, 5u, 0xfffed19ee8ull, 0x0ull);
    {   /* 009c4105 CALL 0x9b12a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c410au);
        CALL_FN(009b12a8);
    }
    s3_verify_return(c, 0x009c410au);
    s3_instruction(c, 0x009c410au, 2u, 0x86aull, 0x0ull);
    {   /* 009c410a PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c410cu, 2u, 0x6aull, 0x0ull);
    {   /* 009c410c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c410eu, 6u, 0x26cc681ull, 0x0ull);
    {   /* 009c410e ADD ESI,0x26c */
        uint32_t a_ = c->r[6], b_ = 0x26cu;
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
    s3_instruction(c, 0x009c4114u, 1u, 0x56ull, 0x0ull);
    {   /* 009c4114 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4115u, 5u, 0x9cf26e8ull, 0x0ull);
    {   /* 009c4115 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c411au);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x009c411au);
    s3_instruction(c, 0x009c411au, 3u, 0xcc483ull, 0x0ull);
    {   /* 009c411a ADD ESP,0xc */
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
    s3_instruction(c, 0x009c411du, 1u, 0x5eull, 0x0ull);
    {   /* 009c411d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009c411eu, 1u, 0x5dull, 0x0ull);
    {   /* 009c411e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x009c411fu, 3u, 0x1cc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 32u; recomp_return(c); return;  /* 009c411f RET 0x1c */
}
void fn_009c4122(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c4122u, 5u, 0xae58e8b8ull, 0x0ull);
    c->r[0] = 0xae58e8u;  /* 009c4122 MOV EAX,0xae58e8 */
    s3_instruction(c, 0x009c4127u, 5u, 0x9ca6ce8ull, 0x0ull);
    {   /* 009c4127 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c412cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009c412cu);
    s3_instruction(c, 0x009c412cu, 3u, 0x6cec83ull, 0x0ull);
    {   /* 009c412c SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    s3_instruction(c, 0x009c412fu, 5u, 0xbebfa0a1ull, 0x0ull);
    c->r[0] = rd32(0xbebfa0u);  /* 009c412f MOV EAX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x009c4134u, 1u, 0x53ull, 0x0ull);
    {   /* 009c4134 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4135u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009c4135 MOV EBX,ECX */
    s3_instruction(c, 0x009c4137u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 009c4137 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x009c413au, 3u, 0x14438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x14u));  /* 009c413a MOV EAX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x009c413du, 2u, 0xc085ull, 0x0ull);
    {   /* 009c413d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c413fu, 1u, 0x56ull, 0x0ull);
    {   /* 009c413f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4140u, 1u, 0x57ull, 0x0ull);
    {   /* 009c4140 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4141u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c4148; }  /* 009c4141 JE 0x9c4148 */
    s3_instruction(c, 0x009c4143u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 009c4143 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x009c4146u, 2u, 0x2ebull, 0x0ull);
    goto L_009c414a;  /* 009c4146 JMP 0x9c414a */
L_009c4148: ;
    s3_instruction(c, 0x009c4148u, 2u, 0xc033ull, 0x0ull);
    {   /* 009c4148 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009c414a: ;
    s3_instruction(c, 0x009c414au, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009c414a MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009c414du, 6u, 0x94808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x94u));  /* 009c414d MOV EAX,dword ptr [EAX + 0x94] */
    s3_instruction(c, 0x009c4153u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 009c4153 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009c4156u, 1u, 0x51ull, 0x0ull);
    {   /* 009c4156 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4157u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009c4157 MOV ECX,EAX */
    s3_instruction(c, 0x009c4159u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009c4159 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009c415cu, 5u, 0xffae92cae8ull, 0x0ull);
    {   /* 009c415c CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4161u);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x009c4161u);
    s3_instruction(c, 0x009c4161u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 009c4161 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x009c4163u, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 009c4163 LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x009c4166u, 2u, 0xdef7ull, 0x0ull);
    {   /* 009c4166 NEG ESI */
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
    s3_instruction(c, 0x009c4168u, 2u, 0xf61bull, 0x0ull);
    {   /* 009c4168 SBB ESI,ESI */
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
    s3_instruction(c, 0x009c416au, 2u, 0xf023ull, 0x0ull);
    {   /* 009c416a AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c416cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 009c416c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009c416fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009c416f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009c4172u, 5u, 0xffa51527e8ull, 0x0ull);
    {   /* 009c4172 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4177u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009c4177u);
    s3_instruction(c, 0x009c4177u, 6u, 0x12cb6ffull, 0x0ull);
    {   /* 009c4177 PUSH dword ptr [ESI + 0x12c] */
        uint32_t v_ = rd32((c->r[6] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c417du, 6u, 0x124be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x124u);  /* 009c417d LEA EDI,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x009c4183u, 1u, 0x57ull, 0x0ull);
    {   /* 009c4183 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4184u, 3u, 0xd07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[7]));  /* 009c4184 MOV dword ptr [EBP + -0x30],EDI */
    s3_instruction(c, 0x009c4187u, 5u, 0xffaede55e8ull, 0x0ull);
    {   /* 009c4187 CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c418cu);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x009c418cu);
    s3_instruction(c, 0x009c418cu, 2u, 0xc085ull, 0x0ull);
    {   /* 009c418c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c418eu, 1u, 0x59ull, 0x0ull);
    {   /* 009c418e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c418fu, 1u, 0x59ull, 0x0ull);
    {   /* 009c418f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4190u, 2u, 0x6d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c41ff; }  /* 009c4190 JE 0x9c41ff */
    s3_instruction(c, 0x009c4192u, 6u, 0x12cb3ffull, 0x0ull);
    {   /* 009c4192 PUSH dword ptr [EBX + 0x12c] */
        uint32_t v_ = rd32((c->r[3] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4198u, 6u, 0x124838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x124u);  /* 009c4198 LEA EAX,dword ptr [EBX + 0x124] */
    s3_instruction(c, 0x009c419eu, 1u, 0x50ull, 0x0ull);
    {   /* 009c419e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c419fu, 5u, 0xffaede3de8ull, 0x0ull);
    {   /* 009c419f CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c41a4u);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x009c41a4u);
    s3_instruction(c, 0x009c41a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 009c41a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c41a6u, 1u, 0x59ull, 0x0ull);
    {   /* 009c41a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c41a7u, 1u, 0x59ull, 0x0ull);
    {   /* 009c41a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c41a8u, 2u, 0x5574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c41ff; }  /* 009c41a8 JE 0x9c41ff */
    s3_instruction(c, 0x009c41aau, 3u, 0x684b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x68u);  /* 009c41aa LEA ECX,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x009c41adu, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009c41ad FLDZ */
    s3_instruction(c, 0x009c41afu, 1u, 0x51ull, 0x0ull);
    {   /* 009c41af PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c41b0u, 1u, 0x51ull, 0x0ull);
    {   /* 009c41b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c41b1u, 3u, 0x241cddull, 0x0ull);
    {   /* 009c41b1 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c41b4u, 5u, 0xffb751fde8ull, 0x0ull);
    {   /* 009c41b4 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c41b9u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009c41b9u);
    s3_instruction(c, 0x009c41b9u, 3u, 0x504b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x50u);  /* 009c41b9 LEA ECX,dword ptr [EBX + 0x50] */
    s3_instruction(c, 0x009c41bcu, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009c41bc FLDZ */
    s3_instruction(c, 0x009c41beu, 1u, 0x51ull, 0x0ull);
    {   /* 009c41be PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c41bfu, 1u, 0x51ull, 0x0ull);
    {   /* 009c41bf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c41c0u, 3u, 0x241cddull, 0x0ull);
    {   /* 009c41c0 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c41c3u, 3u, 0x784389ull, 0x0ull);
    wr32((c->r[3] + 0x78u), (uint32_t)(c->r[0]));  /* 009c41c3 MOV dword ptr [EBX + 0x78],EAX */
    s3_instruction(c, 0x009c41c6u, 5u, 0xffb751ebe8ull, 0x0ull);
    {   /* 009c41c6 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c41cbu);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009c41cbu);
    s3_instruction(c, 0x009c41cbu, 3u, 0x604389ull, 0x0ull);
    wr32((c->r[3] + 0x60u), (uint32_t)(c->r[0]));  /* 009c41cb MOV dword ptr [EBX + 0x60],EAX */
    s3_instruction(c, 0x009c41ceu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 009c41ce LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009c41d1u, 1u, 0x50ull, 0x0ull);
    {   /* 009c41d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c41d2u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009c41d2 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009c41d5u, 1u, 0x50ull, 0x0ull);
    {   /* 009c41d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c41d6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c41d6 MOV ECX,ESI */
    s3_instruction(c, 0x009c41d8u, 5u, 0xae7e8ull, 0x0ull);
    {   /* 009c41d8 CALL 0x9c4cc4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c41ddu);
        CALL_FN(009c4cc4);
    }
    s3_verify_return(c, 0x009c41ddu);
    s3_instruction(c, 0x009c41ddu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 009c41dd MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009c41e0u, 6u, 0x150938dull, 0x0ull);
    c->r[2] = (c->r[3] + 0x150u);  /* 009c41e0 LEA EDX,dword ptr [EBX + 0x150] */
    s3_instruction(c, 0x009c41e6u, 5u, 0xffa523c6e8ull, 0x0ull);
    {   /* 009c41e6 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c41ebu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x009c41ebu);
    s3_instruction(c, 0x009c41ebu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 009c41eb MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009c41eeu, 6u, 0x1588389ull, 0x0ull);
    wr32((c->r[3] + 0x158u), (uint32_t)(c->r[0]));  /* 009c41ee MOV dword ptr [EBX + 0x158],EAX */
    s3_instruction(c, 0x009c41f4u, 6u, 0x15c938dull, 0x0ull);
    c->r[2] = (c->r[3] + 0x15cu);  /* 009c41f4 LEA EDX,dword ptr [EBX + 0x15c] */
    s3_instruction(c, 0x009c41fau, 5u, 0x1d3e9ull, 0x0ull);
    goto L_009c43d2;  /* 009c41fa JMP 0x9c43d2 */
L_009c41ff: ;
    s3_instruction(c, 0x009c41ffu, 6u, 0x12cb6ffull, 0x0ull);
    {   /* 009c41ff PUSH dword ptr [ESI + 0x12c] */
        uint32_t v_ = rd32((c->r[6] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4205u, 1u, 0x57ull, 0x0ull);
    {   /* 009c4205 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4206u, 5u, 0xffaeddd6e8ull, 0x0ull);
    {   /* 009c4206 CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c420bu);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x009c420bu);
    s3_instruction(c, 0x009c420bu, 2u, 0xc085ull, 0x0ull);
    {   /* 009c420b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c420du, 1u, 0x59ull, 0x0ull);
    {   /* 009c420d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c420eu, 1u, 0x59ull, 0x0ull);
    {   /* 009c420e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c420fu, 6u, 0x160840full, 0x0ull);
    if (c->eflags_zf) { goto L_009c4375; }  /* 009c420f JE 0x9c4375 */
    s3_instruction(c, 0x009c4215u, 3u, 0x3073ffull, 0x0ull);
    {   /* 009c4215 PUSH dword ptr [EBX + 0x30] */
        uint32_t v_ = rd32((c->r[3] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4218u, 3u, 0x207b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x20u);  /* 009c4218 LEA EDI,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x009c421bu, 1u, 0x57ull, 0x0ull);
    {   /* 009c421b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c421cu, 5u, 0xffb75117e8ull, 0x0ull);
    {   /* 009c421c CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4221u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c4221u);
    s3_instruction(c, 0x009c4221u, 5u, 0x9ddf2e8ull, 0x0ull);
    {   /* 009c4221 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4226u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c4226u);
    s3_instruction(c, 0x009c4226u, 3u, 0x2877ffull, 0x0ull);
    {   /* 009c4226 PUSH dword ptr [EDI + 0x28] */
        uint32_t v_ = rd32((c->r[7] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4229u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009c4229 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009c422cu, 3u, 0x18478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x18u);  /* 009c422c LEA EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009c422fu, 1u, 0x50ull, 0x0ull);
    {   /* 009c422f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4230u, 5u, 0xffb75103e8ull, 0x0ull);
    {   /* 009c4230 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4235u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c4235u);
    s3_instruction(c, 0x009c4235u, 5u, 0x9dddee8ull, 0x0ull);
    {   /* 009c4235 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c423au);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c423au);
    s3_instruction(c, 0x009c423au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009c423a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009c423du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009c423d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009c4240u, 2u, 0x186aull, 0x0ull);
    {   /* 009c4240 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4242u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4242 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4243u, 3u, 0x20708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x20u);  /* 009c4243 LEA ESI,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x009c4246u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 009c4246 MOVSD.REP */
    s3_instruction(c, 0x009c4248u, 3u, 0x3073ffull, 0x0ull);
    {   /* 009c4248 PUSH dword ptr [EBX + 0x30] */
        uint32_t v_ = rd32((c->r[3] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c424bu, 3u, 0x20738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x20u);  /* 009c424b LEA ESI,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x009c424eu, 1u, 0x56ull, 0x0ull);
    {   /* 009c424e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c424fu, 5u, 0xffb750e4e8ull, 0x0ull);
    {   /* 009c424f CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4254u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c4254u);
    s3_instruction(c, 0x009c4254u, 5u, 0x9ddbfe8ull, 0x0ull);
    {   /* 009c4254 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4259u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c4259u);
    s3_instruction(c, 0x009c4259u, 3u, 0x2876ffull, 0x0ull);
    {   /* 009c4259 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c425cu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009c425c MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009c425fu, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009c425f LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009c4262u, 1u, 0x50ull, 0x0ull);
    {   /* 009c4262 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4263u, 5u, 0xffb750d0e8ull, 0x0ull);
    {   /* 009c4263 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4268u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c4268u);
    s3_instruction(c, 0x009c4268u, 5u, 0x9ddabe8ull, 0x0ull);
    {   /* 009c4268 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c426du);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c426du);
    s3_instruction(c, 0x009c426du, 3u, 0x5876ffull, 0x0ull);
    {   /* 009c426d PUSH dword ptr [ESI + 0x58] */
        uint32_t v_ = rd32((c->r[6] + 0x58u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4270u, 6u, 0x148bb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x148u));  /* 009c4270 MOV EDI,dword ptr [EBX + 0x148] */
    s3_instruction(c, 0x009c4276u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009c4276 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009c4279u, 3u, 0x48468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x48u);  /* 009c4279 LEA EAX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x009c427cu, 1u, 0x50ull, 0x0ull);
    {   /* 009c427c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c427du, 5u, 0xffb750b6e8ull, 0x0ull);
    {   /* 009c427d CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4282u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c4282u);
    s3_instruction(c, 0x009c4282u, 3u, 0xb85dddull, 0x0ull);
    {   /* 009c4282 FSTP double ptr [EBP + -0x48] */
        wrf64((c->r[5] + 0xffffffb8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c4285u, 3u, 0x4076ffull, 0x0ull);
    {   /* 009c4285 PUSH dword ptr [ESI + 0x40] */
        uint32_t v_ = rd32((c->r[6] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4288u, 3u, 0x30468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x30u);  /* 009c4288 LEA EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x009c428bu, 1u, 0x50ull, 0x0ull);
    {   /* 009c428b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c428cu, 5u, 0xffb750a7e8ull, 0x0ull);
    {   /* 009c428c CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4291u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c4291u);
    s3_instruction(c, 0x009c4291u, 3u, 0xc05dddull, 0x0ull);
    {   /* 009c4291 FSTP double ptr [EBP + -0x40] */
        wrf64((c->r[5] + 0xffffffc0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c4294u, 3u, 0x2876ffull, 0x0ull);
    {   /* 009c4294 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4297u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009c4297 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009c429au, 1u, 0x50ull, 0x0ull);
    {   /* 009c429a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c429bu, 5u, 0xffb75098e8ull, 0x0ull);
    {   /* 009c429b CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c42a0u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c42a0u);
    s3_instruction(c, 0x009c42a0u, 3u, 0xb05dddull, 0x0ull);
    {   /* 009c42a0 FSTP double ptr [EBP + -0x50] */
        wrf64((c->r[5] + 0xffffffb0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c42a3u, 3u, 0x1076ffull, 0x0ull);
    {   /* 009c42a3 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c42a6u, 1u, 0x56ull, 0x0ull);
    {   /* 009c42a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c42a7u, 5u, 0xffb7508ce8ull, 0x0ull);
    {   /* 009c42a7 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c42acu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c42acu);
    s3_instruction(c, 0x009c42acu, 3u, 0xa85dddull, 0x0ull);
    {   /* 009c42ac FSTP double ptr [EBP + -0x58] */
        wrf64((c->r[5] + 0xffffffa8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c42afu, 3u, 0x40c483ull, 0x0ull);
    {   /* 009c42af ADD ESP,0x40 */
        uint32_t a_ = c->r[4], b_ = 0x40u;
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
    s3_instruction(c, 0x009c42b2u, 6u, 0x12cb3ffull, 0x0ull);
    {   /* 009c42b2 PUSH dword ptr [EBX + 0x12c] */
        uint32_t v_ = rd32((c->r[3] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c42b8u, 6u, 0x124838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x124u);  /* 009c42b8 LEA EAX,dword ptr [EBX + 0x124] */
    s3_instruction(c, 0x009c42beu, 1u, 0x50ull, 0x0ull);
    {   /* 009c42be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c42bfu, 5u, 0xffaedd1de8ull, 0x0ull);
    {   /* 009c42bf CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c42c4u);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x009c42c4u);
    s3_instruction(c, 0x009c42c4u, 3u, 0xb845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffb8u)));  /* 009c42c4 FLD double ptr [EBP + -0x48] */
    s3_instruction(c, 0x009c42c7u, 1u, 0x59ull, 0x0ull);
    {   /* 009c42c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c42c8u, 1u, 0x59ull, 0x0ull);
    {   /* 009c42c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c42c9u, 2u, 0x6aull, 0x0ull);
    {   /* 009c42c9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c42cbu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009c42cb MOV ESI,EAX */
    s3_instruction(c, 0x009c42cdu, 1u, 0x57ull, 0x0ull);
    {   /* 009c42cd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c42ceu, 5u, 0x9dd45e8ull, 0x0ull);
    {   /* 009c42ce CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c42d3u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c42d3u);
    s3_instruction(c, 0x009c42d3u, 3u, 0xc045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffc0u)));  /* 009c42d3 FLD double ptr [EBP + -0x40] */
    s3_instruction(c, 0x009c42d6u, 1u, 0x50ull, 0x0ull);
    {   /* 009c42d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c42d7u, 5u, 0x9dd3ce8ull, 0x0ull);
    {   /* 009c42d7 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c42dcu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c42dcu);
    s3_instruction(c, 0x009c42dcu, 3u, 0xb045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffb0u)));  /* 009c42dc FLD double ptr [EBP + -0x50] */
    s3_instruction(c, 0x009c42dfu, 1u, 0x50ull, 0x0ull);
    {   /* 009c42df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c42e0u, 5u, 0x9dd33e8ull, 0x0ull);
    {   /* 009c42e0 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c42e5u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c42e5u);
    s3_instruction(c, 0x009c42e5u, 3u, 0xa845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffa8u)));  /* 009c42e5 FLD double ptr [EBP + -0x58] */
    s3_instruction(c, 0x009c42e8u, 1u, 0x50ull, 0x0ull);
    {   /* 009c42e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c42e9u, 5u, 0x9dd2ae8ull, 0x0ull);
    {   /* 009c42e9 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c42eeu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c42eeu);
    s3_instruction(c, 0x009c42eeu, 1u, 0x50ull, 0x0ull);
    {   /* 009c42ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c42efu, 1u, 0x56ull, 0x0ull);
    {   /* 009c42ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c42f0u, 2u, 0x6aull, 0x0ull);
    {   /* 009c42f0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c42f2u, 6u, 0x110b3ffull, 0x0ull);
    {   /* 009c42f2 PUSH dword ptr [EBX + 0x110] */
        uint32_t v_ = rd32((c->r[3] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c42f8u, 6u, 0x1ac8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x1acu);  /* 009c42f8 LEA ECX,dword ptr [EBX + 0x1ac] */
    s3_instruction(c, 0x009c42feu, 2u, 0x56aull, 0x0ull);
    {   /* 009c42fe PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4300u, 5u, 0xffcc6880e8ull, 0x0ull);
    {   /* 009c4300 CALL 0x68ab85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4305u);
        recomp_call(c, 0x68ab85u);
    }
    s3_verify_return(c, 0x009c4305u);
    s3_instruction(c, 0x009c4305u, 3u, 0x14438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x14u));  /* 009c4305 MOV EAX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x009c4308u, 2u, 0xc085ull, 0x0ull);
    {   /* 009c4308 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c430au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c4311; }  /* 009c430a JE 0x9c4311 */
    s3_instruction(c, 0x009c430cu, 3u, 0xfc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffffcu);  /* 009c430c LEA ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x009c430fu, 2u, 0x2ebull, 0x0ull);
    goto L_009c4313;  /* 009c430f JMP 0x9c4313 */
L_009c4311: ;
    s3_instruction(c, 0x009c4311u, 2u, 0xc933ull, 0x0ull);
    {   /* 009c4311 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009c4313: ;
    s3_instruction(c, 0x009c4313u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009c4313 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009c4316u, 1u, 0x50ull, 0x0ull);
    {   /* 009c4316 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4317u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009c4317 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009c431au, 1u, 0x50ull, 0x0ull);
    {   /* 009c431a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c431bu, 2u, 0x26aull, 0x0ull);
    {   /* 009c431b PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c431du, 5u, 0xffd4105be8ull, 0x0ull);
    {   /* 009c431d CALL 0x70537d */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4322u);
        recomp_call(c, 0x70537du);
    }
    s3_verify_return(c, 0x009c4322u);
    s3_instruction(c, 0x009c4322u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009c4322 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009c4325u, 6u, 0x12cb0ffull, 0x0ull);
    {   /* 009c4325 PUSH dword ptr [EAX + 0x12c] */
        uint32_t v_ = rd32((c->r[0] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c432bu, 3u, 0xd075ffull, 0x0ull);
    {   /* 009c432b PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c432eu, 5u, 0xffaedcaee8ull, 0x0ull);
    {   /* 009c432e CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4333u);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x009c4333u);
    s3_instruction(c, 0x009c4333u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009c4333 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009c4335u, 3u, 0x1f883ull, 0x0ull);
    {   /* 009c4335 CMP EAX,0x1 */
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
    s3_instruction(c, 0x009c4338u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4338 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4339u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4339 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c433au, 2u, 0x1f72ull, 0x0ull);
    if (c->eflags_cf) { goto L_009c435b; }  /* 009c433a JB 0x9c435b */
    s3_instruction(c, 0x009c433cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 009c433c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009c433fu, 6u, 0xa8918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0xa8u));  /* 009c433f MOV EDX,dword ptr [ECX + 0xa8] */
    s3_instruction(c, 0x009c4345u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 009c4345 ADD ECX,0xa8 */
        uint32_t a_ = c->r[1], b_ = 0xa8u;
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
    s3_instruction(c, 0x009c434bu, 2u, 0xd285ull, 0x0ull);
    {   /* 009c434b TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c434du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c435b; }  /* 009c434d JE 0x9c435b */
    s3_instruction(c, 0x009c434fu, 3u, 0xfc423bull, 0x0ull);
    {   /* 009c434f CMP EAX,dword ptr [EDX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4352u, 2u, 0x773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009c435b; }  /* 009c4352 JAE 0x9c435b */
    s3_instruction(c, 0x009c4354u, 3u, 0x1cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1cu);  /* 009c4354 IMUL EAX,EAX,0x1c */
    s3_instruction(c, 0x009c4357u, 2u, 0xc203ull, 0x0ull);
    {   /* 009c4357 ADD EAX,EDX */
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
    s3_instruction(c, 0x009c4359u, 2u, 0x2ebull, 0x0ull);
    goto L_009c435d;  /* 009c4359 JMP 0x9c435d */
L_009c435b: ;
    s3_instruction(c, 0x009c435bu, 2u, 0xc033ull, 0x0ull);
    {   /* 009c435b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009c435d: ;
    s3_instruction(c, 0x009c435du, 2u, 0x138bull, 0x0ull);
    c->r[2] = rd32(c->r[3]);  /* 009c435d MOV EDX,dword ptr [EBX] */
    s3_instruction(c, 0x009c435fu, 2u, 0x6aull, 0x0ull);
    {   /* 009c435f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4361u, 1u, 0x50ull, 0x0ull);
    {   /* 009c4361 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4362u, 2u, 0x6aull, 0x0ull);
    {   /* 009c4362 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4364u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009c4364 MOV ECX,EBX */
    s3_instruction(c, 0x009c4366u, 3u, 0x1452ffull, 0x0ull);
    {   /* 009c4366 CALL dword ptr [EDX + 0x14] */
        uint32_t t_ = rd32((c->r[2] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c4369u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c4369u);
    s3_instruction(c, 0x009c4369u, 7u, 0x24ca383ull, 0x0ull);
    {   /* 009c4369 AND dword ptr [EBX + 0x24c],0x0 */
        uint32_t ad_ = (c->r[3] + 0x24cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4370u, 5u, 0x931e9ull, 0x0ull);
    goto L_009c4ca6;  /* 009c4370 JMP 0x9c4ca6 */
L_009c4375: ;
    s3_instruction(c, 0x009c4375u, 6u, 0x12cb3ffull, 0x0ull);
    {   /* 009c4375 PUSH dword ptr [EBX + 0x12c] */
        uint32_t v_ = rd32((c->r[3] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c437bu, 6u, 0x124838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x124u);  /* 009c437b LEA EAX,dword ptr [EBX + 0x124] */
    s3_instruction(c, 0x009c4381u, 1u, 0x50ull, 0x0ull);
    {   /* 009c4381 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4382u, 5u, 0xffaedc5ae8ull, 0x0ull);
    {   /* 009c4382 CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4387u);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x009c4387u);
    s3_instruction(c, 0x009c4387u, 2u, 0xc085ull, 0x0ull);
    {   /* 009c4387 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4389u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4389 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c438au, 1u, 0x59ull, 0x0ull);
    {   /* 009c438a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c438bu, 2u, 0x7d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c440a; }  /* 009c438b JE 0x9c440a */
    s3_instruction(c, 0x009c438du, 7u, 0x1e0000024c8383ull, 0x0ull);
    {   /* 009c438d ADD dword ptr [EBX + 0x24c],0x1e */
        uint32_t ad_ = (c->r[3] + 0x24cu);
        uint32_t a_ = rd32(ad_), b_ = 0x1eu;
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
    s3_instruction(c, 0x009c4394u, 10u, 0xc80000024cbb81ull, 0x0ull);
    {   /* 009c4394 CMP dword ptr [EBX + 0x24c],0xc8 */
        uint32_t ad_ = (c->r[3] + 0x24cu);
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
    s3_instruction(c, 0x009c439eu, 6u, 0x24c838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x24cu);  /* 009c439e LEA EAX,dword ptr [EBX + 0x24c] */
    s3_instruction(c, 0x009c43a4u, 2u, 0x437dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009c43e9; }  /* 009c43a4 JGE 0x9c43e9 */
    s3_instruction(c, 0x009c43a6u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 009c43a6 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009c43a9u, 1u, 0x50ull, 0x0ull);
    {   /* 009c43a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c43aau, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009c43aa LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009c43adu, 1u, 0x50ull, 0x0ull);
    {   /* 009c43ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c43aeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c43ae MOV ECX,ESI */
    s3_instruction(c, 0x009c43b0u, 5u, 0x90fe8ull, 0x0ull);
    {   /* 009c43b0 CALL 0x9c4cc4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c43b5u);
        CALL_FN(009c4cc4);
    }
    s3_verify_return(c, 0x009c43b5u);
    s3_instruction(c, 0x009c43b5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 009c43b5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009c43b8u, 6u, 0x150938dull, 0x0ull);
    c->r[2] = (c->r[3] + 0x150u);  /* 009c43b8 LEA EDX,dword ptr [EBX + 0x150] */
    s3_instruction(c, 0x009c43beu, 5u, 0xffa521eee8ull, 0x0ull);
    {   /* 009c43be CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c43c3u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x009c43c3u);
    s3_instruction(c, 0x009c43c3u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 009c43c3 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009c43c6u, 6u, 0x1588389ull, 0x0ull);
    wr32((c->r[3] + 0x158u), (uint32_t)(c->r[0]));  /* 009c43c6 MOV dword ptr [EBX + 0x158],EAX */
    s3_instruction(c, 0x009c43ccu, 6u, 0x15c938dull, 0x0ull);
    c->r[2] = (c->r[3] + 0x15cu);  /* 009c43cc LEA EDX,dword ptr [EBX + 0x15c] */
L_009c43d2: ;
    s3_instruction(c, 0x009c43d2u, 5u, 0xffa521dae8ull, 0x0ull);
    {   /* 009c43d2 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c43d7u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x009c43d7u);
    s3_instruction(c, 0x009c43d7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009c43d7 MOV ECX,EBX */
    s3_instruction(c, 0x009c43d9u, 6u, 0x1648389ull, 0x0ull);
    wr32((c->r[3] + 0x164u), (uint32_t)(c->r[0]));  /* 009c43d9 MOV dword ptr [EBX + 0x164],EAX */
    s3_instruction(c, 0x009c43dfu, 5u, 0x91ae8ull, 0x0ull);
    {   /* 009c43df CALL 0x9c4cfe */
        c->r[4] -= 4; wr32(c->r[4], 0x9c43e4u);
        CALL_FN(009c4cfe);
    }
    s3_verify_return(c, 0x009c43e4u);
    s3_instruction(c, 0x009c43e4u, 5u, 0x8c7e9ull, 0x0ull);
    goto L_009c4cb0;  /* 009c43e4 JMP 0x9c4cb0 */
L_009c43e9: ;
    s3_instruction(c, 0x009c43e9u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009c43e9 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009c43ecu, 2u, 0x6aull, 0x0ull);
    {   /* 009c43ec PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c43eeu, 6u, 0x2a84b0ffull, 0x0ull);
    {   /* 009c43ee PUSH dword ptr [EAX + 0x2a84] */
        uint32_t v_ = rd32((c->r[0] + 0x2a84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c43f4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009c43f4 MOV ECX,EBX */
    s3_instruction(c, 0x009c43f6u, 5u, 0xffff374fe8ull, 0x0ull);
    {   /* 009c43f6 CALL 0x9b7b4a */
        c->r[4] -= 4; wr32(c->r[4], 0x9c43fbu);
        CALL_FN(009b7b4a);
    }
    s3_verify_return(c, 0x009c43fbu);
L_009c43fb: ;
    s3_instruction(c, 0x009c43fbu, 10u, 0x10000016883c7ull, 0x0ull);
    wr32((c->r[3] + 0x168u), (uint32_t)(0x1u));  /* 009c43fb MOV dword ptr [EBX + 0x168],0x1 */
    s3_instruction(c, 0x009c4405u, 5u, 0x89ce9ull, 0x0ull);
    goto L_009c4ca6;  /* 009c4405 JMP 0x9c4ca6 */
L_009c440a: ;
    s3_instruction(c, 0x009c440au, 7u, 0x110bb83ull, 0x0ull);
    {   /* 009c440a CMP dword ptr [EBX + 0x110],0x0 */
        uint32_t ad_ = (c->r[3] + 0x110u);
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
    s3_instruction(c, 0x009c4411u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c4422; }  /* 009c4411 JNE 0x9c4422 */
    s3_instruction(c, 0x009c4413u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009c4413 MOV ECX,EBX */
    s3_instruction(c, 0x009c4415u, 5u, 0xffd40292e8ull, 0x0ull);
    {   /* 009c4415 CALL 0x7046ac */
        c->r[4] -= 4; wr32(c->r[4], 0x9c441au);
        recomp_call(c, 0x7046acu);
    }
    s3_verify_return(c, 0x009c441au);
    s3_instruction(c, 0x009c441au, 2u, 0xc085ull, 0x0ull);
    {   /* 009c441a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c441cu, 6u, 0x884840full, 0x0ull);
    if (c->eflags_zf) { goto L_009c4ca6; }  /* 009c441c JE 0x9c4ca6 */
L_009c4422: ;
    s3_instruction(c, 0x009c4422u, 2u, 0xce6aull, 0x0ull);
    {   /* 009c4422 PUSH -0x32 */
        uint32_t v_ = 0xffffffceu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4424u, 1u, 0x58ull, 0x0ull);
    {   /* 009c4424 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009c4425u, 2u, 0x326aull, 0x0ull);
    {   /* 009c4425 PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4427u, 3u, 0x884589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[0]));  /* 009c4427 MOV dword ptr [EBP + -0x78],EAX */
    s3_instruction(c, 0x009c442au, 3u, 0x8c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(c->r[0]));  /* 009c442a MOV dword ptr [EBP + -0x74],EAX */
    s3_instruction(c, 0x009c442du, 1u, 0x58ull, 0x0ull);
    {   /* 009c442d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009c442eu, 3u, 0x4873ffull, 0x0ull);
    {   /* 009c442e PUSH dword ptr [EBX + 0x48] */
        uint32_t v_ = rd32((c->r[3] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4431u, 3u, 0x207b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x20u);  /* 009c4431 LEA EDI,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x009c4434u, 3u, 0x904589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[0]));  /* 009c4434 MOV dword ptr [EBP + -0x70],EAX */
    s3_instruction(c, 0x009c4437u, 3u, 0x944589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[0]));  /* 009c4437 MOV dword ptr [EBP + -0x6c],EAX */
    s3_instruction(c, 0x009c443au, 3u, 0x18478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x18u);  /* 009c443a LEA EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009c443du, 1u, 0x50ull, 0x0ull);
    {   /* 009c443d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c443eu, 7u, 0xfffffed49845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(0xfffffed4u));  /* 009c443e MOV dword ptr [EBP + -0x68],0xfffffed4 */
    s3_instruction(c, 0x009c4445u, 7u, 0xffffff389c45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(0xffffff38u));  /* 009c4445 MOV dword ptr [EBP + -0x64],0xffffff38 */
    s3_instruction(c, 0x009c444cu, 7u, 0x12ca045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(0x12cu));  /* 009c444c MOV dword ptr [EBP + -0x60],0x12c */
    s3_instruction(c, 0x009c4453u, 7u, 0xc8a445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(0xc8u));  /* 009c4453 MOV dword ptr [EBP + -0x5c],0xc8 */
    s3_instruction(c, 0x009c445au, 5u, 0xffb74ed9e8ull, 0x0ull);
    {   /* 009c445a CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c445fu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c445fu);
    s3_instruction(c, 0x009c445fu, 3u, 0xa85dddull, 0x0ull);
    {   /* 009c445f FSTP double ptr [EBP + -0x58] */
        wrf64((c->r[5] + 0xffffffa8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c4462u, 3u, 0x1077ffull, 0x0ull);
    {   /* 009c4462 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4465u, 1u, 0x57ull, 0x0ull);
    {   /* 009c4465 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4466u, 5u, 0xffb74ecde8ull, 0x0ull);
    {   /* 009c4466 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c446bu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c446bu);
    s3_instruction(c, 0x009c446bu, 3u, 0xa845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffa8u)));  /* 009c446b FLD double ptr [EBP + -0x58] */
    s3_instruction(c, 0x009c446eu, 3u, 0x10c483ull, 0x0ull);
    {   /* 009c446e ADD ESP,0x10 */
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
    s3_instruction(c, 0x009c4471u, 5u, 0x9dba2e8ull, 0x0ull);
    {   /* 009c4471 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4476u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c4476u);
    s3_instruction(c, 0x009c4476u, 1u, 0x50ull, 0x0ull);
    {   /* 009c4476 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4477u, 5u, 0x9db9ce8ull, 0x0ull);
    {   /* 009c4477 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c447cu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c447cu);
    s3_instruction(c, 0x009c447cu, 1u, 0x50ull, 0x0ull);
    {   /* 009c447c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c447du, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 009c447d LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x009c4480u, 1u, 0x50ull, 0x0ull);
    {   /* 009c4480 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4481u, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 009c4481 CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x9c4487u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c4487u);
    s3_instruction(c, 0x009c4487u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009c4487 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009c448au, 3u, 0x4708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x4u);  /* 009c448a LEA ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009c448du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009c448d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009c448fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c448f MOV ECX,ESI */
    s3_instruction(c, 0x009c4491u, 3u, 0x1050ffull, 0x0ull);
    {   /* 009c4491 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c4494u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c4494u);
    s3_instruction(c, 0x009c4494u, 3u, 0x470ffull, 0x0ull);
    {   /* 009c4494 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4497u, 2u, 0x30ffull, 0x0ull);
    {   /* 009c4497 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4499u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 009c4499 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x009c449cu, 1u, 0x50ull, 0x0ull);
    {   /* 009c449c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c449du, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 009c449d CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x9c44a3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c44a3u);
    s3_instruction(c, 0x009c44a3u, 2u, 0xc085ull, 0x0ull);
    {   /* 009c44a3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c44a5u, 6u, 0xb4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009c455f; }  /* 009c44a5 JNE 0x9c455f */
    s3_instruction(c, 0x009c44abu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009c44ab MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009c44adu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c44ad MOV ECX,ESI */
    s3_instruction(c, 0x009c44afu, 3u, 0x1050ffull, 0x0ull);
    {   /* 009c44af CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c44b2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c44b2u);
    s3_instruction(c, 0x009c44b2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009c44b2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009c44b4u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009c44b4 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009c44b7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009c44b7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009c44b9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c44b9 MOV ECX,ESI */
    s3_instruction(c, 0x009c44bbu, 3u, 0x1050ffull, 0x0ull);
    {   /* 009c44bb CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c44beu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c44beu);
    s3_instruction(c, 0x009c44beu, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 009c44be MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009c44c1u, 3u, 0xaef83ull, 0x0ull);
    {   /* 009c44c1 SUB EDI,0xa */
        uint32_t a_ = c->r[7], b_ = 0xau;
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
    s3_instruction(c, 0x009c44c4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009c44c4 MOV ECX,EBX */
    s3_instruction(c, 0x009c44c6u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 009c44c6 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x009c44c9u, 5u, 0xffd401dee8ull, 0x0ull);
    {   /* 009c44c9 CALL 0x7046ac */
        c->r[4] -= 4; wr32(c->r[4], 0x9c44ceu);
        recomp_call(c, 0x7046acu);
    }
    s3_verify_return(c, 0x009c44ceu);
    s3_instruction(c, 0x009c44ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 009c44ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c44d0u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c44ec; }  /* 009c44d0 JNE 0x9c44ec */
    s3_instruction(c, 0x009c44d2u, 6u, 0xbebfa00d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa0u);  /* 009c44d2 MOV ECX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x009c44d8u, 2u, 0x16aull, 0x0ull);
    {   /* 009c44d8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c44dau, 5u, 0x7fffffff68ull, 0x0ull);
    {   /* 009c44da PUSH 0x7fffffff */
        uint32_t v_ = 0x7fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c44dfu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 009c44df LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009c44e2u, 1u, 0x50ull, 0x0ull);
    {   /* 009c44e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c44e3u, 1u, 0x57ull, 0x0ull);
    {   /* 009c44e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c44e4u, 3u, 0xe475ffull, 0x0ull);
    {   /* 009c44e4 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c44e7u, 5u, 0x81099e8ull, 0x0ull);
    {   /* 009c44e7 CALL 0xa45585 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c44ecu);
        recomp_call(c, 0xa45585u);
    }
    s3_verify_return(c, 0x009c44ecu);
L_009c44ec: ;
    s3_instruction(c, 0x009c44ecu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 009c44ec PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c44efu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 009c44ef LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x009c44f2u, 3u, 0xe475ffull, 0x0ull);
    {   /* 009c44f2 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c44f5u, 1u, 0x50ull, 0x0ull);
    {   /* 009c44f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c44f6u, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 009c44f6 CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x9c44fcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c44fcu);
    s3_instruction(c, 0x009c44fcu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009c44fc MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009c44feu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c44fe MOV ECX,ESI */
    s3_instruction(c, 0x009c4500u, 3u, 0x1050ffull, 0x0ull);
    {   /* 009c4500 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c4503u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c4503u);
    s3_instruction(c, 0x009c4503u, 3u, 0x470ffull, 0x0ull);
    {   /* 009c4503 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4506u, 2u, 0x30ffull, 0x0ull);
    {   /* 009c4506 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4508u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 009c4508 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x009c450bu, 1u, 0x50ull, 0x0ull);
    {   /* 009c450b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c450cu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 009c450c CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x9c4512u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c4512u);
    s3_instruction(c, 0x009c4512u, 2u, 0xc085ull, 0x0ull);
    {   /* 009c4512 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4514u, 6u, 0x78c840full, 0x0ull);
    if (c->eflags_zf) { goto L_009c4ca6; }  /* 009c4514 JE 0x9c4ca6 */
    s3_instruction(c, 0x009c451au, 3u, 0xc438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xcu));  /* 009c451a MOV EAX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x009c451du, 1u, 0x57ull, 0x0ull);
    {   /* 009c451d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c451eu, 3u, 0xe475ffull, 0x0ull);
    {   /* 009c451e PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4521u, 3u, 0xc738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xcu);  /* 009c4521 LEA ESI,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x009c4524u, 1u, 0x56ull, 0x0ull);
    {   /* 009c4524 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4525u, 3u, 0x4050ffull, 0x0ull);
    {   /* 009c4525 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c4528u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c4528u);
    s3_instruction(c, 0x009c4528u, 2u, 0xc085ull, 0x0ull);
    {   /* 009c4528 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c452au, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009c4538; }  /* 009c452a JGE 0x9c4538 */
    s3_instruction(c, 0x009c452cu, 5u, 0xbd832868ull, 0x0ull);
    {   /* 009c452c PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4531u, 1u, 0x56ull, 0x0ull);
    {   /* 009c4531 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4532u, 1u, 0x50ull, 0x0ull);
    {   /* 009c4532 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4533u, 5u, 0x9b8bae8ull, 0x0ull);
    {   /* 009c4533 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4538u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009c4538u);
L_009c4538: ;
    s3_instruction(c, 0x009c4538u, 2u, 0x46aull, 0x0ull);
    {   /* 009c4538 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c453au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009c453a MOV ECX,EBX */
    s3_instruction(c, 0x009c453cu, 5u, 0xffb6a9d6e8ull, 0x0ull);
    {   /* 009c453c CALL 0x52ef17 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4541u);
        recomp_call(c, 0x52ef17u);
    }
    s3_verify_return(c, 0x009c4541u);
    s3_instruction(c, 0x009c4541u, 3u, 0x14438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x14u));  /* 009c4541 MOV EAX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x009c4544u, 2u, 0xc085ull, 0x0ull);
    {   /* 009c4544 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4546u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c454d; }  /* 009c4546 JE 0x9c454d */
    s3_instruction(c, 0x009c4548u, 3u, 0xfc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffffcu);  /* 009c4548 LEA ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x009c454bu, 2u, 0x2ebull, 0x0ull);
    goto L_009c454f;  /* 009c454b JMP 0x9c454f */
L_009c454d: ;
    s3_instruction(c, 0x009c454du, 2u, 0xc933ull, 0x0ull);
    {   /* 009c454d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009c454f: ;
    s3_instruction(c, 0x009c454fu, 2u, 0x6aull, 0x0ull);
    {   /* 009c454f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4551u, 2u, 0x6aull, 0x0ull);
    {   /* 009c4551 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4553u, 2u, 0x16aull, 0x0ull);
    {   /* 009c4553 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4555u, 5u, 0xffd40e23e8ull, 0x0ull);
    {   /* 009c4555 CALL 0x70537d */
        c->r[4] -= 4; wr32(c->r[4], 0x9c455au);
        recomp_call(c, 0x70537du);
    }
    s3_verify_return(c, 0x009c455au);
    s3_instruction(c, 0x009c455au, 5u, 0x747e9ull, 0x0ull);
    goto L_009c4ca6;  /* 009c455a JMP 0x9c4ca6 */
L_009c455f: ;
    s3_instruction(c, 0x009c455fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009c455f MOV ECX,EBX */
    s3_instruction(c, 0x009c4561u, 5u, 0xffd40146e8ull, 0x0ull);
    {   /* 009c4561 CALL 0x7046ac */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4566u);
        recomp_call(c, 0x7046acu);
    }
    s3_verify_return(c, 0x009c4566u);
    s3_instruction(c, 0x009c4566u, 2u, 0xc085ull, 0x0ull);
    {   /* 009c4566 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4568u, 6u, 0x1e3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009c4751; }  /* 009c4568 JNE 0x9c4751 */
    s3_instruction(c, 0x009c456eu, 6u, 0xf0b3ffull, 0x0ull);
    {   /* 009c456e PUSH dword ptr [EBX + 0xf0] */
        uint32_t v_ = rd32((c->r[3] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4574u, 6u, 0xe0838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xe0u);  /* 009c4574 LEA EAX,dword ptr [EBX + 0xe0] */
    s3_instruction(c, 0x009c457au, 1u, 0x50ull, 0x0ull);
    {   /* 009c457a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c457bu, 5u, 0xffb74db8e8ull, 0x0ull);
    {   /* 009c457b CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4580u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c4580u);
    s3_instruction(c, 0x009c4580u, 3u, 0xa85dddull, 0x0ull);
    {   /* 009c4580 FSTP double ptr [EBP + -0x58] */
        wrf64((c->r[5] + 0xffffffa8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c4583u, 6u, 0x158b3ffull, 0x0ull);
    {   /* 009c4583 PUSH dword ptr [EBX + 0x158] */
        uint32_t v_ = rd32((c->r[3] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4589u, 6u, 0x150838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x150u);  /* 009c4589 LEA EAX,dword ptr [EBX + 0x150] */
    s3_instruction(c, 0x009c458fu, 1u, 0x50ull, 0x0ull);
    {   /* 009c458f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4590u, 5u, 0xffa51fcee8ull, 0x0ull);
    {   /* 009c4590 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4595u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009c4595u);
    s3_instruction(c, 0x009c4595u, 6u, 0xafe9a005ddull, 0x0ull);
    fpush(c, rdf64(0xafe9a0u));  /* 009c4595 FLD double ptr [0xafe9a0] */
    s3_instruction(c, 0x009c459bu, 4u, 0x8245cddull, 0x0ull);
    {   /* 009c459b FSTP double ptr [ESP + 0x8] */
        wrf64((c->r[4] + 0x8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c459fu, 3u, 0x8c483ull, 0x0ull);
    {   /* 009c459f ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x009c45a2u, 3u, 0xa845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffa8u)));  /* 009c45a2 FLD double ptr [EBP + -0x58] */
    s3_instruction(c, 0x009c45a5u, 1u, 0x51ull, 0x0ull);
    {   /* 009c45a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c45a6u, 1u, 0x51ull, 0x0ull);
    {   /* 009c45a6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c45a7u, 3u, 0x241cddull, 0x0ull);
    {   /* 009c45a7 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c45aau, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 009c45aa MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x009c45adu, 3u, 0xd045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffd0u)));  /* 009c45ad FILD dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009c45b0u, 1u, 0x51ull, 0x0ull);
    {   /* 009c45b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c45b1u, 1u, 0x51ull, 0x0ull);
    {   /* 009c45b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c45b2u, 6u, 0x1108b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x110u));  /* 009c45b2 MOV ECX,dword ptr [EBX + 0x110] */
    s3_instruction(c, 0x009c45b8u, 3u, 0x241cddull, 0x0ull);
    {   /* 009c45b8 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c45bbu, 5u, 0x7ede3e8ull, 0x0ull);
    {   /* 009c45bb CALL 0xa433a3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c45c0u);
        CALL_FN(00a433a3);
    }
    s3_verify_return(c, 0x009c45c0u);
    s3_instruction(c, 0x009c45c0u, 2u, 0xc085ull, 0x0ull);
    {   /* 009c45c0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c45c2u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009c45c2 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009c45c5u, 6u, 0x186840full, 0x0ull);
    if (c->eflags_zf) { goto L_009c4751; }  /* 009c45c5 JE 0x9c4751 */
    s3_instruction(c, 0x009c45cbu, 6u, 0x158b3ffull, 0x0ull);
    {   /* 009c45cb PUSH dword ptr [EBX + 0x158] */
        uint32_t v_ = rd32((c->r[3] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c45d1u, 6u, 0x150838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x150u);  /* 009c45d1 LEA EAX,dword ptr [EBX + 0x150] */
    s3_instruction(c, 0x009c45d7u, 1u, 0x50ull, 0x0ull);
    {   /* 009c45d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c45d8u, 5u, 0xffa51f86e8ull, 0x0ull);
    {   /* 009c45d8 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c45ddu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009c45ddu);
    s3_instruction(c, 0x009c45ddu, 2u, 0xc085ull, 0x0ull);
    {   /* 009c45dd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c45dfu, 1u, 0x59ull, 0x0ull);
    {   /* 009c45df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c45e0u, 1u, 0x59ull, 0x0ull);
    {   /* 009c45e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c45e1u, 6u, 0x16a840full, 0x0ull);
    if (c->eflags_zf) { goto L_009c4751; }  /* 009c45e1 JE 0x9c4751 */
    s3_instruction(c, 0x009c45e7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009c45e7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009c45eau, 3u, 0x3040ddull, 0x0ull);
    fpush(c, rdf64((c->r[0] + 0x30u)));  /* 009c45ea FLD double ptr [EAX + 0x30] */
    s3_instruction(c, 0x009c45edu, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009c45ed FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009c45f3u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c45f3 FNSTSW AX */
    s3_instruction(c, 0x009c45f5u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c45f5 SAHF */
    s3_instruction(c, 0x009c45f6u, 6u, 0x155870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_009c4751; }  /* 009c45f6 JA 0x9c4751 */
    s3_instruction(c, 0x009c45fcu, 6u, 0x158b3ffull, 0x0ull);
    {   /* 009c45fc PUSH dword ptr [EBX + 0x158] */
        uint32_t v_ = rd32((c->r[3] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4602u, 6u, 0x150838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x150u);  /* 009c4602 LEA EAX,dword ptr [EBX + 0x150] */
    s3_instruction(c, 0x009c4608u, 1u, 0x50ull, 0x0ull);
    {   /* 009c4608 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4609u, 5u, 0xffa51f55e8ull, 0x0ull);
    {   /* 009c4609 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c460eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009c460eu);
    s3_instruction(c, 0x009c460eu, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 009c460e MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x009c4611u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009c4611 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009c4614u, 3u, 0x3840ddull, 0x0ull);
    fpush(c, rdf64((c->r[0] + 0x38u)));  /* 009c4614 FLD double ptr [EAX + 0x38] */
    s3_instruction(c, 0x009c4617u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4617 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4618u, 3u, 0xd045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffd0u)));  /* 009c4618 FILD dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009c461bu, 1u, 0x59ull, 0x0ull);
    {   /* 009c461b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c461cu, 2u, 0xc9d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 009c461c FMUL ST1 */
    s3_instruction(c, 0x009c461eu, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009c461e FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009c4624u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c4624 FNSTSW AX */
    s3_instruction(c, 0x009c4626u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009c4626 FSTP ST0 */
    s3_instruction(c, 0x009c4628u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c4628 SAHF */
    s3_instruction(c, 0x009c4629u, 6u, 0x122830full, 0x0ull);
    if (!c->eflags_cf) { goto L_009c4751; }  /* 009c4629 JAE 0x9c4751 */
    s3_instruction(c, 0x009c462fu, 6u, 0x158b3ffull, 0x0ull);
    {   /* 009c462f PUSH dword ptr [EBX + 0x158] */
        uint32_t v_ = rd32((c->r[3] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4635u, 6u, 0x150838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x150u);  /* 009c4635 LEA EAX,dword ptr [EBX + 0x150] */
    s3_instruction(c, 0x009c463bu, 1u, 0x50ull, 0x0ull);
    {   /* 009c463b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c463cu, 5u, 0xffa51f22e8ull, 0x0ull);
    {   /* 009c463c CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4641u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009c4641u);
    s3_instruction(c, 0x009c4641u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4641 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4642u, 2u, 0xc085ull, 0x0ull);
    {   /* 009c4642 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4644u, 6u, 0x110838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x110u));  /* 009c4644 MOV EAX,dword ptr [EBX + 0x110] */
    s3_instruction(c, 0x009c464au, 1u, 0x59ull, 0x0ull);
    {   /* 009c464a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c464bu, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009c4655; }  /* 009c464b JGE 0x9c4655 */
    s3_instruction(c, 0x009c464du, 3u, 0x4c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4cu));  /* 009c464d MOV EAX,dword ptr [EAX + 0x4c] */
    s3_instruction(c, 0x009c4650u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009c4650 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009c4653u, 2u, 0x6ebull, 0x0ull);
    goto L_009c465b;  /* 009c4653 JMP 0x9c465b */
L_009c4655: ;
    s3_instruction(c, 0x009c4655u, 3u, 0x50408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x50u));  /* 009c4655 MOV EAX,dword ptr [EAX + 0x50] */
    s3_instruction(c, 0x009c4658u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009c4658 MOV dword ptr [EBP + -0x10],EAX */
L_009c465b: ;
    s3_instruction(c, 0x009c465bu, 2u, 0xc085ull, 0x0ull);
    {   /* 009c465b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c465du, 6u, 0xfffffd98840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009c43fb; }  /* 009c465d JE 0x9c43fb */
    s3_instruction(c, 0x009c4663u, 3u, 0x3040ddull, 0x0ull);
    fpush(c, rdf64((c->r[0] + 0x30u)));  /* 009c4663 FLD double ptr [EAX + 0x30] */
    s3_instruction(c, 0x009c4666u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009c4666 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009c466cu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c466c FNSTSW AX */
    s3_instruction(c, 0x009c466eu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c466e SAHF */
    s3_instruction(c, 0x009c466fu, 6u, 0xfffffd86870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { RECOMP_BACKEDGE(c); goto L_009c43fb; }  /* 009c466f JA 0x9c43fb */
    s3_instruction(c, 0x009c4675u, 6u, 0x158b3ffull, 0x0ull);
    {   /* 009c4675 PUSH dword ptr [EBX + 0x158] */
        uint32_t v_ = rd32((c->r[3] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c467bu, 6u, 0x150838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x150u);  /* 009c467b LEA EAX,dword ptr [EBX + 0x150] */
    s3_instruction(c, 0x009c4681u, 1u, 0x50ull, 0x0ull);
    {   /* 009c4681 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4682u, 5u, 0xffa51edce8ull, 0x0ull);
    {   /* 009c4682 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4687u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009c4687u);
    s3_instruction(c, 0x009c4687u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 009c4687 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x009c468au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009c468a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009c468du, 3u, 0x3840ddull, 0x0ull);
    fpush(c, rdf64((c->r[0] + 0x38u)));  /* 009c468d FLD double ptr [EAX + 0x38] */
    s3_instruction(c, 0x009c4690u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4690 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4691u, 3u, 0xd045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffd0u)));  /* 009c4691 FILD dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009c4694u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4694 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4695u, 2u, 0xc9d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 009c4695 FMUL ST1 */
    s3_instruction(c, 0x009c4697u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009c4697 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009c469du, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c469d FNSTSW AX */
    s3_instruction(c, 0x009c469fu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009c469f FSTP ST0 */
    s3_instruction(c, 0x009c46a1u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c46a1 SAHF */
    s3_instruction(c, 0x009c46a2u, 6u, 0xfffffd53830full, 0x0ull);
    if (!c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009c43fb; }  /* 009c46a2 JAE 0x9c43fb */
    s3_instruction(c, 0x009c46a8u, 6u, 0x158b3ffull, 0x0ull);
    {   /* 009c46a8 PUSH dword ptr [EBX + 0x158] */
        uint32_t v_ = rd32((c->r[3] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c46aeu, 6u, 0x150838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x150u);  /* 009c46ae LEA EAX,dword ptr [EBX + 0x150] */
    s3_instruction(c, 0x009c46b4u, 1u, 0x50ull, 0x0ull);
    {   /* 009c46b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c46b5u, 5u, 0xffa51ea9e8ull, 0x0ull);
    {   /* 009c46b5 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c46bau);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009c46bau);
    s3_instruction(c, 0x009c46bau, 2u, 0xc085ull, 0x0ull);
    {   /* 009c46ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c46bcu, 1u, 0x59ull, 0x0ull);
    {   /* 009c46bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c46bdu, 1u, 0x59ull, 0x0ull);
    {   /* 009c46bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c46beu, 2u, 0x1f7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009c46df; }  /* 009c46be JGE 0x9c46df */
    s3_instruction(c, 0x009c46c0u, 6u, 0xf0b3ffull, 0x0ull);
    {   /* 009c46c0 PUSH dword ptr [EBX + 0xf0] */
        uint32_t v_ = rd32((c->r[3] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c46c6u, 6u, 0xe0838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xe0u);  /* 009c46c6 LEA EAX,dword ptr [EBX + 0xe0] */
    s3_instruction(c, 0x009c46ccu, 1u, 0x50ull, 0x0ull);
    {   /* 009c46cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c46cdu, 5u, 0xffb74c66e8ull, 0x0ull);
    {   /* 009c46cd CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c46d2u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c46d2u);
    s3_instruction(c, 0x009c46d2u, 6u, 0xaf0de01ddcull, 0x0ull);
    {   /* 009c46d2 FCOMP double ptr [0xaf0de0] */
        fcom(c, ST(c, 0), rdf64(0xaf0de0u));
        fdrop(c);
    }
    s3_instruction(c, 0x009c46d8u, 1u, 0x59ull, 0x0ull);
    {   /* 009c46d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c46d9u, 1u, 0x59ull, 0x0ull);
    {   /* 009c46d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c46dau, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c46da FNSTSW AX */
    s3_instruction(c, 0x009c46dcu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c46dc SAHF */
    s3_instruction(c, 0x009c46ddu, 2u, 0x5272ull, 0x0ull);
    if (c->eflags_cf) { goto L_009c4731; }  /* 009c46dd JB 0x9c4731 */
L_009c46df: ;
    s3_instruction(c, 0x009c46dfu, 6u, 0x158b3ffull, 0x0ull);
    {   /* 009c46df PUSH dword ptr [EBX + 0x158] */
        uint32_t v_ = rd32((c->r[3] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c46e5u, 6u, 0x150838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x150u);  /* 009c46e5 LEA EAX,dword ptr [EBX + 0x150] */
    s3_instruction(c, 0x009c46ebu, 1u, 0x50ull, 0x0ull);
    {   /* 009c46eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c46ecu, 5u, 0xffa51e72e8ull, 0x0ull);
    {   /* 009c46ec CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c46f1u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009c46f1u);
    s3_instruction(c, 0x009c46f1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009c46f1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c46f3u, 1u, 0x59ull, 0x0ull);
    {   /* 009c46f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c46f4u, 1u, 0x59ull, 0x0ull);
    {   /* 009c46f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c46f5u, 6u, 0xfffffd008e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_009c43fb; }  /* 009c46f5 JLE 0x9c43fb */
    s3_instruction(c, 0x009c46fbu, 6u, 0xf0b3ffull, 0x0ull);
    {   /* 009c46fb PUSH dword ptr [EBX + 0xf0] */
        uint32_t v_ = rd32((c->r[3] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4701u, 6u, 0xe0838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xe0u);  /* 009c4701 LEA EAX,dword ptr [EBX + 0xe0] */
    s3_instruction(c, 0x009c4707u, 1u, 0x50ull, 0x0ull);
    {   /* 009c4707 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4708u, 5u, 0xffb74c2be8ull, 0x0ull);
    {   /* 009c4708 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c470du);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c470du);
    s3_instruction(c, 0x009c470du, 6u, 0x110838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x110u));  /* 009c470d MOV EAX,dword ptr [EBX + 0x110] */
    s3_instruction(c, 0x009c4713u, 3u, 0x4040ddull, 0x0ull);
    fpush(c, rdf64((c->r[0] + 0x40u)));  /* 009c4713 FLD double ptr [EAX + 0x40] */
    s3_instruction(c, 0x009c4716u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4716 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4717u, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 009c4717 FLD ST0 */
    s3_instruction(c, 0x009c4719u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4719 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c471au, 6u, 0xaf0de025dcull, 0x0ull);
    {   /* 009c471a FSUB double ptr [0xaf0de0] */
        double v_ = rdf64(0xaf0de0u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009c4720u, 2u, 0xc2d9ull, 0x0ull);
    fpush_st(c, 2);  /* 009c4720 FLD ST2 */
    s3_instruction(c, 0x009c4722u, 2u, 0xd9deull, 0x0ull);
    {   /* 009c4722 FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009c4724u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c4724 FNSTSW AX */
    s3_instruction(c, 0x009c4726u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009c4726 FSTP ST0 */
    s3_instruction(c, 0x009c4728u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c4728 SAHF */
    s3_instruction(c, 0x009c4729u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009c4729 FSTP ST0 */
    s3_instruction(c, 0x009c472bu, 6u, 0xfffffcca860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { RECOMP_BACKEDGE(c); goto L_009c43fb; }  /* 009c472b JBE 0x9c43fb */
L_009c4731: ;
    s3_instruction(c, 0x009c4731u, 6u, 0x158b3ffull, 0x0ull);
    {   /* 009c4731 PUSH dword ptr [EBX + 0x158] */
        uint32_t v_ = rd32((c->r[3] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4737u, 6u, 0x150838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x150u);  /* 009c4737 LEA EAX,dword ptr [EBX + 0x150] */
    s3_instruction(c, 0x009c473du, 1u, 0x50ull, 0x0ull);
    {   /* 009c473d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c473eu, 5u, 0xffa51e20e8ull, 0x0ull);
    {   /* 009c473e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4743u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009c4743u);
    s3_instruction(c, 0x009c4743u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4743 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4744u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4744 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4745u, 2u, 0x6aull, 0x0ull);
    {   /* 009c4745 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4747u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009c4747 NEG EAX */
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
    s3_instruction(c, 0x009c4749u, 1u, 0x50ull, 0x0ull);
    {   /* 009c4749 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c474au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009c474a MOV ECX,EBX */
    s3_instruction(c, 0x009c474cu, 5u, 0xffff33f9e8ull, 0x0ull);
    {   /* 009c474c CALL 0x9b7b4a */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4751u);
        CALL_FN(009b7b4a);
    }
    s3_verify_return(c, 0x009c4751u);
L_009c4751: ;
    s3_instruction(c, 0x009c4751u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009c4751 MOV ECX,EBX */
    s3_instruction(c, 0x009c4753u, 5u, 0xffd3ff54e8ull, 0x0ull);
    {   /* 009c4753 CALL 0x7046ac */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4758u);
        recomp_call(c, 0x7046acu);
    }
    s3_verify_return(c, 0x009c4758u);
    s3_instruction(c, 0x009c4758u, 2u, 0xc085ull, 0x0ull);
    {   /* 009c4758 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c475au, 6u, 0x11c840full, 0x0ull);
    if (c->eflags_zf) { goto L_009c487c; }  /* 009c475a JE 0x9c487c */
    s3_instruction(c, 0x009c4760u, 3u, 0x2877ffull, 0x0ull);
    {   /* 009c4760 PUSH dword ptr [EDI + 0x28] */
        uint32_t v_ = rd32((c->r[7] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4763u, 3u, 0x18478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x18u);  /* 009c4763 LEA EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009c4766u, 1u, 0x50ull, 0x0ull);
    {   /* 009c4766 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4767u, 5u, 0xffb74bcce8ull, 0x0ull);
    {   /* 009c4767 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c476cu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c476cu);
    s3_instruction(c, 0x009c476cu, 3u, 0xa85dddull, 0x0ull);
    {   /* 009c476c FSTP double ptr [EBP + -0x58] */
        wrf64((c->r[5] + 0xffffffa8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c476fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009c476f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009c4771u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4771 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4772u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4772 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4773u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c4773 MOV ECX,ESI */
    s3_instruction(c, 0x009c4775u, 3u, 0x1050ffull, 0x0ull);
    {   /* 009c4775 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c4778u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c4778u);
    s3_instruction(c, 0x009c4778u, 3u, 0x440dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[0] + 0x4u)));  /* 009c4778 FILD dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009c477bu, 3u, 0xa86ddcull, 0x0ull);
    {   /* 009c477b FSUBR double ptr [EBP + -0x58] */
        double v_ = rdf64((c->r[5] + 0xffffffa8u));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    s3_instruction(c, 0x009c477eu, 6u, 0xb3e6e81ddcull, 0x0ull);
    {   /* 009c477e FCOMP double ptr [0xb3e6e8] */
        fcom(c, ST(c, 0), rdf64(0xb3e6e8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009c4784u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c4784 FNSTSW AX */
    s3_instruction(c, 0x009c4786u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c4786 SAHF */
    s3_instruction(c, 0x009c4787u, 6u, 0xef860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009c487c; }  /* 009c4787 JBE 0x9c487c */
    s3_instruction(c, 0x009c478du, 10u, 0x10000016883c7ull, 0x0ull);
    wr32((c->r[3] + 0x168u), (uint32_t)(0x1u));  /* 009c478d MOV dword ptr [EBX + 0x168],0x1 */
L_009c4797: ;
    s3_instruction(c, 0x009c4797u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009c4797 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009c4799u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c4799 MOV ECX,ESI */
    s3_instruction(c, 0x009c479bu, 7u, 0x50f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x50u));  /* 009c479b MOV dword ptr [EBP + -0x10],0x50 */
    s3_instruction(c, 0x009c47a2u, 3u, 0x1050ffull, 0x0ull);
    {   /* 009c47a2 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c47a5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c47a5u);
    s3_instruction(c, 0x009c47a5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009c47a5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009c47a7u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009c47a7 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009c47aau, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 009c47aa MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x009c47adu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009c47ad MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009c47b0u, 6u, 0x570808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x570u));  /* 009c47b0 MOV EAX,dword ptr [EAX + 0x570] */
    s3_instruction(c, 0x009c47b6u, 2u, 0x1a8ull, 0x0ull);
    {   /* 009c47b6 TEST AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c47b8u, 3u, 0xd44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 009c47b8 MOV dword ptr [EBP + -0x2c],ECX */
    s3_instruction(c, 0x009c47bbu, 5u, 0xa0baull, 0x0ull);
    c->r[2] = 0xa0u;  /* 009c47bb MOV EDX,0xa0 */
    s3_instruction(c, 0x009c47c0u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c47d9; }  /* 009c47c0 JE 0x9c47d9 */
    s3_instruction(c, 0x009c47c2u, 6u, 0x2608b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x260u));  /* 009c47c2 MOV ECX,dword ptr [EBX + 0x260] */
    s3_instruction(c, 0x009c47c8u, 3u, 0x1f983ull, 0x0ull);
    {   /* 009c47c8 CMP ECX,0x1 */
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
    s3_instruction(c, 0x009c47cbu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c47d2; }  /* 009c47cb JE 0x9c47d2 */
    s3_instruction(c, 0x009c47cdu, 3u, 0x3f983ull, 0x0ull);
    {   /* 009c47cd CMP ECX,0x3 */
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
    s3_instruction(c, 0x009c47d0u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c47d5; }  /* 009c47d0 JNE 0x9c47d5 */
L_009c47d2: ;
    s3_instruction(c, 0x009c47d2u, 3u, 0xd45529ull, 0x0ull);
    {   /* 009c47d2 SUB dword ptr [EBP + -0x2c],EDX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009c47d5: ;
    s3_instruction(c, 0x009c47d5u, 2u, 0x1a8ull, 0x0ull);
    {   /* 009c47d5 TEST AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c47d7u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c47ec; }  /* 009c47d7 JNE 0x9c47ec */
L_009c47d9: ;
    s3_instruction(c, 0x009c47d9u, 6u, 0x2608b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x260u));  /* 009c47d9 MOV ECX,dword ptr [EBX + 0x260] */
    s3_instruction(c, 0x009c47dfu, 3u, 0x2f983ull, 0x0ull);
    {   /* 009c47df CMP ECX,0x2 */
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
    s3_instruction(c, 0x009c47e2u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c47e9; }  /* 009c47e2 JE 0x9c47e9 */
    s3_instruction(c, 0x009c47e4u, 3u, 0x4f983ull, 0x0ull);
    {   /* 009c47e4 CMP ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c47e7u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c47ec; }  /* 009c47e7 JNE 0x9c47ec */
L_009c47e9: ;
    s3_instruction(c, 0x009c47e9u, 3u, 0xd45501ull, 0x0ull);
    {   /* 009c47e9 ADD dword ptr [EBP + -0x2c],EDX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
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
L_009c47ec: ;
    s3_instruction(c, 0x009c47ecu, 2u, 0x1a8ull, 0x0ull);
    {   /* 009c47ec TEST AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c47eeu, 2u, 0x466aull, 0x0ull);
    {   /* 009c47ee PUSH 0x46 */
        uint32_t v_ = 0x46u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c47f0u, 1u, 0x59ull, 0x0ull);
    {   /* 009c47f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c47f1u, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c4807; }  /* 009c47f1 JNE 0x9c4807 */
    s3_instruction(c, 0x009c47f3u, 7u, 0x300000260bb83ull, 0x0ull);
    {   /* 009c47f3 CMP dword ptr [EBX + 0x260],0x3 */
        uint32_t ad_ = (c->r[3] + 0x260u);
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
    s3_instruction(c, 0x009c47fau, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c4803; }  /* 009c47fa JNE 0x9c4803 */
    s3_instruction(c, 0x009c47fcu, 4u, 0x28d46d83ull, 0x0ull);
    {   /* 009c47fc SUB dword ptr [EBP + -0x2c],0x28 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
        uint32_t a_ = rd32(ad_), b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4800u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 009c4800 MOV dword ptr [EBP + -0x10],ECX */
L_009c4803: ;
    s3_instruction(c, 0x009c4803u, 2u, 0x1a8ull, 0x0ull);
    {   /* 009c4803 TEST AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4805u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c4817; }  /* 009c4805 JE 0x9c4817 */
L_009c4807: ;
    s3_instruction(c, 0x009c4807u, 7u, 0x400000260bb83ull, 0x0ull);
    {   /* 009c4807 CMP dword ptr [EBX + 0x260],0x4 */
        uint32_t ad_ = (c->r[3] + 0x260u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c480eu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c4817; }  /* 009c480e JNE 0x9c4817 */
    s3_instruction(c, 0x009c4810u, 4u, 0x28d44583ull, 0x0ull);
    {   /* 009c4810 ADD dword ptr [EBP + -0x2c],0x28 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
        uint32_t a_ = rd32(ad_), b_ = 0x28u;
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
    s3_instruction(c, 0x009c4814u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 009c4814 MOV dword ptr [EBP + -0x10],ECX */
L_009c4817: ;
    s3_instruction(c, 0x009c4817u, 7u, 0x500000260bb83ull, 0x0ull);
    {   /* 009c4817 CMP dword ptr [EBX + 0x260],0x5 */
        uint32_t ad_ = (c->r[3] + 0x260u);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c481eu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c4827; }  /* 009c481e JNE 0x9c4827 */
    s3_instruction(c, 0x009c4820u, 7u, 0x3cf045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x3cu));  /* 009c4820 MOV dword ptr [EBP + -0x10],0x3c */
L_009c4827: ;
    s3_instruction(c, 0x009c4827u, 3u, 0x3073ffull, 0x0ull);
    {   /* 009c4827 PUSH dword ptr [EBX + 0x30] */
        uint32_t v_ = rd32((c->r[3] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c482au, 3u, 0x20438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x20u);  /* 009c482a LEA EAX,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x009c482du, 1u, 0x50ull, 0x0ull);
    {   /* 009c482d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c482eu, 5u, 0xffb74b05e8ull, 0x0ull);
    {   /* 009c482e CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4833u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c4833u);
    s3_instruction(c, 0x009c4833u, 3u, 0xd445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffd4u)));  /* 009c4833 FILD dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009c4836u, 3u, 0xb855ddull, 0x0ull);
    wrf64((c->r[5] + 0xffffffb8u), ST(c, 0));  /* 009c4836 FST double ptr [EBP + -0x48] */
    s3_instruction(c, 0x009c4839u, 2u, 0xe1d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 009c4839 FSUB ST1 */
    s3_instruction(c, 0x009c483bu, 5u, 0x9d7d8e8ull, 0x0ull);
    {   /* 009c483b CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4840u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c4840u);
    s3_instruction(c, 0x009c4840u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009c4840 FSTP ST0 */
    s3_instruction(c, 0x009c4842u, 1u, 0x50ull, 0x0ull);
    {   /* 009c4842 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4843u, 5u, 0x9d1ebe8ull, 0x0ull);
    {   /* 009c4843 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4848u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009c4848u);
    s3_instruction(c, 0x009c4848u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009c4848 MOV EDI,EAX */
    s3_instruction(c, 0x009c484au, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 009c484a MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009c484du, 3u, 0x4708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x4u);  /* 009c484d LEA ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009c4850u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009c4850 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009c4852u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009c4852 ADD ESP,0xc */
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
    s3_instruction(c, 0x009c4855u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c4855 MOV ECX,ESI */
    s3_instruction(c, 0x009c4857u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 009c4857 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x009c485au, 3u, 0x1050ffull, 0x0ull);
    {   /* 009c485a CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c485du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c485du);
    s3_instruction(c, 0x009c485du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009c485d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009c485fu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009c485f MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009c4862u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 009c4862 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009c4865u, 6u, 0x250833bull, 0x0ull);
    {   /* 009c4865 CMP EAX,dword ptr [EBX + 0x250] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x250u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c486bu, 6u, 0x13a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009c49ab; }  /* 009c486b JNE 0x9c49ab */
    s3_instruction(c, 0x009c4871u, 6u, 0x254838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x254u));  /* 009c4871 MOV EAX,dword ptr [EBX + 0x254] */
    s3_instruction(c, 0x009c4877u, 5u, 0x135e9ull, 0x0ull);
    goto L_009c49b1;  /* 009c4877 JMP 0x9c49b1 */
L_009c487c: ;
    s3_instruction(c, 0x009c487cu, 6u, 0x110838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x110u));  /* 009c487c MOV EAX,dword ptr [EBX + 0x110] */
    s3_instruction(c, 0x009c4882u, 2u, 0xc085ull, 0x0ull);
    {   /* 009c4882 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4884u, 6u, 0xffffff0d840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009c4797; }  /* 009c4884 JE 0x9c4797 */
    s3_instruction(c, 0x009c488au, 3u, 0x20408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20u));  /* 009c488a MOV EAX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x009c488du, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 009c488d MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x009c4890u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009c4890 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009c4892u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c4892 MOV ECX,ESI */
    s3_instruction(c, 0x009c4894u, 3u, 0x1850ffull, 0x0ull);
    {   /* 009c4894 CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c4897u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c4897u);
    s3_instruction(c, 0x009c4897u, 3u, 0xd04539ull, 0x0ull);
    {   /* 009c4897 CMP dword ptr [EBP + -0x30],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x009c489au, 6u, 0xfffffef7840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009c4797; }  /* 009c489a JE 0x9c4797 */
    s3_instruction(c, 0x009c48a0u, 3u, 0x2877ffull, 0x0ull);
    {   /* 009c48a0 PUSH dword ptr [EDI + 0x28] */
        uint32_t v_ = rd32((c->r[7] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c48a3u, 3u, 0x18c783ull, 0x0ull);
    {   /* 009c48a3 ADD EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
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
    s3_instruction(c, 0x009c48a6u, 1u, 0x57ull, 0x0ull);
    {   /* 009c48a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c48a7u, 5u, 0xffb74a8ce8ull, 0x0ull);
    {   /* 009c48a7 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c48acu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c48acu);
    s3_instruction(c, 0x009c48acu, 3u, 0xa85dddull, 0x0ull);
    {   /* 009c48ac FSTP double ptr [EBP + -0x58] */
        wrf64((c->r[5] + 0xffffffa8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c48afu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009c48af MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009c48b1u, 1u, 0x59ull, 0x0ull);
    {   /* 009c48b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c48b2u, 1u, 0x59ull, 0x0ull);
    {   /* 009c48b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c48b3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c48b3 MOV ECX,ESI */
    s3_instruction(c, 0x009c48b5u, 3u, 0x1050ffull, 0x0ull);
    {   /* 009c48b5 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c48b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c48b8u);
    s3_instruction(c, 0x009c48b8u, 3u, 0x440dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[0] + 0x4u)));  /* 009c48b8 FILD dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009c48bbu, 3u, 0xa85ddcull, 0x0ull);
    {   /* 009c48bb FCOMP double ptr [EBP + -0x58] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xffffffa8u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009c48beu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c48be FNSTSW AX */
    s3_instruction(c, 0x009c48c0u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c48c0 SAHF */
    s3_instruction(c, 0x009c48c1u, 6u, 0xfffffed0830full, 0x0ull);
    if (!c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009c4797; }  /* 009c48c1 JAE 0x9c4797 */
    s3_instruction(c, 0x009c48c7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009c48c7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009c48c9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c48c9 MOV ECX,ESI */
    s3_instruction(c, 0x009c48cbu, 3u, 0x1850ffull, 0x0ull);
    {   /* 009c48cb CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c48ceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c48ceu);
    s3_instruction(c, 0x009c48ceu, 3u, 0x3073ffull, 0x0ull);
    {   /* 009c48ce PUSH dword ptr [EBX + 0x30] */
        uint32_t v_ = rd32((c->r[3] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c48d1u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009c48d1 MOV EDI,EAX */
    s3_instruction(c, 0x009c48d3u, 3u, 0x20438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x20u);  /* 009c48d3 LEA EAX,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x009c48d6u, 1u, 0x50ull, 0x0ull);
    {   /* 009c48d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c48d7u, 5u, 0xffb74a5ce8ull, 0x0ull);
    {   /* 009c48d7 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c48dcu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c48dcu);
    s3_instruction(c, 0x009c48dcu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 009c48dc MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009c48dfu, 3u, 0x34408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x34u));  /* 009c48df MOV EAX,dword ptr [EAX + 0x34] */
    s3_instruction(c, 0x009c48e2u, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 009c48e2 SHL EDI,0x3 */
    s3_instruction(c, 0x009c48e5u, 3u, 0x3804dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[0] + c->r[7])));  /* 009c48e5 FILD dword ptr [EAX + EDI*0x1] */
    s3_instruction(c, 0x009c48e8u, 1u, 0x59ull, 0x0ull);
    {   /* 009c48e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c48e9u, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 009c48e9 FLD ST1 */
    s3_instruction(c, 0x009c48ebu, 1u, 0x59ull, 0x0ull);
    {   /* 009c48eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c48ecu, 2u, 0xd9deull, 0x0ull);
    {   /* 009c48ec FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009c48eeu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c48ee FNSTSW AX */
    s3_instruction(c, 0x009c48f0u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009c48f0 FSTP ST0 */
    s3_instruction(c, 0x009c48f2u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c48f2 SAHF */
    s3_instruction(c, 0x009c48f3u, 6u, 0xfffffe9e860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { RECOMP_BACKEDGE(c); goto L_009c4797; }  /* 009c48f3 JBE 0x9c4797 */
    s3_instruction(c, 0x009c48f9u, 3u, 0x3073ffull, 0x0ull);
    {   /* 009c48f9 PUSH dword ptr [EBX + 0x30] */
        uint32_t v_ = rd32((c->r[3] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c48fcu, 3u, 0x20438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x20u);  /* 009c48fc LEA EAX,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x009c48ffu, 1u, 0x50ull, 0x0ull);
    {   /* 009c48ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4900u, 5u, 0xffb74a33e8ull, 0x0ull);
    {   /* 009c4900 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4905u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c4905u);
    s3_instruction(c, 0x009c4905u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 009c4905 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009c4908u, 3u, 0x34408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x34u));  /* 009c4908 MOV EAX,dword ptr [EAX + 0x34] */
    s3_instruction(c, 0x009c490bu, 4u, 0x43844dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[0] + c->r[7] + 0x4u)));  /* 009c490b FILD dword ptr [EAX + EDI*0x1 + 0x4] */
    s3_instruction(c, 0x009c490fu, 1u, 0x59ull, 0x0ull);
    {   /* 009c490f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4910u, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 009c4910 FLD ST1 */
    s3_instruction(c, 0x009c4912u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4912 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4913u, 2u, 0xd9deull, 0x0ull);
    {   /* 009c4913 FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009c4915u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c4915 FNSTSW AX */
    s3_instruction(c, 0x009c4917u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009c4917 FSTP ST0 */
    s3_instruction(c, 0x009c4919u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c4919 SAHF */
    s3_instruction(c, 0x009c491au, 6u, 0xfffffe77830full, 0x0ull);
    if (!c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009c4797; }  /* 009c491a JAE 0x9c4797 */
    s3_instruction(c, 0x009c4920u, 7u, 0x26cbb83ull, 0x0ull);
    {   /* 009c4920 CMP dword ptr [EBX + 0x26c],0x0 */
        uint32_t ad_ = (c->r[3] + 0x26cu);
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
    s3_instruction(c, 0x009c4927u, 2u, 0x6a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c4993; }  /* 009c4927 JNE 0x9c4993 */
    s3_instruction(c, 0x009c4929u, 3u, 0x3073ffull, 0x0ull);
    {   /* 009c4929 PUSH dword ptr [EBX + 0x30] */
        uint32_t v_ = rd32((c->r[3] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c492cu, 3u, 0x207b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x20u);  /* 009c492c LEA EDI,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x009c492fu, 1u, 0x57ull, 0x0ull);
    {   /* 009c492f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4930u, 5u, 0xffb74a03e8ull, 0x0ull);
    {   /* 009c4930 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4935u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c4935u);
    s3_instruction(c, 0x009c4935u, 3u, 0xa85dddull, 0x0ull);
    {   /* 009c4935 FSTP double ptr [EBP + -0x58] */
        wrf64((c->r[5] + 0xffffffa8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c4938u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009c4938 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009c493au, 1u, 0x59ull, 0x0ull);
    {   /* 009c493a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c493bu, 1u, 0x59ull, 0x0ull);
    {   /* 009c493b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c493cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c493c MOV ECX,ESI */
    s3_instruction(c, 0x009c493eu, 3u, 0x1050ffull, 0x0ull);
    {   /* 009c493e CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c4941u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c4941u);
    s3_instruction(c, 0x009c4941u, 2u, 0xdbull, 0x0ull);
    fpush_int(c, (int32_t)rd32(c->r[0]));  /* 009c4941 FILD dword ptr [EAX] */
    s3_instruction(c, 0x009c4943u, 3u, 0xa85ddcull, 0x0ull);
    {   /* 009c4943 FCOMP double ptr [EBP + -0x58] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xffffffa8u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009c4946u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c4946 FNSTSW AX */
    s3_instruction(c, 0x009c4948u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c4948 SAHF */
    s3_instruction(c, 0x009c4949u, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c4962; }  /* 009c4949 JNE 0x9c4962 */
    s3_instruction(c, 0x009c494bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009c494b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009c494eu, 6u, 0x570808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x570u));  /* 009c494e MOV EAX,dword ptr [EAX + 0x570] */
    s3_instruction(c, 0x009c4954u, 2u, 0x124ull, 0x0ull);
    {   /* 009c4954 AND AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4956u, 2u, 0xd8f6ull, 0x0ull);
    {   /* 009c4956 NEG AL */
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
    s3_instruction(c, 0x009c4958u, 2u, 0x6aull, 0x0ull);
    {   /* 009c4958 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c495au, 2u, 0xc01bull, 0x0ull);
    {   /* 009c495a SBB EAX,EAX */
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
    s3_instruction(c, 0x009c495cu, 3u, 0xfee083ull, 0x0ull);
    {   /* 009c495c AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c495fu, 1u, 0x40ull, 0x0ull);
    {   /* 009c495f INC EAX */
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
    s3_instruction(c, 0x009c4960u, 2u, 0x29ebull, 0x0ull);
    goto L_009c498b;  /* 009c4960 JMP 0x9c498b */
L_009c4962: ;
    s3_instruction(c, 0x009c4962u, 3u, 0x1077ffull, 0x0ull);
    {   /* 009c4962 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4965u, 1u, 0x57ull, 0x0ull);
    {   /* 009c4965 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4966u, 5u, 0xffb749cde8ull, 0x0ull);
    {   /* 009c4966 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c496bu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c496bu);
    s3_instruction(c, 0x009c496bu, 3u, 0xa85dddull, 0x0ull);
    {   /* 009c496b FSTP double ptr [EBP + -0x58] */
        wrf64((c->r[5] + 0xffffffa8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c496eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009c496e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009c4970u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4970 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4971u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4971 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4972u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c4972 MOV ECX,ESI */
    s3_instruction(c, 0x009c4974u, 3u, 0x1050ffull, 0x0ull);
    {   /* 009c4974 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c4977u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c4977u);
    s3_instruction(c, 0x009c4977u, 2u, 0xdbull, 0x0ull);
    fpush_int(c, (int32_t)rd32(c->r[0]));  /* 009c4977 FILD dword ptr [EAX] */
    s3_instruction(c, 0x009c4979u, 3u, 0xa85ddcull, 0x0ull);
    {   /* 009c4979 FCOMP double ptr [EBP + -0x58] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xffffffa8u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009c497cu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c497c FNSTSW AX */
    s3_instruction(c, 0x009c497eu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c497e SAHF */
    s3_instruction(c, 0x009c497fu, 2u, 0x573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009c4986; }  /* 009c497f JAE 0x9c4986 */
    s3_instruction(c, 0x009c4981u, 3u, 0xffc883ull, 0x0ull);
    {   /* 009c4981 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4984u, 2u, 0x3ebull, 0x0ull);
    goto L_009c4989;  /* 009c4984 JMP 0x9c4989 */
L_009c4986: ;
    s3_instruction(c, 0x009c4986u, 2u, 0x16aull, 0x0ull);
    {   /* 009c4986 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4988u, 1u, 0x58ull, 0x0ull);
    {   /* 009c4988 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_009c4989: ;
    s3_instruction(c, 0x009c4989u, 2u, 0x6aull, 0x0ull);
    {   /* 009c4989 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009c498b: ;
    s3_instruction(c, 0x009c498bu, 1u, 0x50ull, 0x0ull);
    {   /* 009c498b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c498cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009c498c MOV ECX,EBX */
    s3_instruction(c, 0x009c498eu, 5u, 0xffff31b7e8ull, 0x0ull);
    {   /* 009c498e CALL 0x9b7b4a */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4993u);
        CALL_FN(009b7b4a);
    }
    s3_verify_return(c, 0x009c4993u);
L_009c4993: ;
    s3_instruction(c, 0x009c4993u, 2u, 0x86aull, 0x0ull);
    {   /* 009c4993 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4995u, 6u, 0x26c838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x26cu);  /* 009c4995 LEA EAX,dword ptr [EBX + 0x26c] */
    s3_instruction(c, 0x009c499bu, 2u, 0x6aull, 0x0ull);
    {   /* 009c499b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c499du, 1u, 0x50ull, 0x0ull);
    {   /* 009c499d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c499eu, 5u, 0x9c69de8ull, 0x0ull);
    {   /* 009c499e CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c49a3u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x009c49a3u);
    s3_instruction(c, 0x009c49a3u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009c49a3 ADD ESP,0xc */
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
    s3_instruction(c, 0x009c49a6u, 5u, 0xfffffa50e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009c43fb;  /* 009c49a6 JMP 0x9c43fb */
L_009c49ab: ;
    s3_instruction(c, 0x009c49abu, 6u, 0xaf034415ffull, 0x0ull);
    {   /* 009c49ab CALL dword ptr [0xaf0344] */
        uint32_t t_ = rd32(0xaf0344u);
        c->r[4] -= 4; wr32(c->r[4], 0x9c49b1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c49b1u);
L_009c49b1: ;
    s3_instruction(c, 0x009c49b1u, 6u, 0x2548389ull, 0x0ull);
    wr32((c->r[3] + 0x254u), (uint32_t)(c->r[0]));  /* 009c49b1 MOV dword ptr [EBX + 0x254],EAX */
    s3_instruction(c, 0x009c49b7u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 009c49b7 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009c49bau, 6u, 0x154b0ffull, 0x0ull);
    {   /* 009c49ba PUSH dword ptr [EAX + 0x154] */
        uint32_t v_ = rd32((c->r[0] + 0x154u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c49c0u, 5u, 0x14c05ull, 0x0ull);
    {   /* 009c49c0 ADD EAX,0x14c */
        uint32_t a_ = c->r[0], b_ = 0x14cu;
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
    s3_instruction(c, 0x009c49c5u, 1u, 0x50ull, 0x0ull);
    {   /* 009c49c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c49c6u, 5u, 0xffb440cae8ull, 0x0ull);
    {   /* 009c49c6 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c49cbu);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x009c49cbu);
    s3_instruction(c, 0x009c49cbu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009c49cb NEG EAX */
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
    s3_instruction(c, 0x009c49cdu, 2u, 0xc01bull, 0x0ull);
    {   /* 009c49cd SBB EAX,EAX */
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
    s3_instruction(c, 0x009c49cfu, 3u, 0x5ae083ull, 0x0ull);
    {   /* 009c49cf AND EAX,0x5a */
        uint32_t r_ = (c->r[0] & 0x5au) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c49d2u, 3u, 0x3cc083ull, 0x0ull);
    {   /* 009c49d2 ADD EAX,0x3c */
        uint32_t a_ = c->r[0], b_ = 0x3cu;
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
    s3_instruction(c, 0x009c49d5u, 7u, 0x264bb83ull, 0x0ull);
    {   /* 009c49d5 CMP dword ptr [EBX + 0x264],0x0 */
        uint32_t ad_ = (c->r[3] + 0x264u);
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
    s3_instruction(c, 0x009c49dcu, 1u, 0x59ull, 0x0ull);
    {   /* 009c49dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c49ddu, 1u, 0x59ull, 0x0ull);
    {   /* 009c49dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c49deu, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 009c49de MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x009c49e1u, 6u, 0x85850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009c4a6c; }  /* 009c49e1 JNE 0x9c4a6c */
    s3_instruction(c, 0x009c49e7u, 7u, 0x260bb83ull, 0x0ull);
    {   /* 009c49e7 CMP dword ptr [EBX + 0x260],0x0 */
        uint32_t ad_ = (c->r[3] + 0x260u);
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
    s3_instruction(c, 0x009c49eeu, 2u, 0x7c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c4a6c; }  /* 009c49ee JE 0x9c4a6c */
    s3_instruction(c, 0x009c49f0u, 7u, 0x25cbb83ull, 0x0ull);
    {   /* 009c49f0 CMP dword ptr [EBX + 0x25c],0x0 */
        uint32_t ad_ = (c->r[3] + 0x25cu);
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
    s3_instruction(c, 0x009c49f7u, 2u, 0x7375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c4a6c; }  /* 009c49f7 JNE 0x9c4a6c */
    s3_instruction(c, 0x009c49f9u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009c49f9 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009c49fcu, 6u, 0x258833bull, 0x0ull);
    {   /* 009c49fc CMP EAX,dword ptr [EBX + 0x258] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x258u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4a02u, 2u, 0x6874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c4a6c; }  /* 009c4a02 JE 0x9c4a6c */
    s3_instruction(c, 0x009c4a04u, 5u, 0x9d264e8ull, 0x0ull);
    {   /* 009c4a04 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4a09u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x009c4a09u);
    s3_instruction(c, 0x009c4a09u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009c4a09 CDQ */
    s3_instruction(c, 0x009c4a0au, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 009c4a0a MOV ECX,0x3e8 */
    s3_instruction(c, 0x009c4a0fu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x9c4a0fu);  /* 009c4a0f IDIV ECX */
    s3_instruction(c, 0x009c4a11u, 2u, 0xd285ull, 0x0ull);
    {   /* 009c4a11 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4a13u, 2u, 0x5775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c4a6c; }  /* 009c4a13 JNE 0x9c4a6c */
    s3_instruction(c, 0x009c4a15u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009c4a15 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009c4a17u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 009c4a17 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009c4a1au, 1u, 0x51ull, 0x0ull);
    {   /* 009c4a1a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4a1bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c4a1b MOV ECX,ESI */
    s3_instruction(c, 0x009c4a1du, 3u, 0xc50ffull, 0x0ull);
    {   /* 009c4a1d CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x9c4a20u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c4a20u);
    s3_instruction(c, 0x009c4a20u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009c4a20 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009c4a23u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009c4a23 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4a27u, 3u, 0x24788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x24u);  /* 009c4a27 LEA EDI,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x009c4a2au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009c4a2a MOV ECX,EDI */
    s3_instruction(c, 0x009c4a2cu, 5u, 0xffcadacbe8ull, 0x0ull);
    {   /* 009c4a2c CALL 0x6724fc */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4a31u);
        recomp_call(c, 0x6724fcu);
    }
    s3_verify_return(c, 0x009c4a31u);
    s3_instruction(c, 0x009c4a31u, 2u, 0xc0dcull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 0)));  /* 009c4a31 FADD ST0,ST0 */
    s3_instruction(c, 0x009c4a33u, 1u, 0x51ull, 0x0ull);
    {   /* 009c4a33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4a34u, 1u, 0x51ull, 0x0ull);
    {   /* 009c4a34 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4a35u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009c4a35 MOV ECX,EDI */
    s3_instruction(c, 0x009c4a37u, 3u, 0x241cddull, 0x0ull);
    {   /* 009c4a37 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c4a3au, 5u, 0xffb3c322e8ull, 0x0ull);
    {   /* 009c4a3a CALL 0x500d61 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4a3fu);
        recomp_call(c, 0x500d61u);
    }
    s3_verify_return(c, 0x009c4a3fu);
    s3_instruction(c, 0x009c4a3fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009c4a3f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4a43u, 4u, 0xc47d83ull, 0x0ull);
    {   /* 009c4a43 CMP dword ptr [EBP + -0x3c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    s3_instruction(c, 0x009c4a47u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c4a53; }  /* 009c4a47 JE 0x9c4a53 */
    s3_instruction(c, 0x009c4a49u, 2u, 0x6aull, 0x0ull);
    {   /* 009c4a49 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4a4bu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 009c4a4b LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009c4a4eu, 5u, 0xffb3c3cbe8ull, 0x0ull);
    {   /* 009c4a4e CALL 0x500e1e */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4a53u);
        recomp_call(c, 0x500e1eu);
    }
    s3_verify_return(c, 0x009c4a53u);
L_009c4a53: ;
    s3_instruction(c, 0x009c4a53u, 6u, 0xaf034415ffull, 0x0ull);
    {   /* 009c4a53 CALL dword ptr [0xaf0344] */
        uint32_t t_ = rd32(0xaf0344u);
        c->r[4] -= 4; wr32(c->r[4], 0x9c4a59u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c4a59u);
    s3_instruction(c, 0x009c4a59u, 3u, 0xdc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffdcu));  /* 009c4a59 MOV EDI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009c4a5cu, 6u, 0x2648389ull, 0x0ull);
    wr32((c->r[3] + 0x264u), (uint32_t)(c->r[0]));  /* 009c4a5c MOV dword ptr [EBX + 0x264],EAX */
    s3_instruction(c, 0x009c4a62u, 10u, 0x10000016883c7ull, 0x0ull);
    wr32((c->r[3] + 0x168u), (uint32_t)(0x1u));  /* 009c4a62 MOV dword ptr [EBX + 0x168],0x1 */
L_009c4a6c: ;
    s3_instruction(c, 0x009c4a6cu, 2u, 0xc033ull, 0x0ull);
    {   /* 009c4a6c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4a6eu, 6u, 0x2648339ull, 0x0ull);
    {   /* 009c4a6e CMP dword ptr [EBX + 0x264],EAX */
        uint32_t ad_ = (c->r[3] + 0x264u);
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
    s3_instruction(c, 0x009c4a74u, 6u, 0x86850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009c4b00; }  /* 009c4a74 JNE 0x9c4b00 */
    s3_instruction(c, 0x009c4a7au, 6u, 0x2608339ull, 0x0ull);
    {   /* 009c4a7a CMP dword ptr [EBX + 0x260],EAX */
        uint32_t ad_ = (c->r[3] + 0x260u);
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
    s3_instruction(c, 0x009c4a80u, 2u, 0x7e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c4b00; }  /* 009c4a80 JE 0x9c4b00 */
    s3_instruction(c, 0x009c4a82u, 6u, 0x25c8339ull, 0x0ull);
    {   /* 009c4a82 CMP dword ptr [EBX + 0x25c],EAX */
        uint32_t ad_ = (c->r[3] + 0x25cu);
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
    s3_instruction(c, 0x009c4a88u, 2u, 0x7675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c4b00; }  /* 009c4a88 JNE 0x9c4b00 */
    s3_instruction(c, 0x009c4a8au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009c4a8a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009c4a8du, 6u, 0x258833bull, 0x0ull);
    {   /* 009c4a8d CMP EAX,dword ptr [EBX + 0x258] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x258u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4a93u, 2u, 0x6b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c4b00; }  /* 009c4a93 JE 0x9c4b00 */
    s3_instruction(c, 0x009c4a95u, 5u, 0x9d1d3e8ull, 0x0ull);
    {   /* 009c4a95 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4a9au);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x009c4a9au);
    s3_instruction(c, 0x009c4a9au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009c4a9a CDQ */
    s3_instruction(c, 0x009c4a9bu, 5u, 0x2bcb9ull, 0x0ull);
    c->r[1] = 0x2bcu;  /* 009c4a9b MOV ECX,0x2bc */
    s3_instruction(c, 0x009c4aa0u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x9c4aa0u);  /* 009c4aa0 IDIV ECX */
    s3_instruction(c, 0x009c4aa2u, 2u, 0xd285ull, 0x0ull);
    {   /* 009c4aa2 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4aa4u, 2u, 0x5a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c4b00; }  /* 009c4aa4 JNE 0x9c4b00 */
    s3_instruction(c, 0x009c4aa6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009c4aa6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009c4aa8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 009c4aa8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009c4aabu, 1u, 0x51ull, 0x0ull);
    {   /* 009c4aab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4aacu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c4aac MOV ECX,ESI */
    s3_instruction(c, 0x009c4aaeu, 3u, 0xc50ffull, 0x0ull);
    {   /* 009c4aae CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x9c4ab1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c4ab1u);
    s3_instruction(c, 0x009c4ab1u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009c4ab1 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009c4ab4u, 3u, 0x24788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x24u);  /* 009c4ab4 LEA EDI,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x009c4ab7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009c4ab7 MOV ECX,EDI */
    s3_instruction(c, 0x009c4ab9u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 009c4ab9 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009c4ac0u, 5u, 0xffcada37e8ull, 0x0ull);
    {   /* 009c4ac0 CALL 0x6724fc */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4ac5u);
        recomp_call(c, 0x6724fcu);
    }
    s3_verify_return(c, 0x009c4ac5u);
    s3_instruction(c, 0x009c4ac5u, 2u, 0xc0dcull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 0)));  /* 009c4ac5 FADD ST0,ST0 */
    s3_instruction(c, 0x009c4ac7u, 1u, 0x51ull, 0x0ull);
    {   /* 009c4ac7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4ac8u, 1u, 0x51ull, 0x0ull);
    {   /* 009c4ac8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4ac9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009c4ac9 MOV ECX,EDI */
    s3_instruction(c, 0x009c4acbu, 3u, 0x241cddull, 0x0ull);
    {   /* 009c4acb FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c4aceu, 5u, 0xffb3c28ee8ull, 0x0ull);
    {   /* 009c4ace CALL 0x500d61 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4ad3u);
        recomp_call(c, 0x500d61u);
    }
    s3_verify_return(c, 0x009c4ad3u);
    s3_instruction(c, 0x009c4ad3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009c4ad3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4ad7u, 4u, 0xc47d83ull, 0x0ull);
    {   /* 009c4ad7 CMP dword ptr [EBP + -0x3c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    s3_instruction(c, 0x009c4adbu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c4ae7; }  /* 009c4adb JE 0x9c4ae7 */
    s3_instruction(c, 0x009c4addu, 2u, 0x6aull, 0x0ull);
    {   /* 009c4add PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4adfu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 009c4adf LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009c4ae2u, 5u, 0xffb3c337e8ull, 0x0ull);
    {   /* 009c4ae2 CALL 0x500e1e */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4ae7u);
        recomp_call(c, 0x500e1eu);
    }
    s3_verify_return(c, 0x009c4ae7u);
L_009c4ae7: ;
    s3_instruction(c, 0x009c4ae7u, 6u, 0xaf034415ffull, 0x0ull);
    {   /* 009c4ae7 CALL dword ptr [0xaf0344] */
        uint32_t t_ = rd32(0xaf0344u);
        c->r[4] -= 4; wr32(c->r[4], 0x9c4aedu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c4aedu);
    s3_instruction(c, 0x009c4aedu, 3u, 0xdc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffdcu));  /* 009c4aed MOV EDI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009c4af0u, 6u, 0x2648389ull, 0x0ull);
    wr32((c->r[3] + 0x264u), (uint32_t)(c->r[0]));  /* 009c4af0 MOV dword ptr [EBX + 0x264],EAX */
    s3_instruction(c, 0x009c4af6u, 10u, 0x640000026883c7ull, 0x0ull);
    wr32((c->r[3] + 0x268u), (uint32_t)(0x64u));  /* 009c4af6 MOV dword ptr [EBX + 0x268],0x64 */
L_009c4b00: ;
    s3_instruction(c, 0x009c4b00u, 7u, 0x264bb83ull, 0x0ull);
    {   /* 009c4b00 CMP dword ptr [EBX + 0x264],0x0 */
        uint32_t ad_ = (c->r[3] + 0x264u);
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
    s3_instruction(c, 0x009c4b07u, 2u, 0x6d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c4b76; }  /* 009c4b07 JE 0x9c4b76 */
    s3_instruction(c, 0x009c4b09u, 6u, 0xaf034415ffull, 0x0ull);
    {   /* 009c4b09 CALL dword ptr [0xaf0344] */
        uint32_t t_ = rd32(0xaf0344u);
        c->r[4] -= 4; wr32(c->r[4], 0x9c4b0fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c4b0fu);
    s3_instruction(c, 0x009c4b0fu, 6u, 0x2648b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x264u));  /* 009c4b0f MOV ECX,dword ptr [EBX + 0x264] */
    s3_instruction(c, 0x009c4b15u, 6u, 0x2bcc181ull, 0x0ull);
    {   /* 009c4b15 ADD ECX,0x2bc */
        uint32_t a_ = c->r[1], b_ = 0x2bcu;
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
    s3_instruction(c, 0x009c4b1bu, 2u, 0xc13bull, 0x0ull);
    {   /* 009c4b1b CMP EAX,ECX */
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
    s3_instruction(c, 0x009c4b1du, 2u, 0x5776ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009c4b76; }  /* 009c4b1d JBE 0x9c4b76 */
    s3_instruction(c, 0x009c4b1fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009c4b1f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009c4b21u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 009c4b21 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009c4b24u, 1u, 0x51ull, 0x0ull);
    {   /* 009c4b24 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4b25u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c4b25 MOV ECX,ESI */
    s3_instruction(c, 0x009c4b27u, 3u, 0xc50ffull, 0x0ull);
    {   /* 009c4b27 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x9c4b2au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c4b2au);
    s3_instruction(c, 0x009c4b2au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009c4b2a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009c4b2du, 3u, 0x24708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x24u);  /* 009c4b2d LEA ESI,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x009c4b30u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c4b30 MOV ECX,ESI */
    s3_instruction(c, 0x009c4b32u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 009c4b32 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009c4b39u, 5u, 0xffcad9bee8ull, 0x0ull);
    {   /* 009c4b39 CALL 0x6724fc */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4b3eu);
        recomp_call(c, 0x6724fcu);
    }
    s3_verify_return(c, 0x009c4b3eu);
    s3_instruction(c, 0x009c4b3eu, 6u, 0xaf0d480ddcull, 0x0ull);
    {   /* 009c4b3e FMUL double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009c4b44u, 1u, 0x51ull, 0x0ull);
    {   /* 009c4b44 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4b45u, 1u, 0x51ull, 0x0ull);
    {   /* 009c4b45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4b46u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c4b46 MOV ECX,ESI */
    s3_instruction(c, 0x009c4b48u, 3u, 0x241cddull, 0x0ull);
    {   /* 009c4b48 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c4b4bu, 5u, 0xffb3c211e8ull, 0x0ull);
    {   /* 009c4b4b CALL 0x500d61 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4b50u);
        recomp_call(c, 0x500d61u);
    }
    s3_verify_return(c, 0x009c4b50u);
    s3_instruction(c, 0x009c4b50u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009c4b50 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4b54u, 4u, 0xcc7d83ull, 0x0ull);
    {   /* 009c4b54 CMP dword ptr [EBP + -0x34],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    s3_instruction(c, 0x009c4b58u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c4b68; }  /* 009c4b58 JE 0x9c4b68 */
    s3_instruction(c, 0x009c4b5au, 2u, 0x6aull, 0x0ull);
    {   /* 009c4b5a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4b5cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 009c4b5c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009c4b5fu, 5u, 0xffb3c2bae8ull, 0x0ull);
    {   /* 009c4b5f CALL 0x500e1e */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4b64u);
        recomp_call(c, 0x500e1eu);
    }
    s3_verify_return(c, 0x009c4b64u);
    s3_instruction(c, 0x009c4b64u, 4u, 0xcc6583ull, 0x0ull);
    {   /* 009c4b64 AND dword ptr [EBP + -0x34],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009c4b68: ;
    s3_instruction(c, 0x009c4b68u, 7u, 0x264a383ull, 0x0ull);
    {   /* 009c4b68 AND dword ptr [EBX + 0x264],0x0 */
        uint32_t ad_ = (c->r[3] + 0x264u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4b6fu, 7u, 0x268a383ull, 0x0ull);
    {   /* 009c4b6f AND dword ptr [EBX + 0x268],0x0 */
        uint32_t ad_ = (c->r[3] + 0x268u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009c4b76: ;
    s3_instruction(c, 0x009c4b76u, 6u, 0x268bb03ull, 0x0ull);
    {   /* 009c4b76 ADD EDI,dword ptr [EBX + 0x268] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[3] + 0x268u));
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
    s3_instruction(c, 0x009c4b7cu, 3u, 0xf07d3bull, 0x0ull);
    {   /* 009c4b7c CMP EDI,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffff0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4b7fu, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009c4b8a; }  /* 009c4b7f JGE 0x9c4b8a */
    s3_instruction(c, 0x009c4b81u, 7u, 0x26ca383ull, 0x0ull);
    {   /* 009c4b81 AND dword ptr [EBX + 0x26c],0x0 */
        uint32_t ad_ = (c->r[3] + 0x26cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4b88u, 2u, 0x47ebull, 0x0ull);
    goto L_009c4bd1;  /* 009c4b88 JMP 0x9c4bd1 */
L_009c4b8a: ;
    s3_instruction(c, 0x009c4b8au, 7u, 0x25cbb83ull, 0x0ull);
    {   /* 009c4b8a CMP dword ptr [EBX + 0x25c],0x0 */
        uint32_t ad_ = (c->r[3] + 0x25cu);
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
    s3_instruction(c, 0x009c4b91u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c4bad; }  /* 009c4b91 JNE 0x9c4bad */
    s3_instruction(c, 0x009c4b93u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009c4b93 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009c4b96u, 6u, 0x258833bull, 0x0ull);
    {   /* 009c4b96 CMP EAX,dword ptr [EBX + 0x258] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x258u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4b9cu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c4ba3; }  /* 009c4b9c JNE 0x9c4ba3 */
    s3_instruction(c, 0x009c4b9eu, 3u, 0xf07d3bull, 0x0ull);
    {   /* 009c4b9e CMP EDI,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffff0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4ba1u, 2u, 0xa7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009c4bad; }  /* 009c4ba1 JG 0x9c4bad */
L_009c4ba3: ;
    s3_instruction(c, 0x009c4ba3u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 009c4ba3 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009c4ba6u, 3u, 0x14c083ull, 0x0ull);
    {   /* 009c4ba6 ADD EAX,0x14 */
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
    s3_instruction(c, 0x009c4ba9u, 2u, 0xf83bull, 0x0ull);
    {   /* 009c4ba9 CMP EDI,EAX */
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
    s3_instruction(c, 0x009c4babu, 2u, 0x247eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009c4bd1; }  /* 009c4bab JLE 0x9c4bd1 */
L_009c4bad: ;
    s3_instruction(c, 0x009c4badu, 3u, 0x3073ffull, 0x0ull);
    {   /* 009c4bad PUSH dword ptr [EBX + 0x30] */
        uint32_t v_ = rd32((c->r[3] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4bb0u, 3u, 0x20438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x20u);  /* 009c4bb0 LEA EAX,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x009c4bb3u, 1u, 0x50ull, 0x0ull);
    {   /* 009c4bb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4bb4u, 5u, 0xffb7477fe8ull, 0x0ull);
    {   /* 009c4bb4 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4bb9u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c4bb9u);
    s3_instruction(c, 0x009c4bb9u, 3u, 0xb85ddcull, 0x0ull);
    {   /* 009c4bb9 FCOMP double ptr [EBP + -0x48] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xffffffb8u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009c4bbcu, 1u, 0x59ull, 0x0ull);
    {   /* 009c4bbc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4bbdu, 1u, 0x59ull, 0x0ull);
    {   /* 009c4bbd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4bbeu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c4bbe FNSTSW AX */
    s3_instruction(c, 0x009c4bc0u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c4bc0 SAHF */
    s3_instruction(c, 0x009c4bc1u, 2u, 0x576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009c4bc8; }  /* 009c4bc1 JBE 0x9c4bc8 */
    s3_instruction(c, 0x009c4bc3u, 3u, 0xffc883ull, 0x0ull);
    {   /* 009c4bc3 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4bc6u, 2u, 0x3ebull, 0x0ull);
    goto L_009c4bcb;  /* 009c4bc6 JMP 0x9c4bcb */
L_009c4bc8: ;
    s3_instruction(c, 0x009c4bc8u, 2u, 0x16aull, 0x0ull);
    {   /* 009c4bc8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4bcau, 1u, 0x58ull, 0x0ull);
    {   /* 009c4bca POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_009c4bcb: ;
    s3_instruction(c, 0x009c4bcbu, 6u, 0x26c8389ull, 0x0ull);
    wr32((c->r[3] + 0x26cu), (uint32_t)(c->r[0]));  /* 009c4bcb MOV dword ptr [EBX + 0x26c],EAX */
L_009c4bd1: ;
    s3_instruction(c, 0x009c4bd1u, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 009c4bd1 MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x009c4bd6u, 2u, 0xc085ull, 0x0ull);
    {   /* 009c4bd6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4bd8u, 6u, 0xa7840full, 0x0ull);
    if (c->eflags_zf) { goto L_009c4c85; }  /* 009c4bd8 JE 0x9c4c85 */
    s3_instruction(c, 0x009c4bdeu, 6u, 0x570888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x570u));  /* 009c4bde MOV ECX,dword ptr [EAX + 0x570] */
    s3_instruction(c, 0x009c4be4u, 3u, 0xfee183ull, 0x0ull);
    {   /* 009c4be4 AND ECX,0xfffffffe */
        uint32_t r_ = (c->r[1] & 0xfffffffeu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4be7u, 3u, 0x12f983ull, 0x0ull);
    {   /* 009c4be7 CMP ECX,0x12 */
        uint32_t a_ = c->r[1], b_ = 0x12u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4beau, 6u, 0x95840full, 0x0ull);
    if (c->eflags_zf) { goto L_009c4c85; }  /* 009c4bea JE 0x9c4c85 */
    s3_instruction(c, 0x009c4bf0u, 6u, 0x3100b0ffull, 0x0ull);
    {   /* 009c4bf0 PUSH dword ptr [EAX + 0x3100] */
        uint32_t v_ = rd32((c->r[0] + 0x3100u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4bf6u, 5u, 0x30fc05ull, 0x0ull);
    {   /* 009c4bf6 ADD EAX,0x30fc */
        uint32_t a_ = c->r[0], b_ = 0x30fcu;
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
    s3_instruction(c, 0x009c4bfbu, 1u, 0x50ull, 0x0ull);
    {   /* 009c4bfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4bfcu, 5u, 0xffb235dae8ull, 0x0ull);
    {   /* 009c4bfc CALL 0x4e81db */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4c01u);
        recomp_call(c, 0x4e81dbu);
    }
    s3_verify_return(c, 0x009c4c01u);
    s3_instruction(c, 0x009c4c01u, 7u, 0x25cbb83ull, 0x0ull);
    {   /* 009c4c01 CMP dword ptr [EBX + 0x25c],0x0 */
        uint32_t ad_ = (c->r[3] + 0x25cu);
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
    s3_instruction(c, 0x009c4c08u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4c08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4c09u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4c09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4c0au, 2u, 0x7974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c4c85; }  /* 009c4c0a JE 0x9c4c85 */
    s3_instruction(c, 0x009c4c0cu, 6u, 0xaf034415ffull, 0x0ull);
    {   /* 009c4c0c CALL dword ptr [0xaf0344] */
        uint32_t t_ = rd32(0xaf0344u);
        c->r[4] -= 4; wr32(c->r[4], 0x9c4c12u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c4c12u);
    s3_instruction(c, 0x009c4c12u, 6u, 0x2548b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x254u));  /* 009c4c12 MOV ECX,dword ptr [EBX + 0x254] */
    s3_instruction(c, 0x009c4c18u, 3u, 0x64c183ull, 0x0ull);
    {   /* 009c4c18 ADD ECX,0x64 */
        uint32_t a_ = c->r[1], b_ = 0x64u;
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
    s3_instruction(c, 0x009c4c1bu, 2u, 0xc13bull, 0x0ull);
    {   /* 009c4c1b CMP EAX,ECX */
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
    s3_instruction(c, 0x009c4c1du, 2u, 0x6676ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009c4c85; }  /* 009c4c1d JBE 0x9c4c85 */
    s3_instruction(c, 0x009c4c1fu, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 009c4c1f MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009c4c22u, 2u, 0xf685ull, 0x0ull);
    {   /* 009c4c22 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4c24u, 2u, 0x5f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c4c85; }  /* 009c4c24 JE 0x9c4c85 */
    s3_instruction(c, 0x009c4c26u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c4c26 MOV ECX,ESI */
    s3_instruction(c, 0x009c4c28u, 5u, 0xffd3f831e8ull, 0x0ull);
    {   /* 009c4c28 CALL 0x70445e */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4c2du);
        recomp_call(c, 0x70445eu);
    }
    s3_verify_return(c, 0x009c4c2du);
    s3_instruction(c, 0x009c4c2du, 2u, 0xc085ull, 0x0ull);
    {   /* 009c4c2d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4c2fu, 2u, 0x5475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c4c85; }  /* 009c4c2f JNE 0x9c4c85 */
    s3_instruction(c, 0x009c4c31u, 6u, 0x160b6ffull, 0x0ull);
    {   /* 009c4c31 PUSH dword ptr [ESI + 0x160] */
        uint32_t v_ = rd32((c->r[6] + 0x160u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4c37u, 6u, 0x158868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x158u);  /* 009c4c37 LEA EAX,dword ptr [ESI + 0x158] */
    s3_instruction(c, 0x009c4c3du, 1u, 0x50ull, 0x0ull);
    {   /* 009c4c3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4c3eu, 5u, 0xffb43e52e8ull, 0x0ull);
    {   /* 009c4c3e CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4c43u);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x009c4c43u);
    s3_instruction(c, 0x009c4c43u, 2u, 0xc085ull, 0x0ull);
    {   /* 009c4c43 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4c45u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4c45 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4c46u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4c46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4c47u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c4c85; }  /* 009c4c47 JE 0x9c4c85 */
    s3_instruction(c, 0x009c4c49u, 6u, 0x13cb6ffull, 0x0ull);
    {   /* 009c4c49 PUSH dword ptr [ESI + 0x13c] */
        uint32_t v_ = rd32((c->r[6] + 0x13cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4c4fu, 6u, 0x134868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x134u);  /* 009c4c4f LEA EAX,dword ptr [ESI + 0x134] */
    s3_instruction(c, 0x009c4c55u, 1u, 0x50ull, 0x0ull);
    {   /* 009c4c55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4c56u, 5u, 0xffb43e3ae8ull, 0x0ull);
    {   /* 009c4c56 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4c5bu);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x009c4c5bu);
    s3_instruction(c, 0x009c4c5bu, 2u, 0xc085ull, 0x0ull);
    {   /* 009c4c5b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4c5du, 1u, 0x59ull, 0x0ull);
    {   /* 009c4c5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4c5eu, 1u, 0x59ull, 0x0ull);
    {   /* 009c4c5e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4c5fu, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c4c79; }  /* 009c4c5f JNE 0x9c4c79 */
    s3_instruction(c, 0x009c4c61u, 6u, 0x130b6ffull, 0x0ull);
    {   /* 009c4c61 PUSH dword ptr [ESI + 0x130] */
        uint32_t v_ = rd32((c->r[6] + 0x130u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4c67u, 6u, 0x128c681ull, 0x0ull);
    {   /* 009c4c67 ADD ESI,0x128 */
        uint32_t a_ = c->r[6], b_ = 0x128u;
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
    s3_instruction(c, 0x009c4c6du, 1u, 0x56ull, 0x0ull);
    {   /* 009c4c6d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4c6eu, 5u, 0xffb43e22e8ull, 0x0ull);
    {   /* 009c4c6e CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4c73u);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x009c4c73u);
    s3_instruction(c, 0x009c4c73u, 2u, 0xc085ull, 0x0ull);
    {   /* 009c4c73 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4c75u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4c75 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4c76u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4c76 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4c77u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c4c85; }  /* 009c4c77 JE 0x9c4c85 */
L_009c4c79: ;
    s3_instruction(c, 0x009c4c79u, 6u, 0x25c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x25cu));  /* 009c4c79 MOV EAX,dword ptr [EBX + 0x25c] */
    s3_instruction(c, 0x009c4c7fu, 6u, 0x26c8389ull, 0x0ull);
    wr32((c->r[3] + 0x26cu), (uint32_t)(c->r[0]));  /* 009c4c7f MOV dword ptr [EBX + 0x26c],EAX */
L_009c4c85: ;
    s3_instruction(c, 0x009c4c85u, 2u, 0x6aull, 0x0ull);
    {   /* 009c4c85 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4c87u, 6u, 0x26cb3ffull, 0x0ull);
    {   /* 009c4c87 PUSH dword ptr [EBX + 0x26c] */
        uint32_t v_ = rd32((c->r[3] + 0x26cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4c8du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009c4c8d MOV ECX,EBX */
    s3_instruction(c, 0x009c4c8fu, 5u, 0xffff2eb6e8ull, 0x0ull);
    {   /* 009c4c8f CALL 0x9b7b4a */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4c94u);
        CALL_FN(009b7b4a);
    }
    s3_verify_return(c, 0x009c4c94u);
    s3_instruction(c, 0x009c4c94u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 009c4c94 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009c4c97u, 6u, 0x2508389ull, 0x0ull);
    wr32((c->r[3] + 0x250u), (uint32_t)(c->r[0]));  /* 009c4c97 MOV dword ptr [EBX + 0x250],EAX */
    s3_instruction(c, 0x009c4c9du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009c4c9d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009c4ca0u, 6u, 0x2588389ull, 0x0ull);
    wr32((c->r[3] + 0x258u), (uint32_t)(c->r[0]));  /* 009c4ca0 MOV dword ptr [EBX + 0x258],EAX */
L_009c4ca6: ;
    s3_instruction(c, 0x009c4ca6u, 3u, 0x875ffull, 0x0ull);
    {   /* 009c4ca6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4ca9u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009c4ca9 MOV ECX,EBX */
    s3_instruction(c, 0x009c4cabu, 5u, 0xfffecd20e8ull, 0x0ull);
    {   /* 009c4cab CALL 0x9b19d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4cb0u);
        CALL_FN(009b19d0);
    }
    s3_verify_return(c, 0x009c4cb0u);
L_009c4cb0: ;
    s3_instruction(c, 0x009c4cb0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009c4cb0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009c4cb3u, 2u, 0x16aull, 0x0ull);
    {   /* 009c4cb3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4cb5u, 1u, 0x58ull, 0x0ull);
    {   /* 009c4cb5 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009c4cb6u, 1u, 0x5full, 0x0ull);
    {   /* 009c4cb6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009c4cb7u, 1u, 0x5eull, 0x0ull);
    {   /* 009c4cb7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009c4cb8u, 1u, 0x5bull, 0x0ull);
    {   /* 009c4cb8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009c4cb9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009c4cb9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009c4cc0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009c4cc0 LEAVE */
    s3_instruction(c, 0x009c4cc1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009c4cc1 RET 0x4 */
}
void fn_009c4cc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c4cc4u, 1u, 0x56ull, 0x0ull);
    {   /* 009c4cc4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4cc5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009c4cc5 MOV ESI,ECX */
    s3_instruction(c, 0x009c4cc7u, 6u, 0x158b6ffull, 0x0ull);
    {   /* 009c4cc7 PUSH dword ptr [ESI + 0x158] */
        uint32_t v_ = rd32((c->r[6] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4ccdu, 6u, 0x150868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x150u);  /* 009c4ccd LEA EAX,dword ptr [ESI + 0x150] */
    s3_instruction(c, 0x009c4cd3u, 1u, 0x50ull, 0x0ull);
    {   /* 009c4cd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4cd4u, 5u, 0xffa5188ae8ull, 0x0ull);
    {   /* 009c4cd4 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4cd9u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009c4cd9u);
    s3_instruction(c, 0x009c4cd9u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 009c4cd9 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x009c4cddu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 009c4cdd MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x009c4cdfu, 6u, 0x164b6ffull, 0x0ull);
    {   /* 009c4cdf PUSH dword ptr [ESI + 0x164] */
        uint32_t v_ = rd32((c->r[6] + 0x164u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4ce5u, 6u, 0x15cc681ull, 0x0ull);
    {   /* 009c4ce5 ADD ESI,0x15c */
        uint32_t a_ = c->r[6], b_ = 0x15cu;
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
    s3_instruction(c, 0x009c4cebu, 1u, 0x56ull, 0x0ull);
    {   /* 009c4ceb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4cecu, 5u, 0xffa51872e8ull, 0x0ull);
    {   /* 009c4cec CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4cf1u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009c4cf1u);
    s3_instruction(c, 0x009c4cf1u, 4u, 0x1c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x1cu));  /* 009c4cf1 MOV ECX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x009c4cf5u, 3u, 0x10c483ull, 0x0ull);
    {   /* 009c4cf5 ADD ESP,0x10 */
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
    s3_instruction(c, 0x009c4cf8u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 009c4cf8 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x009c4cfau, 1u, 0x5eull, 0x0ull);
    {   /* 009c4cfa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009c4cfbu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009c4cfb RET 0x8 */
}
void fn_009c4cfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c4cfeu, 1u, 0x55ull, 0x0ull);
    {   /* 009c4cfe PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4cffu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009c4cff MOV EBP,ESP */
    s3_instruction(c, 0x009c4d01u, 3u, 0xcec83ull, 0x0ull);
    {   /* 009c4d01 SUB ESP,0xc */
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
    s3_instruction(c, 0x009c4d04u, 1u, 0x53ull, 0x0ull);
    {   /* 009c4d04 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4d05u, 1u, 0x56ull, 0x0ull);
    {   /* 009c4d05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4d06u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009c4d06 MOV ESI,ECX */
    s3_instruction(c, 0x009c4d08u, 1u, 0x57ull, 0x0ull);
    {   /* 009c4d08 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4d09u, 6u, 0x12cb6ffull, 0x0ull);
    {   /* 009c4d09 PUSH dword ptr [ESI + 0x12c] */
        uint32_t v_ = rd32((c->r[6] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4d0fu, 6u, 0x1249e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x124u);  /* 009c4d0f LEA EBX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x009c4d15u, 1u, 0x53ull, 0x0ull);
    {   /* 009c4d15 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4d16u, 5u, 0xffaed2c6e8ull, 0x0ull);
    {   /* 009c4d16 CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4d1bu);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x009c4d1bu);
    s3_instruction(c, 0x009c4d1bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009c4d1b MOV EDI,EAX */
    s3_instruction(c, 0x009c4d1du, 2u, 0xff85ull, 0x0ull);
    {   /* 009c4d1d TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4d1fu, 1u, 0x59ull, 0x0ull);
    {   /* 009c4d1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4d20u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4d20 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4d21u, 6u, 0x10c840full, 0x0ull);
    if (c->eflags_zf) { goto L_009c4e33; }  /* 009c4d21 JE 0x9c4e33 */
    s3_instruction(c, 0x009c4d27u, 3u, 0x4876ffull, 0x0ull);
    {   /* 009c4d27 PUSH dword ptr [ESI + 0x48] */
        uint32_t v_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4d2au, 3u, 0x38468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x38u);  /* 009c4d2a LEA EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x009c4d2du, 1u, 0x50ull, 0x0ull);
    {   /* 009c4d2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4d2eu, 5u, 0xffb74605e8ull, 0x0ull);
    {   /* 009c4d2e CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4d33u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c4d33u);
    s3_instruction(c, 0x009c4d33u, 3u, 0xf45dddull, 0x0ull);
    {   /* 009c4d33 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c4d36u, 6u, 0x164b6ffull, 0x0ull);
    {   /* 009c4d36 PUSH dword ptr [ESI + 0x164] */
        uint32_t v_ = rd32((c->r[6] + 0x164u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4d3cu, 6u, 0x15c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x15cu);  /* 009c4d3c LEA EAX,dword ptr [ESI + 0x15c] */
    s3_instruction(c, 0x009c4d42u, 1u, 0x50ull, 0x0ull);
    {   /* 009c4d42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4d43u, 5u, 0xffa5181be8ull, 0x0ull);
    {   /* 009c4d43 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4d48u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009c4d48u);
    s3_instruction(c, 0x009c4d48u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009c4d48 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009c4d4bu, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 009c4d4b FILD dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009c4d4eu, 3u, 0x8c483ull, 0x0ull);
    {   /* 009c4d4e ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x009c4d51u, 3u, 0x384e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x38u);  /* 009c4d51 LEA ECX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x009c4d54u, 6u, 0xaf37280ddcull, 0x0ull);
    {   /* 009c4d54 FMUL double ptr [0xaf3728] */
        double v_ = rdf64(0xaf3728u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009c4d5au, 3u, 0xf445dcull, 0x0ull);
    {   /* 009c4d5a FADD double ptr [EBP + -0xc] */
        double v_ = rdf64((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009c4d5du, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 009c4d5d FLD ST0 */
    s3_instruction(c, 0x009c4d5fu, 3u, 0x241cddull, 0x0ull);
    {   /* 009c4d5f FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c4d62u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009c4d62 FSTP ST0 */
    s3_instruction(c, 0x009c4d64u, 5u, 0xffb7464de8ull, 0x0ull);
    {   /* 009c4d64 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4d69u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009c4d69u);
    s3_instruction(c, 0x009c4d69u, 3u, 0x484689ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 009c4d69 MOV dword ptr [ESI + 0x48],EAX */
    s3_instruction(c, 0x009c4d6cu, 6u, 0x164b6ffull, 0x0ull);
    {   /* 009c4d6c PUSH dword ptr [ESI + 0x164] */
        uint32_t v_ = rd32((c->r[6] + 0x164u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4d72u, 6u, 0x15c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x15cu);  /* 009c4d72 LEA EAX,dword ptr [ESI + 0x15c] */
    s3_instruction(c, 0x009c4d78u, 1u, 0x50ull, 0x0ull);
    {   /* 009c4d78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4d79u, 5u, 0xffa517e5e8ull, 0x0ull);
    {   /* 009c4d79 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4d7eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009c4d7eu);
    s3_instruction(c, 0x009c4d7eu, 2u, 0xc085ull, 0x0ull);
    {   /* 009c4d7e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4d80u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4d80 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4d81u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4d81 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4d82u, 2u, 0x527dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009c4dd6; }  /* 009c4d82 JGE 0x9c4dd6 */
    s3_instruction(c, 0x009c4d84u, 3u, 0x4876ffull, 0x0ull);
    {   /* 009c4d84 PUSH dword ptr [ESI + 0x48] */
        uint32_t v_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4d87u, 3u, 0x38468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x38u);  /* 009c4d87 LEA EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x009c4d8au, 1u, 0x50ull, 0x0ull);
    {   /* 009c4d8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4d8bu, 5u, 0xffb745a8e8ull, 0x0ull);
    {   /* 009c4d8b CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4d90u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c4d90u);
    s3_instruction(c, 0x009c4d90u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4d90 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4d91u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4d91 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4d92u, 3u, 0x104f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x10u));  /* 009c4d92 MOV ECX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x009c4d95u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 009c4d95 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x009c4d98u, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 009c4d98 FILD dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009c4d9bu, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 009c4d9b FLD ST1 */
    s3_instruction(c, 0x009c4d9du, 2u, 0xd9deull, 0x0ull);
    {   /* 009c4d9d FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009c4d9fu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c4d9f FNSTSW AX */
    s3_instruction(c, 0x009c4da1u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009c4da1 FSTP ST0 */
    s3_instruction(c, 0x009c4da3u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c4da3 SAHF */
    s3_instruction(c, 0x009c4da4u, 2u, 0x3073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009c4dd6; }  /* 009c4da4 JAE 0x9c4dd6 */
    s3_instruction(c, 0x009c4da6u, 4u, 0x87f83ull, 0x0ull);
    {   /* 009c4da6 CMP dword ptr [EDI + 0x8],0x0 */
        uint32_t ad_ = (c->r[7] + 0x8u);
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
    s3_instruction(c, 0x009c4daau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c4db7; }  /* 009c4daa JE 0x9c4db7 */
    s3_instruction(c, 0x009c4dacu, 3u, 0xfbc183ull, 0x0ull);
    {   /* 009c4dac ADD ECX,-0x5 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffbu;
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
    s3_instruction(c, 0x009c4dafu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 009c4daf MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x009c4db2u, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 009c4db2 FILD dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009c4db5u, 2u, 0x60ebull, 0x0ull);
    goto L_009c4e17;  /* 009c4db5 JMP 0x9c4e17 */
L_009c4db7: ;
    s3_instruction(c, 0x009c4db7u, 6u, 0x12cb6ffull, 0x0ull);
    {   /* 009c4db7 PUSH dword ptr [ESI + 0x12c] */
        uint32_t v_ = rd32((c->r[6] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4dbdu, 1u, 0x53ull, 0x0ull);
    {   /* 009c4dbd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4dbeu, 5u, 0xffaed21ee8ull, 0x0ull);
    {   /* 009c4dbe CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4dc3u);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x009c4dc3u);
    s3_instruction(c, 0x009c4dc3u, 3u, 0x1040dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[0] + 0x10u)));  /* 009c4dc3 FILD dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009c4dc6u, 3u, 0x384e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x38u);  /* 009c4dc6 LEA ECX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x009c4dc9u, 3u, 0x241cddull, 0x0ull);
    {   /* 009c4dc9 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c4dccu, 5u, 0xffb745e5e8ull, 0x0ull);
    {   /* 009c4dcc CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4dd1u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009c4dd1u);
    s3_instruction(c, 0x009c4dd1u, 3u, 0x484689ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 009c4dd1 MOV dword ptr [ESI + 0x48],EAX */
    s3_instruction(c, 0x009c4dd4u, 2u, 0x5debull, 0x0ull);
    goto L_009c4e33;  /* 009c4dd4 JMP 0x9c4e33 */
L_009c4dd6: ;
    s3_instruction(c, 0x009c4dd6u, 6u, 0x164b6ffull, 0x0ull);
    {   /* 009c4dd6 PUSH dword ptr [ESI + 0x164] */
        uint32_t v_ = rd32((c->r[6] + 0x164u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4ddcu, 6u, 0x15c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x15cu);  /* 009c4ddc LEA EAX,dword ptr [ESI + 0x15c] */
    s3_instruction(c, 0x009c4de2u, 1u, 0x50ull, 0x0ull);
    {   /* 009c4de2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4de3u, 5u, 0xffa5177be8ull, 0x0ull);
    {   /* 009c4de3 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4de8u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009c4de8u);
    s3_instruction(c, 0x009c4de8u, 2u, 0xc085ull, 0x0ull);
    {   /* 009c4de8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4deau, 1u, 0x59ull, 0x0ull);
    {   /* 009c4dea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4debu, 1u, 0x59ull, 0x0ull);
    {   /* 009c4deb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4decu, 2u, 0x457eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009c4e33; }  /* 009c4dec JLE 0x9c4e33 */
    s3_instruction(c, 0x009c4deeu, 3u, 0x4876ffull, 0x0ull);
    {   /* 009c4dee PUSH dword ptr [ESI + 0x48] */
        uint32_t v_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4df1u, 3u, 0x38468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x38u);  /* 009c4df1 LEA EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x009c4df4u, 1u, 0x50ull, 0x0ull);
    {   /* 009c4df4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4df5u, 5u, 0xffb7453ee8ull, 0x0ull);
    {   /* 009c4df5 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4dfau);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c4dfau);
    s3_instruction(c, 0x009c4dfau, 3u, 0x147f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x14u));  /* 009c4dfa MOV EDI,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x009c4dfdu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 009c4dfd MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x009c4e00u, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 009c4e00 FILD dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009c4e03u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4e03 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4e04u, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 009c4e04 FLD ST1 */
    s3_instruction(c, 0x009c4e06u, 1u, 0x59ull, 0x0ull);
    {   /* 009c4e06 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4e07u, 2u, 0xd9deull, 0x0ull);
    {   /* 009c4e07 FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009c4e09u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c4e09 FNSTSW AX */
    s3_instruction(c, 0x009c4e0bu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009c4e0b FSTP ST0 */
    s3_instruction(c, 0x009c4e0du, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c4e0d SAHF */
    s3_instruction(c, 0x009c4e0eu, 2u, 0x2376ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009c4e33; }  /* 009c4e0e JBE 0x9c4e33 */
    s3_instruction(c, 0x009c4e10u, 1u, 0x47ull, 0x0ull);
    {   /* 009c4e10 INC EDI */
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
    s3_instruction(c, 0x009c4e11u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 009c4e11 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x009c4e14u, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 009c4e14 FILD dword ptr [EBP + -0x4] */
L_009c4e17: ;
    s3_instruction(c, 0x009c4e17u, 3u, 0x384e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x38u);  /* 009c4e17 LEA ECX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x009c4e1au, 1u, 0x51ull, 0x0ull);
    {   /* 009c4e1a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4e1bu, 1u, 0x51ull, 0x0ull);
    {   /* 009c4e1b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4e1cu, 3u, 0x241cddull, 0x0ull);
    {   /* 009c4e1c FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c4e1fu, 5u, 0xffb74592e8ull, 0x0ull);
    {   /* 009c4e1f CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4e24u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009c4e24u);
    s3_instruction(c, 0x009c4e24u, 3u, 0x484689ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 009c4e24 MOV dword ptr [ESI + 0x48],EAX */
    s3_instruction(c, 0x009c4e27u, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 009c4e27 MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x009c4e29u, 2u, 0xc033ull, 0x0ull);
    {   /* 009c4e29 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4e2bu, 1u, 0x50ull, 0x0ull);
    {   /* 009c4e2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4e2cu, 1u, 0x50ull, 0x0ull);
    {   /* 009c4e2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4e2du, 1u, 0x50ull, 0x0ull);
    {   /* 009c4e2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4e2eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c4e2e MOV ECX,ESI */
    s3_instruction(c, 0x009c4e30u, 3u, 0x1452ffull, 0x0ull);
    {   /* 009c4e30 CALL dword ptr [EDX + 0x14] */
        uint32_t t_ = rd32((c->r[2] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c4e33u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c4e33u);
L_009c4e33: ;
    s3_instruction(c, 0x009c4e33u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009c4e33 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009c4e35u, 2u, 0x1e6aull, 0x0ull);
    {   /* 009c4e35 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4e37u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c4e37 MOV ECX,ESI */
    s3_instruction(c, 0x009c4e39u, 3u, 0x1850ffull, 0x0ull);
    {   /* 009c4e39 CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c4e3cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c4e3cu);
    s3_instruction(c, 0x009c4e3cu, 1u, 0x5full, 0x0ull);
    {   /* 009c4e3c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009c4e3du, 1u, 0x5eull, 0x0ull);
    {   /* 009c4e3d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009c4e3eu, 1u, 0x5bull, 0x0ull);
    {   /* 009c4e3e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009c4e3fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009c4e3f LEAVE */
    s3_instruction(c, 0x009c4e40u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009c4e40 RET */
}
void fn_009c4e41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c4e41u, 5u, 0xae58fcb8ull, 0x0ull);
    c->r[0] = 0xae58fcu;  /* 009c4e41 MOV EAX,0xae58fc */
    s3_instruction(c, 0x009c4e46u, 5u, 0x9bd4de8ull, 0x0ull);
    {   /* 009c4e46 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4e4bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009c4e4bu);
    s3_instruction(c, 0x009c4e4bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009c4e4b SUB ESP,0x10 */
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
    s3_instruction(c, 0x009c4e4eu, 1u, 0x53ull, 0x0ull);
    {   /* 009c4e4e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4e4fu, 1u, 0x56ull, 0x0ull);
    {   /* 009c4e4f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4e50u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009c4e50 MOV ESI,ECX */
    s3_instruction(c, 0x009c4e52u, 6u, 0x1ac9e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x1acu);  /* 009c4e52 LEA EBX,dword ptr [ESI + 0x1ac] */
    s3_instruction(c, 0x009c4e58u, 2u, 0x6aull, 0x0ull);
    {   /* 009c4e58 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4e5au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009c4e5a MOV ECX,EBX */
    s3_instruction(c, 0x009c4e5cu, 5u, 0xffcc59c7e8ull, 0x0ull);
    {   /* 009c4e5c CALL 0x68a828 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4e61u);
        recomp_call(c, 0x68a828u);
    }
    s3_verify_return(c, 0x009c4e61u);
    s3_instruction(c, 0x009c4e61u, 2u, 0xc085ull, 0x0ull);
    {   /* 009c4e61 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4e63u, 2u, 0x5d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c4ec2; }  /* 009c4e63 JE 0x9c4ec2 */
    s3_instruction(c, 0x009c4e65u, 5u, 0xa768ull, 0x0ull);
    {   /* 009c4e65 PUSH 0xa7 */
        uint32_t v_ = 0xa7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4e6au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009c4e6a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009c4e6du, 5u, 0xffd27b5ce8ull, 0x0ull);
    {   /* 009c4e6d CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4e72u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x009c4e72u);
    s3_instruction(c, 0x009c4e72u, 3u, 0x14768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x14u));  /* 009c4e72 MOV ESI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x009c4e75u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009c4e75 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4e79u, 2u, 0xf685ull, 0x0ull);
    {   /* 009c4e79 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4e7bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c4e82; }  /* 009c4e7b JE 0x9c4e82 */
    s3_instruction(c, 0x009c4e7du, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 009c4e7d LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009c4e80u, 2u, 0x2ebull, 0x0ull);
    goto L_009c4e84;  /* 009c4e80 JMP 0x9c4e84 */
L_009c4e82: ;
    s3_instruction(c, 0x009c4e82u, 2u, 0xc033ull, 0x0ull);
    {   /* 009c4e82 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009c4e84: ;
    s3_instruction(c, 0x009c4e84u, 2u, 0x86aull, 0x0ull);
    {   /* 009c4e84 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4e86u, 5u, 0xa005ull, 0x0ull);
    {   /* 009c4e86 ADD EAX,0xa0 */
        uint32_t a_ = c->r[0], b_ = 0xa0u;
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
    s3_instruction(c, 0x009c4e8bu, 1u, 0x50ull, 0x0ull);
    {   /* 009c4e8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4e8cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009c4e8c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009c4e8fu, 5u, 0xffaa7178e8ull, 0x0ull);
    {   /* 009c4e8f CALL 0x46c00c */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4e94u);
        recomp_call(c, 0x46c00cu);
    }
    s3_verify_return(c, 0x009c4e94u);
    s3_instruction(c, 0x009c4e94u, 2u, 0x6aull, 0x0ull);
    {   /* 009c4e94 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4e96u, 2u, 0x6aull, 0x0ull);
    {   /* 009c4e96 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4e98u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009c4e98 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009c4e9bu, 1u, 0x50ull, 0x0ull);
    {   /* 009c4e9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4e9cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009c4e9c MOV ECX,EBX */
    s3_instruction(c, 0x009c4e9eu, 5u, 0xffcc59eae8ull, 0x0ull);
    {   /* 009c4e9e CALL 0x68a88d */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4ea3u);
        recomp_call(c, 0x68a88du);
    }
    s3_verify_return(c, 0x009c4ea3u);
    s3_instruction(c, 0x009c4ea3u, 2u, 0xc085ull, 0x0ull);
    {   /* 009c4ea3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4ea5u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c4eb6; }  /* 009c4ea5 JNE 0x9c4eb6 */
    s3_instruction(c, 0x009c4ea7u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 009c4ea7 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x009c4eadu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009c4ead LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009c4eb0u, 1u, 0x50ull, 0x0ull);
    {   /* 009c4eb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4eb1u, 5u, 0xffad14c5e8ull, 0x0ull);
    {   /* 009c4eb1 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4eb6u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x009c4eb6u);
L_009c4eb6: ;
    s3_instruction(c, 0x009c4eb6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009c4eb6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4ebau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009c4eba LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009c4ebdu, 5u, 0xffa63e2fe8ull, 0x0ull);
    {   /* 009c4ebd CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4ec2u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x009c4ec2u);
L_009c4ec2: ;
    s3_instruction(c, 0x009c4ec2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009c4ec2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009c4ec5u, 1u, 0x5eull, 0x0ull);
    {   /* 009c4ec5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009c4ec6u, 1u, 0x5bull, 0x0ull);
    {   /* 009c4ec6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009c4ec7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009c4ec7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009c4eceu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009c4ece LEAVE */
    s3_instruction(c, 0x009c4ecfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009c4ecf RET */
}
void fn_009c4ed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c4ed0u, 1u, 0x55ull, 0x0ull);
    {   /* 009c4ed0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4ed1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009c4ed1 MOV EBP,ESP */
    s3_instruction(c, 0x009c4ed3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009c4ed3 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009c4ed6u, 1u, 0x53ull, 0x0ull);
    {   /* 009c4ed6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4ed7u, 1u, 0x56ull, 0x0ull);
    {   /* 009c4ed7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4ed8u, 6u, 0xbebfa0358bull, 0x0ull);
    c->r[6] = rd32(0xbebfa0u);  /* 009c4ed8 MOV ESI,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x009c4edeu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009c4ede MOV EBX,ECX */
    s3_instruction(c, 0x009c4ee0u, 6u, 0xe0838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xe0u);  /* 009c4ee0 LEA EAX,dword ptr [EBX + 0xe0] */
    s3_instruction(c, 0x009c4ee6u, 1u, 0x57ull, 0x0ull);
    {   /* 009c4ee6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4ee7u, 3u, 0x1070ffull, 0x0ull);
    {   /* 009c4ee7 PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4eeau, 1u, 0x50ull, 0x0ull);
    {   /* 009c4eea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4eebu, 5u, 0xffb74448e8ull, 0x0ull);
    {   /* 009c4eeb CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4ef0u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c4ef0u);
    s3_instruction(c, 0x009c4ef0u, 3u, 0xf05dddull, 0x0ull);
    {   /* 009c4ef0 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c4ef3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009c4ef3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009c4ef6u, 3u, 0x1070ffull, 0x0ull);
    {   /* 009c4ef6 PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4ef9u, 1u, 0x50ull, 0x0ull);
    {   /* 009c4ef9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4efau, 5u, 0xffb74439e8ull, 0x0ull);
    {   /* 009c4efa CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4effu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c4effu);
    s3_instruction(c, 0x009c4effu, 3u, 0xf06ddcull, 0x0ull);
    {   /* 009c4eff FSUBR double ptr [EBP + -0x10] */
        double v_ = rdf64((c->r[5] + 0xfffffff0u));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    s3_instruction(c, 0x009c4f02u, 3u, 0x10c483ull, 0x0ull);
    {   /* 009c4f02 ADD ESP,0x10 */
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
    s3_instruction(c, 0x009c4f05u, 3u, 0xf055ddull, 0x0ull);
    wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));  /* 009c4f05 FST double ptr [EBP + -0x10] */
    s3_instruction(c, 0x009c4f08u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009c4f08 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009c4f0eu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c4f0e FNSTSW AX */
    s3_instruction(c, 0x009c4f10u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c4f10 SAHF */
    s3_instruction(c, 0x009c4f11u, 6u, 0x196840full, 0x0ull);
    if (c->eflags_zf) { goto L_009c50ad; }  /* 009c4f11 JE 0x9c50ad */
    s3_instruction(c, 0x009c4f17u, 3u, 0x14438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x14u));  /* 009c4f17 MOV EAX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x009c4f1au, 2u, 0xc085ull, 0x0ull);
    {   /* 009c4f1a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4f1cu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c4f23; }  /* 009c4f1c JE 0x9c4f23 */
    s3_instruction(c, 0x009c4f1eu, 3u, 0xfcc083ull, 0x0ull);
    {   /* 009c4f1e ADD EAX,-0x4 */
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
    s3_instruction(c, 0x009c4f21u, 2u, 0x2ebull, 0x0ull);
    goto L_009c4f25;  /* 009c4f21 JMP 0x9c4f25 */
L_009c4f23: ;
    s3_instruction(c, 0x009c4f23u, 2u, 0xc033ull, 0x0ull);
    {   /* 009c4f23 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009c4f25: ;
    s3_instruction(c, 0x009c4f25u, 6u, 0x94b88bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x94u));  /* 009c4f25 MOV EDI,dword ptr [EAX + 0x94] */
    s3_instruction(c, 0x009c4f2bu, 6u, 0x110838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x110u));  /* 009c4f2b MOV EAX,dword ptr [EBX + 0x110] */
    s3_instruction(c, 0x009c4f31u, 3u, 0x20488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x20u));  /* 009c4f31 MOV ECX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x009c4f34u, 3u, 0x34568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x34u));  /* 009c4f34 MOV EDX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x009c4f37u, 3u, 0xca048bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + c->r[1] * 8u));  /* 009c4f37 MOV EAX,dword ptr [EDX + ECX*0x8] */
    s3_instruction(c, 0x009c4f3au, 4u, 0x4ca4c8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + c->r[1] * 8u + 0x4u));  /* 009c4f3a MOV ECX,dword ptr [EDX + ECX*0x8 + 0x4] */
    s3_instruction(c, 0x009c4f3eu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 009c4f3e MOV EDX,ECX */
    s3_instruction(c, 0x009c4f40u, 2u, 0xd02bull, 0x0ull);
    {   /* 009c4f40 SUB EDX,EAX */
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
    s3_instruction(c, 0x009c4f42u, 3u, 0x28fa83ull, 0x0ull);
    {   /* 009c4f42 CMP EDX,0x28 */
        uint32_t a_ = c->r[2], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4f45u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009c4f45 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009c4f48u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 009c4f48 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x009c4f4bu, 2u, 0xc7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009c4f59; }  /* 009c4f4b JLE 0x9c4f59 */
    s3_instruction(c, 0x009c4f4du, 3u, 0x14c083ull, 0x0ull);
    {   /* 009c4f4d ADD EAX,0x14 */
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
    s3_instruction(c, 0x009c4f50u, 3u, 0xecc183ull, 0x0ull);
    {   /* 009c4f50 ADD ECX,-0x14 */
        uint32_t a_ = c->r[1], b_ = 0xffffffecu;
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
    s3_instruction(c, 0x009c4f53u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009c4f53 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009c4f56u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 009c4f56 MOV dword ptr [EBP + -0x8],ECX */
L_009c4f59: ;
    s3_instruction(c, 0x009c4f59u, 6u, 0xf0b3ffull, 0x0ull);
    {   /* 009c4f59 PUSH dword ptr [EBX + 0xf0] */
        uint32_t v_ = rd32((c->r[3] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4f5fu, 6u, 0xe0b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xe0u);  /* 009c4f5f LEA ESI,dword ptr [EBX + 0xe0] */
    s3_instruction(c, 0x009c4f65u, 1u, 0x56ull, 0x0ull);
    {   /* 009c4f65 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4f66u, 5u, 0xffb743cde8ull, 0x0ull);
    {   /* 009c4f66 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4f6bu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c4f6bu);
    s3_instruction(c, 0x009c4f6bu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009c4f6b FSTP ST0 */
    s3_instruction(c, 0x009c4f6du, 3u, 0xf045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 009c4f6d FLD double ptr [EBP + -0x10] */
    s3_instruction(c, 0x009c4f70u, 3u, 0x8c483ull, 0x0ull);
    {   /* 009c4f70 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x009c4f73u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009c4f73 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009c4f79u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c4f79 FNSTSW AX */
    s3_instruction(c, 0x009c4f7bu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c4f7b SAHF */
    s3_instruction(c, 0x009c4f7cu, 2u, 0x3573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009c4fb3; }  /* 009c4f7c JAE 0x9c4fb3 */
    s3_instruction(c, 0x009c4f7eu, 3u, 0x1076ffull, 0x0ull);
    {   /* 009c4f7e PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4f81u, 1u, 0x56ull, 0x0ull);
    {   /* 009c4f81 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4f82u, 5u, 0xffb743b1e8ull, 0x0ull);
    {   /* 009c4f82 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4f87u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c4f87u);
    s3_instruction(c, 0x009c4f87u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009c4f87 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009c4f8du, 1u, 0x59ull, 0x0ull);
    {   /* 009c4f8d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4f8eu, 1u, 0x59ull, 0x0ull);
    {   /* 009c4f8e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4f8fu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c4f8f FNSTSW AX */
    s3_instruction(c, 0x009c4f91u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c4f91 SAHF */
    s3_instruction(c, 0x009c4f92u, 2u, 0x1f73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009c4fb3; }  /* 009c4f92 JAE 0x9c4fb3 */
    s3_instruction(c, 0x009c4f94u, 6u, 0x110838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x110u));  /* 009c4f94 MOV EAX,dword ptr [EBX + 0x110] */
    s3_instruction(c, 0x009c4f9au, 3u, 0x4c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4cu));  /* 009c4f9a MOV ECX,dword ptr [EAX + 0x4c] */
    s3_instruction(c, 0x009c4f9du, 2u, 0xc985ull, 0x0ull);
    {   /* 009c4f9d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4f9fu, 6u, 0xb8840full, 0x0ull);
    if (c->eflags_zf) { goto L_009c505d; }  /* 009c4f9f JE 0x9c505d */
    s3_instruction(c, 0x009c4fa5u, 3u, 0x3041ddull, 0x0ull);
    fpush(c, rdf64((c->r[1] + 0x30u)));  /* 009c4fa5 FLD double ptr [ECX + 0x30] */
    s3_instruction(c, 0x009c4fa8u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009c4fa8 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009c4faeu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c4fae FNSTSW AX */
    s3_instruction(c, 0x009c4fb0u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c4fb0 SAHF */
    s3_instruction(c, 0x009c4fb1u, 2u, 0x4e76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009c5001; }  /* 009c4fb1 JBE 0x9c5001 */
L_009c4fb3: ;
    s3_instruction(c, 0x009c4fb3u, 3u, 0xf045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 009c4fb3 FLD double ptr [EBP + -0x10] */
    s3_instruction(c, 0x009c4fb6u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009c4fb6 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009c4fbcu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c4fbc FNSTSW AX */
    s3_instruction(c, 0x009c4fbeu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c4fbe SAHF */
    s3_instruction(c, 0x009c4fbfu, 6u, 0xe8860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009c50ad; }  /* 009c4fbf JBE 0x9c50ad */
    s3_instruction(c, 0x009c4fc5u, 3u, 0x1076ffull, 0x0ull);
    {   /* 009c4fc5 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4fc8u, 1u, 0x56ull, 0x0ull);
    {   /* 009c4fc8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4fc9u, 5u, 0xffb7436ae8ull, 0x0ull);
    {   /* 009c4fc9 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c4fceu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c4fceu);
    s3_instruction(c, 0x009c4fceu, 1u, 0x59ull, 0x0ull);
    {   /* 009c4fce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4fcfu, 1u, 0x59ull, 0x0ull);
    {   /* 009c4fcf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c4fd0u, 6u, 0x1108b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x110u));  /* 009c4fd0 MOV ECX,dword ptr [EBX + 0x110] */
    s3_instruction(c, 0x009c4fd6u, 3u, 0x4041ddull, 0x0ull);
    fpush(c, rdf64((c->r[1] + 0x40u)));  /* 009c4fd6 FLD double ptr [ECX + 0x40] */
    s3_instruction(c, 0x009c4fd9u, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 009c4fd9 FLD ST1 */
    s3_instruction(c, 0x009c4fdbu, 2u, 0xd9deull, 0x0ull);
    {   /* 009c4fdb FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009c4fddu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c4fdd FNSTSW AX */
    s3_instruction(c, 0x009c4fdfu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009c4fdf FSTP ST0 */
    s3_instruction(c, 0x009c4fe1u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c4fe1 SAHF */
    s3_instruction(c, 0x009c4fe2u, 6u, 0xc5860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009c50ad; }  /* 009c4fe2 JBE 0x9c50ad */
    s3_instruction(c, 0x009c4fe8u, 3u, 0x50498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x50u));  /* 009c4fe8 MOV ECX,dword ptr [ECX + 0x50] */
    s3_instruction(c, 0x009c4febu, 2u, 0xc985ull, 0x0ull);
    {   /* 009c4feb TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c4fedu, 2u, 0x6e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c505d; }  /* 009c4fed JE 0x9c505d */
    s3_instruction(c, 0x009c4fefu, 3u, 0x3041ddull, 0x0ull);
    fpush(c, rdf64((c->r[1] + 0x30u)));  /* 009c4fef FLD double ptr [ECX + 0x30] */
    s3_instruction(c, 0x009c4ff2u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009c4ff2 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009c4ff8u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c4ff8 FNSTSW AX */
    s3_instruction(c, 0x009c4ffau, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c4ffa SAHF */
    s3_instruction(c, 0x009c4ffbu, 6u, 0xac870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_009c50ad; }  /* 009c4ffb JA 0x9c50ad */
L_009c5001: ;
    s3_instruction(c, 0x009c5001u, 3u, 0x3841ddull, 0x0ull);
    fpush(c, rdf64((c->r[1] + 0x38u)));  /* 009c5001 FLD double ptr [ECX + 0x38] */
    s3_instruction(c, 0x009c5004u, 3u, 0xf04ddcull, 0x0ull);
    {   /* 009c5004 FMUL double ptr [EBP + -0x10] */
        double v_ = rdf64((c->r[5] + 0xfffffff0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009c5007u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009c5007 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009c500du, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c500d FNSTSW AX */
    s3_instruction(c, 0x009c500fu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c500f SAHF */
    s3_instruction(c, 0x009c5010u, 2u, 0x4b76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009c505d; }  /* 009c5010 JBE 0x9c505d */
    s3_instruction(c, 0x009c5012u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 009c5012 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009c5015u, 6u, 0x134b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x134u));  /* 009c5015 MOV ESI,dword ptr [EBX + 0x134] */
    s3_instruction(c, 0x009c501bu, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 009c501b LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009c501eu, 3u, 0x1850ffull, 0x0ull);
    {   /* 009c501e CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c5021u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c5021u);
    s3_instruction(c, 0x009c5021u, 2u, 0xc63bull, 0x0ull);
    {   /* 009c5021 CMP EAX,ESI */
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
    s3_instruction(c, 0x009c5023u, 2u, 0x3875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c505d; }  /* 009c5023 JNE 0x9c505d */
    s3_instruction(c, 0x009c5025u, 3u, 0xf045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 009c5025 FLD double ptr [EBP + -0x10] */
    s3_instruction(c, 0x009c5028u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009c5028 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009c502eu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c502e FNSTSW AX */
    s3_instruction(c, 0x009c5030u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c5030 SAHF */
    s3_instruction(c, 0x009c5031u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009c5041; }  /* 009c5031 JAE 0x9c5041 */
    s3_instruction(c, 0x009c5033u, 6u, 0x110838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x110u));  /* 009c5033 MOV EAX,dword ptr [EBX + 0x110] */
    s3_instruction(c, 0x009c5039u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 009c5039 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009c503cu, 3u, 0xc483bull, 0x0ull);
    {   /* 009c503c CMP ECX,dword ptr [EAX + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c503fu, 2u, 0x6c7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009c50ad; }  /* 009c503f JL 0x9c50ad */
L_009c5041: ;
    s3_instruction(c, 0x009c5041u, 3u, 0xf045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 009c5041 FLD double ptr [EBP + -0x10] */
    s3_instruction(c, 0x009c5044u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009c5044 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009c504au, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c504a FNSTSW AX */
    s3_instruction(c, 0x009c504cu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c504c SAHF */
    s3_instruction(c, 0x009c504du, 2u, 0xe76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009c505d; }  /* 009c504d JBE 0x9c505d */
    s3_instruction(c, 0x009c504fu, 6u, 0x110838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x110u));  /* 009c504f MOV EAX,dword ptr [EBX + 0x110] */
    s3_instruction(c, 0x009c5055u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 009c5055 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009c5058u, 3u, 0x14483bull, 0x0ull);
    {   /* 009c5058 CMP ECX,dword ptr [EAX + 0x14] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c505bu, 2u, 0x507full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009c50ad; }  /* 009c505b JG 0x9c50ad */
L_009c505d: ;
    s3_instruction(c, 0x009c505du, 3u, 0x4873ffull, 0x0ull);
    {   /* 009c505d PUSH dword ptr [EBX + 0x48] */
        uint32_t v_ = rd32((c->r[3] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c5060u, 3u, 0x38438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x38u);  /* 009c5060 LEA EAX,dword ptr [EBX + 0x38] */
    s3_instruction(c, 0x009c5063u, 1u, 0x50ull, 0x0ull);
    {   /* 009c5063 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c5064u, 5u, 0xffb742cfe8ull, 0x0ull);
    {   /* 009c5064 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c5069u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c5069u);
    s3_instruction(c, 0x009c5069u, 3u, 0xf05dddull, 0x0ull);
    {   /* 009c5069 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c506cu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 009c506c MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009c506fu, 1u, 0x59ull, 0x0ull);
    {   /* 009c506f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c5070u, 1u, 0x59ull, 0x0ull);
    {   /* 009c5070 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c5071u, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 009c5071 LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009c5074u, 3u, 0x1050ffull, 0x0ull);
    {   /* 009c5074 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c5077u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c5077u);
    s3_instruction(c, 0x009c5077u, 3u, 0x440dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[0] + 0x4u)));  /* 009c5077 FILD dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009c507au, 3u, 0xf05ddcull, 0x0ull);
    {   /* 009c507a FCOMP double ptr [EBP + -0x10] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff0u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009c507du, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c507d FNSTSW AX */
    s3_instruction(c, 0x009c507fu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c507f SAHF */
    s3_instruction(c, 0x009c5080u, 2u, 0xf76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009c5091; }  /* 009c5080 JBE 0x9c5091 */
    s3_instruction(c, 0x009c5082u, 5u, 0x9cbe6e8ull, 0x0ull);
    {   /* 009c5082 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x9c5087u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x009c5087u);
    s3_instruction(c, 0x009c5087u, 2u, 0x26aull, 0x0ull);
    {   /* 009c5087 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c5089u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009c5089 CDQ */
    s3_instruction(c, 0x009c508au, 1u, 0x59ull, 0x0ull);
    {   /* 009c508a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c508bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x9c508bu);  /* 009c508b IDIV ECX */
    s3_instruction(c, 0x009c508du, 2u, 0xd285ull, 0x0ull);
    {   /* 009c508d TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c508fu, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c50ad; }  /* 009c508f JNE 0x9c50ad */
L_009c5091: ;
    s3_instruction(c, 0x009c5091u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 009c5091 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009c5094u, 2u, 0xc6aull, 0x0ull);
    {   /* 009c5094 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c5096u, 1u, 0x59ull, 0x0ull);
    {   /* 009c5096 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c5097u, 6u, 0xe0bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xe0u);  /* 009c5097 LEA EDI,dword ptr [EBX + 0xe0] */
    s3_instruction(c, 0x009c509du, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 009c509d MOVSD.REP */
    s3_instruction(c, 0x009c509fu, 10u, 0x10000016883c7ull, 0x0ull);
    wr32((c->r[3] + 0x168u), (uint32_t)(0x1u));  /* 009c509f MOV dword ptr [EBX + 0x168],0x1 */
    s3_instruction(c, 0x009c50a9u, 2u, 0xc033ull, 0x0ull);
    {   /* 009c50a9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c50abu, 2u, 0xdebull, 0x0ull);
    goto L_009c50ba;  /* 009c50ab JMP 0x9c50ba */
L_009c50ad: ;
    s3_instruction(c, 0x009c50adu, 3u, 0xc75ffull, 0x0ull);
    {   /* 009c50ad PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c50b0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009c50b0 MOV ECX,EBX */
    s3_instruction(c, 0x009c50b2u, 3u, 0x875ffull, 0x0ull);
    {   /* 009c50b2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c50b5u, 5u, 0xfffeef17e8ull, 0x0ull);
    {   /* 009c50b5 CALL 0x9b3fd1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c50bau);
        CALL_FN(009b3fd1);
    }
    s3_verify_return(c, 0x009c50bau);
L_009c50ba: ;
    s3_instruction(c, 0x009c50bau, 1u, 0x5full, 0x0ull);
    {   /* 009c50ba POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009c50bbu, 1u, 0x5eull, 0x0ull);
    {   /* 009c50bb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009c50bcu, 1u, 0x5bull, 0x0ull);
    {   /* 009c50bc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009c50bdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009c50bd LEAVE */
    s3_instruction(c, 0x009c50beu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009c50be RET 0x8 */
}
void fn_009c7f44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c7f44u, 1u, 0x55ull, 0x0ull);
    {   /* 009c7f44 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7f45u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009c7f45 MOV EBP,ESP */
    s3_instruction(c, 0x009c7f47u, 1u, 0x53ull, 0x0ull);
    {   /* 009c7f47 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7f48u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 009c7f48 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009c7f4bu, 1u, 0x56ull, 0x0ull);
    {   /* 009c7f4b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7f4cu, 1u, 0x57ull, 0x0ull);
    {   /* 009c7f4c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7f4du, 3u, 0x2075ffull, 0x0ull);
    {   /* 009c7f4d PUSH dword ptr [EBP + 0x20] */
        uint32_t v_ = rd32((c->r[5] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7f50u, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 009c7f50 MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009c7f53u, 3u, 0x1c75ffull, 0x0ull);
    {   /* 009c7f53 PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7f56u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009c7f56 MOV ESI,ECX */
    s3_instruction(c, 0x009c7f58u, 3u, 0x1875ffull, 0x0ull);
    {   /* 009c7f58 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7f5bu, 3u, 0x1475ffull, 0x0ull);
    {   /* 009c7f5b PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7f5eu, 1u, 0x57ull, 0x0ull);
    {   /* 009c7f5e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7f5fu, 1u, 0x53ull, 0x0ull);
    {   /* 009c7f5f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7f60u, 3u, 0x875ffull, 0x0ull);
    {   /* 009c7f60 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7f63u, 5u, 0xfffe9340e8ull, 0x0ull);
    {   /* 009c7f63 CALL 0x9b12a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c7f68u);
        CALL_FN(009b12a8);
    }
    s3_verify_return(c, 0x009c7f68u);
    s3_instruction(c, 0x009c7f68u, 2u, 0xc033ull, 0x0ull);
    {   /* 009c7f68 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c7f6au, 2u, 0x146aull, 0x0ull);
    {   /* 009c7f6a PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7f6cu, 6u, 0x27c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x27cu), (uint32_t)(c->r[3]));  /* 009c7f6c MOV dword ptr [ESI + 0x27c],EBX */
    s3_instruction(c, 0x009c7f72u, 6u, 0x280be89ull, 0x0ull);
    wr32((c->r[6] + 0x280u), (uint32_t)(c->r[7]));  /* 009c7f72 MOV dword ptr [ESI + 0x280],EDI */
    s3_instruction(c, 0x009c7f78u, 6u, 0x2548689ull, 0x0ull);
    wr32((c->r[6] + 0x254u), (uint32_t)(c->r[0]));  /* 009c7f78 MOV dword ptr [ESI + 0x254],EAX */
    s3_instruction(c, 0x009c7f7eu, 6u, 0x2508689ull, 0x0ull);
    wr32((c->r[6] + 0x250u), (uint32_t)(c->r[0]));  /* 009c7f7e MOV dword ptr [ESI + 0x250],EAX */
    s3_instruction(c, 0x009c7f84u, 1u, 0x50ull, 0x0ull);
    {   /* 009c7f84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7f85u, 6u, 0x268c681ull, 0x0ull);
    {   /* 009c7f85 ADD ESI,0x268 */
        uint32_t a_ = c->r[6], b_ = 0x268u;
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
    s3_instruction(c, 0x009c7f8bu, 1u, 0x56ull, 0x0ull);
    {   /* 009c7f8b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7f8cu, 5u, 0x990afe8ull, 0x0ull);
    {   /* 009c7f8c CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c7f91u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x009c7f91u);
    s3_instruction(c, 0x009c7f91u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009c7f91 ADD ESP,0xc */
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
    s3_instruction(c, 0x009c7f94u, 1u, 0x5full, 0x0ull);
    {   /* 009c7f94 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009c7f95u, 1u, 0x5eull, 0x0ull);
    {   /* 009c7f95 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009c7f96u, 1u, 0x5bull, 0x0ull);
    {   /* 009c7f96 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009c7f97u, 1u, 0x5dull, 0x0ull);
    {   /* 009c7f97 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x009c7f98u, 3u, 0x1cc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 32u; recomp_return(c); return;  /* 009c7f98 RET 0x1c */
}
void fn_009c7f9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c7f9bu, 5u, 0xae5924b8ull, 0x0ull);
    c->r[0] = 0xae5924u;  /* 009c7f9b MOV EAX,0xae5924 */
    s3_instruction(c, 0x009c7fa0u, 5u, 0x98bf3e8ull, 0x0ull);
    {   /* 009c7fa0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c7fa5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009c7fa5u);
    s3_instruction(c, 0x009c7fa5u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 009c7fa5 SUB ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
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
    s3_instruction(c, 0x009c7fa8u, 1u, 0x53ull, 0x0ull);
    {   /* 009c7fa8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7fa9u, 1u, 0x56ull, 0x0ull);
    {   /* 009c7fa9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7faau, 1u, 0x57ull, 0x0ull);
    {   /* 009c7faa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7fabu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009c7fab MOV EDI,ECX */
    s3_instruction(c, 0x009c7fadu, 2u, 0xf633ull, 0x0ull);
    {   /* 009c7fad XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c7fafu, 6u, 0x258b739ull, 0x0ull);
    {   /* 009c7faf CMP dword ptr [EDI + 0x258],ESI */
        uint32_t ad_ = (c->r[7] + 0x258u);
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
    s3_instruction(c, 0x009c7fb5u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c7fbe; }  /* 009c7fb5 JNE 0x9c7fbe */
    s3_instruction(c, 0x009c7fb7u, 2u, 0xc033ull, 0x0ull);
    {   /* 009c7fb7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c7fb9u, 5u, 0x51ae9ull, 0x0ull);
    goto L_009c84d8;  /* 009c7fb9 JMP 0x9c84d8 */
L_009c7fbe: ;
    s3_instruction(c, 0x009c7fbeu, 6u, 0xbebf981d8bull, 0x0ull);
    c->r[3] = rd32(0xbebf98u);  /* 009c7fbe MOV EBX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x009c7fc4u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009c7fc4 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009c7fc7u, 1u, 0x50ull, 0x0ull);
    {   /* 009c7fc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7fc8u, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 009c7fc8 LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x009c7fceu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 009c7fce MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x009c7fd1u, 5u, 0xfff6ace9e8ull, 0x0ull);
    {   /* 009c7fd1 CALL 0x932cbf */
        c->r[4] -= 4; wr32(c->r[4], 0x9c7fd6u);
        recomp_call(c, 0x932cbfu);
    }
    s3_verify_return(c, 0x009c7fd6u);
    s3_instruction(c, 0x009c7fd6u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 009c7fd6 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x009c7fd9u, 2u, 0xce3bull, 0x0ull);
    {   /* 009c7fd9 CMP ECX,ESI */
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
    s3_instruction(c, 0x009c7fdbu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 009c7fdb MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x009c7fdeu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c7ffd; }  /* 009c7fde JE 0x9c7ffd */
    s3_instruction(c, 0x009c7fe0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009c7fe0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009c7fe2u, 5u, 0xbf0d3068ull, 0x0ull);
    {   /* 009c7fe2 PUSH 0xbf0d30 */
        uint32_t v_ = 0xbf0d30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c7fe7u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009c7fe7 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c7feau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c7feau);
    s3_instruction(c, 0x009c7feau, 2u, 0xc085ull, 0x0ull);
    {   /* 009c7fea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c7fecu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c7ffd; }  /* 009c7fec JE 0x9c7ffd */
    s3_instruction(c, 0x009c7feeu, 3u, 0x14478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x14u));  /* 009c7fee MOV EAX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x009c7ff1u, 2u, 0xc63bull, 0x0ull);
    {   /* 009c7ff1 CMP EAX,ESI */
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
    s3_instruction(c, 0x009c7ff3u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c7ffd; }  /* 009c7ff3 JE 0x9c7ffd */
    s3_instruction(c, 0x009c7ff5u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 009c7ff5 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x009c7ff8u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009c7ff8 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009c7ffbu, 2u, 0x3ebull, 0x0ull);
    goto L_009c8000;  /* 009c7ffb JMP 0x9c8000 */
L_009c7ffd: ;
    s3_instruction(c, 0x009c7ffdu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 009c7ffd MOV dword ptr [EBP + -0x14],ESI */
L_009c8000: ;
    s3_instruction(c, 0x009c8000u, 7u, 0x400000258bf83ull, 0x0ull);
    {   /* 009c8000 CMP dword ptr [EDI + 0x258],0x4 */
        uint32_t ad_ = (c->r[7] + 0x258u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c8007u, 6u, 0xfe840full, 0x0ull);
    if (c->eflags_zf) { goto L_009c810b; }  /* 009c8007 JE 0x9c810b */
    s3_instruction(c, 0x009c800du, 3u, 0x4877ffull, 0x0ull);
    {   /* 009c800d PUSH dword ptr [EDI + 0x48] */
        uint32_t v_ = rd32((c->r[7] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8010u, 3u, 0x20778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x20u);  /* 009c8010 LEA ESI,dword ptr [EDI + 0x20] */
    s3_instruction(c, 0x009c8013u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009c8013 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009c8016u, 1u, 0x50ull, 0x0ull);
    {   /* 009c8016 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8017u, 7u, 0xfffffed4c845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0xfffffed4u));  /* 009c8017 MOV dword ptr [EBP + -0x38],0xfffffed4 */
    s3_instruction(c, 0x009c801eu, 7u, 0xffffff38cc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0xffffff38u));  /* 009c801e MOV dword ptr [EBP + -0x34],0xffffff38 */
    s3_instruction(c, 0x009c8025u, 7u, 0x12cd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x12cu));  /* 009c8025 MOV dword ptr [EBP + -0x30],0x12c */
    s3_instruction(c, 0x009c802cu, 7u, 0xc8d445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0xc8u));  /* 009c802c MOV dword ptr [EBP + -0x2c],0xc8 */
    s3_instruction(c, 0x009c8033u, 5u, 0xffb71300e8ull, 0x0ull);
    {   /* 009c8033 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8038u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c8038u);
    s3_instruction(c, 0x009c8038u, 3u, 0xd85dddull, 0x0ull);
    {   /* 009c8038 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c803bu, 3u, 0x1076ffull, 0x0ull);
    {   /* 009c803b PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c803eu, 1u, 0x56ull, 0x0ull);
    {   /* 009c803e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c803fu, 5u, 0xffb712f4e8ull, 0x0ull);
    {   /* 009c803f CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8044u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c8044u);
    s3_instruction(c, 0x009c8044u, 3u, 0xd845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffd8u)));  /* 009c8044 FLD double ptr [EBP + -0x28] */
    s3_instruction(c, 0x009c8047u, 3u, 0x10c483ull, 0x0ull);
    {   /* 009c8047 ADD ESP,0x10 */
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
    s3_instruction(c, 0x009c804au, 5u, 0x99fc9e8ull, 0x0ull);
    {   /* 009c804a CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c804fu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c804fu);
    s3_instruction(c, 0x009c804fu, 1u, 0x50ull, 0x0ull);
    {   /* 009c804f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8050u, 5u, 0x99fc3e8ull, 0x0ull);
    {   /* 009c8050 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8055u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c8055u);
    s3_instruction(c, 0x009c8055u, 1u, 0x50ull, 0x0ull);
    {   /* 009c8055 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8056u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 009c8056 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009c8059u, 1u, 0x50ull, 0x0ull);
    {   /* 009c8059 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c805au, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 009c805a CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x9c8060u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c8060u);
    s3_instruction(c, 0x009c8060u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 009c8060 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x009c8063u, 3u, 0x4738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x4u);  /* 009c8063 LEA ESI,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x009c8066u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c8066 MOV ECX,ESI */
    s3_instruction(c, 0x009c8068u, 3u, 0x1050ffull, 0x0ull);
    {   /* 009c8068 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c806bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c806bu);
    s3_instruction(c, 0x009c806bu, 3u, 0x470ffull, 0x0ull);
    {   /* 009c806b PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c806eu, 2u, 0x30ffull, 0x0ull);
    {   /* 009c806e PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8070u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 009c8070 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009c8073u, 1u, 0x50ull, 0x0ull);
    {   /* 009c8073 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8074u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 009c8074 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x9c807au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c807au);
    s3_instruction(c, 0x009c807au, 2u, 0xc085ull, 0x0ull);
    {   /* 009c807a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c807cu, 6u, 0x89850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009c810b; }  /* 009c807c JNE 0x9c810b */
    s3_instruction(c, 0x009c8082u, 7u, 0x100000258bf83ull, 0x0ull);
    {   /* 009c8082 CMP dword ptr [EDI + 0x258],0x1 */
        uint32_t ad_ = (c->r[7] + 0x258u);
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
    s3_instruction(c, 0x009c8089u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c8090; }  /* 009c8089 JNE 0x9c8090 */
    s3_instruction(c, 0x009c808bu, 3u, 0xf04521ull, 0x0ull);
    {   /* 009c808b AND dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c808eu, 2u, 0x1bebull, 0x0ull);
    goto L_009c80ab;  /* 009c808e JMP 0x9c80ab */
L_009c8090: ;
    s3_instruction(c, 0x009c8090u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 009c8090 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x009c8094u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c80a0; }  /* 009c8094 JNE 0x9c80a0 */
    s3_instruction(c, 0x009c8096u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009c8096 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c809bu, 5u, 0x97d44e8ull, 0x0ull);
    {   /* 009c809b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c80a0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009c80a0u);
L_009c80a0: ;
    s3_instruction(c, 0x009c80a0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 009c80a0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009c80a3u, 5u, 0xffa5da6ee8ull, 0x0ull);
    {   /* 009c80a3 CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c80a8u);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x009c80a8u);
    s3_instruction(c, 0x009c80a8u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009c80a8 MOV dword ptr [EBP + -0x10],EAX */
L_009c80ab: ;
    s3_instruction(c, 0x009c80abu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009c80ab MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009c80adu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c80ad MOV ECX,ESI */
    s3_instruction(c, 0x009c80afu, 3u, 0x1050ffull, 0x0ull);
    {   /* 009c80af CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c80b2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c80b2u);
    s3_instruction(c, 0x009c80b2u, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 009c80b2 MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009c80b5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009c80b5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009c80b7u, 3u, 0xf05d03ull, 0x0ull);
    {   /* 009c80b7 ADD EBX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x009c80bau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c80ba MOV ECX,ESI */
    s3_instruction(c, 0x009c80bcu, 3u, 0x1050ffull, 0x0ull);
    {   /* 009c80bc CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c80bfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c80bfu);
    s3_instruction(c, 0x009c80bfu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009c80bf MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009c80c1u, 3u, 0xc4f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xcu));  /* 009c80c1 MOV ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x009c80c4u, 1u, 0x53ull, 0x0ull);
    {   /* 009c80c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c80c5u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 009c80c5 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x009c80c8u, 1u, 0x50ull, 0x0ull);
    {   /* 009c80c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c80c9u, 1u, 0x56ull, 0x0ull);
    {   /* 009c80c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c80cau, 3u, 0x4051ffull, 0x0ull);
    {   /* 009c80ca CALL dword ptr [ECX + 0x40] */
        uint32_t t_ = rd32((c->r[1] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c80cdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c80cdu);
    s3_instruction(c, 0x009c80cdu, 2u, 0xdb33ull, 0x0ull);
    {   /* 009c80cd XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c80cfu, 2u, 0xc33bull, 0x0ull);
    {   /* 009c80cf CMP EAX,EBX */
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
    s3_instruction(c, 0x009c80d1u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009c80df; }  /* 009c80d1 JGE 0x9c80df */
    s3_instruction(c, 0x009c80d3u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 009c80d3 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c80d8u, 1u, 0x56ull, 0x0ull);
    {   /* 009c80d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c80d9u, 1u, 0x50ull, 0x0ull);
    {   /* 009c80d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c80dau, 5u, 0x97d13e8ull, 0x0ull);
    {   /* 009c80da CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c80dfu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009c80dfu);
L_009c80df: ;
    s3_instruction(c, 0x009c80dfu, 2u, 0x46aull, 0x0ull);
    {   /* 009c80df PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c80e1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009c80e1 MOV ECX,EDI */
    s3_instruction(c, 0x009c80e3u, 5u, 0xffb66e2fe8ull, 0x0ull);
    {   /* 009c80e3 CALL 0x52ef17 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c80e8u);
        recomp_call(c, 0x52ef17u);
    }
    s3_verify_return(c, 0x009c80e8u);
    s3_instruction(c, 0x009c80e8u, 3u, 0x14478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x14u));  /* 009c80e8 MOV EAX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x009c80ebu, 2u, 0xc33bull, 0x0ull);
    {   /* 009c80eb CMP EAX,EBX */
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
    s3_instruction(c, 0x009c80edu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c80f4; }  /* 009c80ed JE 0x9c80f4 */
    s3_instruction(c, 0x009c80efu, 3u, 0xfc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffffcu);  /* 009c80ef LEA ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x009c80f2u, 2u, 0x2ebull, 0x0ull);
    goto L_009c80f6;  /* 009c80f2 JMP 0x9c80f6 */
L_009c80f4: ;
    s3_instruction(c, 0x009c80f4u, 2u, 0xc933ull, 0x0ull);
    {   /* 009c80f4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009c80f6: ;
    s3_instruction(c, 0x009c80f6u, 1u, 0x53ull, 0x0ull);
    {   /* 009c80f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c80f7u, 5u, 0xffddf08fe8ull, 0x0ull);
    {   /* 009c80f7 CALL 0x7a718b */
        c->r[4] -= 4; wr32(c->r[4], 0x9c80fcu);
        CALL_FN(007a718b);
    }
    s3_verify_return(c, 0x009c80fcu);
    s3_instruction(c, 0x009c80fcu, 6u, 0x2609f89ull, 0x0ull);
    wr32((c->r[7] + 0x260u), (uint32_t)(c->r[3]));  /* 009c80fc MOV dword ptr [EDI + 0x260],EBX */
    s3_instruction(c, 0x009c8102u, 6u, 0x25c9f89ull, 0x0ull);
    wr32((c->r[7] + 0x25cu), (uint32_t)(c->r[3]));  /* 009c8102 MOV dword ptr [EDI + 0x25c],EBX */
    s3_instruction(c, 0x009c8108u, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 009c8108 MOV EBX,dword ptr [EBP + -0x1c] */
L_009c810b: ;
    s3_instruction(c, 0x009c810bu, 6u, 0x258878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x258u));  /* 009c810b MOV EAX,dword ptr [EDI + 0x258] */
    s3_instruction(c, 0x009c8111u, 3u, 0x3f883ull, 0x0ull);
    {   /* 009c8111 CMP EAX,0x3 */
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
    s3_instruction(c, 0x009c8114u, 6u, 0x348840full, 0x0ull);
    if (c->eflags_zf) { goto L_009c8462; }  /* 009c8114 JE 0x9c8462 */
    s3_instruction(c, 0x009c811au, 3u, 0x4f883ull, 0x0ull);
    {   /* 009c811a CMP EAX,0x4 */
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
    s3_instruction(c, 0x009c811du, 6u, 0x33f840full, 0x0ull);
    if (c->eflags_zf) { goto L_009c8462; }  /* 009c811d JE 0x9c8462 */
    s3_instruction(c, 0x009c8123u, 3u, 0x1f883ull, 0x0ull);
    {   /* 009c8123 CMP EAX,0x1 */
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
    s3_instruction(c, 0x009c8126u, 6u, 0x38e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009c84ba; }  /* 009c8126 JNE 0x9c84ba */
    s3_instruction(c, 0x009c812cu, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 009c812c MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x009c812fu, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 009c812f LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x009c8132u, 3u, 0x1050ffull, 0x0ull);
    {   /* 009c8132 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c8135u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c8135u);
    s3_instruction(c, 0x009c8135u, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 009c8135 MOV EBX,dword ptr [EAX] */
    s3_instruction(c, 0x009c8137u, 3u, 0x3077ffull, 0x0ull);
    {   /* 009c8137 PUSH dword ptr [EDI + 0x30] */
        uint32_t v_ = rd32((c->r[7] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c813au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009c813a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009c813du, 3u, 0x20778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x20u);  /* 009c813d LEA ESI,dword ptr [EDI + 0x20] */
    s3_instruction(c, 0x009c8140u, 1u, 0x56ull, 0x0ull);
    {   /* 009c8140 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8141u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009c8141 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009c8144u, 5u, 0xffb711efe8ull, 0x0ull);
    {   /* 009c8144 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8149u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c8149u);
    s3_instruction(c, 0x009c8149u, 5u, 0x99ecae8ull, 0x0ull);
    {   /* 009c8149 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c814eu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c814eu);
    s3_instruction(c, 0x009c814eu, 3u, 0x2876ffull, 0x0ull);
    {   /* 009c814e PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8151u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 009c8151 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x009c8154u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009c8154 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009c8157u, 1u, 0x50ull, 0x0ull);
    {   /* 009c8157 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8158u, 5u, 0xffb711dbe8ull, 0x0ull);
    {   /* 009c8158 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c815du);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c815du);
    s3_instruction(c, 0x009c815du, 3u, 0x10c483ull, 0x0ull);
    {   /* 009c815d ADD ESP,0x10 */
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
    s3_instruction(c, 0x009c8160u, 5u, 0x99eb3e8ull, 0x0ull);
    {   /* 009c8160 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8165u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c8165u);
    s3_instruction(c, 0x009c8165u, 2u, 0xc933ull, 0x0ull);
    {   /* 009c8165 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c8167u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 009c8167 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x009c816au, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 009c816a MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009c816du, 2u, 0xd83bull, 0x0ull);
    {   /* 009c816d CMP EBX,EAX */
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
    s3_instruction(c, 0x009c816fu, 3u, 0xc19e0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((((c->eflags_zf || c->eflags_sf != c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 009c816f SETLE CL */
    s3_instruction(c, 0x009c8172u, 1u, 0x49ull, 0x0ull);
    {   /* 009c8172 DEC ECX */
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
    s3_instruction(c, 0x009c8173u, 3u, 0x2e183ull, 0x0ull);
    {   /* 009c8173 AND ECX,0x2 */
        uint32_t r_ = (c->r[1] & 0x2u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c8176u, 1u, 0x49ull, 0x0ull);
    {   /* 009c8176 DEC ECX */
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
    s3_instruction(c, 0x009c8177u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 009c8177 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x009c817au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009c817a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009c817du, 7u, 0x148b983ull, 0x0ull);
    {   /* 009c817d CMP dword ptr [ECX + 0x148],0x0 */
        uint32_t ad_ = (c->r[1] + 0x148u);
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
    s3_instruction(c, 0x009c8184u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c81b3; }  /* 009c8184 JE 0x9c81b3 */
    s3_instruction(c, 0x009c8186u, 3u, 0x484e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x48u);  /* 009c8186 LEA ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x009c8189u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009c8189 FLDZ */
    s3_instruction(c, 0x009c818bu, 1u, 0x51ull, 0x0ull);
    {   /* 009c818b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c818cu, 1u, 0x51ull, 0x0ull);
    {   /* 009c818c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c818du, 3u, 0x241cddull, 0x0ull);
    {   /* 009c818d FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c8190u, 5u, 0xffb71221e8ull, 0x0ull);
    {   /* 009c8190 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8195u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009c8195u);
    s3_instruction(c, 0x009c8195u, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 009c8195 LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x009c8198u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009c8198 FLDZ */
    s3_instruction(c, 0x009c819au, 1u, 0x51ull, 0x0ull);
    {   /* 009c819a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c819bu, 1u, 0x51ull, 0x0ull);
    {   /* 009c819b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c819cu, 3u, 0x241cddull, 0x0ull);
    {   /* 009c819c FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c819fu, 3u, 0x584689ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 009c819f MOV dword ptr [ESI + 0x58],EAX */
    s3_instruction(c, 0x009c81a2u, 5u, 0xffb7120fe8ull, 0x0ull);
    {   /* 009c81a2 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c81a7u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009c81a7u);
    s3_instruction(c, 0x009c81a7u, 4u, 0xf06583ull, 0x0ull);
    {   /* 009c81a7 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c81abu, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 009c81ab MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x009c81aeu, 5u, 0x283e9ull, 0x0ull);
    goto L_009c8436;  /* 009c81ae JMP 0x9c8436 */
L_009c81b3: ;
    s3_instruction(c, 0x009c81b3u, 6u, 0x2648f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x264u));  /* 009c81b3 MOV ECX,dword ptr [EDI + 0x264] */
    s3_instruction(c, 0x009c81b9u, 3u, 0x1148dull, 0x0ull);
    c->r[2] = (c->r[1] + c->r[0]);  /* 009c81b9 LEA EDX,dword ptr [ECX + EAX*0x1] */
    s3_instruction(c, 0x009c81bcu, 2u, 0xda3bull, 0x0ull);
    {   /* 009c81bc CMP EBX,EDX */
        uint32_t a_ = c->r[3], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c81beu, 2u, 0x437eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009c8203; }  /* 009c81be JLE 0x9c8203 */
    s3_instruction(c, 0x009c81c0u, 3u, 0x1076ffull, 0x0ull);
    {   /* 009c81c0 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c81c3u, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 009c81c3 MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x009c81cau, 1u, 0x56ull, 0x0ull);
    {   /* 009c81ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c81cbu, 5u, 0xffb71168e8ull, 0x0ull);
    {   /* 009c81cb CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c81d0u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c81d0u);
    s3_instruction(c, 0x009c81d0u, 1u, 0x59ull, 0x0ull);
    {   /* 009c81d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c81d1u, 1u, 0x59ull, 0x0ull);
    {   /* 009c81d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c81d2u, 5u, 0x99e41e8ull, 0x0ull);
    {   /* 009c81d2 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c81d7u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c81d7u);
    s3_instruction(c, 0x009c81d7u, 6u, 0x2649f2bull, 0x0ull);
    {   /* 009c81d7 SUB EBX,dword ptr [EDI + 0x264] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[7] + 0x264u));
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
    s3_instruction(c, 0x009c81ddu, 3u, 0x7c083ull, 0x0ull);
    {   /* 009c81dd ADD EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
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
    s3_instruction(c, 0x009c81e0u, 2u, 0xd83bull, 0x0ull);
    {   /* 009c81e0 CMP EBX,EAX */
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
    s3_instruction(c, 0x009c81e2u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 009c81e2 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x009c81e5u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009c81ea; }  /* 009c81e5 JL 0x9c81ea */
    s3_instruction(c, 0x009c81e7u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009c81e7 MOV dword ptr [EBP + -0x14],EAX */
L_009c81ea: ;
    s3_instruction(c, 0x009c81eau, 3u, 0xec45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffecu)));  /* 009c81ea FILD dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009c81edu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c81ed MOV ECX,ESI */
    s3_instruction(c, 0x009c81efu, 1u, 0x51ull, 0x0ull);
    {   /* 009c81ef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c81f0u, 1u, 0x51ull, 0x0ull);
    {   /* 009c81f0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c81f1u, 3u, 0x241cddull, 0x0ull);
    {   /* 009c81f1 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c81f4u, 5u, 0xffb711bde8ull, 0x0ull);
    {   /* 009c81f4 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c81f9u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009c81f9u);
    s3_instruction(c, 0x009c81f9u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 009c81f9 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x009c81fcu, 2u, 0xe8d9ull, 0x0ull);
    fpush(c, 1.0);  /* 009c81fc FLD1 */
    s3_instruction(c, 0x009c81feu, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 009c81fe LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x009c8201u, 2u, 0x51ebull, 0x0ull);
    goto L_009c8254;  /* 009c8201 JMP 0x9c8254 */
L_009c8203: ;
    s3_instruction(c, 0x009c8203u, 2u, 0xc12bull, 0x0ull);
    {   /* 009c8203 SUB EAX,ECX */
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
    s3_instruction(c, 0x009c8205u, 2u, 0xd83bull, 0x0ull);
    {   /* 009c8205 CMP EBX,EAX */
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
    s3_instruction(c, 0x009c8207u, 2u, 0x467dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009c824f; }  /* 009c8207 JGE 0x9c824f */
    s3_instruction(c, 0x009c8209u, 3u, 0x1076ffull, 0x0ull);
    {   /* 009c8209 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c820cu, 4u, 0xfff04d83ull, 0x0ull);
    {   /* 009c820c OR dword ptr [EBP + -0x10],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c8210u, 1u, 0x56ull, 0x0ull);
    {   /* 009c8210 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8211u, 5u, 0xffb71122e8ull, 0x0ull);
    {   /* 009c8211 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8216u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c8216u);
    s3_instruction(c, 0x009c8216u, 1u, 0x59ull, 0x0ull);
    {   /* 009c8216 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c8217u, 1u, 0x59ull, 0x0ull);
    {   /* 009c8217 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c8218u, 5u, 0x99dfbe8ull, 0x0ull);
    {   /* 009c8218 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c821du);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c821du);
    s3_instruction(c, 0x009c821du, 6u, 0x2648f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x264u));  /* 009c821d MOV ECX,dword ptr [EDI + 0x264] */
    s3_instruction(c, 0x009c8223u, 2u, 0xcb03ull, 0x0ull);
    {   /* 009c8223 ADD ECX,EBX */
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
    s3_instruction(c, 0x009c8225u, 3u, 0x7e883ull, 0x0ull);
    {   /* 009c8225 SUB EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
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
    s3_instruction(c, 0x009c8228u, 2u, 0xc13bull, 0x0ull);
    {   /* 009c8228 CMP EAX,ECX */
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
    s3_instruction(c, 0x009c822au, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 009c822a MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x009c822du, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009c8232; }  /* 009c822d JL 0x9c8232 */
    s3_instruction(c, 0x009c822fu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009c822f MOV dword ptr [EBP + -0x14],EAX */
L_009c8232: ;
    s3_instruction(c, 0x009c8232u, 3u, 0xec45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffecu)));  /* 009c8232 FILD dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009c8235u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c8235 MOV ECX,ESI */
    s3_instruction(c, 0x009c8237u, 1u, 0x51ull, 0x0ull);
    {   /* 009c8237 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8238u, 1u, 0x51ull, 0x0ull);
    {   /* 009c8238 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8239u, 3u, 0x241cddull, 0x0ull);
    {   /* 009c8239 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c823cu, 5u, 0xffb71175e8ull, 0x0ull);
    {   /* 009c823c CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8241u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009c8241u);
    s3_instruction(c, 0x009c8241u, 6u, 0xb3e4b805ddull, 0x0ull);
    fpush(c, rdf64(0xb3e4b8u));  /* 009c8241 FLD double ptr [0xb3e4b8] */
    s3_instruction(c, 0x009c8247u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 009c8247 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x009c824au, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 009c824a LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x009c824du, 2u, 0x5ebull, 0x0ull);
    goto L_009c8254;  /* 009c824d JMP 0x9c8254 */
L_009c824f: ;
    s3_instruction(c, 0x009c824fu, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 009c824f LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x009c8252u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009c8252 FLDZ */
L_009c8254: ;
    s3_instruction(c, 0x009c8254u, 1u, 0x51ull, 0x0ull);
    {   /* 009c8254 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8255u, 1u, 0x51ull, 0x0ull);
    {   /* 009c8255 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8256u, 3u, 0x241cddull, 0x0ull);
    {   /* 009c8256 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c8259u, 5u, 0xffb71158e8ull, 0x0ull);
    {   /* 009c8259 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c825eu);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009c825eu);
    s3_instruction(c, 0x009c825eu, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 009c825e MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x009c8261u, 7u, 0x25cbf83ull, 0x0ull);
    {   /* 009c8261 CMP dword ptr [EDI + 0x25c],0x0 */
        uint32_t ad_ = (c->r[7] + 0x25cu);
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
    s3_instruction(c, 0x009c8268u, 2u, 0x4a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c82b4; }  /* 009c8268 JNE 0x9c82b4 */
    s3_instruction(c, 0x009c826au, 3u, 0x2876ffull, 0x0ull);
    {   /* 009c826a PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c826du, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009c826d LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009c8270u, 1u, 0x50ull, 0x0ull);
    {   /* 009c8270 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8271u, 5u, 0xffb710c2e8ull, 0x0ull);
    {   /* 009c8271 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8276u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c8276u);
    s3_instruction(c, 0x009c8276u, 5u, 0x99d9de8ull, 0x0ull);
    {   /* 009c8276 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c827bu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c827bu);
    s3_instruction(c, 0x009c827bu, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 009c827b MOV EBX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009c827eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009c827e MOV ECX,EBX */
    s3_instruction(c, 0x009c8280u, 2u, 0xc82bull, 0x0ull);
    {   /* 009c8280 SUB ECX,EAX */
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
    s3_instruction(c, 0x009c8282u, 1u, 0x51ull, 0x0ull);
    {   /* 009c8282 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8283u, 5u, 0x997abe8ull, 0x0ull);
    {   /* 009c8283 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8288u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009c8288u);
    s3_instruction(c, 0x009c8288u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009c8288 ADD ESP,0xc */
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
    s3_instruction(c, 0x009c828bu, 3u, 0x14f883ull, 0x0ull);
    {   /* 009c828b CMP EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c828eu, 2u, 0x277eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009c82b7; }  /* 009c828e JLE 0x9c82b7 */
    s3_instruction(c, 0x009c8290u, 6u, 0x26087ffull, 0x0ull);
    {   /* 009c8290 INC dword ptr [EDI + 0x260] */
        uint32_t ad_ = (c->r[7] + 0x260u);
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
    s3_instruction(c, 0x009c8296u, 7u, 0x1e00000260bf83ull, 0x0ull);
    {   /* 009c8296 CMP dword ptr [EDI + 0x260],0x1e */
        uint32_t ad_ = (c->r[7] + 0x260u);
        uint32_t a_ = rd32(ad_), b_ = 0x1eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c829du, 6u, 0x260878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x260u);  /* 009c829d LEA EAX,dword ptr [EDI + 0x260] */
    s3_instruction(c, 0x009c82a3u, 2u, 0x197cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009c82be; }  /* 009c82a3 JL 0x9c82be */
    s3_instruction(c, 0x009c82a5u, 3u, 0x2083ull, 0x0ull);
    {   /* 009c82a5 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c82a8u, 10u, 0x10000025c87c7ull, 0x0ull);
    wr32((c->r[7] + 0x25cu), (uint32_t)(0x1u));  /* 009c82a8 MOV dword ptr [EDI + 0x25c],0x1 */
    s3_instruction(c, 0x009c82b2u, 2u, 0xaebull, 0x0ull);
    goto L_009c82be;  /* 009c82b2 JMP 0x9c82be */
L_009c82b4: ;
    s3_instruction(c, 0x009c82b4u, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 009c82b4 MOV EBX,dword ptr [EBP + -0x1c] */
L_009c82b7: ;
    s3_instruction(c, 0x009c82b7u, 7u, 0x260a783ull, 0x0ull);
    {   /* 009c82b7 AND dword ptr [EDI + 0x260],0x0 */
        uint32_t ad_ = (c->r[7] + 0x260u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009c82be: ;
    s3_instruction(c, 0x009c82beu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 009c82be MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009c82c1u, 2u, 0xd93bull, 0x0ull);
    {   /* 009c82c1 CMP EBX,ECX */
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
    s3_instruction(c, 0x009c82c3u, 6u, 0xad8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009c8376; }  /* 009c82c3 JL 0x9c8376 */
    s3_instruction(c, 0x009c82c9u, 6u, 0x25c878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x25cu));  /* 009c82c9 MOV EAX,dword ptr [EDI + 0x25c] */
    s3_instruction(c, 0x009c82cfu, 2u, 0xc085ull, 0x0ull);
    {   /* 009c82cf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c82d1u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c82e0; }  /* 009c82d1 JNE 0x9c82e0 */
    s3_instruction(c, 0x009c82d3u, 3u, 0x64518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x64u);  /* 009c82d3 LEA EDX,dword ptr [ECX + 0x64] */
    s3_instruction(c, 0x009c82d6u, 2u, 0xda3bull, 0x0ull);
    {   /* 009c82d6 CMP EBX,EDX */
        uint32_t a_ = c->r[3], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c82d8u, 6u, 0x908e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009c836e; }  /* 009c82d8 JLE 0x9c836e */
    s3_instruction(c, 0x009c82deu, 2u, 0xc085ull, 0x0ull);
    {   /* 009c82de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009c82e0: ;
    s3_instruction(c, 0x009c82e0u, 2u, 0x1b7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009c82fd; }  /* 009c82e0 JGE 0x9c82fd */
    s3_instruction(c, 0x009c82e2u, 3u, 0x2876ffull, 0x0ull);
    {   /* 009c82e2 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c82e5u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009c82e5 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009c82e8u, 1u, 0x50ull, 0x0ull);
    {   /* 009c82e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c82e9u, 5u, 0xffb7104ae8ull, 0x0ull);
    {   /* 009c82e9 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c82eeu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c82eeu);
    s3_instruction(c, 0x009c82eeu, 1u, 0x59ull, 0x0ull);
    {   /* 009c82ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c82efu, 1u, 0x59ull, 0x0ull);
    {   /* 009c82ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c82f0u, 5u, 0x99d23e8ull, 0x0ull);
    {   /* 009c82f0 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c82f5u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c82f5u);
    s3_instruction(c, 0x009c82f5u, 2u, 0xc33bull, 0x0ull);
    {   /* 009c82f5 CMP EAX,EBX */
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
    s3_instruction(c, 0x009c82f7u, 6u, 0xa9840full, 0x0ull);
    if (c->eflags_zf) { goto L_009c83a6; }  /* 009c82f7 JE 0x9c83a6 */
L_009c82fd: ;
    s3_instruction(c, 0x009c82fdu, 3u, 0x2876ffull, 0x0ull);
    {   /* 009c82fd PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8300u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009c8300 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009c8303u, 1u, 0x50ull, 0x0ull);
    {   /* 009c8303 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8304u, 5u, 0xffb7102fe8ull, 0x0ull);
    {   /* 009c8304 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8309u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c8309u);
    s3_instruction(c, 0x009c8309u, 1u, 0x59ull, 0x0ull);
    {   /* 009c8309 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c830au, 1u, 0x59ull, 0x0ull);
    {   /* 009c830a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c830bu, 5u, 0x99d08e8ull, 0x0ull);
    {   /* 009c830b CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8310u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c8310u);
    s3_instruction(c, 0x009c8310u, 3u, 0x7c083ull, 0x0ull);
    {   /* 009c8310 ADD EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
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
    s3_instruction(c, 0x009c8313u, 2u, 0xd83bull, 0x0ull);
    {   /* 009c8313 CMP EBX,EAX */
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
    s3_instruction(c, 0x009c8315u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 009c8315 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x009c8318u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009c831d; }  /* 009c8318 JL 0x9c831d */
    s3_instruction(c, 0x009c831au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009c831a MOV dword ptr [EBP + -0x14],EAX */
L_009c831d: ;
    s3_instruction(c, 0x009c831du, 3u, 0xec45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffecu)));  /* 009c831d FILD dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009c8320u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 009c8320 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009c8323u, 1u, 0x51ull, 0x0ull);
    {   /* 009c8323 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8324u, 1u, 0x51ull, 0x0ull);
    {   /* 009c8324 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8325u, 3u, 0x241cddull, 0x0ull);
    {   /* 009c8325 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c8328u, 5u, 0xffb71089e8ull, 0x0ull);
    {   /* 009c8328 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c832du);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009c832du);
    s3_instruction(c, 0x009c832du, 1u, 0x50ull, 0x0ull);
    {   /* 009c832d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c832eu, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 009c832e MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x009c8331u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009c8331 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009c8334u, 1u, 0x50ull, 0x0ull);
    {   /* 009c8334 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8335u, 5u, 0xffb70ffee8ull, 0x0ull);
    {   /* 009c8335 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c833au);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c833au);
    s3_instruction(c, 0x009c833au, 3u, 0xe445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffe4u)));  /* 009c833a FILD dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009c833du, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 009c833d FLD ST1 */
    s3_instruction(c, 0x009c833fu, 1u, 0x59ull, 0x0ull);
    {   /* 009c833f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c8340u, 1u, 0x59ull, 0x0ull);
    {   /* 009c8340 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c8341u, 2u, 0xd9deull, 0x0ull);
    {   /* 009c8341 FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009c8343u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c8343 FNSTSW AX */
    s3_instruction(c, 0x009c8345u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009c8345 FSTP ST0 */
    s3_instruction(c, 0x009c8347u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c8347 SAHF */
    s3_instruction(c, 0x009c8348u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c8351; }  /* 009c8348 JNE 0x9c8351 */
    s3_instruction(c, 0x009c834au, 7u, 0xff0000025c8f83ull, 0x0ull);
    {   /* 009c834a OR dword ptr [EDI + 0x25c],0xffffffff */
        uint32_t ad_ = (c->r[7] + 0x25cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009c8351: ;
    s3_instruction(c, 0x009c8351u, 7u, 0x25cbf83ull, 0x0ull);
    {   /* 009c8351 CMP dword ptr [EDI + 0x25c],0x0 */
        uint32_t ad_ = (c->r[7] + 0x25cu);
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
    s3_instruction(c, 0x009c8358u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c8364; }  /* 009c8358 JNE 0x9c8364 */
    s3_instruction(c, 0x009c835au, 10u, 0x10000025c87c7ull, 0x0ull);
    wr32((c->r[7] + 0x25cu), (uint32_t)(0x1u));  /* 009c835a MOV dword ptr [EDI + 0x25c],0x1 */
L_009c8364: ;
    s3_instruction(c, 0x009c8364u, 3u, 0x484e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x48u);  /* 009c8364 LEA ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x009c8367u, 2u, 0xe8d9ull, 0x0ull);
    fpush(c, 1.0);  /* 009c8367 FLD1 */
    s3_instruction(c, 0x009c8369u, 5u, 0xbbe9ull, 0x0ull);
    goto L_009c8429;  /* 009c8369 JMP 0x9c8429 */
L_009c836e: ;
    s3_instruction(c, 0x009c836eu, 2u, 0xd93bull, 0x0ull);
    {   /* 009c836e CMP EBX,ECX */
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
    s3_instruction(c, 0x009c8370u, 6u, 0xae8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009c8424; }  /* 009c8370 JG 0x9c8424 */
L_009c8376: ;
    s3_instruction(c, 0x009c8376u, 6u, 0x25c878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x25cu));  /* 009c8376 MOV EAX,dword ptr [EDI + 0x25c] */
    s3_instruction(c, 0x009c837cu, 2u, 0xc085ull, 0x0ull);
    {   /* 009c837c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c837eu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c838d; }  /* 009c837e JNE 0x9c838d */
    s3_instruction(c, 0x009c8380u, 3u, 0x9cc183ull, 0x0ull);
    {   /* 009c8380 ADD ECX,-0x64 */
        uint32_t a_ = c->r[1], b_ = 0xffffff9cu;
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
    s3_instruction(c, 0x009c8383u, 2u, 0xd93bull, 0x0ull);
    {   /* 009c8383 CMP EBX,ECX */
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
    s3_instruction(c, 0x009c8385u, 6u, 0x998d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009c8424; }  /* 009c8385 JGE 0x9c8424 */
    s3_instruction(c, 0x009c838bu, 2u, 0xc085ull, 0x0ull);
    {   /* 009c838b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009c838d: ;
    s3_instruction(c, 0x009c838du, 2u, 0x237dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009c83b2; }  /* 009c838d JGE 0x9c83b2 */
    s3_instruction(c, 0x009c838fu, 3u, 0x2876ffull, 0x0ull);
    {   /* 009c838f PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8392u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009c8392 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009c8395u, 1u, 0x50ull, 0x0ull);
    {   /* 009c8395 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8396u, 5u, 0xffb70f9de8ull, 0x0ull);
    {   /* 009c8396 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c839bu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c839bu);
    s3_instruction(c, 0x009c839bu, 1u, 0x59ull, 0x0ull);
    {   /* 009c839b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c839cu, 1u, 0x59ull, 0x0ull);
    {   /* 009c839c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c839du, 5u, 0x99c76e8ull, 0x0ull);
    {   /* 009c839d CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c83a2u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c83a2u);
    s3_instruction(c, 0x009c83a2u, 2u, 0xc33bull, 0x0ull);
    {   /* 009c83a2 CMP EAX,EBX */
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
    s3_instruction(c, 0x009c83a4u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c83b2; }  /* 009c83a4 JNE 0x9c83b2 */
L_009c83a6: ;
    s3_instruction(c, 0x009c83a6u, 7u, 0x25ca783ull, 0x0ull);
    {   /* 009c83a6 AND dword ptr [EDI + 0x25c],0x0 */
        uint32_t ad_ = (c->r[7] + 0x25cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c83adu, 5u, 0x84e9ull, 0x0ull);
    goto L_009c8436;  /* 009c83ad JMP 0x9c8436 */
L_009c83b2: ;
    s3_instruction(c, 0x009c83b2u, 3u, 0x2876ffull, 0x0ull);
    {   /* 009c83b2 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c83b5u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009c83b5 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009c83b8u, 1u, 0x50ull, 0x0ull);
    {   /* 009c83b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c83b9u, 5u, 0xffb70f7ae8ull, 0x0ull);
    {   /* 009c83b9 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c83beu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c83beu);
    s3_instruction(c, 0x009c83beu, 1u, 0x59ull, 0x0ull);
    {   /* 009c83be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c83bfu, 1u, 0x59ull, 0x0ull);
    {   /* 009c83bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c83c0u, 5u, 0x99c53e8ull, 0x0ull);
    {   /* 009c83c0 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c83c5u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c83c5u);
    s3_instruction(c, 0x009c83c5u, 3u, 0x7e883ull, 0x0ull);
    {   /* 009c83c5 SUB EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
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
    s3_instruction(c, 0x009c83c8u, 2u, 0xc33bull, 0x0ull);
    {   /* 009c83c8 CMP EAX,EBX */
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
    s3_instruction(c, 0x009c83cau, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 009c83ca MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x009c83cdu, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009c83d2; }  /* 009c83cd JL 0x9c83d2 */
    s3_instruction(c, 0x009c83cfu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009c83cf MOV dword ptr [EBP + -0x14],EAX */
L_009c83d2: ;
    s3_instruction(c, 0x009c83d2u, 3u, 0xec45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffecu)));  /* 009c83d2 FILD dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009c83d5u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 009c83d5 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009c83d8u, 1u, 0x51ull, 0x0ull);
    {   /* 009c83d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c83d9u, 1u, 0x51ull, 0x0ull);
    {   /* 009c83d9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c83dau, 3u, 0x241cddull, 0x0ull);
    {   /* 009c83da FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c83ddu, 5u, 0xffb70fd4e8ull, 0x0ull);
    {   /* 009c83dd CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c83e2u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009c83e2u);
    s3_instruction(c, 0x009c83e2u, 1u, 0x50ull, 0x0ull);
    {   /* 009c83e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c83e3u, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 009c83e3 MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x009c83e6u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009c83e6 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009c83e9u, 1u, 0x50ull, 0x0ull);
    {   /* 009c83e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c83eau, 5u, 0xffb70f49e8ull, 0x0ull);
    {   /* 009c83ea CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c83efu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c83efu);
    s3_instruction(c, 0x009c83efu, 3u, 0xe445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffe4u)));  /* 009c83ef FILD dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009c83f2u, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 009c83f2 FLD ST1 */
    s3_instruction(c, 0x009c83f4u, 1u, 0x59ull, 0x0ull);
    {   /* 009c83f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c83f5u, 1u, 0x59ull, 0x0ull);
    {   /* 009c83f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c83f6u, 2u, 0xd9deull, 0x0ull);
    {   /* 009c83f6 FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009c83f8u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c83f8 FNSTSW AX */
    s3_instruction(c, 0x009c83fau, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009c83fa FSTP ST0 */
    s3_instruction(c, 0x009c83fcu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c83fc SAHF */
    s3_instruction(c, 0x009c83fdu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c8406; }  /* 009c83fd JNE 0x9c8406 */
    s3_instruction(c, 0x009c83ffu, 7u, 0xff0000025c8f83ull, 0x0ull);
    {   /* 009c83ff OR dword ptr [EDI + 0x25c],0xffffffff */
        uint32_t ad_ = (c->r[7] + 0x25cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009c8406: ;
    s3_instruction(c, 0x009c8406u, 7u, 0x25cbf83ull, 0x0ull);
    {   /* 009c8406 CMP dword ptr [EDI + 0x25c],0x0 */
        uint32_t ad_ = (c->r[7] + 0x25cu);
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
    s3_instruction(c, 0x009c840du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c8419; }  /* 009c840d JNE 0x9c8419 */
    s3_instruction(c, 0x009c840fu, 10u, 0x10000025c87c7ull, 0x0ull);
    wr32((c->r[7] + 0x25cu), (uint32_t)(0x1u));  /* 009c840f MOV dword ptr [EDI + 0x25c],0x1 */
L_009c8419: ;
    s3_instruction(c, 0x009c8419u, 6u, 0xb3e4b805ddull, 0x0ull);
    fpush(c, rdf64(0xb3e4b8u));  /* 009c8419 FLD double ptr [0xb3e4b8] */
    s3_instruction(c, 0x009c841fu, 3u, 0x484e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x48u);  /* 009c841f LEA ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x009c8422u, 2u, 0x5ebull, 0x0ull);
    goto L_009c8429;  /* 009c8422 JMP 0x9c8429 */
L_009c8424: ;
    s3_instruction(c, 0x009c8424u, 3u, 0x484e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x48u);  /* 009c8424 LEA ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x009c8427u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009c8427 FLDZ */
L_009c8429: ;
    s3_instruction(c, 0x009c8429u, 1u, 0x51ull, 0x0ull);
    {   /* 009c8429 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c842au, 1u, 0x51ull, 0x0ull);
    {   /* 009c842a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c842bu, 3u, 0x241cddull, 0x0ull);
    {   /* 009c842b FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c842eu, 5u, 0xffb70f83e8ull, 0x0ull);
    {   /* 009c842e CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8433u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009c8433u);
    s3_instruction(c, 0x009c8433u, 3u, 0x584689ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 009c8433 MOV dword ptr [ESI + 0x58],EAX */
L_009c8436: ;
    s3_instruction(c, 0x009c8436u, 3u, 0x4076ffull, 0x0ull);
    {   /* 009c8436 PUSH dword ptr [ESI + 0x40] */
        uint32_t v_ = rd32((c->r[6] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8439u, 3u, 0x30c683ull, 0x0ull);
    {   /* 009c8439 ADD ESI,0x30 */
        uint32_t a_ = c->r[6], b_ = 0x30u;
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
    s3_instruction(c, 0x009c843cu, 1u, 0x56ull, 0x0ull);
    {   /* 009c843c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c843du, 5u, 0xffb70ef6e8ull, 0x0ull);
    {   /* 009c843d CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8442u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c8442u);
    s3_instruction(c, 0x009c8442u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009c8442 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009c8448u, 1u, 0x59ull, 0x0ull);
    {   /* 009c8448 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c8449u, 1u, 0x59ull, 0x0ull);
    {   /* 009c8449 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c844au, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c844a FNSTSW AX */
    s3_instruction(c, 0x009c844cu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c844c SAHF */
    s3_instruction(c, 0x009c844du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c8454; }  /* 009c844d JE 0x9c8454 */
    s3_instruction(c, 0x009c844fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009c844f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009c8452u, 2u, 0x2ebull, 0x0ull);
    goto L_009c8456;  /* 009c8452 JMP 0x9c8456 */
L_009c8454: ;
    s3_instruction(c, 0x009c8454u, 2u, 0xc033ull, 0x0ull);
    {   /* 009c8454 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009c8456: ;
    s3_instruction(c, 0x009c8456u, 2u, 0x6aull, 0x0ull);
    {   /* 009c8456 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8458u, 1u, 0x50ull, 0x0ull);
    {   /* 009c8458 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8459u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009c8459 MOV ECX,EDI */
    s3_instruction(c, 0x009c845bu, 5u, 0xfffef6eae8ull, 0x0ull);
    {   /* 009c845b CALL 0x9b7b4a */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8460u);
        CALL_FN(009b7b4a);
    }
    s3_verify_return(c, 0x009c8460u);
    s3_instruction(c, 0x009c8460u, 2u, 0x58ebull, 0x0ull);
    goto L_009c84ba;  /* 009c8460 JMP 0x9c84ba */
L_009c8462: ;
    s3_instruction(c, 0x009c8462u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009c8462 MOV ECX,EDI */
    s3_instruction(c, 0x009c8464u, 5u, 0x115e8ull, 0x0ull);
    {   /* 009c8464 CALL 0x9c857e */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8469u);
        CALL_FN(009c857e);
    }
    s3_verify_return(c, 0x009c8469u);
    s3_instruction(c, 0x009c8469u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009c8469 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009c846cu, 7u, 0x148b883ull, 0x0ull);
    {   /* 009c846c CMP dword ptr [EAX + 0x148],0x0 */
        uint32_t ad_ = (c->r[0] + 0x148u);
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
    s3_instruction(c, 0x009c8473u, 2u, 0x2175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c8496; }  /* 009c8473 JNE 0x9c8496 */
    s3_instruction(c, 0x009c8475u, 3u, 0x875ffull, 0x0ull);
    {   /* 009c8475 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8478u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009c8478 MOV ECX,EDI */
    s3_instruction(c, 0x009c847au, 5u, 0xfffe9551e8ull, 0x0ull);
    {   /* 009c847a CALL 0x9b19d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c847fu);
        CALL_FN(009b19d0);
    }
    s3_verify_return(c, 0x009c847fu);
    s3_instruction(c, 0x009c847fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009c847f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c8483u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009c8483 MOV ESI,EAX */
    s3_instruction(c, 0x009c8485u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 009c8485 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009c8488u, 2u, 0xc085ull, 0x0ull);
    {   /* 009c8488 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c848au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c8492; }  /* 009c848a JE 0x9c8492 */
    s3_instruction(c, 0x009c848cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009c848c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009c848eu, 1u, 0x50ull, 0x0ull);
    {   /* 009c848e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c848fu, 3u, 0x851ffull, 0x0ull);
    {   /* 009c848f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c8492u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c8492u);
L_009c8492: ;
    s3_instruction(c, 0x009c8492u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009c8492 MOV EAX,ESI */
    s3_instruction(c, 0x009c8494u, 2u, 0x42ebull, 0x0ull);
    goto L_009c84d8;  /* 009c8494 JMP 0x9c84d8 */
L_009c8496: ;
    s3_instruction(c, 0x009c8496u, 3u, 0x684f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x68u);  /* 009c8496 LEA ECX,dword ptr [EDI + 0x68] */
    s3_instruction(c, 0x009c8499u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009c8499 FLDZ */
    s3_instruction(c, 0x009c849bu, 1u, 0x51ull, 0x0ull);
    {   /* 009c849b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c849cu, 1u, 0x51ull, 0x0ull);
    {   /* 009c849c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c849du, 3u, 0x241cddull, 0x0ull);
    {   /* 009c849d FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c84a0u, 5u, 0xffb70f11e8ull, 0x0ull);
    {   /* 009c84a0 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c84a5u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009c84a5u);
    s3_instruction(c, 0x009c84a5u, 3u, 0x504f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x50u);  /* 009c84a5 LEA ECX,dword ptr [EDI + 0x50] */
    s3_instruction(c, 0x009c84a8u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009c84a8 FLDZ */
    s3_instruction(c, 0x009c84aau, 1u, 0x51ull, 0x0ull);
    {   /* 009c84aa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c84abu, 1u, 0x51ull, 0x0ull);
    {   /* 009c84ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c84acu, 3u, 0x241cddull, 0x0ull);
    {   /* 009c84ac FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c84afu, 3u, 0x784789ull, 0x0ull);
    wr32((c->r[7] + 0x78u), (uint32_t)(c->r[0]));  /* 009c84af MOV dword ptr [EDI + 0x78],EAX */
    s3_instruction(c, 0x009c84b2u, 5u, 0xffb70effe8ull, 0x0ull);
    {   /* 009c84b2 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c84b7u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009c84b7u);
    s3_instruction(c, 0x009c84b7u, 3u, 0x604789ull, 0x0ull);
    wr32((c->r[7] + 0x60u), (uint32_t)(c->r[0]));  /* 009c84b7 MOV dword ptr [EDI + 0x60],EAX */
L_009c84ba: ;
    s3_instruction(c, 0x009c84bau, 3u, 0x875ffull, 0x0ull);
    {   /* 009c84ba PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c84bdu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009c84bd MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009c84bfu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009c84bf MOV ECX,EDI */
    s3_instruction(c, 0x009c84c1u, 3u, 0x1850ffull, 0x0ull);
    {   /* 009c84c1 CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c84c4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c84c4u);
    s3_instruction(c, 0x009c84c4u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 009c84c4 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009c84c7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009c84c7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c84cbu, 2u, 0xc085ull, 0x0ull);
    {   /* 009c84cb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c84cdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c84d5; }  /* 009c84cd JE 0x9c84d5 */
    s3_instruction(c, 0x009c84cfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009c84cf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009c84d1u, 1u, 0x50ull, 0x0ull);
    {   /* 009c84d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c84d2u, 3u, 0x851ffull, 0x0ull);
    {   /* 009c84d2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c84d5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c84d5u);
L_009c84d5: ;
    s3_instruction(c, 0x009c84d5u, 2u, 0x16aull, 0x0ull);
    {   /* 009c84d5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c84d7u, 1u, 0x58ull, 0x0ull);
    {   /* 009c84d7 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_009c84d8: ;
    s3_instruction(c, 0x009c84d8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009c84d8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009c84dbu, 1u, 0x5full, 0x0ull);
    {   /* 009c84db POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009c84dcu, 1u, 0x5eull, 0x0ull);
    {   /* 009c84dc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009c84ddu, 1u, 0x5bull, 0x0ull);
    {   /* 009c84dd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009c84deu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009c84de MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009c84e5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009c84e5 LEAVE */
    s3_instruction(c, 0x009c84e6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009c84e6 RET 0x4 */
}
void fn_009c84e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c84e9u, 5u, 0xae5938b8ull, 0x0ull);
    c->r[0] = 0xae5938u;  /* 009c84e9 MOV EAX,0xae5938 */
    s3_instruction(c, 0x009c84eeu, 5u, 0x986a5e8ull, 0x0ull);
    {   /* 009c84ee CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c84f3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009c84f3u);
    s3_instruction(c, 0x009c84f3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009c84f3 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009c84f6u, 1u, 0x56ull, 0x0ull);
    {   /* 009c84f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c84f7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009c84f7 MOV ESI,ECX */
    s3_instruction(c, 0x009c84f9u, 6u, 0x258868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x258u));  /* 009c84f9 MOV EAX,dword ptr [ESI + 0x258] */
    s3_instruction(c, 0x009c84ffu, 3u, 0x3f883ull, 0x0ull);
    {   /* 009c84ff CMP EAX,0x3 */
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
    s3_instruction(c, 0x009c8502u, 1u, 0x57ull, 0x0ull);
    {   /* 009c8502 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8503u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c850e; }  /* 009c8503 JE 0x9c850e */
    s3_instruction(c, 0x009c8505u, 3u, 0x4f883ull, 0x0ull);
    {   /* 009c8505 CMP EAX,0x4 */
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
    s3_instruction(c, 0x009c8508u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c850e; }  /* 009c8508 JE 0x9c850e */
    s3_instruction(c, 0x009c850au, 2u, 0xc033ull, 0x0ull);
    {   /* 009c850a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c850cu, 2u, 0x3ebull, 0x0ull);
    goto L_009c8511;  /* 009c850c JMP 0x9c8511 */
L_009c850e: ;
    s3_instruction(c, 0x009c850eu, 2u, 0x16aull, 0x0ull);
    {   /* 009c850e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8510u, 1u, 0x58ull, 0x0ull);
    {   /* 009c8510 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_009c8511: ;
    s3_instruction(c, 0x009c8511u, 6u, 0x1acbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x1acu);  /* 009c8511 LEA EDI,dword ptr [ESI + 0x1ac] */
    s3_instruction(c, 0x009c8517u, 1u, 0x50ull, 0x0ull);
    {   /* 009c8517 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8518u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009c8518 MOV ECX,EDI */
    s3_instruction(c, 0x009c851au, 5u, 0xffcc2309e8ull, 0x0ull);
    {   /* 009c851a CALL 0x68a828 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c851fu);
        recomp_call(c, 0x68a828u);
    }
    s3_verify_return(c, 0x009c851fu);
    s3_instruction(c, 0x009c851fu, 2u, 0xc085ull, 0x0ull);
    {   /* 009c851f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c8521u, 2u, 0x4d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c8570; }  /* 009c8521 JE 0x9c8570 */
    s3_instruction(c, 0x009c8523u, 5u, 0xaf68ull, 0x0ull);
    {   /* 009c8523 PUSH 0xaf */
        uint32_t v_ = 0xafu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8528u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009c8528 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009c852bu, 5u, 0xffd2449ee8ull, 0x0ull);
    {   /* 009c852b CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8530u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x009c8530u);
    s3_instruction(c, 0x009c8530u, 6u, 0x248b6ffull, 0x0ull);
    {   /* 009c8530 PUSH dword ptr [ESI + 0x248] */
        uint32_t v_ = rd32((c->r[6] + 0x248u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8536u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009c8536 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c853au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009c853a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009c853du, 5u, 0xffa3e064e8ull, 0x0ull);
    {   /* 009c853d CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8542u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x009c8542u);
    s3_instruction(c, 0x009c8542u, 2u, 0x6aull, 0x0ull);
    {   /* 009c8542 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8544u, 2u, 0x6aull, 0x0ull);
    {   /* 009c8544 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8546u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009c8546 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009c8549u, 1u, 0x50ull, 0x0ull);
    {   /* 009c8549 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c854au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009c854a MOV ECX,EDI */
    s3_instruction(c, 0x009c854cu, 5u, 0xffcc233ce8ull, 0x0ull);
    {   /* 009c854c CALL 0x68a88d */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8551u);
        recomp_call(c, 0x68a88du);
    }
    s3_verify_return(c, 0x009c8551u);
    s3_instruction(c, 0x009c8551u, 2u, 0xc085ull, 0x0ull);
    {   /* 009c8551 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c8553u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c8564; }  /* 009c8553 JNE 0x9c8564 */
    s3_instruction(c, 0x009c8555u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 009c8555 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x009c855bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009c855b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009c855eu, 1u, 0x50ull, 0x0ull);
    {   /* 009c855e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c855fu, 5u, 0xffacde17e8ull, 0x0ull);
    {   /* 009c855f CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8564u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x009c8564u);
L_009c8564: ;
    s3_instruction(c, 0x009c8564u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009c8564 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c8568u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009c8568 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009c856bu, 5u, 0xffa60781e8ull, 0x0ull);
    {   /* 009c856b CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8570u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x009c8570u);
L_009c8570: ;
    s3_instruction(c, 0x009c8570u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009c8570 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009c8573u, 1u, 0x5full, 0x0ull);
    {   /* 009c8573 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009c8574u, 1u, 0x5eull, 0x0ull);
    {   /* 009c8574 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009c8575u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009c8575 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009c857cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009c857c LEAVE */
    s3_instruction(c, 0x009c857du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009c857d RET */
}
void fn_009c857e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c857eu, 1u, 0x55ull, 0x0ull);
    {   /* 009c857e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c857fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009c857f MOV EBP,ESP */
    s3_instruction(c, 0x009c8581u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 009c8581 SUB ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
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
    s3_instruction(c, 0x009c8584u, 1u, 0x53ull, 0x0ull);
    {   /* 009c8584 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8585u, 1u, 0x56ull, 0x0ull);
    {   /* 009c8585 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8586u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009c8586 MOV ESI,ECX */
    s3_instruction(c, 0x009c8588u, 7u, 0x400000258be83ull, 0x0ull);
    {   /* 009c8588 CMP dword ptr [ESI + 0x258],0x4 */
        uint32_t ad_ = (c->r[6] + 0x258u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c858fu, 1u, 0x57ull, 0x0ull);
    {   /* 009c858f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8590u, 6u, 0x1b5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009c874b; }  /* 009c8590 JNE 0x9c874b */
    s3_instruction(c, 0x009c8596u, 2u, 0xc033ull, 0x0ull);
    {   /* 009c8596 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c8598u, 6u, 0x2708639ull, 0x0ull);
    {   /* 009c8598 CMP dword ptr [ESI + 0x270],EAX */
        uint32_t ad_ = (c->r[6] + 0x270u);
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
    s3_instruction(c, 0x009c859eu, 6u, 0x12a840full, 0x0ull);
    if (c->eflags_zf) { goto L_009c86ce; }  /* 009c859e JE 0x9c86ce */
    s3_instruction(c, 0x009c85a4u, 3u, 0x3076ffull, 0x0ull);
    {   /* 009c85a4 PUSH dword ptr [ESI + 0x30] */
        uint32_t v_ = rd32((c->r[6] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c85a7u, 3u, 0x207e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x20u);  /* 009c85a7 LEA EDI,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x009c85aau, 1u, 0x57ull, 0x0ull);
    {   /* 009c85aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c85abu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009c85ab MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009c85aeu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 009c85ae MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x009c85b1u, 5u, 0xffb70d82e8ull, 0x0ull);
    {   /* 009c85b1 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c85b6u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c85b6u);
    s3_instruction(c, 0x009c85b6u, 6u, 0x26886dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[6] + 0x268u)));  /* 009c85b6 FILD dword ptr [ESI + 0x268] */
    s3_instruction(c, 0x009c85bcu, 2u, 0xe1d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 009c85bc FSUB ST1 */
    s3_instruction(c, 0x009c85beu, 5u, 0x99a55e8ull, 0x0ull);
    {   /* 009c85be CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c85c3u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c85c3u);
    s3_instruction(c, 0x009c85c3u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009c85c3 FSTP ST0 */
    s3_instruction(c, 0x009c85c5u, 1u, 0x50ull, 0x0ull);
    {   /* 009c85c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c85c6u, 5u, 0x99468e8ull, 0x0ull);
    {   /* 009c85c6 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c85cbu);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009c85cbu);
    s3_instruction(c, 0x009c85cbu, 3u, 0xcc483ull, 0x0ull);
    {   /* 009c85cb ADD ESP,0xc */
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
    s3_instruction(c, 0x009c85ceu, 2u, 0xa6aull, 0x0ull);
    {   /* 009c85ce PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c85d0u, 1u, 0x5bull, 0x0ull);
    {   /* 009c85d0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009c85d1u, 2u, 0xc33bull, 0x0ull);
    {   /* 009c85d1 CMP EAX,EBX */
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
    s3_instruction(c, 0x009c85d3u, 2u, 0x277cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009c85fc; }  /* 009c85d3 JL 0x9c85fc */
    s3_instruction(c, 0x009c85d5u, 3u, 0x1077ffull, 0x0ull);
    {   /* 009c85d5 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c85d8u, 1u, 0x57ull, 0x0ull);
    {   /* 009c85d8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c85d9u, 5u, 0xffb70d5ae8ull, 0x0ull);
    {   /* 009c85d9 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c85deu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c85deu);
    s3_instruction(c, 0x009c85deu, 6u, 0x26886dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[6] + 0x268u)));  /* 009c85de FILD dword ptr [ESI + 0x268] */
    s3_instruction(c, 0x009c85e4u, 1u, 0x59ull, 0x0ull);
    {   /* 009c85e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c85e5u, 1u, 0x59ull, 0x0ull);
    {   /* 009c85e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c85e6u, 2u, 0xd9d8ull, 0x0ull);
    {   /* 009c85e6 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    s3_instruction(c, 0x009c85e8u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c85e8 FNSTSW AX */
    s3_instruction(c, 0x009c85eau, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009c85ea FSTP ST0 */
    s3_instruction(c, 0x009c85ecu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c85ec SAHF */
    s3_instruction(c, 0x009c85edu, 2u, 0x673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009c85f5; }  /* 009c85ed JAE 0x9c85f5 */
    s3_instruction(c, 0x009c85efu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009c85ef OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c85f3u, 2u, 0x7ebull, 0x0ull);
    goto L_009c85fc;  /* 009c85f3 JMP 0x9c85fc */
L_009c85f5: ;
    s3_instruction(c, 0x009c85f5u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 009c85f5 MOV dword ptr [EBP + -0x4],0x1 */
L_009c85fc: ;
    s3_instruction(c, 0x009c85fcu, 3u, 0x2877ffull, 0x0ull);
    {   /* 009c85fc PUSH dword ptr [EDI + 0x28] */
        uint32_t v_ = rd32((c->r[7] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c85ffu, 3u, 0x18478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x18u);  /* 009c85ff LEA EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009c8602u, 1u, 0x50ull, 0x0ull);
    {   /* 009c8602 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8603u, 5u, 0xffb70d30e8ull, 0x0ull);
    {   /* 009c8603 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8608u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c8608u);
    s3_instruction(c, 0x009c8608u, 6u, 0x26c86dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[6] + 0x26cu)));  /* 009c8608 FILD dword ptr [ESI + 0x26c] */
    s3_instruction(c, 0x009c860eu, 2u, 0xe1d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 009c860e FSUB ST1 */
    s3_instruction(c, 0x009c8610u, 5u, 0x99a03e8ull, 0x0ull);
    {   /* 009c8610 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8615u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c8615u);
    s3_instruction(c, 0x009c8615u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009c8615 FSTP ST0 */
    s3_instruction(c, 0x009c8617u, 1u, 0x50ull, 0x0ull);
    {   /* 009c8617 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8618u, 5u, 0x99416e8ull, 0x0ull);
    {   /* 009c8618 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c861du);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009c861du);
    s3_instruction(c, 0x009c861du, 3u, 0xcc483ull, 0x0ull);
    {   /* 009c861d ADD ESP,0xc */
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
    s3_instruction(c, 0x009c8620u, 2u, 0xc33bull, 0x0ull);
    {   /* 009c8620 CMP EAX,EBX */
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
    s3_instruction(c, 0x009c8622u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009c862a; }  /* 009c8622 JGE 0x9c862a */
    s3_instruction(c, 0x009c8624u, 4u, 0xfff84d83ull, 0x0ull);
    {   /* 009c8624 OR dword ptr [EBP + -0x8],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c8628u, 2u, 0x24ebull, 0x0ull);
    goto L_009c864e;  /* 009c8628 JMP 0x9c864e */
L_009c862a: ;
    s3_instruction(c, 0x009c862au, 3u, 0x2877ffull, 0x0ull);
    {   /* 009c862a PUSH dword ptr [EDI + 0x28] */
        uint32_t v_ = rd32((c->r[7] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c862du, 3u, 0x18478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x18u);  /* 009c862d LEA EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009c8630u, 1u, 0x50ull, 0x0ull);
    {   /* 009c8630 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8631u, 5u, 0xffb70d02e8ull, 0x0ull);
    {   /* 009c8631 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8636u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c8636u);
    s3_instruction(c, 0x009c8636u, 6u, 0x26c86dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[6] + 0x26cu)));  /* 009c8636 FILD dword ptr [ESI + 0x26c] */
    s3_instruction(c, 0x009c863cu, 1u, 0x59ull, 0x0ull);
    {   /* 009c863c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c863du, 1u, 0x59ull, 0x0ull);
    {   /* 009c863d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c863eu, 2u, 0xd9d8ull, 0x0ull);
    {   /* 009c863e FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    s3_instruction(c, 0x009c8640u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c8640 FNSTSW AX */
    s3_instruction(c, 0x009c8642u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009c8642 FSTP ST0 */
    s3_instruction(c, 0x009c8644u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c8644 SAHF */
    s3_instruction(c, 0x009c8645u, 2u, 0x773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009c864e; }  /* 009c8645 JAE 0x9c864e */
    s3_instruction(c, 0x009c8647u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c8647 MOV ECX,ESI */
    s3_instruction(c, 0x009c8649u, 5u, 0xfffe9bb4e8ull, 0x0ull);
    {   /* 009c8649 CALL 0x9b2202 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c864eu);
        CALL_FN(009b2202);
    }
    s3_verify_return(c, 0x009c864eu);
L_009c864e: ;
    s3_instruction(c, 0x009c864eu, 3u, 0xf875ffull, 0x0ull);
    {   /* 009c864e PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8651u, 6u, 0x2788effull, 0x0ull);
    {   /* 009c8651 DEC dword ptr [ESI + 0x278] */
        uint32_t ad_ = (c->r[6] + 0x278u);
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
    s3_instruction(c, 0x009c8657u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 009c8657 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c865au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c865a MOV ECX,ESI */
    s3_instruction(c, 0x009c865cu, 5u, 0xfffef4e9e8ull, 0x0ull);
    {   /* 009c865c CALL 0x9b7b4a */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8661u);
        CALL_FN(009b7b4a);
    }
    s3_verify_return(c, 0x009c8661u);
    s3_instruction(c, 0x009c8661u, 3u, 0x1077ffull, 0x0ull);
    {   /* 009c8661 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8664u, 1u, 0x57ull, 0x0ull);
    {   /* 009c8664 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8665u, 5u, 0xffb70ccee8ull, 0x0ull);
    {   /* 009c8665 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c866au);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c866au);
    s3_instruction(c, 0x009c866au, 5u, 0x999a9e8ull, 0x0ull);
    {   /* 009c866a CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c866fu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c866fu);
    s3_instruction(c, 0x009c866fu, 3u, 0x2877ffull, 0x0ull);
    {   /* 009c866f PUSH dword ptr [EDI + 0x28] */
        uint32_t v_ = rd32((c->r[7] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8672u, 3u, 0x18c783ull, 0x0ull);
    {   /* 009c8672 ADD EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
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
    s3_instruction(c, 0x009c8675u, 1u, 0x57ull, 0x0ull);
    {   /* 009c8675 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8676u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 009c8676 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x009c8679u, 5u, 0xffb70cbae8ull, 0x0ull);
    {   /* 009c8679 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c867eu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c867eu);
    s3_instruction(c, 0x009c867eu, 3u, 0x10c483ull, 0x0ull);
    {   /* 009c867e ADD ESP,0x10 */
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
    s3_instruction(c, 0x009c8681u, 5u, 0x99992e8ull, 0x0ull);
    {   /* 009c8681 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8686u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c8686u);
    s3_instruction(c, 0x009c8686u, 2u, 0xf66aull, 0x0ull);
    {   /* 009c8686 PUSH -0xa */
        uint32_t v_ = 0xfffffff6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8688u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009c8688 MOV EDI,EAX */
    s3_instruction(c, 0x009c868au, 1u, 0x58ull, 0x0ull);
    {   /* 009c868a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009c868bu, 6u, 0x26cb6ffull, 0x0ull);
    {   /* 009c868b PUSH dword ptr [ESI + 0x26c] */
        uint32_t v_ = rd32((c->r[6] + 0x26cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8691u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009c8691 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009c8694u, 6u, 0x268b6ffull, 0x0ull);
    {   /* 009c8694 PUSH dword ptr [ESI + 0x268] */
        uint32_t v_ = rd32((c->r[6] + 0x268u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c869au, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009c869a MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009c869du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009c869d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009c86a0u, 1u, 0x50ull, 0x0ull);
    {   /* 009c86a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c86a1u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 009c86a1 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x009c86a4u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 009c86a4 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x009c86a7u, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 009c86a7 CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x9c86adu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c86adu);
    s3_instruction(c, 0x009c86adu, 1u, 0x57ull, 0x0ull);
    {   /* 009c86ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c86aeu, 3u, 0xf475ffull, 0x0ull);
    {   /* 009c86ae PUSH dword ptr [EBP + -0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c86b1u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009c86b1 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009c86b4u, 1u, 0x50ull, 0x0ull);
    {   /* 009c86b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c86b5u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 009c86b5 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x9c86bbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c86bbu);
    s3_instruction(c, 0x009c86bbu, 2u, 0xc085ull, 0x0ull);
    {   /* 009c86bb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c86bdu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c86c7; }  /* 009c86bd JNE 0x9c86c7 */
    s3_instruction(c, 0x009c86bfu, 6u, 0x2788639ull, 0x0ull);
    {   /* 009c86bf CMP dword ptr [ESI + 0x278],EAX */
        uint32_t ad_ = (c->r[6] + 0x278u);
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
    s3_instruction(c, 0x009c86c5u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c86ce; }  /* 009c86c5 JNE 0x9c86ce */
L_009c86c7: ;
    s3_instruction(c, 0x009c86c7u, 7u, 0x270a683ull, 0x0ull);
    {   /* 009c86c7 AND dword ptr [ESI + 0x270],0x0 */
        uint32_t ad_ = (c->r[6] + 0x270u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009c86ce: ;
    s3_instruction(c, 0x009c86ceu, 7u, 0x270be83ull, 0x0ull);
    {   /* 009c86ce CMP dword ptr [ESI + 0x270],0x0 */
        uint32_t ad_ = (c->r[6] + 0x270u);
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
    s3_instruction(c, 0x009c86d5u, 6u, 0x284850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009c895f; }  /* 009c86d5 JNE 0x9c895f */
    s3_instruction(c, 0x009c86dbu, 5u, 0xbedd38bfull, 0x0ull);
    c->r[7] = 0xbedd38u;  /* 009c86db MOV EDI,0xbedd38 */
    s3_instruction(c, 0x009c86e0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009c86e0 MOV ECX,EDI */
    s3_instruction(c, 0x009c86e2u, 5u, 0xffa4df05e8ull, 0x0ull);
    {   /* 009c86e2 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9c86e7u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009c86e7u);
    s3_instruction(c, 0x009c86e7u, 2u, 0x3c6aull, 0x0ull);
    {   /* 009c86e7 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c86e9u, 1u, 0x59ull, 0x0ull);
    {   /* 009c86e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c86eau, 2u, 0xd233ull, 0x0ull);
    {   /* 009c86ea XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c86ecu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9c86ecu);  /* 009c86ec DIV ECX */
    s3_instruction(c, 0x009c86eeu, 2u, 0xd103ull, 0x0ull);
    {   /* 009c86ee ADD EDX,ECX */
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
    s3_instruction(c, 0x009c86f0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009c86f0 MOV ECX,EDI */
    s3_instruction(c, 0x009c86f2u, 6u, 0x2789689ull, 0x0ull);
    wr32((c->r[6] + 0x278u), (uint32_t)(c->r[2]));  /* 009c86f2 MOV dword ptr [ESI + 0x278],EDX */
    s3_instruction(c, 0x009c86f8u, 5u, 0xffa4deefe8ull, 0x0ull);
    {   /* 009c86f8 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9c86fdu);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009c86fdu);
    s3_instruction(c, 0x009c86fdu, 2u, 0xd233ull, 0x0ull);
    {   /* 009c86fd XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c86ffu, 5u, 0x320b9ull, 0x0ull);
    c->r[1] = 0x320u;  /* 009c86ff MOV ECX,0x320 */
    s3_instruction(c, 0x009c8704u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9c8704u);  /* 009c8704 DIV ECX */
    s3_instruction(c, 0x009c8706u, 6u, 0x27c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x27cu));  /* 009c8706 MOV EAX,dword ptr [ESI + 0x27c] */
    s3_instruction(c, 0x009c870cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009c870c MOV ECX,EDI */
    s3_instruction(c, 0x009c870eu, 7u, 0xfffffe7002848dull, 0x0ull);
    c->r[0] = (c->r[2] + c->r[0] + 0xfffffe70u);  /* 009c870e LEA EAX,dword ptr [EDX + EAX*0x1 + -0x190] */
    s3_instruction(c, 0x009c8715u, 6u, 0x2688689ull, 0x0ull);
    wr32((c->r[6] + 0x268u), (uint32_t)(c->r[0]));  /* 009c8715 MOV dword ptr [ESI + 0x268],EAX */
    s3_instruction(c, 0x009c871bu, 5u, 0xffa4decce8ull, 0x0ull);
    {   /* 009c871b CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8720u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009c8720u);
    s3_instruction(c, 0x009c8720u, 2u, 0xd233ull, 0x0ull);
    {   /* 009c8720 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c8722u, 5u, 0x96b9ull, 0x0ull);
    c->r[1] = 0x96u;  /* 009c8722 MOV ECX,0x96 */
    s3_instruction(c, 0x009c8727u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9c8727u);  /* 009c8727 DIV ECX */
    s3_instruction(c, 0x009c8729u, 6u, 0x280868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x280u));  /* 009c8729 MOV EAX,dword ptr [ESI + 0x280] */
    s3_instruction(c, 0x009c872fu, 10u, 0x10000027086c7ull, 0x0ull);
    wr32((c->r[6] + 0x270u), (uint32_t)(0x1u));  /* 009c872f MOV dword ptr [ESI + 0x270],0x1 */
    s3_instruction(c, 0x009c8739u, 7u, 0xffffff6a02848dull, 0x0ull);
    c->r[0] = (c->r[2] + c->r[0] + 0xffffff6au);  /* 009c8739 LEA EAX,dword ptr [EDX + EAX*0x1 + -0x96] */
    s3_instruction(c, 0x009c8740u, 6u, 0x26c8689ull, 0x0ull);
    wr32((c->r[6] + 0x26cu), (uint32_t)(c->r[0]));  /* 009c8740 MOV dword ptr [ESI + 0x26c],EAX */
    s3_instruction(c, 0x009c8746u, 5u, 0x20de9ull, 0x0ull);
    goto L_009c8958;  /* 009c8746 JMP 0x9c8958 */
L_009c874b: ;
    s3_instruction(c, 0x009c874bu, 2u, 0xc033ull, 0x0ull);
    {   /* 009c874b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c874du, 6u, 0x2708639ull, 0x0ull);
    {   /* 009c874d CMP dword ptr [ESI + 0x270],EAX */
        uint32_t ad_ = (c->r[6] + 0x270u);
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
    s3_instruction(c, 0x009c8753u, 6u, 0x168840full, 0x0ull);
    if (c->eflags_zf) { goto L_009c88c1; }  /* 009c8753 JE 0x9c88c1 */
    s3_instruction(c, 0x009c8759u, 3u, 0x3076ffull, 0x0ull);
    {   /* 009c8759 PUSH dword ptr [ESI + 0x30] */
        uint32_t v_ = rd32((c->r[6] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c875cu, 3u, 0x207e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x20u);  /* 009c875c LEA EDI,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x009c875fu, 1u, 0x57ull, 0x0ull);
    {   /* 009c875f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8760u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009c8760 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009c8763u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 009c8763 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x009c8766u, 5u, 0xffb70bcde8ull, 0x0ull);
    {   /* 009c8766 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c876bu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c876bu);
    s3_instruction(c, 0x009c876bu, 6u, 0x26886dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[6] + 0x268u)));  /* 009c876b FILD dword ptr [ESI + 0x268] */
    s3_instruction(c, 0x009c8771u, 2u, 0xe1d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 009c8771 FSUB ST1 */
    s3_instruction(c, 0x009c8773u, 5u, 0x998a0e8ull, 0x0ull);
    {   /* 009c8773 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8778u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c8778u);
    s3_instruction(c, 0x009c8778u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009c8778 FSTP ST0 */
    s3_instruction(c, 0x009c877au, 1u, 0x50ull, 0x0ull);
    {   /* 009c877a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c877bu, 5u, 0x992b3e8ull, 0x0ull);
    {   /* 009c877b CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8780u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009c8780u);
    s3_instruction(c, 0x009c8780u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009c8780 ADD ESP,0xc */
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
    s3_instruction(c, 0x009c8783u, 2u, 0xa6aull, 0x0ull);
    {   /* 009c8783 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8785u, 1u, 0x5bull, 0x0ull);
    {   /* 009c8785 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009c8786u, 2u, 0xc33bull, 0x0ull);
    {   /* 009c8786 CMP EAX,EBX */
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
    s3_instruction(c, 0x009c8788u, 2u, 0x277cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009c87b1; }  /* 009c8788 JL 0x9c87b1 */
    s3_instruction(c, 0x009c878au, 3u, 0x1077ffull, 0x0ull);
    {   /* 009c878a PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c878du, 1u, 0x57ull, 0x0ull);
    {   /* 009c878d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c878eu, 5u, 0xffb70ba5e8ull, 0x0ull);
    {   /* 009c878e CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8793u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c8793u);
    s3_instruction(c, 0x009c8793u, 6u, 0x26886dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[6] + 0x268u)));  /* 009c8793 FILD dword ptr [ESI + 0x268] */
    s3_instruction(c, 0x009c8799u, 1u, 0x59ull, 0x0ull);
    {   /* 009c8799 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c879au, 1u, 0x59ull, 0x0ull);
    {   /* 009c879a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c879bu, 2u, 0xd9d8ull, 0x0ull);
    {   /* 009c879b FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    s3_instruction(c, 0x009c879du, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c879d FNSTSW AX */
    s3_instruction(c, 0x009c879fu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009c879f FSTP ST0 */
    s3_instruction(c, 0x009c87a1u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c87a1 SAHF */
    s3_instruction(c, 0x009c87a2u, 2u, 0x673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009c87aa; }  /* 009c87a2 JAE 0x9c87aa */
    s3_instruction(c, 0x009c87a4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009c87a4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c87a8u, 2u, 0x7ebull, 0x0ull);
    goto L_009c87b1;  /* 009c87a8 JMP 0x9c87b1 */
L_009c87aa: ;
    s3_instruction(c, 0x009c87aau, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 009c87aa MOV dword ptr [EBP + -0x4],0x1 */
L_009c87b1: ;
    s3_instruction(c, 0x009c87b1u, 3u, 0x2877ffull, 0x0ull);
    {   /* 009c87b1 PUSH dword ptr [EDI + 0x28] */
        uint32_t v_ = rd32((c->r[7] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c87b4u, 3u, 0x18478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x18u);  /* 009c87b4 LEA EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009c87b7u, 1u, 0x50ull, 0x0ull);
    {   /* 009c87b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c87b8u, 5u, 0xffb70b7be8ull, 0x0ull);
    {   /* 009c87b8 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c87bdu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c87bdu);
    s3_instruction(c, 0x009c87bdu, 6u, 0x26c86dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[6] + 0x26cu)));  /* 009c87bd FILD dword ptr [ESI + 0x26c] */
    s3_instruction(c, 0x009c87c3u, 2u, 0xe1d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 009c87c3 FSUB ST1 */
    s3_instruction(c, 0x009c87c5u, 5u, 0x9984ee8ull, 0x0ull);
    {   /* 009c87c5 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c87cau);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c87cau);
    s3_instruction(c, 0x009c87cau, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009c87ca FSTP ST0 */
    s3_instruction(c, 0x009c87ccu, 1u, 0x50ull, 0x0ull);
    {   /* 009c87cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c87cdu, 5u, 0x99261e8ull, 0x0ull);
    {   /* 009c87cd CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c87d2u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009c87d2u);
    s3_instruction(c, 0x009c87d2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009c87d2 ADD ESP,0xc */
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
    s3_instruction(c, 0x009c87d5u, 2u, 0xc33bull, 0x0ull);
    {   /* 009c87d5 CMP EAX,EBX */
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
    s3_instruction(c, 0x009c87d7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009c87df; }  /* 009c87d7 JGE 0x9c87df */
    s3_instruction(c, 0x009c87d9u, 4u, 0xfff84d83ull, 0x0ull);
    {   /* 009c87d9 OR dword ptr [EBP + -0x8],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c87ddu, 2u, 0x24ebull, 0x0ull);
    goto L_009c8803;  /* 009c87dd JMP 0x9c8803 */
L_009c87df: ;
    s3_instruction(c, 0x009c87dfu, 3u, 0x2877ffull, 0x0ull);
    {   /* 009c87df PUSH dword ptr [EDI + 0x28] */
        uint32_t v_ = rd32((c->r[7] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c87e2u, 3u, 0x18478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x18u);  /* 009c87e2 LEA EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009c87e5u, 1u, 0x50ull, 0x0ull);
    {   /* 009c87e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c87e6u, 5u, 0xffb70b4de8ull, 0x0ull);
    {   /* 009c87e6 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c87ebu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c87ebu);
    s3_instruction(c, 0x009c87ebu, 6u, 0x26c86dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[6] + 0x26cu)));  /* 009c87eb FILD dword ptr [ESI + 0x26c] */
    s3_instruction(c, 0x009c87f1u, 1u, 0x59ull, 0x0ull);
    {   /* 009c87f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c87f2u, 1u, 0x59ull, 0x0ull);
    {   /* 009c87f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c87f3u, 2u, 0xd9d8ull, 0x0ull);
    {   /* 009c87f3 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    s3_instruction(c, 0x009c87f5u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c87f5 FNSTSW AX */
    s3_instruction(c, 0x009c87f7u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009c87f7 FSTP ST0 */
    s3_instruction(c, 0x009c87f9u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c87f9 SAHF */
    s3_instruction(c, 0x009c87fau, 2u, 0x773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009c8803; }  /* 009c87fa JAE 0x9c8803 */
    s3_instruction(c, 0x009c87fcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c87fc MOV ECX,ESI */
    s3_instruction(c, 0x009c87feu, 5u, 0xfffe99ffe8ull, 0x0ull);
    {   /* 009c87fe CALL 0x9b2202 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8803u);
        CALL_FN(009b2202);
    }
    s3_verify_return(c, 0x009c8803u);
L_009c8803: ;
    s3_instruction(c, 0x009c8803u, 3u, 0xf875ffull, 0x0ull);
    {   /* 009c8803 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8806u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c8806 MOV ECX,ESI */
    s3_instruction(c, 0x009c8808u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 009c8808 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c880bu, 5u, 0xfffef33ae8ull, 0x0ull);
    {   /* 009c880b CALL 0x9b7b4a */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8810u);
        CALL_FN(009b7b4a);
    }
    s3_verify_return(c, 0x009c8810u);
    s3_instruction(c, 0x009c8810u, 3u, 0x1077ffull, 0x0ull);
    {   /* 009c8810 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8813u, 1u, 0x57ull, 0x0ull);
    {   /* 009c8813 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8814u, 5u, 0xffb70b1fe8ull, 0x0ull);
    {   /* 009c8814 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8819u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c8819u);
    s3_instruction(c, 0x009c8819u, 5u, 0x997fae8ull, 0x0ull);
    {   /* 009c8819 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c881eu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c881eu);
    s3_instruction(c, 0x009c881eu, 3u, 0x2877ffull, 0x0ull);
    {   /* 009c881e PUSH dword ptr [EDI + 0x28] */
        uint32_t v_ = rd32((c->r[7] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8821u, 3u, 0x18c783ull, 0x0ull);
    {   /* 009c8821 ADD EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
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
    s3_instruction(c, 0x009c8824u, 1u, 0x57ull, 0x0ull);
    {   /* 009c8824 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8825u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 009c8825 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x009c8828u, 5u, 0xffb70b0be8ull, 0x0ull);
    {   /* 009c8828 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c882du);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c882du);
    s3_instruction(c, 0x009c882du, 3u, 0x10c483ull, 0x0ull);
    {   /* 009c882d ADD ESP,0x10 */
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
    s3_instruction(c, 0x009c8830u, 5u, 0x997e3e8ull, 0x0ull);
    {   /* 009c8830 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8835u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c8835u);
    s3_instruction(c, 0x009c8835u, 2u, 0xf66aull, 0x0ull);
    {   /* 009c8835 PUSH -0xa */
        uint32_t v_ = 0xfffffff6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8837u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009c8837 MOV EDI,EAX */
    s3_instruction(c, 0x009c8839u, 1u, 0x58ull, 0x0ull);
    {   /* 009c8839 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009c883au, 2u, 0x886aull, 0x0ull);
    {   /* 009c883a PUSH -0x78 */
        uint32_t v_ = 0xffffff88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c883cu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009c883c MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009c883fu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009c883f MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009c8842u, 1u, 0x58ull, 0x0ull);
    {   /* 009c8842 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009c8843u, 2u, 0x786aull, 0x0ull);
    {   /* 009c8843 PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8845u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 009c8845 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x009c8848u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 009c8848 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x009c884bu, 1u, 0x5bull, 0x0ull);
    {   /* 009c884b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009c884cu, 6u, 0x26cb6ffull, 0x0ull);
    {   /* 009c884c PUSH dword ptr [ESI + 0x26c] */
        uint32_t v_ = rd32((c->r[6] + 0x26cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8852u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 009c8852 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x009c8855u, 6u, 0x268b6ffull, 0x0ull);
    {   /* 009c8855 PUSH dword ptr [ESI + 0x268] */
        uint32_t v_ = rd32((c->r[6] + 0x268u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c885bu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 009c885b MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x009c885eu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009c885e LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009c8861u, 1u, 0x50ull, 0x0ull);
    {   /* 009c8861 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8862u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 009c8862 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x009c8865u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 009c8865 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x009c8868u, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 009c8868 CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x9c886eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c886eu);
    s3_instruction(c, 0x009c886eu, 6u, 0x26cb6ffull, 0x0ull);
    {   /* 009c886e PUSH dword ptr [ESI + 0x26c] */
        uint32_t v_ = rd32((c->r[6] + 0x26cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8874u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 009c8874 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009c8877u, 6u, 0x268b6ffull, 0x0ull);
    {   /* 009c8877 PUSH dword ptr [ESI + 0x268] */
        uint32_t v_ = rd32((c->r[6] + 0x268u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c887du, 1u, 0x50ull, 0x0ull);
    {   /* 009c887d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c887eu, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 009c887e CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x9c8884u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c8884u);
    s3_instruction(c, 0x009c8884u, 1u, 0x57ull, 0x0ull);
    {   /* 009c8884 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8885u, 3u, 0xf475ffull, 0x0ull);
    {   /* 009c8885 PUSH dword ptr [EBP + -0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8888u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009c8888 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009c888bu, 1u, 0x50ull, 0x0ull);
    {   /* 009c888b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c888cu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 009c888c CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x9c8892u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c8892u);
    s3_instruction(c, 0x009c8892u, 2u, 0xc085ull, 0x0ull);
    {   /* 009c8892 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c8894u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c88b8; }  /* 009c8894 JNE 0x9c88b8 */
    s3_instruction(c, 0x009c8896u, 6u, 0x2548e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x254u));  /* 009c8896 MOV ECX,dword ptr [ESI + 0x254] */
    s3_instruction(c, 0x009c889cu, 2u, 0xc985ull, 0x0ull);
    {   /* 009c889c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c889eu, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c88c4; }  /* 009c889e JE 0x9c88c4 */
    s3_instruction(c, 0x009c88a0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009c88a0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009c88a2u, 3u, 0x1050ffull, 0x0ull);
    {   /* 009c88a2 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c88a5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c88a5u);
    s3_instruction(c, 0x009c88a5u, 3u, 0x470ffull, 0x0ull);
    {   /* 009c88a5 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c88a8u, 2u, 0x30ffull, 0x0ull);
    {   /* 009c88a8 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c88aau, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 009c88aa LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009c88adu, 1u, 0x50ull, 0x0ull);
    {   /* 009c88ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c88aeu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 009c88ae CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x9c88b4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c88b4u);
    s3_instruction(c, 0x009c88b4u, 2u, 0xc085ull, 0x0ull);
    {   /* 009c88b4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c88b6u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c88c4; }  /* 009c88b6 JNE 0x9c88c4 */
L_009c88b8: ;
    s3_instruction(c, 0x009c88b8u, 7u, 0x270a683ull, 0x0ull);
    {   /* 009c88b8 AND dword ptr [ESI + 0x270],0x0 */
        uint32_t ad_ = (c->r[6] + 0x270u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c88bfu, 2u, 0x3ebull, 0x0ull);
    goto L_009c88c4;  /* 009c88bf JMP 0x9c88c4 */
L_009c88c1: ;
    s3_instruction(c, 0x009c88c1u, 2u, 0x786aull, 0x0ull);
    {   /* 009c88c1 PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c88c3u, 1u, 0x5bull, 0x0ull);
    {   /* 009c88c3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009c88c4: ;
    s3_instruction(c, 0x009c88c4u, 2u, 0xc033ull, 0x0ull);
    {   /* 009c88c4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c88c6u, 6u, 0x2708639ull, 0x0ull);
    {   /* 009c88c6 CMP dword ptr [ESI + 0x270],EAX */
        uint32_t ad_ = (c->r[6] + 0x270u);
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
    s3_instruction(c, 0x009c88ccu, 6u, 0x8d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009c895f; }  /* 009c88cc JNE 0x9c895f */
    s3_instruction(c, 0x009c88d2u, 6u, 0x2548639ull, 0x0ull);
    {   /* 009c88d2 CMP dword ptr [ESI + 0x254],EAX */
        uint32_t ad_ = (c->r[6] + 0x254u);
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
    s3_instruction(c, 0x009c88d8u, 6u, 0x81840full, 0x0ull);
    if (c->eflags_zf) { goto L_009c895f; }  /* 009c88d8 JE 0x9c895f */
    s3_instruction(c, 0x009c88deu, 6u, 0x2788639ull, 0x0ull);
    {   /* 009c88de CMP dword ptr [ESI + 0x278],EAX */
        uint32_t ad_ = (c->r[6] + 0x278u);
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
    s3_instruction(c, 0x009c88e4u, 5u, 0xbedd38bfull, 0x0ull);
    c->r[7] = 0xbedd38u;  /* 009c88e4 MOV EDI,0xbedd38 */
    s3_instruction(c, 0x009c88e9u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c8901; }  /* 009c88e9 JNE 0x9c8901 */
    s3_instruction(c, 0x009c88ebu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009c88eb MOV ECX,EDI */
    s3_instruction(c, 0x009c88edu, 5u, 0xffa4dcfae8ull, 0x0ull);
    {   /* 009c88ed CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9c88f2u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009c88f2u);
    s3_instruction(c, 0x009c88f2u, 2u, 0x3c6aull, 0x0ull);
    {   /* 009c88f2 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c88f4u, 2u, 0xd233ull, 0x0ull);
    {   /* 009c88f4 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c88f6u, 1u, 0x59ull, 0x0ull);
    {   /* 009c88f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c88f7u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9c88f7u);  /* 009c88f7 DIV ECX */
    s3_instruction(c, 0x009c88f9u, 2u, 0xd103ull, 0x0ull);
    {   /* 009c88f9 ADD EDX,ECX */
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
    s3_instruction(c, 0x009c88fbu, 6u, 0x2789689ull, 0x0ull);
    wr32((c->r[6] + 0x278u), (uint32_t)(c->r[2]));  /* 009c88fb MOV dword ptr [ESI + 0x278],EDX */
L_009c8901: ;
    s3_instruction(c, 0x009c8901u, 6u, 0x2548e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x254u));  /* 009c8901 MOV ECX,dword ptr [ESI + 0x254] */
    s3_instruction(c, 0x009c8907u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009c8907 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009c8909u, 3u, 0x1050ffull, 0x0ull);
    {   /* 009c8909 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c890cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c890cu);
    s3_instruction(c, 0x009c890cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009c890c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009c890eu, 6u, 0x2688e89ull, 0x0ull);
    wr32((c->r[6] + 0x268u), (uint32_t)(c->r[1]));  /* 009c890e MOV dword ptr [ESI + 0x268],ECX */
    s3_instruction(c, 0x009c8914u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009c8914 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009c8917u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009c8917 MOV ECX,EDI */
    s3_instruction(c, 0x009c8919u, 6u, 0x26c8689ull, 0x0ull);
    wr32((c->r[6] + 0x26cu), (uint32_t)(c->r[0]));  /* 009c8919 MOV dword ptr [ESI + 0x26c],EAX */
    s3_instruction(c, 0x009c891fu, 5u, 0xffa4dcc8e8ull, 0x0ull);
    {   /* 009c891f CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8924u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009c8924u);
    s3_instruction(c, 0x009c8924u, 2u, 0xd233ull, 0x0ull);
    {   /* 009c8924 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c8926u, 2u, 0xf3f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[3]), 0x9c8926u);  /* 009c8926 DIV EBX */
    s3_instruction(c, 0x009c8928u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009c8928 MOV ECX,EDI */
    s3_instruction(c, 0x009c892au, 3u, 0x3cea83ull, 0x0ull);
    {   /* 009c892a SUB EDX,0x3c */
        uint32_t a_ = c->r[2], b_ = 0x3cu;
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
    s3_instruction(c, 0x009c892du, 6u, 0x2689601ull, 0x0ull);
    {   /* 009c892d ADD dword ptr [ESI + 0x268],EDX */
        uint32_t ad_ = (c->r[6] + 0x268u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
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
    s3_instruction(c, 0x009c8933u, 5u, 0xffa4dcb4e8ull, 0x0ull);
    {   /* 009c8933 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8938u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009c8938u);
    s3_instruction(c, 0x009c8938u, 2u, 0xd233ull, 0x0ull);
    {   /* 009c8938 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c893au, 2u, 0x3c6aull, 0x0ull);
    {   /* 009c893a PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c893cu, 1u, 0x59ull, 0x0ull);
    {   /* 009c893c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c893du, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9c893du);  /* 009c893d DIV ECX */
    s3_instruction(c, 0x009c893fu, 10u, 0x10000027086c7ull, 0x0ull);
    wr32((c->r[6] + 0x270u), (uint32_t)(0x1u));  /* 009c893f MOV dword ptr [ESI + 0x270],0x1 */
    s3_instruction(c, 0x009c8949u, 3u, 0x1eea83ull, 0x0ull);
    {   /* 009c8949 SUB EDX,0x1e */
        uint32_t a_ = c->r[2], b_ = 0x1eu;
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
    s3_instruction(c, 0x009c894cu, 6u, 0x26c9601ull, 0x0ull);
    {   /* 009c894c ADD dword ptr [ESI + 0x26c],EDX */
        uint32_t ad_ = (c->r[6] + 0x26cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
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
    s3_instruction(c, 0x009c8952u, 6u, 0x2788effull, 0x0ull);
    {   /* 009c8952 DEC dword ptr [ESI + 0x278] */
        uint32_t ad_ = (c->r[6] + 0x278u);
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
L_009c8958: ;
    s3_instruction(c, 0x009c8958u, 7u, 0xff000002748e83ull, 0x0ull);
    {   /* 009c8958 OR dword ptr [ESI + 0x274],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x274u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009c895f: ;
    s3_instruction(c, 0x009c895fu, 1u, 0x5full, 0x0ull);
    {   /* 009c895f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009c8960u, 1u, 0x5eull, 0x0ull);
    {   /* 009c8960 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009c8961u, 1u, 0x5bull, 0x0ull);
    {   /* 009c8961 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009c8962u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009c8962 LEAVE */
    s3_instruction(c, 0x009c8963u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009c8963 RET */
}
void fn_009c8964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c8964u, 1u, 0x55ull, 0x0ull);
    {   /* 009c8964 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8965u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009c8965 MOV EBP,ESP */
    s3_instruction(c, 0x009c8967u, 1u, 0x51ull, 0x0ull);
    {   /* 009c8967 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8968u, 1u, 0x51ull, 0x0ull);
    {   /* 009c8968 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8969u, 1u, 0x53ull, 0x0ull);
    {   /* 009c8969 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c896au, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009c896a MOV EBX,ECX */
    s3_instruction(c, 0x009c896cu, 6u, 0x258838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x258u));  /* 009c896c MOV EAX,dword ptr [EBX + 0x258] */
    s3_instruction(c, 0x009c8972u, 3u, 0x3f883ull, 0x0ull);
    {   /* 009c8972 CMP EAX,0x3 */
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
    s3_instruction(c, 0x009c8975u, 1u, 0x57ull, 0x0ull);
    {   /* 009c8975 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8976u, 6u, 0xbebfa03d8bull, 0x0ull);
    c->r[7] = rd32(0xbebfa0u);  /* 009c8976 MOV EDI,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x009c897cu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c8996; }  /* 009c897c JE 0x9c8996 */
    s3_instruction(c, 0x009c897eu, 3u, 0x4f883ull, 0x0ull);
    {   /* 009c897e CMP EAX,0x4 */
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
    s3_instruction(c, 0x009c8981u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c8996; }  /* 009c8981 JE 0x9c8996 */
    s3_instruction(c, 0x009c8983u, 3u, 0x1075ffull, 0x0ull);
    {   /* 009c8983 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8986u, 3u, 0xc75ffull, 0x0ull);
    {   /* 009c8986 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8989u, 3u, 0x875ffull, 0x0ull);
    {   /* 009c8989 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c898cu, 5u, 0xfffeab37e8ull, 0x0ull);
    {   /* 009c898c CALL 0x9b34c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8991u);
        CALL_FN(009b34c8);
    }
    s3_verify_return(c, 0x009c8991u);
    s3_instruction(c, 0x009c8991u, 5u, 0x162e9ull, 0x0ull);
    goto L_009c8af8;  /* 009c8991 JMP 0x9c8af8 */
L_009c8996: ;
    s3_instruction(c, 0x009c8996u, 4u, 0x106583ull, 0x0ull);
    {   /* 009c8996 AND dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c899au, 4u, 0xc6583ull, 0x0ull);
    {   /* 009c899a AND dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c899eu, 1u, 0x56ull, 0x0ull);
    {   /* 009c899e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c899fu, 3u, 0x3073ffull, 0x0ull);
    {   /* 009c899f PUSH dword ptr [EBX + 0x30] */
        uint32_t v_ = rd32((c->r[3] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c89a2u, 3u, 0x20738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x20u);  /* 009c89a2 LEA ESI,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x009c89a5u, 1u, 0x56ull, 0x0ull);
    {   /* 009c89a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c89a6u, 5u, 0xffb7098de8ull, 0x0ull);
    {   /* 009c89a6 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c89abu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c89abu);
    s3_instruction(c, 0x009c89abu, 3u, 0x2447dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[7] + 0x24u)));  /* 009c89ab FILD dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x009c89aeu, 1u, 0x59ull, 0x0ull);
    {   /* 009c89ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c89afu, 1u, 0x59ull, 0x0ull);
    {   /* 009c89af POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c89b0u, 3u, 0xf85dddull, 0x0ull);
    {   /* 009c89b0 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c89b3u, 3u, 0xf85ddcull, 0x0ull);
    {   /* 009c89b3 FCOMP double ptr [EBP + -0x8] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff8u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009c89b6u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c89b6 FNSTSW AX */
    s3_instruction(c, 0x009c89b8u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c89b8 SAHF */
    s3_instruction(c, 0x009c89b9u, 2u, 0x573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009c89c0; }  /* 009c89b9 JAE 0x9c89c0 */
    s3_instruction(c, 0x009c89bbu, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 009c89bb FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x009c89beu, 2u, 0x23ebull, 0x0ull);
    goto L_009c89e3;  /* 009c89be JMP 0x9c89e3 */
L_009c89c0: ;
    s3_instruction(c, 0x009c89c0u, 3u, 0x1076ffull, 0x0ull);
    {   /* 009c89c0 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c89c3u, 1u, 0x56ull, 0x0ull);
    {   /* 009c89c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c89c4u, 5u, 0xffb7096fe8ull, 0x0ull);
    {   /* 009c89c4 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c89c9u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c89c9u);
    s3_instruction(c, 0x009c89c9u, 3u, 0x2c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x2cu));  /* 009c89c9 MOV EAX,dword ptr [EDI + 0x2c] */
    s3_instruction(c, 0x009c89ccu, 1u, 0x48ull, 0x0ull);
    {   /* 009c89cc DEC EAX */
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
    s3_instruction(c, 0x009c89cdu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 009c89cd MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x009c89d0u, 3u, 0x845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 009c89d0 FILD dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009c89d3u, 1u, 0x59ull, 0x0ull);
    {   /* 009c89d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c89d4u, 1u, 0x59ull, 0x0ull);
    {   /* 009c89d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c89d5u, 3u, 0xf85dddull, 0x0ull);
    {   /* 009c89d5 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c89d8u, 3u, 0xf85ddcull, 0x0ull);
    {   /* 009c89d8 FCOMP double ptr [EBP + -0x8] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff8u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009c89dbu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c89db FNSTSW AX */
    s3_instruction(c, 0x009c89ddu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c89dd SAHF */
    s3_instruction(c, 0x009c89deu, 2u, 0x1976ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009c89f9; }  /* 009c89de JBE 0x9c89f9 */
    s3_instruction(c, 0x009c89e0u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 009c89e0 FLD double ptr [EBP + -0x8] */
L_009c89e3: ;
    s3_instruction(c, 0x009c89e3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009c89e3 MOV ECX,ESI */
    s3_instruction(c, 0x009c89e5u, 1u, 0x51ull, 0x0ull);
    {   /* 009c89e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c89e6u, 1u, 0x51ull, 0x0ull);
    {   /* 009c89e6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c89e7u, 3u, 0x241cddull, 0x0ull);
    {   /* 009c89e7 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c89eau, 5u, 0xffb709c7e8ull, 0x0ull);
    {   /* 009c89ea CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c89efu);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009c89efu);
    s3_instruction(c, 0x009c89efu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 009c89ef MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x009c89f2u, 7u, 0x11045c7ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(0x1u));  /* 009c89f2 MOV dword ptr [EBP + 0x10],0x1 */
L_009c89f9: ;
    s3_instruction(c, 0x009c89f9u, 3u, 0x2876ffull, 0x0ull);
    {   /* 009c89f9 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c89fcu, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009c89fc LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009c89ffu, 1u, 0x50ull, 0x0ull);
    {   /* 009c89ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8a00u, 5u, 0xffb70933e8ull, 0x0ull);
    {   /* 009c8a00 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8a05u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c8a05u);
    s3_instruction(c, 0x009c8a05u, 3u, 0x2847dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[7] + 0x28u)));  /* 009c8a05 FILD dword ptr [EDI + 0x28] */
    s3_instruction(c, 0x009c8a08u, 1u, 0x59ull, 0x0ull);
    {   /* 009c8a08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c8a09u, 1u, 0x59ull, 0x0ull);
    {   /* 009c8a09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c8a0au, 3u, 0xf85dddull, 0x0ull);
    {   /* 009c8a0a FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c8a0du, 3u, 0xf85ddcull, 0x0ull);
    {   /* 009c8a0d FCOMP double ptr [EBP + -0x8] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff8u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009c8a10u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c8a10 FNSTSW AX */
    s3_instruction(c, 0x009c8a12u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c8a12 SAHF */
    s3_instruction(c, 0x009c8a13u, 2u, 0x573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009c8a1a; }  /* 009c8a13 JAE 0x9c8a1a */
    s3_instruction(c, 0x009c8a15u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 009c8a15 FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x009c8a18u, 2u, 0x26ebull, 0x0ull);
    goto L_009c8a40;  /* 009c8a18 JMP 0x9c8a40 */
L_009c8a1a: ;
    s3_instruction(c, 0x009c8a1au, 3u, 0x2876ffull, 0x0ull);
    {   /* 009c8a1a PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8a1du, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009c8a1d LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009c8a20u, 1u, 0x50ull, 0x0ull);
    {   /* 009c8a20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8a21u, 5u, 0xffb70912e8ull, 0x0ull);
    {   /* 009c8a21 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8a26u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c8a26u);
    s3_instruction(c, 0x009c8a26u, 3u, 0x30478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x30u));  /* 009c8a26 MOV EAX,dword ptr [EDI + 0x30] */
    s3_instruction(c, 0x009c8a29u, 1u, 0x48ull, 0x0ull);
    {   /* 009c8a29 DEC EAX */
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
    s3_instruction(c, 0x009c8a2au, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 009c8a2a MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x009c8a2du, 3u, 0x845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 009c8a2d FILD dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009c8a30u, 1u, 0x59ull, 0x0ull);
    {   /* 009c8a30 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c8a31u, 1u, 0x59ull, 0x0ull);
    {   /* 009c8a31 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c8a32u, 3u, 0xf85dddull, 0x0ull);
    {   /* 009c8a32 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c8a35u, 3u, 0xf85ddcull, 0x0ull);
    {   /* 009c8a35 FCOMP double ptr [EBP + -0x8] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff8u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009c8a38u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c8a38 FNSTSW AX */
    s3_instruction(c, 0x009c8a3au, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c8a3a SAHF */
    s3_instruction(c, 0x009c8a3bu, 2u, 0x1a76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009c8a57; }  /* 009c8a3b JBE 0x9c8a57 */
    s3_instruction(c, 0x009c8a3du, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 009c8a3d FLD double ptr [EBP + -0x8] */
L_009c8a40: ;
    s3_instruction(c, 0x009c8a40u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 009c8a40 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009c8a43u, 1u, 0x51ull, 0x0ull);
    {   /* 009c8a43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8a44u, 1u, 0x51ull, 0x0ull);
    {   /* 009c8a44 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8a45u, 3u, 0x241cddull, 0x0ull);
    {   /* 009c8a45 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009c8a48u, 5u, 0xffb70969e8ull, 0x0ull);
    {   /* 009c8a48 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8a4du);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009c8a4du);
    s3_instruction(c, 0x009c8a4du, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 009c8a4d MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x009c8a50u, 7u, 0x10c45c7ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(0x1u));  /* 009c8a50 MOV dword ptr [EBP + 0xc],0x1 */
L_009c8a57: ;
    s3_instruction(c, 0x009c8a57u, 4u, 0x107d83ull, 0x0ull);
    {   /* 009c8a57 CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x009c8a5bu, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c8aa1; }  /* 009c8a5b JE 0x9c8aa1 */
    s3_instruction(c, 0x009c8a5du, 3u, 0x1076ffull, 0x0ull);
    {   /* 009c8a5d PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8a60u, 1u, 0x56ull, 0x0ull);
    {   /* 009c8a60 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8a61u, 5u, 0xffb708d2e8ull, 0x0ull);
    {   /* 009c8a61 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8a66u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c8a66u);
    s3_instruction(c, 0x009c8a66u, 3u, 0x2447dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[7] + 0x24u)));  /* 009c8a66 FILD dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x009c8a69u, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 009c8a69 FLD ST1 */
    s3_instruction(c, 0x009c8a6bu, 1u, 0x59ull, 0x0ull);
    {   /* 009c8a6b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c8a6cu, 1u, 0x59ull, 0x0ull);
    {   /* 009c8a6c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c8a6du, 3u, 0x1076ffull, 0x0ull);
    {   /* 009c8a6d PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8a70u, 2u, 0xd9deull, 0x0ull);
    {   /* 009c8a70 FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009c8a72u, 1u, 0x56ull, 0x0ull);
    {   /* 009c8a72 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8a73u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c8a73 FNSTSW AX */
    s3_instruction(c, 0x009c8a75u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009c8a75 FSTP ST0 */
    s3_instruction(c, 0x009c8a77u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c8a77 SAHF */
    s3_instruction(c, 0x009c8a78u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c8a89; }  /* 009c8a78 JNE 0x9c8a89 */
    s3_instruction(c, 0x009c8a7au, 5u, 0xffb708b9e8ull, 0x0ull);
    {   /* 009c8a7a CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8a7fu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c8a7fu);
    s3_instruction(c, 0x009c8a7fu, 1u, 0x59ull, 0x0ull);
    {   /* 009c8a7f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c8a80u, 6u, 0xaf46e005dcull, 0x0ull);
    {   /* 009c8a80 FADD double ptr [0xaf46e0] */
        double v_ = rdf64(0xaf46e0u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009c8a86u, 1u, 0x59ull, 0x0ull);
    {   /* 009c8a86 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c8a87u, 2u, 0xdebull, 0x0ull);
    goto L_009c8a96;  /* 009c8a87 JMP 0x9c8a96 */
L_009c8a89: ;
    s3_instruction(c, 0x009c8a89u, 5u, 0xffb708aae8ull, 0x0ull);
    {   /* 009c8a89 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8a8eu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c8a8eu);
    s3_instruction(c, 0x009c8a8eu, 1u, 0x59ull, 0x0ull);
    {   /* 009c8a8e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c8a8fu, 6u, 0xaf46e025dcull, 0x0ull);
    {   /* 009c8a8f FSUB double ptr [0xaf46e0] */
        double v_ = rdf64(0xaf46e0u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009c8a95u, 1u, 0x59ull, 0x0ull);
    {   /* 009c8a95 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_009c8a96: ;
    s3_instruction(c, 0x009c8a96u, 5u, 0x9957de8ull, 0x0ull);
    {   /* 009c8a96 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8a9bu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c8a9bu);
    s3_instruction(c, 0x009c8a9bu, 6u, 0x2688389ull, 0x0ull);
    wr32((c->r[3] + 0x268u), (uint32_t)(c->r[0]));  /* 009c8a9b MOV dword ptr [EBX + 0x268],EAX */
L_009c8aa1: ;
    s3_instruction(c, 0x009c8aa1u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 009c8aa1 CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x009c8aa5u, 2u, 0x4e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c8af5; }  /* 009c8aa5 JE 0x9c8af5 */
    s3_instruction(c, 0x009c8aa7u, 3u, 0x2876ffull, 0x0ull);
    {   /* 009c8aa7 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8aaau, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009c8aaa LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009c8aadu, 1u, 0x50ull, 0x0ull);
    {   /* 009c8aad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8aaeu, 5u, 0xffb70885e8ull, 0x0ull);
    {   /* 009c8aae CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8ab3u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c8ab3u);
    s3_instruction(c, 0x009c8ab3u, 3u, 0x2847dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[7] + 0x28u)));  /* 009c8ab3 FILD dword ptr [EDI + 0x28] */
    s3_instruction(c, 0x009c8ab6u, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 009c8ab6 FLD ST1 */
    s3_instruction(c, 0x009c8ab8u, 1u, 0x59ull, 0x0ull);
    {   /* 009c8ab8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c8ab9u, 1u, 0x59ull, 0x0ull);
    {   /* 009c8ab9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c8abau, 2u, 0xd9deull, 0x0ull);
    {   /* 009c8aba FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009c8abcu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009c8abc FNSTSW AX */
    s3_instruction(c, 0x009c8abeu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009c8abe FSTP ST0 */
    s3_instruction(c, 0x009c8ac0u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009c8ac0 SAHF */
    s3_instruction(c, 0x009c8ac1u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c8ad6; }  /* 009c8ac1 JNE 0x9c8ad6 */
    s3_instruction(c, 0x009c8ac3u, 3u, 0x1076ffull, 0x0ull);
    {   /* 009c8ac3 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8ac6u, 1u, 0x56ull, 0x0ull);
    {   /* 009c8ac6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8ac7u, 5u, 0xffb7086ce8ull, 0x0ull);
    {   /* 009c8ac7 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8accu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c8accu);
    s3_instruction(c, 0x009c8accu, 1u, 0x59ull, 0x0ull);
    {   /* 009c8acc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c8acdu, 6u, 0xaf46e005dcull, 0x0ull);
    {   /* 009c8acd FADD double ptr [0xaf46e0] */
        double v_ = rdf64(0xaf46e0u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009c8ad3u, 1u, 0x59ull, 0x0ull);
    {   /* 009c8ad3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c8ad4u, 2u, 0x14ebull, 0x0ull);
    goto L_009c8aea;  /* 009c8ad4 JMP 0x9c8aea */
L_009c8ad6: ;
    s3_instruction(c, 0x009c8ad6u, 3u, 0x2876ffull, 0x0ull);
    {   /* 009c8ad6 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8ad9u, 3u, 0x18c683ull, 0x0ull);
    {   /* 009c8ad9 ADD ESI,0x18 */
        uint32_t a_ = c->r[6], b_ = 0x18u;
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
    s3_instruction(c, 0x009c8adcu, 1u, 0x56ull, 0x0ull);
    {   /* 009c8adc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8addu, 5u, 0xffb70856e8ull, 0x0ull);
    {   /* 009c8add CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8ae2u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009c8ae2u);
    s3_instruction(c, 0x009c8ae2u, 1u, 0x59ull, 0x0ull);
    {   /* 009c8ae2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c8ae3u, 6u, 0xaf46e025dcull, 0x0ull);
    {   /* 009c8ae3 FSUB double ptr [0xaf46e0] */
        double v_ = rdf64(0xaf46e0u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009c8ae9u, 1u, 0x59ull, 0x0ull);
    {   /* 009c8ae9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_009c8aea: ;
    s3_instruction(c, 0x009c8aeau, 5u, 0x99529e8ull, 0x0ull);
    {   /* 009c8aea CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8aefu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009c8aefu);
    s3_instruction(c, 0x009c8aefu, 6u, 0x26c8389ull, 0x0ull);
    wr32((c->r[3] + 0x26cu), (uint32_t)(c->r[0]));  /* 009c8aef MOV dword ptr [EBX + 0x26c],EAX */
L_009c8af5: ;
    s3_instruction(c, 0x009c8af5u, 2u, 0xc033ull, 0x0ull);
    {   /* 009c8af5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c8af7u, 1u, 0x5eull, 0x0ull);
    {   /* 009c8af7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_009c8af8: ;
    s3_instruction(c, 0x009c8af8u, 1u, 0x5full, 0x0ull);
    {   /* 009c8af8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009c8af9u, 1u, 0x5bull, 0x0ull);
    {   /* 009c8af9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009c8afau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009c8afa LEAVE */
    s3_instruction(c, 0x009c8afbu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009c8afb RET 0xc */
}
void fn_009cb8c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cb8c1u, 5u, 0xe9ull, 0x0ull);
    goto L_009cb8c6;  /* 009cb8c1 JMP 0x9cb8c6 */
L_009cb8c6: ;
    s3_instruction(c, 0x009cb8c6u, 6u, 0x1a0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x1a0u));  /* 009cb8c6 MOV EAX,dword ptr [ECX + 0x1a0] */
    s3_instruction(c, 0x009cb8ccu, 2u, 0xc085ull, 0x0ull);
    {   /* 009cb8cc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cb8ceu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cb8e1; }  /* 009cb8ce JE 0x9cb8e1 */
    s3_instruction(c, 0x009cb8d0u, 3u, 0x30488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x30u);  /* 009cb8d0 LEA ECX,dword ptr [EAX + 0x30] */
    s3_instruction(c, 0x009cb8d3u, 5u, 0xffa5ce65e8ull, 0x0ull);
    {   /* 009cb8d3 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x9cb8d8u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x009cb8d8u);
    s3_instruction(c, 0x009cb8d8u, 3u, 0x2f883ull, 0x0ull);
    {   /* 009cb8d8 CMP EAX,0x2 */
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
    s3_instruction(c, 0x009cb8dbu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009cb8e1; }  /* 009cb8db JNE 0x9cb8e1 */
    s3_instruction(c, 0x009cb8ddu, 2u, 0x16aull, 0x0ull);
    {   /* 009cb8dd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cb8dfu, 1u, 0x58ull, 0x0ull);
    {   /* 009cb8df POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009cb8e0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009cb8e0 RET */
L_009cb8e1: ;
    s3_instruction(c, 0x009cb8e1u, 2u, 0xc033ull, 0x0ull);
    {   /* 009cb8e1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cb8e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009cb8e3 RET */
}
void fn_009cb992(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cb992u, 5u, 0xae5960b8ull, 0x0ull);
    c->r[0] = 0xae5960u;  /* 009cb992 MOV EAX,0xae5960 */
    s3_instruction(c, 0x009cb997u, 5u, 0x951fce8ull, 0x0ull);
    {   /* 009cb997 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cb99cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009cb99cu);
    s3_instruction(c, 0x009cb99cu, 3u, 0x1cec83ull, 0x0ull);
    {   /* 009cb99c SUB ESP,0x1c */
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
    s3_instruction(c, 0x009cb99fu, 1u, 0x57ull, 0x0ull);
    {   /* 009cb99f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cb9a0u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009cb9a0 MOV EDI,ECX */
    s3_instruction(c, 0x009cb9a2u, 6u, 0x1ac8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1acu);  /* 009cb9a2 LEA ECX,dword ptr [EDI + 0x1ac] */
    s3_instruction(c, 0x009cb9a8u, 2u, 0x6aull, 0x0ull);
    {   /* 009cb9a8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cb9aau, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 009cb9aa MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x009cb9adu, 5u, 0xffcbee76e8ull, 0x0ull);
    {   /* 009cb9ad CALL 0x68a828 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cb9b2u);
        recomp_call(c, 0x68a828u);
    }
    s3_verify_return(c, 0x009cb9b2u);
    s3_instruction(c, 0x009cb9b2u, 2u, 0xc085ull, 0x0ull);
    {   /* 009cb9b2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cb9b4u, 6u, 0x1d8840full, 0x0ull);
    if (c->eflags_zf) { goto L_009cbb92; }  /* 009cb9b4 JE 0x9cbb92 */
    s3_instruction(c, 0x009cb9bau, 1u, 0x53ull, 0x0ull);
    {   /* 009cb9ba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cb9bbu, 6u, 0x1cc9f8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + 0x1ccu));  /* 009cb9bb MOV EBX,dword ptr [EDI + 0x1cc] */
    s3_instruction(c, 0x009cb9c1u, 1u, 0x56ull, 0x0ull);
    {   /* 009cb9c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cb9c2u, 3u, 0x3077ffull, 0x0ull);
    {   /* 009cb9c2 PUSH dword ptr [EDI + 0x30] */
        uint32_t v_ = rd32((c->r[7] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cb9c5u, 3u, 0x20778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x20u);  /* 009cb9c5 LEA ESI,dword ptr [EDI + 0x20] */
    s3_instruction(c, 0x009cb9c8u, 1u, 0x56ull, 0x0ull);
    {   /* 009cb9c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cb9c9u, 5u, 0xffb6d96ae8ull, 0x0ull);
    {   /* 009cb9c9 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cb9ceu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cb9ceu);
    s3_instruction(c, 0x009cb9ceu, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cb9ce FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cb9d4u, 1u, 0x59ull, 0x0ull);
    {   /* 009cb9d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cb9d5u, 1u, 0x59ull, 0x0ull);
    {   /* 009cb9d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cb9d6u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cb9d6 FNSTSW AX */
    s3_instruction(c, 0x009cb9d8u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cb9d8 SAHF */
    s3_instruction(c, 0x009cb9d9u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cb9e3; }  /* 009cb9d9 JB 0x9cb9e3 */
    s3_instruction(c, 0x009cb9dbu, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cb9db FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cb9e1u, 2u, 0x6ebull, 0x0ull);
    goto L_009cb9e9;  /* 009cb9e1 JMP 0x9cb9e9 */
L_009cb9e3: ;
    s3_instruction(c, 0x009cb9e3u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cb9e3 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cb9e9: ;
    s3_instruction(c, 0x009cb9e9u, 5u, 0x9662ae8ull, 0x0ull);
    {   /* 009cb9e9 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cb9eeu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cb9eeu);
    s3_instruction(c, 0x009cb9eeu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009cb9ee MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009cb9f1u, 3u, 0xf045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff0u)));  /* 009cb9f1 FILD dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009cb9f4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cb9f4 MOV ECX,ESI */
    s3_instruction(c, 0x009cb9f6u, 1u, 0x51ull, 0x0ull);
    {   /* 009cb9f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cb9f7u, 1u, 0x51ull, 0x0ull);
    {   /* 009cb9f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cb9f8u, 3u, 0xec5dddull, 0x0ull);
    {   /* 009cb9f8 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cb9fbu, 3u, 0xec45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffecu)));  /* 009cb9fb FLD double ptr [EBP + -0x14] */
    s3_instruction(c, 0x009cb9feu, 3u, 0x241cddull, 0x0ull);
    {   /* 009cb9fe FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cba01u, 5u, 0xffb6d9b0e8ull, 0x0ull);
    {   /* 009cba01 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cba06u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cba06u);
    s3_instruction(c, 0x009cba06u, 3u, 0xec45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffecu)));  /* 009cba06 FLD double ptr [EBP + -0x14] */
    s3_instruction(c, 0x009cba09u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 009cba09 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x009cba0cu, 5u, 0x96607e8ull, 0x0ull);
    {   /* 009cba0c CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cba11u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cba11u);
    s3_instruction(c, 0x009cba11u, 4u, 0x2438966ull, 0x0ull);
    wr16((c->r[3] + 0x2u), (uint16_t)((uint16_t)c->r[0]));  /* 009cba11 MOV word ptr [EBX + 0x2],AX */
    s3_instruction(c, 0x009cba15u, 3u, 0x2876ffull, 0x0ull);
    {   /* 009cba15 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cba18u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009cba18 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009cba1bu, 1u, 0x50ull, 0x0ull);
    {   /* 009cba1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cba1cu, 5u, 0xffb6d917e8ull, 0x0ull);
    {   /* 009cba1c CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cba21u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cba21u);
    s3_instruction(c, 0x009cba21u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cba21 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cba27u, 1u, 0x59ull, 0x0ull);
    {   /* 009cba27 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cba28u, 1u, 0x59ull, 0x0ull);
    {   /* 009cba28 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cba29u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cba29 FNSTSW AX */
    s3_instruction(c, 0x009cba2bu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cba2b SAHF */
    s3_instruction(c, 0x009cba2cu, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cba36; }  /* 009cba2c JB 0x9cba36 */
    s3_instruction(c, 0x009cba2eu, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cba2e FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cba34u, 2u, 0x6ebull, 0x0ull);
    goto L_009cba3c;  /* 009cba34 JMP 0x9cba3c */
L_009cba36: ;
    s3_instruction(c, 0x009cba36u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cba36 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cba3c: ;
    s3_instruction(c, 0x009cba3cu, 5u, 0x965d7e8ull, 0x0ull);
    {   /* 009cba3c CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cba41u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cba41u);
    s3_instruction(c, 0x009cba41u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009cba41 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009cba44u, 3u, 0xf045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff0u)));  /* 009cba44 FILD dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009cba47u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 009cba47 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009cba4au, 1u, 0x51ull, 0x0ull);
    {   /* 009cba4a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cba4bu, 1u, 0x51ull, 0x0ull);
    {   /* 009cba4b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cba4cu, 3u, 0xec5dddull, 0x0ull);
    {   /* 009cba4c FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cba4fu, 3u, 0xec45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffecu)));  /* 009cba4f FLD double ptr [EBP + -0x14] */
    s3_instruction(c, 0x009cba52u, 3u, 0x241cddull, 0x0ull);
    {   /* 009cba52 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cba55u, 5u, 0xffb6d95ce8ull, 0x0ull);
    {   /* 009cba55 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cba5au);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cba5au);
    s3_instruction(c, 0x009cba5au, 3u, 0xec45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffecu)));  /* 009cba5a FLD double ptr [EBP + -0x14] */
    s3_instruction(c, 0x009cba5du, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 009cba5d MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x009cba60u, 5u, 0x965b3e8ull, 0x0ull);
    {   /* 009cba60 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cba65u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cba65u);
    s3_instruction(c, 0x009cba65u, 4u, 0x4438966ull, 0x0ull);
    wr16((c->r[3] + 0x4u), (uint16_t)((uint16_t)c->r[0]));  /* 009cba65 MOV word ptr [EBX + 0x4],AX */
    s3_instruction(c, 0x009cba69u, 3u, 0x4076ffull, 0x0ull);
    {   /* 009cba69 PUSH dword ptr [ESI + 0x40] */
        uint32_t v_ = rd32((c->r[6] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cba6cu, 3u, 0x30468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x30u);  /* 009cba6c LEA EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x009cba6fu, 1u, 0x50ull, 0x0ull);
    {   /* 009cba6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cba70u, 5u, 0xffb6d8c3e8ull, 0x0ull);
    {   /* 009cba70 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cba75u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cba75u);
    s3_instruction(c, 0x009cba75u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cba75 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cba7bu, 1u, 0x59ull, 0x0ull);
    {   /* 009cba7b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cba7cu, 1u, 0x59ull, 0x0ull);
    {   /* 009cba7c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cba7du, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cba7d FNSTSW AX */
    s3_instruction(c, 0x009cba7fu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cba7f SAHF */
    s3_instruction(c, 0x009cba80u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cba8a; }  /* 009cba80 JB 0x9cba8a */
    s3_instruction(c, 0x009cba82u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cba82 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cba88u, 2u, 0x6ebull, 0x0ull);
    goto L_009cba90;  /* 009cba88 JMP 0x9cba90 */
L_009cba8a: ;
    s3_instruction(c, 0x009cba8au, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cba8a FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cba90: ;
    s3_instruction(c, 0x009cba90u, 5u, 0x96583e8ull, 0x0ull);
    {   /* 009cba90 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cba95u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cba95u);
    s3_instruction(c, 0x009cba95u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009cba95 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009cba98u, 3u, 0xf045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff0u)));  /* 009cba98 FILD dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009cba9bu, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 009cba9b LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x009cba9eu, 1u, 0x51ull, 0x0ull);
    {   /* 009cba9e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cba9fu, 1u, 0x51ull, 0x0ull);
    {   /* 009cba9f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbaa0u, 3u, 0xec5dddull, 0x0ull);
    {   /* 009cbaa0 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cbaa3u, 3u, 0xec45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffecu)));  /* 009cbaa3 FLD double ptr [EBP + -0x14] */
    s3_instruction(c, 0x009cbaa6u, 3u, 0x241cddull, 0x0ull);
    {   /* 009cbaa6 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cbaa9u, 5u, 0xffb6d908e8ull, 0x0ull);
    {   /* 009cbaa9 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbaaeu);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cbaaeu);
    s3_instruction(c, 0x009cbaaeu, 3u, 0xec45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffecu)));  /* 009cbaae FLD double ptr [EBP + -0x14] */
    s3_instruction(c, 0x009cbab1u, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 009cbab1 MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x009cbab4u, 5u, 0x9655fe8ull, 0x0ull);
    {   /* 009cbab4 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbab9u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cbab9u);
    s3_instruction(c, 0x009cbab9u, 4u, 0x6438966ull, 0x0ull);
    wr16((c->r[3] + 0x6u), (uint16_t)((uint16_t)c->r[0]));  /* 009cbab9 MOV word ptr [EBX + 0x6],AX */
    s3_instruction(c, 0x009cbabdu, 3u, 0x5876ffull, 0x0ull);
    {   /* 009cbabd PUSH dword ptr [ESI + 0x58] */
        uint32_t v_ = rd32((c->r[6] + 0x58u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbac0u, 3u, 0x48468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x48u);  /* 009cbac0 LEA EAX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x009cbac3u, 1u, 0x50ull, 0x0ull);
    {   /* 009cbac3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbac4u, 5u, 0xffb6d86fe8ull, 0x0ull);
    {   /* 009cbac4 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbac9u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cbac9u);
    s3_instruction(c, 0x009cbac9u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cbac9 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cbacfu, 1u, 0x59ull, 0x0ull);
    {   /* 009cbacf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cbad0u, 1u, 0x59ull, 0x0ull);
    {   /* 009cbad0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cbad1u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cbad1 FNSTSW AX */
    s3_instruction(c, 0x009cbad3u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cbad3 SAHF */
    s3_instruction(c, 0x009cbad4u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cbade; }  /* 009cbad4 JB 0x9cbade */
    s3_instruction(c, 0x009cbad6u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cbad6 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cbadcu, 2u, 0x6ebull, 0x0ull);
    goto L_009cbae4;  /* 009cbadc JMP 0x9cbae4 */
L_009cbade: ;
    s3_instruction(c, 0x009cbadeu, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cbade FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cbae4: ;
    s3_instruction(c, 0x009cbae4u, 5u, 0x9652fe8ull, 0x0ull);
    {   /* 009cbae4 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbae9u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cbae9u);
    s3_instruction(c, 0x009cbae9u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009cbae9 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009cbaecu, 3u, 0xf045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff0u)));  /* 009cbaec FILD dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009cbaefu, 3u, 0x484e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x48u);  /* 009cbaef LEA ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x009cbaf2u, 1u, 0x51ull, 0x0ull);
    {   /* 009cbaf2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbaf3u, 1u, 0x51ull, 0x0ull);
    {   /* 009cbaf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbaf4u, 3u, 0xec5dddull, 0x0ull);
    {   /* 009cbaf4 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cbaf7u, 3u, 0xec45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffecu)));  /* 009cbaf7 FLD double ptr [EBP + -0x14] */
    s3_instruction(c, 0x009cbafau, 3u, 0x241cddull, 0x0ull);
    {   /* 009cbafa FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cbafdu, 5u, 0xffb6d8b4e8ull, 0x0ull);
    {   /* 009cbafd CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbb02u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cbb02u);
    s3_instruction(c, 0x009cbb02u, 3u, 0xec45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffecu)));  /* 009cbb02 FLD double ptr [EBP + -0x14] */
    s3_instruction(c, 0x009cbb05u, 3u, 0x584689ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 009cbb05 MOV dword ptr [ESI + 0x58],EAX */
    s3_instruction(c, 0x009cbb08u, 5u, 0x9650be8ull, 0x0ull);
    {   /* 009cbb08 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbb0du);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cbb0du);
    s3_instruction(c, 0x009cbb0du, 4u, 0x8438966ull, 0x0ull);
    wr16((c->r[3] + 0x8u), (uint16_t)((uint16_t)c->r[0]));  /* 009cbb0d MOV word ptr [EBX + 0x8],AX */
    s3_instruction(c, 0x009cbb11u, 6u, 0x110878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x110u));  /* 009cbb11 MOV EAX,dword ptr [EDI + 0x110] */
    s3_instruction(c, 0x009cbb17u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009cbb17 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbb19u, 2u, 0xc33bull, 0x0ull);
    {   /* 009cbb19 CMP EAX,EBX */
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
    s3_instruction(c, 0x009cbb1bu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cbb2a; }  /* 009cbb1b JE 0x9cbb2a */
    s3_instruction(c, 0x009cbb1du, 1u, 0x50ull, 0x0ull);
    {   /* 009cbb1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbb1eu, 1u, 0x56ull, 0x0ull);
    {   /* 009cbb1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbb1fu, 6u, 0xe08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xe0u);  /* 009cbb1f LEA ECX,dword ptr [EDI + 0xe0] */
    s3_instruction(c, 0x009cbb25u, 5u, 0xfffe5a29e8ull, 0x0ull);
    {   /* 009cbb25 CALL 0x9b1553 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbb2au);
        CALL_FN(009b1553);
    }
    s3_verify_return(c, 0x009cbb2au);
L_009cbb2a: ;
    s3_instruction(c, 0x009cbb2au, 2u, 0x296aull, 0x0ull);
    {   /* 009cbb2a PUSH 0x29 */
        uint32_t v_ = 0x29u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbb2cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 009cbb2c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009cbb2fu, 5u, 0xffd20e9ae8ull, 0x0ull);
    {   /* 009cbb2f CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbb34u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x009cbb34u);
    s3_instruction(c, 0x009cbb34u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009cbb34 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009cbb37u, 5u, 0xffa6bed0e8ull, 0x0ull);
    {   /* 009cbb37 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbb3cu);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x009cbb3cu);
    s3_instruction(c, 0x009cbb3cu, 6u, 0x134808aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[0] + 0x134u))) & 0xffu);  /* 009cbb3c MOV AL,byte ptr [EAX + 0x134] */
    s3_instruction(c, 0x009cbb42u, 3u, 0xf04588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffff0u), (uint8_t)((uint8_t)c->r[0]));  /* 009cbb42 MOV byte ptr [EBP + -0x10],AL */
    s3_instruction(c, 0x009cbb45u, 3u, 0xf075ffull, 0x0ull);
    {   /* 009cbb45 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbb48u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 009cbb48 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009cbb4bu, 5u, 0xffa3a9f9e8ull, 0x0ull);
    {   /* 009cbb4b CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbb50u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x009cbb50u);
    s3_instruction(c, 0x009cbb50u, 5u, 0xffa6beb7e8ull, 0x0ull);
    {   /* 009cbb50 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbb55u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x009cbb55u);
    s3_instruction(c, 0x009cbb55u, 6u, 0x7b0b0ffull, 0x0ull);
    {   /* 009cbb55 PUSH dword ptr [EAX + 0x7b0] */
        uint32_t v_ = rd32((c->r[0] + 0x7b0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbb5bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 009cbb5b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009cbb5eu, 5u, 0xffa3aa43e8ull, 0x0ull);
    {   /* 009cbb5e CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbb63u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x009cbb63u);
    s3_instruction(c, 0x009cbb63u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 009cbb63 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009cbb66u, 1u, 0x53ull, 0x0ull);
    {   /* 009cbb66 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbb67u, 1u, 0x53ull, 0x0ull);
    {   /* 009cbb67 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbb68u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 009cbb68 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009cbb6bu, 1u, 0x50ull, 0x0ull);
    {   /* 009cbb6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbb6cu, 5u, 0xffcbed1ce8ull, 0x0ull);
    {   /* 009cbb6c CALL 0x68a88d */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbb71u);
        recomp_call(c, 0x68a88du);
    }
    s3_verify_return(c, 0x009cbb71u);
    s3_instruction(c, 0x009cbb71u, 2u, 0xc085ull, 0x0ull);
    {   /* 009cbb71 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbb73u, 1u, 0x5eull, 0x0ull);
    {   /* 009cbb73 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009cbb74u, 1u, 0x5bull, 0x0ull);
    {   /* 009cbb74 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009cbb75u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009cbb86; }  /* 009cbb75 JNE 0x9cbb86 */
    s3_instruction(c, 0x009cbb77u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 009cbb77 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x009cbb7du, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 009cbb7d LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009cbb80u, 1u, 0x50ull, 0x0ull);
    {   /* 009cbb80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbb81u, 5u, 0xffaca7f5e8ull, 0x0ull);
    {   /* 009cbb81 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbb86u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x009cbb86u);
L_009cbb86: ;
    s3_instruction(c, 0x009cbb86u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009cbb86 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbb8au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 009cbb8a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009cbb8du, 5u, 0xffa5d15fe8ull, 0x0ull);
    {   /* 009cbb8d CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbb92u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x009cbb92u);
L_009cbb92: ;
    s3_instruction(c, 0x009cbb92u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009cbb92 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009cbb95u, 1u, 0x5full, 0x0ull);
    {   /* 009cbb95 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009cbb96u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009cbb96 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009cbb9du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009cbb9d LEAVE */
    s3_instruction(c, 0x009cbb9eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009cbb9e RET */
}
void fn_009cbb9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cbb9fu, 1u, 0x55ull, 0x0ull);
    {   /* 009cbb9f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbba0u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009cbba0 MOV EBP,ESP */
    s3_instruction(c, 0x009cbba2u, 3u, 0xcec83ull, 0x0ull);
    {   /* 009cbba2 SUB ESP,0xc */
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
    s3_instruction(c, 0x009cbba5u, 1u, 0x53ull, 0x0ull);
    {   /* 009cbba5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbba6u, 1u, 0x56ull, 0x0ull);
    {   /* 009cbba6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbba7u, 1u, 0x57ull, 0x0ull);
    {   /* 009cbba7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbba8u, 2u, 0x16aull, 0x0ull);
    {   /* 009cbba8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbbaau, 1u, 0x5bull, 0x0ull);
    {   /* 009cbbaa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009cbbabu, 6u, 0xbf15bc1d84ull, 0x0ull);
    {   /* 009cbbab TEST byte ptr [0xbf15bc],BL */
        uint32_t r_ = (rd8(0xbf15bcu) & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbbb1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009cbbb1 MOV ESI,ECX */
    s3_instruction(c, 0x009cbbb3u, 3u, 0xf47589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[6]));  /* 009cbbb3 MOV dword ptr [EBP + -0xc],ESI */
    s3_instruction(c, 0x009cbbb6u, 2u, 0x2775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009cbbdf; }  /* 009cbbb6 JNE 0x9cbbdf */
    s3_instruction(c, 0x009cbbb8u, 6u, 0xbf15bc1d08ull, 0x0ull);
    {   /* 009cbbb8 OR byte ptr [0xbf15bc],BL */
        uint32_t ad_ = 0xbf15bcu;
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbbbeu, 6u, 0xb3eaf005ddull, 0x0ull);
    fpush(c, rdf64(0xb3eaf0u));  /* 009cbbbe FLD double ptr [0xb3eaf0] */
    s3_instruction(c, 0x009cbbc4u, 5u, 0xbebfa0a1ull, 0x0ull);
    c->r[0] = rd32(0xbebfa0u);  /* 009cbbc4 MOV EAX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x009cbbc9u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 009cbbc9 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x009cbbccu, 3u, 0x6870dcull, 0x0ull);
    {   /* 009cbbcc FDIV double ptr [EAX + 0x68] */
        double v_ = rdf64((c->r[0] + 0x68u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    s3_instruction(c, 0x009cbbcfu, 6u, 0xb3e3b00ddcull, 0x0ull);
    {   /* 009cbbcf FMUL double ptr [0xb3e3b0] */
        double v_ = rdf64(0xb3e3b0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009cbbd5u, 5u, 0x9643ee8ull, 0x0ull);
    {   /* 009cbbd5 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbbdau);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cbbdau);
    s3_instruction(c, 0x009cbbdau, 5u, 0xbf15b8a3ull, 0x0ull);
    wr32(0xbf15b8u, (uint32_t)(c->r[0]));  /* 009cbbda MOV dword ptr [0xbf15b8],EAX */
L_009cbbdf: ;
    s3_instruction(c, 0x009cbbdfu, 2u, 0xff33ull, 0x0ull);
    {   /* 009cbbdf XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbbe1u, 3u, 0x87d39ull, 0x0ull);
    {   /* 009cbbe1 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x009cbbe4u, 6u, 0xbc840full, 0x0ull);
    if (c->eflags_zf) { goto L_009cbca6; }  /* 009cbbe4 JE 0x9cbca6 */
    s3_instruction(c, 0x009cbbeau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cbbea MOV ECX,ESI */
    s3_instruction(c, 0x009cbbecu, 5u, 0xfffa05e2e8ull, 0x0ull);
    {   /* 009cbbec CALL 0x96c1d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbbf1u);
        recomp_call(c, 0x96c1d3u);
    }
    s3_verify_return(c, 0x009cbbf1u);
    s3_instruction(c, 0x009cbbf1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009cbbf1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbbf3u, 6u, 0xad840full, 0x0ull);
    if (c->eflags_zf) { goto L_009cbca6; }  /* 009cbbf3 JE 0x9cbca6 */
    s3_instruction(c, 0x009cbbf9u, 6u, 0x248868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x248u));  /* 009cbbf9 MOV EAX,dword ptr [ESI + 0x248] */
    s3_instruction(c, 0x009cbbffu, 6u, 0xbf15b8053bull, 0x0ull);
    {   /* 009cbbff CMP EAX,dword ptr [0xbf15b8] */
        uint32_t a_ = c->r[0], b_ = rd32(0xbf15b8u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbc05u, 6u, 0x9b8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009cbca6; }  /* 009cbc05 JLE 0x9cbca6 */
    s3_instruction(c, 0x009cbc0bu, 5u, 0xffa6bdfce8ull, 0x0ull);
    {   /* 009cbc0b CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbc10u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x009cbc10u);
    s3_instruction(c, 0x009cbc10u, 2u, 0xc73bull, 0x0ull);
    {   /* 009cbc10 CMP EAX,EDI */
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
    s3_instruction(c, 0x009cbc12u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cbc20; }  /* 009cbc12 JE 0x9cbc20 */
    s3_instruction(c, 0x009cbc14u, 7u, 0x100000014680f6ull, 0x0ull);
    {   /* 009cbc14 TEST byte ptr [EAX + 0x146],0x10 */
        uint32_t r_ = (rd8((c->r[0] + 0x146u)) & 0x10u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbc1bu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009cbc1b MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009cbc1eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009cbc23; }  /* 009cbc1e JNE 0x9cbc23 */
L_009cbc20: ;
    s3_instruction(c, 0x009cbc20u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 009cbc20 MOV dword ptr [EBP + -0x4],EDI */
L_009cbc23: ;
    s3_instruction(c, 0x009cbc23u, 6u, 0x2488e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x248u));  /* 009cbc23 MOV ECX,dword ptr [ESI + 0x248] */
    s3_instruction(c, 0x009cbc29u, 3u, 0x12e983ull, 0x0ull);
    {   /* 009cbc29 SUB ECX,0x12 */
        uint32_t a_ = c->r[1], b_ = 0x12u;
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
    s3_instruction(c, 0x009cbc2cu, 5u, 0x150b8ull, 0x0ull);
    c->r[0] = 0x150u;  /* 009cbc2c MOV EAX,0x150 */
    s3_instruction(c, 0x009cbc31u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009cbc31 CDQ */
    s3_instruction(c, 0x009cbc32u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x9cbc32u);  /* 009cbc32 IDIV ECX */
    s3_instruction(c, 0x009cbc34u, 2u, 0x246aull, 0x0ull);
    {   /* 009cbc34 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbc36u, 1u, 0x59ull, 0x0ull);
    {   /* 009cbc36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cbc37u, 2u, 0xc82bull, 0x0ull);
    {   /* 009cbc37 SUB ECX,EAX */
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
    s3_instruction(c, 0x009cbc39u, 2u, 0xcb3bull, 0x0ull);
    {   /* 009cbc39 CMP ECX,EBX */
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
    s3_instruction(c, 0x009cbc3bu, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 009cbc3b MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x009cbc3eu, 2u, 0x37full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009cbc43; }  /* 009cbc3e JG 0x9cbc43 */
    s3_instruction(c, 0x009cbc40u, 3u, 0xf85d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 009cbc40 MOV dword ptr [EBP + -0x8],EBX */
L_009cbc43: ;
    s3_instruction(c, 0x009cbc43u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 009cbc43 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x009cbc46u, 2u, 0xc73bull, 0x0ull);
    {   /* 009cbc46 CMP EAX,EDI */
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
    s3_instruction(c, 0x009cbc48u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cbc4f; }  /* 009cbc48 JE 0x9cbc4f */
    s3_instruction(c, 0x009cbc4au, 3u, 0xfc708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xfffffffcu);  /* 009cbc4a LEA ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x009cbc4du, 2u, 0x2ebull, 0x0ull);
    goto L_009cbc51;  /* 009cbc4d JMP 0x9cbc51 */
L_009cbc4f: ;
    s3_instruction(c, 0x009cbc4fu, 2u, 0xf633ull, 0x0ull);
    {   /* 009cbc4f XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009cbc51: ;
    s3_instruction(c, 0x009cbc51u, 2u, 0xf73bull, 0x0ull);
    {   /* 009cbc51 CMP ESI,EDI */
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
    s3_instruction(c, 0x009cbc53u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cbc6b; }  /* 009cbc53 JE 0x9cbc6b */
    s3_instruction(c, 0x009cbc55u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 009cbc55 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009cbc58u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 009cbc58 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009cbc5bu, 5u, 0xbf12ec68ull, 0x0ull);
    {   /* 009cbc5b PUSH 0xbf12ec */
        uint32_t v_ = 0xbf12ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbc60u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009cbc60 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9cbc63u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009cbc63u);
    s3_instruction(c, 0x009cbc63u, 2u, 0xc085ull, 0x0ull);
    {   /* 009cbc63 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbc65u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cbc6b; }  /* 009cbc65 JE 0x9cbc6b */
    s3_instruction(c, 0x009cbc67u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cbc67 MOV ECX,ESI */
    s3_instruction(c, 0x009cbc69u, 2u, 0x2ebull, 0x0ull);
    goto L_009cbc6d;  /* 009cbc69 JMP 0x9cbc6d */
L_009cbc6b: ;
    s3_instruction(c, 0x009cbc6bu, 2u, 0xc933ull, 0x0ull);
    {   /* 009cbc6b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009cbc6d: ;
    s3_instruction(c, 0x009cbc6du, 2u, 0xcf3bull, 0x0ull);
    {   /* 009cbc6d CMP ECX,EDI */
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
    s3_instruction(c, 0x009cbc6fu, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cbca3; }  /* 009cbc6f JE 0x9cbca3 */
    s3_instruction(c, 0x009cbc71u, 3u, 0xfc7d39ull, 0x0ull);
    {   /* 009cbc71 CMP dword ptr [EBP + -0x4],EDI */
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
    s3_instruction(c, 0x009cbc74u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009cbca3; }  /* 009cbc74 JNE 0x9cbca3 */
    s3_instruction(c, 0x009cbc76u, 6u, 0x570918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x570u));  /* 009cbc76 MOV EDX,dword ptr [ECX + 0x570] */
    s3_instruction(c, 0x009cbc7cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009cbc7c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009cbc7eu, 1u, 0x53ull, 0x0ull);
    {   /* 009cbc7e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbc7fu, 1u, 0x53ull, 0x0ull);
    {   /* 009cbc7f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbc80u, 2u, 0xd322ull, 0x0ull);
    {   /* 009cbc80 AND DL,BL */
        uint32_t r_ = ((uint8_t)c->r[2] & (uint8_t)c->r[3]) & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbc82u, 1u, 0x57ull, 0x0ull);
    {   /* 009cbc82 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbc83u, 2u, 0xdaf6ull, 0x0ull);
    {   /* 009cbc83 NEG DL */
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
    s3_instruction(c, 0x009cbc85u, 1u, 0x57ull, 0x0ull);
    {   /* 009cbc85 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbc86u, 1u, 0x57ull, 0x0ull);
    {   /* 009cbc86 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbc87u, 1u, 0x57ull, 0x0ull);
    {   /* 009cbc87 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbc88u, 1u, 0x57ull, 0x0ull);
    {   /* 009cbc88 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbc89u, 5u, 0xfffffef268ull, 0x0ull);
    {   /* 009cbc89 PUSH 0xfffffef2 */
        uint32_t v_ = 0xfffffef2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbc8eu, 2u, 0xd21bull, 0x0ull);
    {   /* 009cbc8e SBB EDX,EDX */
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
    s3_instruction(c, 0x009cbc90u, 6u, 0xfffffde4e281ull, 0x0ull);
    {   /* 009cbc90 AND EDX,0xfffffde4 */
        uint32_t r_ = (c->r[2] & 0xfffffde4u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbc96u, 6u, 0x10ec281ull, 0x0ull);
    {   /* 009cbc96 ADD EDX,0x10e */
        uint32_t a_ = c->r[2], b_ = 0x10eu;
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
    s3_instruction(c, 0x009cbc9cu, 1u, 0x52ull, 0x0ull);
    {   /* 009cbc9c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbc9du, 3u, 0xf875ffull, 0x0ull);
    {   /* 009cbc9d PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbca0u, 3u, 0x4850ffull, 0x0ull);
    {   /* 009cbca0 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x9cbca3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009cbca3u);
L_009cbca3: ;
    s3_instruction(c, 0x009cbca3u, 3u, 0xf4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff4u));  /* 009cbca3 MOV ESI,dword ptr [EBP + -0xc] */
L_009cbca6: ;
    s3_instruction(c, 0x009cbca6u, 3u, 0x1075ffull, 0x0ull);
    {   /* 009cbca6 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbca9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cbca9 MOV ECX,ESI */
    s3_instruction(c, 0x009cbcabu, 3u, 0xc75ffull, 0x0ull);
    {   /* 009cbcab PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbcaeu, 3u, 0x875ffull, 0x0ull);
    {   /* 009cbcae PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbcb1u, 5u, 0xfffe8c73e8ull, 0x0ull);
    {   /* 009cbcb1 CALL 0x9b4929 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbcb6u);
        CALL_FN(009b4929);
    }
    s3_verify_return(c, 0x009cbcb6u);
    s3_instruction(c, 0x009cbcb6u, 1u, 0x5full, 0x0ull);
    {   /* 009cbcb6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009cbcb7u, 1u, 0x5eull, 0x0ull);
    {   /* 009cbcb7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009cbcb8u, 1u, 0x5bull, 0x0ull);
    {   /* 009cbcb8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009cbcb9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009cbcb9 LEAVE */
    s3_instruction(c, 0x009cbcbau, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009cbcba RET 0xc */
}
void fn_009cbcbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cbcbdu, 1u, 0x55ull, 0x0ull);
    {   /* 009cbcbd PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbcbeu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009cbcbe MOV EBP,ESP */
    s3_instruction(c, 0x009cbcc0u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 009cbcc0 SUB ESP,0x20 */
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
    s3_instruction(c, 0x009cbcc3u, 1u, 0x53ull, 0x0ull);
    {   /* 009cbcc3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbcc4u, 1u, 0x56ull, 0x0ull);
    {   /* 009cbcc4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbcc5u, 1u, 0x57ull, 0x0ull);
    {   /* 009cbcc5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbcc6u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009cbcc6 MOV EDI,ECX */
    s3_instruction(c, 0x009cbcc8u, 3u, 0x14478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x14u));  /* 009cbcc8 MOV EAX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x009cbccbu, 2u, 0xc085ull, 0x0ull);
    {   /* 009cbccb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbccdu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cbcd4; }  /* 009cbccd JE 0x9cbcd4 */
    s3_instruction(c, 0x009cbccfu, 3u, 0xfc708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xfffffffcu);  /* 009cbccf LEA ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x009cbcd2u, 2u, 0x2ebull, 0x0ull);
    goto L_009cbcd6;  /* 009cbcd2 JMP 0x9cbcd6 */
L_009cbcd4: ;
    s3_instruction(c, 0x009cbcd4u, 2u, 0xf633ull, 0x0ull);
    {   /* 009cbcd4 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009cbcd6: ;
    s3_instruction(c, 0x009cbcd6u, 6u, 0x570868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x570u));  /* 009cbcd6 MOV EAX,dword ptr [ESI + 0x570] */
    s3_instruction(c, 0x009cbcdcu, 3u, 0xfee083ull, 0x0ull);
    {   /* 009cbcdc AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbcdfu, 3u, 0x12f883ull, 0x0ull);
    {   /* 009cbcdf CMP EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbce2u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009cbcea; }  /* 009cbce2 JNE 0x9cbcea */
    s3_instruction(c, 0x009cbce4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009cbce4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbce8u, 2u, 0x17ebull, 0x0ull);
    goto L_009cbd01;  /* 009cbce8 JMP 0x9cbd01 */
L_009cbcea: ;
    s3_instruction(c, 0x009cbceau, 6u, 0x12cb7ffull, 0x0ull);
    {   /* 009cbcea PUSH dword ptr [EDI + 0x12c] */
        uint32_t v_ = rd32((c->r[7] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbcf0u, 6u, 0x124878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x124u);  /* 009cbcf0 LEA EAX,dword ptr [EDI + 0x124] */
    s3_instruction(c, 0x009cbcf6u, 1u, 0x50ull, 0x0ull);
    {   /* 009cbcf6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbcf7u, 5u, 0xffae62e5e8ull, 0x0ull);
    {   /* 009cbcf7 CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbcfcu);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x009cbcfcu);
    s3_instruction(c, 0x009cbcfcu, 1u, 0x59ull, 0x0ull);
    {   /* 009cbcfc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cbcfdu, 1u, 0x59ull, 0x0ull);
    {   /* 009cbcfd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cbcfeu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009cbcfe MOV dword ptr [EBP + -0x4],EAX */
L_009cbd01: ;
    s3_instruction(c, 0x009cbd01u, 6u, 0x570868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x570u));  /* 009cbd01 MOV EAX,dword ptr [ESI + 0x570] */
    s3_instruction(c, 0x009cbd07u, 3u, 0xfee083ull, 0x0ull);
    {   /* 009cbd07 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbd0au, 3u, 0x12f883ull, 0x0ull);
    {   /* 009cbd0a CMP EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbd0du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009cbd15; }  /* 009cbd0d JNE 0x9cbd15 */
    s3_instruction(c, 0x009cbd0fu, 4u, 0xf86583ull, 0x0ull);
    {   /* 009cbd0f AND dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbd13u, 2u, 0x9ebull, 0x0ull);
    goto L_009cbd1e;  /* 009cbd13 JMP 0x9cbd1e */
L_009cbd15: ;
    s3_instruction(c, 0x009cbd15u, 6u, 0x110878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x110u));  /* 009cbd15 MOV EAX,dword ptr [EDI + 0x110] */
    s3_instruction(c, 0x009cbd1bu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 009cbd1b MOV dword ptr [EBP + -0x8],EAX */
L_009cbd1e: ;
    s3_instruction(c, 0x009cbd1eu, 3u, 0x7877ffull, 0x0ull);
    {   /* 009cbd1e PUSH dword ptr [EDI + 0x78] */
        uint32_t v_ = rd32((c->r[7] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbd21u, 6u, 0x1489f8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + 0x148u));  /* 009cbd21 MOV EBX,dword ptr [EDI + 0x148] */
    s3_instruction(c, 0x009cbd27u, 3u, 0x20778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x20u);  /* 009cbd27 LEA ESI,dword ptr [EDI + 0x20] */
    s3_instruction(c, 0x009cbd2au, 3u, 0x48468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x48u);  /* 009cbd2a LEA EAX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x009cbd2du, 1u, 0x50ull, 0x0ull);
    {   /* 009cbd2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbd2eu, 5u, 0xffb6d605e8ull, 0x0ull);
    {   /* 009cbd2e CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbd33u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cbd33u);
    s3_instruction(c, 0x009cbd33u, 3u, 0xf05dddull, 0x0ull);
    {   /* 009cbd33 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cbd36u, 3u, 0x4076ffull, 0x0ull);
    {   /* 009cbd36 PUSH dword ptr [ESI + 0x40] */
        uint32_t v_ = rd32((c->r[6] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbd39u, 3u, 0x30468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x30u);  /* 009cbd39 LEA EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x009cbd3cu, 1u, 0x50ull, 0x0ull);
    {   /* 009cbd3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbd3du, 5u, 0xffb6d5f6e8ull, 0x0ull);
    {   /* 009cbd3d CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbd42u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cbd42u);
    s3_instruction(c, 0x009cbd42u, 3u, 0xe85dddull, 0x0ull);
    {   /* 009cbd42 FSTP double ptr [EBP + -0x18] */
        wrf64((c->r[5] + 0xffffffe8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cbd45u, 3u, 0x2876ffull, 0x0ull);
    {   /* 009cbd45 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbd48u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009cbd48 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009cbd4bu, 1u, 0x50ull, 0x0ull);
    {   /* 009cbd4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbd4cu, 5u, 0xffb6d5e7e8ull, 0x0ull);
    {   /* 009cbd4c CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbd51u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cbd51u);
    s3_instruction(c, 0x009cbd51u, 3u, 0xe05dddull, 0x0ull);
    {   /* 009cbd51 FSTP double ptr [EBP + -0x20] */
        wrf64((c->r[5] + 0xffffffe0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cbd54u, 3u, 0x1076ffull, 0x0ull);
    {   /* 009cbd54 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbd57u, 1u, 0x56ull, 0x0ull);
    {   /* 009cbd57 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbd58u, 5u, 0xffb6d5dbe8ull, 0x0ull);
    {   /* 009cbd58 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbd5du);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cbd5du);
    s3_instruction(c, 0x009cbd5du, 2u, 0xf633ull, 0x0ull);
    {   /* 009cbd5d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbd5fu, 3u, 0x20c483ull, 0x0ull);
    {   /* 009cbd5f ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x009cbd62u, 6u, 0x17cb739ull, 0x0ull);
    {   /* 009cbd62 CMP dword ptr [EDI + 0x17c],ESI */
        uint32_t ad_ = (c->r[7] + 0x17cu);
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
    s3_instruction(c, 0x009cbd68u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cbd6e; }  /* 009cbd68 JE 0x9cbd6e */
    s3_instruction(c, 0x009cbd6au, 2u, 0x116aull, 0x0ull);
    {   /* 009cbd6a PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbd6cu, 2u, 0xaebull, 0x0ull);
    goto L_009cbd78;  /* 009cbd6c JMP 0x9cbd78 */
L_009cbd6e: ;
    s3_instruction(c, 0x009cbd6eu, 6u, 0x118b739ull, 0x0ull);
    {   /* 009cbd6e CMP dword ptr [EDI + 0x118],ESI */
        uint32_t ad_ = (c->r[7] + 0x118u);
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
    s3_instruction(c, 0x009cbd74u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cbd79; }  /* 009cbd74 JE 0x9cbd79 */
    s3_instruction(c, 0x009cbd76u, 2u, 0xf6aull, 0x0ull);
    {   /* 009cbd76 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009cbd78: ;
    s3_instruction(c, 0x009cbd78u, 1u, 0x5eull, 0x0ull);
    {   /* 009cbd78 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_009cbd79: ;
    s3_instruction(c, 0x009cbd79u, 3u, 0x875ffull, 0x0ull);
    {   /* 009cbd79 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbd7cu, 3u, 0xf045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 009cbd7c FLD double ptr [EBP + -0x10] */
    s3_instruction(c, 0x009cbd7fu, 1u, 0x53ull, 0x0ull);
    {   /* 009cbd7f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbd80u, 5u, 0x96293e8ull, 0x0ull);
    {   /* 009cbd80 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbd85u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cbd85u);
    s3_instruction(c, 0x009cbd85u, 3u, 0xe845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 009cbd85 FLD double ptr [EBP + -0x18] */
    s3_instruction(c, 0x009cbd88u, 1u, 0x50ull, 0x0ull);
    {   /* 009cbd88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbd89u, 5u, 0x9628ae8ull, 0x0ull);
    {   /* 009cbd89 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbd8eu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cbd8eu);
    s3_instruction(c, 0x009cbd8eu, 3u, 0xe045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe0u)));  /* 009cbd8e FLD double ptr [EBP + -0x20] */
    s3_instruction(c, 0x009cbd91u, 1u, 0x50ull, 0x0ull);
    {   /* 009cbd91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbd92u, 5u, 0x96281e8ull, 0x0ull);
    {   /* 009cbd92 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbd97u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cbd97u);
    s3_instruction(c, 0x009cbd97u, 1u, 0x50ull, 0x0ull);
    {   /* 009cbd97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbd98u, 5u, 0x9627be8ull, 0x0ull);
    {   /* 009cbd98 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbd9du);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cbd9du);
    s3_instruction(c, 0x009cbd9du, 1u, 0x50ull, 0x0ull);
    {   /* 009cbd9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbd9eu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 009cbd9e PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbda1u, 6u, 0x1ac8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1acu);  /* 009cbda1 LEA ECX,dword ptr [EDI + 0x1ac] */
    s3_instruction(c, 0x009cbda7u, 6u, 0x118b7ffull, 0x0ull);
    {   /* 009cbda7 PUSH dword ptr [EDI + 0x118] */
        uint32_t v_ = rd32((c->r[7] + 0x118u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbdadu, 3u, 0xf875ffull, 0x0ull);
    {   /* 009cbdad PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbdb0u, 1u, 0x56ull, 0x0ull);
    {   /* 009cbdb0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbdb1u, 5u, 0xffcbedcfe8ull, 0x0ull);
    {   /* 009cbdb1 CALL 0x68ab85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbdb6u);
        recomp_call(c, 0x68ab85u);
    }
    s3_verify_return(c, 0x009cbdb6u);
    s3_instruction(c, 0x009cbdb6u, 1u, 0x5full, 0x0ull);
    {   /* 009cbdb6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009cbdb7u, 1u, 0x5eull, 0x0ull);
    {   /* 009cbdb7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009cbdb8u, 1u, 0x5bull, 0x0ull);
    {   /* 009cbdb8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009cbdb9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009cbdb9 LEAVE */
    s3_instruction(c, 0x009cbdbau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009cbdba RET 0x4 */
}
void fn_009cbdbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cbdbdu, 1u, 0x55ull, 0x0ull);
    {   /* 009cbdbd PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbdbeu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009cbdbe MOV EBP,ESP */
    s3_instruction(c, 0x009cbdc0u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 009cbdc0 SUB ESP,0x20 */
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
    s3_instruction(c, 0x009cbdc3u, 1u, 0x53ull, 0x0ull);
    {   /* 009cbdc3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbdc4u, 1u, 0x56ull, 0x0ull);
    {   /* 009cbdc4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbdc5u, 1u, 0x57ull, 0x0ull);
    {   /* 009cbdc5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbdc6u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009cbdc6 MOV EDI,ECX */
    s3_instruction(c, 0x009cbdc8u, 3u, 0x14478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x14u));  /* 009cbdc8 MOV EAX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x009cbdcbu, 2u, 0xc085ull, 0x0ull);
    {   /* 009cbdcb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbdcdu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cbdd4; }  /* 009cbdcd JE 0x9cbdd4 */
    s3_instruction(c, 0x009cbdcfu, 3u, 0xfc708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xfffffffcu);  /* 009cbdcf LEA ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x009cbdd2u, 2u, 0x2ebull, 0x0ull);
    goto L_009cbdd6;  /* 009cbdd2 JMP 0x9cbdd6 */
L_009cbdd4: ;
    s3_instruction(c, 0x009cbdd4u, 2u, 0xf633ull, 0x0ull);
    {   /* 009cbdd4 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009cbdd6: ;
    s3_instruction(c, 0x009cbdd6u, 6u, 0x570868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x570u));  /* 009cbdd6 MOV EAX,dword ptr [ESI + 0x570] */
    s3_instruction(c, 0x009cbddcu, 3u, 0xfee083ull, 0x0ull);
    {   /* 009cbddc AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbddfu, 3u, 0x12f883ull, 0x0ull);
    {   /* 009cbddf CMP EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbde2u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009cbdea; }  /* 009cbde2 JNE 0x9cbdea */
    s3_instruction(c, 0x009cbde4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009cbde4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbde8u, 2u, 0x17ebull, 0x0ull);
    goto L_009cbe01;  /* 009cbde8 JMP 0x9cbe01 */
L_009cbdea: ;
    s3_instruction(c, 0x009cbdeau, 6u, 0x12cb7ffull, 0x0ull);
    {   /* 009cbdea PUSH dword ptr [EDI + 0x12c] */
        uint32_t v_ = rd32((c->r[7] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbdf0u, 6u, 0x124878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x124u);  /* 009cbdf0 LEA EAX,dword ptr [EDI + 0x124] */
    s3_instruction(c, 0x009cbdf6u, 1u, 0x50ull, 0x0ull);
    {   /* 009cbdf6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbdf7u, 5u, 0xffae61e5e8ull, 0x0ull);
    {   /* 009cbdf7 CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbdfcu);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x009cbdfcu);
    s3_instruction(c, 0x009cbdfcu, 1u, 0x59ull, 0x0ull);
    {   /* 009cbdfc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cbdfdu, 1u, 0x59ull, 0x0ull);
    {   /* 009cbdfd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cbdfeu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009cbdfe MOV dword ptr [EBP + -0x4],EAX */
L_009cbe01: ;
    s3_instruction(c, 0x009cbe01u, 6u, 0x570868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x570u));  /* 009cbe01 MOV EAX,dword ptr [ESI + 0x570] */
    s3_instruction(c, 0x009cbe07u, 3u, 0xfee083ull, 0x0ull);
    {   /* 009cbe07 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbe0au, 3u, 0x12f883ull, 0x0ull);
    {   /* 009cbe0a CMP EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbe0du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009cbe15; }  /* 009cbe0d JNE 0x9cbe15 */
    s3_instruction(c, 0x009cbe0fu, 4u, 0xf86583ull, 0x0ull);
    {   /* 009cbe0f AND dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbe13u, 2u, 0x9ebull, 0x0ull);
    goto L_009cbe1e;  /* 009cbe13 JMP 0x9cbe1e */
L_009cbe15: ;
    s3_instruction(c, 0x009cbe15u, 6u, 0x110878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x110u));  /* 009cbe15 MOV EAX,dword ptr [EDI + 0x110] */
    s3_instruction(c, 0x009cbe1bu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 009cbe1b MOV dword ptr [EBP + -0x8],EAX */
L_009cbe1e: ;
    s3_instruction(c, 0x009cbe1eu, 3u, 0x7877ffull, 0x0ull);
    {   /* 009cbe1e PUSH dword ptr [EDI + 0x78] */
        uint32_t v_ = rd32((c->r[7] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbe21u, 6u, 0x1489f8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + 0x148u));  /* 009cbe21 MOV EBX,dword ptr [EDI + 0x148] */
    s3_instruction(c, 0x009cbe27u, 3u, 0x20778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x20u);  /* 009cbe27 LEA ESI,dword ptr [EDI + 0x20] */
    s3_instruction(c, 0x009cbe2au, 3u, 0x48468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x48u);  /* 009cbe2a LEA EAX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x009cbe2du, 1u, 0x50ull, 0x0ull);
    {   /* 009cbe2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbe2eu, 5u, 0xffb6d505e8ull, 0x0ull);
    {   /* 009cbe2e CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbe33u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cbe33u);
    s3_instruction(c, 0x009cbe33u, 3u, 0xf05dddull, 0x0ull);
    {   /* 009cbe33 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cbe36u, 3u, 0x4076ffull, 0x0ull);
    {   /* 009cbe36 PUSH dword ptr [ESI + 0x40] */
        uint32_t v_ = rd32((c->r[6] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbe39u, 3u, 0x30468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x30u);  /* 009cbe39 LEA EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x009cbe3cu, 1u, 0x50ull, 0x0ull);
    {   /* 009cbe3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbe3du, 5u, 0xffb6d4f6e8ull, 0x0ull);
    {   /* 009cbe3d CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbe42u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cbe42u);
    s3_instruction(c, 0x009cbe42u, 3u, 0xe85dddull, 0x0ull);
    {   /* 009cbe42 FSTP double ptr [EBP + -0x18] */
        wrf64((c->r[5] + 0xffffffe8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cbe45u, 3u, 0x2876ffull, 0x0ull);
    {   /* 009cbe45 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbe48u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009cbe48 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009cbe4bu, 1u, 0x50ull, 0x0ull);
    {   /* 009cbe4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbe4cu, 5u, 0xffb6d4e7e8ull, 0x0ull);
    {   /* 009cbe4c CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbe51u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cbe51u);
    s3_instruction(c, 0x009cbe51u, 3u, 0xe05dddull, 0x0ull);
    {   /* 009cbe51 FSTP double ptr [EBP + -0x20] */
        wrf64((c->r[5] + 0xffffffe0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cbe54u, 3u, 0x1076ffull, 0x0ull);
    {   /* 009cbe54 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbe57u, 1u, 0x56ull, 0x0ull);
    {   /* 009cbe57 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbe58u, 5u, 0xffb6d4dbe8ull, 0x0ull);
    {   /* 009cbe58 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbe5du);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cbe5du);
    s3_instruction(c, 0x009cbe5du, 2u, 0xf633ull, 0x0ull);
    {   /* 009cbe5d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbe5fu, 3u, 0x20c483ull, 0x0ull);
    {   /* 009cbe5f ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x009cbe62u, 6u, 0x17cb739ull, 0x0ull);
    {   /* 009cbe62 CMP dword ptr [EDI + 0x17c],ESI */
        uint32_t ad_ = (c->r[7] + 0x17cu);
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
    s3_instruction(c, 0x009cbe68u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cbe6e; }  /* 009cbe68 JE 0x9cbe6e */
    s3_instruction(c, 0x009cbe6au, 2u, 0x116aull, 0x0ull);
    {   /* 009cbe6a PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbe6cu, 2u, 0xaebull, 0x0ull);
    goto L_009cbe78;  /* 009cbe6c JMP 0x9cbe78 */
L_009cbe6e: ;
    s3_instruction(c, 0x009cbe6eu, 6u, 0x118b739ull, 0x0ull);
    {   /* 009cbe6e CMP dword ptr [EDI + 0x118],ESI */
        uint32_t ad_ = (c->r[7] + 0x118u);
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
    s3_instruction(c, 0x009cbe74u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cbe79; }  /* 009cbe74 JE 0x9cbe79 */
    s3_instruction(c, 0x009cbe76u, 2u, 0xf6aull, 0x0ull);
    {   /* 009cbe76 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009cbe78: ;
    s3_instruction(c, 0x009cbe78u, 1u, 0x5eull, 0x0ull);
    {   /* 009cbe78 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_009cbe79: ;
    s3_instruction(c, 0x009cbe79u, 3u, 0xf045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 009cbe79 FLD double ptr [EBP + -0x10] */
    s3_instruction(c, 0x009cbe7cu, 1u, 0x53ull, 0x0ull);
    {   /* 009cbe7c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbe7du, 5u, 0x96196e8ull, 0x0ull);
    {   /* 009cbe7d CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbe82u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cbe82u);
    s3_instruction(c, 0x009cbe82u, 3u, 0xe845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 009cbe82 FLD double ptr [EBP + -0x18] */
    s3_instruction(c, 0x009cbe85u, 1u, 0x50ull, 0x0ull);
    {   /* 009cbe85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbe86u, 5u, 0x9618de8ull, 0x0ull);
    {   /* 009cbe86 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbe8bu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cbe8bu);
    s3_instruction(c, 0x009cbe8bu, 3u, 0xe045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe0u)));  /* 009cbe8b FLD double ptr [EBP + -0x20] */
    s3_instruction(c, 0x009cbe8eu, 1u, 0x50ull, 0x0ull);
    {   /* 009cbe8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbe8fu, 5u, 0x96184e8ull, 0x0ull);
    {   /* 009cbe8f CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbe94u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cbe94u);
    s3_instruction(c, 0x009cbe94u, 1u, 0x50ull, 0x0ull);
    {   /* 009cbe94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbe95u, 5u, 0x9617ee8ull, 0x0ull);
    {   /* 009cbe95 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbe9au);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cbe9au);
    s3_instruction(c, 0x009cbe9au, 1u, 0x50ull, 0x0ull);
    {   /* 009cbe9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbe9bu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 009cbe9b PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbe9eu, 6u, 0x1ac8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1acu);  /* 009cbe9e LEA ECX,dword ptr [EDI + 0x1ac] */
    s3_instruction(c, 0x009cbea4u, 6u, 0x118b7ffull, 0x0ull);
    {   /* 009cbea4 PUSH dword ptr [EDI + 0x118] */
        uint32_t v_ = rd32((c->r[7] + 0x118u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbeaau, 3u, 0xf875ffull, 0x0ull);
    {   /* 009cbeaa PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbeadu, 1u, 0x56ull, 0x0ull);
    {   /* 009cbead PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbeaeu, 5u, 0xffcbee4ae8ull, 0x0ull);
    {   /* 009cbeae CALL 0x68acfd */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbeb3u);
        CALL_FN(0068acfd);
    }
    s3_verify_return(c, 0x009cbeb3u);
    s3_instruction(c, 0x009cbeb3u, 1u, 0x5full, 0x0ull);
    {   /* 009cbeb3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009cbeb4u, 1u, 0x5eull, 0x0ull);
    {   /* 009cbeb4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009cbeb5u, 1u, 0x5bull, 0x0ull);
    {   /* 009cbeb5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009cbeb6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009cbeb6 LEAVE */
    s3_instruction(c, 0x009cbeb7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009cbeb7 RET */
}
void fn_009cbeb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cbeb8u, 1u, 0x56ull, 0x0ull);
    {   /* 009cbeb8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbeb9u, 1u, 0x57ull, 0x0ull);
    {   /* 009cbeb9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbebau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009cbeba MOV ESI,ECX */
    s3_instruction(c, 0x009cbebcu, 5u, 0xfffe5a9ee8ull, 0x0ull);
    {   /* 009cbebc CALL 0x9b195f */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbec1u);
        CALL_FN(009b195f);
    }
    s3_verify_return(c, 0x009cbec1u);
    s3_instruction(c, 0x009cbec1u, 6u, 0xd8b6ffull, 0x0ull);
    {   /* 009cbec1 PUSH dword ptr [ESI + 0xd8] */
        uint32_t v_ = rd32((c->r[6] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbec7u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009cbec7 MOV EDI,EAX */
    s3_instruction(c, 0x009cbec9u, 6u, 0xc8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xc8u);  /* 009cbec9 LEA EAX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x009cbecfu, 1u, 0x50ull, 0x0ull);
    {   /* 009cbecf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbed0u, 5u, 0xffb6d463e8ull, 0x0ull);
    {   /* 009cbed0 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbed5u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cbed5u);
    s3_instruction(c, 0x009cbed5u, 5u, 0xbebfa0a1ull, 0x0ull);
    c->r[0] = rd32(0xbebfa0u);  /* 009cbed5 MOV EAX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x009cbedau, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 009cbeda MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x009cbeddu, 3u, 0x6858dcull, 0x0ull);
    {   /* 009cbedd FCOMP double ptr [EAX + 0x68] */
        fcom(c, ST(c, 0), rdf64((c->r[0] + 0x68u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009cbee0u, 1u, 0x59ull, 0x0ull);
    {   /* 009cbee0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cbee1u, 1u, 0x59ull, 0x0ull);
    {   /* 009cbee1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cbee2u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cbee2 FNSTSW AX */
    s3_instruction(c, 0x009cbee4u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cbee4 SAHF */
    s3_instruction(c, 0x009cbee5u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cbeef; }  /* 009cbee5 JB 0x9cbeef */
    s3_instruction(c, 0x009cbee7u, 6u, 0x24886ffull, 0x0ull);
    {   /* 009cbee7 INC dword ptr [ESI + 0x248] */
        uint32_t ad_ = (c->r[6] + 0x248u);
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
    s3_instruction(c, 0x009cbeedu, 2u, 0x7ebull, 0x0ull);
    goto L_009cbef6;  /* 009cbeed JMP 0x9cbef6 */
L_009cbeef: ;
    s3_instruction(c, 0x009cbeefu, 7u, 0x248a683ull, 0x0ull);
    {   /* 009cbeef AND dword ptr [ESI + 0x248],0x0 */
        uint32_t ad_ = (c->r[6] + 0x248u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009cbef6: ;
    s3_instruction(c, 0x009cbef6u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 009cbef6 MOV EAX,EDI */
    s3_instruction(c, 0x009cbef8u, 1u, 0x5full, 0x0ull);
    {   /* 009cbef8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009cbef9u, 1u, 0x5eull, 0x0ull);
    {   /* 009cbef9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009cbefau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009cbefa RET */
}
void fn_009cbefb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cbefbu, 1u, 0x55ull, 0x0ull);
    {   /* 009cbefb PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbefcu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009cbefc MOV EBP,ESP */
    s3_instruction(c, 0x009cbefeu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009cbefe SUB ESP,0x10 */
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
    s3_instruction(c, 0x009cbf01u, 1u, 0x53ull, 0x0ull);
    {   /* 009cbf01 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbf02u, 1u, 0x56ull, 0x0ull);
    {   /* 009cbf02 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbf03u, 6u, 0xbebf98358bull, 0x0ull);
    c->r[6] = rd32(0xbebf98u);  /* 009cbf03 MOV ESI,dword ptr [0xbebf98] */
    s3_instruction(c, 0x009cbf09u, 1u, 0x57ull, 0x0ull);
    {   /* 009cbf09 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbf0au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009cbf0a MOV EDI,ECX */
    s3_instruction(c, 0x009cbf0cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cbf0c MOV ECX,ESI */
    s3_instruction(c, 0x009cbf0eu, 5u, 0xfff93a01e8ull, 0x0ull);
    {   /* 009cbf0e CALL 0x95f914 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbf13u);
        recomp_call(c, 0x95f914u);
    }
    s3_verify_return(c, 0x009cbf13u);
    s3_instruction(c, 0x009cbf13u, 2u, 0xc085ull, 0x0ull);
    {   /* 009cbf13 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbf15u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cbf45; }  /* 009cbf15 JE 0x9cbf45 */
    s3_instruction(c, 0x009cbf17u, 2u, 0x16aull, 0x0ull);
    {   /* 009cbf17 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbf19u, 1u, 0x5eull, 0x0ull);
    {   /* 009cbf19 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009cbf1au, 1u, 0x56ull, 0x0ull);
    {   /* 009cbf1a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbf1bu, 1u, 0x56ull, 0x0ull);
    {   /* 009cbf1b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbf1cu, 1u, 0x56ull, 0x0ull);
    {   /* 009cbf1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbf1du, 1u, 0x56ull, 0x0ull);
    {   /* 009cbf1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbf1eu, 6u, 0x1ac8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1acu);  /* 009cbf1e LEA ECX,dword ptr [EDI + 0x1ac] */
    s3_instruction(c, 0x009cbf24u, 5u, 0xffcbee7ce8ull, 0x0ull);
    {   /* 009cbf24 CALL 0x68ada5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbf29u);
        CALL_FN(0068ada5);
    }
    s3_verify_return(c, 0x009cbf29u);
    s3_instruction(c, 0x009cbf29u, 2u, 0x6aull, 0x0ull);
    {   /* 009cbf29 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbf2bu, 2u, 0x6aull, 0x0ull);
    {   /* 009cbf2b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbf2du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009cbf2d MOV ECX,EDI */
    s3_instruction(c, 0x009cbf2fu, 5u, 0xfffebc16e8ull, 0x0ull);
    {   /* 009cbf2f CALL 0x9b7b4a */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbf34u);
        CALL_FN(009b7b4a);
    }
    s3_verify_return(c, 0x009cbf34u);
    s3_instruction(c, 0x009cbf34u, 3u, 0x875ffull, 0x0ull);
    {   /* 009cbf34 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbf37u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009cbf37 MOV ECX,EDI */
    s3_instruction(c, 0x009cbf39u, 5u, 0xfffe5a92e8ull, 0x0ull);
    {   /* 009cbf39 CALL 0x9b19d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbf3eu);
        CALL_FN(009b19d0);
    }
    s3_verify_return(c, 0x009cbf3eu);
    s3_instruction(c, 0x009cbf3eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009cbf3e MOV EAX,ESI */
    s3_instruction(c, 0x009cbf40u, 5u, 0x6dbe9ull, 0x0ull);
    goto L_009cc620;  /* 009cbf40 JMP 0x9cc620 */
L_009cbf45: ;
    s3_instruction(c, 0x009cbf45u, 4u, 0xf86583ull, 0x0ull);
    {   /* 009cbf45 AND dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbf49u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009cbf49 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbf4du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cbf4d MOV ECX,ESI */
    s3_instruction(c, 0x009cbf4fu, 5u, 0xfff7ff48e8ull, 0x0ull);
    {   /* 009cbf4f CALL 0x94be9c */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbf54u);
        recomp_call(c, 0x94be9cu);
    }
    s3_verify_return(c, 0x009cbf54u);
    s3_instruction(c, 0x009cbf54u, 2u, 0xc085ull, 0x0ull);
    {   /* 009cbf54 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbf56u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cbf6c; }  /* 009cbf56 JE 0x9cbf6c */
    s3_instruction(c, 0x009cbf58u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 009cbf58 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009cbf5bu, 1u, 0x50ull, 0x0ull);
    {   /* 009cbf5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbf5cu, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 009cbf5c LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009cbf5fu, 1u, 0x50ull, 0x0ull);
    {   /* 009cbf5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cbf60u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cbf60 MOV ECX,ESI */
    s3_instruction(c, 0x009cbf62u, 5u, 0xfff90df4e8ull, 0x0ull);
    {   /* 009cbf62 CALL 0x95cd5b */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbf67u);
        CALL_FN(0095cd5b);
    }
    s3_verify_return(c, 0x009cbf67u);
    s3_instruction(c, 0x009cbf67u, 5u, 0x135e9ull, 0x0ull);
    goto L_009cc0a1;  /* 009cbf67 JMP 0x9cc0a1 */
L_009cbf6c: ;
    s3_instruction(c, 0x009cbf6cu, 5u, 0xbe7b38a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7b38u);  /* 009cbf6c MOV EAX,dword ptr [0xbe7b38] */
    s3_instruction(c, 0x009cbf71u, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 009cbf71 MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009cbf74u, 6u, 0xbf04e015ffull, 0x0ull);
    {   /* 009cbf74 CALL dword ptr [0xbf04e0] */
        uint32_t t_ = rd32(0xbf04e0u);
        c->r[4] -= 4; wr32(c->r[4], 0x9cbf7au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009cbf7au);
    s3_instruction(c, 0x009cbf7au, 2u, 0xc33bull, 0x0ull);
    {   /* 009cbf7a CMP EAX,EBX */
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
    s3_instruction(c, 0x009cbf7cu, 6u, 0x11f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009cc0a1; }  /* 009cbf7c JNE 0x9cc0a1 */
    s3_instruction(c, 0x009cbf82u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 009cbf82 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x009cbf88u, 5u, 0x14738e8ull, 0x0ull);
    {   /* 009cbf88 CALL 0x9e06c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbf8du);
        recomp_call(c, 0x9e06c5u);
    }
    s3_verify_return(c, 0x009cbf8du);
    s3_instruction(c, 0x009cbf8du, 2u, 0xc085ull, 0x0ull);
    {   /* 009cbf8d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbf8fu, 6u, 0x10c840full, 0x0ull);
    if (c->eflags_zf) { goto L_009cc0a1; }  /* 009cbf8f JE 0x9cc0a1 */
    s3_instruction(c, 0x009cbf95u, 7u, 0xbe79103d83ull, 0x0ull);
    {   /* 009cbf95 CMP dword ptr [0xbe7910],0x0 */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x009cbf9cu, 6u, 0xff850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009cc0a1; }  /* 009cbf9c JNE 0x9cc0a1 */
    s3_instruction(c, 0x009cbfa2u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 009cbfa2 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x009cbfa8u, 5u, 0xffa85bbde8ull, 0x0ull);
    {   /* 009cbfa8 CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbfadu);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x009cbfadu);
    s3_instruction(c, 0x009cbfadu, 3u, 0xfff883ull, 0x0ull);
    {   /* 009cbfad CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbfb0u, 2u, 0x4d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009cbfff; }  /* 009cbfb0 JLE 0x9cbfff */
    s3_instruction(c, 0x009cbfb2u, 4u, 0xf86583ull, 0x0ull);
    {   /* 009cbfb2 AND dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbfb6u, 7u, 0x528be83ull, 0x0ull);
    {   /* 009cbfb6 CMP dword ptr [ESI + 0x528],0x0 */
        uint32_t ad_ = (c->r[6] + 0x528u);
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
    s3_instruction(c, 0x009cbfbdu, 6u, 0x5289e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x528u);  /* 009cbfbd LEA EBX,dword ptr [ESI + 0x528] */
    s3_instruction(c, 0x009cbfc3u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cbfda; }  /* 009cbfc3 JE 0x9cbfda */
    s3_instruction(c, 0x009cbfc5u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 009cbfc5 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x009cbfcbu, 5u, 0xffa85b9ae8ull, 0x0ull);
    {   /* 009cbfcb CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbfd0u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x009cbfd0u);
    s3_instruction(c, 0x009cbfd0u, 3u, 0x14f883ull, 0x0ull);
    {   /* 009cbfd0 CMP EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbfd3u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cbfea; }  /* 009cbfd3 JE 0x9cbfea */
    s3_instruction(c, 0x009cbfd5u, 3u, 0x3b83ull, 0x0ull);
    {   /* 009cbfd5 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x009cbfd8u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009cbff6; }  /* 009cbfd8 JNE 0x9cbff6 */
L_009cbfda: ;
    s3_instruction(c, 0x009cbfdau, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 009cbfda LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x009cbfe0u, 5u, 0xffa85b85e8ull, 0x0ull);
    {   /* 009cbfe0 CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x9cbfe5u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x009cbfe5u);
    s3_instruction(c, 0x009cbfe5u, 3u, 0x20f883ull, 0x0ull);
    {   /* 009cbfe5 CMP EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbfe8u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009cbff6; }  /* 009cbfe8 JNE 0x9cbff6 */
L_009cbfea: ;
    s3_instruction(c, 0x009cbfeau, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 009cbfea MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009cbff1u, 5u, 0xabe9ull, 0x0ull);
    goto L_009cc0a1;  /* 009cbff1 JMP 0x9cc0a1 */
L_009cbff6: ;
    s3_instruction(c, 0x009cbff6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009cbff6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cbffau, 5u, 0xa2e9ull, 0x0ull);
    goto L_009cc0a1;  /* 009cbffa JMP 0x9cc0a1 */
L_009cbfff: ;
    s3_instruction(c, 0x009cbfffu, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 009cbfff MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x009cc005u, 2u, 0x256aull, 0x0ull);
    {   /* 009cc005 PUSH 0x25 */
        uint32_t v_ = 0x25u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc007u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009cc007 MOV EBX,ECX */
    s3_instruction(c, 0x009cc009u, 5u, 0xffbce24ce8ull, 0x0ull);
    {   /* 009cc009 CALL 0x59a25a */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc00eu);
        recomp_call(c, 0x59a25au);
    }
    s3_verify_return(c, 0x009cc00eu);
    s3_instruction(c, 0x009cc00eu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009cc00e MOV EDX,EAX */
    s3_instruction(c, 0x009cc010u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009cc010 NEG EDX */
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
    s3_instruction(c, 0x009cc012u, 2u, 0xd21bull, 0x0ull);
    {   /* 009cc012 SBB EDX,EDX */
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
    s3_instruction(c, 0x009cc014u, 2u, 0x276aull, 0x0ull);
    {   /* 009cc014 PUSH 0x27 */
        uint32_t v_ = 0x27u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc016u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009cc016 MOV ECX,EBX */
    s3_instruction(c, 0x009cc018u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 009cc018 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x009cc01bu, 5u, 0xffbce23ae8ull, 0x0ull);
    {   /* 009cc01b CALL 0x59a25a */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc020u);
        recomp_call(c, 0x59a25au);
    }
    s3_verify_return(c, 0x009cc020u);
    s3_instruction(c, 0x009cc020u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 009cc020 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009cc023u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009cc023 NEG EAX */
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
    s3_instruction(c, 0x009cc025u, 2u, 0xc01bull, 0x0ull);
    {   /* 009cc025 SBB EAX,EAX */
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
    s3_instruction(c, 0x009cc027u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009cc027 NEG EAX */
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
    s3_instruction(c, 0x009cc029u, 2u, 0xc803ull, 0x0ull);
    {   /* 009cc029 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x009cc02bu, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 009cc02b MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x009cc02eu, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 009cc02e MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x009cc034u, 2u, 0x266aull, 0x0ull);
    {   /* 009cc034 PUSH 0x26 */
        uint32_t v_ = 0x26u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc036u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009cc036 MOV EBX,ECX */
    s3_instruction(c, 0x009cc038u, 5u, 0xffbce21de8ull, 0x0ull);
    {   /* 009cc038 CALL 0x59a25a */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc03du);
        recomp_call(c, 0x59a25au);
    }
    s3_verify_return(c, 0x009cc03du);
    s3_instruction(c, 0x009cc03du, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009cc03d MOV EDX,EAX */
    s3_instruction(c, 0x009cc03fu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009cc03f NEG EDX */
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
    s3_instruction(c, 0x009cc041u, 2u, 0xd21bull, 0x0ull);
    {   /* 009cc041 SBB EDX,EDX */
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
    s3_instruction(c, 0x009cc043u, 2u, 0x286aull, 0x0ull);
    {   /* 009cc043 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc045u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009cc045 MOV ECX,EBX */
    s3_instruction(c, 0x009cc047u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 009cc047 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x009cc04au, 5u, 0xffbce20be8ull, 0x0ull);
    {   /* 009cc04a CALL 0x59a25a */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc04fu);
        recomp_call(c, 0x59a25au);
    }
    s3_verify_return(c, 0x009cc04fu);
    s3_instruction(c, 0x009cc04fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 009cc04f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009cc052u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009cc052 NEG EAX */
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
    s3_instruction(c, 0x009cc054u, 2u, 0xc01bull, 0x0ull);
    {   /* 009cc054 SBB EAX,EAX */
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
    s3_instruction(c, 0x009cc056u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009cc056 NEG EAX */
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
    s3_instruction(c, 0x009cc058u, 2u, 0xc803ull, 0x0ull);
    {   /* 009cc058 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x009cc05au, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 009cc05a MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x009cc05du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009cc05d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009cc05fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cc05f MOV ECX,ESI */
    s3_instruction(c, 0x009cc061u, 3u, 0x850ffull, 0x0ull);
    {   /* 009cc061 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9cc064u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009cc064u);
    s3_instruction(c, 0x009cc064u, 6u, 0x7dcb0ffull, 0x0ull);
    {   /* 009cc064 PUSH dword ptr [EAX + 0x7dc] */
        uint32_t v_ = rd32((c->r[0] + 0x7dcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc06au, 5u, 0x7d405ull, 0x0ull);
    {   /* 009cc06a ADD EAX,0x7d4 */
        uint32_t a_ = c->r[0], b_ = 0x7d4u;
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
    s3_instruction(c, 0x009cc06fu, 1u, 0x50ull, 0x0ull);
    {   /* 009cc06f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc070u, 5u, 0xffa4a4eee8ull, 0x0ull);
    {   /* 009cc070 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc075u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009cc075u);
    s3_instruction(c, 0x009cc075u, 2u, 0xc085ull, 0x0ull);
    {   /* 009cc075 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc077u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc077 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc078u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc078 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc079u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cc08b; }  /* 009cc079 JE 0x9cc08b */
    s3_instruction(c, 0x009cc07bu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 009cc07b MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009cc07eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009cc07e NEG EAX */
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
    s3_instruction(c, 0x009cc080u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 009cc080 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x009cc083u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 009cc083 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009cc086u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009cc086 NEG EAX */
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
    s3_instruction(c, 0x009cc088u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009cc088 MOV dword ptr [EBP + -0x4],EAX */
L_009cc08b: ;
    s3_instruction(c, 0x009cc08bu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 009cc08b MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x009cc091u, 2u, 0xc033ull, 0x0ull);
    {   /* 009cc091 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc093u, 6u, 0x30b08139ull, 0x0ull);
    {   /* 009cc093 CMP dword ptr [ECX + 0x30b0],EAX */
        uint32_t ad_ = (c->r[1] + 0x30b0u);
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
    s3_instruction(c, 0x009cc099u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cc0a1; }  /* 009cc099 JE 0x9cc0a1 */
    s3_instruction(c, 0x009cc09bu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009cc09b MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009cc09eu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 009cc09e MOV dword ptr [EBP + -0x8],EAX */
L_009cc0a1: ;
    s3_instruction(c, 0x009cc0a1u, 2u, 0xc933ull, 0x0ull);
    {   /* 009cc0a1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc0a3u, 2u, 0xc033ull, 0x0ull);
    {   /* 009cc0a3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc0a5u, 3u, 0xfc4539ull, 0x0ull);
    {   /* 009cc0a5 CMP dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x009cc0a8u, 3u, 0xc19f0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 009cc0a8 SETG CL */
    s3_instruction(c, 0x009cc0abu, 1u, 0x51ull, 0x0ull);
    {   /* 009cc0ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc0acu, 2u, 0xc933ull, 0x0ull);
    {   /* 009cc0ac XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc0aeu, 3u, 0xfc4539ull, 0x0ull);
    {   /* 009cc0ae CMP dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x009cc0b1u, 3u, 0xc19c0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 009cc0b1 SETL CL */
    s3_instruction(c, 0x009cc0b4u, 1u, 0x51ull, 0x0ull);
    {   /* 009cc0b4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc0b5u, 2u, 0xc933ull, 0x0ull);
    {   /* 009cc0b5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc0b7u, 3u, 0xf84539ull, 0x0ull);
    {   /* 009cc0b7 CMP dword ptr [EBP + -0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x009cc0bau, 3u, 0xc19f0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 009cc0ba SETG CL */
    s3_instruction(c, 0x009cc0bdu, 1u, 0x51ull, 0x0ull);
    {   /* 009cc0bd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc0beu, 2u, 0xc933ull, 0x0ull);
    {   /* 009cc0be XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc0c0u, 3u, 0xf84539ull, 0x0ull);
    {   /* 009cc0c0 CMP dword ptr [EBP + -0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x009cc0c3u, 3u, 0xc19c0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 009cc0c3 SETL CL */
    s3_instruction(c, 0x009cc0c6u, 1u, 0x51ull, 0x0ull);
    {   /* 009cc0c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc0c7u, 6u, 0x1ac8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1acu);  /* 009cc0c7 LEA ECX,dword ptr [EDI + 0x1ac] */
    s3_instruction(c, 0x009cc0cdu, 5u, 0xffcbecd3e8ull, 0x0ull);
    {   /* 009cc0cd CALL 0x68ada5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc0d2u);
        CALL_FN(0068ada5);
    }
    s3_verify_return(c, 0x009cc0d2u);
    s3_instruction(c, 0x009cc0d2u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 009cc0d2 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc0d5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009cc0d5 MOV ECX,EDI */
    s3_instruction(c, 0x009cc0d7u, 3u, 0xf875ffull, 0x0ull);
    {   /* 009cc0d7 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc0dau, 5u, 0xfffeba6be8ull, 0x0ull);
    {   /* 009cc0da CALL 0x9b7b4a */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc0dfu);
        CALL_FN(009b7b4a);
    }
    s3_verify_return(c, 0x009cc0dfu);
    s3_instruction(c, 0x009cc0dfu, 6u, 0x12cb7ffull, 0x0ull);
    {   /* 009cc0df PUSH dword ptr [EDI + 0x12c] */
        uint32_t v_ = rd32((c->r[7] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc0e5u, 6u, 0x1249f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x124u);  /* 009cc0e5 LEA EBX,dword ptr [EDI + 0x124] */
    s3_instruction(c, 0x009cc0ebu, 1u, 0x53ull, 0x0ull);
    {   /* 009cc0eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc0ecu, 5u, 0xffae5ef0e8ull, 0x0ull);
    {   /* 009cc0ec CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc0f1u);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x009cc0f1u);
    s3_instruction(c, 0x009cc0f1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009cc0f1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc0f3u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc0f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc0f4u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc0f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc0f5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cc103; }  /* 009cc0f5 JE 0x9cc103 */
    s3_instruction(c, 0x009cc0f7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009cc0f7 MOV ECX,EDI */
    s3_instruction(c, 0x009cc0f9u, 5u, 0x529e8ull, 0x0ull);
    {   /* 009cc0f9 CALL 0x9cc627 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc0feu);
        CALL_FN(009cc627);
    }
    s3_verify_return(c, 0x009cc0feu);
    s3_instruction(c, 0x009cc0feu, 5u, 0x51ae9ull, 0x0ull);
    goto L_009cc61d;  /* 009cc0fe JMP 0x9cc61d */
L_009cc103: ;
    s3_instruction(c, 0x009cc103u, 3u, 0x875ffull, 0x0ull);
    {   /* 009cc103 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc106u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009cc106 MOV ECX,EDI */
    s3_instruction(c, 0x009cc108u, 5u, 0xfffe58c3e8ull, 0x0ull);
    {   /* 009cc108 CALL 0x9b19d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc10du);
        CALL_FN(009b19d0);
    }
    s3_verify_return(c, 0x009cc10du);
    s3_instruction(c, 0x009cc10du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009cc10d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009cc10fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cc10f MOV ECX,ESI */
    s3_instruction(c, 0x009cc111u, 3u, 0x850ffull, 0x0ull);
    {   /* 009cc111 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9cc114u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009cc114u);
    s3_instruction(c, 0x009cc114u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009cc114 MOV ESI,EAX */
    s3_instruction(c, 0x009cc116u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cc116 MOV ECX,ESI */
    s3_instruction(c, 0x009cc118u, 5u, 0xffef858ee8ull, 0x0ull);
    {   /* 009cc118 CALL 0x8c46ab */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc11du);
        recomp_call(c, 0x8c46abu);
    }
    s3_verify_return(c, 0x009cc11du);
    s3_instruction(c, 0x009cc11du, 2u, 0xc085ull, 0x0ull);
    {   /* 009cc11d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc11fu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cc130; }  /* 009cc11f JE 0x9cc130 */
    s3_instruction(c, 0x009cc121u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cc121 MOV ECX,ESI */
    s3_instruction(c, 0x009cc123u, 5u, 0xffef8545e8ull, 0x0ull);
    {   /* 009cc123 CALL 0x8c466d */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc128u);
        recomp_call(c, 0x8c466du);
    }
    s3_verify_return(c, 0x009cc128u);
    s3_instruction(c, 0x009cc128u, 2u, 0xc085ull, 0x0ull);
    {   /* 009cc128 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc12au, 6u, 0x4ed840full, 0x0ull);
    if (c->eflags_zf) { goto L_009cc61d; }  /* 009cc12a JE 0x9cc61d */
L_009cc130: ;
    s3_instruction(c, 0x009cc130u, 7u, 0x110bf83ull, 0x0ull);
    {   /* 009cc130 CMP dword ptr [EDI + 0x110],0x0 */
        uint32_t ad_ = (c->r[7] + 0x110u);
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
    s3_instruction(c, 0x009cc137u, 6u, 0x180850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009cc2bd; }  /* 009cc137 JNE 0x9cc2bd */
    s3_instruction(c, 0x009cc13du, 3u, 0x7877ffull, 0x0ull);
    {   /* 009cc13d PUSH dword ptr [EDI + 0x78] */
        uint32_t v_ = rd32((c->r[7] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc140u, 3u, 0x20778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x20u);  /* 009cc140 LEA ESI,dword ptr [EDI + 0x20] */
    s3_instruction(c, 0x009cc143u, 3u, 0x48468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x48u);  /* 009cc143 LEA EAX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x009cc146u, 1u, 0x50ull, 0x0ull);
    {   /* 009cc146 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc147u, 5u, 0xffb6d1ece8ull, 0x0ull);
    {   /* 009cc147 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc14cu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cc14cu);
    s3_instruction(c, 0x009cc14cu, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009cc14c FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009cc152u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc152 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc153u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc153 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc154u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cc154 FNSTSW AX */
    s3_instruction(c, 0x009cc156u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cc156 SAHF */
    s3_instruction(c, 0x009cc157u, 6u, 0x153860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009cc2b0; }  /* 009cc157 JBE 0x9cc2b0 */
    s3_instruction(c, 0x009cc15du, 6u, 0x12cb7ffull, 0x0ull);
    {   /* 009cc15d PUSH dword ptr [EDI + 0x12c] */
        uint32_t v_ = rd32((c->r[7] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc163u, 1u, 0x53ull, 0x0ull);
    {   /* 009cc163 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc164u, 5u, 0xffae5e78e8ull, 0x0ull);
    {   /* 009cc164 CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc169u);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x009cc169u);
    s3_instruction(c, 0x009cc169u, 2u, 0xc085ull, 0x0ull);
    {   /* 009cc169 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc16bu, 1u, 0x59ull, 0x0ull);
    {   /* 009cc16b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc16cu, 1u, 0x59ull, 0x0ull);
    {   /* 009cc16c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc16du, 6u, 0x13d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009cc2b0; }  /* 009cc16d JNE 0x9cc2b0 */
    s3_instruction(c, 0x009cc173u, 6u, 0x164b7ffull, 0x0ull);
    {   /* 009cc173 PUSH dword ptr [EDI + 0x164] */
        uint32_t v_ = rd32((c->r[7] + 0x164u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc179u, 6u, 0x15c878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x15cu);  /* 009cc179 LEA EAX,dword ptr [EDI + 0x15c] */
    s3_instruction(c, 0x009cc17fu, 1u, 0x50ull, 0x0ull);
    {   /* 009cc17f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc180u, 5u, 0xffa4a3dee8ull, 0x0ull);
    {   /* 009cc180 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc185u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009cc185u);
    s3_instruction(c, 0x009cc185u, 2u, 0xc085ull, 0x0ull);
    {   /* 009cc185 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc187u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc187 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc188u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc188 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc189u, 6u, 0x1218d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009cc2b0; }  /* 009cc189 JGE 0x9cc2b0 */
    s3_instruction(c, 0x009cc18fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009cc18f MOV ECX,EDI */
    s3_instruction(c, 0x009cc191u, 5u, 0x650e8ull, 0x0ull);
    {   /* 009cc191 CALL 0x9cc7e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc196u);
        CALL_FN(009cc7e6);
    }
    s3_verify_return(c, 0x009cc196u);
    s3_instruction(c, 0x009cc196u, 2u, 0xc085ull, 0x0ull);
    {   /* 009cc196 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc198u, 6u, 0x112840full, 0x0ull);
    if (c->eflags_zf) { goto L_009cc2b0; }  /* 009cc198 JE 0x9cc2b0 */
    s3_instruction(c, 0x009cc19eu, 3u, 0x2876ffull, 0x0ull);
    {   /* 009cc19e PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc1a1u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009cc1a1 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009cc1a4u, 1u, 0x50ull, 0x0ull);
    {   /* 009cc1a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc1a5u, 5u, 0xffb6d18ee8ull, 0x0ull);
    {   /* 009cc1a5 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc1aau);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cc1aau);
    s3_instruction(c, 0x009cc1aau, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cc1aa FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cc1b0u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc1b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc1b1u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc1b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc1b2u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cc1b2 FNSTSW AX */
    s3_instruction(c, 0x009cc1b4u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cc1b4 SAHF */
    s3_instruction(c, 0x009cc1b5u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cc1bf; }  /* 009cc1b5 JB 0x9cc1bf */
    s3_instruction(c, 0x009cc1b7u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cc1b7 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cc1bdu, 2u, 0x6ebull, 0x0ull);
    goto L_009cc1c5;  /* 009cc1bd JMP 0x9cc1c5 */
L_009cc1bf: ;
    s3_instruction(c, 0x009cc1bfu, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cc1bf FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cc1c5: ;
    s3_instruction(c, 0x009cc1c5u, 5u, 0x95e4ee8ull, 0x0ull);
    {   /* 009cc1c5 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc1cau);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cc1cau);
    s3_instruction(c, 0x009cc1cau, 3u, 0x1076ffull, 0x0ull);
    {   /* 009cc1ca PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc1cdu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 009cc1cd MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x009cc1d0u, 1u, 0x56ull, 0x0ull);
    {   /* 009cc1d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc1d1u, 5u, 0xffb6d162e8ull, 0x0ull);
    {   /* 009cc1d1 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc1d6u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cc1d6u);
    s3_instruction(c, 0x009cc1d6u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cc1d6 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cc1dcu, 1u, 0x59ull, 0x0ull);
    {   /* 009cc1dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc1ddu, 1u, 0x59ull, 0x0ull);
    {   /* 009cc1dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc1deu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cc1de FNSTSW AX */
    s3_instruction(c, 0x009cc1e0u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cc1e0 SAHF */
    s3_instruction(c, 0x009cc1e1u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cc1eb; }  /* 009cc1e1 JB 0x9cc1eb */
    s3_instruction(c, 0x009cc1e3u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cc1e3 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cc1e9u, 2u, 0x6ebull, 0x0ull);
    goto L_009cc1f1;  /* 009cc1e9 JMP 0x9cc1f1 */
L_009cc1eb: ;
    s3_instruction(c, 0x009cc1ebu, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cc1eb FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cc1f1: ;
    s3_instruction(c, 0x009cc1f1u, 5u, 0x95e22e8ull, 0x0ull);
    {   /* 009cc1f1 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc1f6u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cc1f6u);
    s3_instruction(c, 0x009cc1f6u, 6u, 0xa8b7ffull, 0x0ull);
    {   /* 009cc1f6 PUSH dword ptr [EDI + 0xa8] */
        uint32_t v_ = rd32((c->r[7] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc1fcu, 6u, 0x809f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x80u);  /* 009cc1fc LEA EBX,dword ptr [EDI + 0x80] */
    s3_instruction(c, 0x009cc202u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 009cc202 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x009cc205u, 3u, 0x18438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x18u);  /* 009cc205 LEA EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009cc208u, 1u, 0x50ull, 0x0ull);
    {   /* 009cc208 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc209u, 5u, 0xffb6d12ae8ull, 0x0ull);
    {   /* 009cc209 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc20eu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cc20eu);
    s3_instruction(c, 0x009cc20eu, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cc20e FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cc214u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc214 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc215u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc215 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc216u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cc216 FNSTSW AX */
    s3_instruction(c, 0x009cc218u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cc218 SAHF */
    s3_instruction(c, 0x009cc219u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cc223; }  /* 009cc219 JB 0x9cc223 */
    s3_instruction(c, 0x009cc21bu, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cc21b FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cc221u, 2u, 0x6ebull, 0x0ull);
    goto L_009cc229;  /* 009cc221 JMP 0x9cc229 */
L_009cc223: ;
    s3_instruction(c, 0x009cc223u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cc223 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cc229: ;
    s3_instruction(c, 0x009cc229u, 5u, 0x95deae8ull, 0x0ull);
    {   /* 009cc229 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc22eu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cc22eu);
    s3_instruction(c, 0x009cc22eu, 3u, 0x1073ffull, 0x0ull);
    {   /* 009cc22e PUSH dword ptr [EBX + 0x10] */
        uint32_t v_ = rd32((c->r[3] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc231u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009cc231 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009cc234u, 1u, 0x53ull, 0x0ull);
    {   /* 009cc234 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc235u, 5u, 0xffb6d0fee8ull, 0x0ull);
    {   /* 009cc235 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc23au);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cc23au);
    s3_instruction(c, 0x009cc23au, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cc23a FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cc240u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc240 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc241u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc241 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc242u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cc242 FNSTSW AX */
    s3_instruction(c, 0x009cc244u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cc244 SAHF */
    s3_instruction(c, 0x009cc245u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cc24f; }  /* 009cc245 JB 0x9cc24f */
    s3_instruction(c, 0x009cc247u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cc247 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cc24du, 2u, 0x6ebull, 0x0ull);
    goto L_009cc255;  /* 009cc24d JMP 0x9cc255 */
L_009cc24f: ;
    s3_instruction(c, 0x009cc24fu, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cc24f FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cc255: ;
    s3_instruction(c, 0x009cc255u, 5u, 0x95dbee8ull, 0x0ull);
    {   /* 009cc255 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc25au);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cc25au);
    s3_instruction(c, 0x009cc25au, 3u, 0x875ffull, 0x0ull);
    {   /* 009cc25a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc25du, 6u, 0xbebfa00d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa0u);  /* 009cc25d MOV ECX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x009cc263u, 3u, 0xf475ffull, 0x0ull);
    {   /* 009cc263 PUSH dword ptr [EBP + -0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc266u, 3u, 0xf075ffull, 0x0ull);
    {   /* 009cc266 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc269u, 1u, 0x50ull, 0x0ull);
    {   /* 009cc269 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc26au, 5u, 0x79894e8ull, 0x0ull);
    {   /* 009cc26a CALL 0xa45b03 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc26fu);
        CALL_FN(00a45b03);
    }
    s3_verify_return(c, 0x009cc26fu);
    s3_instruction(c, 0x009cc26fu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009cc26f MOV EBX,EAX */
    s3_instruction(c, 0x009cc271u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009cc271 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc273u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cc2b0; }  /* 009cc273 JE 0x9cc2b0 */
    s3_instruction(c, 0x009cc275u, 3u, 0x484e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x48u);  /* 009cc275 LEA ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x009cc278u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009cc278 FLDZ */
    s3_instruction(c, 0x009cc27au, 1u, 0x51ull, 0x0ull);
    {   /* 009cc27a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc27bu, 1u, 0x51ull, 0x0ull);
    {   /* 009cc27b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc27cu, 3u, 0x241cddull, 0x0ull);
    {   /* 009cc27c FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cc27fu, 5u, 0xffb6d132e8ull, 0x0ull);
    {   /* 009cc27f CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc284u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cc284u);
    s3_instruction(c, 0x009cc284u, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 009cc284 LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x009cc287u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009cc287 FLDZ */
    s3_instruction(c, 0x009cc289u, 1u, 0x51ull, 0x0ull);
    {   /* 009cc289 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc28au, 1u, 0x51ull, 0x0ull);
    {   /* 009cc28a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc28bu, 3u, 0x241cddull, 0x0ull);
    {   /* 009cc28b FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cc28eu, 3u, 0x584689ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 009cc28e MOV dword ptr [ESI + 0x58],EAX */
    s3_instruction(c, 0x009cc291u, 5u, 0xffb6d120e8ull, 0x0ull);
    {   /* 009cc291 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc296u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cc296u);
    s3_instruction(c, 0x009cc296u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cc296 MOV ECX,ESI */
    s3_instruction(c, 0x009cc298u, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 009cc298 MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x009cc29bu, 3u, 0xc43dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[3] + 0xcu)));  /* 009cc29b FILD dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x009cc29eu, 1u, 0x51ull, 0x0ull);
    {   /* 009cc29e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc29fu, 1u, 0x51ull, 0x0ull);
    {   /* 009cc29f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc2a0u, 3u, 0x241cddull, 0x0ull);
    {   /* 009cc2a0 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cc2a3u, 5u, 0xffb6d10ee8ull, 0x0ull);
    {   /* 009cc2a3 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc2a8u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cc2a8u);
    s3_instruction(c, 0x009cc2a8u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 009cc2a8 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x009cc2abu, 5u, 0x361e9ull, 0x0ull);
    goto L_009cc611;  /* 009cc2ab JMP 0x9cc611 */
L_009cc2b0: ;
    s3_instruction(c, 0x009cc2b0u, 7u, 0x110bf83ull, 0x0ull);
    {   /* 009cc2b0 CMP dword ptr [EDI + 0x110],0x0 */
        uint32_t ad_ = (c->r[7] + 0x110u);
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
    s3_instruction(c, 0x009cc2b7u, 6u, 0x360840full, 0x0ull);
    if (c->eflags_zf) { goto L_009cc61d; }  /* 009cc2b7 JE 0x9cc61d */
L_009cc2bd: ;
    s3_instruction(c, 0x009cc2bdu, 6u, 0x12cb7ffull, 0x0ull);
    {   /* 009cc2bd PUSH dword ptr [EDI + 0x12c] */
        uint32_t v_ = rd32((c->r[7] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc2c3u, 6u, 0x124878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x124u);  /* 009cc2c3 LEA EAX,dword ptr [EDI + 0x124] */
    s3_instruction(c, 0x009cc2c9u, 1u, 0x50ull, 0x0ull);
    {   /* 009cc2c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc2cau, 5u, 0xffae5d12e8ull, 0x0ull);
    {   /* 009cc2ca CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc2cfu);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x009cc2cfu);
    s3_instruction(c, 0x009cc2cfu, 2u, 0xc085ull, 0x0ull);
    {   /* 009cc2cf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc2d1u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc2d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc2d2u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc2d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc2d3u, 6u, 0x15d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009cc436; }  /* 009cc2d3 JNE 0x9cc436 */
    s3_instruction(c, 0x009cc2d9u, 6u, 0x164b7ffull, 0x0ull);
    {   /* 009cc2d9 PUSH dword ptr [EDI + 0x164] */
        uint32_t v_ = rd32((c->r[7] + 0x164u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc2dfu, 6u, 0x15c878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x15cu);  /* 009cc2df LEA EAX,dword ptr [EDI + 0x15c] */
    s3_instruction(c, 0x009cc2e5u, 1u, 0x50ull, 0x0ull);
    {   /* 009cc2e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc2e6u, 5u, 0xffa4a278e8ull, 0x0ull);
    {   /* 009cc2e6 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc2ebu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009cc2ebu);
    s3_instruction(c, 0x009cc2ebu, 2u, 0xc085ull, 0x0ull);
    {   /* 009cc2eb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc2edu, 1u, 0x59ull, 0x0ull);
    {   /* 009cc2ed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc2eeu, 1u, 0x59ull, 0x0ull);
    {   /* 009cc2ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc2efu, 6u, 0x1418d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009cc436; }  /* 009cc2ef JGE 0x9cc436 */
    s3_instruction(c, 0x009cc2f5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009cc2f5 MOV ECX,EDI */
    s3_instruction(c, 0x009cc2f7u, 5u, 0x4eae8ull, 0x0ull);
    {   /* 009cc2f7 CALL 0x9cc7e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc2fcu);
        CALL_FN(009cc7e6);
    }
    s3_verify_return(c, 0x009cc2fcu);
    s3_instruction(c, 0x009cc2fcu, 2u, 0xc085ull, 0x0ull);
    {   /* 009cc2fc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc2feu, 6u, 0x132840full, 0x0ull);
    if (c->eflags_zf) { goto L_009cc436; }  /* 009cc2fe JE 0x9cc436 */
    s3_instruction(c, 0x009cc304u, 3u, 0x4877ffull, 0x0ull);
    {   /* 009cc304 PUSH dword ptr [EDI + 0x48] */
        uint32_t v_ = rd32((c->r[7] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc307u, 3u, 0x20778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x20u);  /* 009cc307 LEA ESI,dword ptr [EDI + 0x20] */
    s3_instruction(c, 0x009cc30au, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009cc30a LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009cc30du, 1u, 0x50ull, 0x0ull);
    {   /* 009cc30d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc30eu, 5u, 0xffb6d025e8ull, 0x0ull);
    {   /* 009cc30e CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc313u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cc313u);
    s3_instruction(c, 0x009cc313u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cc313 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cc319u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc319 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc31au, 1u, 0x59ull, 0x0ull);
    {   /* 009cc31a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc31bu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cc31b FNSTSW AX */
    s3_instruction(c, 0x009cc31du, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cc31d SAHF */
    s3_instruction(c, 0x009cc31eu, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cc328; }  /* 009cc31e JB 0x9cc328 */
    s3_instruction(c, 0x009cc320u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cc320 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cc326u, 2u, 0x6ebull, 0x0ull);
    goto L_009cc32e;  /* 009cc326 JMP 0x9cc32e */
L_009cc328: ;
    s3_instruction(c, 0x009cc328u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cc328 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cc32e: ;
    s3_instruction(c, 0x009cc32eu, 5u, 0x95ce5e8ull, 0x0ull);
    {   /* 009cc32e CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc333u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cc333u);
    s3_instruction(c, 0x009cc333u, 3u, 0x1076ffull, 0x0ull);
    {   /* 009cc333 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc336u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 009cc336 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x009cc339u, 1u, 0x56ull, 0x0ull);
    {   /* 009cc339 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc33au, 5u, 0xffb6cff9e8ull, 0x0ull);
    {   /* 009cc33a CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc33fu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cc33fu);
    s3_instruction(c, 0x009cc33fu, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cc33f FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cc345u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc345 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc346u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc346 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc347u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cc347 FNSTSW AX */
    s3_instruction(c, 0x009cc349u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cc349 SAHF */
    s3_instruction(c, 0x009cc34au, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cc354; }  /* 009cc34a JB 0x9cc354 */
    s3_instruction(c, 0x009cc34cu, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cc34c FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cc352u, 2u, 0x6ebull, 0x0ull);
    goto L_009cc35a;  /* 009cc352 JMP 0x9cc35a */
L_009cc354: ;
    s3_instruction(c, 0x009cc354u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cc354 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cc35a: ;
    s3_instruction(c, 0x009cc35au, 5u, 0x95cb9e8ull, 0x0ull);
    {   /* 009cc35a CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc35fu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cc35fu);
    s3_instruction(c, 0x009cc35fu, 3u, 0x2876ffull, 0x0ull);
    {   /* 009cc35f PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc362u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009cc362 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009cc365u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009cc365 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009cc368u, 1u, 0x50ull, 0x0ull);
    {   /* 009cc368 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc369u, 5u, 0xffb6cfcae8ull, 0x0ull);
    {   /* 009cc369 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc36eu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cc36eu);
    s3_instruction(c, 0x009cc36eu, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cc36e FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cc374u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc374 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc375u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc375 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc376u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cc376 FNSTSW AX */
    s3_instruction(c, 0x009cc378u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cc378 SAHF */
    s3_instruction(c, 0x009cc379u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cc383; }  /* 009cc379 JB 0x9cc383 */
    s3_instruction(c, 0x009cc37bu, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cc37b FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cc381u, 2u, 0x6ebull, 0x0ull);
    goto L_009cc389;  /* 009cc381 JMP 0x9cc389 */
L_009cc383: ;
    s3_instruction(c, 0x009cc383u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cc383 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cc389: ;
    s3_instruction(c, 0x009cc389u, 5u, 0x95c8ae8ull, 0x0ull);
    {   /* 009cc389 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc38eu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cc38eu);
    s3_instruction(c, 0x009cc38eu, 3u, 0x1076ffull, 0x0ull);
    {   /* 009cc38e PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc391u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009cc391 MOV EBX,EAX */
    s3_instruction(c, 0x009cc393u, 1u, 0x56ull, 0x0ull);
    {   /* 009cc393 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc394u, 5u, 0xffb6cf9fe8ull, 0x0ull);
    {   /* 009cc394 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc399u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cc399u);
    s3_instruction(c, 0x009cc399u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cc399 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cc39fu, 1u, 0x59ull, 0x0ull);
    {   /* 009cc39f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc3a0u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc3a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc3a1u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cc3a1 FNSTSW AX */
    s3_instruction(c, 0x009cc3a3u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cc3a3 SAHF */
    s3_instruction(c, 0x009cc3a4u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cc3ae; }  /* 009cc3a4 JB 0x9cc3ae */
    s3_instruction(c, 0x009cc3a6u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cc3a6 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cc3acu, 2u, 0x6ebull, 0x0ull);
    goto L_009cc3b4;  /* 009cc3ac JMP 0x9cc3b4 */
L_009cc3ae: ;
    s3_instruction(c, 0x009cc3aeu, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cc3ae FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cc3b4: ;
    s3_instruction(c, 0x009cc3b4u, 5u, 0x95c5fe8ull, 0x0ull);
    {   /* 009cc3b4 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc3b9u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cc3b9u);
    s3_instruction(c, 0x009cc3b9u, 3u, 0x875ffull, 0x0ull);
    {   /* 009cc3b9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc3bcu, 6u, 0xbebfa00d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa0u);  /* 009cc3bc MOV ECX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x009cc3c2u, 3u, 0xf075ffull, 0x0ull);
    {   /* 009cc3c2 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc3c5u, 3u, 0xecc383ull, 0x0ull);
    {   /* 009cc3c5 ADD EBX,-0x14 */
        uint32_t a_ = c->r[3], b_ = 0xffffffecu;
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
    s3_instruction(c, 0x009cc3c8u, 1u, 0x53ull, 0x0ull);
    {   /* 009cc3c8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc3c9u, 1u, 0x50ull, 0x0ull);
    {   /* 009cc3c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc3cau, 5u, 0x79734e8ull, 0x0ull);
    {   /* 009cc3ca CALL 0xa45b03 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc3cfu);
        CALL_FN(00a45b03);
    }
    s3_verify_return(c, 0x009cc3cfu);
    s3_instruction(c, 0x009cc3cfu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009cc3cf MOV EBX,EAX */
    s3_instruction(c, 0x009cc3d1u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009cc3d1 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc3d3u, 2u, 0x6174ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cc436; }  /* 009cc3d3 JE 0x9cc436 */
    s3_instruction(c, 0x009cc3d5u, 3u, 0x484e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x48u);  /* 009cc3d5 LEA ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x009cc3d8u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009cc3d8 FLDZ */
    s3_instruction(c, 0x009cc3dau, 1u, 0x51ull, 0x0ull);
    {   /* 009cc3da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc3dbu, 1u, 0x51ull, 0x0ull);
    {   /* 009cc3db PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc3dcu, 3u, 0x241cddull, 0x0ull);
    {   /* 009cc3dc FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cc3dfu, 5u, 0xffb6cfd2e8ull, 0x0ull);
    {   /* 009cc3df CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc3e4u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cc3e4u);
    s3_instruction(c, 0x009cc3e4u, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 009cc3e4 LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x009cc3e7u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009cc3e7 FLDZ */
    s3_instruction(c, 0x009cc3e9u, 1u, 0x51ull, 0x0ull);
    {   /* 009cc3e9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc3eau, 1u, 0x51ull, 0x0ull);
    {   /* 009cc3ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc3ebu, 3u, 0x241cddull, 0x0ull);
    {   /* 009cc3eb FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cc3eeu, 3u, 0x584689ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 009cc3ee MOV dword ptr [ESI + 0x58],EAX */
    s3_instruction(c, 0x009cc3f1u, 5u, 0xffb6cfc0e8ull, 0x0ull);
    {   /* 009cc3f1 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc3f6u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cc3f6u);
    s3_instruction(c, 0x009cc3f6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cc3f6 MOV ECX,ESI */
    s3_instruction(c, 0x009cc3f8u, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 009cc3f8 MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x009cc3fbu, 3u, 0xc43dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[3] + 0xcu)));  /* 009cc3fb FILD dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x009cc3feu, 1u, 0x51ull, 0x0ull);
    {   /* 009cc3fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc3ffu, 1u, 0x51ull, 0x0ull);
    {   /* 009cc3ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc400u, 3u, 0x241cddull, 0x0ull);
    {   /* 009cc400 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cc403u, 5u, 0xffb6cfaee8ull, 0x0ull);
    {   /* 009cc403 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc408u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cc408u);
    s3_instruction(c, 0x009cc408u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 009cc408 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x009cc40bu, 3u, 0x2876ffull, 0x0ull);
    {   /* 009cc40b PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc40eu, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009cc40e LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009cc411u, 1u, 0x50ull, 0x0ull);
    {   /* 009cc411 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc412u, 5u, 0xffb6cf21e8ull, 0x0ull);
    {   /* 009cc412 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc417u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cc417u);
    s3_instruction(c, 0x009cc417u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc417 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc418u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc418 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc419u, 5u, 0x95bfae8ull, 0x0ull);
    {   /* 009cc419 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc41eu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cc41eu);
    s3_instruction(c, 0x009cc41eu, 3u, 0x144b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 009cc41e MOV ECX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x009cc421u, 2u, 0xc83bull, 0x0ull);
    {   /* 009cc421 CMP ECX,EAX */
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
    s3_instruction(c, 0x009cc423u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 009cc423 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x009cc426u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009cc42b; }  /* 009cc426 JL 0x9cc42b */
    s3_instruction(c, 0x009cc428u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 009cc428 MOV dword ptr [EBP + 0x8],EAX */
L_009cc42b: ;
    s3_instruction(c, 0x009cc42bu, 3u, 0x845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 009cc42b FILD dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009cc42eu, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 009cc42e LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009cc431u, 5u, 0x1cee9ull, 0x0ull);
    goto L_009cc604;  /* 009cc431 JMP 0x9cc604 */
L_009cc436: ;
    s3_instruction(c, 0x009cc436u, 7u, 0x110bf83ull, 0x0ull);
    {   /* 009cc436 CMP dword ptr [EDI + 0x110],0x0 */
        uint32_t ad_ = (c->r[7] + 0x110u);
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
    s3_instruction(c, 0x009cc43du, 6u, 0x1da840full, 0x0ull);
    if (c->eflags_zf) { goto L_009cc61d; }  /* 009cc43d JE 0x9cc61d */
    s3_instruction(c, 0x009cc443u, 6u, 0x12cb7ffull, 0x0ull);
    {   /* 009cc443 PUSH dword ptr [EDI + 0x12c] */
        uint32_t v_ = rd32((c->r[7] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc449u, 6u, 0x124878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x124u);  /* 009cc449 LEA EAX,dword ptr [EDI + 0x124] */
    s3_instruction(c, 0x009cc44fu, 1u, 0x50ull, 0x0ull);
    {   /* 009cc44f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc450u, 5u, 0xffae5b8ce8ull, 0x0ull);
    {   /* 009cc450 CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc455u);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x009cc455u);
    s3_instruction(c, 0x009cc455u, 2u, 0xc085ull, 0x0ull);
    {   /* 009cc455 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc457u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc457 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc458u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc458 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc459u, 6u, 0x1be850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009cc61d; }  /* 009cc459 JNE 0x9cc61d */
    s3_instruction(c, 0x009cc45fu, 6u, 0x164b7ffull, 0x0ull);
    {   /* 009cc45f PUSH dword ptr [EDI + 0x164] */
        uint32_t v_ = rd32((c->r[7] + 0x164u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc465u, 6u, 0x15c878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x15cu);  /* 009cc465 LEA EAX,dword ptr [EDI + 0x15c] */
    s3_instruction(c, 0x009cc46bu, 1u, 0x50ull, 0x0ull);
    {   /* 009cc46b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc46cu, 5u, 0xffa4a0f2e8ull, 0x0ull);
    {   /* 009cc46c CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc471u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009cc471u);
    s3_instruction(c, 0x009cc471u, 2u, 0xc085ull, 0x0ull);
    {   /* 009cc471 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc473u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc473 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc474u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc474 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc475u, 6u, 0x1a28e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009cc61d; }  /* 009cc475 JLE 0x9cc61d */
    s3_instruction(c, 0x009cc47bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009cc47b MOV ECX,EDI */
    s3_instruction(c, 0x009cc47du, 5u, 0x364e8ull, 0x0ull);
    {   /* 009cc47d CALL 0x9cc7e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc482u);
        CALL_FN(009cc7e6);
    }
    s3_verify_return(c, 0x009cc482u);
    s3_instruction(c, 0x009cc482u, 2u, 0xc085ull, 0x0ull);
    {   /* 009cc482 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc484u, 6u, 0x193840full, 0x0ull);
    if (c->eflags_zf) { goto L_009cc61d; }  /* 009cc484 JE 0x9cc61d */
    s3_instruction(c, 0x009cc48au, 3u, 0x4877ffull, 0x0ull);
    {   /* 009cc48a PUSH dword ptr [EDI + 0x48] */
        uint32_t v_ = rd32((c->r[7] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc48du, 3u, 0x20778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x20u);  /* 009cc48d LEA ESI,dword ptr [EDI + 0x20] */
    s3_instruction(c, 0x009cc490u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009cc490 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009cc493u, 1u, 0x50ull, 0x0ull);
    {   /* 009cc493 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc494u, 5u, 0xffb6ce9fe8ull, 0x0ull);
    {   /* 009cc494 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc499u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cc499u);
    s3_instruction(c, 0x009cc499u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cc499 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cc49fu, 1u, 0x59ull, 0x0ull);
    {   /* 009cc49f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc4a0u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc4a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc4a1u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cc4a1 FNSTSW AX */
    s3_instruction(c, 0x009cc4a3u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cc4a3 SAHF */
    s3_instruction(c, 0x009cc4a4u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cc4ae; }  /* 009cc4a4 JB 0x9cc4ae */
    s3_instruction(c, 0x009cc4a6u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cc4a6 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cc4acu, 2u, 0x6ebull, 0x0ull);
    goto L_009cc4b4;  /* 009cc4ac JMP 0x9cc4b4 */
L_009cc4ae: ;
    s3_instruction(c, 0x009cc4aeu, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cc4ae FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cc4b4: ;
    s3_instruction(c, 0x009cc4b4u, 5u, 0x95b5fe8ull, 0x0ull);
    {   /* 009cc4b4 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc4b9u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cc4b9u);
    s3_instruction(c, 0x009cc4b9u, 3u, 0x1076ffull, 0x0ull);
    {   /* 009cc4b9 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc4bcu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009cc4bc MOV EBX,EAX */
    s3_instruction(c, 0x009cc4beu, 1u, 0x56ull, 0x0ull);
    {   /* 009cc4be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc4bfu, 5u, 0xffb6ce74e8ull, 0x0ull);
    {   /* 009cc4bf CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc4c4u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cc4c4u);
    s3_instruction(c, 0x009cc4c4u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cc4c4 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cc4cau, 1u, 0x59ull, 0x0ull);
    {   /* 009cc4ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc4cbu, 1u, 0x59ull, 0x0ull);
    {   /* 009cc4cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc4ccu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cc4cc FNSTSW AX */
    s3_instruction(c, 0x009cc4ceu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cc4ce SAHF */
    s3_instruction(c, 0x009cc4cfu, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cc4d9; }  /* 009cc4cf JB 0x9cc4d9 */
    s3_instruction(c, 0x009cc4d1u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cc4d1 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cc4d7u, 2u, 0x6ebull, 0x0ull);
    goto L_009cc4df;  /* 009cc4d7 JMP 0x9cc4df */
L_009cc4d9: ;
    s3_instruction(c, 0x009cc4d9u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cc4d9 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cc4df: ;
    s3_instruction(c, 0x009cc4dfu, 5u, 0x95b34e8ull, 0x0ull);
    {   /* 009cc4df CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc4e4u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cc4e4u);
    s3_instruction(c, 0x009cc4e4u, 3u, 0x2876ffull, 0x0ull);
    {   /* 009cc4e4 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc4e7u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 009cc4e7 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x009cc4eau, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009cc4ea LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009cc4edu, 1u, 0x50ull, 0x0ull);
    {   /* 009cc4ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc4eeu, 5u, 0xffb6ce45e8ull, 0x0ull);
    {   /* 009cc4ee CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc4f3u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cc4f3u);
    s3_instruction(c, 0x009cc4f3u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cc4f3 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cc4f9u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc4f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc4fau, 1u, 0x59ull, 0x0ull);
    {   /* 009cc4fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc4fbu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cc4fb FNSTSW AX */
    s3_instruction(c, 0x009cc4fdu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cc4fd SAHF */
    s3_instruction(c, 0x009cc4feu, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cc508; }  /* 009cc4fe JB 0x9cc508 */
    s3_instruction(c, 0x009cc500u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cc500 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cc506u, 2u, 0x6ebull, 0x0ull);
    goto L_009cc50e;  /* 009cc506 JMP 0x9cc50e */
L_009cc508: ;
    s3_instruction(c, 0x009cc508u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cc508 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cc50e: ;
    s3_instruction(c, 0x009cc50eu, 5u, 0x95b05e8ull, 0x0ull);
    {   /* 009cc50e CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc513u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cc513u);
    s3_instruction(c, 0x009cc513u, 3u, 0x1076ffull, 0x0ull);
    {   /* 009cc513 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc516u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009cc516 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009cc519u, 1u, 0x56ull, 0x0ull);
    {   /* 009cc519 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc51au, 5u, 0xffb6ce19e8ull, 0x0ull);
    {   /* 009cc51a CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc51fu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cc51fu);
    s3_instruction(c, 0x009cc51fu, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cc51f FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cc525u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc525 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc526u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc526 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc527u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cc527 FNSTSW AX */
    s3_instruction(c, 0x009cc529u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cc529 SAHF */
    s3_instruction(c, 0x009cc52au, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cc534; }  /* 009cc52a JB 0x9cc534 */
    s3_instruction(c, 0x009cc52cu, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cc52c FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cc532u, 2u, 0x6ebull, 0x0ull);
    goto L_009cc53a;  /* 009cc532 JMP 0x9cc53a */
L_009cc534: ;
    s3_instruction(c, 0x009cc534u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cc534 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cc53a: ;
    s3_instruction(c, 0x009cc53au, 5u, 0x95ad9e8ull, 0x0ull);
    {   /* 009cc53a CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc53fu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cc53fu);
    s3_instruction(c, 0x009cc53fu, 6u, 0xbebfa00d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa0u);  /* 009cc53f MOV ECX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x009cc545u, 3u, 0xac383ull, 0x0ull);
    {   /* 009cc545 ADD EBX,0xa */
        uint32_t a_ = c->r[3], b_ = 0xau;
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
    s3_instruction(c, 0x009cc548u, 1u, 0x53ull, 0x0ull);
    {   /* 009cc548 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc549u, 3u, 0x875ffull, 0x0ull);
    {   /* 009cc549 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc54cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 009cc54c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc54fu, 1u, 0x50ull, 0x0ull);
    {   /* 009cc54f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc550u, 5u, 0x795aee8ull, 0x0ull);
    {   /* 009cc550 CALL 0xa45b03 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc555u);
        CALL_FN(00a45b03);
    }
    s3_verify_return(c, 0x009cc555u);
    s3_instruction(c, 0x009cc555u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009cc555 MOV EBX,EAX */
    s3_instruction(c, 0x009cc557u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009cc557 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc559u, 6u, 0xbe840full, 0x0ull);
    if (c->eflags_zf) { goto L_009cc61d; }  /* 009cc559 JE 0x9cc61d */
    s3_instruction(c, 0x009cc55fu, 3u, 0x2876ffull, 0x0ull);
    {   /* 009cc55f PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc562u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009cc562 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009cc565u, 1u, 0x50ull, 0x0ull);
    {   /* 009cc565 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc566u, 5u, 0xffb6cdcde8ull, 0x0ull);
    {   /* 009cc566 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc56bu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cc56bu);
    s3_instruction(c, 0x009cc56bu, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cc56b FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cc571u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc571 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc572u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc572 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc573u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cc573 FNSTSW AX */
    s3_instruction(c, 0x009cc575u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cc575 SAHF */
    s3_instruction(c, 0x009cc576u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cc580; }  /* 009cc576 JB 0x9cc580 */
    s3_instruction(c, 0x009cc578u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cc578 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cc57eu, 2u, 0x6ebull, 0x0ull);
    goto L_009cc586;  /* 009cc57e JMP 0x9cc586 */
L_009cc580: ;
    s3_instruction(c, 0x009cc580u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cc580 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cc586: ;
    s3_instruction(c, 0x009cc586u, 5u, 0x95a8de8ull, 0x0ull);
    {   /* 009cc586 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc58bu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cc58bu);
    s3_instruction(c, 0x009cc58bu, 3u, 0x10433bull, 0x0ull);
    {   /* 009cc58b CMP EAX,dword ptr [EBX + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc58eu, 6u, 0x898f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009cc61d; }  /* 009cc58e JG 0x9cc61d */
    s3_instruction(c, 0x009cc594u, 3u, 0x2876ffull, 0x0ull);
    {   /* 009cc594 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc597u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009cc597 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009cc59au, 1u, 0x50ull, 0x0ull);
    {   /* 009cc59a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc59bu, 5u, 0xffb6cd98e8ull, 0x0ull);
    {   /* 009cc59b CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc5a0u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cc5a0u);
    s3_instruction(c, 0x009cc5a0u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cc5a0 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cc5a6u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc5a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc5a7u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc5a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc5a8u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cc5a8 FNSTSW AX */
    s3_instruction(c, 0x009cc5aau, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cc5aa SAHF */
    s3_instruction(c, 0x009cc5abu, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cc5b5; }  /* 009cc5ab JB 0x9cc5b5 */
    s3_instruction(c, 0x009cc5adu, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cc5ad FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cc5b3u, 2u, 0x6ebull, 0x0ull);
    goto L_009cc5bb;  /* 009cc5b3 JMP 0x9cc5bb */
L_009cc5b5: ;
    s3_instruction(c, 0x009cc5b5u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cc5b5 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cc5bb: ;
    s3_instruction(c, 0x009cc5bbu, 5u, 0x95a58e8ull, 0x0ull);
    {   /* 009cc5bb CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc5c0u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cc5c0u);
    s3_instruction(c, 0x009cc5c0u, 3u, 0xac083ull, 0x0ull);
    {   /* 009cc5c0 ADD EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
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
    s3_instruction(c, 0x009cc5c3u, 3u, 0x104339ull, 0x0ull);
    {   /* 009cc5c3 CMP dword ptr [EBX + 0x10],EAX */
        uint32_t ad_ = (c->r[3] + 0x10u);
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
    s3_instruction(c, 0x009cc5c6u, 2u, 0x557full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009cc61d; }  /* 009cc5c6 JG 0x9cc61d */
    s3_instruction(c, 0x009cc5c8u, 3u, 0x484e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x48u);  /* 009cc5c8 LEA ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x009cc5cbu, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009cc5cb FLDZ */
    s3_instruction(c, 0x009cc5cdu, 1u, 0x51ull, 0x0ull);
    {   /* 009cc5cd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc5ceu, 1u, 0x51ull, 0x0ull);
    {   /* 009cc5ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc5cfu, 3u, 0x241cddull, 0x0ull);
    {   /* 009cc5cf FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cc5d2u, 5u, 0xffb6cddfe8ull, 0x0ull);
    {   /* 009cc5d2 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc5d7u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cc5d7u);
    s3_instruction(c, 0x009cc5d7u, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 009cc5d7 LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x009cc5dau, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009cc5da FLDZ */
    s3_instruction(c, 0x009cc5dcu, 1u, 0x51ull, 0x0ull);
    {   /* 009cc5dc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc5ddu, 1u, 0x51ull, 0x0ull);
    {   /* 009cc5dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc5deu, 3u, 0x241cddull, 0x0ull);
    {   /* 009cc5de FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cc5e1u, 3u, 0x584689ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 009cc5e1 MOV dword ptr [ESI + 0x58],EAX */
    s3_instruction(c, 0x009cc5e4u, 5u, 0xffb6cdcde8ull, 0x0ull);
    {   /* 009cc5e4 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc5e9u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cc5e9u);
    s3_instruction(c, 0x009cc5e9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cc5e9 MOV ECX,ESI */
    s3_instruction(c, 0x009cc5ebu, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 009cc5eb MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x009cc5eeu, 3u, 0xc43dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[3] + 0xcu)));  /* 009cc5ee FILD dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x009cc5f1u, 1u, 0x51ull, 0x0ull);
    {   /* 009cc5f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc5f2u, 1u, 0x51ull, 0x0ull);
    {   /* 009cc5f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc5f3u, 3u, 0x241cddull, 0x0ull);
    {   /* 009cc5f3 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cc5f6u, 5u, 0xffb6cdbbe8ull, 0x0ull);
    {   /* 009cc5f6 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc5fbu);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cc5fbu);
    s3_instruction(c, 0x009cc5fbu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 009cc5fb MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x009cc5feu, 3u, 0x1043dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[3] + 0x10u)));  /* 009cc5fe FILD dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x009cc601u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 009cc601 LEA ECX,dword ptr [ESI + 0x18] */
L_009cc604: ;
    s3_instruction(c, 0x009cc604u, 1u, 0x51ull, 0x0ull);
    {   /* 009cc604 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc605u, 1u, 0x51ull, 0x0ull);
    {   /* 009cc605 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc606u, 3u, 0x241cddull, 0x0ull);
    {   /* 009cc606 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cc609u, 5u, 0xffb6cda8e8ull, 0x0ull);
    {   /* 009cc609 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc60eu);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cc60eu);
    s3_instruction(c, 0x009cc60eu, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 009cc60e MOV dword ptr [ESI + 0x28],EAX */
L_009cc611: ;
    s3_instruction(c, 0x009cc611u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009cc611 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009cc613u, 2u, 0x6aull, 0x0ull);
    {   /* 009cc613 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc615u, 1u, 0x53ull, 0x0ull);
    {   /* 009cc615 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc616u, 2u, 0x6aull, 0x0ull);
    {   /* 009cc616 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc618u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009cc618 MOV ECX,EDI */
    s3_instruction(c, 0x009cc61au, 3u, 0x1450ffull, 0x0ull);
    {   /* 009cc61a CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x9cc61du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009cc61du);
L_009cc61d: ;
    s3_instruction(c, 0x009cc61du, 2u, 0x16aull, 0x0ull);
    {   /* 009cc61d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc61fu, 1u, 0x58ull, 0x0ull);
    {   /* 009cc61f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_009cc620: ;
    s3_instruction(c, 0x009cc620u, 1u, 0x5full, 0x0ull);
    {   /* 009cc620 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009cc621u, 1u, 0x5eull, 0x0ull);
    {   /* 009cc621 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009cc622u, 1u, 0x5bull, 0x0ull);
    {   /* 009cc622 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009cc623u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009cc623 LEAVE */
    s3_instruction(c, 0x009cc624u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009cc624 RET 0x4 */
}
void fn_009cc627(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cc627u, 1u, 0x55ull, 0x0ull);
    {   /* 009cc627 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc628u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009cc628 MOV EBP,ESP */
    s3_instruction(c, 0x009cc62au, 3u, 0xcec83ull, 0x0ull);
    {   /* 009cc62a SUB ESP,0xc */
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
    s3_instruction(c, 0x009cc62du, 1u, 0x53ull, 0x0ull);
    {   /* 009cc62d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc62eu, 1u, 0x56ull, 0x0ull);
    {   /* 009cc62e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc62fu, 1u, 0x57ull, 0x0ull);
    {   /* 009cc62f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc630u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009cc630 MOV ESI,ECX */
    s3_instruction(c, 0x009cc632u, 2u, 0xff33ull, 0x0ull);
    {   /* 009cc632 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc634u, 6u, 0x168be39ull, 0x0ull);
    {   /* 009cc634 CMP dword ptr [ESI + 0x168],EDI */
        uint32_t ad_ = (c->r[6] + 0x168u);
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
    s3_instruction(c, 0x009cc63au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cc661; }  /* 009cc63a JE 0x9cc661 */
    s3_instruction(c, 0x009cc63cu, 5u, 0xfffe5bc1e8ull, 0x0ull);
    {   /* 009cc63c CALL 0x9b2202 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc641u);
        CALL_FN(009b2202);
    }
    s3_verify_return(c, 0x009cc641u);
    s3_instruction(c, 0x009cc641u, 6u, 0x158b6ffull, 0x0ull);
    {   /* 009cc641 PUSH dword ptr [ESI + 0x158] */
        uint32_t v_ = rd32((c->r[6] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc647u, 6u, 0x150868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x150u);  /* 009cc647 LEA EAX,dword ptr [ESI + 0x150] */
    s3_instruction(c, 0x009cc64du, 1u, 0x50ull, 0x0ull);
    {   /* 009cc64d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc64eu, 5u, 0xffa49f10e8ull, 0x0ull);
    {   /* 009cc64e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc653u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009cc653u);
    s3_instruction(c, 0x009cc653u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc653 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc654u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc654 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc655u, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 009cc655 MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x009cc65bu, 6u, 0x2a848189ull, 0x0ull);
    wr32((c->r[1] + 0x2a84u), (uint32_t)(c->r[0]));  /* 009cc65b MOV dword ptr [ECX + 0x2a84],EAX */
L_009cc661: ;
    s3_instruction(c, 0x009cc661u, 6u, 0x188be39ull, 0x0ull);
    {   /* 009cc661 CMP dword ptr [ESI + 0x188],EDI */
        uint32_t ad_ = (c->r[6] + 0x188u);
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
    s3_instruction(c, 0x009cc667u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cc670; }  /* 009cc667 JE 0x9cc670 */
    s3_instruction(c, 0x009cc669u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cc669 MOV ECX,ESI */
    s3_instruction(c, 0x009cc66bu, 5u, 0xfffe5bbae8ull, 0x0ull);
    {   /* 009cc66b CALL 0x9b222a */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc670u);
        CALL_FN(009b222a);
    }
    s3_verify_return(c, 0x009cc670u);
L_009cc670: ;
    s3_instruction(c, 0x009cc670u, 6u, 0x170be39ull, 0x0ull);
    {   /* 009cc670 CMP dword ptr [ESI + 0x170],EDI */
        uint32_t ad_ = (c->r[6] + 0x170u);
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
    s3_instruction(c, 0x009cc676u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cc67f; }  /* 009cc676 JE 0x9cc67f */
    s3_instruction(c, 0x009cc678u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cc678 MOV ECX,ESI */
    s3_instruction(c, 0x009cc67au, 5u, 0xfffe55d2e8ull, 0x0ull);
    {   /* 009cc67a CALL 0x9b1c51 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc67fu);
        CALL_FN(009b1c51);
    }
    s3_verify_return(c, 0x009cc67fu);
L_009cc67f: ;
    s3_instruction(c, 0x009cc67fu, 6u, 0x178be39ull, 0x0ull);
    {   /* 009cc67f CMP dword ptr [ESI + 0x178],EDI */
        uint32_t ad_ = (c->r[6] + 0x178u);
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
    s3_instruction(c, 0x009cc685u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cc6ae; }  /* 009cc685 JE 0x9cc6ae */
    s3_instruction(c, 0x009cc687u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cc687 MOV ECX,ESI */
    s3_instruction(c, 0x009cc689u, 5u, 0xfffe5b4ce8ull, 0x0ull);
    {   /* 009cc689 CALL 0x9b21da */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc68eu);
        CALL_FN(009b21da);
    }
    s3_verify_return(c, 0x009cc68eu);
    s3_instruction(c, 0x009cc68eu, 6u, 0x158b6ffull, 0x0ull);
    {   /* 009cc68e PUSH dword ptr [ESI + 0x158] */
        uint32_t v_ = rd32((c->r[6] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc694u, 6u, 0x150868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x150u);  /* 009cc694 LEA EAX,dword ptr [ESI + 0x150] */
    s3_instruction(c, 0x009cc69au, 1u, 0x50ull, 0x0ull);
    {   /* 009cc69a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc69bu, 5u, 0xffa49ec3e8ull, 0x0ull);
    {   /* 009cc69b CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc6a0u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009cc6a0u);
    s3_instruction(c, 0x009cc6a0u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc6a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc6a1u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc6a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc6a2u, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 009cc6a2 MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x009cc6a8u, 6u, 0x2a848189ull, 0x0ull);
    wr32((c->r[1] + 0x2a84u), (uint32_t)(c->r[0]));  /* 009cc6a8 MOV dword ptr [ECX + 0x2a84],EAX */
L_009cc6ae: ;
    s3_instruction(c, 0x009cc6aeu, 6u, 0x12cb6ffull, 0x0ull);
    {   /* 009cc6ae PUSH dword ptr [ESI + 0x12c] */
        uint32_t v_ = rd32((c->r[6] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc6b4u, 6u, 0x1249e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x124u);  /* 009cc6b4 LEA EBX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x009cc6bau, 1u, 0x53ull, 0x0ull);
    {   /* 009cc6ba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc6bbu, 5u, 0xffae5921e8ull, 0x0ull);
    {   /* 009cc6bb CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc6c0u);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x009cc6c0u);
    s3_instruction(c, 0x009cc6c0u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009cc6c0 MOV EDI,EAX */
    s3_instruction(c, 0x009cc6c2u, 2u, 0xff85ull, 0x0ull);
    {   /* 009cc6c2 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc6c4u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc6c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc6c5u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc6c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc6c6u, 6u, 0x10c840full, 0x0ull);
    if (c->eflags_zf) { goto L_009cc7d8; }  /* 009cc6c6 JE 0x9cc7d8 */
    s3_instruction(c, 0x009cc6ccu, 3u, 0x4876ffull, 0x0ull);
    {   /* 009cc6cc PUSH dword ptr [ESI + 0x48] */
        uint32_t v_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc6cfu, 3u, 0x38468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x38u);  /* 009cc6cf LEA EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x009cc6d2u, 1u, 0x50ull, 0x0ull);
    {   /* 009cc6d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc6d3u, 5u, 0xffb6cc60e8ull, 0x0ull);
    {   /* 009cc6d3 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc6d8u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cc6d8u);
    s3_instruction(c, 0x009cc6d8u, 3u, 0xf45dddull, 0x0ull);
    {   /* 009cc6d8 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cc6dbu, 6u, 0x164b6ffull, 0x0ull);
    {   /* 009cc6db PUSH dword ptr [ESI + 0x164] */
        uint32_t v_ = rd32((c->r[6] + 0x164u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc6e1u, 6u, 0x15c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x15cu);  /* 009cc6e1 LEA EAX,dword ptr [ESI + 0x15c] */
    s3_instruction(c, 0x009cc6e7u, 1u, 0x50ull, 0x0ull);
    {   /* 009cc6e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc6e8u, 5u, 0xffa49e76e8ull, 0x0ull);
    {   /* 009cc6e8 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc6edu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009cc6edu);
    s3_instruction(c, 0x009cc6edu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009cc6ed MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009cc6f0u, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 009cc6f0 FILD dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009cc6f3u, 3u, 0x8c483ull, 0x0ull);
    {   /* 009cc6f3 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x009cc6f6u, 3u, 0x384e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x38u);  /* 009cc6f6 LEA ECX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x009cc6f9u, 6u, 0xaf37280ddcull, 0x0ull);
    {   /* 009cc6f9 FMUL double ptr [0xaf3728] */
        double v_ = rdf64(0xaf3728u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009cc6ffu, 3u, 0xf445dcull, 0x0ull);
    {   /* 009cc6ff FADD double ptr [EBP + -0xc] */
        double v_ = rdf64((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cc702u, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 009cc702 FLD ST0 */
    s3_instruction(c, 0x009cc704u, 3u, 0x241cddull, 0x0ull);
    {   /* 009cc704 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cc707u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009cc707 FSTP ST0 */
    s3_instruction(c, 0x009cc709u, 5u, 0xffb6cca8e8ull, 0x0ull);
    {   /* 009cc709 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc70eu);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cc70eu);
    s3_instruction(c, 0x009cc70eu, 3u, 0x484689ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 009cc70e MOV dword ptr [ESI + 0x48],EAX */
    s3_instruction(c, 0x009cc711u, 6u, 0x164b6ffull, 0x0ull);
    {   /* 009cc711 PUSH dword ptr [ESI + 0x164] */
        uint32_t v_ = rd32((c->r[6] + 0x164u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc717u, 6u, 0x15c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x15cu);  /* 009cc717 LEA EAX,dword ptr [ESI + 0x15c] */
    s3_instruction(c, 0x009cc71du, 1u, 0x50ull, 0x0ull);
    {   /* 009cc71d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc71eu, 5u, 0xffa49e40e8ull, 0x0ull);
    {   /* 009cc71e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc723u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009cc723u);
    s3_instruction(c, 0x009cc723u, 2u, 0xc085ull, 0x0ull);
    {   /* 009cc723 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc725u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc725 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc726u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc726 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc727u, 2u, 0x527dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009cc77b; }  /* 009cc727 JGE 0x9cc77b */
    s3_instruction(c, 0x009cc729u, 3u, 0x4876ffull, 0x0ull);
    {   /* 009cc729 PUSH dword ptr [ESI + 0x48] */
        uint32_t v_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc72cu, 3u, 0x38468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x38u);  /* 009cc72c LEA EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x009cc72fu, 1u, 0x50ull, 0x0ull);
    {   /* 009cc72f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc730u, 5u, 0xffb6cc03e8ull, 0x0ull);
    {   /* 009cc730 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc735u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cc735u);
    s3_instruction(c, 0x009cc735u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc735 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc736u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc736 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc737u, 3u, 0x104f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x10u));  /* 009cc737 MOV ECX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x009cc73au, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 009cc73a MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x009cc73du, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 009cc73d FILD dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009cc740u, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 009cc740 FLD ST1 */
    s3_instruction(c, 0x009cc742u, 2u, 0xd9deull, 0x0ull);
    {   /* 009cc742 FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009cc744u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cc744 FNSTSW AX */
    s3_instruction(c, 0x009cc746u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009cc746 FSTP ST0 */
    s3_instruction(c, 0x009cc748u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cc748 SAHF */
    s3_instruction(c, 0x009cc749u, 2u, 0x3073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009cc77b; }  /* 009cc749 JAE 0x9cc77b */
    s3_instruction(c, 0x009cc74bu, 4u, 0x87f83ull, 0x0ull);
    {   /* 009cc74b CMP dword ptr [EDI + 0x8],0x0 */
        uint32_t ad_ = (c->r[7] + 0x8u);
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
    s3_instruction(c, 0x009cc74fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cc75c; }  /* 009cc74f JE 0x9cc75c */
    s3_instruction(c, 0x009cc751u, 3u, 0xfbc183ull, 0x0ull);
    {   /* 009cc751 ADD ECX,-0x5 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffbu;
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
    s3_instruction(c, 0x009cc754u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 009cc754 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x009cc757u, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 009cc757 FILD dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009cc75au, 2u, 0x60ebull, 0x0ull);
    goto L_009cc7bc;  /* 009cc75a JMP 0x9cc7bc */
L_009cc75c: ;
    s3_instruction(c, 0x009cc75cu, 6u, 0x12cb6ffull, 0x0ull);
    {   /* 009cc75c PUSH dword ptr [ESI + 0x12c] */
        uint32_t v_ = rd32((c->r[6] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc762u, 1u, 0x53ull, 0x0ull);
    {   /* 009cc762 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc763u, 5u, 0xffae5879e8ull, 0x0ull);
    {   /* 009cc763 CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc768u);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x009cc768u);
    s3_instruction(c, 0x009cc768u, 3u, 0x1040dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[0] + 0x10u)));  /* 009cc768 FILD dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009cc76bu, 3u, 0x384e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x38u);  /* 009cc76b LEA ECX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x009cc76eu, 3u, 0x241cddull, 0x0ull);
    {   /* 009cc76e FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cc771u, 5u, 0xffb6cc40e8ull, 0x0ull);
    {   /* 009cc771 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc776u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cc776u);
    s3_instruction(c, 0x009cc776u, 3u, 0x484689ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 009cc776 MOV dword ptr [ESI + 0x48],EAX */
    s3_instruction(c, 0x009cc779u, 2u, 0x5debull, 0x0ull);
    goto L_009cc7d8;  /* 009cc779 JMP 0x9cc7d8 */
L_009cc77b: ;
    s3_instruction(c, 0x009cc77bu, 6u, 0x164b6ffull, 0x0ull);
    {   /* 009cc77b PUSH dword ptr [ESI + 0x164] */
        uint32_t v_ = rd32((c->r[6] + 0x164u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc781u, 6u, 0x15c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x15cu);  /* 009cc781 LEA EAX,dword ptr [ESI + 0x15c] */
    s3_instruction(c, 0x009cc787u, 1u, 0x50ull, 0x0ull);
    {   /* 009cc787 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc788u, 5u, 0xffa49dd6e8ull, 0x0ull);
    {   /* 009cc788 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc78du);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009cc78du);
    s3_instruction(c, 0x009cc78du, 2u, 0xc085ull, 0x0ull);
    {   /* 009cc78d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc78fu, 1u, 0x59ull, 0x0ull);
    {   /* 009cc78f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc790u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc790 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc791u, 2u, 0x457eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009cc7d8; }  /* 009cc791 JLE 0x9cc7d8 */
    s3_instruction(c, 0x009cc793u, 3u, 0x4876ffull, 0x0ull);
    {   /* 009cc793 PUSH dword ptr [ESI + 0x48] */
        uint32_t v_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc796u, 3u, 0x38468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x38u);  /* 009cc796 LEA EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x009cc799u, 1u, 0x50ull, 0x0ull);
    {   /* 009cc799 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc79au, 5u, 0xffb6cb99e8ull, 0x0ull);
    {   /* 009cc79a CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc79fu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cc79fu);
    s3_instruction(c, 0x009cc79fu, 3u, 0x147f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x14u));  /* 009cc79f MOV EDI,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x009cc7a2u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 009cc7a2 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x009cc7a5u, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 009cc7a5 FILD dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009cc7a8u, 1u, 0x59ull, 0x0ull);
    {   /* 009cc7a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc7a9u, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 009cc7a9 FLD ST1 */
    s3_instruction(c, 0x009cc7abu, 1u, 0x59ull, 0x0ull);
    {   /* 009cc7ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cc7acu, 2u, 0xd9deull, 0x0ull);
    {   /* 009cc7ac FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009cc7aeu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cc7ae FNSTSW AX */
    s3_instruction(c, 0x009cc7b0u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009cc7b0 FSTP ST0 */
    s3_instruction(c, 0x009cc7b2u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cc7b2 SAHF */
    s3_instruction(c, 0x009cc7b3u, 2u, 0x2376ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009cc7d8; }  /* 009cc7b3 JBE 0x9cc7d8 */
    s3_instruction(c, 0x009cc7b5u, 1u, 0x47ull, 0x0ull);
    {   /* 009cc7b5 INC EDI */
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
    s3_instruction(c, 0x009cc7b6u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 009cc7b6 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x009cc7b9u, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 009cc7b9 FILD dword ptr [EBP + -0x4] */
L_009cc7bc: ;
    s3_instruction(c, 0x009cc7bcu, 3u, 0x384e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x38u);  /* 009cc7bc LEA ECX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x009cc7bfu, 1u, 0x51ull, 0x0ull);
    {   /* 009cc7bf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc7c0u, 1u, 0x51ull, 0x0ull);
    {   /* 009cc7c0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc7c1u, 3u, 0x241cddull, 0x0ull);
    {   /* 009cc7c1 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cc7c4u, 5u, 0xffb6cbede8ull, 0x0ull);
    {   /* 009cc7c4 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc7c9u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cc7c9u);
    s3_instruction(c, 0x009cc7c9u, 3u, 0x484689ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 009cc7c9 MOV dword ptr [ESI + 0x48],EAX */
    s3_instruction(c, 0x009cc7ccu, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 009cc7cc MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x009cc7ceu, 2u, 0xc033ull, 0x0ull);
    {   /* 009cc7ce XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc7d0u, 1u, 0x50ull, 0x0ull);
    {   /* 009cc7d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc7d1u, 1u, 0x50ull, 0x0ull);
    {   /* 009cc7d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc7d2u, 1u, 0x50ull, 0x0ull);
    {   /* 009cc7d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc7d3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cc7d3 MOV ECX,ESI */
    s3_instruction(c, 0x009cc7d5u, 3u, 0x1452ffull, 0x0ull);
    {   /* 009cc7d5 CALL dword ptr [EDX + 0x14] */
        uint32_t t_ = rd32((c->r[2] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x9cc7d8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009cc7d8u);
L_009cc7d8: ;
    s3_instruction(c, 0x009cc7d8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009cc7d8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009cc7dau, 2u, 0x1e6aull, 0x0ull);
    {   /* 009cc7da PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cc7dcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cc7dc MOV ECX,ESI */
    s3_instruction(c, 0x009cc7deu, 3u, 0x1850ffull, 0x0ull);
    {   /* 009cc7de CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x9cc7e1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009cc7e1u);
    s3_instruction(c, 0x009cc7e1u, 1u, 0x5full, 0x0ull);
    {   /* 009cc7e1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009cc7e2u, 1u, 0x5eull, 0x0ull);
    {   /* 009cc7e2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009cc7e3u, 1u, 0x5bull, 0x0ull);
    {   /* 009cc7e3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009cc7e4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009cc7e4 LEAVE */
    s3_instruction(c, 0x009cc7e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009cc7e5 RET */
}
void fn_009cc7e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cc7e6u, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 009cc7e6 MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x009cc7ebu, 6u, 0x88888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x88u);  /* 009cc7eb LEA ECX,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x009cc7f1u, 5u, 0xffa85374e8ull, 0x0ull);
    {   /* 009cc7f1 CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x9cc7f6u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x009cc7f6u);
    s3_instruction(c, 0x009cc7f6u, 2u, 0xc933ull, 0x0ull);
    {   /* 009cc7f6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc7f8u, 3u, 0xfff883ull, 0x0ull);
    {   /* 009cc7f8 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cc7fbu, 3u, 0xc19e0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((((c->eflags_zf || c->eflags_sf != c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 009cc7fb SETLE CL */
    s3_instruction(c, 0x009cc7feu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 009cc7fe MOV EAX,ECX */
    s3_instruction(c, 0x009cc800u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009cc800 RET */
}
