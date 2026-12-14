#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005e0ebd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e0ebdu, 1u, 0x56ull, 0x0ull);
    {   /* 005e0ebd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0ebeu, 2u, 0xc6aull, 0x0ull);
    {   /* 005e0ebe PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0ec0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e0ec0 MOV ESI,ECX */
    s3_instruction(c, 0x005e0ec2u, 2u, 0x6aull, 0x0ull);
    {   /* 005e0ec2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0ec4u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0ec4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0ec5u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005e0ec5 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005e0ecbu, 5u, 0x480170e8ull, 0x0ull);
    {   /* 005e0ecb CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e0ed0u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x005e0ed0u);
    s3_instruction(c, 0x005e0ed0u, 7u, 0xaf672c0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf672cu));  /* 005e0ed0 MOV dword ptr [ESI + 0xc],0xaf672c */
    s3_instruction(c, 0x005e0ed7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 005e0ed7 ADD ESP,0xc */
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
    s3_instruction(c, 0x005e0edau, 6u, 0xaf672806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6728u));  /* 005e0eda MOV dword ptr [ESI],0xaf6728 */
    s3_instruction(c, 0x005e0ee0u, 7u, 0xaf67240c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf6724u));  /* 005e0ee0 MOV dword ptr [ESI + 0xc],0xaf6724 */
    s3_instruction(c, 0x005e0ee7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e0ee7 MOV EAX,ESI */
    s3_instruction(c, 0x005e0ee9u, 1u, 0x5eull, 0x0ull);
    {   /* 005e0ee9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e0eeau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e0eea RET */
}
void fn_005e1db9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1db9u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1db9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1dbau, 1u, 0x57ull, 0x0ull);
    {   /* 005e1dba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1dbbu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 005e1dbb MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005e1dbfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1dbf MOV ESI,ECX */
    s3_instruction(c, 0x005e1dc1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005e1dc1 MOV ECX,EDI */
    s3_instruction(c, 0x005e1dc3u, 5u, 0x785e8ull, 0x0ull);
    {   /* 005e1dc3 CALL 0x5e254d */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1dc8u);
        CALL_FN(005e254d);
    }
    s3_verify_return(c, 0x005e1dc8u);
    s3_instruction(c, 0x005e1dc8u, 4u, 0x47e83ull, 0x0ull);
    {   /* 005e1dc8 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x005e1dccu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1ddb; }  /* 005e1dcc JE 0x5e1ddb */
    s3_instruction(c, 0x005e1dceu, 2u, 0x6aull, 0x0ull);
    {   /* 005e1dce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1dd0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e1dd0 MOV ECX,ESI */
    s3_instruction(c, 0x005e1dd2u, 5u, 0xffffac60e8ull, 0x0ull);
    {   /* 005e1dd2 CALL 0x5dca37 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1dd7u);
        CALL_FN(005dca37);
    }
    s3_verify_return(c, 0x005e1dd7u);
    s3_instruction(c, 0x005e1dd7u, 4u, 0x46683ull, 0x0ull);
    {   /* 005e1dd7 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e1ddb: ;
    s3_instruction(c, 0x005e1ddbu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005e1ddb MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x005e1ddeu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 005e1dde MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x005e1de1u, 1u, 0x5full, 0x0ull);
    {   /* 005e1de1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e1de2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1de2 MOV EAX,ESI */
    s3_instruction(c, 0x005e1de4u, 1u, 0x5eull, 0x0ull);
    {   /* 005e1de4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1de5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1de5 RET 0x4 */
}
void fn_005e254d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e254du, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 005e254d MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x005e2550u, 2u, 0xc085ull, 0x0ull);
    {   /* 005e2550 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e2552u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e2569; }  /* 005e2552 JE 0x5e2569 */
    s3_instruction(c, 0x005e2554u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005e2554 MOV ECX,EAX */
    s3_instruction(c, 0x005e2556u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 005e2556 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x005e2559u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005e2559 NEG ECX */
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
    s3_instruction(c, 0x005e255bu, 2u, 0xc91bull, 0x0ull);
    {   /* 005e255b SBB ECX,ECX */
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
    s3_instruction(c, 0x005e255du, 2u, 0xc823ull, 0x0ull);
    {   /* 005e255d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e255fu, 3u, 0x4c183ull, 0x0ull);
    {   /* 005e255f ADD ECX,0x4 */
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
    s3_instruction(c, 0x005e2562u, 1u, 0x51ull, 0x0ull);
    {   /* 005e2562 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2563u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 005e2563 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x5e2569u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005e2569u);
L_005e2569: ;
    s3_instruction(c, 0x005e2569u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e2569 RET */
}
static void body_005e36b9(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5e375du: goto L_005e375d;
    default: break;
    }
    s3_instruction(c, 0x005e36b9u, 1u, 0x55ull, 0x0ull);
    {   /* 005e36b9 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e36bau, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005e36ba MOV EBP,ESP */
    s3_instruction(c, 0x005e36bcu, 1u, 0x51ull, 0x0ull);
    {   /* 005e36bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e36bdu, 1u, 0x51ull, 0x0ull);
    {   /* 005e36bd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e36beu, 1u, 0x53ull, 0x0ull);
    {   /* 005e36be PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e36bfu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 005e36bf MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005e36c2u, 1u, 0x56ull, 0x0ull);
    {   /* 005e36c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e36c3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e36c3 MOV ESI,ECX */
    s3_instruction(c, 0x005e36c5u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 005e36c5 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005e36c8u, 2u, 0xc33bull, 0x0ull);
    {   /* 005e36c8 CMP EAX,EBX */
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
    s3_instruction(c, 0x005e36cau, 1u, 0x57ull, 0x0ull);
    {   /* 005e36ca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e36cbu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005e36d7; }  /* 005e36cb JNE 0x5e36d7 */
    s3_instruction(c, 0x005e36cdu, 4u, 0x47e83ull, 0x0ull);
    {   /* 005e36cd CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x005e36d1u, 6u, 0x86850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005e375d; }  /* 005e36d1 JNE 0x5e375d */
L_005e36d7: ;
    s3_instruction(c, 0x005e36d7u, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 005e36d7 MOV EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005e36dau, 3u, 0xc75ffull, 0x0ull);
    {   /* 005e36da PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e36ddu, 3u, 0x87048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] * 4u);  /* 005e36dd LEA EAX,dword ptr [EDI + EAX*0x4] */
    s3_instruction(c, 0x005e36e0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e36e0 MOV ECX,ESI */
    s3_instruction(c, 0x005e36e2u, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 005e36e2 MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x005e36e5u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 005e36e5 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x005e36e8u, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 005e36e8 MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x005e36ebu, 5u, 0x74e8ull, 0x0ull);
    {   /* 005e36eb CALL 0x5e3764 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e36f0u);
        CALL_FN(005e3764);
    }
    s3_verify_return(c, 0x005e36f0u);
    s3_instruction(c, 0x005e36f0u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 005e36f0 MOV EAX,EBX */
    s3_instruction(c, 0x005e36f2u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 005e36f2 SHL EAX,0x2 */
    s3_instruction(c, 0x005e36f5u, 1u, 0x50ull, 0x0ull);
    {   /* 005e36f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e36f6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e36f6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e36fbu, 5u, 0xffe1f965e8ull, 0x0ull);
    {   /* 005e36fb CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e3700u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005e3700u);
    TAIL_FN2(005e3700); return;
L_005e375d: ;
    s3_instruction(c, 0x005e375du, 1u, 0x5full, 0x0ull);
    {   /* 005e375d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e375eu, 1u, 0x5eull, 0x0ull);
    {   /* 005e375e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e375fu, 1u, 0x5bull, 0x0ull);
    {   /* 005e375f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005e3760u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e3760 LEAVE */
    s3_instruction(c, 0x005e3761u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005e3761 RET 0x8 */
}
void fn_005e36b9(X86 *RECOMP_CTX c) { body_005e36b9(c, 0u); }
void fn_005e375d(X86 *RECOMP_CTX c) { body_005e36b9(c, 0x5e375du); }
void fn_005e3700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e3700u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 005e3700 MOV EBX,EAX */
    s3_instruction(c, 0x005e3702u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005e3702 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005e3705u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 005e3705 SHL EAX,0x2 */
    s3_instruction(c, 0x005e3708u, 1u, 0x50ull, 0x0ull);
    {   /* 005e3708 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e3709u, 2u, 0x6aull, 0x0ull);
    {   /* 005e3709 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e370bu, 1u, 0x53ull, 0x0ull);
    {   /* 005e370b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e370cu, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 005e370c MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x005e370fu, 5u, 0x47d92ce8ull, 0x0ull);
    {   /* 005e370f CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e3714u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x005e3714u);
    s3_instruction(c, 0x005e3714u, 3u, 0xcc483ull, 0x0ull);
    {   /* 005e3714 ADD ESP,0xc */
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
    s3_instruction(c, 0x005e3717u, 2u, 0xff85ull, 0x0ull);
    {   /* 005e3717 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e3719u, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(005e375d); return; }  /* 005e3719 JE 0x5e375d */
L_005e371b: ;
    s3_instruction(c, 0x005e371bu, 3u, 0xfc7d3bull, 0x0ull);
    {   /* 005e371b CMP EDI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e371eu, 2u, 0x3073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005e3750; }  /* 005e371e JAE 0x5e3750 */
    s3_instruction(c, 0x005e3720u, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 005e3720 MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x005e3722u, 3u, 0x4c783ull, 0x0ull);
    {   /* 005e3722 ADD EDI,0x4 */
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
    s3_instruction(c, 0x005e3725u, 2u, 0xf685ull, 0x0ull);
    {   /* 005e3725 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e3727u, 2u, 0xf274ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005e371b; }  /* 005e3727 JE 0x5e371b */
L_005e3729: ;
    s3_instruction(c, 0x005e3729u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 005e3729 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005e372cu, 2u, 0x56aull, 0x0ull);
    {   /* 005e372c PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e372eu, 1u, 0x50ull, 0x0ull);
    {   /* 005e372e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e372fu, 5u, 0x47d8d0e8ull, 0x0ull);
    {   /* 005e372f CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e3734u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x005e3734u);
    s3_instruction(c, 0x005e3734u, 2u, 0xd233ull, 0x0ull);
    {   /* 005e3734 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e3736u, 3u, 0x875f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0x8u))), 0x5e3736u);  /* 005e3736 DIV dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005e3739u, 1u, 0x59ull, 0x0ull);
    {   /* 005e3739 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005e373au, 1u, 0x59ull, 0x0ull);
    {   /* 005e373a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005e373bu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 005e373b MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005e373eu, 2u, 0xc985ull, 0x0ull);
    {   /* 005e373e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e3740u, 3u, 0x93048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[2] * 4u);  /* 005e3740 LEA EAX,dword ptr [EBX + EDX*0x4] */
    s3_instruction(c, 0x005e3743u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 005e3743 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x005e3745u, 3u, 0x45689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 005e3745 MOV dword ptr [ESI + 0x4],EDX */
    s3_instruction(c, 0x005e3748u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 005e3748 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x005e374au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e374a MOV ESI,ECX */
    s3_instruction(c, 0x005e374cu, 2u, 0xdb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005e3729; }  /* 005e374c JNE 0x5e3729 */
    s3_instruction(c, 0x005e374eu, 2u, 0xcbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005e371b;  /* 005e374e JMP 0x5e371b */
L_005e3750: ;
    s3_instruction(c, 0x005e3750u, 3u, 0xf875ffull, 0x0ull);
    {   /* 005e3750 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e3753u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e3753 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e3758u, 5u, 0xffe1fa90e8ull, 0x0ull);
    {   /* 005e3758 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e375du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e375du);
    TAIL_FN(005e375d); return;
}
void fn_005e3764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e3764u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 005e3764 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005e3768u, 2u, 0xc085ull, 0x0ull);
    {   /* 005e3768 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e376au, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e376f; }  /* 005e376a JE 0x5e376f */
    s3_instruction(c, 0x005e376cu, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 005e376c MOV dword ptr [ECX + 0x10],EAX */
L_005e376f: ;
    s3_instruction(c, 0x005e376fu, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 005e376f MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x005e3772u, 3u, 0xffc883ull, 0x0ull);
    {   /* 005e3772 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e3775u, 2u, 0xd03bull, 0x0ull);
    {   /* 005e3775 CMP EDX,EAX */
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
    s3_instruction(c, 0x005e3777u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e3782; }  /* 005e3777 JE 0x5e3782 */
    s3_instruction(c, 0x005e3779u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 005e3779 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x005e377cu, 3u, 0xc2af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[2]);  /* 005e377c IMUL EAX,EDX */
    s3_instruction(c, 0x005e377fu, 3u, 0x7e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x7u);  /* 005e377f SHR EAX,0x7 */
L_005e3782: ;
    s3_instruction(c, 0x005e3782u, 3u, 0x144189ull, 0x0ull);
    wr32((c->r[1] + 0x14u), (uint32_t)(c->r[0]));  /* 005e3782 MOV dword ptr [ECX + 0x14],EAX */
    s3_instruction(c, 0x005e3785u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e3785 RET 0x4 */
}
void fn_005e3e80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e3e80u, 5u, 0xa95f90b8ull, 0x0ull);
    c->r[0] = 0xa95f90u;  /* 005e3e80 MOV EAX,0xa95f90 */
    s3_instruction(c, 0x005e3e85u, 5u, 0x47cd0ee8ull, 0x0ull);
    {   /* 005e3e85 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e3e8au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e3e8au);
    s3_instruction(c, 0x005e3e8au, 1u, 0x51ull, 0x0ull);
    {   /* 005e3e8a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e3e8bu, 1u, 0x56ull, 0x0ull);
    {   /* 005e3e8b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e3e8cu, 1u, 0x57ull, 0x0ull);
    {   /* 005e3e8c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e3e8du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e3e8d MOV EDI,ECX */
    s3_instruction(c, 0x005e3e8fu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005e3e8f LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e3e92u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e3e92 MOV ECX,ESI */
    s3_instruction(c, 0x005e3e94u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005e3e94 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005e3e97u, 5u, 0xffe1f2cae8ull, 0x0ull);
    {   /* 005e3e97 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e3e9cu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005e3e9cu);
    s3_instruction(c, 0x005e3e9cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005e3e9c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e3ea0u, 3u, 0x14c783ull, 0x0ull);
    {   /* 005e3ea0 ADD EDI,0x14 */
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
    s3_instruction(c, 0x005e3ea3u, 3u, 0x3f83ull, 0x0ull);
    {   /* 005e3ea3 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x005e3ea6u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005e3eb5; }  /* 005e3ea6 JNE 0x5e3eb5 */
    s3_instruction(c, 0x005e3ea8u, 2u, 0x106aull, 0x0ull);
    {   /* 005e3ea8 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e3eaau, 2u, 0x146aull, 0x0ull);
    {   /* 005e3eaa PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e3eacu, 5u, 0xffe1f2e5e8ull, 0x0ull);
    {   /* 005e3eac CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e3eb1u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x005e3eb1u);
    s3_instruction(c, 0x005e3eb1u, 1u, 0x59ull, 0x0ull);
    {   /* 005e3eb1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005e3eb2u, 1u, 0x59ull, 0x0ull);
    {   /* 005e3eb2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005e3eb3u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 005e3eb3 MOV dword ptr [EDI],EAX */
L_005e3eb5: ;
    s3_instruction(c, 0x005e3eb5u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005e3eb5 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005e3eb7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005e3eb7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005e3eb9u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 005e3eb9 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x005e3ebbu, 3u, 0x44effull, 0x0ull);
    {   /* 005e3ebb DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005e3ebeu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005e3ec3; }  /* 005e3ebe JNE 0x5e3ec3 */
    s3_instruction(c, 0x005e3ec0u, 3u, 0x2683ull, 0x0ull);
    {   /* 005e3ec0 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e3ec3: ;
    s3_instruction(c, 0x005e3ec3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e3ec3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e3ec6u, 1u, 0x5full, 0x0ull);
    {   /* 005e3ec6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e3ec7u, 1u, 0x5eull, 0x0ull);
    {   /* 005e3ec7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e3ec8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e3ec8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e3ecfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e3ecf LEAVE */
    s3_instruction(c, 0x005e3ed0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e3ed0 RET */
}
void fn_005e4255(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e4255u, 5u, 0xa96080b8ull, 0x0ull);
    c->r[0] = 0xa96080u;  /* 005e4255 MOV EAX,0xa96080 */
    s3_instruction(c, 0x005e425au, 5u, 0x47c939e8ull, 0x0ull);
    {   /* 005e425a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e425fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e425fu);
    s3_instruction(c, 0x005e425fu, 1u, 0x51ull, 0x0ull);
    {   /* 005e425f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e4260u, 1u, 0x56ull, 0x0ull);
    {   /* 005e4260 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e4261u, 1u, 0x57ull, 0x0ull);
    {   /* 005e4261 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e4262u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e4262 MOV EDI,ECX */
    s3_instruction(c, 0x005e4264u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005e4264 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e4267u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e4267 MOV ECX,ESI */
    s3_instruction(c, 0x005e4269u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005e4269 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005e426cu, 5u, 0xffe1eef5e8ull, 0x0ull);
    {   /* 005e426c CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e4271u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005e4271u);
    s3_instruction(c, 0x005e4271u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005e4271 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e4275u, 3u, 0x14c783ull, 0x0ull);
    {   /* 005e4275 ADD EDI,0x14 */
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
    s3_instruction(c, 0x005e4278u, 3u, 0x3f83ull, 0x0ull);
    {   /* 005e4278 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x005e427bu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005e428a; }  /* 005e427b JNE 0x5e428a */
    s3_instruction(c, 0x005e427du, 2u, 0x106aull, 0x0ull);
    {   /* 005e427d PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e427fu, 2u, 0x246aull, 0x0ull);
    {   /* 005e427f PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e4281u, 5u, 0xffe1ef10e8ull, 0x0ull);
    {   /* 005e4281 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e4286u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x005e4286u);
    s3_instruction(c, 0x005e4286u, 1u, 0x59ull, 0x0ull);
    {   /* 005e4286 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005e4287u, 1u, 0x59ull, 0x0ull);
    {   /* 005e4287 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005e4288u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 005e4288 MOV dword ptr [EDI],EAX */
L_005e428a: ;
    s3_instruction(c, 0x005e428au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005e428a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005e428cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005e428c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005e428eu, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 005e428e MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x005e4290u, 3u, 0x44effull, 0x0ull);
    {   /* 005e4290 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005e4293u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005e4298; }  /* 005e4293 JNE 0x5e4298 */
    s3_instruction(c, 0x005e4295u, 3u, 0x2683ull, 0x0ull);
    {   /* 005e4295 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e4298: ;
    s3_instruction(c, 0x005e4298u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e4298 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e429bu, 1u, 0x5full, 0x0ull);
    {   /* 005e429b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e429cu, 1u, 0x5eull, 0x0ull);
    {   /* 005e429c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e429du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e429d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e42a4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e42a4 LEAVE */
    s3_instruction(c, 0x005e42a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e42a5 RET */
}
void fn_005e8b3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e8b3cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 005e8b3c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e8b40u, 4u, 0x824448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x8u);  /* 005e8b40 LEA EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x005e8b44u, 1u, 0x50ull, 0x0ull);
    {   /* 005e8b44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e8b45u, 3u, 0x18c183ull, 0x0ull);
    {   /* 005e8b45 ADD ECX,0x18 */
        uint32_t a_ = c->r[1], b_ = 0x18u;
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
    s3_instruction(c, 0x005e8b48u, 5u, 0x3f6e8ull, 0x0ull);
    {   /* 005e8b48 CALL 0x5e8f43 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e8b4du);
        recomp_call(c, 0x5e8f43u);
    }
    s3_verify_return(c, 0x005e8b4du);
    s3_instruction(c, 0x005e8b4du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e8b4d NEG EAX */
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
    s3_instruction(c, 0x005e8b4fu, 2u, 0xc01bull, 0x0ull);
    {   /* 005e8b4f SBB EAX,EAX */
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
    s3_instruction(c, 0x005e8b51u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e8b51 NEG EAX */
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
    s3_instruction(c, 0x005e8b53u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005e8b53 RET 0x8 */
}
void fn_005e8bff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e8bffu, 4u, 0x82474ffull, 0x0ull);
    {   /* 005e8bff PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e8c03u, 4u, 0x824448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x8u);  /* 005e8c03 LEA EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x005e8c07u, 1u, 0x50ull, 0x0ull);
    {   /* 005e8c07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e8c08u, 3u, 0x74c183ull, 0x0ull);
    {   /* 005e8c08 ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x005e8c0bu, 5u, 0xffeffa90e8ull, 0x0ull);
    {   /* 005e8c0b CALL 0x4e86a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e8c10u);
        recomp_call(c, 0x4e86a0u);
    }
    s3_verify_return(c, 0x005e8c10u);
    s3_instruction(c, 0x005e8c10u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e8c10 NEG EAX */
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
    s3_instruction(c, 0x005e8c12u, 2u, 0xc01bull, 0x0ull);
    {   /* 005e8c12 SBB EAX,EAX */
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
    s3_instruction(c, 0x005e8c14u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e8c14 NEG EAX */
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
    s3_instruction(c, 0x005e8c16u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005e8c16 RET 0x8 */
}
void fn_005eb5b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eb5b8u, 5u, 0xa96bdbb8ull, 0x0ull);
    c->r[0] = 0xa96bdbu;  /* 005eb5b8 MOV EAX,0xa96bdb */
    s3_instruction(c, 0x005eb5bdu, 5u, 0x4755d6e8ull, 0x0ull);
    {   /* 005eb5bd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb5c2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005eb5c2u);
    s3_instruction(c, 0x005eb5c2u, 6u, 0x9cec81ull, 0x0ull);
    {   /* 005eb5c2 SUB ESP,0x9c */
        uint32_t a_ = c->r[4], b_ = 0x9cu;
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
    s3_instruction(c, 0x005eb5c8u, 1u, 0x53ull, 0x0ull);
    {   /* 005eb5c8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb5c9u, 1u, 0x56ull, 0x0ull);
    {   /* 005eb5c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb5cau, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 005eb5ca MOV EBX,ECX */
    s3_instruction(c, 0x005eb5ccu, 1u, 0x57ull, 0x0ull);
    {   /* 005eb5cc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb5cdu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 005eb5cd LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005eb5d0u, 5u, 0xffedd78ae8ull, 0x0ull);
    {   /* 005eb5d0 CALL 0x4c8d5f */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb5d5u);
        recomp_call(c, 0x4c8d5fu);
    }
    s3_verify_return(c, 0x005eb5d5u);
    s3_instruction(c, 0x005eb5d5u, 4u, 0xffa84d83ull, 0x0ull);
    {   /* 005eb5d5 OR dword ptr [EBP + -0x58],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffffa8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb5d9u, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 005eb5d9 MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x005eb5deu, 2u, 0xf633ull, 0x0ull);
    {   /* 005eb5de XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb5e0u, 5u, 0xb868ull, 0x0ull);
    {   /* 005eb5e0 PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb5e5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005eb5e5 MOV ECX,EDI */
    s3_instruction(c, 0x005eb5e7u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 005eb5e7 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x005eb5eau, 7u, 0xff000000a045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(0xff000000u));  /* 005eb5ea MOV dword ptr [EBP + -0x60],0xff000000 */
    s3_instruction(c, 0x005eb5f1u, 5u, 0xffe17a6fe8ull, 0x0ull);
    {   /* 005eb5f1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb5f6u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005eb5f6u);
    TAIL_FN(005eb5f6); return;
}
void fn_005eb5f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eb5f6u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005eb5f6 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005eb5f9u, 2u, 0xc63bull, 0x0ull);
    {   /* 005eb5f9 CMP EAX,ESI */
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
    s3_instruction(c, 0x005eb5fbu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005eb5fb MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005eb5ffu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005eb60a; }  /* 005eb5ff JE 0x5eb60a */
    s3_instruction(c, 0x005eb601u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005eb601 MOV ECX,EAX */
    s3_instruction(c, 0x005eb603u, 5u, 0xffede66ae8ull, 0x0ull);
    {   /* 005eb603 CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb608u);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x005eb608u);
    s3_instruction(c, 0x005eb608u, 2u, 0x2ebull, 0x0ull);
    goto L_005eb60c;  /* 005eb608 JMP 0x5eb60c */
L_005eb60a: ;
    s3_instruction(c, 0x005eb60au, 2u, 0xc033ull, 0x0ull);
    {   /* 005eb60a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005eb60c: ;
    s3_instruction(c, 0x005eb60cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005eb60c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb610u, 1u, 0x50ull, 0x0ull);
    {   /* 005eb610 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb611u, 6u, 0x5b48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x5b4u);  /* 005eb611 LEA ECX,dword ptr [EBX + 0x5b4] */
    s3_instruction(c, 0x005eb617u, 5u, 0xffe8833ae8ull, 0x0ull);
    {   /* 005eb617 CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb61cu);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x005eb61cu);
    s3_instruction(c, 0x005eb61cu, 6u, 0x5b88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5b8u));  /* 005eb61c MOV ECX,dword ptr [EBX + 0x5b8] */
    s3_instruction(c, 0x005eb622u, 3u, 0x84558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff84u);  /* 005eb622 LEA EDX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005eb625u, 1u, 0x52ull, 0x0ull);
    {   /* 005eb625 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb626u, 3u, 0x28538bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x28u));  /* 005eb626 MOV EDX,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x005eb629u, 2u, 0x106aull, 0x0ull);
    {   /* 005eb629 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb62bu, 5u, 0xca68ull, 0x0ull);
    {   /* 005eb62b PUSH 0xca */
        uint32_t v_ = 0xcau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb630u, 3u, 0x56ea83ull, 0x0ull);
    {   /* 005eb630 SUB EDX,0x56 */
        uint32_t a_ = c->r[2], b_ = 0x56u;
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
    s3_instruction(c, 0x005eb633u, 1u, 0x52ull, 0x0ull);
    {   /* 005eb633 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb634u, 2u, 0x136aull, 0x0ull);
    {   /* 005eb634 PUSH 0x13 */
        uint32_t v_ = 0x13u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb636u, 5u, 0x3e968ull, 0x0ull);
    {   /* 005eb636 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb63bu, 7u, 0x3cb445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(0x3cu));  /* 005eb63b MOV dword ptr [EBP + -0x4c],0x3c */
    s3_instruction(c, 0x005eb642u, 7u, 0x28845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(0x2u));  /* 005eb642 MOV dword ptr [EBP + -0x78],0x2 */
    s3_instruction(c, 0x005eb649u, 3u, 0x8c7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(c->r[6]));  /* 005eb649 MOV dword ptr [EBP + -0x74],ESI */
    s3_instruction(c, 0x005eb64cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005eb64c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005eb64eu, 1u, 0x53ull, 0x0ull);
    {   /* 005eb64e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb64fu, 3u, 0x850ffull, 0x0ull);
    {   /* 005eb64f CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5eb652u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005eb652u);
    s3_instruction(c, 0x005eb652u, 6u, 0x5b8b3ffull, 0x0ull);
    {   /* 005eb652 PUSH dword ptr [EBX + 0x5b8] */
        uint32_t v_ = rd32((c->r[3] + 0x5b8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb658u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005eb658 MOV ECX,EBX */
    s3_instruction(c, 0x005eb65au, 5u, 0x3f5586e8ull, 0x0ull);
    {   /* 005eb65a CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb65fu);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x005eb65fu);
    s3_instruction(c, 0x005eb65fu, 3u, 0xd87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[6]));  /* 005eb65f MOV dword ptr [EBP + -0x28],ESI */
    s3_instruction(c, 0x005eb662u, 7u, 0x1cc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0x1u));  /* 005eb662 MOV dword ptr [EBP + -0x34],0x1 */
    s3_instruction(c, 0x005eb669u, 3u, 0xd07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[6]));  /* 005eb669 MOV dword ptr [EBP + -0x30],ESI */
    s3_instruction(c, 0x005eb66cu, 3u, 0xd47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[6]));  /* 005eb66c MOV dword ptr [EBP + -0x2c],ESI */
    s3_instruction(c, 0x005eb66fu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005eb66f LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005eb672u, 5u, 0x4e968ull, 0x0ull);
    {   /* 005eb672 PUSH 0x4e9 */
        uint32_t v_ = 0x4e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb677u, 1u, 0x50ull, 0x0ull);
    {   /* 005eb677 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb678u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005eb678 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005eb67cu, 5u, 0x1b3184e8ull, 0x0ull);
    {   /* 005eb67c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb681u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005eb681u);
    s3_instruction(c, 0x005eb681u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005eb681 MOV ECX,EAX */
    s3_instruction(c, 0x005eb683u, 5u, 0xffe1abeee8ull, 0x0ull);
    {   /* 005eb683 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb688u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x005eb688u);
    s3_instruction(c, 0x005eb688u, 1u, 0x50ull, 0x0ull);
    {   /* 005eb688 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb689u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 005eb689 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005eb68cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005eb68c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005eb690u, 5u, 0xffe318fee8ull, 0x0ull);
    {   /* 005eb690 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb695u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x005eb695u);
    s3_instruction(c, 0x005eb695u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005eb695 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005eb698u, 2u, 0xc63bull, 0x0ull);
    {   /* 005eb698 CMP EAX,ESI */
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
    s3_instruction(c, 0x005eb69au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005eb69a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005eb69eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005eb6aa; }  /* 005eb69e JE 0x5eb6aa */
    s3_instruction(c, 0x005eb6a0u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 005eb6a0 ADD EAX,-0xc */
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
    s3_instruction(c, 0x005eb6a3u, 1u, 0x50ull, 0x0ull);
    {   /* 005eb6a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb6a4u, 5u, 0xffe17cfee8ull, 0x0ull);
    {   /* 005eb6a4 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb6a9u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x005eb6a9u);
    s3_instruction(c, 0x005eb6a9u, 1u, 0x59ull, 0x0ull);
    {   /* 005eb6a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005eb6aa: ;
    s3_instruction(c, 0x005eb6aau, 5u, 0x5a468ull, 0x0ull);
    {   /* 005eb6aa PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb6afu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005eb6af MOV ECX,EDI */
    s3_instruction(c, 0x005eb6b1u, 5u, 0xffe179afe8ull, 0x0ull);
    {   /* 005eb6b1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb6b6u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005eb6b6u);
    TAIL_FN(005eb6b6); return;
}
void fn_005eb6b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eb6b6u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005eb6b6 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005eb6b9u, 2u, 0xc63bull, 0x0ull);
    {   /* 005eb6b9 CMP EAX,ESI */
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
    s3_instruction(c, 0x005eb6bbu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005eb6bb MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005eb6bfu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005eb6ca; }  /* 005eb6bf JE 0x5eb6ca */
    s3_instruction(c, 0x005eb6c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005eb6c1 MOV ECX,EAX */
    s3_instruction(c, 0x005eb6c3u, 5u, 0xffe3a21ce8ull, 0x0ull);
    {   /* 005eb6c3 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb6c8u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x005eb6c8u);
    s3_instruction(c, 0x005eb6c8u, 2u, 0x2ebull, 0x0ull);
    goto L_005eb6cc;  /* 005eb6c8 JMP 0x5eb6cc */
L_005eb6ca: ;
    s3_instruction(c, 0x005eb6cau, 2u, 0xc033ull, 0x0ull);
    {   /* 005eb6ca XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005eb6cc: ;
    s3_instruction(c, 0x005eb6ccu, 1u, 0x50ull, 0x0ull);
    {   /* 005eb6cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb6cdu, 6u, 0x5bc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x5bcu);  /* 005eb6cd LEA ECX,dword ptr [EBX + 0x5bc] */
    s3_instruction(c, 0x005eb6d3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005eb6d3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005eb6d7u, 5u, 0xffe3ce23e8ull, 0x0ull);
    {   /* 005eb6d7 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb6dcu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x005eb6dcu);
    s3_instruction(c, 0x005eb6dcu, 6u, 0x5c08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5c0u));  /* 005eb6dc MOV ECX,dword ptr [EBX + 0x5c0] */
    s3_instruction(c, 0x005eb6e2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005eb6e2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005eb6e4u, 3u, 0xcc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 005eb6e4 LEA EDX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005eb6e7u, 1u, 0x52ull, 0x0ull);
    {   /* 005eb6e7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb6e8u, 3u, 0x28538bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x28u));  /* 005eb6e8 MOV EDX,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x005eb6ebu, 1u, 0x56ull, 0x0ull);
    {   /* 005eb6eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb6ecu, 3u, 0x1dea83ull, 0x0ull);
    {   /* 005eb6ec SUB EDX,0x1d */
        uint32_t a_ = c->r[2], b_ = 0x1du;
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
    s3_instruction(c, 0x005eb6efu, 1u, 0x52ull, 0x0ull);
    {   /* 005eb6ef PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb6f0u, 5u, 0x9168ull, 0x0ull);
    {   /* 005eb6f0 PUSH 0x91 */
        uint32_t v_ = 0x91u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb6f5u, 2u, 0x16aull, 0x0ull);
    {   /* 005eb6f5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb6f7u, 1u, 0x53ull, 0x0ull);
    {   /* 005eb6f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb6f8u, 3u, 0x2050ffull, 0x0ull);
    {   /* 005eb6f8 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x5eb6fbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005eb6fbu);
    s3_instruction(c, 0x005eb6fbu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005eb6fb LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005eb6feu, 5u, 0x4ea68ull, 0x0ull);
    {   /* 005eb6fe PUSH 0x4ea */
        uint32_t v_ = 0x4eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb703u, 1u, 0x50ull, 0x0ull);
    {   /* 005eb703 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb704u, 5u, 0x1b30fce8ull, 0x0ull);
    {   /* 005eb704 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb709u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005eb709u);
    s3_instruction(c, 0x005eb709u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005eb709 MOV ECX,EAX */
    s3_instruction(c, 0x005eb70bu, 5u, 0xffe1ab66e8ull, 0x0ull);
    {   /* 005eb70b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb710u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x005eb710u);
    s3_instruction(c, 0x005eb710u, 1u, 0x50ull, 0x0ull);
    {   /* 005eb710 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb711u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 005eb711 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005eb714u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005eb714 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005eb718u, 5u, 0xffe31876e8ull, 0x0ull);
    {   /* 005eb718 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb71du);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x005eb71du);
    s3_instruction(c, 0x005eb71du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005eb71d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005eb720u, 2u, 0xc63bull, 0x0ull);
    {   /* 005eb720 CMP EAX,ESI */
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
    s3_instruction(c, 0x005eb722u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005eb722 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005eb726u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005eb732; }  /* 005eb726 JE 0x5eb732 */
    s3_instruction(c, 0x005eb728u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 005eb728 ADD EAX,-0xc */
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
    s3_instruction(c, 0x005eb72bu, 1u, 0x50ull, 0x0ull);
    {   /* 005eb72b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb72cu, 5u, 0xffe17c76e8ull, 0x0ull);
    {   /* 005eb72c CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb731u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x005eb731u);
    s3_instruction(c, 0x005eb731u, 1u, 0x59ull, 0x0ull);
    {   /* 005eb731 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005eb732: ;
    s3_instruction(c, 0x005eb732u, 5u, 0x5a468ull, 0x0ull);
    {   /* 005eb732 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb737u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005eb737 MOV ECX,EDI */
    s3_instruction(c, 0x005eb739u, 5u, 0xffe17927e8ull, 0x0ull);
    {   /* 005eb739 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb73eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005eb73eu);
    s3_instruction(c, 0x005eb73eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005eb73e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005eb741u, 2u, 0xc63bull, 0x0ull);
    {   /* 005eb741 CMP EAX,ESI */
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
    s3_instruction(c, 0x005eb743u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 005eb743 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x005eb747u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005eb752; }  /* 005eb747 JE 0x5eb752 */
    s3_instruction(c, 0x005eb749u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005eb749 MOV ECX,EAX */
    s3_instruction(c, 0x005eb74bu, 5u, 0xffe3a194e8ull, 0x0ull);
    {   /* 005eb74b CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb750u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x005eb750u);
    s3_instruction(c, 0x005eb750u, 2u, 0x2ebull, 0x0ull);
    goto L_005eb754;  /* 005eb750 JMP 0x5eb754 */
L_005eb752: ;
    s3_instruction(c, 0x005eb752u, 2u, 0xc033ull, 0x0ull);
    {   /* 005eb752 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005eb754: ;
    s3_instruction(c, 0x005eb754u, 1u, 0x50ull, 0x0ull);
    {   /* 005eb754 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb755u, 6u, 0x5c48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x5c4u);  /* 005eb755 LEA ECX,dword ptr [EBX + 0x5c4] */
    s3_instruction(c, 0x005eb75bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005eb75b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005eb75fu, 5u, 0xffe3cd9be8ull, 0x0ull);
    {   /* 005eb75f CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb764u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x005eb764u);
    s3_instruction(c, 0x005eb764u, 6u, 0x5c88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5c8u));  /* 005eb764 MOV ECX,dword ptr [EBX + 0x5c8] */
    s3_instruction(c, 0x005eb76au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005eb76a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005eb76cu, 3u, 0xcc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 005eb76c LEA EDX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005eb76fu, 1u, 0x52ull, 0x0ull);
    {   /* 005eb76f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb770u, 3u, 0x28538bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x28u));  /* 005eb770 MOV EDX,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x005eb773u, 1u, 0x56ull, 0x0ull);
    {   /* 005eb773 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(005eb774); return;
}
void fn_005eb774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eb774u, 3u, 0x1dea83ull, 0x0ull);
    {   /* 005eb774 SUB EDX,0x1d */
        uint32_t a_ = c->r[2], b_ = 0x1du;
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
    s3_instruction(c, 0x005eb777u, 1u, 0x52ull, 0x0ull);
    {   /* 005eb777 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb778u, 5u, 0xba68ull, 0x0ull);
    {   /* 005eb778 PUSH 0xba */
        uint32_t v_ = 0xbau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb77du, 2u, 0x26aull, 0x0ull);
    {   /* 005eb77d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb77fu, 1u, 0x53ull, 0x0ull);
    {   /* 005eb77f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb780u, 3u, 0x2050ffull, 0x0ull);
    {   /* 005eb780 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x5eb783u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005eb783u);
    s3_instruction(c, 0x005eb783u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 005eb783 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x005eb789u, 5u, 0xffe7eb41e8ull, 0x0ull);
    {   /* 005eb789 CALL 0x46a2cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb78eu);
        recomp_call(c, 0x46a2cfu);
    }
    s3_verify_return(c, 0x005eb78eu);
    s3_instruction(c, 0x005eb78eu, 2u, 0x6c6aull, 0x0ull);
    {   /* 005eb78e PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb790u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005eb790 MOV ECX,EDI */
    s3_instruction(c, 0x005eb792u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005eb792 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005eb796u, 6u, 0xffffff5cb589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff5cu), (uint32_t)(c->r[6]));  /* 005eb796 MOV dword ptr [EBP + -0xa4],ESI */
    s3_instruction(c, 0x005eb79cu, 10u, 0xa0ffffff7485c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff74u), (uint32_t)(0xa0u));  /* 005eb79c MOV dword ptr [EBP + -0x8c],0xa0 */
    s3_instruction(c, 0x005eb7a6u, 10u, 0xeffffff7885c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff78u), (uint32_t)(0xeu));  /* 005eb7a6 MOV dword ptr [EBP + -0x88],0xe */
    s3_instruction(c, 0x005eb7b0u, 5u, 0xffe178b0e8ull, 0x0ull);
    {   /* 005eb7b0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb7b5u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005eb7b5u);
    s3_instruction(c, 0x005eb7b5u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005eb7b5 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005eb7b8u, 2u, 0xc63bull, 0x0ull);
    {   /* 005eb7b8 CMP EAX,ESI */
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
    s3_instruction(c, 0x005eb7bau, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 005eb7ba MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x005eb7beu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005eb7c9; }  /* 005eb7be JE 0x5eb7c9 */
    s3_instruction(c, 0x005eb7c0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005eb7c0 MOV ECX,EAX */
    s3_instruction(c, 0x005eb7c2u, 5u, 0xffe7eba0e8ull, 0x0ull);
    {   /* 005eb7c2 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb7c7u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x005eb7c7u);
    s3_instruction(c, 0x005eb7c7u, 2u, 0x2ebull, 0x0ull);
    goto L_005eb7cb;  /* 005eb7c7 JMP 0x5eb7cb */
L_005eb7c9: ;
    s3_instruction(c, 0x005eb7c9u, 2u, 0xc033ull, 0x0ull);
    {   /* 005eb7c9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005eb7cb: ;
    s3_instruction(c, 0x005eb7cbu, 1u, 0x50ull, 0x0ull);
    {   /* 005eb7cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb7ccu, 6u, 0x5ac8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x5acu);  /* 005eb7cc LEA ECX,dword ptr [EBX + 0x5ac] */
    s3_instruction(c, 0x005eb7d2u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005eb7d2 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005eb7d6u, 5u, 0xffe881dfe8ull, 0x0ull);
    {   /* 005eb7d6 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb7dbu);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x005eb7dbu);
    s3_instruction(c, 0x005eb7dbu, 6u, 0x5b08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5b0u));  /* 005eb7db MOV ECX,dword ptr [EBX + 0x5b0] */
    s3_instruction(c, 0x005eb7e1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005eb7e1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005eb7e3u, 6u, 0xffffff58958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff58u);  /* 005eb7e3 LEA EDX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x005eb7e9u, 1u, 0x52ull, 0x0ull);
    {   /* 005eb7e9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb7eau, 3u, 0x28538bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x28u));  /* 005eb7ea MOV EDX,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x005eb7edu, 3u, 0x36ea83ull, 0x0ull);
    {   /* 005eb7ed SUB EDX,0x36 */
        uint32_t a_ = c->r[2], b_ = 0x36u;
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
    s3_instruction(c, 0x005eb7f0u, 1u, 0x52ull, 0x0ull);
    {   /* 005eb7f0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb7f1u, 2u, 0xe6aull, 0x0ull);
    {   /* 005eb7f1 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb7f3u, 5u, 0x3e868ull, 0x0ull);
    {   /* 005eb7f3 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb7f8u, 1u, 0x53ull, 0x0ull);
    {   /* 005eb7f8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb7f9u, 3u, 0x2050ffull, 0x0ull);
    {   /* 005eb7f9 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x5eb7fcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005eb7fcu);
    s3_instruction(c, 0x005eb7fcu, 6u, 0x5b08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5b0u));  /* 005eb7fc MOV ECX,dword ptr [EBX + 0x5b0] */
    s3_instruction(c, 0x005eb802u, 2u, 0x16aull, 0x0ull);
    {   /* 005eb802 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb804u, 5u, 0xffed65d0e8ull, 0x0ull);
    {   /* 005eb804 CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb809u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x005eb809u);
    s3_instruction(c, 0x005eb809u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 005eb809 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb80eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005eb80e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005eb811u, 5u, 0xffe1776fe8ull, 0x0ull);
    {   /* 005eb811 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb816u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005eb816u);
    s3_instruction(c, 0x005eb816u, 2u, 0x36aull, 0x0ull);
    {   /* 005eb816 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb818u, 1u, 0x56ull, 0x0ull);
    {   /* 005eb818 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb819u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 005eb819 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x005eb81cu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005eb81c MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005eb820u, 5u, 0xffe17786e8ull, 0x0ull);
    {   /* 005eb820 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb825u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x005eb825u);
    s3_instruction(c, 0x005eb825u, 6u, 0xbf14ec3539ull, 0x0ull);
    {   /* 005eb825 CMP dword ptr [0xbf14ec],ESI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x005eb82bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 005eb82b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005eb82fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(005eb83b); return; }  /* 005eb82f JNE 0x5eb83b */
    TAIL_FN(005eb831); return;
}
static void body_005eb831(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5eb83bu: goto L_005eb83b;
    default: break;
    }
    s3_instruction(c, 0x005eb831u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005eb831 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb836u, 5u, 0x4745a9e8ull, 0x0ull);
    {   /* 005eb836 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb83bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005eb83bu);
L_005eb83b: ;
    s3_instruction(c, 0x005eb83bu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 005eb83b MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x005eb841u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005eb841 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005eb844u, 1u, 0x50ull, 0x0ull);
    {   /* 005eb844 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb845u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 005eb845 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x005eb848u, 1u, 0x50ull, 0x0ull);
    {   /* 005eb848 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb849u, 1u, 0x56ull, 0x0ull);
    {   /* 005eb849 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb84au, 1u, 0x56ull, 0x0ull);
    {   /* 005eb84a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb84bu, 1u, 0x56ull, 0x0ull);
    {   /* 005eb84b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb84cu, 2u, 0x416aull, 0x0ull);
    {   /* 005eb84c PUSH 0x41 */
        uint32_t v_ = 0x41u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb84eu, 2u, 0x696aull, 0x0ull);
    {   /* 005eb84e PUSH 0x69 */
        uint32_t v_ = 0x69u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb850u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005eb850 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005eb853u, 1u, 0x50ull, 0x0ull);
    {   /* 005eb853 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb854u, 5u, 0xffe3b425e8ull, 0x0ull);
    {   /* 005eb854 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb859u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x005eb859u);
    s3_instruction(c, 0x005eb859u, 2u, 0x30ffull, 0x0ull);
    {   /* 005eb859 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb85bu, 6u, 0x5d4bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x5d4u);  /* 005eb85b LEA EDI,dword ptr [EBX + 0x5d4] */
    s3_instruction(c, 0x005eb861u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005eb861 MOV ECX,EDI */
    s3_instruction(c, 0x005eb863u, 5u, 0xffe3ceaae8ull, 0x0ull);
    {   /* 005eb863 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb868u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x005eb868u);
    s3_instruction(c, 0x005eb868u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005eb868 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005eb86bu, 5u, 0xffe29e55e8ull, 0x0ull);
    {   /* 005eb86b CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb870u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x005eb870u);
    s3_instruction(c, 0x005eb870u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 005eb870 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x005eb873u, 1u, 0x50ull, 0x0ull);
    {   /* 005eb873 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb874u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005eb874 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005eb878u, 5u, 0xffe170a0e8ull, 0x0ull);
    {   /* 005eb878 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb87du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005eb87du);
    s3_instruction(c, 0x005eb87du, 2u, 0xc63bull, 0x0ull);
    {   /* 005eb87d CMP EAX,ESI */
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
    s3_instruction(c, 0x005eb87fu, 1u, 0x59ull, 0x0ull);
    {   /* 005eb87f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005eb880u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005eb888; }  /* 005eb880 JGE 0x5eb888 */
    s3_instruction(c, 0x005eb882u, 1u, 0x50ull, 0x0ull);
    {   /* 005eb882 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb883u, 5u, 0x47455ce8ull, 0x0ull);
    {   /* 005eb883 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb888u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005eb888u);
L_005eb888: ;
    s3_instruction(c, 0x005eb888u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005eb888 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005eb88bu, 1u, 0x50ull, 0x0ull);
    {   /* 005eb88b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb88cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005eb88c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005eb890u, 5u, 0xffe17088e8ull, 0x0ull);
    {   /* 005eb890 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb895u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005eb895u);
    s3_instruction(c, 0x005eb895u, 2u, 0xc63bull, 0x0ull);
    {   /* 005eb895 CMP EAX,ESI */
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
    s3_instruction(c, 0x005eb897u, 1u, 0x59ull, 0x0ull);
    {   /* 005eb897 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005eb898u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005eb8a0; }  /* 005eb898 JGE 0x5eb8a0 */
    s3_instruction(c, 0x005eb89au, 1u, 0x50ull, 0x0ull);
    {   /* 005eb89a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb89bu, 5u, 0x474544e8ull, 0x0ull);
    {   /* 005eb89b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb8a0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005eb8a0u);
L_005eb8a0: ;
    s3_instruction(c, 0x005eb8a0u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005eb8a0 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005eb8a3u, 1u, 0x50ull, 0x0ull);
    {   /* 005eb8a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb8a4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005eb8a4 MOV ECX,EBX */
    s3_instruction(c, 0x005eb8a6u, 5u, 0xffe3ad59e8ull, 0x0ull);
    {   /* 005eb8a6 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb8abu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x005eb8abu);
    s3_instruction(c, 0x005eb8abu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005eb8ab MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005eb8adu, 2u, 0x16aull, 0x0ull);
    {   /* 005eb8ad PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb8afu, 1u, 0x50ull, 0x0ull);
    {   /* 005eb8af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb8b0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005eb8b0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005eb8b3u, 5u, 0xffe25727e8ull, 0x0ull);
    {   /* 005eb8b3 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb8b8u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x005eb8b8u);
    s3_instruction(c, 0x005eb8b8u, 2u, 0x3739ull, 0x0ull);
    {   /* 005eb8b8 CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x005eb8bau, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 005eb8ba MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x005eb8beu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005eb8ca; }  /* 005eb8be JNE 0x5eb8ca */
    s3_instruction(c, 0x005eb8c0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005eb8c0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb8c5u, 5u, 0x47451ae8ull, 0x0ull);
    {   /* 005eb8c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb8cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005eb8cau);
L_005eb8ca: ;
    s3_instruction(c, 0x005eb8cau, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005eb8ca MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005eb8ccu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005eb8cc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005eb8ceu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005eb8ce SUB ESP,0x10 */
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
    s3_instruction(c, 0x005eb8d1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005eb8d1 MOV EDI,ESP */
    s3_instruction(c, 0x005eb8d3u, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 005eb8d3 LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005eb8d6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005eb8d6 MOVSD */
    s3_instruction(c, 0x005eb8d7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005eb8d7 MOVSD */
    s3_instruction(c, 0x005eb8d8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005eb8d8 MOVSD */
    s3_instruction(c, 0x005eb8d9u, 1u, 0x50ull, 0x0ull);
    {   /* 005eb8d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb8dau, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005eb8da MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x005eb8ddu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005eb8dd MOVSD */
    s3_instruction(c, 0x005eb8deu, 3u, 0x6451ffull, 0x0ull);
    {   /* 005eb8de CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x5eb8e1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005eb8e1u);
    s3_instruction(c, 0x005eb8e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 005eb8e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb8e3u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN2(005eb8f3); return; }  /* 005eb8e3 JGE 0x5eb8f3 */
    s3_instruction(c, 0x005eb8e5u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 005eb8e5 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb8eau, 3u, 0xec75ffull, 0x0ull);
    {   /* 005eb8ea PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb8edu, 1u, 0x50ull, 0x0ull);
    {   /* 005eb8ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(005eb8ee); return;
}
void fn_005eb831(X86 *RECOMP_CTX c) { body_005eb831(c, 0u); }
void fn_005eb83b(X86 *RECOMP_CTX c) { body_005eb831(c, 0x5eb83bu); }
static void body_005eb8ee(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5eb8f3u: goto L_005eb8f3;
    default: break;
    }
    s3_instruction(c, 0x005eb8eeu, 5u, 0x4744ffe8ull, 0x0ull);
    {   /* 005eb8ee CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb8f3u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005eb8f3u);
L_005eb8f3: ;
    s3_instruction(c, 0x005eb8f3u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005eb8f3 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005eb8f6u, 1u, 0x50ull, 0x0ull);
    {   /* 005eb8f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb8f7u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 005eb8f7 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x005eb8fbu, 5u, 0xffe1701de8ull, 0x0ull);
    {   /* 005eb8fb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb900u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005eb900u);
    s3_instruction(c, 0x005eb900u, 2u, 0xc085ull, 0x0ull);
    {   /* 005eb900 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb902u, 1u, 0x59ull, 0x0ull);
    {   /* 005eb902 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005eb903u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005eb90b; }  /* 005eb903 JGE 0x5eb90b */
    s3_instruction(c, 0x005eb905u, 1u, 0x50ull, 0x0ull);
    {   /* 005eb905 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb906u, 5u, 0x4744d9e8ull, 0x0ull);
    {   /* 005eb906 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb90bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005eb90bu);
L_005eb90b: ;
    s3_instruction(c, 0x005eb90bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005eb90b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005eb90eu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005eb90e MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005eb912u, 5u, 0xffe29daee8ull, 0x0ull);
    {   /* 005eb912 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb917u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x005eb917u);
    s3_instruction(c, 0x005eb917u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005eb917 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005eb91au, 1u, 0x50ull, 0x0ull);
    {   /* 005eb91a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb91bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005eb91b MOV ECX,EBX */
    s3_instruction(c, 0x005eb91du, 5u, 0xffe3ace2e8ull, 0x0ull);
    {   /* 005eb91d CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb922u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x005eb922u);
    s3_instruction(c, 0x005eb922u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005eb922 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005eb924u, 2u, 0x16aull, 0x0ull);
    {   /* 005eb924 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb926u, 1u, 0x50ull, 0x0ull);
    {   /* 005eb926 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb927u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005eb927 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005eb92au, 5u, 0xffe256b0e8ull, 0x0ull);
    {   /* 005eb92a CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb92fu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x005eb92fu);
    s3_instruction(c, 0x005eb92fu, 7u, 0x5d4bb83ull, 0x0ull);
    {   /* 005eb92f CMP dword ptr [EBX + 0x5d4],0x0 */
        uint32_t ad_ = (c->r[3] + 0x5d4u);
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
    s3_instruction(c, 0x005eb936u, 6u, 0x5d4b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x5d4u);  /* 005eb936 LEA ESI,dword ptr [EBX + 0x5d4] */
    s3_instruction(c, 0x005eb93cu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 005eb93c MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x005eb940u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005eb94c; }  /* 005eb940 JNE 0x5eb94c */
    s3_instruction(c, 0x005eb942u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005eb942 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb947u, 5u, 0x474498e8ull, 0x0ull);
    {   /* 005eb947 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb94cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005eb94cu);
L_005eb94c: ;
    s3_instruction(c, 0x005eb94cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005eb94c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005eb94eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005eb94e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005eb950u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005eb950 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005eb953u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005eb953 MOV EDI,ESP */
    s3_instruction(c, 0x005eb955u, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 005eb955 LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005eb958u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005eb958 MOVSD */
    s3_instruction(c, 0x005eb959u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005eb959 MOVSD */
    s3_instruction(c, 0x005eb95au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005eb95a MOVSD */
    s3_instruction(c, 0x005eb95bu, 1u, 0x50ull, 0x0ull);
    {   /* 005eb95b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb95cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005eb95c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005eb95fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005eb95f MOVSD */
    s3_instruction(c, 0x005eb960u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 005eb960 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x5eb966u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005eb966u);
    s3_instruction(c, 0x005eb966u, 2u, 0xff33ull, 0x0ull);
    {   /* 005eb966 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb968u, 2u, 0xc73bull, 0x0ull);
    {   /* 005eb968 CMP EAX,EDI */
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
    s3_instruction(c, 0x005eb96au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005eb97a; }  /* 005eb96a JGE 0x5eb97a */
    s3_instruction(c, 0x005eb96cu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 005eb96c PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb971u, 3u, 0xf075ffull, 0x0ull);
    {   /* 005eb971 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb974u, 1u, 0x50ull, 0x0ull);
    {   /* 005eb974 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb975u, 5u, 0x474478e8ull, 0x0ull);
    {   /* 005eb975 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb97au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005eb97au);
L_005eb97a: ;
    s3_instruction(c, 0x005eb97au, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005eb97a LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005eb97du, 1u, 0x50ull, 0x0ull);
    {   /* 005eb97d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb97eu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 005eb97e MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x005eb982u, 5u, 0xffe16f96e8ull, 0x0ull);
    {   /* 005eb982 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb987u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005eb987u);
    s3_instruction(c, 0x005eb987u, 2u, 0xc73bull, 0x0ull);
    {   /* 005eb987 CMP EAX,EDI */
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
    s3_instruction(c, 0x005eb989u, 1u, 0x59ull, 0x0ull);
    {   /* 005eb989 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005eb98au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005eb992; }  /* 005eb98a JGE 0x5eb992 */
    s3_instruction(c, 0x005eb98cu, 1u, 0x50ull, 0x0ull);
    {   /* 005eb98c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb98du, 5u, 0x474452e8ull, 0x0ull);
    {   /* 005eb98d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb992u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005eb992u);
L_005eb992: ;
    s3_instruction(c, 0x005eb992u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005eb992 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005eb995u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005eb995 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005eb999u, 5u, 0xffe29d27e8ull, 0x0ull);
    {   /* 005eb999 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb99eu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x005eb99eu);
    s3_instruction(c, 0x005eb99eu, 6u, 0x5d4bb39ull, 0x0ull);
    {   /* 005eb99e CMP dword ptr [EBX + 0x5d4],EDI */
        uint32_t ad_ = (c->r[3] + 0x5d4u);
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
    s3_instruction(c, 0x005eb9a4u, 6u, 0x5d4b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x5d4u);  /* 005eb9a4 LEA ESI,dword ptr [EBX + 0x5d4] */
    s3_instruction(c, 0x005eb9aau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(005eb9b6); return; }  /* 005eb9aa JNE 0x5eb9b6 */
    TAIL_FN2(005eb9ac); return;
}
void fn_005eb8ee(X86 *RECOMP_CTX c) { body_005eb8ee(c, 0u); }
void fn_005eb8f3(X86 *RECOMP_CTX c) { body_005eb8ee(c, 0x5eb8f3u); }
static void body_005eb9ac(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5eb9b6u: goto L_005eb9b6;
    default: break;
    }
    s3_instruction(c, 0x005eb9acu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005eb9ac PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb9b1u, 5u, 0x47442ee8ull, 0x0ull);
    {   /* 005eb9b1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb9b6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005eb9b6u);
L_005eb9b6: ;
    s3_instruction(c, 0x005eb9b6u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 005eb9b6 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x005eb9b8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005eb9b8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005eb9bau, 2u, 0xff6aull, 0x0ull);
    {   /* 005eb9ba PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb9bcu, 1u, 0x56ull, 0x0ull);
    {   /* 005eb9bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb9bdu, 6u, 0xe090ffull, 0x0ull);
    {   /* 005eb9bd CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x5eb9c3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005eb9c3u);
    s3_instruction(c, 0x005eb9c3u, 2u, 0xc73bull, 0x0ull);
    {   /* 005eb9c3 CMP EAX,EDI */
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
    s3_instruction(c, 0x005eb9c5u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005eb9d3; }  /* 005eb9c5 JGE 0x5eb9d3 */
    s3_instruction(c, 0x005eb9c7u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 005eb9c7 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb9ccu, 1u, 0x56ull, 0x0ull);
    {   /* 005eb9cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb9cdu, 1u, 0x50ull, 0x0ull);
    {   /* 005eb9cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb9ceu, 5u, 0x47441fe8ull, 0x0ull);
    {   /* 005eb9ce CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb9d3u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005eb9d3u);
L_005eb9d3: ;
    s3_instruction(c, 0x005eb9d3u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 005eb9d3 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb9d8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 005eb9d8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x005eb9dbu, 5u, 0xffe175a5e8ull, 0x0ull);
    {   /* 005eb9db CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb9e0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005eb9e0u);
    s3_instruction(c, 0x005eb9e0u, 2u, 0x36aull, 0x0ull);
    {   /* 005eb9e0 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb9e2u, 1u, 0x57ull, 0x0ull);
    {   /* 005eb9e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb9e3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005eb9e3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005eb9e6u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 005eb9e6 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x005eb9eau, 5u, 0xffe175bce8ull, 0x0ull);
    {   /* 005eb9ea CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb9efu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x005eb9efu);
    s3_instruction(c, 0x005eb9efu, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 005eb9ef CMP dword ptr [0xbf14ec],EDI */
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
    s3_instruction(c, 0x005eb9f5u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 005eb9f5 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x005eb9f9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005eba05; }  /* 005eb9f9 JNE 0x5eba05 */
    s3_instruction(c, 0x005eb9fbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005eb9fb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eba00u, 5u, 0x4743dfe8ull, 0x0ull);
    {   /* 005eba00 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eba05u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005eba05u);
L_005eba05: ;
    s3_instruction(c, 0x005eba05u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 005eba05 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x005eba0bu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 005eba0b LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x005eba0eu, 1u, 0x50ull, 0x0ull);
    {   /* 005eba0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eba0fu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005eba0f LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005eba12u, 1u, 0x50ull, 0x0ull);
    {   /* 005eba12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eba13u, 1u, 0x57ull, 0x0ull);
    {   /* 005eba13 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eba14u, 1u, 0x57ull, 0x0ull);
    {   /* 005eba14 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eba15u, 1u, 0x57ull, 0x0ull);
    {   /* 005eba15 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eba16u, 2u, 0x656aull, 0x0ull);
    {   /* 005eba16 PUSH 0x65 */
        uint32_t v_ = 0x65u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eba18u, 2u, 0x296aull, 0x0ull);
    {   /* 005eba18 PUSH 0x29 */
        uint32_t v_ = 0x29u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eba1au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005eba1a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005eba1du, 1u, 0x50ull, 0x0ull);
    {   /* 005eba1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eba1eu, 5u, 0xffe3b25be8ull, 0x0ull);
    {   /* 005eba1e CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x5eba23u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x005eba23u);
    s3_instruction(c, 0x005eba23u, 2u, 0x30ffull, 0x0ull);
    {   /* 005eba23 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eba25u, 6u, 0x5d8b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x5d8u);  /* 005eba25 LEA ESI,dword ptr [EBX + 0x5d8] */
    s3_instruction(c, 0x005eba2bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005eba2b MOV ECX,ESI */
    s3_instruction(c, 0x005eba2du, 5u, 0xffe3cce0e8ull, 0x0ull);
    {   /* 005eba2d CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eba32u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x005eba32u);
    s3_instruction(c, 0x005eba32u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005eba32 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005eba35u, 5u, 0xffe29c8be8ull, 0x0ull);
    {   /* 005eba35 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eba3au);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x005eba3au);
    s3_instruction(c, 0x005eba3au, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005eba3a LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005eba3du, 1u, 0x50ull, 0x0ull);
    {   /* 005eba3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eba3eu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 005eba3e MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x005eba42u, 5u, 0xffe16ed6e8ull, 0x0ull);
    {   /* 005eba42 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5eba47u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005eba47u);
    s3_instruction(c, 0x005eba47u, 2u, 0xc73bull, 0x0ull);
    {   /* 005eba47 CMP EAX,EDI */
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
    s3_instruction(c, 0x005eba49u, 1u, 0x59ull, 0x0ull);
    {   /* 005eba49 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005eba4au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005eba52; }  /* 005eba4a JGE 0x5eba52 */
    s3_instruction(c, 0x005eba4cu, 1u, 0x50ull, 0x0ull);
    {   /* 005eba4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eba4du, 5u, 0x474392e8ull, 0x0ull);
    {   /* 005eba4d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eba52u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005eba52u);
L_005eba52: ;
    s3_instruction(c, 0x005eba52u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 005eba52 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x005eba55u, 1u, 0x50ull, 0x0ull);
    {   /* 005eba55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eba56u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005eba56 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005eba5au, 5u, 0xffe16ebee8ull, 0x0ull);
    {   /* 005eba5a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5eba5fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005eba5fu);
    s3_instruction(c, 0x005eba5fu, 2u, 0xc73bull, 0x0ull);
    {   /* 005eba5f CMP EAX,EDI */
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
    s3_instruction(c, 0x005eba61u, 1u, 0x59ull, 0x0ull);
    {   /* 005eba61 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005eba62u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN2(005eba6a); return; }  /* 005eba62 JGE 0x5eba6a */
    s3_instruction(c, 0x005eba64u, 1u, 0x50ull, 0x0ull);
    {   /* 005eba64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eba65u, 5u, 0x47437ae8ull, 0x0ull);
    {   /* 005eba65 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eba6au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005eba6au);
    TAIL_FN2(005eba6a); return;
}
void fn_005eb9ac(X86 *RECOMP_CTX c) { body_005eb9ac(c, 0u); }
void fn_005eb9b6(X86 *RECOMP_CTX c) { body_005eb9ac(c, 0x5eb9b6u); }
void fn_005eba6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eba6au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005eba6a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005eba6du, 1u, 0x50ull, 0x0ull);
    {   /* 005eba6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eba6eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005eba6e MOV ECX,EBX */
    s3_instruction(c, 0x005eba70u, 5u, 0xffe3ab8fe8ull, 0x0ull);
    {   /* 005eba70 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eba75u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x005eba75u);
    s3_instruction(c, 0x005eba75u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005eba75 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005eba77u, 2u, 0x16aull, 0x0ull);
    {   /* 005eba77 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eba79u, 1u, 0x50ull, 0x0ull);
    {   /* 005eba79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eba7au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005eba7a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005eba7du, 5u, 0xffe2555de8ull, 0x0ull);
    {   /* 005eba7d CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x5eba82u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x005eba82u);
    s3_instruction(c, 0x005eba82u, 2u, 0x3e39ull, 0x0ull);
    {   /* 005eba82 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x005eba84u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 005eba84 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x005eba88u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005eba94; }  /* 005eba88 JNE 0x5eba94 */
    s3_instruction(c, 0x005eba8au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005eba8a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eba8fu, 5u, 0x474350e8ull, 0x0ull);
    {   /* 005eba8f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eba94u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005eba94u);
L_005eba94: ;
    s3_instruction(c, 0x005eba94u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005eba94 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005eba96u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005eba96 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005eba98u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005eba98 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005eba9bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005eba9b MOV EDI,ESP */
    s3_instruction(c, 0x005eba9du, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 005eba9d LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005ebaa0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ebaa0 MOVSD */
    s3_instruction(c, 0x005ebaa1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ebaa1 MOVSD */
    s3_instruction(c, 0x005ebaa2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ebaa2 MOVSD */
    s3_instruction(c, 0x005ebaa3u, 1u, 0x50ull, 0x0ull);
    {   /* 005ebaa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebaa4u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005ebaa4 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005ebaa7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ebaa7 MOVSD */
    s3_instruction(c, 0x005ebaa8u, 3u, 0x6451ffull, 0x0ull);
    {   /* 005ebaa8 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x5ebaabu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ebaabu);
    s3_instruction(c, 0x005ebaabu, 2u, 0xc085ull, 0x0ull);
    {   /* 005ebaab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebaadu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ebabd; }  /* 005ebaad JGE 0x5ebabd */
    s3_instruction(c, 0x005ebaafu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 005ebaaf PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebab4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 005ebab4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebab7u, 1u, 0x50ull, 0x0ull);
    {   /* 005ebab7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebab8u, 5u, 0x474335e8ull, 0x0ull);
    {   /* 005ebab8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebabdu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005ebabdu);
L_005ebabd: ;
    s3_instruction(c, 0x005ebabdu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005ebabd LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005ebac0u, 1u, 0x50ull, 0x0ull);
    {   /* 005ebac0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebac1u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 005ebac1 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x005ebac5u, 5u, 0xffe16e53e8ull, 0x0ull);
    {   /* 005ebac5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebacau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005ebacau);
    s3_instruction(c, 0x005ebacau, 2u, 0xc085ull, 0x0ull);
    {   /* 005ebaca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebaccu, 1u, 0x59ull, 0x0ull);
    {   /* 005ebacc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ebacdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ebad5; }  /* 005ebacd JGE 0x5ebad5 */
    s3_instruction(c, 0x005ebacfu, 1u, 0x50ull, 0x0ull);
    {   /* 005ebacf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebad0u, 5u, 0x47430fe8ull, 0x0ull);
    {   /* 005ebad0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebad5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ebad5u);
L_005ebad5: ;
    s3_instruction(c, 0x005ebad5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005ebad5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005ebad8u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ebad8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebadau, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005ebada MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005ebadeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ebae6; }  /* 005ebade JE 0x5ebae6 */
    s3_instruction(c, 0x005ebae0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005ebae0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005ebae2u, 1u, 0x50ull, 0x0ull);
    {   /* 005ebae2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebae3u, 3u, 0x851ffull, 0x0ull);
    {   /* 005ebae3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5ebae6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ebae6u);
L_005ebae6: ;
    s3_instruction(c, 0x005ebae6u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005ebae6 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005ebae9u, 1u, 0x50ull, 0x0ull);
    {   /* 005ebae9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebaeau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005ebaea MOV ECX,EBX */
    s3_instruction(c, 0x005ebaecu, 5u, 0xffe3ab13e8ull, 0x0ull);
    {   /* 005ebaec CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebaf1u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x005ebaf1u);
    s3_instruction(c, 0x005ebaf1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005ebaf1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005ebaf3u, 2u, 0x16aull, 0x0ull);
    {   /* 005ebaf3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebaf5u, 1u, 0x50ull, 0x0ull);
    {   /* 005ebaf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebaf6u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005ebaf6 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005ebaf9u, 5u, 0xffe254e1e8ull, 0x0ull);
    {   /* 005ebaf9 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebafeu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x005ebafeu);
    s3_instruction(c, 0x005ebafeu, 7u, 0x5d8bb83ull, 0x0ull);
    {   /* 005ebafe CMP dword ptr [EBX + 0x5d8],0x0 */
        uint32_t ad_ = (c->r[3] + 0x5d8u);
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
    s3_instruction(c, 0x005ebb05u, 6u, 0x5d8b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x5d8u);  /* 005ebb05 LEA ESI,dword ptr [EBX + 0x5d8] */
    s3_instruction(c, 0x005ebb0bu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 005ebb0b MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x005ebb0fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ebb1b; }  /* 005ebb0f JNE 0x5ebb1b */
    s3_instruction(c, 0x005ebb11u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005ebb11 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebb16u, 5u, 0x4742c9e8ull, 0x0ull);
    {   /* 005ebb16 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebb1bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ebb1bu);
L_005ebb1b: ;
    s3_instruction(c, 0x005ebb1bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005ebb1b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005ebb1du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005ebb1d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005ebb1fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005ebb1f SUB ESP,0x10 */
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
    s3_instruction(c, 0x005ebb22u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005ebb22 MOV EDI,ESP */
    s3_instruction(c, 0x005ebb24u, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 005ebb24 LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005ebb27u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ebb27 MOVSD */
    s3_instruction(c, 0x005ebb28u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ebb28 MOVSD */
    s3_instruction(c, 0x005ebb29u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ebb29 MOVSD */
    TAIL_FN(005ebb2a); return;
}
void fn_005ebb2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ebb2au, 1u, 0x50ull, 0x0ull);
    {   /* 005ebb2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebb2bu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005ebb2b MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005ebb2eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ebb2e MOVSD */
    s3_instruction(c, 0x005ebb2fu, 6u, 0xfc91ffull, 0x0ull);
    {   /* 005ebb2f CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x5ebb35u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ebb35u);
    s3_instruction(c, 0x005ebb35u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ebb35 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebb37u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ebb47; }  /* 005ebb37 JGE 0x5ebb47 */
    s3_instruction(c, 0x005ebb39u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 005ebb39 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebb3eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 005ebb3e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebb41u, 1u, 0x50ull, 0x0ull);
    {   /* 005ebb41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebb42u, 5u, 0x4742abe8ull, 0x0ull);
    {   /* 005ebb42 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebb47u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005ebb47u);
L_005ebb47: ;
    s3_instruction(c, 0x005ebb47u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005ebb47 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005ebb4au, 1u, 0x50ull, 0x0ull);
    {   /* 005ebb4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebb4bu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 005ebb4b MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x005ebb4fu, 5u, 0xffe16dc9e8ull, 0x0ull);
    {   /* 005ebb4f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebb54u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005ebb54u);
    s3_instruction(c, 0x005ebb54u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ebb54 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebb56u, 1u, 0x59ull, 0x0ull);
    {   /* 005ebb56 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ebb57u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ebb5f; }  /* 005ebb57 JGE 0x5ebb5f */
    s3_instruction(c, 0x005ebb59u, 1u, 0x50ull, 0x0ull);
    {   /* 005ebb59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebb5au, 5u, 0x474285e8ull, 0x0ull);
    {   /* 005ebb5a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebb5fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ebb5fu);
L_005ebb5f: ;
    s3_instruction(c, 0x005ebb5fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005ebb5f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005ebb62u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ebb62 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebb64u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005ebb64 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005ebb68u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ebb70; }  /* 005ebb68 JE 0x5ebb70 */
    s3_instruction(c, 0x005ebb6au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005ebb6a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005ebb6cu, 1u, 0x50ull, 0x0ull);
    {   /* 005ebb6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebb6du, 3u, 0x851ffull, 0x0ull);
    {   /* 005ebb6d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5ebb70u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ebb70u);
L_005ebb70: ;
    s3_instruction(c, 0x005ebb70u, 7u, 0x5d8bb83ull, 0x0ull);
    {   /* 005ebb70 CMP dword ptr [EBX + 0x5d8],0x0 */
        uint32_t ad_ = (c->r[3] + 0x5d8u);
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
    s3_instruction(c, 0x005ebb77u, 6u, 0x5d8b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x5d8u);  /* 005ebb77 LEA ESI,dword ptr [EBX + 0x5d8] */
    s3_instruction(c, 0x005ebb7du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ebb89; }  /* 005ebb7d JNE 0x5ebb89 */
    s3_instruction(c, 0x005ebb7fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005ebb7f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebb84u, 5u, 0x47425be8ull, 0x0ull);
    {   /* 005ebb84 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebb89u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ebb89u);
L_005ebb89: ;
    s3_instruction(c, 0x005ebb89u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 005ebb89 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x005ebb8bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005ebb8b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005ebb8du, 2u, 0xff6aull, 0x0ull);
    {   /* 005ebb8d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebb8fu, 1u, 0x56ull, 0x0ull);
    {   /* 005ebb8f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebb90u, 6u, 0xe090ffull, 0x0ull);
    {   /* 005ebb90 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x5ebb96u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ebb96u);
    s3_instruction(c, 0x005ebb96u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ebb96 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebb98u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ebba6; }  /* 005ebb98 JGE 0x5ebba6 */
    s3_instruction(c, 0x005ebb9au, 5u, 0xbd835868ull, 0x0ull);
    {   /* 005ebb9a PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebb9fu, 1u, 0x56ull, 0x0ull);
    {   /* 005ebb9f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebba0u, 1u, 0x50ull, 0x0ull);
    {   /* 005ebba0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebba1u, 5u, 0x47424ce8ull, 0x0ull);
    {   /* 005ebba1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebba6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005ebba6u);
L_005ebba6: ;
    s3_instruction(c, 0x005ebba6u, 2u, 0x6aull, 0x0ull);
    {   /* 005ebba6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebba8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005ebba8 MOV ECX,EBX */
    s3_instruction(c, 0x005ebbaau, 5u, 0x3f4953e8ull, 0x0ull);
    {   /* 005ebbaa CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebbafu);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x005ebbafu);
    s3_instruction(c, 0x005ebbafu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 005ebbaf LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x005ebbb5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005ebbb5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005ebbb9u, 5u, 0xffe7fe7ae8ull, 0x0ull);
    {   /* 005ebbb9 CALL 0x46ba38 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebbbeu);
        recomp_call(c, 0x46ba38u);
    }
    s3_verify_return(c, 0x005ebbbeu);
    s3_instruction(c, 0x005ebbbeu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005ebbbe AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebbc2u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 005ebbc2 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005ebbc5u, 5u, 0xffe16a94e8ull, 0x0ull);
    {   /* 005ebbc5 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebbcau);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x005ebbcau);
    s3_instruction(c, 0x005ebbcau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005ebbca OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebbceu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 005ebbce LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005ebbd1u, 5u, 0xffe85f80e8ull, 0x0ull);
    {   /* 005ebbd1 CALL 0x471b56 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebbd6u);
        recomp_call(c, 0x471b56u);
    }
    s3_verify_return(c, 0x005ebbd6u);
    s3_instruction(c, 0x005ebbd6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005ebbd6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005ebbd9u, 1u, 0x5full, 0x0ull);
    {   /* 005ebbd9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ebbdau, 1u, 0x5eull, 0x0ull);
    {   /* 005ebbda POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ebbdbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005ebbdb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005ebbe2u, 1u, 0x5bull, 0x0ull);
    {   /* 005ebbe2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005ebbe3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ebbe3 LEAVE */
    s3_instruction(c, 0x005ebbe4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ebbe4 RET 0x4 */
}
void fn_005ebc88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ebc88u, 1u, 0x55ull, 0x0ull);
    {   /* 005ebc88 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebc89u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005ebc89 MOV EBP,ESP */
    s3_instruction(c, 0x005ebc8bu, 1u, 0x53ull, 0x0ull);
    {   /* 005ebc8b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebc8cu, 1u, 0x56ull, 0x0ull);
    {   /* 005ebc8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebc8du, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 005ebc8d MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005ebc90u, 1u, 0x57ull, 0x0ull);
    {   /* 005ebc90 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebc91u, 1u, 0x56ull, 0x0ull);
    {   /* 005ebc91 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebc92u, 3u, 0xc75ffull, 0x0ull);
    {   /* 005ebc92 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebc95u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005ebc95 MOV EDI,ECX */
    s3_instruction(c, 0x005ebc97u, 3u, 0x875ffull, 0x0ull);
    {   /* 005ebc97 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebc9au, 5u, 0x3f4548e8ull, 0x0ull);
    {   /* 005ebc9a CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebc9fu);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x005ebc9fu);
    s3_instruction(c, 0x005ebc9fu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 005ebc9f MOV EBX,EAX */
    s3_instruction(c, 0x005ebca1u, 2u, 0xdb85ull, 0x0ull);
    {   /* 005ebca1 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebca3u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ebcdb; }  /* 005ebca3 JE 0x5ebcdb */
    s3_instruction(c, 0x005ebca5u, 2u, 0xf685ull, 0x0ull);
    {   /* 005ebca5 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebca7u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ebcc4; }  /* 005ebca7 JE 0x5ebcc4 */
    s3_instruction(c, 0x005ebca9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005ebca9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005ebcabu, 2u, 0xc085ull, 0x0ull);
    {   /* 005ebcab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebcadu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ebcc4; }  /* 005ebcad JE 0x5ebcc4 */
    s3_instruction(c, 0x005ebcafu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 005ebcaf LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005ebcb2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005ebcb2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005ebcb4u, 3u, 0x2850ffull, 0x0ull);
    {   /* 005ebcb4 CALL dword ptr [EAX + 0x28] */
        uint32_t t_ = rd32((c->r[0] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], 0x5ebcb7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ebcb7u);
    s3_instruction(c, 0x005ebcb7u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ebcb7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebcb9u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ebcbf; }  /* 005ebcb9 JE 0x5ebcbf */
L_005ebcbb: ;
    s3_instruction(c, 0x005ebcbbu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 005ebcbb MOV EAX,EBX */
    s3_instruction(c, 0x005ebcbdu, 2u, 0x1cebull, 0x0ull);
    goto L_005ebcdb;  /* 005ebcbd JMP 0x5ebcdb */
L_005ebcbf: ;
    s3_instruction(c, 0x005ebcbfu, 3u, 0x2683ull, 0x0ull);
    {   /* 005ebcbf AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebcc2u, 2u, 0xf7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005ebcbb;  /* 005ebcc2 JMP 0x5ebcbb */
L_005ebcc4: ;
    s3_instruction(c, 0x005ebcc4u, 3u, 0xc75ffull, 0x0ull);
    {   /* 005ebcc4 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebcc7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005ebcc7 MOV ECX,EDI */
    s3_instruction(c, 0x005ebcc9u, 3u, 0x875ffull, 0x0ull);
    {   /* 005ebcc9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebcccu, 5u, 0x77be8ull, 0x0ull);
    {   /* 005ebccc CALL 0x5ec44c */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebcd1u);
        CALL_FN(005ec44c);
    }
    s3_verify_return(c, 0x005ebcd1u);
    s3_instruction(c, 0x005ebcd1u, 2u, 0xc933ull, 0x0ull);
    {   /* 005ebcd1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebcd3u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ebcd3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebcd5u, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 005ebcd5 SETNE CL */
    s3_instruction(c, 0x005ebcd8u, 1u, 0x41ull, 0x0ull);
    {   /* 005ebcd8 INC ECX */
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
    s3_instruction(c, 0x005ebcd9u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005ebcd9 MOV EAX,ECX */
L_005ebcdb: ;
    s3_instruction(c, 0x005ebcdbu, 1u, 0x5full, 0x0ull);
    {   /* 005ebcdb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ebcdcu, 1u, 0x5eull, 0x0ull);
    {   /* 005ebcdc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ebcddu, 1u, 0x5bull, 0x0ull);
    {   /* 005ebcdd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005ebcdeu, 1u, 0x5dull, 0x0ull);
    {   /* 005ebcde POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x005ebcdfu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 005ebcdf RET 0xc */
}
void fn_005ebce2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ebce2u, 5u, 0x104247c83ull, 0x0ull);
    {   /* 005ebce2 CMP dword ptr [ESP + 0x4],0x1 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x005ebce7u, 1u, 0x56ull, 0x0ull);
    {   /* 005ebce7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebce8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ebce8 MOV ESI,ECX */
    s3_instruction(c, 0x005ebceau, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ebcfb; }  /* 005ebcea JNE 0x5ebcfb */
    s3_instruction(c, 0x005ebcecu, 5u, 0x7c6e8ull, 0x0ull);
    {   /* 005ebcec CALL 0x5ec4b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebcf1u);
        CALL_FN(005ec4b7);
    }
    s3_verify_return(c, 0x005ebcf1u);
    s3_instruction(c, 0x005ebcf1u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ebcf1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebcf3u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ebd0b; }  /* 005ebcf3 JE 0x5ebd0b */
    s3_instruction(c, 0x005ebcf5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005ebcf5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005ebcf7u, 2u, 0x16aull, 0x0ull);
    {   /* 005ebcf7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebcf9u, 2u, 0xbebull, 0x0ull);
    goto L_005ebd06;  /* 005ebcf9 JMP 0x5ebd06 */
L_005ebcfb: ;
    s3_instruction(c, 0x005ebcfbu, 5u, 0x208247c83ull, 0x0ull);
    {   /* 005ebcfb CMP dword ptr [ESP + 0x8],0x2 */
        uint32_t ad_ = (c->r[4] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebd00u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ebd0b; }  /* 005ebd00 JNE 0x5ebd0b */
    s3_instruction(c, 0x005ebd02u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005ebd02 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005ebd04u, 2u, 0x26aull, 0x0ull);
    {   /* 005ebd04 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_005ebd06: ;
    s3_instruction(c, 0x005ebd06u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005ebd06 MOV ECX,ESI */
    s3_instruction(c, 0x005ebd08u, 3u, 0x3450ffull, 0x0ull);
    {   /* 005ebd08 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x5ebd0bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ebd0bu);
L_005ebd0b: ;
    s3_instruction(c, 0x005ebd0bu, 1u, 0x5eull, 0x0ull);
    {   /* 005ebd0b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ebd0cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ebd0c RET 0x4 */
}
void fn_005ebd3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ebd3fu, 5u, 0xa96cc3b8ull, 0x0ull);
    c->r[0] = 0xa96cc3u;  /* 005ebd3f MOV EAX,0xa96cc3 */
    s3_instruction(c, 0x005ebd44u, 5u, 0x474e4fe8ull, 0x0ull);
    {   /* 005ebd44 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebd49u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005ebd49u);
    s3_instruction(c, 0x005ebd49u, 6u, 0x90ec81ull, 0x0ull);
    {   /* 005ebd49 SUB ESP,0x90 */
        uint32_t a_ = c->r[4], b_ = 0x90u;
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
    s3_instruction(c, 0x005ebd4fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005ebd4f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ebd52u, 1u, 0x53ull, 0x0ull);
    {   /* 005ebd52 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebd53u, 1u, 0x56ull, 0x0ull);
    {   /* 005ebd53 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebd54u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ebd54 MOV ESI,ECX */
    s3_instruction(c, 0x005ebd56u, 6u, 0x888689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 005ebd56 MOV dword ptr [ESI + 0x88],EAX */
    s3_instruction(c, 0x005ebd5cu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005ebd5c MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005ebd5fu, 6u, 0x8c8689ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 005ebd5f MOV dword ptr [ESI + 0x8c],EAX */
    s3_instruction(c, 0x005ebd65u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 005ebd65 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x005ebd6bu, 1u, 0x57ull, 0x0ull);
    {   /* 005ebd6b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebd6cu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 005ebd6c LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x005ebd6fu, 1u, 0x50ull, 0x0ull);
    {   /* 005ebd6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebd70u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005ebd70 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005ebd73u, 5u, 0xffe39f93e8ull, 0x0ull);
    {   /* 005ebd73 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebd78u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x005ebd78u);
    s3_instruction(c, 0x005ebd78u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 005ebd78 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005ebd7bu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 005ebd7b LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x005ebd7eu, 5u, 0xffe3cc34e8ull, 0x0ull);
    {   /* 005ebd7e CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebd83u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x005ebd83u);
    s3_instruction(c, 0x005ebd83u, 6u, 0x8cb6ffull, 0x0ull);
    {   /* 005ebd83 PUSH dword ptr [ESI + 0x8c] */
        uint32_t v_ = rd32((c->r[6] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebd89u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 005ebd89 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x005ebd8cu, 6u, 0x88b6ffull, 0x0ull);
    {   /* 005ebd8c PUSH dword ptr [ESI + 0x88] */
        uint32_t v_ = rd32((c->r[6] + 0x88u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebd92u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005ebd92 MOV ECX,EDI */
    s3_instruction(c, 0x005ebd94u, 1u, 0x50ull, 0x0ull);
    {   /* 005ebd94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebd95u, 5u, 0xffe3c55de8ull, 0x0ull);
    {   /* 005ebd95 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebd9au);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x005ebd9au);
    s3_instruction(c, 0x005ebd9au, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005ebd9a MOV EDI,EAX */
    s3_instruction(c, 0x005ebd9cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005ebd9c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebda0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005ebda0 MOV ECX,EDI */
    s3_instruction(c, 0x005ebda2u, 6u, 0x909e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x90u);  /* 005ebda2 LEA EBX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x005ebda8u, 5u, 0xffe3cb02e8ull, 0x0ull);
    {   /* 005ebda8 CALL 0x4288af */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebdadu);
        recomp_call(c, 0x4288afu);
    }
    s3_verify_return(c, 0x005ebdadu);
    s3_instruction(c, 0x005ebdadu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005ebdad MOV ECX,EBX */
    s3_instruction(c, 0x005ebdafu, 5u, 0xffe3cb0de8ull, 0x0ull);
    {   /* 005ebdaf CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebdb4u);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x005ebdb4u);
    s3_instruction(c, 0x005ebdb4u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005ebdb4 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x005ebdb7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005ebdb7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebdbbu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 005ebdbb LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x005ebdbeu, 3u, 0x44389ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 005ebdbe MOV dword ptr [EBX + 0x4],EAX */
    s3_instruction(c, 0x005ebdc1u, 5u, 0xffe3cafbe8ull, 0x0ull);
    {   /* 005ebdc1 CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebdc6u);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x005ebdc6u);
    s3_instruction(c, 0x005ebdc6u, 2u, 0x36aull, 0x0ull);
    {   /* 005ebdc6 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebdc8u, 2u, 0xfe6aull, 0x0ull);
    {   /* 005ebdc8 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebdcau, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 005ebdca LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x005ebdcdu, 5u, 0xffe171d9e8ull, 0x0ull);
    {   /* 005ebdcd CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebdd2u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x005ebdd2u);
    s3_instruction(c, 0x005ebdd2u, 2u, 0xff33ull, 0x0ull);
    {   /* 005ebdd2 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebdd4u, 6u, 0x5d4be39ull, 0x0ull);
    {   /* 005ebdd4 CMP dword ptr [ESI + 0x5d4],EDI */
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
    s3_instruction(c, 0x005ebddau, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005ebdda MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005ebde1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ebded; }  /* 005ebde1 JNE 0x5ebded */
    s3_instruction(c, 0x005ebde3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005ebde3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebde8u, 5u, 0x473ff7e8ull, 0x0ull);
    {   /* 005ebde8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebdedu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ebdedu);
L_005ebded: ;
    s3_instruction(c, 0x005ebdedu, 6u, 0x5d48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5d4u));  /* 005ebded MOV ECX,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x005ebdf3u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 005ebdf3 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x005ebdf6u, 1u, 0x50ull, 0x0ull);
    {   /* 005ebdf6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebdf7u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005ebdf7 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005ebdfau, 1u, 0x50ull, 0x0ull);
    {   /* 005ebdfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebdfbu, 5u, 0xffe285fbe8ull, 0x0ull);
    {   /* 005ebdfb CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebe00u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x005ebe00u);
    s3_instruction(c, 0x005ebe00u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005ebe00 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005ebe03u, 5u, 0xffe298a3e8ull, 0x0ull);
    {   /* 005ebe03 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebe08u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x005ebe08u);
    s3_instruction(c, 0x005ebe08u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005ebe08 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebe0cu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 005ebe0c LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x005ebe0fu, 1u, 0x50ull, 0x0ull);
    {   /* 005ebe0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebe10u, 5u, 0xffe16b08e8ull, 0x0ull);
    {   /* 005ebe10 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebe15u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005ebe15u);
    s3_instruction(c, 0x005ebe15u, 2u, 0xc73bull, 0x0ull);
    {   /* 005ebe15 CMP EAX,EDI */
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
    s3_instruction(c, 0x005ebe17u, 1u, 0x59ull, 0x0ull);
    {   /* 005ebe17 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ebe18u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ebe20; }  /* 005ebe18 JGE 0x5ebe20 */
    s3_instruction(c, 0x005ebe1au, 1u, 0x50ull, 0x0ull);
    {   /* 005ebe1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebe1bu, 5u, 0x473fc4e8ull, 0x0ull);
    {   /* 005ebe1b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebe20u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ebe20u);
L_005ebe20: ;
    s3_instruction(c, 0x005ebe20u, 2u, 0x36aull, 0x0ull);
    {   /* 005ebe20 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebe22u, 2u, 0xfe6aull, 0x0ull);
    {   /* 005ebe22 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebe24u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 005ebe24 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005ebe27u, 5u, 0xffe1717fe8ull, 0x0ull);
    {   /* 005ebe27 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebe2cu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x005ebe2cu);
    s3_instruction(c, 0x005ebe2cu, 6u, 0x5d8be39ull, 0x0ull);
    {   /* 005ebe2c CMP dword ptr [ESI + 0x5d8],EDI */
        uint32_t ad_ = (c->r[6] + 0x5d8u);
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
    s3_instruction(c, 0x005ebe32u, 6u, 0x5d89e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x5d8u);  /* 005ebe32 LEA EBX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x005ebe38u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 005ebe38 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005ebe3fu, 3u, 0xa05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[3]));  /* 005ebe3f MOV dword ptr [EBP + -0x60],EBX */
    s3_instruction(c, 0x005ebe42u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ebe4e; }  /* 005ebe42 JNE 0x5ebe4e */
    s3_instruction(c, 0x005ebe44u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005ebe44 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebe49u, 5u, 0x473f96e8ull, 0x0ull);
    {   /* 005ebe49 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebe4eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ebe4eu);
L_005ebe4e: ;
    s3_instruction(c, 0x005ebe4eu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 005ebe4e MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x005ebe50u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 005ebe50 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005ebe53u, 1u, 0x50ull, 0x0ull);
    {   /* 005ebe53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebe54u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005ebe54 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005ebe57u, 1u, 0x50ull, 0x0ull);
    {   /* 005ebe57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebe58u, 5u, 0xffe2859ee8ull, 0x0ull);
    {   /* 005ebe58 CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebe5du);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x005ebe5du);
    s3_instruction(c, 0x005ebe5du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005ebe5d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005ebe60u, 5u, 0xffe29846e8ull, 0x0ull);
    {   /* 005ebe60 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebe65u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x005ebe65u);
    s3_instruction(c, 0x005ebe65u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005ebe65 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebe69u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 005ebe69 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005ebe6cu, 1u, 0x50ull, 0x0ull);
    {   /* 005ebe6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebe6du, 5u, 0xffe16aabe8ull, 0x0ull);
    {   /* 005ebe6d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebe72u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005ebe72u);
    s3_instruction(c, 0x005ebe72u, 2u, 0xc73bull, 0x0ull);
    {   /* 005ebe72 CMP EAX,EDI */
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
    s3_instruction(c, 0x005ebe74u, 1u, 0x59ull, 0x0ull);
    {   /* 005ebe74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ebe75u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ebe7d; }  /* 005ebe75 JGE 0x5ebe7d */
    s3_instruction(c, 0x005ebe77u, 1u, 0x50ull, 0x0ull);
    {   /* 005ebe77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebe78u, 5u, 0x473f67e8ull, 0x0ull);
    {   /* 005ebe78 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebe7du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ebe7du);
L_005ebe7d: ;
    s3_instruction(c, 0x005ebe7du, 6u, 0x94b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x94u));  /* 005ebe7d MOV ESI,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x005ebe83u, 2u, 0xf73bull, 0x0ull);
    {   /* 005ebe83 CMP ESI,EDI */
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
    s3_instruction(c, 0x005ebe85u, 6u, 0x5ad840full, 0x0ull);
    if (c->eflags_zf) { goto L_005ec438; }  /* 005ebe85 JE 0x5ec438 */
    s3_instruction(c, 0x005ebe8bu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 005ebe8b LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005ebe8eu, 5u, 0xffe3c8aae8ull, 0x0ull);
    {   /* 005ebe8e CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebe93u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x005ebe93u);
    s3_instruction(c, 0x005ebe93u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 005ebe93 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x005ebe96u, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 005ebe96 MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x005ebe99u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005ebe99 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005ebe9cu, 5u, 0x3bc68ull, 0x0ull);
    {   /* 005ebe9c PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebea1u, 1u, 0x50ull, 0x0ull);
    {   /* 005ebea1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebea2u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 005ebea2 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005ebea9u, 5u, 0x1b2957e8ull, 0x0ull);
    {   /* 005ebea9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebeaeu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005ebeaeu);
    s3_instruction(c, 0x005ebeaeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005ebeae MOV ECX,EAX */
    s3_instruction(c, 0x005ebeb0u, 5u, 0xffe1a3c1e8ull, 0x0ull);
    {   /* 005ebeb0 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebeb5u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x005ebeb5u);
    s3_instruction(c, 0x005ebeb5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005ebeb5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005ebeb7u, 1u, 0x57ull, 0x0ull);
    {   /* 005ebeb7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebeb8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 005ebeb8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005ebebbu, 1u, 0x51ull, 0x0ull);
    {   /* 005ebebb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebebcu, 1u, 0x50ull, 0x0ull);
    {   /* 005ebebc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebebdu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005ebebd MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005ebec1u, 5u, 0xffe17953e8ull, 0x0ull);
    {   /* 005ebec1 CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebec6u);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x005ebec6u);
    s3_instruction(c, 0x005ebec6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005ebec6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005ebec9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 005ebec9 ADD ESP,0xc */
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
    s3_instruction(c, 0x005ebeccu, 2u, 0xc73bull, 0x0ull);
    {   /* 005ebecc CMP EAX,EDI */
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
    s3_instruction(c, 0x005ebeceu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005ebece MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005ebed2u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ebede; }  /* 005ebed2 JE 0x5ebede */
    s3_instruction(c, 0x005ebed4u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 005ebed4 ADD EAX,-0xc */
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
    s3_instruction(c, 0x005ebed7u, 1u, 0x50ull, 0x0ull);
    {   /* 005ebed7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebed8u, 5u, 0xffe174cae8ull, 0x0ull);
    {   /* 005ebed8 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebeddu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x005ebeddu);
    s3_instruction(c, 0x005ebeddu, 1u, 0x59ull, 0x0ull);
    {   /* 005ebedd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005ebede: ;
    s3_instruction(c, 0x005ebedeu, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 005ebede MOV EBX,0xbf6300 */
    s3_instruction(c, 0x005ebee3u, 1u, 0x53ull, 0x0ull);
    {   /* 005ebee3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebee4u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 005ebee4 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005ebee7u, 5u, 0xffe17099e8ull, 0x0ull);
    {   /* 005ebee7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebeecu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005ebeecu);
    s3_instruction(c, 0x005ebeecu, 1u, 0x53ull, 0x0ull);
    {   /* 005ebeec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebeedu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 005ebeed LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005ebef0u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005ebef0 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005ebef4u, 5u, 0xffe1708ce8ull, 0x0ull);
    {   /* 005ebef4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebef9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005ebef9u);
    s3_instruction(c, 0x005ebef9u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005ebef9 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005ebefcu, 2u, 0xc73bull, 0x0ull);
    {   /* 005ebefc CMP EAX,EDI */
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
    s3_instruction(c, 0x005ebefeu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 005ebefe MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x005ebf02u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ebf11; }  /* 005ebf02 JNE 0x5ebf11 */
    s3_instruction(c, 0x005ebf04u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005ebf04 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebf09u, 5u, 0x473ed6e8ull, 0x0ull);
    {   /* 005ebf09 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebf0eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ebf0eu);
    s3_instruction(c, 0x005ebf0eu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005ebf0e MOV EAX,dword ptr [EBP + 0xc] */
L_005ebf11: ;
    s3_instruction(c, 0x005ebf11u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005ebf11 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005ebf14u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005ebf14 MOV EDI,ESP */
    s3_instruction(c, 0x005ebf16u, 3u, 0xa4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa4u);  /* 005ebf16 LEA ESI,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005ebf19u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ebf19 MOVSD */
    s3_instruction(c, 0x005ebf1au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ebf1a MOVSD */
    s3_instruction(c, 0x005ebf1bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005ebf1b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005ebf1du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ebf1d MOVSD */
    s3_instruction(c, 0x005ebf1eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ebf1e MOVSD */
    s3_instruction(c, 0x005ebf1fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005ebf1f SUB ESP,0x10 */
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
    s3_instruction(c, 0x005ebf22u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005ebf22 MOV EDI,ESP */
    s3_instruction(c, 0x005ebf24u, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 005ebf24 LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005ebf27u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ebf27 MOVSD */
    s3_instruction(c, 0x005ebf28u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ebf28 MOVSD */
    s3_instruction(c, 0x005ebf29u, 2u, 0x206aull, 0x0ull);
    {   /* 005ebf29 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebf2bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ebf2b MOVSD */
    s3_instruction(c, 0x005ebf2cu, 2u, 0x206aull, 0x0ull);
    {   /* 005ebf2c PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebf2eu, 1u, 0x50ull, 0x0ull);
    {   /* 005ebf2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebf2fu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005ebf2f MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x005ebf32u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ebf32 MOVSD */
    s3_instruction(c, 0x005ebf33u, 3u, 0x2c51ffull, 0x0ull);
    {   /* 005ebf33 CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x5ebf36u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ebf36u);
    s3_instruction(c, 0x005ebf36u, 2u, 0xf633ull, 0x0ull);
    {   /* 005ebf36 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebf38u, 2u, 0xc63bull, 0x0ull);
    {   /* 005ebf38 CMP EAX,ESI */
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
    s3_instruction(c, 0x005ebf3au, 5u, 0xbd82f8bfull, 0x0ull);
    c->r[7] = 0xbd82f8u;  /* 005ebf3a MOV EDI,0xbd82f8 */
    s3_instruction(c, 0x005ebf3fu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ebf4b; }  /* 005ebf3f JGE 0x5ebf4b */
    s3_instruction(c, 0x005ebf41u, 1u, 0x57ull, 0x0ull);
    {   /* 005ebf41 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebf42u, 3u, 0xec75ffull, 0x0ull);
    {   /* 005ebf42 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebf45u, 1u, 0x50ull, 0x0ull);
    {   /* 005ebf45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebf46u, 5u, 0x473ea7e8ull, 0x0ull);
    {   /* 005ebf46 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebf4bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005ebf4bu);
L_005ebf4b: ;
    s3_instruction(c, 0x005ebf4bu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 005ebf4b LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005ebf4eu, 1u, 0x50ull, 0x0ull);
    {   /* 005ebf4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebf4fu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005ebf4f MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005ebf53u, 5u, 0xffe169c5e8ull, 0x0ull);
    {   /* 005ebf53 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebf58u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005ebf58u);
    s3_instruction(c, 0x005ebf58u, 2u, 0xc63bull, 0x0ull);
    {   /* 005ebf58 CMP EAX,ESI */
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
    s3_instruction(c, 0x005ebf5au, 1u, 0x59ull, 0x0ull);
    {   /* 005ebf5a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ebf5bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ebf63; }  /* 005ebf5b JGE 0x5ebf63 */
    s3_instruction(c, 0x005ebf5du, 1u, 0x50ull, 0x0ull);
    {   /* 005ebf5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebf5eu, 5u, 0x473e81e8ull, 0x0ull);
    {   /* 005ebf5e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebf63u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ebf63u);
L_005ebf63: ;
    s3_instruction(c, 0x005ebf63u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 005ebf63 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005ebf66u, 1u, 0x50ull, 0x0ull);
    {   /* 005ebf66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebf67u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005ebf67 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005ebf6bu, 5u, 0xffe169ade8ull, 0x0ull);
    {   /* 005ebf6b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebf70u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005ebf70u);
    s3_instruction(c, 0x005ebf70u, 2u, 0xc63bull, 0x0ull);
    {   /* 005ebf70 CMP EAX,ESI */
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
    s3_instruction(c, 0x005ebf72u, 1u, 0x59ull, 0x0ull);
    {   /* 005ebf72 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ebf73u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ebf7b; }  /* 005ebf73 JGE 0x5ebf7b */
    s3_instruction(c, 0x005ebf75u, 1u, 0x50ull, 0x0ull);
    {   /* 005ebf75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebf76u, 5u, 0x473e69e8ull, 0x0ull);
    {   /* 005ebf76 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebf7bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ebf7bu);
L_005ebf7b: ;
    s3_instruction(c, 0x005ebf7bu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005ebf7b MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005ebf7eu, 2u, 0xc63bull, 0x0ull);
    {   /* 005ebf7e CMP EAX,ESI */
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
    s3_instruction(c, 0x005ebf80u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ebf8f; }  /* 005ebf80 JNE 0x5ebf8f */
    s3_instruction(c, 0x005ebf82u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005ebf82 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebf87u, 5u, 0x473e58e8ull, 0x0ull);
    {   /* 005ebf87 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebf8cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ebf8cu);
    s3_instruction(c, 0x005ebf8cu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005ebf8c MOV EAX,dword ptr [EBP + 0xc] */
L_005ebf8f: ;
    s3_instruction(c, 0x005ebf8fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005ebf8f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005ebf91u, 1u, 0x56ull, 0x0ull);
    {   /* 005ebf91 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebf92u, 1u, 0x50ull, 0x0ull);
    {   /* 005ebf92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebf93u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005ebf93 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x005ebf96u, 3u, 0x7051ffull, 0x0ull);
    {   /* 005ebf96 CALL dword ptr [ECX + 0x70] */
        uint32_t t_ = rd32((c->r[1] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], 0x5ebf99u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ebf99u);
    s3_instruction(c, 0x005ebf99u, 2u, 0xc63bull, 0x0ull);
    {   /* 005ebf99 CMP EAX,ESI */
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
    s3_instruction(c, 0x005ebf9bu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ebfa7; }  /* 005ebf9b JGE 0x5ebfa7 */
    s3_instruction(c, 0x005ebf9du, 1u, 0x57ull, 0x0ull);
    {   /* 005ebf9d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebf9eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 005ebf9e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebfa1u, 1u, 0x50ull, 0x0ull);
    {   /* 005ebfa1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebfa2u, 5u, 0x473e4be8ull, 0x0ull);
    {   /* 005ebfa2 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebfa7u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005ebfa7u);
L_005ebfa7: ;
    s3_instruction(c, 0x005ebfa7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005ebfa7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005ebfaau, 2u, 0xc63bull, 0x0ull);
    {   /* 005ebfaa CMP EAX,ESI */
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
    s3_instruction(c, 0x005ebfacu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ebfbb; }  /* 005ebfac JNE 0x5ebfbb */
    s3_instruction(c, 0x005ebfaeu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005ebfae PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebfb3u, 5u, 0x473e2ce8ull, 0x0ull);
    {   /* 005ebfb3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebfb8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ebfb8u);
    s3_instruction(c, 0x005ebfb8u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005ebfb8 MOV EAX,dword ptr [EBP + 0xc] */
L_005ebfbb: ;
    s3_instruction(c, 0x005ebfbbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005ebfbb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005ebfbdu, 1u, 0x56ull, 0x0ull);
    {   /* 005ebfbd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebfbeu, 1u, 0x50ull, 0x0ull);
    {   /* 005ebfbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebfbfu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005ebfbf MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x005ebfc2u, 3u, 0x7851ffull, 0x0ull);
    {   /* 005ebfc2 CALL dword ptr [ECX + 0x78] */
        uint32_t t_ = rd32((c->r[1] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], 0x5ebfc5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ebfc5u);
    s3_instruction(c, 0x005ebfc5u, 2u, 0xc63bull, 0x0ull);
    {   /* 005ebfc5 CMP EAX,ESI */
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
    s3_instruction(c, 0x005ebfc7u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ebfd3; }  /* 005ebfc7 JGE 0x5ebfd3 */
    s3_instruction(c, 0x005ebfc9u, 1u, 0x57ull, 0x0ull);
    {   /* 005ebfc9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebfcau, 3u, 0xec75ffull, 0x0ull);
    {   /* 005ebfca PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebfcdu, 1u, 0x50ull, 0x0ull);
    {   /* 005ebfcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebfceu, 5u, 0x473e1fe8ull, 0x0ull);
    {   /* 005ebfce CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebfd3u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005ebfd3u);
L_005ebfd3: ;
    s3_instruction(c, 0x005ebfd3u, 1u, 0x56ull, 0x0ull);
    {   /* 005ebfd3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebfd4u, 1u, 0x56ull, 0x0ull);
    {   /* 005ebfd4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebfd5u, 1u, 0x56ull, 0x0ull);
    {   /* 005ebfd5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebfd6u, 1u, 0x56ull, 0x0ull);
    {   /* 005ebfd6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebfd7u, 1u, 0x56ull, 0x0ull);
    {   /* 005ebfd7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebfd8u, 1u, 0x56ull, 0x0ull);
    {   /* 005ebfd8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebfd9u, 2u, 0x206aull, 0x0ull);
    {   /* 005ebfd9 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebfdbu, 1u, 0x56ull, 0x0ull);
    {   /* 005ebfdb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebfdcu, 3u, 0xe875ffull, 0x0ull);
    {   /* 005ebfdc PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebfdfu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 005ebfdf LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005ebfe2u, 1u, 0x51ull, 0x0ull);
    {   /* 005ebfe2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebfe3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005ebfe3 MOV ECX,ESP */
    s3_instruction(c, 0x005ebfe5u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 005ebfe5 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x005ebfe8u, 1u, 0x50ull, 0x0ull);
    {   /* 005ebfe8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebfe9u, 5u, 0xffe3c1efe8ull, 0x0ull);
    {   /* 005ebfe9 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebfeeu);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x005ebfeeu);
    s3_instruction(c, 0x005ebfeeu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005ebfee MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005ebff2u, 5u, 0xffe3c401e8ull, 0x0ull);
    {   /* 005ebff2 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebff7u);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x005ebff7u);
    s3_instruction(c, 0x005ebff7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005ebff7 MOV ECX,EAX */
    s3_instruction(c, 0x005ebff9u, 5u, 0xfffea45ae8ull, 0x0ull);
    {   /* 005ebff9 CALL 0x5d6458 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebffeu);
        recomp_call(c, 0x5d6458u);
    }
    s3_verify_return(c, 0x005ebffeu);
    s3_instruction(c, 0x005ebffeu, 1u, 0x53ull, 0x0ull);
    {   /* 005ebffe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebfffu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005ebfff LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005ec002u, 5u, 0xffe16f7ee8ull, 0x0ull);
    {   /* 005ec002 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec007u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005ec007u);
    s3_instruction(c, 0x005ec007u, 1u, 0x53ull, 0x0ull);
    {   /* 005ec007 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec008u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 005ec008 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005ec00bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 005ec00b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x005ec00fu, 5u, 0xffe16f71e8ull, 0x0ull);
    {   /* 005ec00f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec014u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005ec014u);
    s3_instruction(c, 0x005ec014u, 1u, 0x53ull, 0x0ull);
    {   /* 005ec014 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec015u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 005ec015 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005ec018u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005ec018 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005ec01cu, 5u, 0xffe16f64e8ull, 0x0ull);
    {   /* 005ec01c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec021u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005ec021u);
    s3_instruction(c, 0x005ec021u, 1u, 0x53ull, 0x0ull);
    {   /* 005ec021 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec022u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 005ec022 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005ec025u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 005ec025 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005ec029u, 5u, 0xffe16f57e8ull, 0x0ull);
    {   /* 005ec029 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec02eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005ec02eu);
    s3_instruction(c, 0x005ec02eu, 1u, 0x53ull, 0x0ull);
    {   /* 005ec02e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec02fu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 005ec02f LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005ec032u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 005ec032 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x005ec036u, 5u, 0xffe16f4ae8ull, 0x0ull);
    {   /* 005ec036 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec03bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005ec03bu);
    s3_instruction(c, 0x005ec03bu, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 005ec03b MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005ec03eu, 6u, 0x5d4b739ull, 0x0ull);
    {   /* 005ec03e CMP dword ptr [EDI + 0x5d4],ESI */
        uint32_t ad_ = (c->r[7] + 0x5d4u);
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
    s3_instruction(c, 0x005ec044u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 005ec044 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x005ec048u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ec054; }  /* 005ec048 JNE 0x5ec054 */
    s3_instruction(c, 0x005ec04au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005ec04a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec04fu, 5u, 0x473d90e8ull, 0x0ull);
    {   /* 005ec04f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec054u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ec054u);
L_005ec054: ;
    s3_instruction(c, 0x005ec054u, 6u, 0x5d48f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x5d4u));  /* 005ec054 MOV ECX,dword ptr [EDI + 0x5d4] */
    s3_instruction(c, 0x005ec05au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005ec05a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005ec05du, 1u, 0x50ull, 0x0ull);
    {   /* 005ec05d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec05eu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 005ec05e LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005ec061u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec061 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec062u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 005ec062 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005ec065u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec065 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec066u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 005ec066 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005ec069u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec069 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec06au, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 005ec06a LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005ec06du, 1u, 0x50ull, 0x0ull);
    {   /* 005ec06d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec06eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 005ec06e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec071u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 005ec071 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x005ec077u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec077 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec078u, 5u, 0xffe3ab2ee8ull, 0x0ull);
    {   /* 005ec078 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec07du);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x005ec07du);
    s3_instruction(c, 0x005ec07du, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 005ec07d LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x005ec083u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec083 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec084u, 5u, 0xffe16894e8ull, 0x0ull);
    {   /* 005ec084 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec089u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005ec089u);
    s3_instruction(c, 0x005ec089u, 2u, 0xc63bull, 0x0ull);
    {   /* 005ec089 CMP EAX,ESI */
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
    s3_instruction(c, 0x005ec08bu, 1u, 0x59ull, 0x0ull);
    {   /* 005ec08b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ec08cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ec094; }  /* 005ec08c JGE 0x5ec094 */
    s3_instruction(c, 0x005ec08eu, 1u, 0x50ull, 0x0ull);
    {   /* 005ec08e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec08fu, 5u, 0x473d50e8ull, 0x0ull);
    {   /* 005ec08f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec094u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ec094u);
L_005ec094: ;
    s3_instruction(c, 0x005ec094u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 005ec094 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005ec097u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec097 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec098u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 005ec098 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x005ec09cu, 5u, 0xffe1687ce8ull, 0x0ull);
    {   /* 005ec09c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec0a1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005ec0a1u);
    s3_instruction(c, 0x005ec0a1u, 2u, 0xc63bull, 0x0ull);
    {   /* 005ec0a1 CMP EAX,ESI */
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
    s3_instruction(c, 0x005ec0a3u, 1u, 0x59ull, 0x0ull);
    {   /* 005ec0a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ec0a4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ec0ac; }  /* 005ec0a4 JGE 0x5ec0ac */
    s3_instruction(c, 0x005ec0a6u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec0a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec0a7u, 5u, 0x473d38e8ull, 0x0ull);
    {   /* 005ec0a7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec0acu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ec0acu);
L_005ec0ac: ;
    s3_instruction(c, 0x005ec0acu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 005ec0ac LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005ec0afu, 1u, 0x50ull, 0x0ull);
    {   /* 005ec0af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec0b0u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 005ec0b0 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005ec0b4u, 5u, 0xffe16864e8ull, 0x0ull);
    {   /* 005ec0b4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec0b9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005ec0b9u);
    s3_instruction(c, 0x005ec0b9u, 2u, 0xc63bull, 0x0ull);
    {   /* 005ec0b9 CMP EAX,ESI */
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
    s3_instruction(c, 0x005ec0bbu, 1u, 0x59ull, 0x0ull);
    {   /* 005ec0bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ec0bcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ec0c4; }  /* 005ec0bc JGE 0x5ec0c4 */
    s3_instruction(c, 0x005ec0beu, 1u, 0x50ull, 0x0ull);
    {   /* 005ec0be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec0bfu, 5u, 0x473d20e8ull, 0x0ull);
    {   /* 005ec0bf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec0c4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ec0c4u);
L_005ec0c4: ;
    s3_instruction(c, 0x005ec0c4u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 005ec0c4 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005ec0c7u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec0c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec0c8u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005ec0c8 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005ec0ccu, 5u, 0xffe1684ce8ull, 0x0ull);
    {   /* 005ec0cc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec0d1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005ec0d1u);
    s3_instruction(c, 0x005ec0d1u, 2u, 0xc63bull, 0x0ull);
    {   /* 005ec0d1 CMP EAX,ESI */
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
    s3_instruction(c, 0x005ec0d3u, 1u, 0x59ull, 0x0ull);
    {   /* 005ec0d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ec0d4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ec0dc; }  /* 005ec0d4 JGE 0x5ec0dc */
    s3_instruction(c, 0x005ec0d6u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec0d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec0d7u, 5u, 0x473d08e8ull, 0x0ull);
    {   /* 005ec0d7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec0dcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ec0dcu);
L_005ec0dc: ;
    s3_instruction(c, 0x005ec0dcu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 005ec0dc LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005ec0dfu, 1u, 0x50ull, 0x0ull);
    {   /* 005ec0df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec0e0u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 005ec0e0 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x005ec0e4u, 5u, 0xffe16834e8ull, 0x0ull);
    {   /* 005ec0e4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec0e9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005ec0e9u);
    s3_instruction(c, 0x005ec0e9u, 2u, 0xc63bull, 0x0ull);
    {   /* 005ec0e9 CMP EAX,ESI */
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
    s3_instruction(c, 0x005ec0ebu, 1u, 0x59ull, 0x0ull);
    {   /* 005ec0eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ec0ecu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ec0f4; }  /* 005ec0ec JGE 0x5ec0f4 */
    s3_instruction(c, 0x005ec0eeu, 1u, 0x50ull, 0x0ull);
    {   /* 005ec0ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec0efu, 5u, 0x473cf0e8ull, 0x0ull);
    {   /* 005ec0ef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec0f4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ec0f4u);
L_005ec0f4: ;
    s3_instruction(c, 0x005ec0f4u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005ec0f4 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005ec0f7u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec0f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec0f8u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005ec0f8 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005ec0fcu, 5u, 0xffe1681ce8ull, 0x0ull);
    {   /* 005ec0fc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec101u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005ec101u);
    s3_instruction(c, 0x005ec101u, 2u, 0xc63bull, 0x0ull);
    {   /* 005ec101 CMP EAX,ESI */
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
    s3_instruction(c, 0x005ec103u, 1u, 0x59ull, 0x0ull);
    {   /* 005ec103 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ec104u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ec10c; }  /* 005ec104 JGE 0x5ec10c */
    s3_instruction(c, 0x005ec106u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec106 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec107u, 5u, 0x473cd8e8ull, 0x0ull);
    {   /* 005ec107 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec10cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ec10cu);
L_005ec10c: ;
    s3_instruction(c, 0x005ec10cu, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 005ec10c MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x005ec10fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005ec10f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005ec112u, 5u, 0x3bc68ull, 0x0ull);
    {   /* 005ec112 PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec117u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec117 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec118u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 005ec118 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x005ec11cu, 5u, 0x1b26e4e8ull, 0x0ull);
    {   /* 005ec11c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec121u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005ec121u);
    s3_instruction(c, 0x005ec121u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005ec121 MOV ECX,EAX */
    s3_instruction(c, 0x005ec123u, 5u, 0xffe1a14ee8ull, 0x0ull);
    {   /* 005ec123 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec128u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x005ec128u);
    s3_instruction(c, 0x005ec128u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005ec128 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005ec12au, 1u, 0x56ull, 0x0ull);
    {   /* 005ec12a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec12bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005ec12b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ec12eu, 1u, 0x51ull, 0x0ull);
    {   /* 005ec12e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec12fu, 1u, 0x50ull, 0x0ull);
    {   /* 005ec12f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec130u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 005ec130 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x005ec134u, 5u, 0xffe176e0e8ull, 0x0ull);
    {   /* 005ec134 CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec139u);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x005ec139u);
    s3_instruction(c, 0x005ec139u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005ec139 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005ec13cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 005ec13c ADD ESP,0xc */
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
    s3_instruction(c, 0x005ec13fu, 2u, 0xc63bull, 0x0ull);
    {   /* 005ec13f CMP EAX,ESI */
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
    s3_instruction(c, 0x005ec141u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 005ec141 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x005ec145u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ec151; }  /* 005ec145 JE 0x5ec151 */
    s3_instruction(c, 0x005ec147u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 005ec147 ADD EAX,-0xc */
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
    s3_instruction(c, 0x005ec14au, 1u, 0x50ull, 0x0ull);
    {   /* 005ec14a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec14bu, 5u, 0xffe17257e8ull, 0x0ull);
    {   /* 005ec14b CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec150u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x005ec150u);
    s3_instruction(c, 0x005ec150u, 1u, 0x59ull, 0x0ull);
    {   /* 005ec150 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005ec151: ;
    s3_instruction(c, 0x005ec151u, 1u, 0x53ull, 0x0ull);
    {   /* 005ec151 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec152u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 005ec152 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005ec155u, 5u, 0xffe16e2be8ull, 0x0ull);
    {   /* 005ec155 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec15au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005ec15au);
    s3_instruction(c, 0x005ec15au, 1u, 0x53ull, 0x0ull);
    {   /* 005ec15a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec15bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005ec15b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005ec15eu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 005ec15e MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x005ec162u, 5u, 0xffe16e1ee8ull, 0x0ull);
    {   /* 005ec162 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec167u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005ec167u);
    s3_instruction(c, 0x005ec167u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005ec167 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ec16au, 2u, 0xc63bull, 0x0ull);
    {   /* 005ec16a CMP EAX,ESI */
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
    s3_instruction(c, 0x005ec16cu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 005ec16c MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x005ec170u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ec17f; }  /* 005ec170 JNE 0x5ec17f */
    s3_instruction(c, 0x005ec172u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005ec172 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec177u, 5u, 0x473c68e8ull, 0x0ull);
    {   /* 005ec177 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec17cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ec17cu);
    s3_instruction(c, 0x005ec17cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005ec17c MOV EAX,dword ptr [EBP + 0x8] */
L_005ec17f: ;
    s3_instruction(c, 0x005ec17fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005ec17f SUB ESP,0x10 */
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
    s3_instruction(c, 0x005ec182u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005ec182 MOV EDI,ESP */
    s3_instruction(c, 0x005ec184u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 005ec184 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005ec187u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ec187 MOVSD */
    s3_instruction(c, 0x005ec188u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ec188 MOVSD */
    s3_instruction(c, 0x005ec189u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ec189 MOVSD */
    s3_instruction(c, 0x005ec18au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005ec18a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005ec18cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ec18c MOVSD */
    s3_instruction(c, 0x005ec18du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005ec18d SUB ESP,0x10 */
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
    s3_instruction(c, 0x005ec190u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005ec190 MOV EDI,ESP */
    s3_instruction(c, 0x005ec192u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 005ec192 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005ec195u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ec195 MOVSD */
    s3_instruction(c, 0x005ec196u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ec196 MOVSD */
    s3_instruction(c, 0x005ec197u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ec197 MOVSD */
    s3_instruction(c, 0x005ec198u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005ec198 MOVSD */
    s3_instruction(c, 0x005ec199u, 2u, 0xf6aull, 0x0ull);
    {   /* 005ec199 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec19bu, 5u, 0x9fbeull, 0x0ull);
    c->r[6] = 0x9fu;  /* 005ec19b MOV ESI,0x9f */
    s3_instruction(c, 0x005ec1a0u, 1u, 0x56ull, 0x0ull);
    {   /* 005ec1a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec1a1u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec1a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec1a2u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005ec1a2 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005ec1a5u, 3u, 0x2c51ffull, 0x0ull);
    {   /* 005ec1a5 CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x5ec1a8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ec1a8u);
    s3_instruction(c, 0x005ec1a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ec1a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ec1aau, 5u, 0xbd82f8bfull, 0x0ull);
    c->r[7] = 0xbd82f8u;  /* 005ec1aa MOV EDI,0xbd82f8 */
    s3_instruction(c, 0x005ec1afu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ec1bb; }  /* 005ec1af JGE 0x5ec1bb */
    s3_instruction(c, 0x005ec1b1u, 1u, 0x57ull, 0x0ull);
    {   /* 005ec1b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec1b2u, 3u, 0xf075ffull, 0x0ull);
    {   /* 005ec1b2 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec1b5u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec1b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec1b6u, 5u, 0x473c37e8ull, 0x0ull);
    {   /* 005ec1b6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec1bbu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005ec1bbu);
L_005ec1bb: ;
    s3_instruction(c, 0x005ec1bbu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005ec1bb LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005ec1beu, 1u, 0x50ull, 0x0ull);
    {   /* 005ec1be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec1bfu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 005ec1bf MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x005ec1c3u, 5u, 0xffe16755e8ull, 0x0ull);
    {   /* 005ec1c3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec1c8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005ec1c8u);
    s3_instruction(c, 0x005ec1c8u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ec1c8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ec1cau, 1u, 0x59ull, 0x0ull);
    {   /* 005ec1ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ec1cbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ec1d3; }  /* 005ec1cb JGE 0x5ec1d3 */
    s3_instruction(c, 0x005ec1cdu, 1u, 0x50ull, 0x0ull);
    {   /* 005ec1cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec1ceu, 5u, 0x473c11e8ull, 0x0ull);
    {   /* 005ec1ce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec1d3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ec1d3u);
L_005ec1d3: ;
    s3_instruction(c, 0x005ec1d3u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 005ec1d3 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005ec1d6u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec1d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec1d7u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 005ec1d7 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x005ec1dbu, 5u, 0xffe1673de8ull, 0x0ull);
    {   /* 005ec1db CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec1e0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005ec1e0u);
    s3_instruction(c, 0x005ec1e0u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ec1e0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ec1e2u, 1u, 0x59ull, 0x0ull);
    {   /* 005ec1e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ec1e3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ec1eb; }  /* 005ec1e3 JGE 0x5ec1eb */
    s3_instruction(c, 0x005ec1e5u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec1e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec1e6u, 5u, 0x473bf9e8ull, 0x0ull);
    {   /* 005ec1e6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec1ebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ec1ebu);
L_005ec1eb: ;
    s3_instruction(c, 0x005ec1ebu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005ec1eb MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ec1eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 005ec1ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ec1f0u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ec1ff; }  /* 005ec1f0 JNE 0x5ec1ff */
    s3_instruction(c, 0x005ec1f2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005ec1f2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec1f7u, 5u, 0x473be8e8ull, 0x0ull);
    {   /* 005ec1f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec1fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ec1fcu);
    s3_instruction(c, 0x005ec1fcu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005ec1fc MOV EAX,dword ptr [EBP + 0x8] */
L_005ec1ff: ;
    s3_instruction(c, 0x005ec1ffu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005ec1ff MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005ec201u, 2u, 0x6aull, 0x0ull);
    {   /* 005ec201 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec203u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec203 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec204u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005ec204 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005ec207u, 3u, 0x7051ffull, 0x0ull);
    {   /* 005ec207 CALL dword ptr [ECX + 0x70] */
        uint32_t t_ = rd32((c->r[1] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], 0x5ec20au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ec20au);
    s3_instruction(c, 0x005ec20au, 2u, 0xc085ull, 0x0ull);
    {   /* 005ec20a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ec20cu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ec218; }  /* 005ec20c JGE 0x5ec218 */
    s3_instruction(c, 0x005ec20eu, 1u, 0x57ull, 0x0ull);
    {   /* 005ec20e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec20fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 005ec20f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec212u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec212 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec213u, 5u, 0x473bdae8ull, 0x0ull);
    {   /* 005ec213 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec218u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005ec218u);
L_005ec218: ;
    s3_instruction(c, 0x005ec218u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005ec218 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ec21bu, 2u, 0xc085ull, 0x0ull);
    {   /* 005ec21b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ec21du, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ec22c; }  /* 005ec21d JNE 0x5ec22c */
    s3_instruction(c, 0x005ec21fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005ec21f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec224u, 5u, 0x473bbbe8ull, 0x0ull);
    {   /* 005ec224 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec229u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ec229u);
    s3_instruction(c, 0x005ec229u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005ec229 MOV EAX,dword ptr [EBP + 0x8] */
L_005ec22c: ;
    s3_instruction(c, 0x005ec22cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005ec22c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005ec22eu, 2u, 0x6aull, 0x0ull);
    {   /* 005ec22e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec230u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec230 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec231u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005ec231 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005ec234u, 3u, 0x7851ffull, 0x0ull);
    {   /* 005ec234 CALL dword ptr [ECX + 0x78] */
        uint32_t t_ = rd32((c->r[1] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], 0x5ec237u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ec237u);
    s3_instruction(c, 0x005ec237u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ec237 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ec239u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ec245; }  /* 005ec239 JGE 0x5ec245 */
    s3_instruction(c, 0x005ec23bu, 1u, 0x57ull, 0x0ull);
    {   /* 005ec23b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec23cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 005ec23c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec23fu, 1u, 0x50ull, 0x0ull);
    {   /* 005ec23f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec240u, 5u, 0x473bade8ull, 0x0ull);
    {   /* 005ec240 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec245u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005ec245u);
L_005ec245: ;
    s3_instruction(c, 0x005ec245u, 3u, 0xe875ffull, 0x0ull);
    {   /* 005ec245 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec248u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 005ec248 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x005ec24eu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005ec24e LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005ec251u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec251 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec252u, 5u, 0xfffe33e7e8ull, 0x0ull);
    {   /* 005ec252 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec257u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x005ec257u);
    s3_instruction(c, 0x005ec257u, 1u, 0x56ull, 0x0ull);
    {   /* 005ec257 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec258u, 1u, 0x51ull, 0x0ull);
    {   /* 005ec258 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec259u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005ec259 MOV EAX,ESP */
    s3_instruction(c, 0x005ec25bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 005ec25b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x005ec25eu, 2u, 0x16aull, 0x0ull);
    {   /* 005ec25e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec260u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec260 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec261u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 005ec261 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x005ec265u, 5u, 0x39e49de8ull, 0x0ull);
    {   /* 005ec265 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec26au);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x005ec26au);
    s3_instruction(c, 0x005ec26au, 1u, 0x59ull, 0x0ull);
    {   /* 005ec26a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ec26bu, 1u, 0x59ull, 0x0ull);
    {   /* 005ec26b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ec26cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005ec26c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005ec26fu, 1u, 0x50ull, 0x0ull);
    {   /* 005ec26f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec270u, 5u, 0x39ca7ee8ull, 0x0ull);
    {   /* 005ec270 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec275u);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x005ec275u);
    s3_instruction(c, 0x005ec275u, 3u, 0xcc483ull, 0x0ull);
    {   /* 005ec275 ADD ESP,0xc */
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
    s3_instruction(c, 0x005ec278u, 1u, 0x53ull, 0x0ull);
    {   /* 005ec278 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec279u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 005ec279 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005ec27cu, 5u, 0xffe16d04e8ull, 0x0ull);
    {   /* 005ec27c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec281u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005ec281u);
    s3_instruction(c, 0x005ec281u, 1u, 0x53ull, 0x0ull);
    {   /* 005ec281 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec282u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005ec282 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005ec285u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 005ec285 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x005ec289u, 5u, 0xffe16cf7e8ull, 0x0ull);
    {   /* 005ec289 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec28eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005ec28eu);
    s3_instruction(c, 0x005ec28eu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 005ec28e LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005ec291u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec291 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec292u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005ec292 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005ec295u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec295 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec296u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005ec296 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005ec299u, 2u, 0x6aull, 0x0ull);
    {   /* 005ec299 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec29bu, 1u, 0x50ull, 0x0ull);
    {   /* 005ec29b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec29cu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 005ec29c MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x005ec2a0u, 5u, 0x39e462e8ull, 0x0ull);
    {   /* 005ec2a0 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec2a5u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x005ec2a5u);
    s3_instruction(c, 0x005ec2a5u, 1u, 0x59ull, 0x0ull);
    {   /* 005ec2a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ec2a6u, 1u, 0x59ull, 0x0ull);
    {   /* 005ec2a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ec2a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005ec2a7 MOV ECX,EAX */
    s3_instruction(c, 0x005ec2a9u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 005ec2a9 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x005ec2adu, 5u, 0xffe3c1f3e8ull, 0x0ull);
    {   /* 005ec2ad CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec2b2u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x005ec2b2u);
    s3_instruction(c, 0x005ec2b2u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec2b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec2b3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005ec2b3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005ec2b6u, 5u, 0xffe3bf6be8ull, 0x0ull);
    {   /* 005ec2b6 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec2bbu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x005ec2bbu);
    s3_instruction(c, 0x005ec2bbu, 1u, 0x51ull, 0x0ull);
    {   /* 005ec2bb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec2bcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005ec2bc MOV ECX,ESP */
    s3_instruction(c, 0x005ec2beu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 005ec2be MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x005ec2c1u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec2c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec2c2u, 5u, 0xffe39816e8ull, 0x0ull);
    {   /* 005ec2c2 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec2c7u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x005ec2c7u);
    s3_instruction(c, 0x005ec2c7u, 2u, 0x26aull, 0x0ull);
    {   /* 005ec2c7 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec2c9u, 2u, 0x26aull, 0x0ull);
    {   /* 005ec2c9 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec2cbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005ec2cb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ec2ceu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 005ec2ce MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x005ec2d2u, 5u, 0xffe2829fe8ull, 0x0ull);
    {   /* 005ec2d2 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec2d7u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x005ec2d7u);
    s3_instruction(c, 0x005ec2d7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005ec2d7 MOV ECX,EAX */
    s3_instruction(c, 0x005ec2d9u, 5u, 0xffe3b4cfe8ull, 0x0ull);
    {   /* 005ec2d9 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec2deu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x005ec2deu);
    s3_instruction(c, 0x005ec2deu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005ec2de LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005ec2e1u, 5u, 0xffe6f808e8ull, 0x0ull);
    {   /* 005ec2e1 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec2e6u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x005ec2e6u);
    s3_instruction(c, 0x005ec2e6u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005ec2e6 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005ec2e9u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec2e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec2eau, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 005ec2ea MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x005ec2eeu, 5u, 0xffe1662ae8ull, 0x0ull);
    {   /* 005ec2ee CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec2f3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005ec2f3u);
    s3_instruction(c, 0x005ec2f3u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ec2f3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ec2f5u, 1u, 0x59ull, 0x0ull);
    {   /* 005ec2f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ec2f6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ec2fe; }  /* 005ec2f6 JGE 0x5ec2fe */
    s3_instruction(c, 0x005ec2f8u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec2f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec2f9u, 5u, 0x473ae6e8ull, 0x0ull);
    {   /* 005ec2f9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec2feu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ec2feu);
L_005ec2fe: ;
    s3_instruction(c, 0x005ec2feu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 005ec2fe LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005ec301u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec301 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec302u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 005ec302 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x005ec306u, 5u, 0xffe16612e8ull, 0x0ull);
    {   /* 005ec306 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec30bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005ec30bu);
    s3_instruction(c, 0x005ec30bu, 2u, 0xc085ull, 0x0ull);
    {   /* 005ec30b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ec30du, 1u, 0x59ull, 0x0ull);
    {   /* 005ec30d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ec30eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ec316; }  /* 005ec30e JGE 0x5ec316 */
    s3_instruction(c, 0x005ec310u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec310 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec311u, 5u, 0x473acee8ull, 0x0ull);
    {   /* 005ec311 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec316u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ec316u);
L_005ec316: ;
    s3_instruction(c, 0x005ec316u, 1u, 0x53ull, 0x0ull);
    {   /* 005ec316 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec317u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 005ec317 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x005ec31du, 5u, 0xffe16c63e8ull, 0x0ull);
    {   /* 005ec31d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec322u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005ec322u);
    s3_instruction(c, 0x005ec322u, 1u, 0x53ull, 0x0ull);
    {   /* 005ec322 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec323u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 005ec323 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005ec326u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 005ec326 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x005ec32au, 5u, 0xffe16c56e8ull, 0x0ull);
    {   /* 005ec32a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec32fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005ec32fu);
    s3_instruction(c, 0x005ec32fu, 1u, 0x53ull, 0x0ull);
    {   /* 005ec32f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec330u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 005ec330 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005ec333u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 005ec333 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x005ec337u, 5u, 0xffe16c49e8ull, 0x0ull);
    {   /* 005ec337 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec33cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005ec33cu);
    s3_instruction(c, 0x005ec33cu, 1u, 0x53ull, 0x0ull);
    {   /* 005ec33c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec33du, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 005ec33d LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005ec340u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 005ec340 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x005ec344u, 5u, 0xffe16c3ce8ull, 0x0ull);
    {   /* 005ec344 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec349u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005ec349u);
    s3_instruction(c, 0x005ec349u, 1u, 0x53ull, 0x0ull);
    {   /* 005ec349 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec34au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005ec34a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005ec34du, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 005ec34d MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x005ec351u, 5u, 0xffe16c2fe8ull, 0x0ull);
    {   /* 005ec351 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec356u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005ec356u);
    s3_instruction(c, 0x005ec356u, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 005ec356 MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x005ec359u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 005ec359 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x005ec35fu, 1u, 0x50ull, 0x0ull);
    {   /* 005ec35f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec360u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 005ec360 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005ec363u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec363 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec364u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 005ec364 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005ec367u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec367 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec368u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 005ec368 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005ec36bu, 1u, 0x50ull, 0x0ull);
    {   /* 005ec36b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec36cu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005ec36c LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005ec36fu, 1u, 0x50ull, 0x0ull);
    {   /* 005ec36f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec370u, 3u, 0x875ffull, 0x0ull);
    {   /* 005ec370 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec373u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 005ec373 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x005ec379u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec379 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec37au, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 005ec37a MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x005ec37eu, 5u, 0xffe3be78e8ull, 0x0ull);
    {   /* 005ec37e CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec383u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x005ec383u);
    s3_instruction(c, 0x005ec383u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005ec383 MOV ECX,EAX */
    s3_instruction(c, 0x005ec385u, 5u, 0xffe3a821e8ull, 0x0ull);
    {   /* 005ec385 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec38au);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x005ec38au);
    s3_instruction(c, 0x005ec38au, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 005ec38a LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x005ec390u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec390 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec391u, 5u, 0xffe16587e8ull, 0x0ull);
    {   /* 005ec391 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec396u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005ec396u);
    s3_instruction(c, 0x005ec396u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ec396 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ec398u, 1u, 0x59ull, 0x0ull);
    {   /* 005ec398 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ec399u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ec3a1; }  /* 005ec399 JGE 0x5ec3a1 */
    s3_instruction(c, 0x005ec39bu, 1u, 0x50ull, 0x0ull);
    {   /* 005ec39b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec39cu, 5u, 0x473a43e8ull, 0x0ull);
    {   /* 005ec39c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec3a1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ec3a1u);
L_005ec3a1: ;
    s3_instruction(c, 0x005ec3a1u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005ec3a1 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005ec3a4u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec3a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec3a5u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 005ec3a5 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x005ec3a9u, 5u, 0xffe1656fe8ull, 0x0ull);
    {   /* 005ec3a9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec3aeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005ec3aeu);
    s3_instruction(c, 0x005ec3aeu, 2u, 0xc085ull, 0x0ull);
    {   /* 005ec3ae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ec3b0u, 1u, 0x59ull, 0x0ull);
    {   /* 005ec3b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ec3b1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ec3b9; }  /* 005ec3b1 JGE 0x5ec3b9 */
    s3_instruction(c, 0x005ec3b3u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec3b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec3b4u, 5u, 0x473a2be8ull, 0x0ull);
    {   /* 005ec3b4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec3b9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ec3b9u);
L_005ec3b9: ;
    s3_instruction(c, 0x005ec3b9u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 005ec3b9 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005ec3bcu, 1u, 0x50ull, 0x0ull);
    {   /* 005ec3bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec3bdu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 005ec3bd MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x005ec3c1u, 5u, 0xffe16557e8ull, 0x0ull);
    {   /* 005ec3c1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec3c6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005ec3c6u);
    s3_instruction(c, 0x005ec3c6u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ec3c6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ec3c8u, 1u, 0x59ull, 0x0ull);
    {   /* 005ec3c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ec3c9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ec3d1; }  /* 005ec3c9 JGE 0x5ec3d1 */
    s3_instruction(c, 0x005ec3cbu, 1u, 0x50ull, 0x0ull);
    {   /* 005ec3cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec3ccu, 5u, 0x473a13e8ull, 0x0ull);
    {   /* 005ec3cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec3d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ec3d1u);
L_005ec3d1: ;
    s3_instruction(c, 0x005ec3d1u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 005ec3d1 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005ec3d4u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec3d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec3d5u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 005ec3d5 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x005ec3d9u, 5u, 0xffe1653fe8ull, 0x0ull);
    {   /* 005ec3d9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec3deu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005ec3deu);
    s3_instruction(c, 0x005ec3deu, 2u, 0xc085ull, 0x0ull);
    {   /* 005ec3de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ec3e0u, 1u, 0x59ull, 0x0ull);
    {   /* 005ec3e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ec3e1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ec3e9; }  /* 005ec3e1 JGE 0x5ec3e9 */
    s3_instruction(c, 0x005ec3e3u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec3e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec3e4u, 5u, 0x4739fbe8ull, 0x0ull);
    {   /* 005ec3e4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec3e9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ec3e9u);
L_005ec3e9: ;
    s3_instruction(c, 0x005ec3e9u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 005ec3e9 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005ec3ecu, 1u, 0x50ull, 0x0ull);
    {   /* 005ec3ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec3edu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 005ec3ed MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x005ec3f1u, 5u, 0xffe16527e8ull, 0x0ull);
    {   /* 005ec3f1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec3f6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005ec3f6u);
    s3_instruction(c, 0x005ec3f6u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ec3f6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ec3f8u, 1u, 0x59ull, 0x0ull);
    {   /* 005ec3f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ec3f9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ec401; }  /* 005ec3f9 JGE 0x5ec401 */
    s3_instruction(c, 0x005ec3fbu, 1u, 0x50ull, 0x0ull);
    {   /* 005ec3fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec3fcu, 5u, 0x4739e3e8ull, 0x0ull);
    {   /* 005ec3fc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec401u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ec401u);
L_005ec401: ;
    s3_instruction(c, 0x005ec401u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 005ec401 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x005ec407u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec407 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec408u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 005ec408 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x005ec40cu, 5u, 0xffe1650ce8ull, 0x0ull);
    {   /* 005ec40c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec411u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005ec411u);
    s3_instruction(c, 0x005ec411u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ec411 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ec413u, 1u, 0x59ull, 0x0ull);
    {   /* 005ec413 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ec414u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ec41c; }  /* 005ec414 JGE 0x5ec41c */
    s3_instruction(c, 0x005ec416u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec416 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec417u, 5u, 0x4739c8e8ull, 0x0ull);
    {   /* 005ec417 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec41cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ec41cu);
L_005ec41c: ;
    s3_instruction(c, 0x005ec41cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005ec41c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005ec41fu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 005ec41f MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x005ec423u, 5u, 0xffe19eb7e8ull, 0x0ull);
    {   /* 005ec423 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec428u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005ec428u);
    s3_instruction(c, 0x005ec428u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005ec428 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ec42bu, 5u, 0xffe2927be8ull, 0x0ull);
    {   /* 005ec42b CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec430u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x005ec430u);
    s3_instruction(c, 0x005ec430u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 005ec430 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005ec433u, 5u, 0xffe29273e8ull, 0x0ull);
    {   /* 005ec433 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec438u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x005ec438u);
L_005ec438: ;
    s3_instruction(c, 0x005ec438u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005ec438 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005ec43bu, 2u, 0x16aull, 0x0ull);
    {   /* 005ec43b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec43du, 1u, 0x58ull, 0x0ull);
    {   /* 005ec43d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005ec43eu, 1u, 0x5full, 0x0ull);
    {   /* 005ec43e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ec43fu, 1u, 0x5eull, 0x0ull);
    {   /* 005ec43f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ec440u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005ec440 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005ec447u, 1u, 0x5bull, 0x0ull);
    {   /* 005ec447 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005ec448u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ec448 LEAVE */
    s3_instruction(c, 0x005ec449u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005ec449 RET 0x8 */
}
void fn_005ec44c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ec44cu, 1u, 0x53ull, 0x0ull);
    {   /* 005ec44c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec44du, 1u, 0x56ull, 0x0ull);
    {   /* 005ec44d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec44eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ec44e MOV ESI,ECX */
    s3_instruction(c, 0x005ec450u, 7u, 0x5d4be83ull, 0x0ull);
    {   /* 005ec450 CMP dword ptr [ESI + 0x5d4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x5d4u);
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
    s3_instruction(c, 0x005ec457u, 1u, 0x57ull, 0x0ull);
    {   /* 005ec457 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec458u, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 005ec458 MOV EBX,0x80004003 */
    s3_instruction(c, 0x005ec45du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ec465; }  /* 005ec45d JNE 0x5ec465 */
    s3_instruction(c, 0x005ec45fu, 1u, 0x53ull, 0x0ull);
    {   /* 005ec45f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec460u, 5u, 0x47397fe8ull, 0x0ull);
    {   /* 005ec460 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec465u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ec465u);
L_005ec465: ;
    s3_instruction(c, 0x005ec465u, 6u, 0x5d48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5d4u));  /* 005ec465 MOV ECX,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x005ec46bu, 5u, 0xffe3967fe8ull, 0x0ull);
    {   /* 005ec46b CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec470u);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x005ec470u);
    s3_instruction(c, 0x005ec470u, 7u, 0x5d4be83ull, 0x0ull);
    {   /* 005ec470 CMP dword ptr [ESI + 0x5d4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x5d4u);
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
    s3_instruction(c, 0x005ec477u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005ec477 MOV EDI,EAX */
    s3_instruction(c, 0x005ec479u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ec481; }  /* 005ec479 JNE 0x5ec481 */
    s3_instruction(c, 0x005ec47bu, 1u, 0x53ull, 0x0ull);
    {   /* 005ec47b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec47cu, 5u, 0x473963e8ull, 0x0ull);
    {   /* 005ec47c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec481u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005ec481u);
L_005ec481: ;
    s3_instruction(c, 0x005ec481u, 6u, 0x5d48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5d4u));  /* 005ec481 MOV ECX,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x005ec487u, 5u, 0xffe3968ae8ull, 0x0ull);
    {   /* 005ec487 CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec48cu);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x005ec48cu);
    s3_instruction(c, 0x005ec48cu, 4u, 0x10247c3bull, 0x0ull);
    {   /* 005ec48c CMP EDI,dword ptr [ESP + 0x10] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[4] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ec490u, 2u, 0x1d7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_005ec4af; }  /* 005ec490 JG 0x5ec4af */
    s3_instruction(c, 0x005ec492u, 3u, 0x20c783ull, 0x0ull);
    {   /* 005ec492 ADD EDI,0x20 */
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
    s3_instruction(c, 0x005ec495u, 4u, 0x10247c39ull, 0x0ull);
    {   /* 005ec495 CMP dword ptr [ESP + 0x10],EDI */
        uint32_t ad_ = (c->r[4] + 0x10u);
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
    s3_instruction(c, 0x005ec499u, 2u, 0x147full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_005ec4af; }  /* 005ec499 JG 0x5ec4af */
    s3_instruction(c, 0x005ec49bu, 4u, 0x1424443bull, 0x0ull);
    {   /* 005ec49b CMP EAX,dword ptr [ESP + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ec49fu, 2u, 0xe7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_005ec4af; }  /* 005ec49f JG 0x5ec4af */
    s3_instruction(c, 0x005ec4a1u, 3u, 0x20c083ull, 0x0ull);
    {   /* 005ec4a1 ADD EAX,0x20 */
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
    s3_instruction(c, 0x005ec4a4u, 4u, 0x14244439ull, 0x0ull);
    {   /* 005ec4a4 CMP dword ptr [ESP + 0x14],EAX */
        uint32_t ad_ = (c->r[4] + 0x14u);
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
    s3_instruction(c, 0x005ec4a8u, 2u, 0x57full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_005ec4af; }  /* 005ec4a8 JG 0x5ec4af */
    s3_instruction(c, 0x005ec4aau, 2u, 0x16aull, 0x0ull);
    {   /* 005ec4aa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec4acu, 1u, 0x58ull, 0x0ull);
    {   /* 005ec4ac POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005ec4adu, 2u, 0x2ebull, 0x0ull);
    goto L_005ec4b1;  /* 005ec4ad JMP 0x5ec4b1 */
L_005ec4af: ;
    s3_instruction(c, 0x005ec4afu, 2u, 0xc033ull, 0x0ull);
    {   /* 005ec4af XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005ec4b1: ;
    s3_instruction(c, 0x005ec4b1u, 1u, 0x5full, 0x0ull);
    {   /* 005ec4b1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ec4b2u, 1u, 0x5eull, 0x0ull);
    {   /* 005ec4b2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ec4b3u, 1u, 0x5bull, 0x0ull);
    {   /* 005ec4b3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005ec4b4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005ec4b4 RET 0x8 */
}
void fn_005ec4b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ec4b7u, 5u, 0xa96ce8b8ull, 0x0ull);
    c->r[0] = 0xa96ce8u;  /* 005ec4b7 MOV EAX,0xa96ce8 */
    s3_instruction(c, 0x005ec4bcu, 5u, 0x4746d7e8ull, 0x0ull);
    {   /* 005ec4bc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec4c1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005ec4c1u);
    s3_instruction(c, 0x005ec4c1u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 005ec4c1 SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x005ec4c4u, 1u, 0x53ull, 0x0ull);
    {   /* 005ec4c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec4c5u, 1u, 0x56ull, 0x0ull);
    {   /* 005ec4c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec4c6u, 1u, 0x57ull, 0x0ull);
    {   /* 005ec4c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec4c7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ec4c7 MOV ESI,ECX */
    s3_instruction(c, 0x005ec4c9u, 6u, 0x5b88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5b8u));  /* 005ec4c9 MOV ECX,dword ptr [ESI + 0x5b8] */
    s3_instruction(c, 0x005ec4cfu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005ec4cf LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005ec4d2u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec4d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec4d3u, 5u, 0xffe84e7be8ull, 0x0ull);
    {   /* 005ec4d3 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec4d8u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x005ec4d8u);
    s3_instruction(c, 0x005ec4d8u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005ec4d8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ec4dau, 1u, 0x53ull, 0x0ull);
    {   /* 005ec4da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec4dbu, 1u, 0x53ull, 0x0ull);
    {   /* 005ec4db PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec4dcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005ec4dc MOV ECX,EAX */
    s3_instruction(c, 0x005ec4deu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005ec4de MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005ec4e1u, 5u, 0xffe87f2ee8ull, 0x0ull);
    {   /* 005ec4e1 CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec4e6u);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x005ec4e6u);
    s3_instruction(c, 0x005ec4e6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005ec4e6 MOV ECX,EAX */
    s3_instruction(c, 0x005ec4e8u, 5u, 0xffe87fdce8ull, 0x0ull);
    {   /* 005ec4e8 CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec4edu);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x005ec4edu);
    s3_instruction(c, 0x005ec4edu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005ec4ed MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005ec4efu, 2u, 0xc33bull, 0x0ull);
    {   /* 005ec4ef CMP EAX,EBX */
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
    s3_instruction(c, 0x005ec4f1u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ec4fb; }  /* 005ec4f1 JE 0x5ec4fb */
    s3_instruction(c, 0x005ec4f3u, 2u, 0x1838ull, 0x0ull);
    {   /* 005ec4f3 CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ec4f5u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ec4fb; }  /* 005ec4f5 JE 0x5ec4fb */
    s3_instruction(c, 0x005ec4f7u, 2u, 0xff33ull, 0x0ull);
    {   /* 005ec4f7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ec4f9u, 2u, 0x3ebull, 0x0ull);
    goto L_005ec4fe;  /* 005ec4f9 JMP 0x5ec4fe */
L_005ec4fb: ;
    s3_instruction(c, 0x005ec4fbu, 2u, 0x16aull, 0x0ull);
    {   /* 005ec4fb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec4fdu, 1u, 0x5full, 0x0ull);
    {   /* 005ec4fd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_005ec4fe: ;
    s3_instruction(c, 0x005ec4feu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005ec4fe MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005ec501u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005ec501 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ec505u, 2u, 0xc33bull, 0x0ull);
    {   /* 005ec505 CMP EAX,EBX */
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
    s3_instruction(c, 0x005ec507u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ec513; }  /* 005ec507 JE 0x5ec513 */
    s3_instruction(c, 0x005ec509u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 005ec509 ADD EAX,-0xc */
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
    s3_instruction(c, 0x005ec50cu, 1u, 0x50ull, 0x0ull);
    {   /* 005ec50c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec50du, 5u, 0xffe3c801e8ull, 0x0ull);
    {   /* 005ec50d CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec512u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x005ec512u);
    s3_instruction(c, 0x005ec512u, 1u, 0x59ull, 0x0ull);
    {   /* 005ec512 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005ec513: ;
    s3_instruction(c, 0x005ec513u, 2u, 0xfb3bull, 0x0ull);
    {   /* 005ec513 CMP EDI,EBX */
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
    s3_instruction(c, 0x005ec515u, 2u, 0x7175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ec588; }  /* 005ec515 JNE 0x5ec588 */
    s3_instruction(c, 0x005ec517u, 6u, 0x949e39ull, 0x0ull);
    {   /* 005ec517 CMP dword ptr [ESI + 0x94],EBX */
        uint32_t ad_ = (c->r[6] + 0x94u);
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
    s3_instruction(c, 0x005ec51du, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ec549; }  /* 005ec51d JNE 0x5ec549 */
    s3_instruction(c, 0x005ec51fu, 1u, 0x53ull, 0x0ull);
    {   /* 005ec51f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec520u, 2u, 0x16aull, 0x0ull);
    {   /* 005ec520 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec522u, 1u, 0x53ull, 0x0ull);
    {   /* 005ec522 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec523u, 1u, 0x53ull, 0x0ull);
    {   /* 005ec523 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec524u, 1u, 0x51ull, 0x0ull);
    {   /* 005ec524 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec525u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005ec525 MOV EAX,ESP */
    s3_instruction(c, 0x005ec527u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 005ec527 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x005ec52au, 5u, 0x115268ull, 0x0ull);
    {   /* 005ec52a PUSH 0x1152 */
        uint32_t v_ = 0x1152u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec52fu, 1u, 0x50ull, 0x0ull);
    {   /* 005ec52f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec530u, 5u, 0x1b22d0e8ull, 0x0ull);
    {   /* 005ec530 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec535u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005ec535u);
    s3_instruction(c, 0x005ec535u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005ec535 MOV ECX,EAX */
    s3_instruction(c, 0x005ec537u, 5u, 0xffe19f19e8ull, 0x0ull);
    {   /* 005ec537 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec53cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005ec53cu);
    s3_instruction(c, 0x005ec53cu, 5u, 0x3a66bce8ull, 0x0ull);
    {   /* 005ec53c CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec541u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x005ec541u);
    s3_instruction(c, 0x005ec541u, 3u, 0x14c483ull, 0x0ull);
    {   /* 005ec541 ADD ESP,0x14 */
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
    s3_instruction(c, 0x005ec544u, 3u, 0x7f883ull, 0x0ull);
    {   /* 005ec544 CMP EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ec547u, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ec588; }  /* 005ec547 JE 0x5ec588 */
L_005ec549: ;
    s3_instruction(c, 0x005ec549u, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 005ec549 MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x005ec54fu, 2u, 0xfb3bull, 0x0ull);
    {   /* 005ec54f CMP EDI,EBX */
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
    s3_instruction(c, 0x005ec551u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ec588; }  /* 005ec551 JE 0x5ec588 */
    s3_instruction(c, 0x005ec553u, 1u, 0x53ull, 0x0ull);
    {   /* 005ec553 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec554u, 5u, 0x1f468ull, 0x0ull);
    {   /* 005ec554 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec559u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005ec559 MOV ECX,EDI */
    s3_instruction(c, 0x005ec55bu, 5u, 0xffe99697e8ull, 0x0ull);
    {   /* 005ec55b CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec560u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x005ec560u);
    s3_instruction(c, 0x005ec560u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ec560 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ec562u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ec58f; }  /* 005ec562 JNE 0x5ec58f */
    s3_instruction(c, 0x005ec564u, 1u, 0x53ull, 0x0ull);
    {   /* 005ec564 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec565u, 1u, 0x53ull, 0x0ull);
    {   /* 005ec565 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec566u, 1u, 0x53ull, 0x0ull);
    {   /* 005ec566 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec567u, 1u, 0x53ull, 0x0ull);
    {   /* 005ec567 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec568u, 1u, 0x51ull, 0x0ull);
    {   /* 005ec568 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec569u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005ec569 MOV EAX,ESP */
    s3_instruction(c, 0x005ec56bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 005ec56b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x005ec56eu, 5u, 0x12968ull, 0x0ull);
    {   /* 005ec56e PUSH 0x129 */
        uint32_t v_ = 0x129u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec573u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec573 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec574u, 5u, 0x1b228ce8ull, 0x0ull);
    {   /* 005ec574 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec579u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005ec579u);
    s3_instruction(c, 0x005ec579u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005ec579 MOV ECX,EAX */
    s3_instruction(c, 0x005ec57bu, 5u, 0xffe19ed5e8ull, 0x0ull);
    {   /* 005ec57b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec580u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005ec580u);
    s3_instruction(c, 0x005ec580u, 5u, 0x3a6458e8ull, 0x0ull);
    {   /* 005ec580 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec585u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005ec585u);
    s3_instruction(c, 0x005ec585u, 3u, 0x14c483ull, 0x0ull);
    {   /* 005ec585 ADD ESP,0x14 */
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
L_005ec588: ;
    s3_instruction(c, 0x005ec588u, 2u, 0xc033ull, 0x0ull);
    {   /* 005ec588 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ec58au, 5u, 0x109e9ull, 0x0ull);
    goto L_005ec698;  /* 005ec58a JMP 0x5ec698 */
L_005ec58f: ;
    s3_instruction(c, 0x005ec58fu, 2u, 0x4f6aull, 0x0ull);
    {   /* 005ec58f PUSH 0x4f */
        uint32_t v_ = 0x4fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec591u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005ec591 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005ec594u, 5u, 0x100435e8ull, 0x0ull);
    {   /* 005ec594 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec599u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005ec599u);
    s3_instruction(c, 0x005ec599u, 2u, 0xc033ull, 0x0ull);
    {   /* 005ec599 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ec59bu, 7u, 0x80868b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + 0x80u))) & 0xffffu);  /* 005ec59b MOV AX,word ptr [ESI + 0x80] */
    s3_instruction(c, 0x005ec5a2u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005ec5a2 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005ec5a5u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005ec5a5 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005ec5acu, 1u, 0x50ull, 0x0ull);
    {   /* 005ec5ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec5adu, 5u, 0xffe3b9c2e8ull, 0x0ull);
    {   /* 005ec5ad CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec5b2u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x005ec5b2u);
    s3_instruction(c, 0x005ec5b2u, 6u, 0x84b6ffull, 0x0ull);
    {   /* 005ec5b2 PUSH dword ptr [ESI + 0x84] */
        uint32_t v_ = rd32((c->r[6] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec5b8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005ec5b8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005ec5bbu, 5u, 0xffe19fe6e8ull, 0x0ull);
    {   /* 005ec5bb CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec5c0u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x005ec5c0u);
    s3_instruction(c, 0x005ec5c0u, 1u, 0x51ull, 0x0ull);
    {   /* 005ec5c0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec5c1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005ec5c1 MOV EAX,ESP */
    s3_instruction(c, 0x005ec5c3u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 005ec5c3 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x005ec5c6u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec5c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec5c7u, 6u, 0x5b48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b4u);  /* 005ec5c7 LEA ECX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x005ec5cdu, 5u, 0xffec599de8ull, 0x0ull);
    {   /* 005ec5cd CALL 0x4b1f6f */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec5d2u);
        recomp_call(c, 0x4b1f6fu);
    }
    s3_verify_return(c, 0x005ec5d2u);
    s3_instruction(c, 0x005ec5d2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005ec5d2 MOV ECX,EAX */
    s3_instruction(c, 0x005ec5d4u, 5u, 0xffe84d7ae8ull, 0x0ull);
    {   /* 005ec5d4 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec5d9u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x005ec5d9u);
    s3_instruction(c, 0x005ec5d9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005ec5d9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005ec5dcu, 5u, 0xffe82deee8ull, 0x0ull);
    {   /* 005ec5dc CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec5e1u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005ec5e1u);
    s3_instruction(c, 0x005ec5e1u, 6u, 0x5b0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5b0u));  /* 005ec5e1 MOV EAX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x005ec5e7u, 3u, 0x4870ffull, 0x0ull);
    {   /* 005ec5e7 PUSH dword ptr [EAX + 0x48] */
        uint32_t v_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec5eau, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005ec5ea LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005ec5edu, 5u, 0xffe19f57e8ull, 0x0ull);
    {   /* 005ec5ed CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec5f2u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x005ec5f2u);
    s3_instruction(c, 0x005ec5f2u, 6u, 0x949e39ull, 0x0ull);
    {   /* 005ec5f2 CMP dword ptr [ESI + 0x94],EBX */
        uint32_t ad_ = (c->r[6] + 0x94u);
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
    s3_instruction(c, 0x005ec5f8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005ec5f8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005ec5fbu, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 005ec5fb SETNE AL */
    s3_instruction(c, 0x005ec5feu, 1u, 0x50ull, 0x0ull);
    {   /* 005ec5fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec5ffu, 5u, 0xffe19f45e8ull, 0x0ull);
    {   /* 005ec5ff CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec604u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x005ec604u);
    s3_instruction(c, 0x005ec604u, 6u, 0x949e39ull, 0x0ull);
    {   /* 005ec604 CMP dword ptr [ESI + 0x94],EBX */
        uint32_t ad_ = (c->r[6] + 0x94u);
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
    s3_instruction(c, 0x005ec60au, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ec628; }  /* 005ec60a JE 0x5ec628 */
    s3_instruction(c, 0x005ec60cu, 6u, 0x88b6ffull, 0x0ull);
    {   /* 005ec60c PUSH dword ptr [ESI + 0x88] */
        uint32_t v_ = rd32((c->r[6] + 0x88u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec612u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005ec612 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005ec615u, 5u, 0xffe19f8ce8ull, 0x0ull);
    {   /* 005ec615 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec61au);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x005ec61au);
    s3_instruction(c, 0x005ec61au, 6u, 0x8cb6ffull, 0x0ull);
    {   /* 005ec61a PUSH dword ptr [ESI + 0x8c] */
        uint32_t v_ = rd32((c->r[6] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec620u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005ec620 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005ec623u, 5u, 0xffe19f7ee8ull, 0x0ull);
    {   /* 005ec623 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec628u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x005ec628u);
L_005ec628: ;
    s3_instruction(c, 0x005ec628u, 5u, 0x39ac2ae8ull, 0x0ull);
    {   /* 005ec628 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec62du);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x005ec62du);
    s3_instruction(c, 0x005ec62du, 1u, 0x50ull, 0x0ull);
    {   /* 005ec62d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec62eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005ec62e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005ec631u, 5u, 0xffe19f70e8ull, 0x0ull);
    {   /* 005ec631 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec636u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x005ec636u);
    s3_instruction(c, 0x005ec636u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005ec636 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005ec63cu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005ec63c LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005ec63fu, 1u, 0x50ull, 0x0ull);
    {   /* 005ec63f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec640u, 5u, 0xffea9d36e8ull, 0x0ull);
    {   /* 005ec640 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec645u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005ec645u);
    s3_instruction(c, 0x005ec645u, 2u, 0x16aull, 0x0ull);
    {   /* 005ec645 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec647u, 1u, 0x5eull, 0x0ull);
    {   /* 005ec647 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ec648u, 6u, 0x20a4b789ull, 0x0ull);
    wr32((c->r[7] + 0x20a4u), (uint32_t)(c->r[6]));  /* 005ec648 MOV dword ptr [EDI + 0x20a4],ESI */
    s3_instruction(c, 0x005ec64eu, 5u, 0x39ac04e8ull, 0x0ull);
    {   /* 005ec64e CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec653u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x005ec653u);
    s3_instruction(c, 0x005ec653u, 6u, 0x20a88789ull, 0x0ull);
    wr32((c->r[7] + 0x20a8u), (uint32_t)(c->r[0]));  /* 005ec653 MOV dword ptr [EDI + 0x20a8],EAX */
    s3_instruction(c, 0x005ec659u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005ec659 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005ec65cu, 5u, 0x90168ull, 0x0ull);
    {   /* 005ec65c PUSH 0x901 */
        uint32_t v_ = 0x901u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec661u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec661 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec662u, 5u, 0x1b219ee8ull, 0x0ull);
    {   /* 005ec662 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec667u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005ec667u);
    s3_instruction(c, 0x005ec667u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005ec667 MOV ECX,EAX */
    s3_instruction(c, 0x005ec669u, 5u, 0xffe19c08e8ull, 0x0ull);
    {   /* 005ec669 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec66eu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x005ec66eu);
    s3_instruction(c, 0x005ec66eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005ec66e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005ec670u, 2u, 0x646aull, 0x0ull);
    {   /* 005ec670 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec672u, 1u, 0x50ull, 0x0ull);
    {   /* 005ec672 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ec673u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005ec673 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005ec677u, 5u, 0x39d335e8ull, 0x0ull);
    {   /* 005ec677 CALL 0x9899b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec67cu);
        recomp_call(c, 0x9899b1u);
    }
    s3_verify_return(c, 0x005ec67cu);
    s3_instruction(c, 0x005ec67cu, 1u, 0x59ull, 0x0ull);
    {   /* 005ec67c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ec67du, 1u, 0x59ull, 0x0ull);
    {   /* 005ec67d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ec67eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005ec67e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005ec681u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005ec681 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005ec685u, 5u, 0xffe15fd4e8ull, 0x0ull);
    {   /* 005ec685 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec68au);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x005ec68au);
    s3_instruction(c, 0x005ec68au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005ec68a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ec68eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005ec68e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005ec691u, 5u, 0xffe3c65be8ull, 0x0ull);
    {   /* 005ec691 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ec696u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005ec696u);
    s3_instruction(c, 0x005ec696u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ec696 MOV EAX,ESI */
L_005ec698: ;
    s3_instruction(c, 0x005ec698u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005ec698 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005ec69bu, 1u, 0x5full, 0x0ull);
    {   /* 005ec69b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ec69cu, 1u, 0x5eull, 0x0ull);
    {   /* 005ec69c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ec69du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005ec69d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005ec6a4u, 1u, 0x5bull, 0x0ull);
    {   /* 005ec6a4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005ec6a5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ec6a5 LEAVE */
    s3_instruction(c, 0x005ec6a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ec6a6 RET */
}
void fn_005ee259(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ee259u, 1u, 0x56ull, 0x0ull);
    {   /* 005ee259 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee25au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ee25a MOV ESI,ECX */
    s3_instruction(c, 0x005ee25cu, 6u, 0xaf6a4406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6a44u));  /* 005ee25c MOV dword ptr [ESI],0xaf6a44 */
    s3_instruction(c, 0x005ee262u, 5u, 0x220e8ull, 0x0ull);
    {   /* 005ee262 CALL 0x5ee487 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee267u);
        CALL_FN(005ee487);
    }
    s3_verify_return(c, 0x005ee267u);
    s3_instruction(c, 0x005ee267u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005ee267 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee26cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee279; }  /* 005ee26c JE 0x5ee279 */
    s3_instruction(c, 0x005ee26eu, 1u, 0x56ull, 0x0ull);
    {   /* 005ee26e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee26fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005ee26f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005ee274u, 5u, 0xffe14f74e8ull, 0x0ull);
    {   /* 005ee274 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee279u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005ee279u);
L_005ee279: ;
    s3_instruction(c, 0x005ee279u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ee279 MOV EAX,ESI */
    s3_instruction(c, 0x005ee27bu, 1u, 0x5eull, 0x0ull);
    {   /* 005ee27b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ee27cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ee27c RET 0x4 */
}
void fn_005ee455(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ee455u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005ee455 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee45au, 1u, 0x56ull, 0x0ull);
    {   /* 005ee45a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee45bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ee45b MOV ESI,ECX */
    s3_instruction(c, 0x005ee45du, 6u, 0xaf6a4c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6a4cu));  /* 005ee45d MOV dword ptr [ESI],0xaf6a4c */
    s3_instruction(c, 0x005ee463u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee471; }  /* 005ee463 JE 0x5ee471 */
    s3_instruction(c, 0x005ee465u, 6u, 0xbf69f00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69f0u);  /* 005ee465 MOV ECX,dword ptr [0xbf69f0] */
    s3_instruction(c, 0x005ee46bu, 1u, 0x56ull, 0x0ull);
    {   /* 005ee46b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee46cu, 5u, 0x21be8ull, 0x0ull);
    {   /* 005ee46c CALL 0x5ee68c */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee471u);
        CALL_FN(005ee68c);
    }
    s3_verify_return(c, 0x005ee471u);
L_005ee471: ;
    s3_instruction(c, 0x005ee471u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ee471 MOV EAX,ESI */
    s3_instruction(c, 0x005ee473u, 1u, 0x5eull, 0x0ull);
    {   /* 005ee473 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ee474u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ee474 RET 0x4 */
}
void fn_005ee487(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ee487u, 1u, 0x56ull, 0x0ull);
    {   /* 005ee487 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee488u, 1u, 0x57ull, 0x0ull);
    {   /* 005ee488 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee489u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005ee489 MOV EDI,ECX */
    s3_instruction(c, 0x005ee48bu, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 005ee48b MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x005ee48eu, 2u, 0xf685ull, 0x0ull);
    {   /* 005ee48e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee490u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee4d5; }  /* 005ee490 JE 0x5ee4d5 */
    s3_instruction(c, 0x005ee492u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 005ee492 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x005ee495u, 1u, 0x55ull, 0x0ull);
    {   /* 005ee495 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee496u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 005ee496 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x005ee499u, 2u, 0xf53bull, 0x0ull);
    {   /* 005ee499 CMP ESI,EBP */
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
    s3_instruction(c, 0x005ee49bu, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005ee4bf; }  /* 005ee49b JAE 0x5ee4bf */
    s3_instruction(c, 0x005ee49du, 1u, 0x53ull, 0x0ull);
    {   /* 005ee49d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_005ee49e: ;
    s3_instruction(c, 0x005ee49eu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 005ee49e MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x005ee4a0u, 3u, 0x4c683ull, 0x0ull);
    {   /* 005ee4a0 ADD ESI,0x4 */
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
    s3_instruction(c, 0x005ee4a3u, 2u, 0xc985ull, 0x0ull);
    {   /* 005ee4a3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee4a5u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee4ba; }  /* 005ee4a5 JE 0x5ee4ba */
L_005ee4a7: ;
    s3_instruction(c, 0x005ee4a7u, 2u, 0xc985ull, 0x0ull);
    {   /* 005ee4a7 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee4a9u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 005ee4a9 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x005ee4acu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee4b4; }  /* 005ee4ac JE 0x5ee4b4 */
    s3_instruction(c, 0x005ee4aeu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005ee4ae MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005ee4b0u, 2u, 0x16aull, 0x0ull);
    {   /* 005ee4b0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee4b2u, 2u, 0x10ffull, 0x0ull);
    {   /* 005ee4b2 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x5ee4b4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ee4b4u);
L_005ee4b4: ;
    s3_instruction(c, 0x005ee4b4u, 2u, 0xdb85ull, 0x0ull);
    {   /* 005ee4b4 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee4b6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005ee4b6 MOV ECX,EBX */
    s3_instruction(c, 0x005ee4b8u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005ee4a7; }  /* 005ee4b8 JNE 0x5ee4a7 */
L_005ee4ba: ;
    s3_instruction(c, 0x005ee4bau, 2u, 0xf53bull, 0x0ull);
    {   /* 005ee4ba CMP ESI,EBP */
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
    s3_instruction(c, 0x005ee4bcu, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_005ee49e; }  /* 005ee4bc JB 0x5ee49e */
    s3_instruction(c, 0x005ee4beu, 1u, 0x5bull, 0x0ull);
    {   /* 005ee4be POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_005ee4bf: ;
    s3_instruction(c, 0x005ee4bfu, 3u, 0x477ffull, 0x0ull);
    {   /* 005ee4bf PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee4c2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005ee4c2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005ee4c7u, 5u, 0xffe14d21e8ull, 0x0ull);
    {   /* 005ee4c7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee4ccu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005ee4ccu);
    s3_instruction(c, 0x005ee4ccu, 4u, 0x46783ull, 0x0ull);
    {   /* 005ee4cc AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee4d0u, 4u, 0xc6783ull, 0x0ull);
    {   /* 005ee4d0 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee4d4u, 1u, 0x5dull, 0x0ull);
    {   /* 005ee4d4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_005ee4d5: ;
    s3_instruction(c, 0x005ee4d5u, 1u, 0x5full, 0x0ull);
    {   /* 005ee4d5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ee4d6u, 1u, 0x5eull, 0x0ull);
    {   /* 005ee4d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ee4d7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ee4d7 RET */
}
void fn_005ee604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ee604u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005ee604 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee609u, 1u, 0x56ull, 0x0ull);
    {   /* 005ee609 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee60au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ee60a MOV ESI,ECX */
    s3_instruction(c, 0x005ee60cu, 6u, 0xaf6a5406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6a54u));  /* 005ee60c MOV dword ptr [ESI],0xaf6a54 */
    s3_instruction(c, 0x005ee612u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee620; }  /* 005ee612 JE 0x5ee620 */
    s3_instruction(c, 0x005ee614u, 6u, 0xbf67f00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67f0u);  /* 005ee614 MOV ECX,dword ptr [0xbf67f0] */
    s3_instruction(c, 0x005ee61au, 1u, 0x56ull, 0x0ull);
    {   /* 005ee61a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee61bu, 5u, 0x93e8ull, 0x0ull);
    {   /* 005ee61b CALL 0x5ee6b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee620u);
        CALL_FN(005ee6b3);
    }
    s3_verify_return(c, 0x005ee620u);
L_005ee620: ;
    s3_instruction(c, 0x005ee620u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ee620 MOV EAX,ESI */
    s3_instruction(c, 0x005ee622u, 1u, 0x5eull, 0x0ull);
    {   /* 005ee622 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ee623u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ee623 RET 0x4 */
}
void fn_005ee68c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ee68cu, 1u, 0x56ull, 0x0ull);
    {   /* 005ee68c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee68du, 1u, 0x57ull, 0x0ull);
    {   /* 005ee68d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee68eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005ee68e MOV EDI,ECX */
    s3_instruction(c, 0x005ee690u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005ee690 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005ee693u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005ee693 MOV ECX,ESI */
    s3_instruction(c, 0x005ee695u, 5u, 0xffe14acce8ull, 0x0ull);
    {   /* 005ee695 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee69au);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005ee69au);
    s3_instruction(c, 0x005ee69au, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005ee69a MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005ee69du, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005ee69d MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005ee6a1u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005ee6a1 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005ee6a3u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005ee6a3 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005ee6a6u, 3u, 0x44effull, 0x0ull);
    {   /* 005ee6a6 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005ee6a9u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ee6ae; }  /* 005ee6a9 JNE 0x5ee6ae */
    s3_instruction(c, 0x005ee6abu, 3u, 0x2683ull, 0x0ull);
    {   /* 005ee6ab AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005ee6ae: ;
    s3_instruction(c, 0x005ee6aeu, 1u, 0x5full, 0x0ull);
    {   /* 005ee6ae POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ee6afu, 1u, 0x5eull, 0x0ull);
    {   /* 005ee6af POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ee6b0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ee6b0 RET 0x4 */
}
void fn_005ee6b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ee6b3u, 1u, 0x56ull, 0x0ull);
    {   /* 005ee6b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee6b4u, 1u, 0x57ull, 0x0ull);
    {   /* 005ee6b4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee6b5u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005ee6b5 MOV EDI,ECX */
    s3_instruction(c, 0x005ee6b7u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005ee6b7 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005ee6bau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005ee6ba MOV ECX,ESI */
    s3_instruction(c, 0x005ee6bcu, 5u, 0xffe14aa5e8ull, 0x0ull);
    {   /* 005ee6bc CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee6c1u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005ee6c1u);
    s3_instruction(c, 0x005ee6c1u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005ee6c1 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005ee6c4u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005ee6c4 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005ee6c8u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005ee6c8 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005ee6cau, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005ee6ca MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005ee6cdu, 3u, 0x44effull, 0x0ull);
    {   /* 005ee6cd DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005ee6d0u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ee6d5; }  /* 005ee6d0 JNE 0x5ee6d5 */
    s3_instruction(c, 0x005ee6d2u, 3u, 0x2683ull, 0x0ull);
    {   /* 005ee6d2 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005ee6d5: ;
    s3_instruction(c, 0x005ee6d5u, 1u, 0x5full, 0x0ull);
    {   /* 005ee6d5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ee6d6u, 1u, 0x5eull, 0x0ull);
    {   /* 005ee6d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ee6d7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ee6d7 RET 0x4 */
}
void fn_005ee71f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ee71fu, 1u, 0x56ull, 0x0ull);
    {   /* 005ee71f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee720u, 1u, 0x57ull, 0x0ull);
    {   /* 005ee720 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee721u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005ee721 MOV EDI,ECX */
    s3_instruction(c, 0x005ee723u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005ee723 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005ee726u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005ee726 MOV ECX,ESI */
    s3_instruction(c, 0x005ee728u, 5u, 0xffe14a39e8ull, 0x0ull);
    {   /* 005ee728 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee72du);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005ee72du);
    s3_instruction(c, 0x005ee72du, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005ee72d MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005ee730u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005ee730 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005ee734u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005ee734 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005ee736u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005ee736 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005ee739u, 3u, 0x44effull, 0x0ull);
    {   /* 005ee739 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005ee73cu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ee741; }  /* 005ee73c JNE 0x5ee741 */
    s3_instruction(c, 0x005ee73eu, 3u, 0x2683ull, 0x0ull);
    {   /* 005ee73e AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005ee741: ;
    s3_instruction(c, 0x005ee741u, 1u, 0x5full, 0x0ull);
    {   /* 005ee741 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ee742u, 1u, 0x5eull, 0x0ull);
    {   /* 005ee742 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ee743u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ee743 RET 0x4 */
}
void fn_005ef418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ef418u, 1u, 0x56ull, 0x0ull);
    {   /* 005ef418 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef419u, 1u, 0x57ull, 0x0ull);
    {   /* 005ef419 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef41au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005ef41a MOV EDI,ECX */
    s3_instruction(c, 0x005ef41cu, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 005ef41c MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x005ef41fu, 2u, 0xf685ull, 0x0ull);
    {   /* 005ef41f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef421u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ef466; }  /* 005ef421 JE 0x5ef466 */
    s3_instruction(c, 0x005ef423u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 005ef423 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x005ef426u, 1u, 0x55ull, 0x0ull);
    {   /* 005ef426 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef427u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 005ef427 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x005ef42au, 2u, 0xf53bull, 0x0ull);
    {   /* 005ef42a CMP ESI,EBP */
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
    s3_instruction(c, 0x005ef42cu, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005ef450; }  /* 005ef42c JAE 0x5ef450 */
    s3_instruction(c, 0x005ef42eu, 1u, 0x53ull, 0x0ull);
    {   /* 005ef42e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_005ef42f: ;
    s3_instruction(c, 0x005ef42fu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 005ef42f MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x005ef431u, 3u, 0x4c683ull, 0x0ull);
    {   /* 005ef431 ADD ESI,0x4 */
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
    s3_instruction(c, 0x005ef434u, 2u, 0xc985ull, 0x0ull);
    {   /* 005ef434 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef436u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ef44b; }  /* 005ef436 JE 0x5ef44b */
L_005ef438: ;
    s3_instruction(c, 0x005ef438u, 2u, 0xc985ull, 0x0ull);
    {   /* 005ef438 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef43au, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 005ef43a MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x005ef43du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ef445; }  /* 005ef43d JE 0x5ef445 */
    s3_instruction(c, 0x005ef43fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005ef43f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005ef441u, 2u, 0x16aull, 0x0ull);
    {   /* 005ef441 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef443u, 2u, 0x10ffull, 0x0ull);
    {   /* 005ef443 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x5ef445u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ef445u);
L_005ef445: ;
    s3_instruction(c, 0x005ef445u, 2u, 0xdb85ull, 0x0ull);
    {   /* 005ef445 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef447u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005ef447 MOV ECX,EBX */
    s3_instruction(c, 0x005ef449u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005ef438; }  /* 005ef449 JNE 0x5ef438 */
L_005ef44b: ;
    s3_instruction(c, 0x005ef44bu, 2u, 0xf53bull, 0x0ull);
    {   /* 005ef44b CMP ESI,EBP */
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
    s3_instruction(c, 0x005ef44du, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_005ef42f; }  /* 005ef44d JB 0x5ef42f */
    s3_instruction(c, 0x005ef44fu, 1u, 0x5bull, 0x0ull);
    {   /* 005ef44f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_005ef450: ;
    s3_instruction(c, 0x005ef450u, 3u, 0x477ffull, 0x0ull);
    {   /* 005ef450 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef453u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005ef453 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005ef458u, 5u, 0xffe13d90e8ull, 0x0ull);
    {   /* 005ef458 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef45du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005ef45du);
    s3_instruction(c, 0x005ef45du, 4u, 0x46783ull, 0x0ull);
    {   /* 005ef45d AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef461u, 4u, 0xc6783ull, 0x0ull);
    {   /* 005ef461 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef465u, 1u, 0x5dull, 0x0ull);
    {   /* 005ef465 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_005ef466: ;
    s3_instruction(c, 0x005ef466u, 1u, 0x5full, 0x0ull);
    {   /* 005ef466 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ef467u, 1u, 0x5eull, 0x0ull);
    {   /* 005ef467 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ef468u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ef468 RET */
}
void fn_005ef469(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ef469u, 1u, 0x56ull, 0x0ull);
    {   /* 005ef469 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef46au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ef46a MOV ESI,ECX */
    s3_instruction(c, 0x005ef46cu, 5u, 0x19e8ull, 0x0ull);
    {   /* 005ef46c CALL 0x5ef48a */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef471u);
        CALL_FN(005ef48a);
    }
    s3_verify_return(c, 0x005ef471u);
    s3_instruction(c, 0x005ef471u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005ef471 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef476u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ef484; }  /* 005ef476 JE 0x5ef484 */
    s3_instruction(c, 0x005ef478u, 6u, 0xbf67ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67ecu);  /* 005ef478 MOV ECX,dword ptr [0xbf67ec] */
    s3_instruction(c, 0x005ef47eu, 1u, 0x56ull, 0x0ull);
    {   /* 005ef47e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef47fu, 5u, 0xfffff29be8ull, 0x0ull);
    {   /* 005ef47f CALL 0x5ee71f */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef484u);
        CALL_FN(005ee71f);
    }
    s3_verify_return(c, 0x005ef484u);
L_005ef484: ;
    s3_instruction(c, 0x005ef484u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ef484 MOV EAX,ESI */
    s3_instruction(c, 0x005ef486u, 1u, 0x5eull, 0x0ull);
    {   /* 005ef486 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ef487u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ef487 RET 0x4 */
}
void fn_005ef48a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ef48au, 5u, 0xa96e60b8ull, 0x0ull);
    c->r[0] = 0xa96e60u;  /* 005ef48a MOV EAX,0xa96e60 */
    s3_instruction(c, 0x005ef48fu, 5u, 0x471704e8ull, 0x0ull);
    {   /* 005ef48f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef494u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005ef494u);
    s3_instruction(c, 0x005ef494u, 1u, 0x51ull, 0x0ull);
    {   /* 005ef494 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef495u, 1u, 0x56ull, 0x0ull);
    {   /* 005ef495 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef496u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ef496 MOV ESI,ECX */
    s3_instruction(c, 0x005ef498u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005ef498 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005ef49bu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 005ef49b LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x005ef49eu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005ef49e MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005ef4a5u, 6u, 0xaf6a6801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6a68u));  /* 005ef4a5 MOV dword ptr [ECX],0xaf6a68 */
    s3_instruction(c, 0x005ef4abu, 5u, 0xffffff68e8ull, 0x0ull);
    {   /* 005ef4ab CALL 0x5ef418 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef4b0u);
        CALL_FN(005ef418);
    }
    s3_verify_return(c, 0x005ef4b0u);
    s3_instruction(c, 0x005ef4b0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ef4b0 MOV EAX,ESI */
    s3_instruction(c, 0x005ef4b2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005ef4b2 NEG EAX */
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
    s3_instruction(c, 0x005ef4b4u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 005ef4b4 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005ef4b7u, 2u, 0xc01bull, 0x0ull);
    {   /* 005ef4b7 SBB EAX,EAX */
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
    s3_instruction(c, 0x005ef4b9u, 2u, 0xc123ull, 0x0ull);
    {   /* 005ef4b9 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef4bbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005ef4bb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005ef4beu, 6u, 0xaf6a6c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf6a6cu));  /* 005ef4be MOV dword ptr [EAX],0xaf6a6c */
    s3_instruction(c, 0x005ef4c4u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005ef4c4 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005ef4cau, 1u, 0x5eull, 0x0ull);
    {   /* 005ef4ca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ef4cbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005ef4cb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005ef4d2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ef4d2 LEAVE */
    s3_instruction(c, 0x005ef4d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ef4d3 RET */
}
void fn_005ef50a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ef50au, 1u, 0x56ull, 0x0ull);
    {   /* 005ef50a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef50bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ef50b MOV ESI,ECX */
    s3_instruction(c, 0x005ef50du, 5u, 0x7ae8ull, 0x0ull);
    {   /* 005ef50d CALL 0x5ef58c */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef512u);
        CALL_FN(005ef58c);
    }
    s3_verify_return(c, 0x005ef512u);
    s3_instruction(c, 0x005ef512u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005ef512 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef517u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ef525; }  /* 005ef517 JE 0x5ef525 */
    s3_instruction(c, 0x005ef519u, 6u, 0xbf69f00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69f0u);  /* 005ef519 MOV ECX,dword ptr [0xbf69f0] */
    s3_instruction(c, 0x005ef51fu, 1u, 0x56ull, 0x0ull);
    {   /* 005ef51f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef520u, 5u, 0xfffff167e8ull, 0x0ull);
    {   /* 005ef520 CALL 0x5ee68c */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef525u);
        CALL_FN(005ee68c);
    }
    s3_verify_return(c, 0x005ef525u);
L_005ef525: ;
    s3_instruction(c, 0x005ef525u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ef525 MOV EAX,ESI */
    s3_instruction(c, 0x005ef527u, 1u, 0x5eull, 0x0ull);
    {   /* 005ef527 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ef528u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ef528 RET 0x4 */
}
void fn_005ef52b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ef52bu, 1u, 0x56ull, 0x0ull);
    {   /* 005ef52b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef52cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ef52c MOV ESI,ECX */
    s3_instruction(c, 0x005ef52eu, 5u, 0xa8e8ull, 0x0ull);
    {   /* 005ef52e CALL 0x5ef5db */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef533u);
        CALL_FN(005ef5db);
    }
    s3_verify_return(c, 0x005ef533u);
    s3_instruction(c, 0x005ef533u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005ef533 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef538u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ef546; }  /* 005ef538 JE 0x5ef546 */
    s3_instruction(c, 0x005ef53au, 6u, 0xbf67f00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67f0u);  /* 005ef53a MOV ECX,dword ptr [0xbf67f0] */
    s3_instruction(c, 0x005ef540u, 1u, 0x56ull, 0x0ull);
    {   /* 005ef540 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef541u, 5u, 0xfffff16de8ull, 0x0ull);
    {   /* 005ef541 CALL 0x5ee6b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef546u);
        CALL_FN(005ee6b3);
    }
    s3_verify_return(c, 0x005ef546u);
L_005ef546: ;
    s3_instruction(c, 0x005ef546u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ef546 MOV EAX,ESI */
    s3_instruction(c, 0x005ef548u, 1u, 0x5eull, 0x0ull);
    {   /* 005ef548 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ef549u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ef549 RET 0x4 */
}
void fn_005ef54c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ef54cu, 1u, 0x56ull, 0x0ull);
    {   /* 005ef54c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef54du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ef54d MOV ESI,ECX */
    s3_instruction(c, 0x005ef54fu, 5u, 0xc3e8ull, 0x0ull);
    {   /* 005ef54f CALL 0x5ef617 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef554u);
        CALL_FN(005ef617);
    }
    s3_verify_return(c, 0x005ef554u);
    s3_instruction(c, 0x005ef554u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005ef554 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef559u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ef566; }  /* 005ef559 JE 0x5ef566 */
    s3_instruction(c, 0x005ef55bu, 1u, 0x56ull, 0x0ull);
    {   /* 005ef55b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef55cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005ef55c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005ef561u, 5u, 0xffe13c87e8ull, 0x0ull);
    {   /* 005ef561 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef566u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005ef566u);
L_005ef566: ;
    s3_instruction(c, 0x005ef566u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ef566 MOV EAX,ESI */
    s3_instruction(c, 0x005ef568u, 1u, 0x5eull, 0x0ull);
    {   /* 005ef568 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ef569u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ef569 RET 0x4 */
}
void fn_005ef56c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ef56cu, 1u, 0x56ull, 0x0ull);
    {   /* 005ef56c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef56du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ef56d MOV ESI,ECX */
    s3_instruction(c, 0x005ef56fu, 5u, 0xaae8ull, 0x0ull);
    {   /* 005ef56f CALL 0x5ef61e */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef574u);
        CALL_FN(005ef61e);
    }
    s3_verify_return(c, 0x005ef574u);
    s3_instruction(c, 0x005ef574u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005ef574 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef579u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ef586; }  /* 005ef579 JE 0x5ef586 */
    s3_instruction(c, 0x005ef57bu, 1u, 0x56ull, 0x0ull);
    {   /* 005ef57b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef57cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005ef57c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005ef581u, 5u, 0xffe13c67e8ull, 0x0ull);
    {   /* 005ef581 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef586u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005ef586u);
L_005ef586: ;
    s3_instruction(c, 0x005ef586u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ef586 MOV EAX,ESI */
    s3_instruction(c, 0x005ef588u, 1u, 0x5eull, 0x0ull);
    {   /* 005ef588 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ef589u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ef589 RET 0x4 */
}
void fn_005ef58c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ef58cu, 5u, 0xa96e7fb8ull, 0x0ull);
    c->r[0] = 0xa96e7fu;  /* 005ef58c MOV EAX,0xa96e7f */
    s3_instruction(c, 0x005ef591u, 5u, 0x471602e8ull, 0x0ull);
    {   /* 005ef591 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef596u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005ef596u);
    s3_instruction(c, 0x005ef596u, 1u, 0x51ull, 0x0ull);
    {   /* 005ef596 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef597u, 1u, 0x56ull, 0x0ull);
    {   /* 005ef597 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef598u, 1u, 0x57ull, 0x0ull);
    {   /* 005ef598 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef599u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005ef599 MOV EDI,ECX */
    s3_instruction(c, 0x005ef59bu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 005ef59b MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x005ef59eu, 4u, 0x107f83ull, 0x0ull);
    {   /* 005ef59e CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x005ef5a2u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005ef5a2 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005ef5a5u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005ef5a5 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005ef5acu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ef5bb; }  /* 005ef5ac JE 0x5ef5bb */
    s3_instruction(c, 0x005ef5aeu, 2u, 0x6aull, 0x0ull);
    {   /* 005ef5ae PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef5b0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005ef5b0 MOV ECX,ESI */
    s3_instruction(c, 0x005ef5b2u, 5u, 0xffffed11e8ull, 0x0ull);
    {   /* 005ef5b2 CALL 0x5ee2c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef5b7u);
        recomp_call(c, 0x5ee2c8u);
    }
    s3_verify_return(c, 0x005ef5b7u);
    s3_instruction(c, 0x005ef5b7u, 4u, 0x46683ull, 0x0ull);
    {   /* 005ef5b7 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005ef5bb: ;
    s3_instruction(c, 0x005ef5bbu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005ef5bb AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef5bfu, 3u, 0x84f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x8u);  /* 005ef5bf LEA ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x005ef5c2u, 5u, 0xffe16d18e8ull, 0x0ull);
    {   /* 005ef5c2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef5c7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005ef5c7u);
    s3_instruction(c, 0x005ef5c7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005ef5c7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005ef5cau, 6u, 0xaf6a4c07c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf6a4cu));  /* 005ef5ca MOV dword ptr [EDI],0xaf6a4c */
    s3_instruction(c, 0x005ef5d0u, 1u, 0x5full, 0x0ull);
    {   /* 005ef5d0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ef5d1u, 1u, 0x5eull, 0x0ull);
    {   /* 005ef5d1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ef5d2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005ef5d2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005ef5d9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ef5d9 LEAVE */
    s3_instruction(c, 0x005ef5dau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ef5da RET */
}
void fn_005ef5db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ef5dbu, 5u, 0xa96e94b8ull, 0x0ull);
    c->r[0] = 0xa96e94u;  /* 005ef5db MOV EAX,0xa96e94 */
    s3_instruction(c, 0x005ef5e0u, 5u, 0x4715b3e8ull, 0x0ull);
    {   /* 005ef5e0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef5e5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005ef5e5u);
    s3_instruction(c, 0x005ef5e5u, 1u, 0x51ull, 0x0ull);
    {   /* 005ef5e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef5e6u, 1u, 0x56ull, 0x0ull);
    {   /* 005ef5e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef5e7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ef5e7 MOV ESI,ECX */
    s3_instruction(c, 0x005ef5e9u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005ef5e9 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005ef5ecu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 005ef5ec MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005ef5efu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005ef5ef AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef5f3u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ef5f3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef5f5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ef5fd; }  /* 005ef5f5 JE 0x5ef5fd */
    s3_instruction(c, 0x005ef5f7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005ef5f7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005ef5f9u, 1u, 0x50ull, 0x0ull);
    {   /* 005ef5f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef5fau, 3u, 0x851ffull, 0x0ull);
    {   /* 005ef5fa CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5ef5fdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ef5fdu);
L_005ef5fd: ;
    s3_instruction(c, 0x005ef5fdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005ef5fd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005ef600u, 6u, 0xaf6a5406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6a54u));  /* 005ef600 MOV dword ptr [ESI],0xaf6a54 */
    s3_instruction(c, 0x005ef606u, 1u, 0x5eull, 0x0ull);
    {   /* 005ef606 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ef607u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005ef607 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005ef60eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ef60e LEAVE */
    s3_instruction(c, 0x005ef60fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ef60f RET */
}
void fn_005ef617(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ef617u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 005ef617 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x005ef61du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ef61d RET */
}
void fn_005ef61e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ef61eu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 005ef61e MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x005ef624u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ef624 RET */
}
