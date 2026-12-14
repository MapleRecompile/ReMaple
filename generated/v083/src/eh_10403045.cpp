#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10403045(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10403045u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 10403045 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10403048u, 3u, 0x24488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x24u));  /* 10403048 MOV ECX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x1040304bu, 1u, 0x51ull, 0x0ull);
    {   /* 1040304b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040304cu, 3u, 0xd8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 1040304c MOV EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1040304fu, 3u, 0x20428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x20u));  /* 1040304f MOV EAX,dword ptr [EDX + 0x20] */
    s3_instruction(c, 0x10403052u, 1u, 0x50ull, 0x0ull);
    {   /* 10403052 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10403053u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10403053 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10403056u, 3u, 0x20c183ull, 0x0ull);
    {   /* 10403056 ADD ECX,0x20 */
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
    s3_instruction(c, 0x10403059u, 5u, 0x682e8ull, 0x0ull);
    {   /* 10403059 CALL 0x104036e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040305eu);
        recomp_call(c, 0x104036e0u);
    }
    s3_verify_return(c, 0x1040305eu);
    s3_instruction(c, 0x1040305eu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 1040305e MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10403061u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 10403061 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x10403068u, 3u, 0xd8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 10403068 MOV EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1040306bu, 7u, 0x2442c7ull, 0x0ull);
    wr32((c->r[2] + 0x24u), (uint32_t)(0x0u));  /* 1040306b MOV dword ptr [EDX + 0x24],0x0 */
    s3_instruction(c, 0x10403072u, 2u, 0x6aull, 0x0ull);
    {   /* 10403072 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10403074u, 2u, 0x6aull, 0x0ull);
    {   /* 10403074 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10403076u, 5u, 0x114406e8ull, 0x0ull);
    {   /* 10403076 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040307bu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1040307bu);
    c->eip = 0x10403076u; recomp_jump(c, 0x1040307bu); return;
}
void fn_10403254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10403254u, 5u, 0x427e8ull, 0x0ull);
    {   /* 10403254 CALL 0x10403680 */
        c->r[4] -= 4; wr32(c->r[4], 0x10403259u);
        recomp_call(c, 0x10403680u);
    }
    s3_verify_return(c, 0x10403259u);
    s3_instruction(c, 0x10403259u, 1u, 0x50ull, 0x0ull);
    {   /* 10403259 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040325au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1040325a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1040325du, 3u, 0x1c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 1040325d MOV ECX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x10403260u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 10403260 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x10403263u, 1u, 0x52ull, 0x0ull);
    {   /* 10403263 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10403264u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10403264 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10403267u, 3u, 0x24c183ull, 0x0ull);
    {   /* 10403267 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x1040326au, 5u, 0x421e8ull, 0x0ull);
    {   /* 1040326a CALL 0x10403690 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040326fu);
        recomp_call(c, 0x10403690u);
    }
    s3_verify_return(c, 0x1040326fu);
    s3_instruction(c, 0x1040326fu, 2u, 0x6aull, 0x0ull);
    {   /* 1040326f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10403271u, 2u, 0x6aull, 0x0ull);
    {   /* 10403271 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10403273u, 5u, 0x114209e8ull, 0x0ull);
    {   /* 10403273 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10403278u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10403278u);
    c->eip = 0x10403273u; recomp_jump(c, 0x10403278u); return;
}
void fn_104039fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104039fbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104039fb MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104039feu, 1u, 0x50ull, 0x0ull);
    {   /* 104039fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104039ffu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104039ff MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10403a02u, 1u, 0x51ull, 0x0ull);
    {   /* 10403a02 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10403a03u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10403a03 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10403a06u, 5u, 0x25e8ull, 0x0ull);
    {   /* 10403a06 CALL 0x10403a30 */
        c->r[4] -= 4; wr32(c->r[4], 0x10403a0bu);
        recomp_call(c, 0x10403a30u);
    }
    s3_verify_return(c, 0x10403a0bu);
    s3_instruction(c, 0x10403a0bu, 2u, 0x6aull, 0x0ull);
    {   /* 10403a0b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10403a0du, 2u, 0x6aull, 0x0ull);
    {   /* 10403a0d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10403a0fu, 5u, 0x113a6de8ull, 0x0ull);
    {   /* 10403a0f CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10403a14u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10403a14u);
    c->eip = 0x10403a0fu; recomp_jump(c, 0x10403a14u); return;
}
void fn_104041a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104041a4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104041a4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104041a7u, 1u, 0x51ull, 0x0ull);
    {   /* 104041a7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104041a8u, 5u, 0x6a3e8ull, 0x0ull);
    {   /* 104041a8 CALL 0x10404850 */
        c->r[4] -= 4; wr32(c->r[4], 0x104041adu);
        recomp_call(c, 0x10404850u);
    }
    s3_verify_return(c, 0x104041adu);
    s3_instruction(c, 0x104041adu, 3u, 0x4c483ull, 0x0ull);
    {   /* 104041ad ADD ESP,0x4 */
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
    s3_instruction(c, 0x104041b0u, 2u, 0x6aull, 0x0ull);
    {   /* 104041b0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104041b2u, 2u, 0x6aull, 0x0ull);
    {   /* 104041b2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104041b4u, 5u, 0x1132c8e8ull, 0x0ull);
    {   /* 104041b4 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104041b9u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104041b9u);
    c->eip = 0x104041b4u; recomp_jump(c, 0x104041b9u); return;
}
void fn_10404b4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10404b4eu, 2u, 0x16aull, 0x0ull);
    {   /* 10404b4e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10404b50u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 10404b50 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10404b53u, 1u, 0x52ull, 0x0ull);
    {   /* 10404b53 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10404b54u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10404b54 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10404b57u, 5u, 0xffffec54e8ull, 0x0ull);
    {   /* 10404b57 CALL 0x104037b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10404b5cu);
        recomp_call(c, 0x104037b0u);
    }
    s3_verify_return(c, 0x10404b5cu);
    s3_instruction(c, 0x10404b5cu, 2u, 0x6aull, 0x0ull);
    {   /* 10404b5c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10404b5eu, 2u, 0x6aull, 0x0ull);
    {   /* 10404b5e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10404b60u, 5u, 0x11291ce8ull, 0x0ull);
    {   /* 10404b60 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10404b65u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10404b65u);
    c->eip = 0x10404b60u; recomp_jump(c, 0x10404b65u); return;
}
void fn_1040c026(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1040c026u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 1040c026 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1040c029u, 1u, 0x52ull, 0x0ull);
    {   /* 1040c029 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040c02au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1040c02a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1040c02du, 1u, 0x50ull, 0x0ull);
    {   /* 1040c02d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040c02eu, 5u, 0x106de8ull, 0x0ull);
    {   /* 1040c02e CALL 0x1040d0a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040c033u);
        recomp_call(c, 0x1040d0a0u);
    }
    s3_verify_return(c, 0x1040c033u);
    s3_instruction(c, 0x1040c033u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1040c033 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1040c036u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1040c036 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1040c039u, 1u, 0x51ull, 0x0ull);
    {   /* 1040c039 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040c03au, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1040c03a MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1040c03du, 1u, 0x52ull, 0x0ull);
    {   /* 1040c03d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040c03eu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 1040c03e MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1040c041u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1040c041 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1040c044u, 5u, 0xfffff527e8ull, 0x0ull);
    {   /* 1040c044 CALL 0x1040b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040c049u);
        recomp_call(c, 0x1040b570u);
    }
    s3_verify_return(c, 0x1040c049u);
    s3_instruction(c, 0x1040c049u, 2u, 0x6aull, 0x0ull);
    {   /* 1040c049 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040c04bu, 2u, 0x6aull, 0x0ull);
    {   /* 1040c04b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040c04du, 5u, 0x10b42fe8ull, 0x0ull);
    {   /* 1040c04d CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040c052u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1040c052u);
    c->eip = 0x1040c04du; recomp_jump(c, 0x1040c052u); return;
}
void fn_1040cbf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1040cbf9u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 1040cbf9 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1040cbfcu, 1u, 0x52ull, 0x0ull);
    {   /* 1040cbfc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040cbfdu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1040cbfd MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1040cc00u, 1u, 0x50ull, 0x0ull);
    {   /* 1040cc00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040cc01u, 5u, 0x42ae8ull, 0x0ull);
    {   /* 1040cc01 CALL 0x1040d030 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040cc06u);
        recomp_call(c, 0x1040d030u);
    }
    s3_verify_return(c, 0x1040cc06u);
    s3_instruction(c, 0x1040cc06u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1040cc06 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1040cc09u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1040cc09 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1040cc0cu, 1u, 0x51ull, 0x0ull);
    {   /* 1040cc0c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040cc0du, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1040cc0d MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1040cc10u, 1u, 0x52ull, 0x0ull);
    {   /* 1040cc10 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040cc11u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 1040cc11 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1040cc14u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1040cc14 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1040cc17u, 5u, 0xffffe864e8ull, 0x0ull);
    {   /* 1040cc17 CALL 0x1040b480 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040cc1cu);
        recomp_call(c, 0x1040b480u);
    }
    s3_verify_return(c, 0x1040cc1cu);
    s3_instruction(c, 0x1040cc1cu, 2u, 0x6aull, 0x0ull);
    {   /* 1040cc1c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040cc1eu, 2u, 0x6aull, 0x0ull);
    {   /* 1040cc1e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040cc20u, 5u, 0x10a85ce8ull, 0x0ull);
    {   /* 1040cc20 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040cc25u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1040cc25u);
    c->eip = 0x1040cc20u; recomp_jump(c, 0x1040cc25u); return;
}
void fn_1040cd86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1040cd86u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 1040cd86 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1040cd89u, 1u, 0x52ull, 0x0ull);
    {   /* 1040cd89 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040cd8au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1040cd8a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1040cd8du, 1u, 0x50ull, 0x0ull);
    {   /* 1040cd8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040cd8eu, 5u, 0x2ede8ull, 0x0ull);
    {   /* 1040cd8e CALL 0x1040d080 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040cd93u);
        recomp_call(c, 0x1040d080u);
    }
    s3_verify_return(c, 0x1040cd93u);
    s3_instruction(c, 0x1040cd93u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1040cd93 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1040cd96u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1040cd96 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1040cd99u, 1u, 0x51ull, 0x0ull);
    {   /* 1040cd99 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040cd9au, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1040cd9a MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1040cd9du, 1u, 0x52ull, 0x0ull);
    {   /* 1040cd9d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040cd9eu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 1040cd9e MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1040cda1u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1040cda1 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1040cda4u, 5u, 0x7d7e8ull, 0x0ull);
    {   /* 1040cda4 CALL 0x1040d580 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040cda9u);
        recomp_call(c, 0x1040d580u);
    }
    s3_verify_return(c, 0x1040cda9u);
    s3_instruction(c, 0x1040cda9u, 2u, 0x6aull, 0x0ull);
    {   /* 1040cda9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040cdabu, 2u, 0x6aull, 0x0ull);
    {   /* 1040cdab PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040cdadu, 5u, 0x10a6cfe8ull, 0x0ull);
    {   /* 1040cdad CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040cdb2u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1040cdb2u);
    c->eip = 0x1040cdadu; recomp_jump(c, 0x1040cdb2u); return;
}
void fn_1040e287(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1040e287u, 2u, 0x16aull, 0x0ull);
    {   /* 1040e287 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040e289u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1040e289 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1040e28cu, 1u, 0x50ull, 0x0ull);
    {   /* 1040e28c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040e28du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1040e28d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1040e290u, 5u, 0xfffff55be8ull, 0x0ull);
    {   /* 1040e290 CALL 0x1040d7f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040e295u);
        recomp_call(c, 0x1040d7f0u);
    }
    s3_verify_return(c, 0x1040e295u);
    s3_instruction(c, 0x1040e295u, 2u, 0x6aull, 0x0ull);
    {   /* 1040e295 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040e297u, 2u, 0x6aull, 0x0ull);
    {   /* 1040e297 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040e299u, 5u, 0x1091e3e8ull, 0x0ull);
    {   /* 1040e299 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040e29eu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1040e29eu);
    c->eip = 0x1040e299u; recomp_jump(c, 0x1040e29eu); return;
}
void fn_1040e3b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1040e3b7u, 2u, 0x16aull, 0x0ull);
    {   /* 1040e3b7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040e3b9u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1040e3b9 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1040e3bcu, 1u, 0x50ull, 0x0ull);
    {   /* 1040e3bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040e3bdu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1040e3bd MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1040e3c0u, 5u, 0xfffff7fbe8ull, 0x0ull);
    {   /* 1040e3c0 CALL 0x1040dbc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040e3c5u);
        recomp_call(c, 0x1040dbc0u);
    }
    s3_verify_return(c, 0x1040e3c5u);
    s3_instruction(c, 0x1040e3c5u, 2u, 0x6aull, 0x0ull);
    {   /* 1040e3c5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040e3c7u, 2u, 0x6aull, 0x0ull);
    {   /* 1040e3c7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040e3c9u, 5u, 0x1090b3e8ull, 0x0ull);
    {   /* 1040e3c9 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040e3ceu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1040e3ceu);
    c->eip = 0x1040e3c9u; recomp_jump(c, 0x1040e3ceu); return;
}
void fn_1040e7bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1040e7bdu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1040e7bd MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1040e7c0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1040e7c0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1040e7c2u, 1u, 0x51ull, 0x0ull);
    {   /* 1040e7c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040e7c3u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1040e7c3 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1040e7c6u, 1u, 0x52ull, 0x0ull);
    {   /* 1040e7c6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040e7c7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1040e7c7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1040e7cau, 3u, 0x8c183ull, 0x0ull);
    {   /* 1040e7ca ADD ECX,0x8 */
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
    s3_instruction(c, 0x1040e7cdu, 5u, 0xffffd4dee8ull, 0x0ull);
    {   /* 1040e7cd CALL 0x1040bcb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040e7d2u);
        recomp_call(c, 0x1040bcb0u);
    }
    s3_verify_return(c, 0x1040e7d2u);
    s3_instruction(c, 0x1040e7d2u, 2u, 0x6aull, 0x0ull);
    {   /* 1040e7d2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040e7d4u, 2u, 0x6aull, 0x0ull);
    {   /* 1040e7d4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040e7d6u, 5u, 0x108ca6e8ull, 0x0ull);
    {   /* 1040e7d6 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040e7dbu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1040e7dbu);
    c->eip = 0x1040e7d6u; recomp_jump(c, 0x1040e7dbu); return;
}
void fn_1040fc2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1040fc2eu, 2u, 0x16aull, 0x0ull);
    {   /* 1040fc2e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040fc30u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1040fc30 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1040fc33u, 1u, 0x52ull, 0x0ull);
    {   /* 1040fc33 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040fc34u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1040fc34 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1040fc37u, 5u, 0xffffbaa4e8ull, 0x0ull);
    {   /* 1040fc37 CALL 0x1040b6e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040fc3cu);
        recomp_call(c, 0x1040b6e0u);
    }
    s3_verify_return(c, 0x1040fc3cu);
    s3_instruction(c, 0x1040fc3cu, 2u, 0x6aull, 0x0ull);
    {   /* 1040fc3c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040fc3eu, 2u, 0x6aull, 0x0ull);
    {   /* 1040fc3e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040fc40u, 5u, 0x10783ce8ull, 0x0ull);
    {   /* 1040fc40 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040fc45u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1040fc45u);
    c->eip = 0x1040fc40u; recomp_jump(c, 0x1040fc45u); return;
}
void fn_104105ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104105eeu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104105ee MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104105f1u, 1u, 0x50ull, 0x0ull);
    {   /* 104105f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104105f2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104105f2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104105f5u, 1u, 0x51ull, 0x0ull);
    {   /* 104105f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104105f6u, 5u, 0xffffcaa5e8ull, 0x0ull);
    {   /* 104105f6 CALL 0x1040d0a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104105fbu);
        recomp_call(c, 0x1040d0a0u);
    }
    s3_verify_return(c, 0x104105fbu);
    s3_instruction(c, 0x104105fbu, 3u, 0x8c483ull, 0x0ull);
    {   /* 104105fb ADD ESP,0x8 */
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
    s3_instruction(c, 0x104105feu, 2u, 0x6aull, 0x0ull);
    {   /* 104105fe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410600u, 2u, 0x6aull, 0x0ull);
    {   /* 10410600 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410602u, 5u, 0x106e7ae8ull, 0x0ull);
    {   /* 10410602 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410607u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10410607u);
    c->eip = 0x10410602u; recomp_jump(c, 0x10410607u); return;
}
void fn_104106c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104106c9u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104106c9 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104106ccu, 1u, 0x50ull, 0x0ull);
    {   /* 104106cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104106cdu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104106cd MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104106d0u, 1u, 0x51ull, 0x0ull);
    {   /* 104106d0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104106d1u, 5u, 0xfffff27ae8ull, 0x0ull);
    {   /* 104106d1 CALL 0x1040f950 */
        c->r[4] -= 4; wr32(c->r[4], 0x104106d6u);
        recomp_call(c, 0x1040f950u);
    }
    s3_verify_return(c, 0x104106d6u);
    s3_instruction(c, 0x104106d6u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104106d6 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104106d9u, 2u, 0x6aull, 0x0ull);
    {   /* 104106d9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104106dbu, 2u, 0x6aull, 0x0ull);
    {   /* 104106db PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104106ddu, 5u, 0x106d9fe8ull, 0x0ull);
    {   /* 104106dd CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104106e2u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104106e2u);
    c->eip = 0x104106ddu; recomp_jump(c, 0x104106e2u); return;
}
void fn_10410c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10410c90u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10410c90 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10410c93u, 1u, 0x50ull, 0x0ull);
    {   /* 10410c93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410c94u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10410c94 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410c97u, 1u, 0x51ull, 0x0ull);
    {   /* 10410c97 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410c98u, 5u, 0xffffc393e8ull, 0x0ull);
    {   /* 10410c98 CALL 0x1040d030 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410c9du);
        recomp_call(c, 0x1040d030u);
    }
    s3_verify_return(c, 0x10410c9du);
    s3_instruction(c, 0x10410c9du, 3u, 0x8c483ull, 0x0ull);
    {   /* 10410c9d ADD ESP,0x8 */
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
    s3_instruction(c, 0x10410ca0u, 2u, 0x6aull, 0x0ull);
    {   /* 10410ca0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410ca2u, 2u, 0x6aull, 0x0ull);
    {   /* 10410ca2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410ca4u, 5u, 0x1067d8e8ull, 0x0ull);
    {   /* 10410ca4 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410ca9u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10410ca9u);
    c->eip = 0x10410ca4u; recomp_jump(c, 0x10410ca9u); return;
}
void fn_10410d6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10410d6eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10410d6e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10410d71u, 1u, 0x50ull, 0x0ull);
    {   /* 10410d71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410d72u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10410d72 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410d75u, 1u, 0x51ull, 0x0ull);
    {   /* 10410d75 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410d76u, 5u, 0xffffc305e8ull, 0x0ull);
    {   /* 10410d76 CALL 0x1040d080 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410d7bu);
        recomp_call(c, 0x1040d080u);
    }
    s3_verify_return(c, 0x10410d7bu);
    s3_instruction(c, 0x10410d7bu, 3u, 0x8c483ull, 0x0ull);
    {   /* 10410d7b ADD ESP,0x8 */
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
    s3_instruction(c, 0x10410d7eu, 2u, 0x6aull, 0x0ull);
    {   /* 10410d7e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410d80u, 2u, 0x6aull, 0x0ull);
    {   /* 10410d80 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410d82u, 5u, 0x1066fae8ull, 0x0ull);
    {   /* 10410d82 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410d87u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10410d87u);
    c->eip = 0x10410d82u; recomp_jump(c, 0x10410d87u); return;
}
void fn_10410f8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10410f8fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10410f8f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10410f92u, 1u, 0x51ull, 0x0ull);
    {   /* 10410f92 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410f93u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 10410f93 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10410f96u, 1u, 0x52ull, 0x0ull);
    {   /* 10410f96 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410f97u, 5u, 0xffffc094e8ull, 0x0ull);
    {   /* 10410f97 CALL 0x1040d030 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410f9cu);
        recomp_call(c, 0x1040d030u);
    }
    s3_verify_return(c, 0x10410f9cu);
    s3_instruction(c, 0x10410f9cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 10410f9c ADD ESP,0x8 */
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
    s3_instruction(c, 0x10410f9fu, 2u, 0x6aull, 0x0ull);
    {   /* 10410f9f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410fa1u, 2u, 0x6aull, 0x0ull);
    {   /* 10410fa1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410fa3u, 5u, 0x1064d9e8ull, 0x0ull);
    {   /* 10410fa3 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410fa8u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10410fa8u);
    c->eip = 0x10410fa3u; recomp_jump(c, 0x10410fa8u); return;
}
void fn_1041164a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041164au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1041164a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1041164du, 1u, 0x51ull, 0x0ull);
    {   /* 1041164d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041164eu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1041164e MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10411651u, 1u, 0x52ull, 0x0ull);
    {   /* 10411651 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411652u, 5u, 0xffffba49e8ull, 0x0ull);
    {   /* 10411652 CALL 0x1040d0a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411657u);
        recomp_call(c, 0x1040d0a0u);
    }
    s3_verify_return(c, 0x10411657u);
    s3_instruction(c, 0x10411657u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10411657 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1041165au, 2u, 0x6aull, 0x0ull);
    {   /* 1041165a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041165cu, 2u, 0x6aull, 0x0ull);
    {   /* 1041165c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041165eu, 5u, 0x105e1ee8ull, 0x0ull);
    {   /* 1041165e CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411663u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10411663u);
    c->eip = 0x1041165eu; recomp_jump(c, 0x10411663u); return;
}
void fn_104118bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104118bfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104118bf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104118c2u, 1u, 0x51ull, 0x0ull);
    {   /* 104118c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104118c3u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 104118c3 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104118c6u, 1u, 0x52ull, 0x0ull);
    {   /* 104118c6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104118c7u, 5u, 0xffffb764e8ull, 0x0ull);
    {   /* 104118c7 CALL 0x1040d030 */
        c->r[4] -= 4; wr32(c->r[4], 0x104118ccu);
        recomp_call(c, 0x1040d030u);
    }
    s3_verify_return(c, 0x104118ccu);
    s3_instruction(c, 0x104118ccu, 3u, 0x8c483ull, 0x0ull);
    {   /* 104118cc ADD ESP,0x8 */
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
    s3_instruction(c, 0x104118cfu, 2u, 0x6aull, 0x0ull);
    {   /* 104118cf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104118d1u, 2u, 0x6aull, 0x0ull);
    {   /* 104118d1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104118d3u, 5u, 0x105ba9e8ull, 0x0ull);
    {   /* 104118d3 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104118d8u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104118d8u);
    c->eip = 0x104118d3u; recomp_jump(c, 0x104118d8u); return;
}
void fn_104119aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104119aau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104119aa MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104119adu, 1u, 0x51ull, 0x0ull);
    {   /* 104119ad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104119aeu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 104119ae MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104119b1u, 1u, 0x52ull, 0x0ull);
    {   /* 104119b1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104119b2u, 5u, 0xffffb6c9e8ull, 0x0ull);
    {   /* 104119b2 CALL 0x1040d080 */
        c->r[4] -= 4; wr32(c->r[4], 0x104119b7u);
        recomp_call(c, 0x1040d080u);
    }
    s3_verify_return(c, 0x104119b7u);
    s3_instruction(c, 0x104119b7u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104119b7 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104119bau, 2u, 0x6aull, 0x0ull);
    {   /* 104119ba PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104119bcu, 2u, 0x6aull, 0x0ull);
    {   /* 104119bc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104119beu, 5u, 0x105abee8ull, 0x0ull);
    {   /* 104119be CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104119c3u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104119c3u);
    c->eip = 0x104119beu; recomp_jump(c, 0x104119c3u); return;
}
void fn_10411b8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411b8du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10411b8d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411b90u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10411b90 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10411b92u, 1u, 0x51ull, 0x0ull);
    {   /* 10411b92 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411b93u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 10411b93 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10411b96u, 1u, 0x52ull, 0x0ull);
    {   /* 10411b96 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411b97u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10411b97 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10411b9au, 3u, 0x8c183ull, 0x0ull);
    {   /* 10411b9a ADD ECX,0x8 */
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
    s3_instruction(c, 0x10411b9du, 5u, 0xffff98dee8ull, 0x0ull);
    {   /* 10411b9d CALL 0x1040b480 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411ba2u);
        recomp_call(c, 0x1040b480u);
    }
    s3_verify_return(c, 0x10411ba2u);
    s3_instruction(c, 0x10411ba2u, 2u, 0x6aull, 0x0ull);
    {   /* 10411ba2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411ba4u, 2u, 0x6aull, 0x0ull);
    {   /* 10411ba4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411ba6u, 5u, 0x1058d6e8ull, 0x0ull);
    {   /* 10411ba6 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411babu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10411babu);
    c->eip = 0x10411ba6u; recomp_jump(c, 0x10411babu); return;
}
void fn_10424689(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10424689u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10424689 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1042468cu, 6u, 0x1057e0e801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1057e0e8u));  /* 1042468c MOV dword ptr [ECX],0x1057e0e8 */
    s3_instruction(c, 0x10424692u, 5u, 0x10424698b8ull, 0x0ull);
    c->r[0] = 0x10424698u;  /* 10424692 MOV EAX,0x10424698 */
    s3_instruction(c, 0x10424697u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10424697 RET */
}
void fn_10424889(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10424889u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10424889 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1042488cu, 6u, 0x1057e0ec01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1057e0ecu));  /* 1042488c MOV dword ptr [ECX],0x1057e0ec */
    s3_instruction(c, 0x10424892u, 5u, 0x10424898b8ull, 0x0ull);
    c->r[0] = 0x10424898u;  /* 10424892 MOV EAX,0x10424898 */
    s3_instruction(c, 0x10424897u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10424897 RET */
}
void fn_10424b49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10424b49u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10424b49 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10424b4cu, 6u, 0x1057e0f001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1057e0f0u));  /* 10424b4c MOV dword ptr [ECX],0x1057e0f0 */
    s3_instruction(c, 0x10424b52u, 5u, 0x10424b58b8ull, 0x0ull);
    c->r[0] = 0x10424b58u;  /* 10424b52 MOV EAX,0x10424b58 */
    s3_instruction(c, 0x10424b57u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10424b57 RET */
}
void fn_10426459(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10426459u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10426459 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1042645cu, 1u, 0x52ull, 0x0ull);
    {   /* 1042645c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042645du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1042645d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426460u, 1u, 0x50ull, 0x0ull);
    {   /* 10426460 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426461u, 5u, 0x14fae8ull, 0x0ull);
    {   /* 10426461 CALL 0x10427960 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426466u);
        recomp_call(c, 0x10427960u);
    }
    s3_verify_return(c, 0x10426466u);
    s3_instruction(c, 0x10426466u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10426466 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10426469u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10426469 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042646cu, 1u, 0x51ull, 0x0ull);
    {   /* 1042646c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042646du, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1042646d MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426470u, 1u, 0x52ull, 0x0ull);
    {   /* 10426470 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426471u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10426471 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10426474u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10426474 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10426477u, 5u, 0xffffee34e8ull, 0x0ull);
    {   /* 10426477 CALL 0x104252b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042647cu);
        recomp_call(c, 0x104252b0u);
    }
    s3_verify_return(c, 0x1042647cu);
    s3_instruction(c, 0x1042647cu, 2u, 0x6aull, 0x0ull);
    {   /* 1042647c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042647eu, 2u, 0x6aull, 0x0ull);
    {   /* 1042647e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426480u, 5u, 0xf0ffce8ull, 0x0ull);
    {   /* 10426480 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426485u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10426485u);
    c->eip = 0x10426480u; recomp_jump(c, 0x10426485u); return;
}
void fn_104265e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104265e6u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 104265e6 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104265e9u, 1u, 0x52ull, 0x0ull);
    {   /* 104265e9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104265eau, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 104265ea MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104265edu, 1u, 0x50ull, 0x0ull);
    {   /* 104265ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104265eeu, 5u, 0x2f5de8ull, 0x0ull);
    {   /* 104265ee CALL 0x10429550 */
        c->r[4] -= 4; wr32(c->r[4], 0x104265f3u);
        recomp_call(c, 0x10429550u);
    }
    s3_verify_return(c, 0x104265f3u);
    s3_instruction(c, 0x104265f3u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104265f3 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104265f6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104265f6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104265f9u, 1u, 0x51ull, 0x0ull);
    {   /* 104265f9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104265fau, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 104265fa MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104265fdu, 1u, 0x52ull, 0x0ull);
    {   /* 104265fd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104265feu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104265fe MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10426601u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10426601 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10426604u, 5u, 0xfffff4c7e8ull, 0x0ull);
    {   /* 10426604 CALL 0x10425ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426609u);
        recomp_call(c, 0x10425ad0u);
    }
    s3_verify_return(c, 0x10426609u);
    s3_instruction(c, 0x10426609u, 2u, 0x6aull, 0x0ull);
    {   /* 10426609 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042660bu, 2u, 0x6aull, 0x0ull);
    {   /* 1042660b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042660du, 5u, 0xf0e6fe8ull, 0x0ull);
    {   /* 1042660d CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426612u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10426612u);
    c->eip = 0x1042660du; recomp_jump(c, 0x10426612u); return;
}
void fn_104267c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104267c9u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 104267c9 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104267ccu, 1u, 0x52ull, 0x0ull);
    {   /* 104267cc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104267cdu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 104267cd MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104267d0u, 1u, 0x50ull, 0x0ull);
    {   /* 104267d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104267d1u, 5u, 0x11dae8ull, 0x0ull);
    {   /* 104267d1 CALL 0x104279b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104267d6u);
        recomp_call(c, 0x104279b0u);
    }
    s3_verify_return(c, 0x104267d6u);
    s3_instruction(c, 0x104267d6u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104267d6 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104267d9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104267d9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104267dcu, 1u, 0x51ull, 0x0ull);
    {   /* 104267dc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104267ddu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 104267dd MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104267e0u, 1u, 0x52ull, 0x0ull);
    {   /* 104267e0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104267e1u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104267e1 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104267e4u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104267e4 ADD ECX,0x8 */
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
    s3_instruction(c, 0x104267e7u, 5u, 0xffffeb84e8ull, 0x0ull);
    {   /* 104267e7 CALL 0x10425370 */
        c->r[4] -= 4; wr32(c->r[4], 0x104267ecu);
        recomp_call(c, 0x10425370u);
    }
    s3_verify_return(c, 0x104267ecu);
    s3_instruction(c, 0x104267ecu, 2u, 0x6aull, 0x0ull);
    {   /* 104267ec PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104267eeu, 2u, 0x6aull, 0x0ull);
    {   /* 104267ee PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104267f0u, 5u, 0xf0c8ce8ull, 0x0ull);
    {   /* 104267f0 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104267f5u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104267f5u);
    c->eip = 0x104267f0u; recomp_jump(c, 0x104267f5u); return;
}
void fn_10426959(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10426959u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10426959 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1042695cu, 1u, 0x52ull, 0x0ull);
    {   /* 1042695c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042695du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1042695d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426960u, 1u, 0x50ull, 0x0ull);
    {   /* 10426960 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426961u, 5u, 0x109ae8ull, 0x0ull);
    {   /* 10426961 CALL 0x10427a00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426966u);
        recomp_call(c, 0x10427a00u);
    }
    s3_verify_return(c, 0x10426966u);
    s3_instruction(c, 0x10426966u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10426966 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10426969u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10426969 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042696cu, 1u, 0x51ull, 0x0ull);
    {   /* 1042696c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042696du, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1042696d MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426970u, 1u, 0x52ull, 0x0ull);
    {   /* 10426970 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426971u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10426971 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10426974u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10426974 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10426977u, 5u, 0xffffeac4e8ull, 0x0ull);
    {   /* 10426977 CALL 0x10425440 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042697cu);
        recomp_call(c, 0x10425440u);
    }
    s3_verify_return(c, 0x1042697cu);
    s3_instruction(c, 0x1042697cu, 2u, 0x6aull, 0x0ull);
    {   /* 1042697c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042697eu, 2u, 0x6aull, 0x0ull);
    {   /* 1042697e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426980u, 5u, 0xf0afce8ull, 0x0ull);
    {   /* 10426980 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426985u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10426985u);
    c->eip = 0x10426980u; recomp_jump(c, 0x10426985u); return;
}
void fn_10426c36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10426c36u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10426c36 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10426c39u, 1u, 0x52ull, 0x0ull);
    {   /* 10426c39 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426c3au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10426c3a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426c3du, 1u, 0x50ull, 0x0ull);
    {   /* 10426c3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426c3eu, 5u, 0xf4de8ull, 0x0ull);
    {   /* 10426c3e CALL 0x10427b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426c43u);
        recomp_call(c, 0x10427b90u);
    }
    s3_verify_return(c, 0x10426c43u);
    s3_instruction(c, 0x10426c43u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10426c43 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10426c46u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10426c46 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10426c49u, 1u, 0x51ull, 0x0ull);
    {   /* 10426c49 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426c4au, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10426c4a MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426c4du, 1u, 0x52ull, 0x0ull);
    {   /* 10426c4d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426c4eu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10426c4e MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10426c51u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10426c51 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10426c54u, 5u, 0xffffec17e8ull, 0x0ull);
    {   /* 10426c54 CALL 0x10425870 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426c59u);
        recomp_call(c, 0x10425870u);
    }
    s3_verify_return(c, 0x10426c59u);
    s3_instruction(c, 0x10426c59u, 2u, 0x6aull, 0x0ull);
    {   /* 10426c59 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426c5bu, 2u, 0x6aull, 0x0ull);
    {   /* 10426c5b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426c5du, 5u, 0xf081fe8ull, 0x0ull);
    {   /* 10426c5d CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426c62u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10426c62u);
    c->eip = 0x10426c5du; recomp_jump(c, 0x10426c62u); return;
}
void fn_10426f29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10426f29u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10426f29 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10426f2cu, 1u, 0x52ull, 0x0ull);
    {   /* 10426f2c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426f2du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10426f2d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426f30u, 1u, 0x50ull, 0x0ull);
    {   /* 10426f30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426f31u, 5u, 0xb1ae8ull, 0x0ull);
    {   /* 10426f31 CALL 0x10427a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426f36u);
        recomp_call(c, 0x10427a50u);
    }
    s3_verify_return(c, 0x10426f36u);
    s3_instruction(c, 0x10426f36u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10426f36 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10426f39u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10426f39 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10426f3cu, 1u, 0x51ull, 0x0ull);
    {   /* 10426f3c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426f3du, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10426f3d MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10426f40u, 1u, 0x52ull, 0x0ull);
    {   /* 10426f40 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426f41u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10426f41 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10426f44u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10426f44 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10426f47u, 5u, 0xffffe5e4e8ull, 0x0ull);
    {   /* 10426f47 CALL 0x10425530 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426f4cu);
        recomp_call(c, 0x10425530u);
    }
    s3_verify_return(c, 0x10426f4cu);
    s3_instruction(c, 0x10426f4cu, 2u, 0x6aull, 0x0ull);
    {   /* 10426f4c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426f4eu, 2u, 0x6aull, 0x0ull);
    {   /* 10426f4e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10426f50u, 5u, 0xf052ce8ull, 0x0ull);
    {   /* 10426f50 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10426f55u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10426f55u);
    c->eip = 0x10426f50u; recomp_jump(c, 0x10426f55u); return;
}
void fn_104270b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104270b9u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 104270b9 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104270bcu, 1u, 0x52ull, 0x0ull);
    {   /* 104270bc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104270bdu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 104270bd MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104270c0u, 1u, 0x50ull, 0x0ull);
    {   /* 104270c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104270c1u, 5u, 0x9dae8ull, 0x0ull);
    {   /* 104270c1 CALL 0x10427aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104270c6u);
        recomp_call(c, 0x10427aa0u);
    }
    s3_verify_return(c, 0x104270c6u);
    s3_instruction(c, 0x104270c6u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104270c6 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104270c9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104270c9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104270ccu, 1u, 0x51ull, 0x0ull);
    {   /* 104270cc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104270cdu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 104270cd MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104270d0u, 1u, 0x52ull, 0x0ull);
    {   /* 104270d0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104270d1u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104270d1 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104270d4u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104270d4 ADD ECX,0x8 */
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
    s3_instruction(c, 0x104270d7u, 5u, 0xffffe514e8ull, 0x0ull);
    {   /* 104270d7 CALL 0x104255f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104270dcu);
        recomp_call(c, 0x104255f0u);
    }
    s3_verify_return(c, 0x104270dcu);
    s3_instruction(c, 0x104270dcu, 2u, 0x6aull, 0x0ull);
    {   /* 104270dc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104270deu, 2u, 0x6aull, 0x0ull);
    {   /* 104270de PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104270e0u, 5u, 0xf039ce8ull, 0x0ull);
    {   /* 104270e0 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104270e5u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104270e5u);
    c->eip = 0x104270e0u; recomp_jump(c, 0x104270e5u); return;
}
void fn_10427249(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10427249u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10427249 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1042724cu, 1u, 0x52ull, 0x0ull);
    {   /* 1042724c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042724du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1042724d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10427250u, 1u, 0x50ull, 0x0ull);
    {   /* 10427250 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427251u, 5u, 0x89ae8ull, 0x0ull);
    {   /* 10427251 CALL 0x10427af0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10427256u);
        recomp_call(c, 0x10427af0u);
    }
    s3_verify_return(c, 0x10427256u);
    s3_instruction(c, 0x10427256u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10427256 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10427259u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10427259 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042725cu, 1u, 0x51ull, 0x0ull);
    {   /* 1042725c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042725du, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1042725d MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10427260u, 1u, 0x52ull, 0x0ull);
    {   /* 10427260 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427261u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10427261 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10427264u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10427264 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10427267u, 5u, 0xffffe454e8ull, 0x0ull);
    {   /* 10427267 CALL 0x104256c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042726cu);
        recomp_call(c, 0x104256c0u);
    }
    s3_verify_return(c, 0x1042726cu);
    s3_instruction(c, 0x1042726cu, 2u, 0x6aull, 0x0ull);
    {   /* 1042726c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042726eu, 2u, 0x6aull, 0x0ull);
    {   /* 1042726e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427270u, 5u, 0xf020ce8ull, 0x0ull);
    {   /* 10427270 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10427275u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10427275u);
    c->eip = 0x10427270u; recomp_jump(c, 0x10427275u); return;
}
void fn_104273d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104273d9u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 104273d9 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104273dcu, 1u, 0x52ull, 0x0ull);
    {   /* 104273dc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104273ddu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 104273dd MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104273e0u, 1u, 0x50ull, 0x0ull);
    {   /* 104273e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104273e1u, 5u, 0x75ae8ull, 0x0ull);
    {   /* 104273e1 CALL 0x10427b40 */
        c->r[4] -= 4; wr32(c->r[4], 0x104273e6u);
        recomp_call(c, 0x10427b40u);
    }
    s3_verify_return(c, 0x104273e6u);
    s3_instruction(c, 0x104273e6u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104273e6 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104273e9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104273e9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104273ecu, 1u, 0x51ull, 0x0ull);
    {   /* 104273ec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104273edu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 104273ed MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104273f0u, 1u, 0x52ull, 0x0ull);
    {   /* 104273f0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104273f1u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104273f1 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104273f4u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104273f4 ADD ECX,0x8 */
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
    s3_instruction(c, 0x104273f7u, 5u, 0xffffe3b4e8ull, 0x0ull);
    {   /* 104273f7 CALL 0x104257b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104273fcu);
        recomp_call(c, 0x104257b0u);
    }
    s3_verify_return(c, 0x104273fcu);
    s3_instruction(c, 0x104273fcu, 2u, 0x6aull, 0x0ull);
    {   /* 104273fc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104273feu, 2u, 0x6aull, 0x0ull);
    {   /* 104273fe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10427400u, 5u, 0xf007ce8ull, 0x0ull);
    {   /* 10427400 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10427405u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10427405u);
    c->eip = 0x10427400u; recomp_jump(c, 0x10427405u); return;
}
void fn_1042979d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042979du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042979d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104297a0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104297a0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104297a2u, 1u, 0x51ull, 0x0ull);
    {   /* 104297a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104297a3u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 104297a3 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104297a6u, 1u, 0x52ull, 0x0ull);
    {   /* 104297a6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104297a7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104297a7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104297aau, 3u, 0x8c183ull, 0x0ull);
    {   /* 104297aa ADD ECX,0x8 */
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
    s3_instruction(c, 0x104297adu, 5u, 0xffffbc8ee8ull, 0x0ull);
    {   /* 104297ad CALL 0x10425440 */
        c->r[4] -= 4; wr32(c->r[4], 0x104297b2u);
        recomp_call(c, 0x10425440u);
    }
    s3_verify_return(c, 0x104297b2u);
    s3_instruction(c, 0x104297b2u, 2u, 0x6aull, 0x0ull);
    {   /* 104297b2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104297b4u, 2u, 0x6aull, 0x0ull);
    {   /* 104297b4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104297b6u, 5u, 0xedcc6e8ull, 0x0ull);
    {   /* 104297b6 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104297bbu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104297bbu);
    c->eip = 0x104297b6u; recomp_jump(c, 0x104297bbu); return;
}
void fn_104298cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104298cdu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104298cd MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104298d0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104298d0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104298d2u, 1u, 0x51ull, 0x0ull);
    {   /* 104298d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104298d3u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 104298d3 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104298d6u, 1u, 0x52ull, 0x0ull);
    {   /* 104298d6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104298d7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104298d7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104298dau, 3u, 0x8c183ull, 0x0ull);
    {   /* 104298da ADD ECX,0x8 */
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
    s3_instruction(c, 0x104298ddu, 5u, 0xffffbf8ee8ull, 0x0ull);
    {   /* 104298dd CALL 0x10425870 */
        c->r[4] -= 4; wr32(c->r[4], 0x104298e2u);
        recomp_call(c, 0x10425870u);
    }
    s3_verify_return(c, 0x104298e2u);
    s3_instruction(c, 0x104298e2u, 2u, 0x6aull, 0x0ull);
    {   /* 104298e2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104298e4u, 2u, 0x6aull, 0x0ull);
    {   /* 104298e4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104298e6u, 5u, 0xedb96e8ull, 0x0ull);
    {   /* 104298e6 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104298ebu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104298ebu);
    c->eip = 0x104298e6u; recomp_jump(c, 0x104298ebu); return;
}
void fn_10429c4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10429c4fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10429c4f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10429c52u, 1u, 0x51ull, 0x0ull);
    {   /* 10429c52 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429c53u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 10429c53 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10429c56u, 1u, 0x52ull, 0x0ull);
    {   /* 10429c56 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429c57u, 5u, 0xffffdda4e8ull, 0x0ull);
    {   /* 10429c57 CALL 0x10427a00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429c5cu);
        recomp_call(c, 0x10427a00u);
    }
    s3_verify_return(c, 0x10429c5cu);
    s3_instruction(c, 0x10429c5cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 10429c5c ADD ESP,0x8 */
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
    s3_instruction(c, 0x10429c5fu, 2u, 0x6aull, 0x0ull);
    {   /* 10429c5f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429c61u, 2u, 0x6aull, 0x0ull);
    {   /* 10429c61 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429c63u, 5u, 0xed819e8ull, 0x0ull);
    {   /* 10429c63 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429c68u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10429c68u);
    c->eip = 0x10429c63u; recomp_jump(c, 0x10429c68u); return;
}
void fn_10429dbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10429dbfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10429dbf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10429dc2u, 1u, 0x51ull, 0x0ull);
    {   /* 10429dc2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429dc3u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 10429dc3 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10429dc6u, 1u, 0x52ull, 0x0ull);
    {   /* 10429dc6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429dc7u, 5u, 0xffffdd24e8ull, 0x0ull);
    {   /* 10429dc7 CALL 0x10427af0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429dccu);
        recomp_call(c, 0x10427af0u);
    }
    s3_verify_return(c, 0x10429dccu);
    s3_instruction(c, 0x10429dccu, 3u, 0x8c483ull, 0x0ull);
    {   /* 10429dcc ADD ESP,0x8 */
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
    s3_instruction(c, 0x10429dcfu, 2u, 0x6aull, 0x0ull);
    {   /* 10429dcf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429dd1u, 2u, 0x6aull, 0x0ull);
    {   /* 10429dd1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429dd3u, 5u, 0xed6a9e8ull, 0x0ull);
    {   /* 10429dd3 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429dd8u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10429dd8u);
    c->eip = 0x10429dd3u; recomp_jump(c, 0x10429dd8u); return;
}
void fn_10429f2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10429f2au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10429f2a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10429f2du, 1u, 0x51ull, 0x0ull);
    {   /* 10429f2d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429f2eu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 10429f2e MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10429f31u, 1u, 0x52ull, 0x0ull);
    {   /* 10429f31 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429f32u, 5u, 0xfffff619e8ull, 0x0ull);
    {   /* 10429f32 CALL 0x10429550 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429f37u);
        recomp_call(c, 0x10429550u);
    }
    s3_verify_return(c, 0x10429f37u);
    s3_instruction(c, 0x10429f37u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10429f37 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10429f3au, 2u, 0x6aull, 0x0ull);
    {   /* 10429f3a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429f3cu, 2u, 0x6aull, 0x0ull);
    {   /* 10429f3c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10429f3eu, 5u, 0xed53ee8ull, 0x0ull);
    {   /* 10429f3e CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10429f43u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10429f43u);
    c->eip = 0x10429f3eu; recomp_jump(c, 0x10429f43u); return;
}
void fn_1042b0d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042b0d0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1042b0d0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042b0d3u, 1u, 0x50ull, 0x0ull);
    {   /* 1042b0d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b0d4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042b0d4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042b0d7u, 1u, 0x51ull, 0x0ull);
    {   /* 1042b0d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b0d8u, 5u, 0xffffc883e8ull, 0x0ull);
    {   /* 1042b0d8 CALL 0x10427960 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042b0ddu);
        recomp_call(c, 0x10427960u);
    }
    s3_verify_return(c, 0x1042b0ddu);
    s3_instruction(c, 0x1042b0ddu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042b0dd ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042b0e0u, 2u, 0x6aull, 0x0ull);
    {   /* 1042b0e0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b0e2u, 2u, 0x6aull, 0x0ull);
    {   /* 1042b0e2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b0e4u, 5u, 0xec398e8ull, 0x0ull);
    {   /* 1042b0e4 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042b0e9u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1042b0e9u);
    c->eip = 0x1042b0e4u; recomp_jump(c, 0x1042b0e9u); return;
}
void fn_1042b1be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042b1beu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1042b1be MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042b1c1u, 1u, 0x50ull, 0x0ull);
    {   /* 1042b1c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b1c2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042b1c2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042b1c5u, 1u, 0x51ull, 0x0ull);
    {   /* 1042b1c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b1c6u, 5u, 0xffffe385e8ull, 0x0ull);
    {   /* 1042b1c6 CALL 0x10429550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042b1cbu);
        recomp_call(c, 0x10429550u);
    }
    s3_verify_return(c, 0x1042b1cbu);
    s3_instruction(c, 0x1042b1cbu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042b1cb ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042b1ceu, 2u, 0x6aull, 0x0ull);
    {   /* 1042b1ce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b1d0u, 2u, 0x6aull, 0x0ull);
    {   /* 1042b1d0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b1d2u, 5u, 0xec2aae8ull, 0x0ull);
    {   /* 1042b1d2 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042b1d7u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1042b1d7u);
    c->eip = 0x1042b1d2u; recomp_jump(c, 0x1042b1d7u); return;
}
void fn_1042b3f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042b3f0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1042b3f0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042b3f3u, 1u, 0x50ull, 0x0ull);
    {   /* 1042b3f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b3f4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042b3f4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042b3f7u, 1u, 0x51ull, 0x0ull);
    {   /* 1042b3f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b3f8u, 5u, 0xffffc5b3e8ull, 0x0ull);
    {   /* 1042b3f8 CALL 0x104279b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042b3fdu);
        recomp_call(c, 0x104279b0u);
    }
    s3_verify_return(c, 0x1042b3fdu);
    s3_instruction(c, 0x1042b3fdu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042b3fd ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042b400u, 2u, 0x6aull, 0x0ull);
    {   /* 1042b400 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b402u, 2u, 0x6aull, 0x0ull);
    {   /* 1042b402 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b404u, 5u, 0xec078e8ull, 0x0ull);
    {   /* 1042b404 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042b409u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1042b409u);
    c->eip = 0x1042b404u; recomp_jump(c, 0x1042b409u); return;
}
void fn_1042b4d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042b4d0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1042b4d0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042b4d3u, 1u, 0x50ull, 0x0ull);
    {   /* 1042b4d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b4d4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042b4d4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042b4d7u, 1u, 0x51ull, 0x0ull);
    {   /* 1042b4d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b4d8u, 5u, 0xffffc523e8ull, 0x0ull);
    {   /* 1042b4d8 CALL 0x10427a00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042b4ddu);
        recomp_call(c, 0x10427a00u);
    }
    s3_verify_return(c, 0x1042b4ddu);
    s3_instruction(c, 0x1042b4ddu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042b4dd ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042b4e0u, 2u, 0x6aull, 0x0ull);
    {   /* 1042b4e0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b4e2u, 2u, 0x6aull, 0x0ull);
    {   /* 1042b4e2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b4e4u, 5u, 0xebf98e8ull, 0x0ull);
    {   /* 1042b4e4 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042b4e9u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1042b4e9u);
    c->eip = 0x1042b4e4u; recomp_jump(c, 0x1042b4e9u); return;
}
void fn_1042b63e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042b63eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1042b63e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042b641u, 1u, 0x50ull, 0x0ull);
    {   /* 1042b641 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b642u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042b642 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042b645u, 1u, 0x51ull, 0x0ull);
    {   /* 1042b645 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b646u, 5u, 0xffffc545e8ull, 0x0ull);
    {   /* 1042b646 CALL 0x10427b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042b64bu);
        recomp_call(c, 0x10427b90u);
    }
    s3_verify_return(c, 0x1042b64bu);
    s3_instruction(c, 0x1042b64bu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042b64b ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042b64eu, 2u, 0x6aull, 0x0ull);
    {   /* 1042b64e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b650u, 2u, 0x6aull, 0x0ull);
    {   /* 1042b650 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b652u, 5u, 0xebe2ae8ull, 0x0ull);
    {   /* 1042b652 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042b657u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1042b657u);
    c->eip = 0x1042b652u; recomp_jump(c, 0x1042b657u); return;
}
void fn_1042b76a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042b76au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1042b76a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042b76du, 1u, 0x51ull, 0x0ull);
    {   /* 1042b76d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b76eu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042b76e MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042b771u, 1u, 0x52ull, 0x0ull);
    {   /* 1042b771 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b772u, 5u, 0xffffc419e8ull, 0x0ull);
    {   /* 1042b772 CALL 0x10427b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042b777u);
        recomp_call(c, 0x10427b90u);
    }
    s3_verify_return(c, 0x1042b777u);
    s3_instruction(c, 0x1042b777u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042b777 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042b77au, 2u, 0x6aull, 0x0ull);
    {   /* 1042b77a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b77cu, 2u, 0x6aull, 0x0ull);
    {   /* 1042b77c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b77eu, 5u, 0xebcfee8ull, 0x0ull);
    {   /* 1042b77e CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042b783u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1042b783u);
    c->eip = 0x1042b77eu; recomp_jump(c, 0x1042b783u); return;
}
void fn_1042b960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042b960u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1042b960 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042b963u, 1u, 0x50ull, 0x0ull);
    {   /* 1042b963 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b964u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042b964 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042b967u, 1u, 0x51ull, 0x0ull);
    {   /* 1042b967 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b968u, 5u, 0xffffc0e3e8ull, 0x0ull);
    {   /* 1042b968 CALL 0x10427a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042b96du);
        recomp_call(c, 0x10427a50u);
    }
    s3_verify_return(c, 0x1042b96du);
    s3_instruction(c, 0x1042b96du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042b96d ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042b970u, 2u, 0x6aull, 0x0ull);
    {   /* 1042b970 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b972u, 2u, 0x6aull, 0x0ull);
    {   /* 1042b972 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b974u, 5u, 0xebb08e8ull, 0x0ull);
    {   /* 1042b974 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042b979u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1042b979u);
    c->eip = 0x1042b974u; recomp_jump(c, 0x1042b979u); return;
}
void fn_1042ba3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042ba3bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1042ba3b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042ba3eu, 1u, 0x50ull, 0x0ull);
    {   /* 1042ba3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042ba3fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042ba3f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042ba42u, 1u, 0x51ull, 0x0ull);
    {   /* 1042ba42 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042ba43u, 5u, 0xffffc058e8ull, 0x0ull);
    {   /* 1042ba43 CALL 0x10427aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042ba48u);
        recomp_call(c, 0x10427aa0u);
    }
    s3_verify_return(c, 0x1042ba48u);
    s3_instruction(c, 0x1042ba48u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042ba48 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042ba4bu, 2u, 0x6aull, 0x0ull);
    {   /* 1042ba4b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042ba4du, 2u, 0x6aull, 0x0ull);
    {   /* 1042ba4d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042ba4fu, 5u, 0xeba2de8ull, 0x0ull);
    {   /* 1042ba4f CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042ba54u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1042ba54u);
    c->eip = 0x1042ba4fu; recomp_jump(c, 0x1042ba54u); return;
}
void fn_1042bb10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042bb10u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1042bb10 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042bb13u, 1u, 0x50ull, 0x0ull);
    {   /* 1042bb13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bb14u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042bb14 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042bb17u, 1u, 0x51ull, 0x0ull);
    {   /* 1042bb17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bb18u, 5u, 0xffffbfd3e8ull, 0x0ull);
    {   /* 1042bb18 CALL 0x10427af0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042bb1du);
        recomp_call(c, 0x10427af0u);
    }
    s3_verify_return(c, 0x1042bb1du);
    s3_instruction(c, 0x1042bb1du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042bb1d ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042bb20u, 2u, 0x6aull, 0x0ull);
    {   /* 1042bb20 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bb22u, 2u, 0x6aull, 0x0ull);
    {   /* 1042bb22 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bb24u, 5u, 0xeb958e8ull, 0x0ull);
    {   /* 1042bb24 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042bb29u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1042bb29u);
    c->eip = 0x1042bb24u; recomp_jump(c, 0x1042bb29u); return;
}
void fn_1042bbf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042bbf0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1042bbf0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042bbf3u, 1u, 0x50ull, 0x0ull);
    {   /* 1042bbf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bbf4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042bbf4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042bbf7u, 1u, 0x51ull, 0x0ull);
    {   /* 1042bbf7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bbf8u, 5u, 0xffffbf43e8ull, 0x0ull);
    {   /* 1042bbf8 CALL 0x10427b40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042bbfdu);
        recomp_call(c, 0x10427b40u);
    }
    s3_verify_return(c, 0x1042bbfdu);
    s3_instruction(c, 0x1042bbfdu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042bbfd ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042bc00u, 2u, 0x6aull, 0x0ull);
    {   /* 1042bc00 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bc02u, 2u, 0x6aull, 0x0ull);
    {   /* 1042bc02 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bc04u, 5u, 0xeb878e8ull, 0x0ull);
    {   /* 1042bc04 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042bc09u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1042bc09u);
    c->eip = 0x1042bc04u; recomp_jump(c, 0x1042bc09u); return;
}
void fn_1042c81f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042c81fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1042c81f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042c822u, 1u, 0x51ull, 0x0ull);
    {   /* 1042c822 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c823u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042c823 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042c826u, 1u, 0x52ull, 0x0ull);
    {   /* 1042c826 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c827u, 5u, 0xffffb134e8ull, 0x0ull);
    {   /* 1042c827 CALL 0x10427960 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c82cu);
        recomp_call(c, 0x10427960u);
    }
    s3_verify_return(c, 0x1042c82cu);
    s3_instruction(c, 0x1042c82cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042c82c ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042c82fu, 2u, 0x6aull, 0x0ull);
    {   /* 1042c82f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c831u, 2u, 0x6aull, 0x0ull);
    {   /* 1042c831 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c833u, 5u, 0xeac49e8ull, 0x0ull);
    {   /* 1042c833 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c838u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1042c838u);
    c->eip = 0x1042c833u; recomp_jump(c, 0x1042c838u); return;
}
void fn_1042c9df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042c9dfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1042c9df MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042c9e2u, 1u, 0x51ull, 0x0ull);
    {   /* 1042c9e2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c9e3u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042c9e3 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042c9e6u, 1u, 0x52ull, 0x0ull);
    {   /* 1042c9e6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c9e7u, 5u, 0xffffafc4e8ull, 0x0ull);
    {   /* 1042c9e7 CALL 0x104279b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c9ecu);
        recomp_call(c, 0x104279b0u);
    }
    s3_verify_return(c, 0x1042c9ecu);
    s3_instruction(c, 0x1042c9ecu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042c9ec ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042c9efu, 2u, 0x6aull, 0x0ull);
    {   /* 1042c9ef PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c9f1u, 2u, 0x6aull, 0x0ull);
    {   /* 1042c9f1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c9f3u, 5u, 0xeaa89e8ull, 0x0ull);
    {   /* 1042c9f3 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c9f8u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1042c9f8u);
    c->eip = 0x1042c9f3u; recomp_jump(c, 0x1042c9f8u); return;
}
void fn_1042cacf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042cacfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1042cacf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042cad2u, 1u, 0x51ull, 0x0ull);
    {   /* 1042cad2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cad3u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042cad3 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042cad6u, 1u, 0x52ull, 0x0ull);
    {   /* 1042cad6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cad7u, 5u, 0xffffaf24e8ull, 0x0ull);
    {   /* 1042cad7 CALL 0x10427a00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042cadcu);
        recomp_call(c, 0x10427a00u);
    }
    s3_verify_return(c, 0x1042cadcu);
    s3_instruction(c, 0x1042cadcu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042cadc ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042cadfu, 2u, 0x6aull, 0x0ull);
    {   /* 1042cadf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cae1u, 2u, 0x6aull, 0x0ull);
    {   /* 1042cae1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cae3u, 5u, 0xea999e8ull, 0x0ull);
    {   /* 1042cae3 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042cae8u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1042cae8u);
    c->eip = 0x1042cae3u; recomp_jump(c, 0x1042cae8u); return;
}
void fn_1042cbba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042cbbau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1042cbba MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042cbbdu, 1u, 0x51ull, 0x0ull);
    {   /* 1042cbbd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cbbeu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042cbbe MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042cbc1u, 1u, 0x52ull, 0x0ull);
    {   /* 1042cbc1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cbc2u, 5u, 0xffffafc9e8ull, 0x0ull);
    {   /* 1042cbc2 CALL 0x10427b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042cbc7u);
        recomp_call(c, 0x10427b90u);
    }
    s3_verify_return(c, 0x1042cbc7u);
    s3_instruction(c, 0x1042cbc7u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042cbc7 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042cbcau, 2u, 0x6aull, 0x0ull);
    {   /* 1042cbca PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cbccu, 2u, 0x6aull, 0x0ull);
    {   /* 1042cbcc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cbceu, 5u, 0xea8aee8ull, 0x0ull);
    {   /* 1042cbce CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042cbd3u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1042cbd3u);
    c->eip = 0x1042cbceu; recomp_jump(c, 0x1042cbd3u); return;
}
void fn_1042cd1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042cd1du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042cd1d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042cd20u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1042cd20 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1042cd22u, 1u, 0x51ull, 0x0ull);
    {   /* 1042cd22 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cd23u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1042cd23 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042cd26u, 1u, 0x52ull, 0x0ull);
    {   /* 1042cd26 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cd27u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1042cd27 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1042cd2au, 3u, 0x8c183ull, 0x0ull);
    {   /* 1042cd2a ADD ECX,0x8 */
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
    s3_instruction(c, 0x1042cd2du, 5u, 0xffff870ee8ull, 0x0ull);
    {   /* 1042cd2d CALL 0x10425440 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042cd32u);
        recomp_call(c, 0x10425440u);
    }
    s3_verify_return(c, 0x1042cd32u);
    s3_instruction(c, 0x1042cd32u, 2u, 0x6aull, 0x0ull);
    {   /* 1042cd32 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cd34u, 2u, 0x6aull, 0x0ull);
    {   /* 1042cd34 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cd36u, 5u, 0xea746e8ull, 0x0ull);
    {   /* 1042cd36 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042cd3bu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1042cd3bu);
    c->eip = 0x1042cd36u; recomp_jump(c, 0x1042cd3bu); return;
}
void fn_1042ce5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042ce5fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1042ce5f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042ce62u, 1u, 0x51ull, 0x0ull);
    {   /* 1042ce62 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042ce63u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042ce63 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042ce66u, 1u, 0x52ull, 0x0ull);
    {   /* 1042ce66 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042ce67u, 5u, 0xffffabe4e8ull, 0x0ull);
    {   /* 1042ce67 CALL 0x10427a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042ce6cu);
        recomp_call(c, 0x10427a50u);
    }
    s3_verify_return(c, 0x1042ce6cu);
    s3_instruction(c, 0x1042ce6cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042ce6c ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042ce6fu, 2u, 0x6aull, 0x0ull);
    {   /* 1042ce6f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042ce71u, 2u, 0x6aull, 0x0ull);
    {   /* 1042ce71 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042ce73u, 5u, 0xea609e8ull, 0x0ull);
    {   /* 1042ce73 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042ce78u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1042ce78u);
    c->eip = 0x1042ce73u; recomp_jump(c, 0x1042ce78u); return;
}
void fn_1042cf9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042cf9au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1042cf9a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042cf9du, 1u, 0x51ull, 0x0ull);
    {   /* 1042cf9d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cf9eu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042cf9e MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042cfa1u, 1u, 0x52ull, 0x0ull);
    {   /* 1042cfa1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cfa2u, 5u, 0xffffaaf9e8ull, 0x0ull);
    {   /* 1042cfa2 CALL 0x10427aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042cfa7u);
        recomp_call(c, 0x10427aa0u);
    }
    s3_verify_return(c, 0x1042cfa7u);
    s3_instruction(c, 0x1042cfa7u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042cfa7 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042cfaau, 2u, 0x6aull, 0x0ull);
    {   /* 1042cfaa PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cfacu, 2u, 0x6aull, 0x0ull);
    {   /* 1042cfac PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042cfaeu, 5u, 0xea4cee8ull, 0x0ull);
    {   /* 1042cfae CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042cfb3u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1042cfb3u);
    c->eip = 0x1042cfaeu; recomp_jump(c, 0x1042cfb3u); return;
}
void fn_1042d10f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042d10fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1042d10f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042d112u, 1u, 0x51ull, 0x0ull);
    {   /* 1042d112 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d113u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042d113 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042d116u, 1u, 0x52ull, 0x0ull);
    {   /* 1042d116 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d117u, 5u, 0xffffa9d4e8ull, 0x0ull);
    {   /* 1042d117 CALL 0x10427af0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042d11cu);
        recomp_call(c, 0x10427af0u);
    }
    s3_verify_return(c, 0x1042d11cu);
    s3_instruction(c, 0x1042d11cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042d11c ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042d11fu, 2u, 0x6aull, 0x0ull);
    {   /* 1042d11f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d121u, 2u, 0x6aull, 0x0ull);
    {   /* 1042d121 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d123u, 5u, 0xea359e8ull, 0x0ull);
    {   /* 1042d123 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042d128u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1042d128u);
    c->eip = 0x1042d123u; recomp_jump(c, 0x1042d128u); return;
}
void fn_1042d1df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042d1dfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1042d1df MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042d1e2u, 1u, 0x51ull, 0x0ull);
    {   /* 1042d1e2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d1e3u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042d1e3 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042d1e6u, 1u, 0x52ull, 0x0ull);
    {   /* 1042d1e6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d1e7u, 5u, 0xffffa954e8ull, 0x0ull);
    {   /* 1042d1e7 CALL 0x10427b40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042d1ecu);
        recomp_call(c, 0x10427b40u);
    }
    s3_verify_return(c, 0x1042d1ecu);
    s3_instruction(c, 0x1042d1ecu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042d1ec ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042d1efu, 2u, 0x6aull, 0x0ull);
    {   /* 1042d1ef PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d1f1u, 2u, 0x6aull, 0x0ull);
    {   /* 1042d1f1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d1f3u, 5u, 0xea289e8ull, 0x0ull);
    {   /* 1042d1f3 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042d1f8u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1042d1f8u);
    c->eip = 0x1042d1f3u; recomp_jump(c, 0x1042d1f8u); return;
}
void fn_1042d986(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042d986u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1042d986 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1042d989u, 6u, 0x1057e0f401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1057e0f4u));  /* 1042d989 MOV dword ptr [ECX],0x1057e0f4 */
    s3_instruction(c, 0x1042d98fu, 5u, 0x1042d995b8ull, 0x0ull);
    c->r[0] = 0x1042d995u;  /* 1042d98f MOV EAX,0x1042d995 */
    s3_instruction(c, 0x1042d994u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042d994 RET */
}
void fn_1042dfac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042dfacu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1042dfac MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1042dfafu, 1u, 0x51ull, 0x0ull);
    {   /* 1042dfaf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042dfb0u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042dfb0 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042dfb3u, 1u, 0x52ull, 0x0ull);
    {   /* 1042dfb3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042dfb4u, 5u, 0xffff9a47e8ull, 0x0ull);
    {   /* 1042dfb4 CALL 0x10427a00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042dfb9u);
        recomp_call(c, 0x10427a00u);
    }
    s3_verify_return(c, 0x1042dfb9u);
    s3_instruction(c, 0x1042dfb9u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042dfb9 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1042dfbcu, 2u, 0x6aull, 0x0ull);
    {   /* 1042dfbc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042dfbeu, 2u, 0x6aull, 0x0ull);
    {   /* 1042dfbe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042dfc0u, 5u, 0xe94bce8ull, 0x0ull);
    {   /* 1042dfc0 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042dfc5u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1042dfc5u);
    c->eip = 0x1042dfc0u; recomp_jump(c, 0x1042dfc5u); return;
}
void fn_10436f06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10436f06u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10436f06 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10436f09u, 1u, 0x52ull, 0x0ull);
    {   /* 10436f09 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10436f0au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10436f0a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10436f0du, 1u, 0x50ull, 0x0ull);
    {   /* 10436f0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10436f0eu, 5u, 0x12ade8ull, 0x0ull);
    {   /* 10436f0e CALL 0x104381c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10436f13u);
        recomp_call(c, 0x104381c0u);
    }
    s3_verify_return(c, 0x10436f13u);
    s3_instruction(c, 0x10436f13u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10436f13 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10436f16u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10436f16 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10436f19u, 1u, 0x51ull, 0x0ull);
    {   /* 10436f19 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10436f1au, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10436f1a MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10436f1du, 1u, 0x52ull, 0x0ull);
    {   /* 10436f1d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10436f1eu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10436f1e MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10436f21u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10436f21 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10436f24u, 5u, 0xfffff1b7e8ull, 0x0ull);
    {   /* 10436f24 CALL 0x104360e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10436f29u);
        recomp_call(c, 0x104360e0u);
    }
    s3_verify_return(c, 0x10436f29u);
    s3_instruction(c, 0x10436f29u, 2u, 0x6aull, 0x0ull);
    {   /* 10436f29 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10436f2bu, 2u, 0x6aull, 0x0ull);
    {   /* 10436f2b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10436f2du, 5u, 0xe054fe8ull, 0x0ull);
    {   /* 10436f2d CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10436f32u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10436f32u);
    c->eip = 0x10436f2du; recomp_jump(c, 0x10436f32u); return;
}
void fn_1043838e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043838eu, 2u, 0x16aull, 0x0ull);
    {   /* 1043838e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10438390u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 10438390 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10438393u, 1u, 0x52ull, 0x0ull);
    {   /* 10438393 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10438394u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10438394 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10438397u, 5u, 0xfffff1b4e8ull, 0x0ull);
    {   /* 10438397 CALL 0x10437550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043839cu);
        recomp_call(c, 0x10437550u);
    }
    s3_verify_return(c, 0x1043839cu);
    s3_instruction(c, 0x1043839cu, 2u, 0x6aull, 0x0ull);
    {   /* 1043839c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043839eu, 2u, 0x6aull, 0x0ull);
    {   /* 1043839e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104383a0u, 5u, 0xdf0dce8ull, 0x0ull);
    {   /* 104383a0 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104383a5u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104383a5u);
    c->eip = 0x104383a0u; recomp_jump(c, 0x104383a5u); return;
}
void fn_1043844e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043844eu, 2u, 0x16aull, 0x0ull);
    {   /* 1043844e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10438450u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 10438450 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10438453u, 1u, 0x52ull, 0x0ull);
    {   /* 10438453 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10438454u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10438454 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10438457u, 5u, 0xfffff1c4e8ull, 0x0ull);
    {   /* 10438457 CALL 0x10437620 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043845cu);
        recomp_call(c, 0x10437620u);
    }
    s3_verify_return(c, 0x1043845cu);
    s3_instruction(c, 0x1043845cu, 2u, 0x6aull, 0x0ull);
    {   /* 1043845c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043845eu, 2u, 0x6aull, 0x0ull);
    {   /* 1043845e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10438460u, 5u, 0xdf01ce8ull, 0x0ull);
    {   /* 10438460 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10438465u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10438465u);
    c->eip = 0x10438460u; recomp_jump(c, 0x10438465u); return;
}
void fn_104389e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104389e9u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104389e9 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104389ecu, 1u, 0x50ull, 0x0ull);
    {   /* 104389ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104389edu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104389ed MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104389f0u, 1u, 0x51ull, 0x0ull);
    {   /* 104389f0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104389f1u, 5u, 0xfffff7cae8ull, 0x0ull);
    {   /* 104389f1 CALL 0x104381c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104389f6u);
        recomp_call(c, 0x104381c0u);
    }
    s3_verify_return(c, 0x104389f6u);
    s3_instruction(c, 0x104389f6u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104389f6 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104389f9u, 2u, 0x6aull, 0x0ull);
    {   /* 104389f9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104389fbu, 2u, 0x6aull, 0x0ull);
    {   /* 104389fb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104389fdu, 5u, 0xdea7fe8ull, 0x0ull);
    {   /* 104389fd CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10438a02u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10438a02u);
    c->eip = 0x104389fdu; recomp_jump(c, 0x10438a02u); return;
}
void fn_10438e7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10438e7eu, 2u, 0x16aull, 0x0ull);
    {   /* 10438e7e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10438e80u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 10438e80 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10438e83u, 1u, 0x52ull, 0x0ull);
    {   /* 10438e83 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10438e84u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10438e84 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10438e87u, 5u, 0xffffe5f4e8ull, 0x0ull);
    {   /* 10438e87 CALL 0x10437480 */
        c->r[4] -= 4; wr32(c->r[4], 0x10438e8cu);
        recomp_call(c, 0x10437480u);
    }
    s3_verify_return(c, 0x10438e8cu);
    s3_instruction(c, 0x10438e8cu, 2u, 0x6aull, 0x0ull);
    {   /* 10438e8c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10438e8eu, 2u, 0x6aull, 0x0ull);
    {   /* 10438e8e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10438e90u, 5u, 0xde5ece8ull, 0x0ull);
    {   /* 10438e90 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10438e95u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10438e95u);
    c->eip = 0x10438e90u; recomp_jump(c, 0x10438e95u); return;
}
void fn_10439165(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10439165u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10439165 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10439168u, 1u, 0x51ull, 0x0ull);
    {   /* 10439168 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439169u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 10439169 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1043916cu, 1u, 0x52ull, 0x0ull);
    {   /* 1043916c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043916du, 5u, 0xfffff04ee8ull, 0x0ull);
    {   /* 1043916d CALL 0x104381c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10439172u);
        recomp_call(c, 0x104381c0u);
    }
    s3_verify_return(c, 0x10439172u);
    s3_instruction(c, 0x10439172u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10439172 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10439175u, 2u, 0x6aull, 0x0ull);
    {   /* 10439175 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439177u, 2u, 0x6aull, 0x0ull);
    {   /* 10439177 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439179u, 5u, 0xde303e8ull, 0x0ull);
    {   /* 10439179 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043917eu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1043917eu);
    c->eip = 0x10439179u; recomp_jump(c, 0x1043917eu); return;
}
void fn_1043fb66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043fb66u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 1043fb66 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1043fb69u, 1u, 0x52ull, 0x0ull);
    {   /* 1043fb69 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043fb6au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1043fb6a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1043fb6du, 1u, 0x50ull, 0x0ull);
    {   /* 1043fb6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043fb6eu, 5u, 0x29bde8ull, 0x0ull);
    {   /* 1043fb6e CALL 0x10442530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043fb73u);
        recomp_call(c, 0x10442530u);
    }
    s3_verify_return(c, 0x1043fb73u);
    s3_instruction(c, 0x1043fb73u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1043fb73 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1043fb76u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1043fb76 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1043fb79u, 1u, 0x51ull, 0x0ull);
    {   /* 1043fb79 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043fb7au, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1043fb7a MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1043fb7du, 1u, 0x52ull, 0x0ull);
    {   /* 1043fb7d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043fb7eu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 1043fb7e MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1043fb81u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1043fb81 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1043fb84u, 5u, 0xfffffa77e8ull, 0x0ull);
    {   /* 1043fb84 CALL 0x1043f600 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043fb89u);
        recomp_call(c, 0x1043f600u);
    }
    s3_verify_return(c, 0x1043fb89u);
    s3_instruction(c, 0x1043fb89u, 2u, 0x6aull, 0x0ull);
    {   /* 1043fb89 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043fb8bu, 2u, 0x6aull, 0x0ull);
    {   /* 1043fb8b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043fb8du, 5u, 0xd78efe8ull, 0x0ull);
    {   /* 1043fb8d CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043fb92u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1043fb92u);
    c->eip = 0x1043fb8du; recomp_jump(c, 0x1043fb92u); return;
}
void fn_104400f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104400f6u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 104400f6 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104400f9u, 1u, 0x52ull, 0x0ull);
    {   /* 104400f9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104400fau, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 104400fa MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104400fdu, 1u, 0x50ull, 0x0ull);
    {   /* 104400fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104400feu, 5u, 0x270de8ull, 0x0ull);
    {   /* 104400fe CALL 0x10442810 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440103u);
        recomp_call(c, 0x10442810u);
    }
    s3_verify_return(c, 0x10440103u);
    s3_instruction(c, 0x10440103u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10440103 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10440106u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10440106 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10440109u, 1u, 0x51ull, 0x0ull);
    {   /* 10440109 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044010au, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1044010a MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1044010du, 1u, 0x52ull, 0x0ull);
    {   /* 1044010d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044010eu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 1044010e MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10440111u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10440111 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10440114u, 5u, 0xfffff637e8ull, 0x0ull);
    {   /* 10440114 CALL 0x1043f750 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440119u);
        recomp_call(c, 0x1043f750u);
    }
    s3_verify_return(c, 0x10440119u);
    s3_instruction(c, 0x10440119u, 2u, 0x6aull, 0x0ull);
    {   /* 10440119 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044011bu, 2u, 0x6aull, 0x0ull);
    {   /* 1044011b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044011du, 5u, 0xd735fe8ull, 0x0ull);
    {   /* 1044011d CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440122u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10440122u);
    c->eip = 0x1044011du; recomp_jump(c, 0x10440122u); return;
}
void fn_1044203e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1044203eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1044203e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10442041u, 1u, 0x51ull, 0x0ull);
    {   /* 10442041 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442042u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 10442042 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10442045u, 5u, 0xffffd876e8ull, 0x0ull);
    {   /* 10442045 CALL 0x1043f8c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044204au);
        recomp_call(c, 0x1043f8c0u);
    }
    s3_verify_return(c, 0x1044204au);
    s3_instruction(c, 0x1044204au, 2u, 0x6aull, 0x0ull);
    {   /* 1044204a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044204cu, 2u, 0x6aull, 0x0ull);
    {   /* 1044204c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044204eu, 5u, 0xd542ee8ull, 0x0ull);
    {   /* 1044204e CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10442053u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10442053u);
    c->eip = 0x1044204eu; recomp_jump(c, 0x10442053u); return;
}
void fn_104425fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104425fdu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104425fd MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10442600u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10442600 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10442602u, 1u, 0x51ull, 0x0ull);
    {   /* 10442602 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442603u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 10442603 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10442606u, 1u, 0x52ull, 0x0ull);
    {   /* 10442606 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442607u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10442607 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1044260au, 3u, 0x8c183ull, 0x0ull);
    {   /* 1044260a ADD ECX,0x8 */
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
    s3_instruction(c, 0x1044260du, 5u, 0xffff3acee8ull, 0x0ull);
    {   /* 1044260d CALL 0x104360e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10442612u);
        recomp_call(c, 0x104360e0u);
    }
    s3_verify_return(c, 0x10442612u);
    s3_instruction(c, 0x10442612u, 2u, 0x6aull, 0x0ull);
    {   /* 10442612 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442614u, 2u, 0x6aull, 0x0ull);
    {   /* 10442614 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442616u, 5u, 0xd4e66e8ull, 0x0ull);
    {   /* 10442616 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044261bu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1044261bu);
    c->eip = 0x10442616u; recomp_jump(c, 0x1044261bu); return;
}
void fn_1044271d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1044271du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1044271d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10442720u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10442720 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10442722u, 1u, 0x51ull, 0x0ull);
    {   /* 10442722 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442723u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 10442723 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10442726u, 1u, 0x52ull, 0x0ull);
    {   /* 10442726 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442727u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10442727 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1044272au, 3u, 0x8c183ull, 0x0ull);
    {   /* 1044272a ADD ECX,0x8 */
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
    s3_instruction(c, 0x1044272du, 5u, 0xffff39aee8ull, 0x0ull);
    {   /* 1044272d CALL 0x104360e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10442732u);
        recomp_call(c, 0x104360e0u);
    }
    s3_verify_return(c, 0x10442732u);
    s3_instruction(c, 0x10442732u, 2u, 0x6aull, 0x0ull);
    {   /* 10442732 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442734u, 2u, 0x6aull, 0x0ull);
    {   /* 10442734 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442736u, 5u, 0xd4d46e8ull, 0x0ull);
    {   /* 10442736 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044273bu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1044273bu);
    c->eip = 0x10442736u; recomp_jump(c, 0x1044273bu); return;
}
void fn_10442946(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10442946u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10442946 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10442949u, 1u, 0x52ull, 0x0ull);
    {   /* 10442949 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044294au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1044294a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1044294du, 1u, 0x50ull, 0x0ull);
    {   /* 1044294d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044294eu, 5u, 0x8fde8ull, 0x0ull);
    {   /* 1044294e CALL 0x10443250 */
        c->r[4] -= 4; wr32(c->r[4], 0x10442953u);
        recomp_call(c, 0x10443250u);
    }
    s3_verify_return(c, 0x10442953u);
    s3_instruction(c, 0x10442953u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10442953 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10442956u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10442956 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10442959u, 1u, 0x51ull, 0x0ull);
    {   /* 10442959 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044295au, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1044295a MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1044295du, 1u, 0x52ull, 0x0ull);
    {   /* 1044295d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044295eu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 1044295e MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10442961u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10442961 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10442964u, 5u, 0xffffcd87e8ull, 0x0ull);
    {   /* 10442964 CALL 0x1043f6f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10442969u);
        recomp_call(c, 0x1043f6f0u);
    }
    s3_verify_return(c, 0x10442969u);
    s3_instruction(c, 0x10442969u, 2u, 0x6aull, 0x0ull);
    {   /* 10442969 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044296bu, 2u, 0x6aull, 0x0ull);
    {   /* 1044296b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044296du, 5u, 0xd4b0fe8ull, 0x0ull);
    {   /* 1044296d CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10442972u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10442972u);
    c->eip = 0x1044296du; recomp_jump(c, 0x10442972u); return;
}
void fn_10442a34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10442a34u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10442a34 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10442a37u, 1u, 0x51ull, 0x0ull);
    {   /* 10442a37 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442a38u, 5u, 0x1893e8ull, 0x0ull);
    {   /* 10442a38 CALL 0x104442d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10442a3du);
        recomp_call(c, 0x104442d0u);
    }
    s3_verify_return(c, 0x10442a3du);
    s3_instruction(c, 0x10442a3du, 3u, 0x4c483ull, 0x0ull);
    {   /* 10442a3d ADD ESP,0x4 */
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
    s3_instruction(c, 0x10442a40u, 2u, 0x6aull, 0x0ull);
    {   /* 10442a40 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442a42u, 2u, 0x6aull, 0x0ull);
    {   /* 10442a42 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442a44u, 5u, 0xd4a38e8ull, 0x0ull);
    {   /* 10442a44 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10442a49u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10442a49u);
    c->eip = 0x10442a44u; recomp_jump(c, 0x10442a49u); return;
}
void fn_10442af4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10442af4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10442af4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10442af7u, 1u, 0x51ull, 0x0ull);
    {   /* 10442af7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442af8u, 5u, 0x1813e8ull, 0x0ull);
    {   /* 10442af8 CALL 0x10444310 */
        c->r[4] -= 4; wr32(c->r[4], 0x10442afdu);
        recomp_call(c, 0x10444310u);
    }
    s3_verify_return(c, 0x10442afdu);
    s3_instruction(c, 0x10442afdu, 3u, 0x4c483ull, 0x0ull);
    {   /* 10442afd ADD ESP,0x4 */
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
    s3_instruction(c, 0x10442b00u, 2u, 0x6aull, 0x0ull);
    {   /* 10442b00 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442b02u, 2u, 0x6aull, 0x0ull);
    {   /* 10442b02 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442b04u, 5u, 0xd4978e8ull, 0x0ull);
    {   /* 10442b04 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10442b09u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10442b09u);
    c->eip = 0x10442b04u; recomp_jump(c, 0x10442b09u); return;
}
void fn_10442bb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10442bb4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10442bb4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10442bb7u, 1u, 0x51ull, 0x0ull);
    {   /* 10442bb7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442bb8u, 5u, 0x1793e8ull, 0x0ull);
    {   /* 10442bb8 CALL 0x10444350 */
        c->r[4] -= 4; wr32(c->r[4], 0x10442bbdu);
        recomp_call(c, 0x10444350u);
    }
    s3_verify_return(c, 0x10442bbdu);
    s3_instruction(c, 0x10442bbdu, 3u, 0x4c483ull, 0x0ull);
    {   /* 10442bbd ADD ESP,0x4 */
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
    s3_instruction(c, 0x10442bc0u, 2u, 0x6aull, 0x0ull);
    {   /* 10442bc0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442bc2u, 2u, 0x6aull, 0x0ull);
    {   /* 10442bc2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442bc4u, 5u, 0xd48b8e8ull, 0x0ull);
    {   /* 10442bc4 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10442bc9u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10442bc9u);
    c->eip = 0x10442bc4u; recomp_jump(c, 0x10442bc9u); return;
}
void fn_10442c74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10442c74u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10442c74 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10442c77u, 1u, 0x51ull, 0x0ull);
    {   /* 10442c77 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442c78u, 5u, 0x1713e8ull, 0x0ull);
    {   /* 10442c78 CALL 0x10444390 */
        c->r[4] -= 4; wr32(c->r[4], 0x10442c7du);
        recomp_call(c, 0x10444390u);
    }
    s3_verify_return(c, 0x10442c7du);
    s3_instruction(c, 0x10442c7du, 3u, 0x4c483ull, 0x0ull);
    {   /* 10442c7d ADD ESP,0x4 */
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
    s3_instruction(c, 0x10442c80u, 2u, 0x6aull, 0x0ull);
    {   /* 10442c80 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442c82u, 2u, 0x6aull, 0x0ull);
    {   /* 10442c82 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442c84u, 5u, 0xd47f8e8ull, 0x0ull);
    {   /* 10442c84 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10442c89u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10442c89u);
    c->eip = 0x10442c84u; recomp_jump(c, 0x10442c89u); return;
}
void fn_10442d34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10442d34u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10442d34 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10442d37u, 1u, 0x51ull, 0x0ull);
    {   /* 10442d37 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442d38u, 5u, 0x1693e8ull, 0x0ull);
    {   /* 10442d38 CALL 0x104443d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10442d3du);
        recomp_call(c, 0x104443d0u);
    }
    s3_verify_return(c, 0x10442d3du);
    s3_instruction(c, 0x10442d3du, 3u, 0x4c483ull, 0x0ull);
    {   /* 10442d3d ADD ESP,0x4 */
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
    s3_instruction(c, 0x10442d40u, 2u, 0x6aull, 0x0ull);
    {   /* 10442d40 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442d42u, 2u, 0x6aull, 0x0ull);
    {   /* 10442d42 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442d44u, 5u, 0xd4738e8ull, 0x0ull);
    {   /* 10442d44 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10442d49u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10442d49u);
    c->eip = 0x10442d44u; recomp_jump(c, 0x10442d49u); return;
}
void fn_10442df4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10442df4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10442df4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10442df7u, 1u, 0x51ull, 0x0ull);
    {   /* 10442df7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442df8u, 5u, 0x1613e8ull, 0x0ull);
    {   /* 10442df8 CALL 0x10444410 */
        c->r[4] -= 4; wr32(c->r[4], 0x10442dfdu);
        recomp_call(c, 0x10444410u);
    }
    s3_verify_return(c, 0x10442dfdu);
    s3_instruction(c, 0x10442dfdu, 3u, 0x4c483ull, 0x0ull);
    {   /* 10442dfd ADD ESP,0x4 */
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
    s3_instruction(c, 0x10442e00u, 2u, 0x6aull, 0x0ull);
    {   /* 10442e00 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442e02u, 2u, 0x6aull, 0x0ull);
    {   /* 10442e02 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442e04u, 5u, 0xd4678e8ull, 0x0ull);
    {   /* 10442e04 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10442e09u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10442e09u);
    c->eip = 0x10442e04u; recomp_jump(c, 0x10442e09u); return;
}
void fn_104438ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104438eeu, 2u, 0x16aull, 0x0ull);
    {   /* 104438ee PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104438f0u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 104438f0 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104438f3u, 1u, 0x52ull, 0x0ull);
    {   /* 104438f3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104438f4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104438f4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104438f7u, 5u, 0xffffddc4e8ull, 0x0ull);
    {   /* 104438f7 CALL 0x104416c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104438fcu);
        recomp_call(c, 0x104416c0u);
    }
    s3_verify_return(c, 0x104438fcu);
    s3_instruction(c, 0x104438fcu, 2u, 0x6aull, 0x0ull);
    {   /* 104438fc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104438feu, 2u, 0x6aull, 0x0ull);
    {   /* 104438fe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443900u, 5u, 0xd3b7ce8ull, 0x0ull);
    {   /* 10443900 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10443905u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10443905u);
    c->eip = 0x10443900u; recomp_jump(c, 0x10443905u); return;
}
void fn_10443e09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443e09u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10443e09 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10443e0cu, 1u, 0x50ull, 0x0ull);
    {   /* 10443e0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443e0du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10443e0d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10443e10u, 1u, 0x51ull, 0x0ull);
    {   /* 10443e10 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443e11u, 5u, 0xffffe71ae8ull, 0x0ull);
    {   /* 10443e11 CALL 0x10442530 */
        c->r[4] -= 4; wr32(c->r[4], 0x10443e16u);
        recomp_call(c, 0x10442530u);
    }
    s3_verify_return(c, 0x10443e16u);
    s3_instruction(c, 0x10443e16u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10443e16 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10443e19u, 2u, 0x6aull, 0x0ull);
    {   /* 10443e19 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443e1bu, 2u, 0x6aull, 0x0ull);
    {   /* 10443e1b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443e1du, 5u, 0xd365fe8ull, 0x0ull);
    {   /* 10443e1d CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10443e22u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10443e22u);
    c->eip = 0x10443e1du; recomp_jump(c, 0x10443e22u); return;
}
void fn_10444025(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444025u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10444025 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10444028u, 1u, 0x51ull, 0x0ull);
    {   /* 10444028 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444029u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 10444029 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1044402cu, 1u, 0x52ull, 0x0ull);
    {   /* 1044402c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044402du, 5u, 0xffff418ee8ull, 0x0ull);
    {   /* 1044402d CALL 0x104381c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444032u);
        recomp_call(c, 0x104381c0u);
    }
    s3_verify_return(c, 0x10444032u);
    s3_instruction(c, 0x10444032u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10444032 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10444035u, 2u, 0x6aull, 0x0ull);
    {   /* 10444035 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444037u, 2u, 0x6aull, 0x0ull);
    {   /* 10444037 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444039u, 5u, 0xd3443e8ull, 0x0ull);
    {   /* 10444039 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044403eu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1044403eu);
    c->eip = 0x10444039u; recomp_jump(c, 0x1044403eu); return;
}
void fn_10444209(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444209u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10444209 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1044420cu, 1u, 0x50ull, 0x0ull);
    {   /* 1044420c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044420du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1044420d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444210u, 1u, 0x51ull, 0x0ull);
    {   /* 10444210 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444211u, 5u, 0xffffe5fae8ull, 0x0ull);
    {   /* 10444211 CALL 0x10442810 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444216u);
        recomp_call(c, 0x10442810u);
    }
    s3_verify_return(c, 0x10444216u);
    s3_instruction(c, 0x10444216u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10444216 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10444219u, 2u, 0x6aull, 0x0ull);
    {   /* 10444219 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044421bu, 2u, 0x6aull, 0x0ull);
    {   /* 1044421b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044421du, 5u, 0xd325fe8ull, 0x0ull);
    {   /* 1044421d CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444222u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10444222u);
    c->eip = 0x1044421du; recomp_jump(c, 0x10444222u); return;
}
void fn_10444955(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444955u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10444955 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10444958u, 1u, 0x51ull, 0x0ull);
    {   /* 10444958 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444959u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 10444959 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1044495cu, 1u, 0x52ull, 0x0ull);
    {   /* 1044495c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044495du, 5u, 0xffffdbcee8ull, 0x0ull);
    {   /* 1044495d CALL 0x10442530 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444962u);
        recomp_call(c, 0x10442530u);
    }
    s3_verify_return(c, 0x10444962u);
    s3_instruction(c, 0x10444962u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10444962 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10444965u, 2u, 0x6aull, 0x0ull);
    {   /* 10444965 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444967u, 2u, 0x6aull, 0x0ull);
    {   /* 10444967 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444969u, 5u, 0xd2b13e8ull, 0x0ull);
    {   /* 10444969 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044496eu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1044496eu);
    c->eip = 0x10444969u; recomp_jump(c, 0x1044496eu); return;
}
void fn_10444bb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444bb5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10444bb5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10444bb8u, 1u, 0x51ull, 0x0ull);
    {   /* 10444bb8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444bb9u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 10444bb9 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10444bbcu, 1u, 0x52ull, 0x0ull);
    {   /* 10444bbc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444bbdu, 5u, 0xffffdc4ee8ull, 0x0ull);
    {   /* 10444bbd CALL 0x10442810 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444bc2u);
        recomp_call(c, 0x10442810u);
    }
    s3_verify_return(c, 0x10444bc2u);
    s3_instruction(c, 0x10444bc2u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10444bc2 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10444bc5u, 2u, 0x6aull, 0x0ull);
    {   /* 10444bc5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444bc7u, 2u, 0x6aull, 0x0ull);
    {   /* 10444bc7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444bc9u, 5u, 0xd28b3e8ull, 0x0ull);
    {   /* 10444bc9 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444bceu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10444bceu);
    c->eip = 0x10444bc9u; recomp_jump(c, 0x10444bceu); return;
}
void fn_10444d39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444d39u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10444d39 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10444d3cu, 1u, 0x50ull, 0x0ull);
    {   /* 10444d3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444d3du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10444d3d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444d40u, 1u, 0x51ull, 0x0ull);
    {   /* 10444d40 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444d41u, 5u, 0xffffe50ae8ull, 0x0ull);
    {   /* 10444d41 CALL 0x10443250 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444d46u);
        recomp_call(c, 0x10443250u);
    }
    s3_verify_return(c, 0x10444d46u);
    s3_instruction(c, 0x10444d46u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10444d46 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10444d49u, 2u, 0x6aull, 0x0ull);
    {   /* 10444d49 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444d4bu, 2u, 0x6aull, 0x0ull);
    {   /* 10444d4b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444d4du, 5u, 0xd272fe8ull, 0x0ull);
    {   /* 10444d4d CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444d52u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10444d52u);
    c->eip = 0x10444d4du; recomp_jump(c, 0x10444d52u); return;
}
void fn_10444f85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444f85u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10444f85 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10444f88u, 1u, 0x51ull, 0x0ull);
    {   /* 10444f88 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444f89u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 10444f89 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10444f8cu, 1u, 0x52ull, 0x0ull);
    {   /* 10444f8c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444f8du, 5u, 0xffffe2bee8ull, 0x0ull);
    {   /* 10444f8d CALL 0x10443250 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444f92u);
        recomp_call(c, 0x10443250u);
    }
    s3_verify_return(c, 0x10444f92u);
    s3_instruction(c, 0x10444f92u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10444f92 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10444f95u, 2u, 0x6aull, 0x0ull);
    {   /* 10444f95 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444f97u, 2u, 0x6aull, 0x0ull);
    {   /* 10444f97 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444f99u, 5u, 0xd24e3e8ull, 0x0ull);
    {   /* 10444f99 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444f9eu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10444f9eu);
    c->eip = 0x10444f99u; recomp_jump(c, 0x10444f9eu); return;
}
void fn_104472c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104472c6u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 104472c6 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104472c9u, 1u, 0x52ull, 0x0ull);
    {   /* 104472c9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104472cau, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 104472ca MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104472cdu, 1u, 0x50ull, 0x0ull);
    {   /* 104472cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104472ceu, 5u, 0xfffbc94de8ull, 0x0ull);
    {   /* 104472ce CALL 0x10403c20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104472d3u);
        recomp_call(c, 0x10403c20u);
    }
    s3_verify_return(c, 0x104472d3u);
    s3_instruction(c, 0x104472d3u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104472d3 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104472d6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104472d6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104472d9u, 1u, 0x51ull, 0x0ull);
    {   /* 104472d9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104472dau, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 104472da MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104472ddu, 1u, 0x52ull, 0x0ull);
    {   /* 104472dd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104472deu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104472de MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104472e1u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104472e1 ADD ECX,0x8 */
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
    s3_instruction(c, 0x104472e4u, 5u, 0xfffbc3a7e8ull, 0x0ull);
    {   /* 104472e4 CALL 0x10403690 */
        c->r[4] -= 4; wr32(c->r[4], 0x104472e9u);
        recomp_call(c, 0x10403690u);
    }
    s3_verify_return(c, 0x104472e9u);
    s3_instruction(c, 0x104472e9u, 2u, 0x6aull, 0x0ull);
    {   /* 104472e9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104472ebu, 2u, 0x6aull, 0x0ull);
    {   /* 104472eb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104472edu, 5u, 0xd018fe8ull, 0x0ull);
    {   /* 104472ed CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104472f2u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104472f2u);
    c->eip = 0x104472edu; recomp_jump(c, 0x104472f2u); return;
}
void fn_10447629(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10447629u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10447629 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1044762cu, 1u, 0x50ull, 0x0ull);
    {   /* 1044762c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044762du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1044762d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10447630u, 1u, 0x51ull, 0x0ull);
    {   /* 10447630 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10447631u, 5u, 0xfffbc5eae8ull, 0x0ull);
    {   /* 10447631 CALL 0x10403c20 */
        c->r[4] -= 4; wr32(c->r[4], 0x10447636u);
        recomp_call(c, 0x10403c20u);
    }
    s3_verify_return(c, 0x10447636u);
    s3_instruction(c, 0x10447636u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10447636 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10447639u, 2u, 0x6aull, 0x0ull);
    {   /* 10447639 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044763bu, 2u, 0x6aull, 0x0ull);
    {   /* 1044763b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044763du, 5u, 0xcfe3fe8ull, 0x0ull);
    {   /* 1044763d CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10447642u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10447642u);
    c->eip = 0x1044763du; recomp_jump(c, 0x10447642u); return;
}
void fn_104477b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104477b5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104477b5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104477b8u, 1u, 0x51ull, 0x0ull);
    {   /* 104477b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104477b9u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 104477b9 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104477bcu, 1u, 0x52ull, 0x0ull);
    {   /* 104477bc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104477bdu, 5u, 0xfffbc45ee8ull, 0x0ull);
    {   /* 104477bd CALL 0x10403c20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104477c2u);
        recomp_call(c, 0x10403c20u);
    }
    s3_verify_return(c, 0x104477c2u);
    s3_instruction(c, 0x104477c2u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104477c2 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104477c5u, 2u, 0x6aull, 0x0ull);
    {   /* 104477c5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104477c7u, 2u, 0x6aull, 0x0ull);
    {   /* 104477c7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104477c9u, 5u, 0xcfcb3e8ull, 0x0ull);
    {   /* 104477c9 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104477ceu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104477ceu);
    c->eip = 0x104477c9u; recomp_jump(c, 0x104477ceu); return;
}
void fn_10449909(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10449909u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10449909 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1044990cu, 6u, 0x1057e94001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1057e940u));  /* 1044990c MOV dword ptr [ECX],0x1057e940 */
    s3_instruction(c, 0x10449912u, 5u, 0x10449918b8ull, 0x0ull);
    c->r[0] = 0x10449918u;  /* 10449912 MOV EAX,0x10449918 */
    s3_instruction(c, 0x10449917u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10449917 RET */
}
void fn_1044a2e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1044a2e6u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1044a2e6 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1044a2e9u, 6u, 0x1057e94401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1057e944u));  /* 1044a2e9 MOV dword ptr [ECX],0x1057e944 */
    s3_instruction(c, 0x1044a2efu, 5u, 0x1044a2f5b8ull, 0x0ull);
    c->r[0] = 0x1044a2f5u;  /* 1044a2ef MOV EAX,0x1044a2f5 */
    s3_instruction(c, 0x1044a2f4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044a2f4 RET */
}
void fn_1044a429(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1044a429u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1044a429 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1044a42cu, 6u, 0x1057e94801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1057e948u));  /* 1044a42c MOV dword ptr [ECX],0x1057e948 */
    s3_instruction(c, 0x1044a432u, 5u, 0x1044a438b8ull, 0x0ull);
    c->r[0] = 0x1044a438u;  /* 1044a432 MOV EAX,0x1044a438 */
    s3_instruction(c, 0x1044a437u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044a437 RET */
}
void fn_1044a566(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1044a566u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1044a566 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1044a569u, 6u, 0x1057e94c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1057e94cu));  /* 1044a569 MOV dword ptr [ECX],0x1057e94c */
    s3_instruction(c, 0x1044a56fu, 5u, 0x1044a575b8ull, 0x0ull);
    c->r[0] = 0x1044a575u;  /* 1044a56f MOV EAX,0x1044a575 */
    s3_instruction(c, 0x1044a574u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044a574 RET */
}
void fn_1044aeb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1044aeb9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1044aeb9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1044aebcu, 6u, 0x1057e95001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1057e950u));  /* 1044aebc MOV dword ptr [ECX],0x1057e950 */
    s3_instruction(c, 0x1044aec2u, 5u, 0x1044aec8b8ull, 0x0ull);
    c->r[0] = 0x1044aec8u;  /* 1044aec2 MOV EAX,0x1044aec8 */
    s3_instruction(c, 0x1044aec7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044aec7 RET */
}
void fn_1044e0ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1044e0ceu, 2u, 0x16aull, 0x0ull);
    {   /* 1044e0ce PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044e0d0u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1044e0d0 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1044e0d3u, 1u, 0x52ull, 0x0ull);
    {   /* 1044e0d3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044e0d4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1044e0d4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1044e0d7u, 5u, 0xfffff9e4e8ull, 0x0ull);
    {   /* 1044e0d7 CALL 0x1044dac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044e0dcu);
        recomp_call(c, 0x1044dac0u);
    }
    s3_verify_return(c, 0x1044e0dcu);
    s3_instruction(c, 0x1044e0dcu, 2u, 0x6aull, 0x0ull);
    {   /* 1044e0dc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044e0deu, 2u, 0x6aull, 0x0ull);
    {   /* 1044e0de PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044e0e0u, 5u, 0xc939ce8ull, 0x0ull);
    {   /* 1044e0e0 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044e0e5u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1044e0e5u);
    c->eip = 0x1044e0e0u; recomp_jump(c, 0x1044e0e5u); return;
}
void fn_10462cd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10462cd9u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10462cd9 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10462cdcu, 1u, 0x52ull, 0x0ull);
    {   /* 10462cdc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462cddu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10462cdd MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462ce0u, 1u, 0x50ull, 0x0ull);
    {   /* 10462ce0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462ce1u, 5u, 0x25ae8ull, 0x0ull);
    {   /* 10462ce1 CALL 0x10462f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462ce6u);
        recomp_call(c, 0x10462f40u);
    }
    s3_verify_return(c, 0x10462ce6u);
    s3_instruction(c, 0x10462ce6u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10462ce6 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10462ce9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10462ce9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10462cecu, 1u, 0x51ull, 0x0ull);
    {   /* 10462cec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462cedu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10462ced MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462cf0u, 1u, 0x52ull, 0x0ull);
    {   /* 10462cf0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462cf1u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10462cf1 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10462cf4u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10462cf4 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10462cf7u, 5u, 0xfffff904e8ull, 0x0ull);
    {   /* 10462cf7 CALL 0x10462600 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462cfcu);
        recomp_call(c, 0x10462600u);
    }
    s3_verify_return(c, 0x10462cfcu);
    s3_instruction(c, 0x10462cfcu, 2u, 0x6aull, 0x0ull);
    {   /* 10462cfc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462cfeu, 2u, 0x6aull, 0x0ull);
    {   /* 10462cfe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462d00u, 5u, 0xb477ce8ull, 0x0ull);
    {   /* 10462d00 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462d05u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10462d05u);
    c->eip = 0x10462d00u; recomp_jump(c, 0x10462d05u); return;
}
void fn_104633ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104633edu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104633ed MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104633f0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104633f0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104633f2u, 1u, 0x51ull, 0x0ull);
    {   /* 104633f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104633f3u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 104633f3 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104633f6u, 1u, 0x52ull, 0x0ull);
    {   /* 104633f6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104633f7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104633f7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104633fau, 3u, 0x8c183ull, 0x0ull);
    {   /* 104633fa ADD ECX,0x8 */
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
    s3_instruction(c, 0x104633fdu, 5u, 0xfffc1eaee8ull, 0x0ull);
    {   /* 104633fd CALL 0x104252b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463402u);
        recomp_call(c, 0x104252b0u);
    }
    s3_verify_return(c, 0x10463402u);
    s3_instruction(c, 0x10463402u, 2u, 0x6aull, 0x0ull);
    {   /* 10463402 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463404u, 2u, 0x6aull, 0x0ull);
    {   /* 10463404 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463406u, 5u, 0xb4076e8ull, 0x0ull);
    {   /* 10463406 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046340bu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1046340bu);
    c->eip = 0x10463406u; recomp_jump(c, 0x1046340bu); return;
}
void fn_104634ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104634edu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104634ed MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104634f0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104634f0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104634f2u, 1u, 0x51ull, 0x0ull);
    {   /* 104634f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104634f3u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 104634f3 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104634f6u, 1u, 0x52ull, 0x0ull);
    {   /* 104634f6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104634f7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104634f7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104634fau, 3u, 0x8c183ull, 0x0ull);
    {   /* 104634fa ADD ECX,0x8 */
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
    s3_instruction(c, 0x104634fdu, 5u, 0xfffc21bee8ull, 0x0ull);
    {   /* 104634fd CALL 0x104256c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463502u);
        recomp_call(c, 0x104256c0u);
    }
    s3_verify_return(c, 0x10463502u);
    s3_instruction(c, 0x10463502u, 2u, 0x6aull, 0x0ull);
    {   /* 10463502 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463504u, 2u, 0x6aull, 0x0ull);
    {   /* 10463504 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463506u, 5u, 0xb3f76e8ull, 0x0ull);
    {   /* 10463506 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046350bu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1046350bu);
    c->eip = 0x10463506u; recomp_jump(c, 0x1046350bu); return;
}
void fn_104635bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104635bdu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104635bd MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104635c0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104635c0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104635c2u, 1u, 0x51ull, 0x0ull);
    {   /* 104635c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104635c3u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 104635c3 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104635c6u, 1u, 0x52ull, 0x0ull);
    {   /* 104635c6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104635c7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104635c7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104635cau, 3u, 0x8c183ull, 0x0ull);
    {   /* 104635ca ADD ECX,0x8 */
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
    s3_instruction(c, 0x104635cdu, 5u, 0xfffc201ee8ull, 0x0ull);
    {   /* 104635cd CALL 0x104255f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104635d2u);
        recomp_call(c, 0x104255f0u);
    }
    s3_verify_return(c, 0x104635d2u);
    s3_instruction(c, 0x104635d2u, 2u, 0x6aull, 0x0ull);
    {   /* 104635d2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104635d4u, 2u, 0x6aull, 0x0ull);
    {   /* 104635d4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104635d6u, 5u, 0xb3ea6e8ull, 0x0ull);
    {   /* 104635d6 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104635dbu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104635dbu);
    c->eip = 0x104635d6u; recomp_jump(c, 0x104635dbu); return;
}
void fn_104636bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104636bdu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104636bd MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104636c0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104636c0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104636c2u, 1u, 0x51ull, 0x0ull);
    {   /* 104636c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104636c3u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 104636c3 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104636c6u, 1u, 0x52ull, 0x0ull);
    {   /* 104636c6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104636c7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104636c7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104636cau, 3u, 0x8c183ull, 0x0ull);
    {   /* 104636ca ADD ECX,0x8 */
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
    s3_instruction(c, 0x104636cdu, 5u, 0xfffc1e5ee8ull, 0x0ull);
    {   /* 104636cd CALL 0x10425530 */
        c->r[4] -= 4; wr32(c->r[4], 0x104636d2u);
        recomp_call(c, 0x10425530u);
    }
    s3_verify_return(c, 0x104636d2u);
    s3_instruction(c, 0x104636d2u, 2u, 0x6aull, 0x0ull);
    {   /* 104636d2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104636d4u, 2u, 0x6aull, 0x0ull);
    {   /* 104636d4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104636d6u, 5u, 0xb3da6e8ull, 0x0ull);
    {   /* 104636d6 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104636dbu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104636dbu);
    c->eip = 0x104636d6u; recomp_jump(c, 0x104636dbu); return;
}
void fn_1046381d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046381du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1046381d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463820u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10463820 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10463822u, 1u, 0x51ull, 0x0ull);
    {   /* 10463822 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463823u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 10463823 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10463826u, 1u, 0x52ull, 0x0ull);
    {   /* 10463826 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463827u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10463827 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1046382au, 3u, 0x8c183ull, 0x0ull);
    {   /* 1046382a ADD ECX,0x8 */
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
    s3_instruction(c, 0x1046382du, 5u, 0xffffedcee8ull, 0x0ull);
    {   /* 1046382d CALL 0x10462600 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463832u);
        recomp_call(c, 0x10462600u);
    }
    s3_verify_return(c, 0x10463832u);
    s3_instruction(c, 0x10463832u, 2u, 0x6aull, 0x0ull);
    {   /* 10463832 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463834u, 2u, 0x6aull, 0x0ull);
    {   /* 10463834 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463836u, 5u, 0xb3c46e8ull, 0x0ull);
    {   /* 10463836 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046383bu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1046383bu);
    c->eip = 0x10463836u; recomp_jump(c, 0x1046383bu); return;
}
void fn_10463b7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463b7fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10463b7f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10463b82u, 1u, 0x51ull, 0x0ull);
    {   /* 10463b82 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463b83u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 10463b83 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10463b86u, 1u, 0x52ull, 0x0ull);
    {   /* 10463b86 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463b87u, 5u, 0xfffc3dd4e8ull, 0x0ull);
    {   /* 10463b87 CALL 0x10427960 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463b8cu);
        recomp_call(c, 0x10427960u);
    }
    s3_verify_return(c, 0x10463b8cu);
    s3_instruction(c, 0x10463b8cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 10463b8c ADD ESP,0x8 */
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
    s3_instruction(c, 0x10463b8fu, 2u, 0x6aull, 0x0ull);
    {   /* 10463b8f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463b91u, 2u, 0x6aull, 0x0ull);
    {   /* 10463b91 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463b93u, 5u, 0xb38e9e8ull, 0x0ull);
    {   /* 10463b93 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463b98u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10463b98u);
    c->eip = 0x10463b93u; recomp_jump(c, 0x10463b98u); return;
}
void fn_10463d3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463d3au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10463d3a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10463d3du, 1u, 0x51ull, 0x0ull);
    {   /* 10463d3d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463d3eu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 10463d3e MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10463d41u, 1u, 0x52ull, 0x0ull);
    {   /* 10463d41 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463d42u, 5u, 0xfffc3d59e8ull, 0x0ull);
    {   /* 10463d42 CALL 0x10427aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463d47u);
        recomp_call(c, 0x10427aa0u);
    }
    s3_verify_return(c, 0x10463d47u);
    s3_instruction(c, 0x10463d47u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10463d47 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10463d4au, 2u, 0x6aull, 0x0ull);
    {   /* 10463d4a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463d4cu, 2u, 0x6aull, 0x0ull);
    {   /* 10463d4c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463d4eu, 5u, 0xb372ee8ull, 0x0ull);
    {   /* 10463d4e CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463d53u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10463d53u);
    c->eip = 0x10463d4eu; recomp_jump(c, 0x10463d53u); return;
}
void fn_10463e7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463e7fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10463e7f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10463e82u, 1u, 0x51ull, 0x0ull);
    {   /* 10463e82 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463e83u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 10463e83 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10463e86u, 1u, 0x52ull, 0x0ull);
    {   /* 10463e86 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463e87u, 5u, 0xfffc3bc4e8ull, 0x0ull);
    {   /* 10463e87 CALL 0x10427a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463e8cu);
        recomp_call(c, 0x10427a50u);
    }
    s3_verify_return(c, 0x10463e8cu);
    s3_instruction(c, 0x10463e8cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 10463e8c ADD ESP,0x8 */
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
    s3_instruction(c, 0x10463e8fu, 2u, 0x6aull, 0x0ull);
    {   /* 10463e8f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463e91u, 2u, 0x6aull, 0x0ull);
    {   /* 10463e91 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463e93u, 5u, 0xb35e9e8ull, 0x0ull);
    {   /* 10463e93 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463e98u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10463e98u);
    c->eip = 0x10463e93u; recomp_jump(c, 0x10463e98u); return;
}
void fn_10463f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463f50u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10463f50 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10463f53u, 1u, 0x50ull, 0x0ull);
    {   /* 10463f53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463f54u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10463f54 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463f57u, 1u, 0x51ull, 0x0ull);
    {   /* 10463f57 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463f58u, 5u, 0xffffefe3e8ull, 0x0ull);
    {   /* 10463f58 CALL 0x10462f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463f5du);
        recomp_call(c, 0x10462f40u);
    }
    s3_verify_return(c, 0x10463f5du);
    s3_instruction(c, 0x10463f5du, 3u, 0x8c483ull, 0x0ull);
    {   /* 10463f5d ADD ESP,0x8 */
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
    s3_instruction(c, 0x10463f60u, 2u, 0x6aull, 0x0ull);
    {   /* 10463f60 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463f62u, 2u, 0x6aull, 0x0ull);
    {   /* 10463f62 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463f64u, 5u, 0xb3518e8ull, 0x0ull);
    {   /* 10463f64 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463f69u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10463f69u);
    c->eip = 0x10463f64u; recomp_jump(c, 0x10463f69u); return;
}
void fn_1046409f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1046409fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1046409f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104640a2u, 1u, 0x51ull, 0x0ull);
    {   /* 104640a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104640a3u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 104640a3 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104640a6u, 1u, 0x52ull, 0x0ull);
    {   /* 104640a6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104640a7u, 5u, 0xffffee94e8ull, 0x0ull);
    {   /* 104640a7 CALL 0x10462f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x104640acu);
        recomp_call(c, 0x10462f40u);
    }
    s3_verify_return(c, 0x104640acu);
    s3_instruction(c, 0x104640acu, 3u, 0x8c483ull, 0x0ull);
    {   /* 104640ac ADD ESP,0x8 */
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
    s3_instruction(c, 0x104640afu, 2u, 0x6aull, 0x0ull);
    {   /* 104640af PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104640b1u, 2u, 0x6aull, 0x0ull);
    {   /* 104640b1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104640b3u, 5u, 0xb33c9e8ull, 0x0ull);
    {   /* 104640b3 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104640b8u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104640b8u);
    c->eip = 0x104640b3u; recomp_jump(c, 0x104640b8u); return;
}
void fn_104643bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104643bfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104643bf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104643c2u, 1u, 0x51ull, 0x0ull);
    {   /* 104643c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104643c3u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 104643c3 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104643c6u, 1u, 0x52ull, 0x0ull);
    {   /* 104643c6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104643c7u, 5u, 0xffffeb74e8ull, 0x0ull);
    {   /* 104643c7 CALL 0x10462f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x104643ccu);
        recomp_call(c, 0x10462f40u);
    }
    s3_verify_return(c, 0x104643ccu);
    s3_instruction(c, 0x104643ccu, 3u, 0x8c483ull, 0x0ull);
    {   /* 104643cc ADD ESP,0x8 */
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
    s3_instruction(c, 0x104643cfu, 2u, 0x6aull, 0x0ull);
    {   /* 104643cf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104643d1u, 2u, 0x6aull, 0x0ull);
    {   /* 104643d1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104643d3u, 5u, 0xb30a9e8ull, 0x0ull);
    {   /* 104643d3 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104643d8u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104643d8u);
    c->eip = 0x104643d3u; recomp_jump(c, 0x104643d8u); return;
}
void fn_10497569(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10497569u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10497569 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1049756cu, 6u, 0x1057e99401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1057e994u));  /* 1049756c MOV dword ptr [ECX],0x1057e994 */
    s3_instruction(c, 0x10497572u, 5u, 0x10497578b8ull, 0x0ull);
    c->r[0] = 0x10497578u;  /* 10497572 MOV EAX,0x10497578 */
    s3_instruction(c, 0x10497577u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10497577 RET */
}
void fn_10498219(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10498219u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10498219 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1049821cu, 1u, 0x52ull, 0x0ull);
    {   /* 1049821c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049821du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1049821d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10498220u, 1u, 0x50ull, 0x0ull);
    {   /* 10498220 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498221u, 5u, 0x172ae8ull, 0x0ull);
    {   /* 10498221 CALL 0x10499950 */
        c->r[4] -= 4; wr32(c->r[4], 0x10498226u);
        recomp_call(c, 0x10499950u);
    }
    s3_verify_return(c, 0x10498226u);
    s3_instruction(c, 0x10498226u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10498226 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10498229u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10498229 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049822cu, 1u, 0x51ull, 0x0ull);
    {   /* 1049822c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049822du, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1049822d MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10498230u, 1u, 0x52ull, 0x0ull);
    {   /* 10498230 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498231u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10498231 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10498234u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10498234 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10498237u, 5u, 0xfffff584e8ull, 0x0ull);
    {   /* 10498237 CALL 0x104977c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049823cu);
        recomp_call(c, 0x104977c0u);
    }
    s3_verify_return(c, 0x1049823cu);
    s3_instruction(c, 0x1049823cu, 2u, 0x6aull, 0x0ull);
    {   /* 1049823c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049823eu, 2u, 0x6aull, 0x0ull);
    {   /* 1049823e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498240u, 5u, 0x7f23ce8ull, 0x0ull);
    {   /* 10498240 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10498245u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10498245u);
    c->eip = 0x10498240u; recomp_jump(c, 0x10498245u); return;
}
void fn_104983a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104983a9u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 104983a9 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104983acu, 1u, 0x52ull, 0x0ull);
    {   /* 104983ac PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104983adu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 104983ad MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104983b0u, 1u, 0x50ull, 0x0ull);
    {   /* 104983b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104983b1u, 5u, 0x15eae8ull, 0x0ull);
    {   /* 104983b1 CALL 0x104999a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104983b6u);
        recomp_call(c, 0x104999a0u);
    }
    s3_verify_return(c, 0x104983b6u);
    s3_instruction(c, 0x104983b6u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104983b6 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104983b9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104983b9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104983bcu, 1u, 0x51ull, 0x0ull);
    {   /* 104983bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104983bdu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 104983bd MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104983c0u, 1u, 0x52ull, 0x0ull);
    {   /* 104983c0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104983c1u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104983c1 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104983c4u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104983c4 ADD ECX,0x8 */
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
    s3_instruction(c, 0x104983c7u, 5u, 0xfffff4e4e8ull, 0x0ull);
    {   /* 104983c7 CALL 0x104978b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104983ccu);
        recomp_call(c, 0x104978b0u);
    }
    s3_verify_return(c, 0x104983ccu);
    s3_instruction(c, 0x104983ccu, 2u, 0x6aull, 0x0ull);
    {   /* 104983cc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104983ceu, 2u, 0x6aull, 0x0ull);
    {   /* 104983ce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104983d0u, 5u, 0x7f0ace8ull, 0x0ull);
    {   /* 104983d0 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104983d5u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104983d5u);
    c->eip = 0x104983d0u; recomp_jump(c, 0x104983d5u); return;
}
void fn_10498539(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10498539u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10498539 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1049853cu, 1u, 0x52ull, 0x0ull);
    {   /* 1049853c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049853du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1049853d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10498540u, 1u, 0x50ull, 0x0ull);
    {   /* 10498540 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498541u, 5u, 0x14aae8ull, 0x0ull);
    {   /* 10498541 CALL 0x104999f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10498546u);
        recomp_call(c, 0x104999f0u);
    }
    s3_verify_return(c, 0x10498546u);
    s3_instruction(c, 0x10498546u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10498546 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10498549u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10498549 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049854cu, 1u, 0x51ull, 0x0ull);
    {   /* 1049854c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049854du, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1049854d MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10498550u, 1u, 0x52ull, 0x0ull);
    {   /* 10498550 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498551u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10498551 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10498554u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10498554 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10498557u, 5u, 0xfffff414e8ull, 0x0ull);
    {   /* 10498557 CALL 0x10497970 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049855cu);
        recomp_call(c, 0x10497970u);
    }
    s3_verify_return(c, 0x1049855cu);
    s3_instruction(c, 0x1049855cu, 2u, 0x6aull, 0x0ull);
    {   /* 1049855c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049855eu, 2u, 0x6aull, 0x0ull);
    {   /* 1049855e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498560u, 5u, 0x7ef1ce8ull, 0x0ull);
    {   /* 10498560 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10498565u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10498565u);
    c->eip = 0x10498560u; recomp_jump(c, 0x10498565u); return;
}
void fn_104986c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104986c9u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 104986c9 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104986ccu, 1u, 0x52ull, 0x0ull);
    {   /* 104986cc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104986cdu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 104986cd MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104986d0u, 1u, 0x50ull, 0x0ull);
    {   /* 104986d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104986d1u, 5u, 0x136ae8ull, 0x0ull);
    {   /* 104986d1 CALL 0x10499a40 */
        c->r[4] -= 4; wr32(c->r[4], 0x104986d6u);
        recomp_call(c, 0x10499a40u);
    }
    s3_verify_return(c, 0x104986d6u);
    s3_instruction(c, 0x104986d6u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104986d6 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104986d9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104986d9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104986dcu, 1u, 0x51ull, 0x0ull);
    {   /* 104986dc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104986ddu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 104986dd MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104986e0u, 1u, 0x52ull, 0x0ull);
    {   /* 104986e0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104986e1u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104986e1 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104986e4u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104986e4 ADD ECX,0x8 */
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
    s3_instruction(c, 0x104986e7u, 5u, 0xfffff344e8ull, 0x0ull);
    {   /* 104986e7 CALL 0x10497a30 */
        c->r[4] -= 4; wr32(c->r[4], 0x104986ecu);
        recomp_call(c, 0x10497a30u);
    }
    s3_verify_return(c, 0x104986ecu);
    s3_instruction(c, 0x104986ecu, 2u, 0x6aull, 0x0ull);
    {   /* 104986ec PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104986eeu, 2u, 0x6aull, 0x0ull);
    {   /* 104986ee PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104986f0u, 5u, 0x7ed8ce8ull, 0x0ull);
    {   /* 104986f0 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104986f5u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104986f5u);
    c->eip = 0x104986f0u; recomp_jump(c, 0x104986f5u); return;
}
void fn_10498856(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10498856u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10498856 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10498859u, 1u, 0x52ull, 0x0ull);
    {   /* 10498859 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049885au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1049885a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1049885du, 1u, 0x50ull, 0x0ull);
    {   /* 1049885d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049885eu, 5u, 0x122de8ull, 0x0ull);
    {   /* 1049885e CALL 0x10499a90 */
        c->r[4] -= 4; wr32(c->r[4], 0x10498863u);
        recomp_call(c, 0x10499a90u);
    }
    s3_verify_return(c, 0x10498863u);
    s3_instruction(c, 0x10498863u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10498863 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10498866u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10498866 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10498869u, 1u, 0x51ull, 0x0ull);
    {   /* 10498869 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049886au, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1049886a MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1049886du, 1u, 0x52ull, 0x0ull);
    {   /* 1049886d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049886eu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 1049886e MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10498871u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10498871 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10498874u, 5u, 0xfffff277e8ull, 0x0ull);
    {   /* 10498874 CALL 0x10497af0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10498879u);
        recomp_call(c, 0x10497af0u);
    }
    s3_verify_return(c, 0x10498879u);
    s3_instruction(c, 0x10498879u, 2u, 0x6aull, 0x0ull);
    {   /* 10498879 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049887bu, 2u, 0x6aull, 0x0ull);
    {   /* 1049887b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049887du, 5u, 0x7ebffe8ull, 0x0ull);
    {   /* 1049887d CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10498882u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10498882u);
    c->eip = 0x1049887du; recomp_jump(c, 0x10498882u); return;
}
void fn_104989d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104989d6u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 104989d6 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104989d9u, 1u, 0x52ull, 0x0ull);
    {   /* 104989d9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104989dau, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 104989da MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104989ddu, 1u, 0x50ull, 0x0ull);
    {   /* 104989dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104989deu, 5u, 0x10fde8ull, 0x0ull);
    {   /* 104989de CALL 0x10499ae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104989e3u);
        recomp_call(c, 0x10499ae0u);
    }
    s3_verify_return(c, 0x104989e3u);
    s3_instruction(c, 0x104989e3u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104989e3 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104989e6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104989e6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104989e9u, 1u, 0x51ull, 0x0ull);
    {   /* 104989e9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104989eau, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 104989ea MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104989edu, 1u, 0x52ull, 0x0ull);
    {   /* 104989ed PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104989eeu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104989ee MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104989f1u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104989f1 ADD ECX,0x8 */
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
    s3_instruction(c, 0x104989f4u, 5u, 0xfffff1b7e8ull, 0x0ull);
    {   /* 104989f4 CALL 0x10497bb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104989f9u);
        recomp_call(c, 0x10497bb0u);
    }
    s3_verify_return(c, 0x104989f9u);
    s3_instruction(c, 0x104989f9u, 2u, 0x6aull, 0x0ull);
    {   /* 104989f9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104989fbu, 2u, 0x6aull, 0x0ull);
    {   /* 104989fb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104989fdu, 5u, 0x7ea7fe8ull, 0x0ull);
    {   /* 104989fd CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10498a02u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10498a02u);
    c->eip = 0x104989fdu; recomp_jump(c, 0x10498a02u); return;
}
void fn_10498b59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10498b59u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10498b59 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10498b5cu, 1u, 0x52ull, 0x0ull);
    {   /* 10498b5c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498b5du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10498b5d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10498b60u, 1u, 0x50ull, 0x0ull);
    {   /* 10498b60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498b61u, 5u, 0xfcae8ull, 0x0ull);
    {   /* 10498b61 CALL 0x10499b30 */
        c->r[4] -= 4; wr32(c->r[4], 0x10498b66u);
        recomp_call(c, 0x10499b30u);
    }
    s3_verify_return(c, 0x10498b66u);
    s3_instruction(c, 0x10498b66u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10498b66 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10498b69u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10498b69 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10498b6cu, 1u, 0x51ull, 0x0ull);
    {   /* 10498b6c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498b6du, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10498b6d MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10498b70u, 1u, 0x52ull, 0x0ull);
    {   /* 10498b70 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498b71u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10498b71 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10498b74u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10498b74 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10498b77u, 5u, 0xfffff0f4e8ull, 0x0ull);
    {   /* 10498b77 CALL 0x10497c70 */
        c->r[4] -= 4; wr32(c->r[4], 0x10498b7cu);
        recomp_call(c, 0x10497c70u);
    }
    s3_verify_return(c, 0x10498b7cu);
    s3_instruction(c, 0x10498b7cu, 2u, 0x6aull, 0x0ull);
    {   /* 10498b7c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498b7eu, 2u, 0x6aull, 0x0ull);
    {   /* 10498b7e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498b80u, 5u, 0x7e8fce8ull, 0x0ull);
    {   /* 10498b80 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10498b85u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10498b85u);
    c->eip = 0x10498b80u; recomp_jump(c, 0x10498b85u); return;
}
void fn_10498ce6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10498ce6u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10498ce6 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10498ce9u, 1u, 0x52ull, 0x0ull);
    {   /* 10498ce9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498ceau, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10498cea MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10498cedu, 1u, 0x50ull, 0x0ull);
    {   /* 10498ced PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498ceeu, 5u, 0xe8de8ull, 0x0ull);
    {   /* 10498cee CALL 0x10499b80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10498cf3u);
        recomp_call(c, 0x10499b80u);
    }
    s3_verify_return(c, 0x10498cf3u);
    s3_instruction(c, 0x10498cf3u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10498cf3 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10498cf6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10498cf6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10498cf9u, 1u, 0x51ull, 0x0ull);
    {   /* 10498cf9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498cfau, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10498cfa MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10498cfdu, 1u, 0x52ull, 0x0ull);
    {   /* 10498cfd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498cfeu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10498cfe MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10498d01u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10498d01 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10498d04u, 5u, 0xfffff027e8ull, 0x0ull);
    {   /* 10498d04 CALL 0x10497d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x10498d09u);
        recomp_call(c, 0x10497d30u);
    }
    s3_verify_return(c, 0x10498d09u);
    s3_instruction(c, 0x10498d09u, 2u, 0x6aull, 0x0ull);
    {   /* 10498d09 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498d0bu, 2u, 0x6aull, 0x0ull);
    {   /* 10498d0b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498d0du, 5u, 0x7e76fe8ull, 0x0ull);
    {   /* 10498d0d CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10498d12u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10498d12u);
    c->eip = 0x10498d0du; recomp_jump(c, 0x10498d12u); return;
}
void fn_10498fa9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10498fa9u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10498fa9 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10498facu, 1u, 0x52ull, 0x0ull);
    {   /* 10498fac PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498fadu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10498fad MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10498fb0u, 1u, 0x50ull, 0x0ull);
    {   /* 10498fb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498fb1u, 5u, 0xc1ae8ull, 0x0ull);
    {   /* 10498fb1 CALL 0x10499bd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10498fb6u);
        recomp_call(c, 0x10499bd0u);
    }
    s3_verify_return(c, 0x10498fb6u);
    s3_instruction(c, 0x10498fb6u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10498fb6 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10498fb9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10498fb9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10498fbcu, 1u, 0x51ull, 0x0ull);
    {   /* 10498fbc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498fbdu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10498fbd MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10498fc0u, 1u, 0x52ull, 0x0ull);
    {   /* 10498fc0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498fc1u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10498fc1 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10498fc4u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10498fc4 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10498fc7u, 5u, 0xffffee24e8ull, 0x0ull);
    {   /* 10498fc7 CALL 0x10497df0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10498fccu);
        recomp_call(c, 0x10497df0u);
    }
    s3_verify_return(c, 0x10498fccu);
    s3_instruction(c, 0x10498fccu, 2u, 0x6aull, 0x0ull);
    {   /* 10498fcc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498fceu, 2u, 0x6aull, 0x0ull);
    {   /* 10498fce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498fd0u, 5u, 0x7e4ace8ull, 0x0ull);
    {   /* 10498fd0 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10498fd5u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10498fd5u);
    c->eip = 0x10498fd0u; recomp_jump(c, 0x10498fd5u); return;
}
void fn_10499286(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10499286u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10499286 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10499289u, 1u, 0x52ull, 0x0ull);
    {   /* 10499289 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049928au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1049928a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1049928du, 1u, 0x50ull, 0x0ull);
    {   /* 1049928d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049928eu, 5u, 0x98de8ull, 0x0ull);
    {   /* 1049928e CALL 0x10499c20 */
        c->r[4] -= 4; wr32(c->r[4], 0x10499293u);
        recomp_call(c, 0x10499c20u);
    }
    s3_verify_return(c, 0x10499293u);
    s3_instruction(c, 0x10499293u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10499293 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10499296u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10499296 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10499299u, 1u, 0x51ull, 0x0ull);
    {   /* 10499299 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049929au, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1049929a MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1049929du, 1u, 0x52ull, 0x0ull);
    {   /* 1049929d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049929eu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 1049929e MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104992a1u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104992a1 ADD ECX,0x8 */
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
    s3_instruction(c, 0x104992a4u, 5u, 0xffffec07e8ull, 0x0ull);
    {   /* 104992a4 CALL 0x10497eb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104992a9u);
        recomp_call(c, 0x10497eb0u);
    }
    s3_verify_return(c, 0x104992a9u);
    s3_instruction(c, 0x104992a9u, 2u, 0x6aull, 0x0ull);
    {   /* 104992a9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104992abu, 2u, 0x6aull, 0x0ull);
    {   /* 104992ab PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104992adu, 5u, 0x7e1cfe8ull, 0x0ull);
    {   /* 104992ad CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104992b2u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104992b2u);
    c->eip = 0x104992adu; recomp_jump(c, 0x104992b2u); return;
}
void fn_1049b63d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049b63du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1049b63d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049b640u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1049b640 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1049b642u, 1u, 0x51ull, 0x0ull);
    {   /* 1049b642 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049b643u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1049b643 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049b646u, 1u, 0x52ull, 0x0ull);
    {   /* 1049b646 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049b647u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1049b647 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1049b64au, 3u, 0x8c183ull, 0x0ull);
    {   /* 1049b64a ADD ECX,0x8 */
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
    s3_instruction(c, 0x1049b64du, 5u, 0xffffc6dee8ull, 0x0ull);
    {   /* 1049b64d CALL 0x10497d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049b652u);
        recomp_call(c, 0x10497d30u);
    }
    s3_verify_return(c, 0x1049b652u);
    s3_instruction(c, 0x1049b652u, 2u, 0x6aull, 0x0ull);
    {   /* 1049b652 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049b654u, 2u, 0x6aull, 0x0ull);
    {   /* 1049b654 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049b656u, 5u, 0x7be26e8ull, 0x0ull);
    {   /* 1049b656 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049b65bu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1049b65bu);
    c->eip = 0x1049b656u; recomp_jump(c, 0x1049b65bu); return;
}
void fn_1049b79d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049b79du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1049b79d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049b7a0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1049b7a0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1049b7a2u, 1u, 0x51ull, 0x0ull);
    {   /* 1049b7a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049b7a3u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1049b7a3 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049b7a6u, 1u, 0x52ull, 0x0ull);
    {   /* 1049b7a6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049b7a7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1049b7a7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1049b7aau, 3u, 0x8c183ull, 0x0ull);
    {   /* 1049b7aa ADD ECX,0x8 */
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
    s3_instruction(c, 0x1049b7adu, 5u, 0xffffc63ee8ull, 0x0ull);
    {   /* 1049b7ad CALL 0x10497df0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049b7b2u);
        recomp_call(c, 0x10497df0u);
    }
    s3_verify_return(c, 0x1049b7b2u);
    s3_instruction(c, 0x1049b7b2u, 2u, 0x6aull, 0x0ull);
    {   /* 1049b7b2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049b7b4u, 2u, 0x6aull, 0x0ull);
    {   /* 1049b7b4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049b7b6u, 5u, 0x7bcc6e8ull, 0x0ull);
    {   /* 1049b7b6 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049b7bbu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1049b7bbu);
    c->eip = 0x1049b7b6u; recomp_jump(c, 0x1049b7bbu); return;
}
void fn_1049b8fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049b8fdu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1049b8fd MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049b900u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1049b900 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1049b902u, 1u, 0x51ull, 0x0ull);
    {   /* 1049b902 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049b903u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1049b903 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049b906u, 1u, 0x52ull, 0x0ull);
    {   /* 1049b906 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049b907u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1049b907 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1049b90au, 3u, 0x8c183ull, 0x0ull);
    {   /* 1049b90a ADD ECX,0x8 */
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
    s3_instruction(c, 0x1049b90du, 5u, 0xffffc59ee8ull, 0x0ull);
    {   /* 1049b90d CALL 0x10497eb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049b912u);
        recomp_call(c, 0x10497eb0u);
    }
    s3_verify_return(c, 0x1049b912u);
    s3_instruction(c, 0x1049b912u, 2u, 0x6aull, 0x0ull);
    {   /* 1049b912 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049b914u, 2u, 0x6aull, 0x0ull);
    {   /* 1049b914 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049b916u, 5u, 0x7bb66e8ull, 0x0ull);
    {   /* 1049b916 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049b91bu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1049b91bu);
    c->eip = 0x1049b916u; recomp_jump(c, 0x1049b91bu); return;
}
void fn_1049c790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049c790u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1049c790 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049c793u, 1u, 0x50ull, 0x0ull);
    {   /* 1049c793 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c794u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049c794 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049c797u, 1u, 0x51ull, 0x0ull);
    {   /* 1049c797 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c798u, 5u, 0xffffd1b3e8ull, 0x0ull);
    {   /* 1049c798 CALL 0x10499950 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049c79du);
        recomp_call(c, 0x10499950u);
    }
    s3_verify_return(c, 0x1049c79du);
    s3_instruction(c, 0x1049c79du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049c79d ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049c7a0u, 2u, 0x6aull, 0x0ull);
    {   /* 1049c7a0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c7a2u, 2u, 0x6aull, 0x0ull);
    {   /* 1049c7a2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c7a4u, 5u, 0x7acd8e8ull, 0x0ull);
    {   /* 1049c7a4 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049c7a9u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1049c7a9u);
    c->eip = 0x1049c7a4u; recomp_jump(c, 0x1049c7a9u); return;
}
void fn_1049c870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049c870u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1049c870 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049c873u, 1u, 0x50ull, 0x0ull);
    {   /* 1049c873 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c874u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049c874 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049c877u, 1u, 0x51ull, 0x0ull);
    {   /* 1049c877 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c878u, 5u, 0xffffd123e8ull, 0x0ull);
    {   /* 1049c878 CALL 0x104999a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049c87du);
        recomp_call(c, 0x104999a0u);
    }
    s3_verify_return(c, 0x1049c87du);
    s3_instruction(c, 0x1049c87du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049c87d ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049c880u, 2u, 0x6aull, 0x0ull);
    {   /* 1049c880 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c882u, 2u, 0x6aull, 0x0ull);
    {   /* 1049c882 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c884u, 5u, 0x7abf8e8ull, 0x0ull);
    {   /* 1049c884 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049c889u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1049c889u);
    c->eip = 0x1049c884u; recomp_jump(c, 0x1049c889u); return;
}
void fn_1049c950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049c950u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1049c950 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049c953u, 1u, 0x50ull, 0x0ull);
    {   /* 1049c953 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c954u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049c954 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049c957u, 1u, 0x51ull, 0x0ull);
    {   /* 1049c957 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c958u, 5u, 0xffffd093e8ull, 0x0ull);
    {   /* 1049c958 CALL 0x104999f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049c95du);
        recomp_call(c, 0x104999f0u);
    }
    s3_verify_return(c, 0x1049c95du);
    s3_instruction(c, 0x1049c95du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049c95d ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049c960u, 2u, 0x6aull, 0x0ull);
    {   /* 1049c960 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c962u, 2u, 0x6aull, 0x0ull);
    {   /* 1049c962 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c964u, 5u, 0x7ab18e8ull, 0x0ull);
    {   /* 1049c964 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049c969u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1049c969u);
    c->eip = 0x1049c964u; recomp_jump(c, 0x1049c969u); return;
}
void fn_1049ca30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049ca30u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1049ca30 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049ca33u, 1u, 0x50ull, 0x0ull);
    {   /* 1049ca33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ca34u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049ca34 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049ca37u, 1u, 0x51ull, 0x0ull);
    {   /* 1049ca37 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ca38u, 5u, 0xffffd003e8ull, 0x0ull);
    {   /* 1049ca38 CALL 0x10499a40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049ca3du);
        recomp_call(c, 0x10499a40u);
    }
    s3_verify_return(c, 0x1049ca3du);
    s3_instruction(c, 0x1049ca3du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049ca3d ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049ca40u, 2u, 0x6aull, 0x0ull);
    {   /* 1049ca40 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ca42u, 2u, 0x6aull, 0x0ull);
    {   /* 1049ca42 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ca44u, 5u, 0x7aa38e8ull, 0x0ull);
    {   /* 1049ca44 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049ca49u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1049ca49u);
    c->eip = 0x1049ca44u; recomp_jump(c, 0x1049ca49u); return;
}
void fn_1049cb0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049cb0eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1049cb0e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049cb11u, 1u, 0x50ull, 0x0ull);
    {   /* 1049cb11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049cb12u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049cb12 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049cb15u, 1u, 0x51ull, 0x0ull);
    {   /* 1049cb15 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049cb16u, 5u, 0xffffcf75e8ull, 0x0ull);
    {   /* 1049cb16 CALL 0x10499a90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049cb1bu);
        recomp_call(c, 0x10499a90u);
    }
    s3_verify_return(c, 0x1049cb1bu);
    s3_instruction(c, 0x1049cb1bu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049cb1b ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049cb1eu, 2u, 0x6aull, 0x0ull);
    {   /* 1049cb1e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049cb20u, 2u, 0x6aull, 0x0ull);
    {   /* 1049cb20 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049cb22u, 5u, 0x7a95ae8ull, 0x0ull);
    {   /* 1049cb22 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049cb27u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1049cb27u);
    c->eip = 0x1049cb22u; recomp_jump(c, 0x1049cb27u); return;
}
void fn_1049cbde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049cbdeu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1049cbde MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049cbe1u, 1u, 0x50ull, 0x0ull);
    {   /* 1049cbe1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049cbe2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049cbe2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049cbe5u, 1u, 0x51ull, 0x0ull);
    {   /* 1049cbe5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049cbe6u, 5u, 0xffffcef5e8ull, 0x0ull);
    {   /* 1049cbe6 CALL 0x10499ae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049cbebu);
        recomp_call(c, 0x10499ae0u);
    }
    s3_verify_return(c, 0x1049cbebu);
    s3_instruction(c, 0x1049cbebu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049cbeb ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049cbeeu, 2u, 0x6aull, 0x0ull);
    {   /* 1049cbee PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049cbf0u, 2u, 0x6aull, 0x0ull);
    {   /* 1049cbf0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049cbf2u, 5u, 0x7a88ae8ull, 0x0ull);
    {   /* 1049cbf2 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049cbf7u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1049cbf7u);
    c->eip = 0x1049cbf2u; recomp_jump(c, 0x1049cbf7u); return;
}
void fn_1049ccb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049ccb0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1049ccb0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049ccb3u, 1u, 0x50ull, 0x0ull);
    {   /* 1049ccb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ccb4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049ccb4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049ccb7u, 1u, 0x51ull, 0x0ull);
    {   /* 1049ccb7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ccb8u, 5u, 0xffffce73e8ull, 0x0ull);
    {   /* 1049ccb8 CALL 0x10499b30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049ccbdu);
        recomp_call(c, 0x10499b30u);
    }
    s3_verify_return(c, 0x1049ccbdu);
    s3_instruction(c, 0x1049ccbdu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049ccbd ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049ccc0u, 2u, 0x6aull, 0x0ull);
    {   /* 1049ccc0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ccc2u, 2u, 0x6aull, 0x0ull);
    {   /* 1049ccc2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ccc4u, 5u, 0x7a7b8e8ull, 0x0ull);
    {   /* 1049ccc4 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049ccc9u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1049ccc9u);
    c->eip = 0x1049ccc4u; recomp_jump(c, 0x1049ccc9u); return;
}
void fn_1049cd89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049cd89u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1049cd89 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049cd8cu, 1u, 0x50ull, 0x0ull);
    {   /* 1049cd8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049cd8du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049cd8d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049cd90u, 1u, 0x51ull, 0x0ull);
    {   /* 1049cd90 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049cd91u, 5u, 0xffffcdeae8ull, 0x0ull);
    {   /* 1049cd91 CALL 0x10499b80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049cd96u);
        recomp_call(c, 0x10499b80u);
    }
    s3_verify_return(c, 0x1049cd96u);
    s3_instruction(c, 0x1049cd96u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049cd96 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049cd99u, 2u, 0x6aull, 0x0ull);
    {   /* 1049cd99 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049cd9bu, 2u, 0x6aull, 0x0ull);
    {   /* 1049cd9b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049cd9du, 5u, 0x7a6dfe8ull, 0x0ull);
    {   /* 1049cd9d CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049cda2u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1049cda2u);
    c->eip = 0x1049cd9du; recomp_jump(c, 0x1049cda2u); return;
}
void fn_1049cec5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049cec5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1049cec5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049cec8u, 1u, 0x51ull, 0x0ull);
    {   /* 1049cec8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049cec9u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049cec9 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049ceccu, 1u, 0x52ull, 0x0ull);
    {   /* 1049cecc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049cecdu, 5u, 0xffffccaee8ull, 0x0ull);
    {   /* 1049cecd CALL 0x10499b80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049ced2u);
        recomp_call(c, 0x10499b80u);
    }
    s3_verify_return(c, 0x1049ced2u);
    s3_instruction(c, 0x1049ced2u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049ced2 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049ced5u, 2u, 0x6aull, 0x0ull);
    {   /* 1049ced5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ced7u, 2u, 0x6aull, 0x0ull);
    {   /* 1049ced7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ced9u, 5u, 0x7a5a3e8ull, 0x0ull);
    {   /* 1049ced9 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049cedeu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1049cedeu);
    c->eip = 0x1049ced9u; recomp_jump(c, 0x1049cedeu); return;
}
void fn_1049cfa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049cfa0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1049cfa0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049cfa3u, 1u, 0x50ull, 0x0ull);
    {   /* 1049cfa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049cfa4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049cfa4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049cfa7u, 1u, 0x51ull, 0x0ull);
    {   /* 1049cfa7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049cfa8u, 5u, 0xffffcc23e8ull, 0x0ull);
    {   /* 1049cfa8 CALL 0x10499bd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049cfadu);
        recomp_call(c, 0x10499bd0u);
    }
    s3_verify_return(c, 0x1049cfadu);
    s3_instruction(c, 0x1049cfadu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049cfad ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049cfb0u, 2u, 0x6aull, 0x0ull);
    {   /* 1049cfb0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049cfb2u, 2u, 0x6aull, 0x0ull);
    {   /* 1049cfb2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049cfb4u, 5u, 0x7a4c8e8ull, 0x0ull);
    {   /* 1049cfb4 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049cfb9u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1049cfb9u);
    c->eip = 0x1049cfb4u; recomp_jump(c, 0x1049cfb9u); return;
}
void fn_1049d0ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049d0efu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1049d0ef MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049d0f2u, 1u, 0x51ull, 0x0ull);
    {   /* 1049d0f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d0f3u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049d0f3 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049d0f6u, 1u, 0x52ull, 0x0ull);
    {   /* 1049d0f6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d0f7u, 5u, 0xffffcad4e8ull, 0x0ull);
    {   /* 1049d0f7 CALL 0x10499bd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d0fcu);
        recomp_call(c, 0x10499bd0u);
    }
    s3_verify_return(c, 0x1049d0fcu);
    s3_instruction(c, 0x1049d0fcu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049d0fc ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049d0ffu, 2u, 0x6aull, 0x0ull);
    {   /* 1049d0ff PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d101u, 2u, 0x6aull, 0x0ull);
    {   /* 1049d101 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d103u, 5u, 0x7a379e8ull, 0x0ull);
    {   /* 1049d103 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d108u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1049d108u);
    c->eip = 0x1049d103u; recomp_jump(c, 0x1049d108u); return;
}
void fn_1049d1be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049d1beu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1049d1be MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049d1c1u, 1u, 0x50ull, 0x0ull);
    {   /* 1049d1c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d1c2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049d1c2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d1c5u, 1u, 0x51ull, 0x0ull);
    {   /* 1049d1c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d1c6u, 5u, 0xffffca55e8ull, 0x0ull);
    {   /* 1049d1c6 CALL 0x10499c20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d1cbu);
        recomp_call(c, 0x10499c20u);
    }
    s3_verify_return(c, 0x1049d1cbu);
    s3_instruction(c, 0x1049d1cbu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049d1cb ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049d1ceu, 2u, 0x6aull, 0x0ull);
    {   /* 1049d1ce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d1d0u, 2u, 0x6aull, 0x0ull);
    {   /* 1049d1d0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d1d2u, 5u, 0x7a2aae8ull, 0x0ull);
    {   /* 1049d1d2 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d1d7u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1049d1d7u);
    c->eip = 0x1049d1d2u; recomp_jump(c, 0x1049d1d7u); return;
}
void fn_1049d30a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049d30au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1049d30a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049d30du, 1u, 0x51ull, 0x0ull);
    {   /* 1049d30d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d30eu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049d30e MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049d311u, 1u, 0x52ull, 0x0ull);
    {   /* 1049d311 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d312u, 5u, 0xffffc909e8ull, 0x0ull);
    {   /* 1049d312 CALL 0x10499c20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d317u);
        recomp_call(c, 0x10499c20u);
    }
    s3_verify_return(c, 0x1049d317u);
    s3_instruction(c, 0x1049d317u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049d317 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049d31au, 2u, 0x6aull, 0x0ull);
    {   /* 1049d31a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d31cu, 2u, 0x6aull, 0x0ull);
    {   /* 1049d31c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d31eu, 5u, 0x7a15ee8ull, 0x0ull);
    {   /* 1049d31e CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d323u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1049d323u);
    c->eip = 0x1049d31eu; recomp_jump(c, 0x1049d323u); return;
}
void fn_1049df2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049df2fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1049df2f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049df32u, 1u, 0x51ull, 0x0ull);
    {   /* 1049df32 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049df33u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049df33 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049df36u, 1u, 0x52ull, 0x0ull);
    {   /* 1049df36 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049df37u, 5u, 0xffffba14e8ull, 0x0ull);
    {   /* 1049df37 CALL 0x10499950 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049df3cu);
        recomp_call(c, 0x10499950u);
    }
    s3_verify_return(c, 0x1049df3cu);
    s3_instruction(c, 0x1049df3cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049df3c ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049df3fu, 2u, 0x6aull, 0x0ull);
    {   /* 1049df3f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049df41u, 2u, 0x6aull, 0x0ull);
    {   /* 1049df41 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049df43u, 5u, 0x79539e8ull, 0x0ull);
    {   /* 1049df43 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049df48u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1049df48u);
    c->eip = 0x1049df43u; recomp_jump(c, 0x1049df48u); return;
}
void fn_1049e01f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049e01fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1049e01f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049e022u, 1u, 0x51ull, 0x0ull);
    {   /* 1049e022 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e023u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049e023 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049e026u, 1u, 0x52ull, 0x0ull);
    {   /* 1049e026 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e027u, 5u, 0xffffb974e8ull, 0x0ull);
    {   /* 1049e027 CALL 0x104999a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049e02cu);
        recomp_call(c, 0x104999a0u);
    }
    s3_verify_return(c, 0x1049e02cu);
    s3_instruction(c, 0x1049e02cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049e02c ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049e02fu, 2u, 0x6aull, 0x0ull);
    {   /* 1049e02f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e031u, 2u, 0x6aull, 0x0ull);
    {   /* 1049e031 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e033u, 5u, 0x79449e8ull, 0x0ull);
    {   /* 1049e033 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049e038u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1049e038u);
    c->eip = 0x1049e033u; recomp_jump(c, 0x1049e038u); return;
}
void fn_1049e10f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049e10fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1049e10f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049e112u, 1u, 0x51ull, 0x0ull);
    {   /* 1049e112 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e113u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049e113 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049e116u, 1u, 0x52ull, 0x0ull);
    {   /* 1049e116 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e117u, 5u, 0xffffb8d4e8ull, 0x0ull);
    {   /* 1049e117 CALL 0x104999f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049e11cu);
        recomp_call(c, 0x104999f0u);
    }
    s3_verify_return(c, 0x1049e11cu);
    s3_instruction(c, 0x1049e11cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049e11c ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049e11fu, 2u, 0x6aull, 0x0ull);
    {   /* 1049e11f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e121u, 2u, 0x6aull, 0x0ull);
    {   /* 1049e121 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e123u, 5u, 0x79359e8ull, 0x0ull);
    {   /* 1049e123 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049e128u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1049e128u);
    c->eip = 0x1049e123u; recomp_jump(c, 0x1049e128u); return;
}
void fn_1049e22f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049e22fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1049e22f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049e232u, 1u, 0x51ull, 0x0ull);
    {   /* 1049e232 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e233u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049e233 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049e236u, 1u, 0x52ull, 0x0ull);
    {   /* 1049e236 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e237u, 5u, 0xffffb804e8ull, 0x0ull);
    {   /* 1049e237 CALL 0x10499a40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049e23cu);
        recomp_call(c, 0x10499a40u);
    }
    s3_verify_return(c, 0x1049e23cu);
    s3_instruction(c, 0x1049e23cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049e23c ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049e23fu, 2u, 0x6aull, 0x0ull);
    {   /* 1049e23f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e241u, 2u, 0x6aull, 0x0ull);
    {   /* 1049e241 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e243u, 5u, 0x79239e8ull, 0x0ull);
    {   /* 1049e243 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049e248u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1049e248u);
    c->eip = 0x1049e243u; recomp_jump(c, 0x1049e248u); return;
}
void fn_1049e31a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049e31au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1049e31a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049e31du, 1u, 0x51ull, 0x0ull);
    {   /* 1049e31d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e31eu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049e31e MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049e321u, 1u, 0x52ull, 0x0ull);
    {   /* 1049e321 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e322u, 5u, 0xffffb769e8ull, 0x0ull);
    {   /* 1049e322 CALL 0x10499a90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049e327u);
        recomp_call(c, 0x10499a90u);
    }
    s3_verify_return(c, 0x1049e327u);
    s3_instruction(c, 0x1049e327u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049e327 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049e32au, 2u, 0x6aull, 0x0ull);
    {   /* 1049e32a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e32cu, 2u, 0x6aull, 0x0ull);
    {   /* 1049e32c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e32eu, 5u, 0x7914ee8ull, 0x0ull);
    {   /* 1049e32e CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049e333u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1049e333u);
    c->eip = 0x1049e32eu; recomp_jump(c, 0x1049e333u); return;
}
void fn_1049e40a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049e40au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1049e40a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049e40du, 1u, 0x51ull, 0x0ull);
    {   /* 1049e40d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e40eu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049e40e MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049e411u, 1u, 0x52ull, 0x0ull);
    {   /* 1049e411 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e412u, 5u, 0xffffb6c9e8ull, 0x0ull);
    {   /* 1049e412 CALL 0x10499ae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049e417u);
        recomp_call(c, 0x10499ae0u);
    }
    s3_verify_return(c, 0x1049e417u);
    s3_instruction(c, 0x1049e417u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049e417 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049e41au, 2u, 0x6aull, 0x0ull);
    {   /* 1049e41a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e41cu, 2u, 0x6aull, 0x0ull);
    {   /* 1049e41c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e41eu, 5u, 0x7905ee8ull, 0x0ull);
    {   /* 1049e41e CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049e423u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1049e423u);
    c->eip = 0x1049e41eu; recomp_jump(c, 0x1049e423u); return;
}
void fn_1049e4ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049e4ffu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1049e4ff MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049e502u, 1u, 0x51ull, 0x0ull);
    {   /* 1049e502 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e503u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049e503 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049e506u, 1u, 0x52ull, 0x0ull);
    {   /* 1049e506 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e507u, 5u, 0xffffb624e8ull, 0x0ull);
    {   /* 1049e507 CALL 0x10499b30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049e50cu);
        recomp_call(c, 0x10499b30u);
    }
    s3_verify_return(c, 0x1049e50cu);
    s3_instruction(c, 0x1049e50cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049e50c ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049e50fu, 2u, 0x6aull, 0x0ull);
    {   /* 1049e50f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e511u, 2u, 0x6aull, 0x0ull);
    {   /* 1049e511 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e513u, 5u, 0x78f69e8ull, 0x0ull);
    {   /* 1049e513 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049e518u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1049e518u);
    c->eip = 0x1049e513u; recomp_jump(c, 0x1049e518u); return;
}
void fn_1049e5e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049e5e5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1049e5e5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049e5e8u, 1u, 0x51ull, 0x0ull);
    {   /* 1049e5e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e5e9u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049e5e9 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049e5ecu, 1u, 0x52ull, 0x0ull);
    {   /* 1049e5ec PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e5edu, 5u, 0xffffb58ee8ull, 0x0ull);
    {   /* 1049e5ed CALL 0x10499b80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049e5f2u);
        recomp_call(c, 0x10499b80u);
    }
    s3_verify_return(c, 0x1049e5f2u);
    s3_instruction(c, 0x1049e5f2u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049e5f2 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049e5f5u, 2u, 0x6aull, 0x0ull);
    {   /* 1049e5f5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e5f7u, 2u, 0x6aull, 0x0ull);
    {   /* 1049e5f7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e5f9u, 5u, 0x78e83e8ull, 0x0ull);
    {   /* 1049e5f9 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049e5feu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1049e5feu);
    c->eip = 0x1049e5f9u; recomp_jump(c, 0x1049e5feu); return;
}
void fn_1049e72f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049e72fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1049e72f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049e732u, 1u, 0x51ull, 0x0ull);
    {   /* 1049e732 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e733u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049e733 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049e736u, 1u, 0x52ull, 0x0ull);
    {   /* 1049e736 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e737u, 5u, 0xffffb494e8ull, 0x0ull);
    {   /* 1049e737 CALL 0x10499bd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049e73cu);
        recomp_call(c, 0x10499bd0u);
    }
    s3_verify_return(c, 0x1049e73cu);
    s3_instruction(c, 0x1049e73cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049e73c ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049e73fu, 2u, 0x6aull, 0x0ull);
    {   /* 1049e73f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e741u, 2u, 0x6aull, 0x0ull);
    {   /* 1049e741 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e743u, 5u, 0x78d39e8ull, 0x0ull);
    {   /* 1049e743 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049e748u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1049e748u);
    c->eip = 0x1049e743u; recomp_jump(c, 0x1049e748u); return;
}
void fn_1049e85a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049e85au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1049e85a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1049e85du, 1u, 0x51ull, 0x0ull);
    {   /* 1049e85d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e85eu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049e85e MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049e861u, 1u, 0x52ull, 0x0ull);
    {   /* 1049e861 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e862u, 5u, 0xffffb3b9e8ull, 0x0ull);
    {   /* 1049e862 CALL 0x10499c20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049e867u);
        recomp_call(c, 0x10499c20u);
    }
    s3_verify_return(c, 0x1049e867u);
    s3_instruction(c, 0x1049e867u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049e867 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049e86au, 2u, 0x6aull, 0x0ull);
    {   /* 1049e86a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e86cu, 2u, 0x6aull, 0x0ull);
    {   /* 1049e86c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049e86eu, 5u, 0x78c0ee8ull, 0x0ull);
    {   /* 1049e86e CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049e873u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1049e873u);
    c->eip = 0x1049e86eu; recomp_jump(c, 0x1049e873u); return;
}
void fn_104a0f41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104a0f41u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104a0f41 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104a0f44u, 6u, 0x1c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x0u));  /* 104a0f44 MOV dword ptr [ECX],0x0 */
    s3_instruction(c, 0x104a0f4au, 5u, 0x104a0f50b8ull, 0x0ull);
    c->r[0] = 0x104a0f50u;  /* 104a0f4a MOV EAX,0x104a0f50 */
    s3_instruction(c, 0x104a0f4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104a0f4f RET */
}
void fn_104a1001(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104a1001u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104a1001 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104a1004u, 6u, 0x1c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x0u));  /* 104a1004 MOV dword ptr [ECX],0x0 */
    s3_instruction(c, 0x104a100au, 5u, 0x104a1010b8ull, 0x0ull);
    c->r[0] = 0x104a1010u;  /* 104a100a MOV EAX,0x104a1010 */
    s3_instruction(c, 0x104a100fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104a100f RET */
}
void fn_104a10c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104a10c1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104a10c1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104a10c4u, 6u, 0x1c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x0u));  /* 104a10c4 MOV dword ptr [ECX],0x0 */
    s3_instruction(c, 0x104a10cau, 5u, 0x104a10d0b8ull, 0x0ull);
    c->r[0] = 0x104a10d0u;  /* 104a10ca MOV EAX,0x104a10d0 */
    s3_instruction(c, 0x104a10cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104a10cf RET */
}
void fn_104a1181(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104a1181u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104a1181 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104a1184u, 6u, 0x1c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x0u));  /* 104a1184 MOV dword ptr [ECX],0x0 */
    s3_instruction(c, 0x104a118au, 5u, 0x104a1190b8ull, 0x0ull);
    c->r[0] = 0x104a1190u;  /* 104a118a MOV EAX,0x104a1190 */
    s3_instruction(c, 0x104a118fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104a118f RET */
}
void fn_104a1241(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104a1241u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104a1241 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104a1244u, 6u, 0x1c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x0u));  /* 104a1244 MOV dword ptr [ECX],0x0 */
    s3_instruction(c, 0x104a124au, 5u, 0x104a1250b8ull, 0x0ull);
    c->r[0] = 0x104a1250u;  /* 104a124a MOV EAX,0x104a1250 */
    s3_instruction(c, 0x104a124fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104a124f RET */
}
void fn_104a1301(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104a1301u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104a1301 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104a1304u, 6u, 0x1c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x0u));  /* 104a1304 MOV dword ptr [ECX],0x0 */
    s3_instruction(c, 0x104a130au, 5u, 0x104a1310b8ull, 0x0ull);
    c->r[0] = 0x104a1310u;  /* 104a130a MOV EAX,0x104a1310 */
    s3_instruction(c, 0x104a130fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104a130f RET */
}
void fn_104a13c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104a13c1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104a13c1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104a13c4u, 6u, 0x1c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x0u));  /* 104a13c4 MOV dword ptr [ECX],0x0 */
    s3_instruction(c, 0x104a13cau, 5u, 0x104a13d0b8ull, 0x0ull);
    c->r[0] = 0x104a13d0u;  /* 104a13ca MOV EAX,0x104a13d0 */
    s3_instruction(c, 0x104a13cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104a13cf RET */
}
void fn_104a1481(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104a1481u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104a1481 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104a1484u, 6u, 0x1c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x0u));  /* 104a1484 MOV dword ptr [ECX],0x0 */
    s3_instruction(c, 0x104a148au, 5u, 0x104a1490b8ull, 0x0ull);
    c->r[0] = 0x104a1490u;  /* 104a148a MOV EAX,0x104a1490 */
    s3_instruction(c, 0x104a148fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104a148f RET */
}
void fn_104a4ab5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104a4ab5u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 104a4ab5 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104a4ab8u, 3u, 0x24488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x24u));  /* 104a4ab8 MOV ECX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x104a4abbu, 1u, 0x51ull, 0x0ull);
    {   /* 104a4abb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104a4abcu, 3u, 0xd8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 104a4abc MOV EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104a4abfu, 3u, 0x20428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x20u));  /* 104a4abf MOV EAX,dword ptr [EDX + 0x20] */
    s3_instruction(c, 0x104a4ac2u, 1u, 0x50ull, 0x0ull);
    {   /* 104a4ac2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104a4ac3u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104a4ac3 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104a4ac6u, 3u, 0x20c183ull, 0x0ull);
    {   /* 104a4ac6 ADD ECX,0x20 */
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
    s3_instruction(c, 0x104a4ac9u, 5u, 0x5a2e8ull, 0x0ull);
    {   /* 104a4ac9 CALL 0x104a5070 */
        c->r[4] -= 4; wr32(c->r[4], 0x104a4aceu);
        recomp_call(c, 0x104a5070u);
    }
    s3_verify_return(c, 0x104a4aceu);
    s3_instruction(c, 0x104a4aceu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104a4ace MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104a4ad1u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 104a4ad1 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x104a4ad8u, 3u, 0xd8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 104a4ad8 MOV EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104a4adbu, 7u, 0x2442c7ull, 0x0ull);
    wr32((c->r[2] + 0x24u), (uint32_t)(0x0u));  /* 104a4adb MOV dword ptr [EDX + 0x24],0x0 */
    s3_instruction(c, 0x104a4ae2u, 2u, 0x6aull, 0x0ull);
    {   /* 104a4ae2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104a4ae4u, 2u, 0x6aull, 0x0ull);
    {   /* 104a4ae4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104a4ae6u, 5u, 0x72996e8ull, 0x0ull);
    {   /* 104a4ae6 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104a4aebu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104a4aebu);
    c->eip = 0x104a4ae6u; recomp_jump(c, 0x104a4aebu); return;
}
void fn_104a4bd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104a4bd4u, 5u, 0x437e8ull, 0x0ull);
    {   /* 104a4bd4 CALL 0x104a5010 */
        c->r[4] -= 4; wr32(c->r[4], 0x104a4bd9u);
        recomp_call(c, 0x104a5010u);
    }
    s3_verify_return(c, 0x104a4bd9u);
    s3_instruction(c, 0x104a4bd9u, 1u, 0x50ull, 0x0ull);
    {   /* 104a4bd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104a4bdau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104a4bda MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104a4bddu, 3u, 0x1c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 104a4bdd MOV ECX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x104a4be0u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 104a4be0 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x104a4be3u, 1u, 0x52ull, 0x0ull);
    {   /* 104a4be3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104a4be4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104a4be4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104a4be7u, 3u, 0x24c183ull, 0x0ull);
    {   /* 104a4be7 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x104a4beau, 5u, 0x431e8ull, 0x0ull);
    {   /* 104a4bea CALL 0x104a5020 */
        c->r[4] -= 4; wr32(c->r[4], 0x104a4befu);
        recomp_call(c, 0x104a5020u);
    }
    s3_verify_return(c, 0x104a4befu);
    s3_instruction(c, 0x104a4befu, 2u, 0x6aull, 0x0ull);
    {   /* 104a4bef PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104a4bf1u, 2u, 0x6aull, 0x0ull);
    {   /* 104a4bf1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104a4bf3u, 5u, 0x72889e8ull, 0x0ull);
    {   /* 104a4bf3 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104a4bf8u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104a4bf8u);
    c->eip = 0x104a4bf3u; recomp_jump(c, 0x104a4bf8u); return;
}
void fn_104a53fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104a53fbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104a53fb MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104a53feu, 1u, 0x50ull, 0x0ull);
    {   /* 104a53fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104a53ffu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104a53ff MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104a5402u, 1u, 0x51ull, 0x0ull);
    {   /* 104a5402 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104a5403u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104a5403 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104a5406u, 5u, 0x25e8ull, 0x0ull);
    {   /* 104a5406 CALL 0x104a5430 */
        c->r[4] -= 4; wr32(c->r[4], 0x104a540bu);
        recomp_call(c, 0x104a5430u);
    }
    s3_verify_return(c, 0x104a540bu);
    s3_instruction(c, 0x104a540bu, 2u, 0x6aull, 0x0ull);
    {   /* 104a540b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104a540du, 2u, 0x6aull, 0x0ull);
    {   /* 104a540d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104a540fu, 5u, 0x7206de8ull, 0x0ull);
    {   /* 104a540f CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104a5414u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104a5414u);
    c->eip = 0x104a540fu; recomp_jump(c, 0x104a5414u); return;
}
void fn_104aaa8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104aaa8eu, 7u, 0xe845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x0u));  /* 104aaa8e MOV dword ptr [EBP + -0x18],0x0 */
    s3_instruction(c, 0x104aaa95u, 5u, 0x104aaa9bb8ull, 0x0ull);
    c->r[0] = 0x104aaa9bu;  /* 104aaa95 MOV EAX,0x104aaa9b */
    s3_instruction(c, 0x104aaa9au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104aaa9a RET */
}
void fn_104bfe56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bfe56u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 104bfe56 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104bfe59u, 1u, 0x52ull, 0x0ull);
    {   /* 104bfe59 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bfe5au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 104bfe5a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104bfe5du, 1u, 0x50ull, 0x0ull);
    {   /* 104bfe5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bfe5eu, 5u, 0x12fde8ull, 0x0ull);
    {   /* 104bfe5e CALL 0x104c1160 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bfe63u);
        recomp_call(c, 0x104c1160u);
    }
    s3_verify_return(c, 0x104bfe63u);
    s3_instruction(c, 0x104bfe63u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104bfe63 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104bfe66u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104bfe66 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104bfe69u, 1u, 0x51ull, 0x0ull);
    {   /* 104bfe69 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bfe6au, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 104bfe6a MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104bfe6du, 1u, 0x52ull, 0x0ull);
    {   /* 104bfe6d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bfe6eu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104bfe6e MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104bfe71u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104bfe71 ADD ECX,0x8 */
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
    s3_instruction(c, 0x104bfe74u, 5u, 0xfffff377e8ull, 0x0ull);
    {   /* 104bfe74 CALL 0x104bf1f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bfe79u);
        recomp_call(c, 0x104bf1f0u);
    }
    s3_verify_return(c, 0x104bfe79u);
    s3_instruction(c, 0x104bfe79u, 2u, 0x6aull, 0x0ull);
    {   /* 104bfe79 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bfe7bu, 2u, 0x6aull, 0x0ull);
    {   /* 104bfe7b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bfe7du, 5u, 0x575ffe8ull, 0x0ull);
    {   /* 104bfe7d CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bfe82u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104bfe82u);
    c->eip = 0x104bfe7du; recomp_jump(c, 0x104bfe82u); return;
}
void fn_104c1ec7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104c1ec7u, 2u, 0x16aull, 0x0ull);
    {   /* 104c1ec7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c1ec9u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104c1ec9 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104c1eccu, 1u, 0x50ull, 0x0ull);
    {   /* 104c1ecc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c1ecdu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104c1ecd MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104c1ed0u, 5u, 0xfffff76be8ull, 0x0ull);
    {   /* 104c1ed0 CALL 0x104c1640 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c1ed5u);
        recomp_call(c, 0x104c1640u);
    }
    s3_verify_return(c, 0x104c1ed5u);
    s3_instruction(c, 0x104c1ed5u, 2u, 0x6aull, 0x0ull);
    {   /* 104c1ed5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c1ed7u, 2u, 0x6aull, 0x0ull);
    {   /* 104c1ed7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c1ed9u, 5u, 0x555a3e8ull, 0x0ull);
    {   /* 104c1ed9 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c1edeu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104c1edeu);
    c->eip = 0x104c1ed9u; recomp_jump(c, 0x104c1edeu); return;
}
void fn_104c1f57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104c1f57u, 2u, 0x16aull, 0x0ull);
    {   /* 104c1f57 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c1f59u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104c1f59 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104c1f5cu, 1u, 0x50ull, 0x0ull);
    {   /* 104c1f5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c1f5du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104c1f5d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104c1f60u, 5u, 0xfffff85be8ull, 0x0ull);
    {   /* 104c1f60 CALL 0x104c17c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c1f65u);
        recomp_call(c, 0x104c17c0u);
    }
    s3_verify_return(c, 0x104c1f65u);
    s3_instruction(c, 0x104c1f65u, 2u, 0x6aull, 0x0ull);
    {   /* 104c1f65 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c1f67u, 2u, 0x6aull, 0x0ull);
    {   /* 104c1f67 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c1f69u, 5u, 0x55513e8ull, 0x0ull);
    {   /* 104c1f69 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c1f6eu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104c1f6eu);
    c->eip = 0x104c1f69u; recomp_jump(c, 0x104c1f6eu); return;
}
void fn_104c1fe7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104c1fe7u, 2u, 0x16aull, 0x0ull);
    {   /* 104c1fe7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c1fe9u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104c1fe9 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104c1fecu, 1u, 0x50ull, 0x0ull);
    {   /* 104c1fec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c1fedu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104c1fed MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104c1ff0u, 5u, 0xfffff92be8ull, 0x0ull);
    {   /* 104c1ff0 CALL 0x104c1920 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c1ff5u);
        recomp_call(c, 0x104c1920u);
    }
    s3_verify_return(c, 0x104c1ff5u);
    s3_instruction(c, 0x104c1ff5u, 2u, 0x6aull, 0x0ull);
    {   /* 104c1ff5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c1ff7u, 2u, 0x6aull, 0x0ull);
    {   /* 104c1ff7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c1ff9u, 5u, 0x55483e8ull, 0x0ull);
    {   /* 104c1ff9 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c1ffeu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104c1ffeu);
    c->eip = 0x104c1ff9u; recomp_jump(c, 0x104c1ffeu); return;
}
void fn_104c314d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104c314du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104c314d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104c3150u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104c3150 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104c3152u, 1u, 0x51ull, 0x0ull);
    {   /* 104c3152 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c3153u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 104c3153 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104c3156u, 1u, 0x52ull, 0x0ull);
    {   /* 104c3156 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c3157u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104c3157 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104c315au, 3u, 0x8c183ull, 0x0ull);
    {   /* 104c315a ADD ECX,0x8 */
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
    s3_instruction(c, 0x104c315du, 5u, 0xfffd465ee8ull, 0x0ull);
    {   /* 104c315d CALL 0x104977c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c3162u);
        recomp_call(c, 0x104977c0u);
    }
    s3_verify_return(c, 0x104c3162u);
    s3_instruction(c, 0x104c3162u, 2u, 0x6aull, 0x0ull);
    {   /* 104c3162 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c3164u, 2u, 0x6aull, 0x0ull);
    {   /* 104c3164 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c3166u, 5u, 0x54316e8ull, 0x0ull);
    {   /* 104c3166 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c316bu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104c316bu);
    c->eip = 0x104c3166u; recomp_jump(c, 0x104c316bu); return;
}
void fn_104c324d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104c324du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104c324d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104c3250u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104c3250 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104c3252u, 1u, 0x51ull, 0x0ull);
    {   /* 104c3252 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c3253u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 104c3253 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104c3256u, 1u, 0x52ull, 0x0ull);
    {   /* 104c3256 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c3257u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104c3257 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104c325au, 3u, 0x8c183ull, 0x0ull);
    {   /* 104c325a ADD ECX,0x8 */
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
    s3_instruction(c, 0x104c325du, 5u, 0xfff6210ee8ull, 0x0ull);
    {   /* 104c325d CALL 0x10425370 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c3262u);
        recomp_call(c, 0x10425370u);
    }
    s3_verify_return(c, 0x104c3262u);
    s3_instruction(c, 0x104c3262u, 2u, 0x6aull, 0x0ull);
    {   /* 104c3262 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c3264u, 2u, 0x6aull, 0x0ull);
    {   /* 104c3264 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c3266u, 5u, 0x54216e8ull, 0x0ull);
    {   /* 104c3266 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c326bu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104c326bu);
    c->eip = 0x104c3266u; recomp_jump(c, 0x104c326bu); return;
}
void fn_104c353d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104c353du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104c353d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104c3540u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104c3540 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104c3542u, 1u, 0x51ull, 0x0ull);
    {   /* 104c3542 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c3543u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 104c3543 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104c3546u, 1u, 0x52ull, 0x0ull);
    {   /* 104c3546 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c3547u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104c3547 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104c354au, 3u, 0x8c183ull, 0x0ull);
    {   /* 104c354a ADD ECX,0x8 */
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
    s3_instruction(c, 0x104c354du, 5u, 0xfffd465ee8ull, 0x0ull);
    {   /* 104c354d CALL 0x10497bb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c3552u);
        recomp_call(c, 0x10497bb0u);
    }
    s3_verify_return(c, 0x104c3552u);
    s3_instruction(c, 0x104c3552u, 2u, 0x6aull, 0x0ull);
    {   /* 104c3552 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c3554u, 2u, 0x6aull, 0x0ull);
    {   /* 104c3554 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c3556u, 5u, 0x53f26e8ull, 0x0ull);
    {   /* 104c3556 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c355bu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104c355bu);
    c->eip = 0x104c3556u; recomp_jump(c, 0x104c355bu); return;
}
void fn_104c4369(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104c4369u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104c4369 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104c436cu, 1u, 0x50ull, 0x0ull);
    {   /* 104c436c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c436du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104c436d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104c4370u, 1u, 0x51ull, 0x0ull);
    {   /* 104c4370 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c4371u, 5u, 0xffffcdeae8ull, 0x0ull);
    {   /* 104c4371 CALL 0x104c1160 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c4376u);
        recomp_call(c, 0x104c1160u);
    }
    s3_verify_return(c, 0x104c4376u);
    s3_instruction(c, 0x104c4376u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104c4376 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104c4379u, 2u, 0x6aull, 0x0ull);
    {   /* 104c4379 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c437bu, 2u, 0x6aull, 0x0ull);
    {   /* 104c437b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c437du, 5u, 0x530ffe8ull, 0x0ull);
    {   /* 104c437d CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c4382u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104c4382u);
    c->eip = 0x104c437du; recomp_jump(c, 0x104c4382u); return;
}
void fn_104c4baf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104c4bafu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104c4baf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104c4bb2u, 1u, 0x51ull, 0x0ull);
    {   /* 104c4bb2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c4bb3u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 104c4bb3 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104c4bb6u, 1u, 0x52ull, 0x0ull);
    {   /* 104c4bb6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c4bb7u, 5u, 0xfffd4d94e8ull, 0x0ull);
    {   /* 104c4bb7 CALL 0x10499950 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c4bbcu);
        recomp_call(c, 0x10499950u);
    }
    s3_verify_return(c, 0x104c4bbcu);
    s3_instruction(c, 0x104c4bbcu, 3u, 0x8c483ull, 0x0ull);
    {   /* 104c4bbc ADD ESP,0x8 */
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
    s3_instruction(c, 0x104c4bbfu, 2u, 0x6aull, 0x0ull);
    {   /* 104c4bbf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c4bc1u, 2u, 0x6aull, 0x0ull);
    {   /* 104c4bc1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c4bc3u, 5u, 0x528b9e8ull, 0x0ull);
    {   /* 104c4bc3 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c4bc8u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104c4bc8u);
    c->eip = 0x104c4bc3u; recomp_jump(c, 0x104c4bc8u); return;
}
void fn_104c4cef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104c4cefu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104c4cef MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104c4cf2u, 1u, 0x51ull, 0x0ull);
    {   /* 104c4cf2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c4cf3u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 104c4cf3 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104c4cf6u, 1u, 0x52ull, 0x0ull);
    {   /* 104c4cf6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c4cf7u, 5u, 0xfff62cb4e8ull, 0x0ull);
    {   /* 104c4cf7 CALL 0x104279b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c4cfcu);
        recomp_call(c, 0x104279b0u);
    }
    s3_verify_return(c, 0x104c4cfcu);
    s3_instruction(c, 0x104c4cfcu, 3u, 0x8c483ull, 0x0ull);
    {   /* 104c4cfc ADD ESP,0x8 */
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
    s3_instruction(c, 0x104c4cffu, 2u, 0x6aull, 0x0ull);
    {   /* 104c4cff PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c4d01u, 2u, 0x6aull, 0x0ull);
    {   /* 104c4d01 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c4d03u, 5u, 0x52779e8ull, 0x0ull);
    {   /* 104c4d03 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c4d08u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104c4d08u);
    c->eip = 0x104c4d03u; recomp_jump(c, 0x104c4d08u); return;
}
void fn_104c550e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104c550eu, 2u, 0x16aull, 0x0ull);
    {   /* 104c550e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c5510u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 104c5510 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104c5513u, 1u, 0x52ull, 0x0ull);
    {   /* 104c5513 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c5514u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104c5514 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104c5517u, 5u, 0xffffc4e4e8ull, 0x0ull);
    {   /* 104c5517 CALL 0x104c1a00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c551cu);
        recomp_call(c, 0x104c1a00u);
    }
    s3_verify_return(c, 0x104c551cu);
    s3_instruction(c, 0x104c551cu, 2u, 0x6aull, 0x0ull);
    {   /* 104c551c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c551eu, 2u, 0x6aull, 0x0ull);
    {   /* 104c551e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c5520u, 5u, 0x51f5ce8ull, 0x0ull);
    {   /* 104c5520 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c5525u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104c5525u);
    c->eip = 0x104c5520u; recomp_jump(c, 0x104c5525u); return;
}
void fn_104c5845(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104c5845u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104c5845 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104c5848u, 1u, 0x51ull, 0x0ull);
    {   /* 104c5848 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c5849u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 104c5849 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104c584cu, 1u, 0x52ull, 0x0ull);
    {   /* 104c584c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c584du, 5u, 0xffffb90ee8ull, 0x0ull);
    {   /* 104c584d CALL 0x104c1160 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c5852u);
        recomp_call(c, 0x104c1160u);
    }
    s3_verify_return(c, 0x104c5852u);
    s3_instruction(c, 0x104c5852u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104c5852 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104c5855u, 2u, 0x6aull, 0x0ull);
    {   /* 104c5855 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c5857u, 2u, 0x6aull, 0x0ull);
    {   /* 104c5857 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c5859u, 5u, 0x51c23e8ull, 0x0ull);
    {   /* 104c5859 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c585eu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104c585eu);
    c->eip = 0x104c5859u; recomp_jump(c, 0x104c585eu); return;
}
void fn_104c59bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104c59bdu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104c59bd MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104c59c0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104c59c0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104c59c2u, 1u, 0x51ull, 0x0ull);
    {   /* 104c59c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c59c3u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 104c59c3 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104c59c6u, 1u, 0x52ull, 0x0ull);
    {   /* 104c59c6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c59c7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104c59c7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104c59cau, 3u, 0x8c183ull, 0x0ull);
    {   /* 104c59ca ADD ECX,0x8 */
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
    s3_instruction(c, 0x104c59cdu, 5u, 0xfffd211ee8ull, 0x0ull);
    {   /* 104c59cd CALL 0x10497af0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c59d2u);
        recomp_call(c, 0x10497af0u);
    }
    s3_verify_return(c, 0x104c59d2u);
    s3_instruction(c, 0x104c59d2u, 2u, 0x6aull, 0x0ull);
    {   /* 104c59d2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c59d4u, 2u, 0x6aull, 0x0ull);
    {   /* 104c59d4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c59d6u, 5u, 0x51aa6e8ull, 0x0ull);
    {   /* 104c59d6 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c59dbu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104c59dbu);
    c->eip = 0x104c59d6u; recomp_jump(c, 0x104c59dbu); return;
}
void fn_104c6635(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104c6635u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104c6635 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104c6638u, 1u, 0x51ull, 0x0ull);
    {   /* 104c6638 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c6639u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 104c6639 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104c663cu, 1u, 0x52ull, 0x0ull);
    {   /* 104c663c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c663du, 5u, 0xfffd344ee8ull, 0x0ull);
    {   /* 104c663d CALL 0x10499a90 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c6642u);
        recomp_call(c, 0x10499a90u);
    }
    s3_verify_return(c, 0x104c6642u);
    s3_instruction(c, 0x104c6642u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104c6642 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104c6645u, 2u, 0x6aull, 0x0ull);
    {   /* 104c6645 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c6647u, 2u, 0x6aull, 0x0ull);
    {   /* 104c6647 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c6649u, 5u, 0x50e33e8ull, 0x0ull);
    {   /* 104c6649 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c664eu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104c664eu);
    c->eip = 0x104c6649u; recomp_jump(c, 0x104c664eu); return;
}
void fn_104c8a33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104c8a33u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 104c8a33 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x104c8a37u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 104c8a37 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x104c8a3au, 1u, 0x51ull, 0x0ull);
    {   /* 104c8a3a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c8a3bu, 3u, 0x844d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff84u));  /* 104c8a3b MOV ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x104c8a3eu, 3u, 0x20c183ull, 0x0ull);
    {   /* 104c8a3e ADD ECX,0x20 */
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
    s3_instruction(c, 0x104c8a41u, 5u, 0xfff6c80ae8ull, 0x0ull);
    {   /* 104c8a41 CALL 0x10435250 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c8a46u);
        recomp_call(c, 0x10435250u);
    }
    s3_verify_return(c, 0x104c8a46u);
    s3_instruction(c, 0x104c8a46u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 104c8a46 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x104c8a4au, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 104c8a4a LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x104c8a4du, 5u, 0x5ee8ull, 0x0ull);
    {   /* 104c8a4d CALL 0x104c8ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c8a52u);
        recomp_call(c, 0x104c8ab0u);
    }
    s3_verify_return(c, 0x104c8a52u);
    s3_instruction(c, 0x104c8a52u, 5u, 0x104c8a58b8ull, 0x0ull);
    c->r[0] = 0x104c8a58u;  /* 104c8a52 MOV EAX,0x104c8a58 */
    s3_instruction(c, 0x104c8a57u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104c8a57 RET */
}
void fn_104c8d45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104c8d45u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 104c8d45 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x104c8d49u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 104c8d49 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x104c8d4cu, 1u, 0x51ull, 0x0ull);
    {   /* 104c8d4c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104c8d4du, 3u, 0x984d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff98u));  /* 104c8d4d MOV ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x104c8d50u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 104c8d50 ADD ECX,0x1c */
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
    s3_instruction(c, 0x104c8d53u, 5u, 0xfff6c4f8e8ull, 0x0ull);
    {   /* 104c8d53 CALL 0x10435250 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c8d58u);
        recomp_call(c, 0x10435250u);
    }
    s3_verify_return(c, 0x104c8d58u);
    s3_instruction(c, 0x104c8d58u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 104c8d58 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x104c8d5cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 104c8d5c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x104c8d5fu, 5u, 0xfffffd4ce8ull, 0x0ull);
    {   /* 104c8d5f CALL 0x104c8ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104c8d64u);
        recomp_call(c, 0x104c8ab0u);
    }
    s3_verify_return(c, 0x104c8d64u);
    s3_instruction(c, 0x104c8d64u, 5u, 0x104c8d6ab8ull, 0x0ull);
    c->r[0] = 0x104c8d6au;  /* 104c8d64 MOV EAX,0x104c8d6a */
    s3_instruction(c, 0x104c8d69u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104c8d69 RET */
}
void fn_104c9db2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104c9db2u, 7u, 0xe845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x0u));  /* 104c9db2 MOV dword ptr [EBP + -0x18],0x0 */
    s3_instruction(c, 0x104c9db9u, 5u, 0x104c9dbfb8ull, 0x0ull);
    c->r[0] = 0x104c9dbfu;  /* 104c9db9 MOV EAX,0x104c9dbf */
    s3_instruction(c, 0x104c9dbeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104c9dbe RET */
}
void fn_104ca6b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104ca6b0u, 5u, 0x104ca6b6b8ull, 0x0ull);
    c->r[0] = 0x104ca6b6u;  /* 104ca6b0 MOV EAX,0x104ca6b6 */
    s3_instruction(c, 0x104ca6b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104ca6b5 RET */
}
void fn_104cb115(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104cb115u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 104cb115 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104cb118u, 3u, 0x24488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x24u));  /* 104cb118 MOV ECX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x104cb11bu, 1u, 0x51ull, 0x0ull);
    {   /* 104cb11b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb11cu, 3u, 0xd8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 104cb11c MOV EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104cb11fu, 3u, 0x20428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x20u));  /* 104cb11f MOV EAX,dword ptr [EDX + 0x20] */
    s3_instruction(c, 0x104cb122u, 1u, 0x50ull, 0x0ull);
    {   /* 104cb122 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb123u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104cb123 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104cb126u, 3u, 0x20c183ull, 0x0ull);
    {   /* 104cb126 ADD ECX,0x20 */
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
    s3_instruction(c, 0x104cb129u, 5u, 0x362e8ull, 0x0ull);
    {   /* 104cb129 CALL 0x104cb490 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cb12eu);
        recomp_call(c, 0x104cb490u);
    }
    s3_verify_return(c, 0x104cb12eu);
    s3_instruction(c, 0x104cb12eu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104cb12e MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104cb131u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 104cb131 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x104cb138u, 3u, 0xd8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 104cb138 MOV EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104cb13bu, 7u, 0x2442c7ull, 0x0ull);
    wr32((c->r[2] + 0x24u), (uint32_t)(0x0u));  /* 104cb13b MOV dword ptr [EDX + 0x24],0x0 */
    s3_instruction(c, 0x104cb142u, 2u, 0x6aull, 0x0ull);
    {   /* 104cb142 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb144u, 2u, 0x6aull, 0x0ull);
    {   /* 104cb144 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb146u, 5u, 0x4c336e8ull, 0x0ull);
    {   /* 104cb146 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cb14bu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104cb14bu);
    c->eip = 0x104cb146u; recomp_jump(c, 0x104cb14bu); return;
}
void fn_104cb234(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104cb234u, 5u, 0x1f7e8ull, 0x0ull);
    {   /* 104cb234 CALL 0x104cb430 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cb239u);
        recomp_call(c, 0x104cb430u);
    }
    s3_verify_return(c, 0x104cb239u);
    s3_instruction(c, 0x104cb239u, 1u, 0x50ull, 0x0ull);
    {   /* 104cb239 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb23au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104cb23a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104cb23du, 3u, 0x1c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 104cb23d MOV ECX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x104cb240u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 104cb240 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x104cb243u, 1u, 0x52ull, 0x0ull);
    {   /* 104cb243 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb244u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104cb244 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104cb247u, 3u, 0x24c183ull, 0x0ull);
    {   /* 104cb247 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x104cb24au, 5u, 0x1f1e8ull, 0x0ull);
    {   /* 104cb24a CALL 0x104cb440 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cb24fu);
        recomp_call(c, 0x104cb440u);
    }
    s3_verify_return(c, 0x104cb24fu);
    s3_instruction(c, 0x104cb24fu, 2u, 0x6aull, 0x0ull);
    {   /* 104cb24f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb251u, 2u, 0x6aull, 0x0ull);
    {   /* 104cb251 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb253u, 5u, 0x4c229e8ull, 0x0ull);
    {   /* 104cb253 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cb258u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104cb258u);
    c->eip = 0x104cb253u; recomp_jump(c, 0x104cb258u); return;
}
void fn_104cb62b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104cb62bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104cb62b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104cb62eu, 1u, 0x50ull, 0x0ull);
    {   /* 104cb62e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb62fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104cb62f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104cb632u, 1u, 0x51ull, 0x0ull);
    {   /* 104cb632 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb633u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104cb633 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104cb636u, 5u, 0x25e8ull, 0x0ull);
    {   /* 104cb636 CALL 0x104cb660 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cb63bu);
        recomp_call(c, 0x104cb660u);
    }
    s3_verify_return(c, 0x104cb63bu);
    s3_instruction(c, 0x104cb63bu, 2u, 0x6aull, 0x0ull);
    {   /* 104cb63b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb63du, 2u, 0x6aull, 0x0ull);
    {   /* 104cb63d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb63fu, 5u, 0x4be3de8ull, 0x0ull);
    {   /* 104cb63f CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cb644u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104cb644u);
    c->eip = 0x104cb63fu; recomp_jump(c, 0x104cb644u); return;
}
void fn_104cbfa9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104cbfa9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 104cbfa9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x104cbfadu, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 104cbfad LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104cbfb0u, 1u, 0x52ull, 0x0ull);
    {   /* 104cbfb0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cbfb1u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 104cbfb1 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x104cbfb4u, 3u, 0x18c183ull, 0x0ull);
    {   /* 104cbfb4 ADD ECX,0x18 */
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
    s3_instruction(c, 0x104cbfb7u, 5u, 0xfff69294e8ull, 0x0ull);
    {   /* 104cbfb7 CALL 0x10435250 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cbfbcu);
        recomp_call(c, 0x10435250u);
    }
    s3_verify_return(c, 0x104cbfbcu);
    s3_instruction(c, 0x104cbfbcu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 104cbfbc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x104cbfc0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 104cbfc0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104cbfc3u, 5u, 0xffffcae8e8ull, 0x0ull);
    {   /* 104cbfc3 CALL 0x104c8ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cbfc8u);
        recomp_call(c, 0x104c8ab0u);
    }
    s3_verify_return(c, 0x104cbfc8u);
    s3_instruction(c, 0x104cbfc8u, 5u, 0x104cbfceb8ull, 0x0ull);
    c->r[0] = 0x104cbfceu;  /* 104cbfc8 MOV EAX,0x104cbfce */
    s3_instruction(c, 0x104cbfcdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104cbfcd RET */
}
void fn_104cc6de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104cc6deu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 104cc6de MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x104cc6e2u, 6u, 0xffffdfb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffdfb4u);  /* 104cc6e2 LEA ECX,dword ptr [EBP + -0x204c] */
    s3_instruction(c, 0x104cc6e8u, 1u, 0x51ull, 0x0ull);
    {   /* 104cc6e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cc6e9u, 6u, 0xffffdfa48d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffdfa4u));  /* 104cc6e9 MOV ECX,dword ptr [EBP + -0x205c] */
    s3_instruction(c, 0x104cc6efu, 3u, 0x18c183ull, 0x0ull);
    {   /* 104cc6ef ADD ECX,0x18 */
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
    s3_instruction(c, 0x104cc6f2u, 5u, 0xfff68b59e8ull, 0x0ull);
    {   /* 104cc6f2 CALL 0x10435250 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cc6f7u);
        recomp_call(c, 0x10435250u);
    }
    s3_verify_return(c, 0x104cc6f7u);
    s3_instruction(c, 0x104cc6f7u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 104cc6f7 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x104cc6fbu, 6u, 0xffffdfb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffdfb4u);  /* 104cc6fb LEA ECX,dword ptr [EBP + -0x204c] */
    s3_instruction(c, 0x104cc701u, 5u, 0xffffc3aae8ull, 0x0ull);
    {   /* 104cc701 CALL 0x104c8ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cc706u);
        recomp_call(c, 0x104c8ab0u);
    }
    s3_verify_return(c, 0x104cc706u);
    s3_instruction(c, 0x104cc706u, 5u, 0x104cc70cb8ull, 0x0ull);
    c->r[0] = 0x104cc70cu;  /* 104cc706 MOV EAX,0x104cc70c */
    s3_instruction(c, 0x104cc70bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104cc70b RET */
}
void fn_104cd2f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104cd2f7u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 104cd2f7 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x104cd2fbu, 6u, 0xfffff250858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffff250u);  /* 104cd2fb LEA EAX,dword ptr [EBP + -0xdb0] */
    s3_instruction(c, 0x104cd301u, 1u, 0x50ull, 0x0ull);
    {   /* 104cd301 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cd302u, 6u, 0xfffff2108d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffff210u));  /* 104cd302 MOV ECX,dword ptr [EBP + -0xdf0] */
    s3_instruction(c, 0x104cd308u, 3u, 0x18c183ull, 0x0ull);
    {   /* 104cd308 ADD ECX,0x18 */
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
    s3_instruction(c, 0x104cd30bu, 5u, 0xfff67f40e8ull, 0x0ull);
    {   /* 104cd30b CALL 0x10435250 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cd310u);
        recomp_call(c, 0x10435250u);
    }
    s3_verify_return(c, 0x104cd310u);
    s3_instruction(c, 0x104cd310u, 7u, 0xe045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x0u));  /* 104cd310 MOV dword ptr [EBP + -0x20],0x0 */
    s3_instruction(c, 0x104cd317u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 104cd317 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x104cd31bu, 6u, 0xfffff2508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff250u);  /* 104cd31b LEA ECX,dword ptr [EBP + -0xdb0] */
    s3_instruction(c, 0x104cd321u, 5u, 0xffffb78ae8ull, 0x0ull);
    {   /* 104cd321 CALL 0x104c8ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cd326u);
        recomp_call(c, 0x104c8ab0u);
    }
    s3_verify_return(c, 0x104cd326u);
    s3_instruction(c, 0x104cd326u, 5u, 0x104cd32cb8ull, 0x0ull);
    c->r[0] = 0x104cd32cu;  /* 104cd326 MOV EAX,0x104cd32c */
    s3_instruction(c, 0x104cd32bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104cd32b RET */
}
void fn_104cdc95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104cdc95u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 104cdc95 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x104cdc99u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 104cdc99 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x104cdc9fu, 1u, 0x51ull, 0x0ull);
    {   /* 104cdc9f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cdca0u, 6u, 0xffffff008d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff00u));  /* 104cdca0 MOV ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x104cdca6u, 3u, 0x18c183ull, 0x0ull);
    {   /* 104cdca6 ADD ECX,0x18 */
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
    s3_instruction(c, 0x104cdca9u, 5u, 0xfff675a2e8ull, 0x0ull);
    {   /* 104cdca9 CALL 0x10435250 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cdcaeu);
        recomp_call(c, 0x10435250u);
    }
    s3_verify_return(c, 0x104cdcaeu);
    s3_instruction(c, 0x104cdcaeu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 104cdcae MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x104cdcb2u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 104cdcb2 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x104cdcb8u, 5u, 0xffffadf3e8ull, 0x0ull);
    {   /* 104cdcb8 CALL 0x104c8ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cdcbdu);
        recomp_call(c, 0x104c8ab0u);
    }
    s3_verify_return(c, 0x104cdcbdu);
    s3_instruction(c, 0x104cdcbdu, 5u, 0x104cdcc3b8ull, 0x0ull);
    c->r[0] = 0x104cdcc3u;  /* 104cdcbd MOV EAX,0x104cdcc3 */
    s3_instruction(c, 0x104cdcc2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104cdcc2 RET */
}
void fn_104cdede(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104cdedeu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 104cdede MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x104cdee2u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 104cdee2 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104cdee5u, 1u, 0x50ull, 0x0ull);
    {   /* 104cdee5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cdee6u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 104cdee6 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x104cdee9u, 3u, 0x18c183ull, 0x0ull);
    {   /* 104cdee9 ADD ECX,0x18 */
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
    s3_instruction(c, 0x104cdeecu, 5u, 0xfff6735fe8ull, 0x0ull);
    {   /* 104cdeec CALL 0x10435250 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cdef1u);
        recomp_call(c, 0x10435250u);
    }
    s3_verify_return(c, 0x104cdef1u);
    s3_instruction(c, 0x104cdef1u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 104cdef1 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x104cdef5u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 104cdef5 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104cdef8u, 5u, 0xffffabb3e8ull, 0x0ull);
    {   /* 104cdef8 CALL 0x104c8ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cdefdu);
        recomp_call(c, 0x104c8ab0u);
    }
    s3_verify_return(c, 0x104cdefdu);
    s3_instruction(c, 0x104cdefdu, 5u, 0x104cdf03b8ull, 0x0ull);
    c->r[0] = 0x104cdf03u;  /* 104cdefd MOV EAX,0x104cdf03 */
    s3_instruction(c, 0x104cdf02u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104cdf02 RET */
}
void fn_104ce0e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104ce0e9u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 104ce0e9 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x104ce0edu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 104ce0ed LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104ce0f0u, 1u, 0x50ull, 0x0ull);
    {   /* 104ce0f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104ce0f1u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 104ce0f1 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x104ce0f4u, 3u, 0x18c183ull, 0x0ull);
    {   /* 104ce0f4 ADD ECX,0x18 */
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
    s3_instruction(c, 0x104ce0f7u, 5u, 0xfff67154e8ull, 0x0ull);
    {   /* 104ce0f7 CALL 0x10435250 */
        c->r[4] -= 4; wr32(c->r[4], 0x104ce0fcu);
        recomp_call(c, 0x10435250u);
    }
    s3_verify_return(c, 0x104ce0fcu);
    s3_instruction(c, 0x104ce0fcu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 104ce0fc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x104ce100u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 104ce100 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104ce103u, 5u, 0xffffa9a8e8ull, 0x0ull);
    {   /* 104ce103 CALL 0x104c8ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104ce108u);
        recomp_call(c, 0x104c8ab0u);
    }
    s3_verify_return(c, 0x104ce108u);
    s3_instruction(c, 0x104ce108u, 5u, 0x104ce10eb8ull, 0x0ull);
    c->r[0] = 0x104ce10eu;  /* 104ce108 MOV EAX,0x104ce10e */
    s3_instruction(c, 0x104ce10du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104ce10d RET */
}
void fn_104ce500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104ce500u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 104ce500 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x104ce504u, 6u, 0xfffffef8958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffef8u);  /* 104ce504 LEA EDX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x104ce50au, 1u, 0x52ull, 0x0ull);
    {   /* 104ce50a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104ce50bu, 6u, 0xfffffef48d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffef4u));  /* 104ce50b MOV ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x104ce511u, 3u, 0x18c183ull, 0x0ull);
    {   /* 104ce511 ADD ECX,0x18 */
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
    s3_instruction(c, 0x104ce514u, 5u, 0xfff66d37e8ull, 0x0ull);
    {   /* 104ce514 CALL 0x10435250 */
        c->r[4] -= 4; wr32(c->r[4], 0x104ce519u);
        recomp_call(c, 0x10435250u);
    }
    s3_verify_return(c, 0x104ce519u);
    s3_instruction(c, 0x104ce519u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 104ce519 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x104ce51du, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 104ce51d LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x104ce523u, 5u, 0xffffa588e8ull, 0x0ull);
    {   /* 104ce523 CALL 0x104c8ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104ce528u);
        recomp_call(c, 0x104c8ab0u);
    }
    s3_verify_return(c, 0x104ce528u);
    s3_instruction(c, 0x104ce528u, 5u, 0x104ce52eb8ull, 0x0ull);
    c->r[0] = 0x104ce52eu;  /* 104ce528 MOV EAX,0x104ce52e */
    s3_instruction(c, 0x104ce52du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104ce52d RET */
}
void fn_104ce6bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104ce6bbu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 104ce6bb MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x104ce6bfu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 104ce6bf LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x104ce6c2u, 1u, 0x50ull, 0x0ull);
    {   /* 104ce6c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104ce6c3u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104ce6c3 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104ce6c6u, 3u, 0x18c183ull, 0x0ull);
    {   /* 104ce6c6 ADD ECX,0x18 */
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
    s3_instruction(c, 0x104ce6c9u, 5u, 0xfff66b82e8ull, 0x0ull);
    {   /* 104ce6c9 CALL 0x10435250 */
        c->r[4] -= 4; wr32(c->r[4], 0x104ce6ceu);
        recomp_call(c, 0x10435250u);
    }
    s3_verify_return(c, 0x104ce6ceu);
    s3_instruction(c, 0x104ce6ceu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 104ce6ce MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x104ce6d2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 104ce6d2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x104ce6d5u, 5u, 0xffffa3d6e8ull, 0x0ull);
    {   /* 104ce6d5 CALL 0x104c8ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104ce6dau);
        recomp_call(c, 0x104c8ab0u);
    }
    s3_verify_return(c, 0x104ce6dau);
    s3_instruction(c, 0x104ce6dau, 5u, 0x104ce6e0b8ull, 0x0ull);
    c->r[0] = 0x104ce6e0u;  /* 104ce6da MOV EAX,0x104ce6e0 */
    s3_instruction(c, 0x104ce6dfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104ce6df RET */
}
void fn_104ce879(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104ce879u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 104ce879 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x104ce87du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 104ce87d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x104ce880u, 1u, 0x50ull, 0x0ull);
    {   /* 104ce880 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104ce881u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104ce881 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104ce884u, 3u, 0x18c183ull, 0x0ull);
    {   /* 104ce884 ADD ECX,0x18 */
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
    s3_instruction(c, 0x104ce887u, 5u, 0xfff669c4e8ull, 0x0ull);
    {   /* 104ce887 CALL 0x10435250 */
        c->r[4] -= 4; wr32(c->r[4], 0x104ce88cu);
        recomp_call(c, 0x10435250u);
    }
    s3_verify_return(c, 0x104ce88cu);
    s3_instruction(c, 0x104ce88cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 104ce88c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x104ce890u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 104ce890 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x104ce893u, 5u, 0xffffa218e8ull, 0x0ull);
    {   /* 104ce893 CALL 0x104c8ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104ce898u);
        recomp_call(c, 0x104c8ab0u);
    }
    s3_verify_return(c, 0x104ce898u);
    s3_instruction(c, 0x104ce898u, 5u, 0x104ce89eb8ull, 0x0ull);
    c->r[0] = 0x104ce89eu;  /* 104ce898 MOV EAX,0x104ce89e */
    s3_instruction(c, 0x104ce89du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104ce89d RET */
}
void fn_104d2f2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104d2f2eu, 4u, 0xeb45c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffffebu), (uint8_t)(0x0u));  /* 104d2f2e MOV byte ptr [EBP + -0x15],0x0 */
    s3_instruction(c, 0x104d2f32u, 5u, 0x104d2f38b8ull, 0x0ull);
    c->r[0] = 0x104d2f38u;  /* 104d2f32 MOV EAX,0x104d2f38 */
    s3_instruction(c, 0x104d2f37u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104d2f37 RET */
}
void fn_104d35d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104d35d9u, 7u, 0xfffffeff85c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffeffu), (uint8_t)(0x0u));  /* 104d35d9 MOV byte ptr [EBP + -0x101],0x0 */
    s3_instruction(c, 0x104d35e0u, 5u, 0x104d35efb8ull, 0x0ull);
    c->r[0] = 0x104d35efu;  /* 104d35e0 MOV EAX,0x104d35ef */
    s3_instruction(c, 0x104d35e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104d35e5 RET */
}
void fn_104d3e31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104d3e31u, 7u, 0xffffff5085c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffff50u), (uint8_t)(0x0u));  /* 104d3e31 MOV byte ptr [EBP + -0xb0],0x0 */
    s3_instruction(c, 0x104d3e38u, 5u, 0x104d3e3eb8ull, 0x0ull);
    c->r[0] = 0x104d3e3eu;  /* 104d3e38 MOV EAX,0x104d3e3e */
    s3_instruction(c, 0x104d3e3du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104d3e3d RET */
}
void fn_104d4077(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104d4077u, 4u, 0xef45c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffffefu), (uint8_t)(0x0u));  /* 104d4077 MOV byte ptr [EBP + -0x11],0x0 */
    s3_instruction(c, 0x104d407bu, 5u, 0x104d4081b8ull, 0x0ull);
    c->r[0] = 0x104d4081u;  /* 104d407b MOV EAX,0x104d4081 */
    s3_instruction(c, 0x104d4080u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104d4080 RET */
}
void fn_104d5b4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104d5b4bu, 5u, 0x104d5b51b8ull, 0x0ull);
    c->r[0] = 0x104d5b51u;  /* 104d5b4b MOV EAX,0x104d5b51 */
    s3_instruction(c, 0x104d5b50u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104d5b50 RET */
}
void fn_104d5ffb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104d5ffbu, 5u, 0x104d6001b8ull, 0x0ull);
    c->r[0] = 0x104d6001u;  /* 104d5ffb MOV EAX,0x104d6001 */
    s3_instruction(c, 0x104d6000u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104d6000 RET */
}
void fn_104d6a80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104d6a80u, 7u, 0xffffef8685c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffef86u), (uint8_t)(0x0u));  /* 104d6a80 MOV byte ptr [EBP + -0x107a],0x0 */
    s3_instruction(c, 0x104d6a87u, 5u, 0x104d6a8db8ull, 0x0ull);
    c->r[0] = 0x104d6a8du;  /* 104d6a87 MOV EAX,0x104d6a8d */
    s3_instruction(c, 0x104d6a8cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104d6a8c RET */
}
void fn_104d79fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104d79fcu, 7u, 0xffffdb5f85c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffdb5fu), (uint8_t)(0x0u));  /* 104d79fc MOV byte ptr [EBP + -0x24a1],0x0 */
    s3_instruction(c, 0x104d7a03u, 5u, 0x104d7a09b8ull, 0x0ull);
    c->r[0] = 0x104d7a09u;  /* 104d7a03 MOV EAX,0x104d7a09 */
    s3_instruction(c, 0x104d7a08u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104d7a08 RET */
}
void fn_104d7ce6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104d7ce6u, 5u, 0x104d7cecb8ull, 0x0ull);
    c->r[0] = 0x104d7cecu;  /* 104d7ce6 MOV EAX,0x104d7cec */
    s3_instruction(c, 0x104d7cebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104d7ceb RET */
}
void fn_104d7ed6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104d7ed6u, 5u, 0x104d7edcb8ull, 0x0ull);
    c->r[0] = 0x104d7edcu;  /* 104d7ed6 MOV EAX,0x104d7edc */
    s3_instruction(c, 0x104d7edbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104d7edb RET */
}
void fn_104d8822(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104d8822u, 5u, 0x104d8828b8ull, 0x0ull);
    c->r[0] = 0x104d8828u;  /* 104d8822 MOV EAX,0x104d8828 */
    s3_instruction(c, 0x104d8827u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104d8827 RET */
}
void fn_104d8859(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104d8859u, 5u, 0x104d885fb8ull, 0x0ull);
    c->r[0] = 0x104d885fu;  /* 104d8859 MOV EAX,0x104d885f */
    s3_instruction(c, 0x104d885eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104d885e RET */
}
void fn_104da082(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104da082u, 7u, 0xfffff5c785c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffff5c7u), (uint8_t)(0x0u));  /* 104da082 MOV byte ptr [EBP + -0xa39],0x0 */
    s3_instruction(c, 0x104da089u, 5u, 0x104da08fb8ull, 0x0ull);
    c->r[0] = 0x104da08fu;  /* 104da089 MOV EAX,0x104da08f */
    s3_instruction(c, 0x104da08eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104da08e RET */
}
void fn_104da735(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104da735u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 104da735 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104da738u, 1u, 0x52ull, 0x0ull);
    {   /* 104da738 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104da739u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 104da739 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x104da73cu, 5u, 0x3fe8ull, 0x0ull);
    {   /* 104da73c CALL 0x104da780 */
        c->r[4] -= 4; wr32(c->r[4], 0x104da741u);
        recomp_call(c, 0x104da780u);
    }
    s3_verify_return(c, 0x104da741u);
    s3_instruction(c, 0x104da741u, 2u, 0x6aull, 0x0ull);
    {   /* 104da741 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104da743u, 2u, 0x6aull, 0x0ull);
    {   /* 104da743 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104da745u, 5u, 0x3cd37e8ull, 0x0ull);
    {   /* 104da745 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104da74au);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104da74au);
    c->eip = 0x104da745u; recomp_jump(c, 0x104da74au); return;
}
void fn_104da982(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104da982u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 104da982 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104da985u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 104da985 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x104da988u, 3u, 0x2c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x2cu));  /* 104da988 MOV ECX,dword ptr [EAX + 0x2c] */
    s3_instruction(c, 0x104da98bu, 3u, 0x84a89ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 104da98b MOV dword ptr [EDX + 0x8],ECX */
    s3_instruction(c, 0x104da98eu, 3u, 0xd4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 104da98e MOV EDX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x104da991u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104da991 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104da994u, 3u, 0x2c4289ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(c->r[0]));  /* 104da994 MOV dword ptr [EDX + 0x2c],EAX */
    s3_instruction(c, 0x104da997u, 2u, 0x6aull, 0x0ull);
    {   /* 104da997 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104da999u, 2u, 0x6aull, 0x0ull);
    {   /* 104da999 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104da99bu, 5u, 0x3cae1e8ull, 0x0ull);
    {   /* 104da99b CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104da9a0u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104da9a0u);
    c->eip = 0x104da99bu; recomp_jump(c, 0x104da9a0u); return;
}
void fn_104dd508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104dd508u, 5u, 0x104dd50eb8ull, 0x0ull);
    c->r[0] = 0x104dd50eu;  /* 104dd508 MOV EAX,0x104dd50e */
    s3_instruction(c, 0x104dd50du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104dd50d RET */
}
void fn_104e1576(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e1576u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 104e1576 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104e1579u, 1u, 0x52ull, 0x0ull);
    {   /* 104e1579 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e157au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 104e157a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104e157du, 1u, 0x50ull, 0x0ull);
    {   /* 104e157d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e157eu, 5u, 0x173de8ull, 0x0ull);
    {   /* 104e157e CALL 0x104e2cc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e1583u);
        recomp_call(c, 0x104e2cc0u);
    }
    s3_verify_return(c, 0x104e1583u);
    s3_instruction(c, 0x104e1583u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104e1583 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104e1586u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104e1586 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104e1589u, 1u, 0x51ull, 0x0ull);
    {   /* 104e1589 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e158au, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 104e158a MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104e158du, 1u, 0x52ull, 0x0ull);
    {   /* 104e158d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e158eu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104e158e MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104e1591u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104e1591 ADD ECX,0x8 */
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
    s3_instruction(c, 0x104e1594u, 5u, 0xfffffac7e8ull, 0x0ull);
    {   /* 104e1594 CALL 0x104e1060 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e1599u);
        recomp_call(c, 0x104e1060u);
    }
    s3_verify_return(c, 0x104e1599u);
    s3_instruction(c, 0x104e1599u, 2u, 0x6aull, 0x0ull);
    {   /* 104e1599 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e159bu, 2u, 0x6aull, 0x0ull);
    {   /* 104e159b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e159du, 5u, 0x35edfe8ull, 0x0ull);
    {   /* 104e159d CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e15a2u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104e15a2u);
    c->eip = 0x104e159du; recomp_jump(c, 0x104e15a2u); return;
}
void fn_104e17b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e17b4u, 5u, 0xab7e8ull, 0x0ull);
    {   /* 104e17b4 CALL 0x104e2270 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e17b9u);
        recomp_call(c, 0x104e2270u);
    }
    s3_verify_return(c, 0x104e17b9u);
    s3_instruction(c, 0x104e17b9u, 1u, 0x50ull, 0x0ull);
    {   /* 104e17b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e17bau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104e17ba MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104e17bdu, 3u, 0x1c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 104e17bd MOV ECX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x104e17c0u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 104e17c0 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x104e17c3u, 1u, 0x52ull, 0x0ull);
    {   /* 104e17c3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e17c4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104e17c4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104e17c7u, 3u, 0x24c183ull, 0x0ull);
    {   /* 104e17c7 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x104e17cau, 5u, 0xad1e8ull, 0x0ull);
    {   /* 104e17ca CALL 0x104e22a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e17cfu);
        recomp_call(c, 0x104e22a0u);
    }
    s3_verify_return(c, 0x104e17cfu);
    s3_instruction(c, 0x104e17cfu, 2u, 0x6aull, 0x0ull);
    {   /* 104e17cf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e17d1u, 2u, 0x6aull, 0x0ull);
    {   /* 104e17d1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e17d3u, 5u, 0x35ca9e8ull, 0x0ull);
    {   /* 104e17d3 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e17d8u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104e17d8u);
    c->eip = 0x104e17d3u; recomp_jump(c, 0x104e17d8u); return;
}
void fn_104e30a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e30a5u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 104e30a5 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104e30a8u, 3u, 0x24488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x24u));  /* 104e30a8 MOV ECX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x104e30abu, 1u, 0x51ull, 0x0ull);
    {   /* 104e30ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e30acu, 3u, 0xd8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 104e30ac MOV EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104e30afu, 3u, 0x20428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x20u));  /* 104e30af MOV EAX,dword ptr [EDX + 0x20] */
    s3_instruction(c, 0x104e30b2u, 1u, 0x50ull, 0x0ull);
    {   /* 104e30b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e30b3u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104e30b3 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104e30b6u, 3u, 0x20c183ull, 0x0ull);
    {   /* 104e30b6 ADD ECX,0x20 */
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
    s3_instruction(c, 0x104e30b9u, 5u, 0x332e8ull, 0x0ull);
    {   /* 104e30b9 CALL 0x104e33f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e30beu);
        recomp_call(c, 0x104e33f0u);
    }
    s3_verify_return(c, 0x104e30beu);
    s3_instruction(c, 0x104e30beu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104e30be MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104e30c1u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 104e30c1 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x104e30c8u, 3u, 0xd8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 104e30c8 MOV EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104e30cbu, 7u, 0x2442c7ull, 0x0ull);
    wr32((c->r[2] + 0x24u), (uint32_t)(0x0u));  /* 104e30cb MOV dword ptr [EDX + 0x24],0x0 */
    s3_instruction(c, 0x104e30d2u, 2u, 0x6aull, 0x0ull);
    {   /* 104e30d2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e30d4u, 2u, 0x6aull, 0x0ull);
    {   /* 104e30d4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e30d6u, 5u, 0x343a6e8ull, 0x0ull);
    {   /* 104e30d6 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e30dbu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104e30dbu);
    c->eip = 0x104e30d6u; recomp_jump(c, 0x104e30dbu); return;
}
void fn_104e353e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e353eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104e353e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104e3541u, 1u, 0x50ull, 0x0ull);
    {   /* 104e3541 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e3542u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104e3542 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104e3545u, 1u, 0x51ull, 0x0ull);
    {   /* 104e3545 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e3546u, 5u, 0xfffff775e8ull, 0x0ull);
    {   /* 104e3546 CALL 0x104e2cc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e354bu);
        recomp_call(c, 0x104e2cc0u);
    }
    s3_verify_return(c, 0x104e354bu);
    s3_instruction(c, 0x104e354bu, 3u, 0x8c483ull, 0x0ull);
    {   /* 104e354b ADD ESP,0x8 */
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
    s3_instruction(c, 0x104e354eu, 2u, 0x6aull, 0x0ull);
    {   /* 104e354e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e3550u, 2u, 0x6aull, 0x0ull);
    {   /* 104e3550 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e3552u, 5u, 0x33f2ae8ull, 0x0ull);
    {   /* 104e3552 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e3557u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104e3557u);
    c->eip = 0x104e3552u; recomp_jump(c, 0x104e3557u); return;
}
void fn_104e361b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e361bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104e361b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104e361eu, 1u, 0x50ull, 0x0ull);
    {   /* 104e361e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e361fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104e361f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104e3622u, 1u, 0x51ull, 0x0ull);
    {   /* 104e3622 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e3623u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104e3623 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104e3626u, 5u, 0x25e8ull, 0x0ull);
    {   /* 104e3626 CALL 0x104e3650 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e362bu);
        recomp_call(c, 0x104e3650u);
    }
    s3_verify_return(c, 0x104e362bu);
    s3_instruction(c, 0x104e362bu, 2u, 0x6aull, 0x0ull);
    {   /* 104e362b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e362du, 2u, 0x6aull, 0x0ull);
    {   /* 104e362d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e362fu, 5u, 0x33e4de8ull, 0x0ull);
    {   /* 104e362f CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e3634u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104e3634u);
    c->eip = 0x104e362fu; recomp_jump(c, 0x104e3634u); return;
}
void fn_104e3ca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e3ca4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 104e3ca4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x104e3ca7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104e3ca7 MOV ECX,ESP */
    s3_instruction(c, 0x104e3ca9u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 104e3ca9 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x104e3cacu, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 104e3cac LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104e3cafu, 1u, 0x52ull, 0x0ull);
    {   /* 104e3caf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e3cb0u, 5u, 0xffffcc8be8ull, 0x0ull);
    {   /* 104e3cb0 CALL 0x104e0940 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e3cb5u);
        recomp_call(c, 0x104e0940u);
    }
    s3_verify_return(c, 0x104e3cb5u);
    s3_instruction(c, 0x104e3cb5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 104e3cb5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x104e3cb8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104e3cb8 MOV ECX,ESP */
    s3_instruction(c, 0x104e3cbau, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 104e3cba MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x104e3cbdu, 3u, 0x2c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x2cu);  /* 104e3cbd LEA EAX,dword ptr [EBP + 0x2c] */
    s3_instruction(c, 0x104e3cc0u, 1u, 0x50ull, 0x0ull);
    {   /* 104e3cc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e3cc1u, 5u, 0xffffcc7ae8ull, 0x0ull);
    {   /* 104e3cc1 CALL 0x104e0940 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e3cc6u);
        recomp_call(c, 0x104e0940u);
    }
    s3_verify_return(c, 0x104e3cc6u);
    s3_instruction(c, 0x104e3cc6u, 5u, 0xfffff655e8ull, 0x0ull);
    {   /* 104e3cc6 CALL 0x104e3320 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e3ccbu);
        recomp_call(c, 0x104e3320u);
    }
    s3_verify_return(c, 0x104e3ccbu);
    s3_instruction(c, 0x104e3ccbu, 3u, 0x20c483ull, 0x0ull);
    {   /* 104e3ccb ADD ESP,0x20 */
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
    s3_instruction(c, 0x104e3cceu, 2u, 0x6aull, 0x0ull);
    {   /* 104e3cce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e3cd0u, 2u, 0x6aull, 0x0ull);
    {   /* 104e3cd0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e3cd2u, 5u, 0x337aae8ull, 0x0ull);
    {   /* 104e3cd2 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e3cd7u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104e3cd7u);
    c->eip = 0x104e3cd2u; recomp_jump(c, 0x104e3cd7u); return;
}
void fn_104e4037(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e4037u, 2u, 0x16aull, 0x0ull);
    {   /* 104e4037 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e4039u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104e4039 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104e403cu, 1u, 0x50ull, 0x0ull);
    {   /* 104e403c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e403du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104e403d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104e4040u, 5u, 0xffffe0abe8ull, 0x0ull);
    {   /* 104e4040 CALL 0x104e20f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e4045u);
        recomp_call(c, 0x104e20f0u);
    }
    s3_verify_return(c, 0x104e4045u);
    s3_instruction(c, 0x104e4045u, 2u, 0x6aull, 0x0ull);
    {   /* 104e4045 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e4047u, 2u, 0x6aull, 0x0ull);
    {   /* 104e4047 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e4049u, 5u, 0x33433e8ull, 0x0ull);
    {   /* 104e4049 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e404eu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104e404eu);
    c->eip = 0x104e4049u; recomp_jump(c, 0x104e404eu); return;
}
void fn_104e417a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e417au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104e417a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104e417du, 1u, 0x51ull, 0x0ull);
    {   /* 104e417d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e417eu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 104e417e MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104e4181u, 1u, 0x52ull, 0x0ull);
    {   /* 104e4181 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e4182u, 5u, 0xffffeb39e8ull, 0x0ull);
    {   /* 104e4182 CALL 0x104e2cc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e4187u);
        recomp_call(c, 0x104e2cc0u);
    }
    s3_verify_return(c, 0x104e4187u);
    s3_instruction(c, 0x104e4187u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104e4187 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104e418au, 2u, 0x6aull, 0x0ull);
    {   /* 104e418a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e418cu, 2u, 0x6aull, 0x0ull);
    {   /* 104e418c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e418eu, 5u, 0x332eee8ull, 0x0ull);
    {   /* 104e418e CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e4193u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104e4193u);
    c->eip = 0x104e418eu; recomp_jump(c, 0x104e4193u); return;
}
void fn_104e7b95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e7b95u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 104e7b95 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104e7b98u, 3u, 0x24488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x24u));  /* 104e7b98 MOV ECX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x104e7b9bu, 1u, 0x51ull, 0x0ull);
    {   /* 104e7b9b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e7b9cu, 3u, 0xd8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 104e7b9c MOV EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104e7b9fu, 3u, 0x20428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x20u));  /* 104e7b9f MOV EAX,dword ptr [EDX + 0x20] */
    s3_instruction(c, 0x104e7ba2u, 1u, 0x50ull, 0x0ull);
    {   /* 104e7ba2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e7ba3u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104e7ba3 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104e7ba6u, 3u, 0x20c183ull, 0x0ull);
    {   /* 104e7ba6 ADD ECX,0x20 */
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
    s3_instruction(c, 0x104e7ba9u, 5u, 0x402e8ull, 0x0ull);
    {   /* 104e7ba9 CALL 0x104e7fb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e7baeu);
        recomp_call(c, 0x104e7fb0u);
    }
    s3_verify_return(c, 0x104e7baeu);
    s3_instruction(c, 0x104e7baeu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104e7bae MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104e7bb1u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 104e7bb1 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x104e7bb8u, 3u, 0xd8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 104e7bb8 MOV EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104e7bbbu, 7u, 0x2442c7ull, 0x0ull);
    wr32((c->r[2] + 0x24u), (uint32_t)(0x0u));  /* 104e7bbb MOV dword ptr [EDX + 0x24],0x0 */
    s3_instruction(c, 0x104e7bc2u, 2u, 0x6aull, 0x0ull);
    {   /* 104e7bc2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e7bc4u, 2u, 0x6aull, 0x0ull);
    {   /* 104e7bc4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e7bc6u, 5u, 0x2f8b6e8ull, 0x0ull);
    {   /* 104e7bc6 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e7bcbu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104e7bcbu);
    c->eip = 0x104e7bc6u; recomp_jump(c, 0x104e7bcbu); return;
}
void fn_104e7da4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e7da4u, 5u, 0x1a7e8ull, 0x0ull);
    {   /* 104e7da4 CALL 0x104e7f50 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e7da9u);
        recomp_call(c, 0x104e7f50u);
    }
    s3_verify_return(c, 0x104e7da9u);
    s3_instruction(c, 0x104e7da9u, 1u, 0x50ull, 0x0ull);
    {   /* 104e7da9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e7daau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104e7daa MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104e7dadu, 3u, 0x1c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 104e7dad MOV ECX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x104e7db0u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 104e7db0 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x104e7db3u, 1u, 0x52ull, 0x0ull);
    {   /* 104e7db3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e7db4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104e7db4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104e7db7u, 3u, 0x24c183ull, 0x0ull);
    {   /* 104e7db7 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x104e7dbau, 5u, 0x1a1e8ull, 0x0ull);
    {   /* 104e7dba CALL 0x104e7f60 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e7dbfu);
        recomp_call(c, 0x104e7f60u);
    }
    s3_verify_return(c, 0x104e7dbfu);
    s3_instruction(c, 0x104e7dbfu, 2u, 0x6aull, 0x0ull);
    {   /* 104e7dbf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e7dc1u, 2u, 0x6aull, 0x0ull);
    {   /* 104e7dc1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e7dc3u, 5u, 0x2f6b9e8ull, 0x0ull);
    {   /* 104e7dc3 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e7dc8u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104e7dc8u);
    c->eip = 0x104e7dc3u; recomp_jump(c, 0x104e7dc8u); return;
}
void fn_104e814b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e814bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104e814b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104e814eu, 1u, 0x50ull, 0x0ull);
    {   /* 104e814e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e814fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104e814f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104e8152u, 1u, 0x51ull, 0x0ull);
    {   /* 104e8152 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e8153u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104e8153 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104e8156u, 5u, 0x25e8ull, 0x0ull);
    {   /* 104e8156 CALL 0x104e8180 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e815bu);
        recomp_call(c, 0x104e8180u);
    }
    s3_verify_return(c, 0x104e815bu);
    s3_instruction(c, 0x104e815bu, 2u, 0x6aull, 0x0ull);
    {   /* 104e815b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e815du, 2u, 0x6aull, 0x0ull);
    {   /* 104e815d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e815fu, 5u, 0x2f31de8ull, 0x0ull);
    {   /* 104e815f CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e8164u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104e8164u);
    c->eip = 0x104e815fu; recomp_jump(c, 0x104e8164u); return;
}
void fn_104ebc85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104ebc85u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 104ebc85 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104ebc88u, 3u, 0x24488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x24u));  /* 104ebc88 MOV ECX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x104ebc8bu, 1u, 0x51ull, 0x0ull);
    {   /* 104ebc8b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104ebc8cu, 3u, 0xd8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 104ebc8c MOV EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104ebc8fu, 3u, 0x20428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x20u));  /* 104ebc8f MOV EAX,dword ptr [EDX + 0x20] */
    s3_instruction(c, 0x104ebc92u, 1u, 0x50ull, 0x0ull);
    {   /* 104ebc92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104ebc93u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104ebc93 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104ebc96u, 3u, 0x20c183ull, 0x0ull);
    {   /* 104ebc96 ADD ECX,0x20 */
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
    s3_instruction(c, 0x104ebc99u, 5u, 0x402e8ull, 0x0ull);
    {   /* 104ebc99 CALL 0x104ec0a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104ebc9eu);
        recomp_call(c, 0x104ec0a0u);
    }
    s3_verify_return(c, 0x104ebc9eu);
    s3_instruction(c, 0x104ebc9eu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104ebc9e MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104ebca1u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 104ebca1 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x104ebca8u, 3u, 0xd8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 104ebca8 MOV EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104ebcabu, 7u, 0x2442c7ull, 0x0ull);
    wr32((c->r[2] + 0x24u), (uint32_t)(0x0u));  /* 104ebcab MOV dword ptr [EDX + 0x24],0x0 */
    s3_instruction(c, 0x104ebcb2u, 2u, 0x6aull, 0x0ull);
    {   /* 104ebcb2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104ebcb4u, 2u, 0x6aull, 0x0ull);
    {   /* 104ebcb4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104ebcb6u, 5u, 0x2b7c6e8ull, 0x0ull);
    {   /* 104ebcb6 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104ebcbbu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104ebcbbu);
    c->eip = 0x104ebcb6u; recomp_jump(c, 0x104ebcbbu); return;
}
void fn_104ebe94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104ebe94u, 5u, 0x1a7e8ull, 0x0ull);
    {   /* 104ebe94 CALL 0x104ec040 */
        c->r[4] -= 4; wr32(c->r[4], 0x104ebe99u);
        recomp_call(c, 0x104ec040u);
    }
    s3_verify_return(c, 0x104ebe99u);
    s3_instruction(c, 0x104ebe99u, 1u, 0x50ull, 0x0ull);
    {   /* 104ebe99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104ebe9au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104ebe9a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104ebe9du, 3u, 0x1c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 104ebe9d MOV ECX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x104ebea0u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 104ebea0 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x104ebea3u, 1u, 0x52ull, 0x0ull);
    {   /* 104ebea3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104ebea4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104ebea4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104ebea7u, 3u, 0x24c183ull, 0x0ull);
    {   /* 104ebea7 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x104ebeaau, 5u, 0x1a1e8ull, 0x0ull);
    {   /* 104ebeaa CALL 0x104ec050 */
        c->r[4] -= 4; wr32(c->r[4], 0x104ebeafu);
        recomp_call(c, 0x104ec050u);
    }
    s3_verify_return(c, 0x104ebeafu);
    s3_instruction(c, 0x104ebeafu, 2u, 0x6aull, 0x0ull);
    {   /* 104ebeaf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104ebeb1u, 2u, 0x6aull, 0x0ull);
    {   /* 104ebeb1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104ebeb3u, 5u, 0x2b5c9e8ull, 0x0ull);
    {   /* 104ebeb3 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104ebeb8u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104ebeb8u);
    c->eip = 0x104ebeb3u; recomp_jump(c, 0x104ebeb8u); return;
}
void fn_104ec23b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104ec23bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104ec23b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104ec23eu, 1u, 0x50ull, 0x0ull);
    {   /* 104ec23e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104ec23fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104ec23f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104ec242u, 1u, 0x51ull, 0x0ull);
    {   /* 104ec242 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104ec243u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104ec243 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104ec246u, 5u, 0x25e8ull, 0x0ull);
    {   /* 104ec246 CALL 0x104ec270 */
        c->r[4] -= 4; wr32(c->r[4], 0x104ec24bu);
        recomp_call(c, 0x104ec270u);
    }
    s3_verify_return(c, 0x104ec24bu);
    s3_instruction(c, 0x104ec24bu, 2u, 0x6aull, 0x0ull);
    {   /* 104ec24b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104ec24du, 2u, 0x6aull, 0x0ull);
    {   /* 104ec24d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104ec24fu, 5u, 0x2b22de8ull, 0x0ull);
    {   /* 104ec24f CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104ec254u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104ec254u);
    c->eip = 0x104ec24fu; recomp_jump(c, 0x104ec254u); return;
}
void fn_104fa3c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104fa3c9u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 104fa3c9 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104fa3ccu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 104fa3cc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x104fa3cfu, 2u, 0x16aull, 0x0ull);
    {   /* 104fa3cf PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104fa3d1u, 1u, 0x50ull, 0x0ull);
    {   /* 104fa3d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104fa3d2u, 5u, 0xfffff2c9e8ull, 0x0ull);
    {   /* 104fa3d2 CALL 0x104f96a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104fa3d7u);
        recomp_call(c, 0x104f96a0u);
    }
    s3_verify_return(c, 0x104fa3d7u);
    s3_instruction(c, 0x104fa3d7u, 2u, 0xff33ull, 0x0ull);
    {   /* 104fa3d7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104fa3d9u, 1u, 0x57ull, 0x0ull);
    {   /* 104fa3d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104fa3dau, 1u, 0x57ull, 0x0ull);
    {   /* 104fa3da PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104fa3dbu, 5u, 0x1d0a1e8ull, 0x0ull);
    {   /* 104fa3db CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104fa3e0u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104fa3e0u);
    c->eip = 0x104fa3dbu; recomp_jump(c, 0x104fa3e0u); return;
}
void fn_104fa7b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104fa7b9u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 104fa7b9 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104fa7bcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 104fa7bc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x104fa7bfu, 2u, 0x16aull, 0x0ull);
    {   /* 104fa7bf PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104fa7c1u, 1u, 0x50ull, 0x0ull);
    {   /* 104fa7c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104fa7c2u, 5u, 0xffffedc9e8ull, 0x0ull);
    {   /* 104fa7c2 CALL 0x104f9590 */
        c->r[4] -= 4; wr32(c->r[4], 0x104fa7c7u);
        recomp_call(c, 0x104f9590u);
    }
    s3_verify_return(c, 0x104fa7c7u);
    s3_instruction(c, 0x104fa7c7u, 2u, 0xff33ull, 0x0ull);
    {   /* 104fa7c7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104fa7c9u, 1u, 0x57ull, 0x0ull);
    {   /* 104fa7c9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104fa7cau, 1u, 0x57ull, 0x0ull);
    {   /* 104fa7ca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104fa7cbu, 5u, 0x1ccb1e8ull, 0x0ull);
    {   /* 104fa7cb CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104fa7d0u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104fa7d0u);
    c->eip = 0x104fa7cbu; recomp_jump(c, 0x104fa7d0u); return;
}
void fn_1050b569(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050b569u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1050b569 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1050b56cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 1050b56c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1050b56fu, 2u, 0x16aull, 0x0ull);
    {   /* 1050b56f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b571u, 1u, 0x50ull, 0x0ull);
    {   /* 1050b571 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b572u, 5u, 0xffffe4a9e8ull, 0x0ull);
    {   /* 1050b572 CALL 0x10509a20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b577u);
        recomp_call(c, 0x10509a20u);
    }
    s3_verify_return(c, 0x1050b577u);
    s3_instruction(c, 0x1050b577u, 2u, 0xff33ull, 0x0ull);
    {   /* 1050b577 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b579u, 1u, 0x57ull, 0x0ull);
    {   /* 1050b579 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b57au, 1u, 0x57ull, 0x0ull);
    {   /* 1050b57a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b57bu, 5u, 0xbf01e8ull, 0x0ull);
    {   /* 1050b57b CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b580u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1050b580u);
    c->eip = 0x1050b57bu; recomp_jump(c, 0x1050b580u); return;
}
void fn_1050c21b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050c21bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1050c21b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1050c21eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1050c21e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1050c220u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1050c220 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1050c223u, 1u, 0x51ull, 0x0ull);
    {   /* 1050c223 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c224u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1050c224 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1050c227u, 1u, 0x52ull, 0x0ull);
    {   /* 1050c227 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c228u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1050c228 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1050c22bu, 5u, 0xffef7460e8ull, 0x0ull);
    {   /* 1050c22b CALL 0x10403690 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c230u);
        recomp_call(c, 0x10403690u);
    }
    s3_verify_return(c, 0x1050c230u);
    s3_instruction(c, 0x1050c230u, 2u, 0x6aull, 0x0ull);
    {   /* 1050c230 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c232u, 2u, 0x6aull, 0x0ull);
    {   /* 1050c232 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050c234u, 5u, 0xb248e8ull, 0x0ull);
    {   /* 1050c234 CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050c239u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1050c239u);
    c->eip = 0x1050c234u; recomp_jump(c, 0x1050c239u); return;
}
void fn_10514653(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10514653u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10514653 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10514656u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10514656 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10514659u, 1u, 0x51ull, 0x0ull);
    {   /* 10514659 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051465au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1051465a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1051465du, 1u, 0x52ull, 0x0ull);
    {   /* 1051465d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051465eu, 3u, 0x8c183ull, 0x0ull);
    {   /* 1051465e ADD ECX,0x8 */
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
    s3_instruction(c, 0x10514661u, 5u, 0xffef764ae8ull, 0x0ull);
    {   /* 10514661 CALL 0x1040bcb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10514666u);
        recomp_call(c, 0x1040bcb0u);
    }
    s3_verify_return(c, 0x10514666u);
    s3_instruction(c, 0x10514666u, 2u, 0x6aull, 0x0ull);
    {   /* 10514666 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10514668u, 2u, 0x6aull, 0x0ull);
    {   /* 10514668 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051466au, 5u, 0x2e12e8ull, 0x0ull);
    {   /* 1051466a CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x1051466fu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x1051466fu);
    c->eip = 0x1051466au; recomp_jump(c, 0x1051466fu); return;
}
void fn_10514b03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10514b03u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10514b03 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10514b06u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10514b06 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10514b09u, 1u, 0x51ull, 0x0ull);
    {   /* 10514b09 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10514b0au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10514b0a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10514b0du, 1u, 0x52ull, 0x0ull);
    {   /* 10514b0d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10514b0eu, 3u, 0x8c183ull, 0x0ull);
    {   /* 10514b0e ADD ECX,0x8 */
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
    s3_instruction(c, 0x10514b11u, 5u, 0xffffccdae8ull, 0x0ull);
    {   /* 10514b11 CALL 0x105117f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10514b16u);
        recomp_call(c, 0x105117f0u);
    }
    s3_verify_return(c, 0x10514b16u);
    s3_instruction(c, 0x10514b16u, 2u, 0x6aull, 0x0ull);
    {   /* 10514b16 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10514b18u, 2u, 0x6aull, 0x0ull);
    {   /* 10514b18 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10514b1au, 5u, 0x2962e8ull, 0x0ull);
    {   /* 10514b1a CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10514b1fu);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10514b1fu);
    c->eip = 0x10514b1au; recomp_jump(c, 0x10514b1fu); return;
}
void fn_1052a590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a590u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052a590 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052a593u, 5u, 0xffed89d8e9ull, 0x0ull);
    c->eip = 0x1052a593u; recomp_jump(c, 0x10402f70u); return;  /* 1052a593 JMP 0x10402f70 */
}
void fn_1052a598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a598u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052a598 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052a59bu, 3u, 0xcc183ull, 0x0ull);
    {   /* 1052a59b ADD ECX,0xc */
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
    s3_instruction(c, 0x1052a59eu, 5u, 0xffed6b0de9ull, 0x0ull);
    c->eip = 0x1052a59eu; recomp_jump(c, 0x104010b0u); return;  /* 1052a59e JMP 0x104010b0 */
}
void fn_1052a5b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a5b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052a5b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052a5b3u, 5u, 0xffed89b8e9ull, 0x0ull);
    c->eip = 0x1052a5b3u; recomp_jump(c, 0x10402f70u); return;  /* 1052a5b3 JMP 0x10402f70 */
}
void fn_1052a5b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a5b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052a5b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052a5bbu, 3u, 0xcc183ull, 0x0ull);
    {   /* 1052a5bb ADD ECX,0xc */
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
    s3_instruction(c, 0x1052a5beu, 5u, 0xffed6aede9ull, 0x0ull);
    c->eip = 0x1052a5beu; recomp_jump(c, 0x104010b0u); return;  /* 1052a5be JMP 0x104010b0 */
}
void fn_1052a5d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a5d0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052a5d0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052a5d3u, 5u, 0xffed77b8e9ull, 0x0ull);
    c->eip = 0x1052a5d3u; recomp_jump(c, 0x10401d90u); return;  /* 1052a5d3 JMP 0x10401d90 */
}
void fn_1052a5d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a5d8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1052a5d8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052a5dbu, 5u, 0xffed6f60e9ull, 0x0ull);
    c->eip = 0x1052a5dbu; recomp_jump(c, 0x10401540u); return;  /* 1052a5db JMP 0x10401540 */
}
void fn_1052a5e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a5e0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 1052a5e0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1052a5e3u, 5u, 0xfffa6ba8e9ull, 0x0ull);
    c->eip = 0x1052a5e3u; recomp_jump(c, 0x104d1190u); return;  /* 1052a5e3 JMP 0x104d1190 */
}
void fn_1052a600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a600u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052a600 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052a603u, 5u, 0xffed6f38e9ull, 0x0ull);
    c->eip = 0x1052a603u; recomp_jump(c, 0x10401540u); return;  /* 1052a603 JMP 0x10401540 */
}
void fn_1052a608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a608u, 6u, 0xfffffbc48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbc4u);  /* 1052a608 LEA ECX,dword ptr [EBP + -0x43c] */
    s3_instruction(c, 0x1052a60eu, 5u, 0xffed74ade9ull, 0x0ull);
    c->eip = 0x1052a60eu; recomp_jump(c, 0x10401ac0u); return;  /* 1052a60e JMP 0x10401ac0 */
}
void fn_1052a613(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a613u, 6u, 0xfffffbc08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbc0u);  /* 1052a613 LEA ECX,dword ptr [EBP + -0x440] */
    s3_instruction(c, 0x1052a619u, 5u, 0xfffa6b72e9ull, 0x0ull);
    c->eip = 0x1052a619u; recomp_jump(c, 0x104d1190u); return;  /* 1052a619 JMP 0x104d1190 */
}
void fn_1052a630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a630u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1052a630 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052a633u, 5u, 0xffed6f08e9ull, 0x0ull);
    c->eip = 0x1052a633u; recomp_jump(c, 0x10401540u); return;  /* 1052a633 JMP 0x10401540 */
}
void fn_1052a638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a638u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1052a638 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x1052a63bu, 1u, 0x50ull, 0x0ull);
    {   /* 1052a63b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052a63cu, 5u, 0xfffecd85e8ull, 0x0ull);
    {   /* 1052a63c CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052a641u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1052a641u);
    s3_instruction(c, 0x1052a641u, 1u, 0x59ull, 0x0ull);
    {   /* 1052a641 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052a642u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052a642 RET */
}
void fn_1052a643(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a643u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052a643 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052a646u, 5u, 0xffed6ef5e9ull, 0x0ull);
    c->eip = 0x1052a646u; recomp_jump(c, 0x10401540u); return;  /* 1052a646 JMP 0x10401540 */
}
void fn_1052a660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a660u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052a660 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052a663u, 5u, 0xffed79c8e9ull, 0x0ull);
    c->eip = 0x1052a663u; recomp_jump(c, 0x10402030u); return;  /* 1052a663 JMP 0x10402030 */
}
void fn_1052a680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a680u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052a680 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052a683u, 5u, 0xffed8248e9ull, 0x0ull);
    c->eip = 0x1052a683u; recomp_jump(c, 0x104028d0u); return;  /* 1052a683 JMP 0x104028d0 */
}
void fn_1052a6a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a6a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052a6a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052a6a3u, 5u, 0xffed7d38e9ull, 0x0ull);
    c->eip = 0x1052a6a3u; recomp_jump(c, 0x104023e0u); return;  /* 1052a6a3 JMP 0x104023e0 */
}
void fn_1052a6c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a6c0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1052a6c0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052a6c3u, 1u, 0x50ull, 0x0ull);
    {   /* 1052a6c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052a6c4u, 5u, 0xfffeccfde8ull, 0x0ull);
    {   /* 1052a6c4 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052a6c9u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1052a6c9u);
    s3_instruction(c, 0x1052a6c9u, 1u, 0x59ull, 0x0ull);
    {   /* 1052a6c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052a6cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052a6ca RET */
}
void fn_1052a6e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a6e0u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052a6e0 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052a6e3u, 5u, 0xffed8528e9ull, 0x0ull);
    c->eip = 0x1052a6e3u; recomp_jump(c, 0x10402c10u); return;  /* 1052a6e3 JMP 0x10402c10 */
}
void fn_1052a6e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a6e8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052a6e8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052a6ebu, 3u, 0x20c183ull, 0x0ull);
    {   /* 1052a6eb ADD ECX,0x20 */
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
    s3_instruction(c, 0x1052a6eeu, 5u, 0xffed824de9ull, 0x0ull);
    c->eip = 0x1052a6eeu; recomp_jump(c, 0x10402940u); return;  /* 1052a6ee JMP 0x10402940 */
}
void fn_1052a6f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a6f3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052a6f3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052a6f6u, 3u, 0x24c183ull, 0x0ull);
    {   /* 1052a6f6 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x1052a6f9u, 5u, 0xffed8262e9ull, 0x0ull);
    c->eip = 0x1052a6f9u; recomp_jump(c, 0x10402960u); return;  /* 1052a6f9 JMP 0x10402960 */
}
void fn_1052a710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a710u, 3u, 0xe34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe3u);  /* 1052a710 LEA ECX,dword ptr [EBP + -0x1d] */
    s3_instruction(c, 0x1052a713u, 5u, 0xffed81c8e9ull, 0x0ull);
    c->eip = 0x1052a713u; recomp_jump(c, 0x104028e0u); return;  /* 1052a713 JMP 0x104028e0 */
}
void fn_1052a718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a718u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 1052a718 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1052a71bu, 5u, 0xffed7ce0e9ull, 0x0ull);
    c->eip = 0x1052a71bu; recomp_jump(c, 0x10402400u); return;  /* 1052a71b JMP 0x10402400 */
}
void fn_1052a750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a750u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052a750 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052a753u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1052a753 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1052a756u, 5u, 0xffed6e05e9ull, 0x0ull);
    c->eip = 0x1052a756u; recomp_jump(c, 0x10401560u); return;  /* 1052a756 JMP 0x10401560 */
}
void fn_1052a770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a770u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 1052a770 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1052a773u, 5u, 0xffed6dc8e9ull, 0x0ull);
    c->eip = 0x1052a773u; recomp_jump(c, 0x10401540u); return;  /* 1052a773 JMP 0x10401540 */
}
void fn_1052a778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a778u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1052a778 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1052a77bu, 5u, 0xffed8ea0e9ull, 0x0ull);
    c->eip = 0x1052a77bu; recomp_jump(c, 0x10403620u); return;  /* 1052a77b JMP 0x10403620 */
}
void fn_1052a790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a790u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052a790 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052a793u, 1u, 0x50ull, 0x0ull);
    {   /* 1052a793 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052a794u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052a794 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052a797u, 1u, 0x51ull, 0x0ull);
    {   /* 1052a797 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052a798u, 5u, 0xffeda763e8ull, 0x0ull);
    {   /* 1052a798 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052a79du);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052a79du);
    s3_instruction(c, 0x1052a79du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052a79d ADD ESP,0x8 */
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
    s3_instruction(c, 0x1052a7a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052a7a0 RET */
}
void fn_1052a7c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a7c0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1052a7c0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052a7c3u, 1u, 0x50ull, 0x0ull);
    {   /* 1052a7c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052a7c4u, 5u, 0xfffecbfde8ull, 0x0ull);
    {   /* 1052a7c4 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052a7c9u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1052a7c9u);
    s3_instruction(c, 0x1052a7c9u, 1u, 0x59ull, 0x0ull);
    {   /* 1052a7c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052a7cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052a7ca RET */
}
void fn_1052a7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a7e0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1052a7e0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052a7e3u, 5u, 0xffeda1c8e9ull, 0x0ull);
    c->eip = 0x1052a7e3u; recomp_jump(c, 0x104049b0u); return;  /* 1052a7e3 JMP 0x104049b0 */
}
void fn_1052a800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a800u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052a800 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052a803u, 3u, 0x20c183ull, 0x0ull);
    {   /* 1052a803 ADD ECX,0x20 */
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
    s3_instruction(c, 0x1052a806u, 5u, 0xffed8135e9ull, 0x0ull);
    c->eip = 0x1052a806u; recomp_jump(c, 0x10402940u); return;  /* 1052a806 JMP 0x10402940 */
}
void fn_1052a80b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a80bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052a80b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052a80eu, 3u, 0x24c183ull, 0x0ull);
    {   /* 1052a80e ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x1052a811u, 5u, 0xffed814ae9ull, 0x0ull);
    c->eip = 0x1052a811u; recomp_jump(c, 0x10402960u); return;  /* 1052a811 JMP 0x10402960 */
}
void fn_1052a830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a830u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052a830 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052a833u, 1u, 0x50ull, 0x0ull);
    {   /* 1052a833 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052a834u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052a834 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052a837u, 1u, 0x51ull, 0x0ull);
    {   /* 1052a837 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052a838u, 5u, 0xffeda6c3e8ull, 0x0ull);
    {   /* 1052a838 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052a83du);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052a83du);
    s3_instruction(c, 0x1052a83du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052a83d ADD ESP,0x8 */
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
    s3_instruction(c, 0x1052a840u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052a840 RET */
}
void fn_1052a850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a850u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052a850 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052a853u, 5u, 0xffee7d18e9ull, 0x0ull);
    c->eip = 0x1052a853u; recomp_jump(c, 0x10412570u); return;  /* 1052a853 JMP 0x10412570 */
}
void fn_1052a858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a858u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052a858 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052a85bu, 3u, 0x10c183ull, 0x0ull);
    {   /* 1052a85b ADD ECX,0x10 */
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
    s3_instruction(c, 0x1052a85eu, 5u, 0xffedaaade9ull, 0x0ull);
    c->eip = 0x1052a85eu; recomp_jump(c, 0x10405310u); return;  /* 1052a85e JMP 0x10405310 */
}
void fn_1052a863(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a863u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052a863 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052a866u, 3u, 0x2cc183ull, 0x0ull);
    {   /* 1052a866 ADD ECX,0x2c */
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
    s3_instruction(c, 0x1052a869u, 5u, 0xffedaac2e9ull, 0x0ull);
    c->eip = 0x1052a869u; recomp_jump(c, 0x10405330u); return;  /* 1052a869 JMP 0x10405330 */
}
void fn_1052a86e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a86eu, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052a86e LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052a871u, 5u, 0xffedf51ae9ull, 0x0ull);
    c->eip = 0x1052a871u; recomp_jump(c, 0x10409d90u); return;  /* 1052a871 JMP 0x10409d90 */
}
void fn_1052a876(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a876u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052a876 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052a879u, 3u, 0x48c183ull, 0x0ull);
    {   /* 1052a879 ADD ECX,0x48 */
        uint32_t a_ = c->r[1], b_ = 0x48u;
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
    s3_instruction(c, 0x1052a87cu, 5u, 0xffedf3bfe9ull, 0x0ull);
    c->eip = 0x1052a87cu; recomp_jump(c, 0x10409c40u); return;  /* 1052a87c JMP 0x10409c40 */
}
void fn_1052a890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a890u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052a890 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052a893u, 5u, 0xffee7cd8e9ull, 0x0ull);
    c->eip = 0x1052a893u; recomp_jump(c, 0x10412570u); return;  /* 1052a893 JMP 0x10412570 */
}
void fn_1052a898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a898u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052a898 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052a89bu, 3u, 0x10c183ull, 0x0ull);
    {   /* 1052a89b ADD ECX,0x10 */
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
    s3_instruction(c, 0x1052a89eu, 5u, 0xffedaa6de9ull, 0x0ull);
    c->eip = 0x1052a89eu; recomp_jump(c, 0x10405310u); return;  /* 1052a89e JMP 0x10405310 */
}
void fn_1052a8a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a8a3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052a8a3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052a8a6u, 3u, 0x2cc183ull, 0x0ull);
    {   /* 1052a8a6 ADD ECX,0x2c */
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
    s3_instruction(c, 0x1052a8a9u, 5u, 0xffedaa82e9ull, 0x0ull);
    c->eip = 0x1052a8a9u; recomp_jump(c, 0x10405330u); return;  /* 1052a8a9 JMP 0x10405330 */
}
void fn_1052a8ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a8aeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052a8ae MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052a8b1u, 3u, 0x48c183ull, 0x0ull);
    {   /* 1052a8b1 ADD ECX,0x48 */
        uint32_t a_ = c->r[1], b_ = 0x48u;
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
    s3_instruction(c, 0x1052a8b4u, 5u, 0xffedf387e9ull, 0x0ull);
    c->eip = 0x1052a8b4u; recomp_jump(c, 0x10409c40u); return;  /* 1052a8b4 JMP 0x10409c40 */
}
void fn_1052a8d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a8d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052a8d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052a8d3u, 5u, 0xfff10028e9ull, 0x0ull);
    c->eip = 0x1052a8d3u; recomp_jump(c, 0x1043a900u); return;  /* 1052a8d3 JMP 0x1043a900 */
}
void fn_1052a8f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a8f0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052a8f0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052a8f3u, 5u, 0xfff10188e9ull, 0x0ull);
    c->eip = 0x1052a8f3u; recomp_jump(c, 0x1043aa80u); return;  /* 1052a8f3 JMP 0x1043aa80 */
}
void fn_1052a910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a910u, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 1052a910 LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x1052a916u, 5u, 0xffedb1d5e9ull, 0x0ull);
    c->eip = 0x1052a916u; recomp_jump(c, 0x10405af0u); return;  /* 1052a916 JMP 0x10405af0 */
}
void fn_1052a91b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a91bu, 6u, 0xfffff2dc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2dcu);  /* 1052a91b LEA ECX,dword ptr [EBP + -0xd24] */
    s3_instruction(c, 0x1052a921u, 5u, 0xffedb21ae9ull, 0x0ull);
    c->eip = 0x1052a921u; recomp_jump(c, 0x10405b40u); return;  /* 1052a921 JMP 0x10405b40 */
}
void fn_1052a926(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a926u, 6u, 0xfffff4648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff464u);  /* 1052a926 LEA ECX,dword ptr [EBP + -0xb9c] */
    s3_instruction(c, 0x1052a92cu, 5u, 0xffedb22fe9ull, 0x0ull);
    c->eip = 0x1052a92cu; recomp_jump(c, 0x10405b60u); return;  /* 1052a92c JMP 0x10405b60 */
}
void fn_1052a931(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a931u, 6u, 0xffffe8408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffe840u);  /* 1052a931 LEA ECX,dword ptr [EBP + -0x17c0] */
    s3_instruction(c, 0x1052a937u, 5u, 0xffedb244e9ull, 0x0ull);
    c->eip = 0x1052a937u; recomp_jump(c, 0x10405b80u); return;  /* 1052a937 JMP 0x10405b80 */
}
void fn_1052a93c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a93cu, 6u, 0xfffff40c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff40cu);  /* 1052a93c LEA ECX,dword ptr [EBP + -0xbf4] */
    s3_instruction(c, 0x1052a942u, 5u, 0xffedb259e9ull, 0x0ull);
    c->eip = 0x1052a942u; recomp_jump(c, 0x10405ba0u); return;  /* 1052a942 JMP 0x10405ba0 */
}
void fn_1052a960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a960u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052a960 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052a963u, 5u, 0xffedb258e9ull, 0x0ull);
    c->eip = 0x1052a963u; recomp_jump(c, 0x10405bc0u); return;  /* 1052a963 JMP 0x10405bc0 */
}
void fn_1052a980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a980u, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 1052a980 LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x1052a986u, 5u, 0xffedb1b5e9ull, 0x0ull);
    c->eip = 0x1052a986u; recomp_jump(c, 0x10405b40u); return;  /* 1052a986 JMP 0x10405b40 */
}
void fn_1052a9a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a9a0u, 6u, 0xfffff55c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff55cu);  /* 1052a9a0 LEA ECX,dword ptr [EBP + -0xaa4] */
    s3_instruction(c, 0x1052a9a6u, 5u, 0xffedb1d5e9ull, 0x0ull);
    c->eip = 0x1052a9a6u; recomp_jump(c, 0x10405b80u); return;  /* 1052a9a6 JMP 0x10405b80 */
}
void fn_1052a9c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a9c0u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 1052a9c0 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x1052a9c3u, 5u, 0xffedb1d8e9ull, 0x0ull);
    c->eip = 0x1052a9c3u; recomp_jump(c, 0x10405ba0u); return;  /* 1052a9c3 JMP 0x10405ba0 */
}
void fn_1052a9e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a9e0u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 1052a9e0 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x1052a9e3u, 5u, 0xffedb1b8e9ull, 0x0ull);
    c->eip = 0x1052a9e3u; recomp_jump(c, 0x10405ba0u); return;  /* 1052a9e3 JMP 0x10405ba0 */
}
void fn_1052a9e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052a9e8u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 1052a9e8 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x1052a9eeu, 5u, 0xffedb1ade9ull, 0x0ull);
    c->eip = 0x1052a9eeu; recomp_jump(c, 0x10405ba0u); return;  /* 1052a9ee JMP 0x10405ba0 */
}
void fn_1052aa00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052aa00u, 6u, 0xfffff4748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff474u);  /* 1052aa00 LEA ECX,dword ptr [EBP + -0xb8c] */
    s3_instruction(c, 0x1052aa06u, 5u, 0xffede505e9ull, 0x0ull);
    c->eip = 0x1052aa06u; recomp_jump(c, 0x10408f10u); return;  /* 1052aa06 JMP 0x10408f10 */
}
void fn_1052aa20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052aa20u, 6u, 0xfffff46c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff46cu);  /* 1052aa20 LEA ECX,dword ptr [EBP + -0xb94] */
    s3_instruction(c, 0x1052aa26u, 5u, 0xffede4e5e9ull, 0x0ull);
    c->eip = 0x1052aa26u; recomp_jump(c, 0x10408f10u); return;  /* 1052aa26 JMP 0x10408f10 */
}
void fn_1052aa40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052aa40u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 1052aa40 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x1052aa46u, 5u, 0xffede9a5e9ull, 0x0ull);
    c->eip = 0x1052aa46u; recomp_jump(c, 0x104093f0u); return;  /* 1052aa46 JMP 0x104093f0 */
}
void fn_1052aa60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052aa60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052aa60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052aa63u, 5u, 0xffedb138e9ull, 0x0ull);
    c->eip = 0x1052aa63u; recomp_jump(c, 0x10405ba0u); return;  /* 1052aa63 JMP 0x10405ba0 */
}
void fn_1052aa80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052aa80u, 6u, 0xfffff47c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff47cu);  /* 1052aa80 LEA ECX,dword ptr [EBP + -0xb84] */
    s3_instruction(c, 0x1052aa86u, 5u, 0xffede485e9ull, 0x0ull);
    c->eip = 0x1052aa86u; recomp_jump(c, 0x10408f10u); return;  /* 1052aa86 JMP 0x10408f10 */
}
void fn_1052aaa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052aaa0u, 6u, 0xfffff56c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff56cu);  /* 1052aaa0 LEA ECX,dword ptr [EBP + -0xa94] */
    s3_instruction(c, 0x1052aaa6u, 5u, 0xffedb0b5e9ull, 0x0ull);
    c->eip = 0x1052aaa6u; recomp_jump(c, 0x10405b60u); return;  /* 1052aaa6 JMP 0x10405b60 */
}
void fn_1052aac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052aac0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1052aac0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052aac3u, 5u, 0xffedff68e9ull, 0x0ull);
    c->eip = 0x1052aac3u; recomp_jump(c, 0x1040aa30u); return;  /* 1052aac3 JMP 0x1040aa30 */
}
void fn_1052aae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052aae0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1052aae0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052aae3u, 5u, 0xffee01d8e9ull, 0x0ull);
    c->eip = 0x1052aae3u; recomp_jump(c, 0x1040acc0u); return;  /* 1052aae3 JMP 0x1040acc0 */
}
void fn_1052ab00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ab00u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052ab00 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052ab03u, 5u, 0xffee03b8e9ull, 0x0ull);
    c->eip = 0x1052ab03u; recomp_jump(c, 0x1040aec0u); return;  /* 1052ab03 JMP 0x1040aec0 */
}
void fn_1052ab20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ab20u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052ab20 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052ab23u, 5u, 0xffedfbc8e9ull, 0x0ull);
    c->eip = 0x1052ab23u; recomp_jump(c, 0x1040a6f0u); return;  /* 1052ab23 JMP 0x1040a6f0 */
}
void fn_1052ab40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ab40u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052ab40 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052ab43u, 5u, 0xffee0528e9ull, 0x0ull);
    c->eip = 0x1052ab43u; recomp_jump(c, 0x1040b070u); return;  /* 1052ab43 JMP 0x1040b070 */
}
void fn_1052ab60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ab60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052ab60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052ab63u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1052ab63 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1052ab66u, 5u, 0xffee04d5e9ull, 0x0ull);
    c->eip = 0x1052ab66u; recomp_jump(c, 0x1040b040u); return;  /* 1052ab66 JMP 0x1040b040 */
}
void fn_1052ab6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ab6bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052ab6b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052ab6eu, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052ab6e ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052ab71u, 5u, 0xffee050ae9ull, 0x0ull);
    c->eip = 0x1052ab71u; recomp_jump(c, 0x1040b080u); return;  /* 1052ab71 JMP 0x1040b080 */
}
void fn_1052ab80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ab80u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052ab80 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052ab83u, 5u, 0xffee06f8e9ull, 0x0ull);
    c->eip = 0x1052ab83u; recomp_jump(c, 0x1040b280u); return;  /* 1052ab83 JMP 0x1040b280 */
}
void fn_1052aba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052aba0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052aba0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052aba3u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1052aba3 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1052aba6u, 5u, 0xffee06a5e9ull, 0x0ull);
    c->eip = 0x1052aba6u; recomp_jump(c, 0x1040b250u); return;  /* 1052aba6 JMP 0x1040b250 */
}
void fn_1052abab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ababu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052abab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052abaeu, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052abae ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052abb1u, 5u, 0xffee04cae9ull, 0x0ull);
    c->eip = 0x1052abb1u; recomp_jump(c, 0x1040b080u); return;  /* 1052abb1 JMP 0x1040b080 */
}
void fn_1052abc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052abc0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052abc0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052abc3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052abc3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052abc6u, 5u, 0xffee0805e9ull, 0x0ull);
    c->eip = 0x1052abc6u; recomp_jump(c, 0x1040b3d0u); return;  /* 1052abc6 JMP 0x1040b3d0 */
}
void fn_1052abe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052abe0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052abe0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052abe3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052abe3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052abe6u, 5u, 0xffee0805e9ull, 0x0ull);
    c->eip = 0x1052abe6u; recomp_jump(c, 0x1040b3f0u); return;  /* 1052abe6 JMP 0x1040b3f0 */
}
void fn_1052ac00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ac00u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052ac00 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052ac03u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1052ac03 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1052ac06u, 5u, 0xffee0435e9ull, 0x0ull);
    c->eip = 0x1052ac06u; recomp_jump(c, 0x1040b040u); return;  /* 1052ac06 JMP 0x1040b040 */
}
void fn_1052ac0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ac0bu, 3u, 0xf24d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff2u);  /* 1052ac0b LEA ECX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x1052ac0eu, 5u, 0xffee0cede9ull, 0x0ull);
    c->eip = 0x1052ac0eu; recomp_jump(c, 0x1040b900u); return;  /* 1052ac0e JMP 0x1040b900 */
}
void fn_1052ac13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ac13u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052ac13 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052ac16u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052ac16 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052ac19u, 5u, 0xffee0462e9ull, 0x0ull);
    c->eip = 0x1052ac19u; recomp_jump(c, 0x1040b080u); return;  /* 1052ac19 JMP 0x1040b080 */
}
void fn_1052ac30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ac30u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1052ac30 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052ac33u, 5u, 0xffee0c58e9ull, 0x0ull);
    c->eip = 0x1052ac33u; recomp_jump(c, 0x1040b890u); return;  /* 1052ac33 JMP 0x1040b890 */
}
void fn_1052ac50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ac50u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052ac50 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052ac53u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1052ac53 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1052ac56u, 5u, 0xffee05f5e9ull, 0x0ull);
    c->eip = 0x1052ac56u; recomp_jump(c, 0x1040b250u); return;  /* 1052ac56 JMP 0x1040b250 */
}
void fn_1052ac5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ac5bu, 3u, 0xf24d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff2u);  /* 1052ac5b LEA ECX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x1052ac5eu, 5u, 0xffee0c9de9ull, 0x0ull);
    c->eip = 0x1052ac5eu; recomp_jump(c, 0x1040b900u); return;  /* 1052ac5e JMP 0x1040b900 */
}
void fn_1052ac63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ac63u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052ac63 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052ac66u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052ac66 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052ac69u, 5u, 0xffee0412e9ull, 0x0ull);
    c->eip = 0x1052ac69u; recomp_jump(c, 0x1040b080u); return;  /* 1052ac69 JMP 0x1040b080 */
}
void fn_1052ac80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ac80u, 3u, 0xe34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe3u);  /* 1052ac80 LEA ECX,dword ptr [EBP + -0x1d] */
    s3_instruction(c, 0x1052ac83u, 5u, 0xffee0248e9ull, 0x0ull);
    c->eip = 0x1052ac83u; recomp_jump(c, 0x1040aed0u); return;  /* 1052ac83 JMP 0x1040aed0 */
}
void fn_1052ac88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ac88u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 1052ac88 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1052ac8bu, 5u, 0xffedfb00e9ull, 0x0ull);
    c->eip = 0x1052ac8bu; recomp_jump(c, 0x1040a790u); return;  /* 1052ac8b JMP 0x1040a790 */
}
void fn_1052aca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052aca0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052aca0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052aca3u, 5u, 0xffee0e08e9ull, 0x0ull);
    c->eip = 0x1052aca3u; recomp_jump(c, 0x1040bab0u); return;  /* 1052aca3 JMP 0x1040bab0 */
}
void fn_1052acc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052acc0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052acc0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052acc3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052acc3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052acc6u, 5u, 0xffee0e05e9ull, 0x0ull);
    c->eip = 0x1052acc6u; recomp_jump(c, 0x1040bad0u); return;  /* 1052acc6 JMP 0x1040bad0 */
}
void fn_1052ace0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ace0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052ace0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052ace3u, 5u, 0xffee0e08e9ull, 0x0ull);
    c->eip = 0x1052ace3u; recomp_jump(c, 0x1040baf0u); return;  /* 1052ace3 JMP 0x1040baf0 */
}
void fn_1052ad00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ad00u, 3u, 0xef4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffefu);  /* 1052ad00 LEA ECX,dword ptr [EBP + -0x11] */
    s3_instruction(c, 0x1052ad03u, 5u, 0xffee0f08e9ull, 0x0ull);
    c->eip = 0x1052ad03u; recomp_jump(c, 0x1040bc10u); return;  /* 1052ad03 JMP 0x1040bc10 */
}
void fn_1052ad20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ad20u, 3u, 0xef4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffefu);  /* 1052ad20 LEA ECX,dword ptr [EBP + -0x11] */
    s3_instruction(c, 0x1052ad23u, 5u, 0xffee1038e9ull, 0x0ull);
    c->eip = 0x1052ad23u; recomp_jump(c, 0x1040bd60u); return;  /* 1052ad23 JMP 0x1040bd60 */
}
void fn_1052ad40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ad40u, 5u, 0x1057e080a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e080u);  /* 1052ad40 MOV EAX,dword ptr [0x1057e080] */
    s3_instruction(c, 0x1052ad45u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1052ad45 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052ad48u, 5u, 0x1057e080a3ull, 0x0ull);
    wr32(0x1057e080u, (uint32_t)(c->r[0]));  /* 1052ad48 MOV dword ptr [0x1057e080],EAX */
    s3_instruction(c, 0x1052ad4du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052ad4d RET */
}
void fn_1052ad70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ad70u, 3u, 0xe74d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe7u);  /* 1052ad70 LEA ECX,dword ptr [EBP + -0x19] */
    s3_instruction(c, 0x1052ad73u, 5u, 0xffee0b88e9ull, 0x0ull);
    c->eip = 0x1052ad73u; recomp_jump(c, 0x1040b900u); return;  /* 1052ad73 JMP 0x1040b900 */
}
void fn_1052ad78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ad78u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052ad78 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052ad7bu, 5u, 0xffee0300e9ull, 0x0ull);
    c->eip = 0x1052ad7bu; recomp_jump(c, 0x1040b080u); return;  /* 1052ad7b JMP 0x1040b080 */
}
void fn_1052ad90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ad90u, 5u, 0x1057e0b8a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e0b8u);  /* 1052ad90 MOV EAX,dword ptr [0x1057e0b8] */
    s3_instruction(c, 0x1052ad95u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1052ad95 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052ad98u, 5u, 0x1057e0b8a3ull, 0x0ull);
    wr32(0x1057e0b8u, (uint32_t)(c->r[0]));  /* 1052ad98 MOV dword ptr [0x1057e0b8],EAX */
    s3_instruction(c, 0x1052ad9du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052ad9d RET */
}
void fn_1052add0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052add0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052add0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052add3u, 1u, 0x50ull, 0x0ull);
    {   /* 1052add3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052add4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052add4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052add7u, 1u, 0x51ull, 0x0ull);
    {   /* 1052add7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052add8u, 5u, 0xffeda123e8ull, 0x0ull);
    {   /* 1052add8 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052adddu);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052adddu);
    s3_instruction(c, 0x1052adddu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052addd ADD ESP,0x8 */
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
    s3_instruction(c, 0x1052ade0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052ade0 RET */
}
void fn_1052adf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052adf0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052adf0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052adf3u, 5u, 0xffedada8e9ull, 0x0ull);
    c->eip = 0x1052adf3u; recomp_jump(c, 0x10405ba0u); return;  /* 1052adf3 JMP 0x10405ba0 */
}
void fn_1052ae10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ae10u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052ae10 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052ae13u, 5u, 0xffee0658e9ull, 0x0ull);
    c->eip = 0x1052ae13u; recomp_jump(c, 0x1040b470u); return;  /* 1052ae13 JMP 0x1040b470 */
}
void fn_1052ae18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ae18u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052ae18 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052ae1bu, 5u, 0xffedfc10e9ull, 0x0ull);
    c->eip = 0x1052ae1bu; recomp_jump(c, 0x1040aa30u); return;  /* 1052ae1b JMP 0x1040aa30 */
}
void fn_1052ae30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ae30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052ae30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052ae33u, 5u, 0xffee0a58e9ull, 0x0ull);
    c->eip = 0x1052ae33u; recomp_jump(c, 0x1040b890u); return;  /* 1052ae33 JMP 0x1040b890 */
}
void fn_1052ae50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ae50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052ae50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052ae53u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052ae53 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052ae56u, 5u, 0xffee0575e9ull, 0x0ull);
    c->eip = 0x1052ae56u; recomp_jump(c, 0x1040b3d0u); return;  /* 1052ae56 JMP 0x1040b3d0 */
}
void fn_1052ae70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ae70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052ae70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052ae73u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052ae73 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052ae76u, 5u, 0xffee0c55e9ull, 0x0ull);
    c->eip = 0x1052ae76u; recomp_jump(c, 0x1040bad0u); return;  /* 1052ae76 JMP 0x1040bad0 */
}
void fn_1052aec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052aec0u, 3u, 0xc74d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc7u);  /* 1052aec0 LEA ECX,dword ptr [EBP + -0x39] */
    s3_instruction(c, 0x1052aec3u, 5u, 0xffee01a8e9ull, 0x0ull);
    c->eip = 0x1052aec3u; recomp_jump(c, 0x1040b070u); return;  /* 1052aec3 JMP 0x1040b070 */
}
void fn_1052aec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052aec8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052aec8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052aecbu, 5u, 0xffee0170e9ull, 0x0ull);
    c->eip = 0x1052aecbu; recomp_jump(c, 0x1040b040u); return;  /* 1052aecb JMP 0x1040b040 */
}
void fn_1052aed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052aed0u, 3u, 0xc64d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc6u);  /* 1052aed0 LEA ECX,dword ptr [EBP + -0x3a] */
    s3_instruction(c, 0x1052aed3u, 5u, 0xffee0a28e9ull, 0x0ull);
    c->eip = 0x1052aed3u; recomp_jump(c, 0x1040b900u); return;  /* 1052aed3 JMP 0x1040b900 */
}
void fn_1052aed8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052aed8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1052aed8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1052aedbu, 5u, 0xffee01a0e9ull, 0x0ull);
    c->eip = 0x1052aedbu; recomp_jump(c, 0x1040b080u); return;  /* 1052aedb JMP 0x1040b080 */
}
void fn_1052aef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052aef0u, 3u, 0xc74d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc7u);  /* 1052aef0 LEA ECX,dword ptr [EBP + -0x39] */
    s3_instruction(c, 0x1052aef3u, 5u, 0xffee0388e9ull, 0x0ull);
    c->eip = 0x1052aef3u; recomp_jump(c, 0x1040b280u); return;  /* 1052aef3 JMP 0x1040b280 */
}
void fn_1052aef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052aef8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052aef8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052aefbu, 5u, 0xffee0350e9ull, 0x0ull);
    c->eip = 0x1052aefbu; recomp_jump(c, 0x1040b250u); return;  /* 1052aefb JMP 0x1040b250 */
}
void fn_1052af00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052af00u, 3u, 0xc64d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc6u);  /* 1052af00 LEA ECX,dword ptr [EBP + -0x3a] */
    s3_instruction(c, 0x1052af03u, 5u, 0xffee09f8e9ull, 0x0ull);
    c->eip = 0x1052af03u; recomp_jump(c, 0x1040b900u); return;  /* 1052af03 JMP 0x1040b900 */
}
void fn_1052af08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052af08u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1052af08 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1052af0bu, 5u, 0xffee0170e9ull, 0x0ull);
    c->eip = 0x1052af0bu; recomp_jump(c, 0x1040b080u); return;  /* 1052af0b JMP 0x1040b080 */
}
void fn_1052af20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052af20u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052af20 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052af23u, 1u, 0x50ull, 0x0ull);
    {   /* 1052af23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052af24u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052af24 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052af27u, 1u, 0x51ull, 0x0ull);
    {   /* 1052af27 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052af28u, 5u, 0xffed9fd3e8ull, 0x0ull);
    {   /* 1052af28 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052af2du);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052af2du);
    s3_instruction(c, 0x1052af2du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052af2d ADD ESP,0x8 */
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
    s3_instruction(c, 0x1052af30u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052af30 RET */
}
void fn_1052af40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052af40u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052af40 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052af43u, 1u, 0x50ull, 0x0ull);
    {   /* 1052af43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052af44u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052af44 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052af47u, 1u, 0x51ull, 0x0ull);
    {   /* 1052af47 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052af48u, 5u, 0xffed9fb3e8ull, 0x0ull);
    {   /* 1052af48 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052af4du);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052af4du);
    s3_instruction(c, 0x1052af4du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052af4d ADD ESP,0x8 */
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
    s3_instruction(c, 0x1052af50u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052af50 RET */
}
void fn_1052af70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052af70u, 3u, 0xee4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffeeu);  /* 1052af70 LEA ECX,dword ptr [EBP + -0x12] */
    s3_instruction(c, 0x1052af73u, 5u, 0xffee00f8e9ull, 0x0ull);
    c->eip = 0x1052af73u; recomp_jump(c, 0x1040b070u); return;  /* 1052af73 JMP 0x1040b070 */
}
void fn_1052af90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052af90u, 3u, 0xee4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffeeu);  /* 1052af90 LEA ECX,dword ptr [EBP + -0x12] */
    s3_instruction(c, 0x1052af93u, 5u, 0xffee02e8e9ull, 0x0ull);
    c->eip = 0x1052af93u; recomp_jump(c, 0x1040b280u); return;  /* 1052af93 JMP 0x1040b280 */
}
void fn_1052b000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b000u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052b000 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052b003u, 1u, 0x50ull, 0x0ull);
    {   /* 1052b003 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052b004u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052b004 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052b007u, 1u, 0x51ull, 0x0ull);
    {   /* 1052b007 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052b008u, 5u, 0xffed9ef3e8ull, 0x0ull);
    {   /* 1052b008 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052b00du);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052b00du);
    s3_instruction(c, 0x1052b00du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052b00d ADD ESP,0x8 */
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
    s3_instruction(c, 0x1052b010u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052b010 RET */
}
void fn_1052b050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b050u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052b050 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052b053u, 1u, 0x50ull, 0x0ull);
    {   /* 1052b053 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052b054u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052b054 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052b057u, 1u, 0x51ull, 0x0ull);
    {   /* 1052b057 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052b058u, 5u, 0xffed9ea3e8ull, 0x0ull);
    {   /* 1052b058 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052b05du);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052b05du);
    s3_instruction(c, 0x1052b05du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052b05d ADD ESP,0x8 */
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
    s3_instruction(c, 0x1052b060u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052b060 RET */
}
void fn_1052b080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b080u, 3u, 0xef4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffefu);  /* 1052b080 LEA ECX,dword ptr [EBP + -0x11] */
    s3_instruction(c, 0x1052b083u, 5u, 0xffedffe8e9ull, 0x0ull);
    c->eip = 0x1052b083u; recomp_jump(c, 0x1040b070u); return;  /* 1052b083 JMP 0x1040b070 */
}
void fn_1052b088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b088u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052b088 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052b08bu, 5u, 0xffedffb0e9ull, 0x0ull);
    c->eip = 0x1052b08bu; recomp_jump(c, 0x1040b040u); return;  /* 1052b08b JMP 0x1040b040 */
}
void fn_1052b0a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b0a0u, 3u, 0xef4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffefu);  /* 1052b0a0 LEA ECX,dword ptr [EBP + -0x11] */
    s3_instruction(c, 0x1052b0a3u, 5u, 0xffee01d8e9ull, 0x0ull);
    c->eip = 0x1052b0a3u; recomp_jump(c, 0x1040b280u); return;  /* 1052b0a3 JMP 0x1040b280 */
}
void fn_1052b0a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b0a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052b0a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052b0abu, 5u, 0xffee01a0e9ull, 0x0ull);
    c->eip = 0x1052b0abu; recomp_jump(c, 0x1040b250u); return;  /* 1052b0ab JMP 0x1040b250 */
}
void fn_1052b0c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b0c0u, 3u, 0xf24d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff2u);  /* 1052b0c0 LEA ECX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x1052b0c3u, 5u, 0xffedffa8e9ull, 0x0ull);
    c->eip = 0x1052b0c3u; recomp_jump(c, 0x1040b070u); return;  /* 1052b0c3 JMP 0x1040b070 */
}
void fn_1052b0e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b0e0u, 3u, 0xf24d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff2u);  /* 1052b0e0 LEA ECX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x1052b0e3u, 5u, 0xffee0198e9ull, 0x0ull);
    c->eip = 0x1052b0e3u; recomp_jump(c, 0x1040b280u); return;  /* 1052b0e3 JMP 0x1040b280 */
}
void fn_1052b100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b100u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1052b100 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b103u, 5u, 0xffee06b8e9ull, 0x0ull);
    c->eip = 0x1052b103u; recomp_jump(c, 0x1040b7c0u); return;  /* 1052b103 JMP 0x1040b7c0 */
}
void fn_1052b120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b120u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1052b120 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b123u, 5u, 0xffee0898e9ull, 0x0ull);
    c->eip = 0x1052b123u; recomp_jump(c, 0x1040b9c0u); return;  /* 1052b123 JMP 0x1040b9c0 */
}
void fn_1052b140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b140u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052b140 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b143u, 5u, 0xfff0f7b8e9ull, 0x0ull);
    c->eip = 0x1052b143u; recomp_jump(c, 0x1043a900u); return;  /* 1052b143 JMP 0x1043a900 */
}
void fn_1052b160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b160u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052b160 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052b163u, 5u, 0xfff0f918e9ull, 0x0ull);
    c->eip = 0x1052b163u; recomp_jump(c, 0x1043aa80u); return;  /* 1052b163 JMP 0x1043aa80 */
}
void fn_1052b180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b180u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052b180 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b183u, 5u, 0xfff0f778e9ull, 0x0ull);
    c->eip = 0x1052b183u; recomp_jump(c, 0x1043a900u); return;  /* 1052b183 JMP 0x1043a900 */
}
void fn_1052b1a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b1a0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052b1a0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052b1a3u, 5u, 0xfff0f8d8e9ull, 0x0ull);
    c->eip = 0x1052b1a3u; recomp_jump(c, 0x1043aa80u); return;  /* 1052b1a3 JMP 0x1043aa80 */
}
void fn_1052b1c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b1c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052b1c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b1c3u, 5u, 0xfff0f738e9ull, 0x0ull);
    c->eip = 0x1052b1c3u; recomp_jump(c, 0x1043a900u); return;  /* 1052b1c3 JMP 0x1043a900 */
}
void fn_1052b1e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b1e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052b1e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052b1e3u, 5u, 0xfff0f898e9ull, 0x0ull);
    c->eip = 0x1052b1e3u; recomp_jump(c, 0x1043aa80u); return;  /* 1052b1e3 JMP 0x1043aa80 */
}
void fn_1052b200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b200u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052b200 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052b203u, 5u, 0xffeda9b8e9ull, 0x0ull);
    c->eip = 0x1052b203u; recomp_jump(c, 0x10405bc0u); return;  /* 1052b203 JMP 0x10405bc0 */
}
void fn_1052b220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b220u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052b220 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b223u, 5u, 0xfff0f6d8e9ull, 0x0ull);
    c->eip = 0x1052b223u; recomp_jump(c, 0x1043a900u); return;  /* 1052b223 JMP 0x1043a900 */
}
void fn_1052b240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b240u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052b240 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052b243u, 5u, 0xfff0f838e9ull, 0x0ull);
    c->eip = 0x1052b243u; recomp_jump(c, 0x1043aa80u); return;  /* 1052b243 JMP 0x1043aa80 */
}
void fn_1052b260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b260u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052b260 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b263u, 5u, 0xfff0f698e9ull, 0x0ull);
    c->eip = 0x1052b263u; recomp_jump(c, 0x1043a900u); return;  /* 1052b263 JMP 0x1043a900 */
}
void fn_1052b280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b280u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052b280 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052b283u, 5u, 0xfff0f7f8e9ull, 0x0ull);
    c->eip = 0x1052b283u; recomp_jump(c, 0x1043aa80u); return;  /* 1052b283 JMP 0x1043aa80 */
}
void fn_1052b2a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b2a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052b2a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b2a3u, 5u, 0xfff0f658e9ull, 0x0ull);
    c->eip = 0x1052b2a3u; recomp_jump(c, 0x1043a900u); return;  /* 1052b2a3 JMP 0x1043a900 */
}
void fn_1052b2c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b2c0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052b2c0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052b2c3u, 5u, 0xfff0f7b8e9ull, 0x0ull);
    c->eip = 0x1052b2c3u; recomp_jump(c, 0x1043aa80u); return;  /* 1052b2c3 JMP 0x1043aa80 */
}
void fn_1052b2e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b2e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052b2e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052b2e3u, 5u, 0xffeda8d8e9ull, 0x0ull);
    c->eip = 0x1052b2e3u; recomp_jump(c, 0x10405bc0u); return;  /* 1052b2e3 JMP 0x10405bc0 */
}
void fn_1052b300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b300u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052b300 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052b303u, 5u, 0xffeda8b8e9ull, 0x0ull);
    c->eip = 0x1052b303u; recomp_jump(c, 0x10405bc0u); return;  /* 1052b303 JMP 0x10405bc0 */
}
void fn_1052b320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b320u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052b320 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b323u, 5u, 0xfff0f5d8e9ull, 0x0ull);
    c->eip = 0x1052b323u; recomp_jump(c, 0x1043a900u); return;  /* 1052b323 JMP 0x1043a900 */
}
void fn_1052b340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b340u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052b340 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052b343u, 5u, 0xfff0f738e9ull, 0x0ull);
    c->eip = 0x1052b343u; recomp_jump(c, 0x1043aa80u); return;  /* 1052b343 JMP 0x1043aa80 */
}
void fn_1052b360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b360u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052b360 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b363u, 5u, 0xfff0f598e9ull, 0x0ull);
    c->eip = 0x1052b363u; recomp_jump(c, 0x1043a900u); return;  /* 1052b363 JMP 0x1043a900 */
}
void fn_1052b380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b380u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052b380 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052b383u, 5u, 0xfff0f6f8e9ull, 0x0ull);
    c->eip = 0x1052b383u; recomp_jump(c, 0x1043aa80u); return;  /* 1052b383 JMP 0x1043aa80 */
}
void fn_1052b3a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b3a0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052b3a0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052b3a3u, 5u, 0xffee71c8e9ull, 0x0ull);
    c->eip = 0x1052b3a3u; recomp_jump(c, 0x10412570u); return;  /* 1052b3a3 JMP 0x10412570 */
}
void fn_1052b3a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b3a8u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052b3a8 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052b3abu, 5u, 0xffee00c0e9ull, 0x0ull);
    c->eip = 0x1052b3abu; recomp_jump(c, 0x1040b470u); return;  /* 1052b3ab JMP 0x1040b470 */
}
void fn_1052b3c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b3c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052b3c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052b3c3u, 5u, 0xffee71a8e9ull, 0x0ull);
    c->eip = 0x1052b3c3u; recomp_jump(c, 0x10412570u); return;  /* 1052b3c3 JMP 0x10412570 */
}
void fn_1052b3e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b3e0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052b3e0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b3e3u, 5u, 0xfff0f518e9ull, 0x0ull);
    c->eip = 0x1052b3e3u; recomp_jump(c, 0x1043a900u); return;  /* 1052b3e3 JMP 0x1043a900 */
}
void fn_1052b400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b400u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052b400 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052b403u, 5u, 0xfff0f678e9ull, 0x0ull);
    c->eip = 0x1052b403u; recomp_jump(c, 0x1043aa80u); return;  /* 1052b403 JMP 0x1043aa80 */
}
void fn_1052b420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b420u, 6u, 0xfffff4748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff474u);  /* 1052b420 LEA ECX,dword ptr [EBP + -0xb8c] */
    s3_instruction(c, 0x1052b426u, 5u, 0xffeddae5e9ull, 0x0ull);
    c->eip = 0x1052b426u; recomp_jump(c, 0x10408f10u); return;  /* 1052b426 JMP 0x10408f10 */
}
void fn_1052b440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b440u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052b440 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b443u, 5u, 0xfff0f4b8e9ull, 0x0ull);
    c->eip = 0x1052b443u; recomp_jump(c, 0x1043a900u); return;  /* 1052b443 JMP 0x1043a900 */
}
void fn_1052b460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b460u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052b460 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052b463u, 5u, 0xfff0f618e9ull, 0x0ull);
    c->eip = 0x1052b463u; recomp_jump(c, 0x1043aa80u); return;  /* 1052b463 JMP 0x1043aa80 */
}
void fn_1052b480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b480u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052b480 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052b483u, 5u, 0xffeda718e9ull, 0x0ull);
    c->eip = 0x1052b483u; recomp_jump(c, 0x10405ba0u); return;  /* 1052b483 JMP 0x10405ba0 */
}
void fn_1052b488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b488u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052b488 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052b48bu, 5u, 0xffedffe0e9ull, 0x0ull);
    c->eip = 0x1052b48bu; recomp_jump(c, 0x1040b470u); return;  /* 1052b48b JMP 0x1040b470 */
}
void fn_1052b4a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b4a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052b4a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b4a3u, 5u, 0xfff0f458e9ull, 0x0ull);
    c->eip = 0x1052b4a3u; recomp_jump(c, 0x1043a900u); return;  /* 1052b4a3 JMP 0x1043a900 */
}
void fn_1052b4c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b4c0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052b4c0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052b4c3u, 5u, 0xfff0f5b8e9ull, 0x0ull);
    c->eip = 0x1052b4c3u; recomp_jump(c, 0x1043aa80u); return;  /* 1052b4c3 JMP 0x1043aa80 */
}
void fn_1052b4e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b4e0u, 6u, 0xfffff4748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff474u);  /* 1052b4e0 LEA ECX,dword ptr [EBP + -0xb8c] */
    s3_instruction(c, 0x1052b4e6u, 5u, 0xffedda25e9ull, 0x0ull);
    c->eip = 0x1052b4e6u; recomp_jump(c, 0x10408f10u); return;  /* 1052b4e6 JMP 0x10408f10 */
}
void fn_1052b500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b500u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052b500 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052b503u, 5u, 0xffee7068e9ull, 0x0ull);
    c->eip = 0x1052b503u; recomp_jump(c, 0x10412570u); return;  /* 1052b503 JMP 0x10412570 */
}
void fn_1052b520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b520u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052b520 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052b523u, 5u, 0xffee7048e9ull, 0x0ull);
    c->eip = 0x1052b523u; recomp_jump(c, 0x10412570u); return;  /* 1052b523 JMP 0x10412570 */
}
void fn_1052b540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b540u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052b540 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052b543u, 5u, 0xffee7028e9ull, 0x0ull);
    c->eip = 0x1052b543u; recomp_jump(c, 0x10412570u); return;  /* 1052b543 JMP 0x10412570 */
}
void fn_1052b548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b548u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052b548 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052b54bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052b54b ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052b54eu, 5u, 0xffeea26de9ull, 0x0ull);
    c->eip = 0x1052b54eu; recomp_jump(c, 0x104157c0u); return;  /* 1052b54e JMP 0x104157c0 */
}
void fn_1052b560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b560u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052b560 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b563u, 5u, 0xfff0f398e9ull, 0x0ull);
    c->eip = 0x1052b563u; recomp_jump(c, 0x1043a900u); return;  /* 1052b563 JMP 0x1043a900 */
}
void fn_1052b580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b580u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052b580 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052b583u, 5u, 0xfff0f4f8e9ull, 0x0ull);
    c->eip = 0x1052b583u; recomp_jump(c, 0x1043aa80u); return;  /* 1052b583 JMP 0x1043aa80 */
}
void fn_1052b5a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b5a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052b5a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052b5a3u, 5u, 0xffee6fc8e9ull, 0x0ull);
    c->eip = 0x1052b5a3u; recomp_jump(c, 0x10412570u); return;  /* 1052b5a3 JMP 0x10412570 */
}
void fn_1052b5c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b5c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052b5c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052b5c3u, 5u, 0xffee6fa8e9ull, 0x0ull);
    c->eip = 0x1052b5c3u; recomp_jump(c, 0x10412570u); return;  /* 1052b5c3 JMP 0x10412570 */
}
void fn_1052b5e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b5e0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1052b5e0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b5e3u, 5u, 0xffee6f88e9ull, 0x0ull);
    c->eip = 0x1052b5e3u; recomp_jump(c, 0x10412570u); return;  /* 1052b5e3 JMP 0x10412570 */
}
void fn_1052b5e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b5e8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1052b5e8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b5ebu, 6u, 0x14b0c181ull, 0x0ull);
    {   /* 1052b5eb ADD ECX,0x14b0 */
        uint32_t a_ = c->r[1], b_ = 0x14b0u;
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
    s3_instruction(c, 0x1052b5f1u, 5u, 0xffee76cae9ull, 0x0ull);
    c->eip = 0x1052b5f1u; recomp_jump(c, 0x10412cc0u); return;  /* 1052b5f1 JMP 0x10412cc0 */
}
void fn_1052b600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b600u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052b600 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b603u, 5u, 0xfff0f2f8e9ull, 0x0ull);
    c->eip = 0x1052b603u; recomp_jump(c, 0x1043a900u); return;  /* 1052b603 JMP 0x1043a900 */
}
void fn_1052b620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b620u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052b620 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052b623u, 5u, 0xfff0f458e9ull, 0x0ull);
    c->eip = 0x1052b623u; recomp_jump(c, 0x1043aa80u); return;  /* 1052b623 JMP 0x1043aa80 */
}
void fn_1052b640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b640u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052b640 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b643u, 5u, 0xfff0f2b8e9ull, 0x0ull);
    c->eip = 0x1052b643u; recomp_jump(c, 0x1043a900u); return;  /* 1052b643 JMP 0x1043a900 */
}
void fn_1052b660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b660u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052b660 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052b663u, 5u, 0xfff0f418e9ull, 0x0ull);
    c->eip = 0x1052b663u; recomp_jump(c, 0x1043aa80u); return;  /* 1052b663 JMP 0x1043aa80 */
}
void fn_1052b680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b680u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052b680 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052b683u, 5u, 0xffee6ee8e9ull, 0x0ull);
    c->eip = 0x1052b683u; recomp_jump(c, 0x10412570u); return;  /* 1052b683 JMP 0x10412570 */
}
void fn_1052b6a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b6a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052b6a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052b6a3u, 5u, 0xffee6ec8e9ull, 0x0ull);
    c->eip = 0x1052b6a3u; recomp_jump(c, 0x10412570u); return;  /* 1052b6a3 JMP 0x10412570 */
}
void fn_1052b6c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b6c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052b6c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b6c3u, 5u, 0xfff0f238e9ull, 0x0ull);
    c->eip = 0x1052b6c3u; recomp_jump(c, 0x1043a900u); return;  /* 1052b6c3 JMP 0x1043a900 */
}
void fn_1052b6e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b6e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052b6e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052b6e3u, 5u, 0xfff0f398e9ull, 0x0ull);
    c->eip = 0x1052b6e3u; recomp_jump(c, 0x1043aa80u); return;  /* 1052b6e3 JMP 0x1043aa80 */
}
void fn_1052b700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b700u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052b700 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052b703u, 5u, 0xffee6e68e9ull, 0x0ull);
    c->eip = 0x1052b703u; recomp_jump(c, 0x10412570u); return;  /* 1052b703 JMP 0x10412570 */
}
void fn_1052b708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b708u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052b708 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052b70bu, 6u, 0xc2cc181ull, 0x0ull);
    {   /* 1052b70b ADD ECX,0xc2c */
        uint32_t a_ = c->r[1], b_ = 0xc2cu;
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
    s3_instruction(c, 0x1052b711u, 5u, 0xffeea0aae9ull, 0x0ull);
    c->eip = 0x1052b711u; recomp_jump(c, 0x104157c0u); return;  /* 1052b711 JMP 0x104157c0 */
}
void fn_1052b716(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b716u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052b716 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052b719u, 5u, 0xffef6d12e9ull, 0x0ull);
    c->eip = 0x1052b719u; recomp_jump(c, 0x10422430u); return;  /* 1052b719 JMP 0x10422430 */
}
void fn_1052b730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b730u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052b730 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052b733u, 5u, 0xffee6e38e9ull, 0x0ull);
    c->eip = 0x1052b733u; recomp_jump(c, 0x10412570u); return;  /* 1052b733 JMP 0x10412570 */
}
void fn_1052b738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b738u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052b738 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052b73bu, 6u, 0xc2cc181ull, 0x0ull);
    {   /* 1052b73b ADD ECX,0xc2c */
        uint32_t a_ = c->r[1], b_ = 0xc2cu;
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
    s3_instruction(c, 0x1052b741u, 5u, 0xffeea07ae9ull, 0x0ull);
    c->eip = 0x1052b741u; recomp_jump(c, 0x104157c0u); return;  /* 1052b741 JMP 0x104157c0 */
}
void fn_1052b750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b750u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052b750 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052b753u, 5u, 0xffee6e18e9ull, 0x0ull);
    c->eip = 0x1052b753u; recomp_jump(c, 0x10412570u); return;  /* 1052b753 JMP 0x10412570 */
}
void fn_1052b758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b758u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052b758 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052b75bu, 6u, 0xc2cc181ull, 0x0ull);
    {   /* 1052b75b ADD ECX,0xc2c */
        uint32_t a_ = c->r[1], b_ = 0xc2cu;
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
    s3_instruction(c, 0x1052b761u, 5u, 0xffeea05ae9ull, 0x0ull);
    c->eip = 0x1052b761u; recomp_jump(c, 0x104157c0u); return;  /* 1052b761 JMP 0x104157c0 */
}
void fn_1052b766(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b766u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052b766 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052b769u, 5u, 0xffef6cc2e9ull, 0x0ull);
    c->eip = 0x1052b769u; recomp_jump(c, 0x10422430u); return;  /* 1052b769 JMP 0x10422430 */
}
void fn_1052b76e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b76eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052b76e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052b771u, 6u, 0xcbcc181ull, 0x0ull);
    {   /* 1052b771 ADD ECX,0xcbc */
        uint32_t a_ = c->r[1], b_ = 0xcbcu;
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
    s3_instruction(c, 0x1052b777u, 5u, 0xffef6b94e9ull, 0x0ull);
    c->eip = 0x1052b777u; recomp_jump(c, 0x10422310u); return;  /* 1052b777 JMP 0x10422310 */
}
void fn_1052b790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b790u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052b790 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b793u, 5u, 0xfff0f168e9ull, 0x0ull);
    c->eip = 0x1052b793u; recomp_jump(c, 0x1043a900u); return;  /* 1052b793 JMP 0x1043a900 */
}
void fn_1052b7b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b7b0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052b7b0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052b7b3u, 5u, 0xfff0f2c8e9ull, 0x0ull);
    c->eip = 0x1052b7b3u; recomp_jump(c, 0x1043aa80u); return;  /* 1052b7b3 JMP 0x1043aa80 */
}
void fn_1052b7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b7d0u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 1052b7d0 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x1052b7d6u, 5u, 0xffee9fe5e9ull, 0x0ull);
    c->eip = 0x1052b7d6u; recomp_jump(c, 0x104157c0u); return;  /* 1052b7d6 JMP 0x104157c0 */
}
void fn_1052b7f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b7f0u, 3u, 0xb74d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb7u);  /* 1052b7f0 LEA ECX,dword ptr [EBP + -0x49] */
    s3_instruction(c, 0x1052b7f3u, 5u, 0xffef8108e9ull, 0x0ull);
    c->eip = 0x1052b7f3u; recomp_jump(c, 0x10423900u); return;  /* 1052b7f3 JMP 0x10423900 */
}
void fn_1052b7f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b7f8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052b7f8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b7fbu, 5u, 0xffef8010e9ull, 0x0ull);
    c->eip = 0x1052b7fbu; recomp_jump(c, 0x10423810u); return;  /* 1052b7fb JMP 0x10423810 */
}
void fn_1052b800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b800u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 1052b800 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x1052b803u, 5u, 0xffef7c58e9ull, 0x0ull);
    c->eip = 0x1052b803u; recomp_jump(c, 0x10423460u); return;  /* 1052b803 JMP 0x10423460 */
}
void fn_1052b808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b808u, 3u, 0xa8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa8u));  /* 1052b808 MOV EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x1052b80bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 1052b80b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052b80eu, 6u, 0xc840full, 0x0ull);
    if (c->eflags_zf) { goto L_1052b820; }  /* 1052b80e JE 0x1052b820 */
    s3_instruction(c, 0x1052b814u, 4u, 0xfea86583ull, 0x0ull);
    {   /* 1052b814 AND dword ptr [EBP + -0x58],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xffffffa8u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052b818u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1052b818 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052b81bu, 5u, 0xffef7ff0e9ull, 0x0ull);
    c->eip = 0x1052b81bu; recomp_jump(c, 0x10423810u); return;  /* 1052b81b JMP 0x10423810 */
L_1052b820: ;
    s3_instruction(c, 0x1052b820u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052b820 RET */
}
void fn_1052b830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b830u, 5u, 0x1057e0e4a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e0e4u);  /* 1052b830 MOV EAX,dword ptr [0x1057e0e4] */
    s3_instruction(c, 0x1052b835u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1052b835 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052b838u, 5u, 0x1057e0e4a3ull, 0x0ull);
    wr32(0x1057e0e4u, (uint32_t)(c->r[0]));  /* 1052b838 MOV dword ptr [0x1057e0e4],EAX */
    s3_instruction(c, 0x1052b83du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052b83d RET */
}
void fn_1052b83e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b83eu, 6u, 0xffffff238d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff23u);  /* 1052b83e LEA ECX,dword ptr [EBP + -0xdd] */
    s3_instruction(c, 0x1052b844u, 5u, 0xffef7eb7e9ull, 0x0ull);
    c->eip = 0x1052b844u; recomp_jump(c, 0x10423700u); return;  /* 1052b844 JMP 0x10423700 */
}
void fn_1052b849(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b849u, 6u, 0xffffff228d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff22u);  /* 1052b849 LEA ECX,dword ptr [EBP + -0xde] */
    s3_instruction(c, 0x1052b84fu, 5u, 0xffef7eace9ull, 0x0ull);
    c->eip = 0x1052b84fu; recomp_jump(c, 0x10423700u); return;  /* 1052b84f JMP 0x10423700 */
}
void fn_1052b854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b854u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 1052b854 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x1052b857u, 5u, 0xffef7c04e9ull, 0x0ull);
    c->eip = 0x1052b857u; recomp_jump(c, 0x10423460u); return;  /* 1052b857 JMP 0x10423460 */
}
void fn_1052b85c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b85cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052b85c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b85fu, 5u, 0xffef7face9ull, 0x0ull);
    c->eip = 0x1052b85fu; recomp_jump(c, 0x10423810u); return;  /* 1052b85f JMP 0x10423810 */
}
void fn_1052b864(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b864u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 1052b864 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x1052b86au, 5u, 0xffee9f51e9ull, 0x0ull);
    c->eip = 0x1052b86au; recomp_jump(c, 0x104157c0u); return;  /* 1052b86a JMP 0x104157c0 */
}
void fn_1052b880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b880u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052b880 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b883u, 5u, 0xfff0f078e9ull, 0x0ull);
    c->eip = 0x1052b883u; recomp_jump(c, 0x1043a900u); return;  /* 1052b883 JMP 0x1043a900 */
}
void fn_1052b8a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b8a0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052b8a0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052b8a3u, 5u, 0xfff0f1d8e9ull, 0x0ull);
    c->eip = 0x1052b8a3u; recomp_jump(c, 0x1043aa80u); return;  /* 1052b8a3 JMP 0x1043aa80 */
}
void fn_1052b8c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b8c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052b8c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052b8c3u, 5u, 0xffee6ca8e9ull, 0x0ull);
    c->eip = 0x1052b8c3u; recomp_jump(c, 0x10412570u); return;  /* 1052b8c3 JMP 0x10412570 */
}
void fn_1052b8e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b8e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052b8e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052b8e3u, 5u, 0xffee6c88e9ull, 0x0ull);
    c->eip = 0x1052b8e3u; recomp_jump(c, 0x10412570u); return;  /* 1052b8e3 JMP 0x10412570 */
}
void fn_1052b900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b900u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052b900 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052b903u, 5u, 0xffee6c68e9ull, 0x0ull);
    c->eip = 0x1052b903u; recomp_jump(c, 0x10412570u); return;  /* 1052b903 JMP 0x10412570 */
}
void fn_1052b908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b908u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052b908 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052b90bu, 3u, 0x10c183ull, 0x0ull);
    {   /* 1052b90b ADD ECX,0x10 */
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
    s3_instruction(c, 0x1052b90eu, 5u, 0xffeda2cde9ull, 0x0ull);
    c->eip = 0x1052b90eu; recomp_jump(c, 0x10405be0u); return;  /* 1052b90e JMP 0x10405be0 */
}
void fn_1052b920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b920u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052b920 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b923u, 5u, 0xfff0efd8e9ull, 0x0ull);
    c->eip = 0x1052b923u; recomp_jump(c, 0x1043a900u); return;  /* 1052b923 JMP 0x1043a900 */
}
void fn_1052b940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b940u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052b940 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052b943u, 5u, 0xfff0f138e9ull, 0x0ull);
    c->eip = 0x1052b943u; recomp_jump(c, 0x1043aa80u); return;  /* 1052b943 JMP 0x1043aa80 */
}
void fn_1052b960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b960u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052b960 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b963u, 5u, 0xfff0ef98e9ull, 0x0ull);
    c->eip = 0x1052b963u; recomp_jump(c, 0x1043a900u); return;  /* 1052b963 JMP 0x1043a900 */
}
void fn_1052b980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b980u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052b980 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052b983u, 5u, 0xfff0f0f8e9ull, 0x0ull);
    c->eip = 0x1052b983u; recomp_jump(c, 0x1043aa80u); return;  /* 1052b983 JMP 0x1043aa80 */
}
void fn_1052b9a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b9a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052b9a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b9a3u, 5u, 0xfff0ef58e9ull, 0x0ull);
    c->eip = 0x1052b9a3u; recomp_jump(c, 0x1043a900u); return;  /* 1052b9a3 JMP 0x1043a900 */
}
void fn_1052b9c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b9c0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052b9c0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052b9c3u, 5u, 0xfff0f0b8e9ull, 0x0ull);
    c->eip = 0x1052b9c3u; recomp_jump(c, 0x1043aa80u); return;  /* 1052b9c3 JMP 0x1043aa80 */
}
void fn_1052b9e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052b9e0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052b9e0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052b9e3u, 5u, 0xfff0ef18e9ull, 0x0ull);
    c->eip = 0x1052b9e3u; recomp_jump(c, 0x1043a900u); return;  /* 1052b9e3 JMP 0x1043a900 */
}
void fn_1052ba00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ba00u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052ba00 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052ba03u, 5u, 0xfff0f078e9ull, 0x0ull);
    c->eip = 0x1052ba03u; recomp_jump(c, 0x1043aa80u); return;  /* 1052ba03 JMP 0x1043aa80 */
}
void fn_1052ba20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ba20u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052ba20 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052ba23u, 5u, 0xfff0eed8e9ull, 0x0ull);
    c->eip = 0x1052ba23u; recomp_jump(c, 0x1043a900u); return;  /* 1052ba23 JMP 0x1043a900 */
}
void fn_1052ba40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ba40u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052ba40 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052ba43u, 5u, 0xfff0f038e9ull, 0x0ull);
    c->eip = 0x1052ba43u; recomp_jump(c, 0x1043aa80u); return;  /* 1052ba43 JMP 0x1043aa80 */
}
void fn_1052ba60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ba60u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052ba60 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052ba63u, 5u, 0xffee6b08e9ull, 0x0ull);
    c->eip = 0x1052ba63u; recomp_jump(c, 0x10412570u); return;  /* 1052ba63 JMP 0x10412570 */
}
void fn_1052ba68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ba68u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052ba68 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052ba6bu, 5u, 0xffef6b60e9ull, 0x0ull);
    c->eip = 0x1052ba6bu; recomp_jump(c, 0x104225d0u); return;  /* 1052ba6b JMP 0x104225d0 */
}
void fn_1052ba80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ba80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052ba80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052ba83u, 5u, 0xffee6ae8e9ull, 0x0ull);
    c->eip = 0x1052ba83u; recomp_jump(c, 0x10412570u); return;  /* 1052ba83 JMP 0x10412570 */
}
void fn_1052baa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052baa0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052baa0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052baa3u, 5u, 0xfff0ee58e9ull, 0x0ull);
    c->eip = 0x1052baa3u; recomp_jump(c, 0x1043a900u); return;  /* 1052baa3 JMP 0x1043a900 */
}
void fn_1052bac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bac0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052bac0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052bac3u, 5u, 0xfff0efb8e9ull, 0x0ull);
    c->eip = 0x1052bac3u; recomp_jump(c, 0x1043aa80u); return;  /* 1052bac3 JMP 0x1043aa80 */
}
void fn_1052bae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bae0u, 6u, 0xfffffd048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd04u);  /* 1052bae0 LEA ECX,dword ptr [EBP + -0x2fc] */
    s3_instruction(c, 0x1052bae6u, 5u, 0xffeed015e9ull, 0x0ull);
    c->eip = 0x1052bae6u; recomp_jump(c, 0x10418b00u); return;  /* 1052bae6 JMP 0x10418b00 */
}
void fn_1052bb00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bb00u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052bb00 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052bb03u, 5u, 0xfff0edf8e9ull, 0x0ull);
    c->eip = 0x1052bb03u; recomp_jump(c, 0x1043a900u); return;  /* 1052bb03 JMP 0x1043a900 */
}
void fn_1052bb20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bb20u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052bb20 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052bb23u, 5u, 0xfff0ef58e9ull, 0x0ull);
    c->eip = 0x1052bb23u; recomp_jump(c, 0x1043aa80u); return;  /* 1052bb23 JMP 0x1043aa80 */
}
void fn_1052bb40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bb40u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052bb40 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052bb43u, 5u, 0xffee6a28e9ull, 0x0ull);
    c->eip = 0x1052bb43u; recomp_jump(c, 0x10412570u); return;  /* 1052bb43 JMP 0x10412570 */
}
void fn_1052bb60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bb60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052bb60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052bb63u, 5u, 0xffee6a08e9ull, 0x0ull);
    c->eip = 0x1052bb63u; recomp_jump(c, 0x10412570u); return;  /* 1052bb63 JMP 0x10412570 */
}
void fn_1052bb80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bb80u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052bb80 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052bb83u, 5u, 0xfff0ed78e9ull, 0x0ull);
    c->eip = 0x1052bb83u; recomp_jump(c, 0x1043a900u); return;  /* 1052bb83 JMP 0x1043a900 */
}
void fn_1052bba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bba0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052bba0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052bba3u, 5u, 0xfff0eed8e9ull, 0x0ull);
    c->eip = 0x1052bba3u; recomp_jump(c, 0x1043aa80u); return;  /* 1052bba3 JMP 0x1043aa80 */
}
void fn_1052bbc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bbc0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052bbc0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052bbc3u, 5u, 0xffee69a8e9ull, 0x0ull);
    c->eip = 0x1052bbc3u; recomp_jump(c, 0x10412570u); return;  /* 1052bbc3 JMP 0x10412570 */
}
void fn_1052bbe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bbe0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052bbe0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052bbe3u, 5u, 0xffee6988e9ull, 0x0ull);
    c->eip = 0x1052bbe3u; recomp_jump(c, 0x10412570u); return;  /* 1052bbe3 JMP 0x10412570 */
}
void fn_1052bc00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bc00u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052bc00 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052bc03u, 5u, 0xffee6968e9ull, 0x0ull);
    c->eip = 0x1052bc03u; recomp_jump(c, 0x10412570u); return;  /* 1052bc03 JMP 0x10412570 */
}
void fn_1052bc08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bc08u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052bc08 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052bc0bu, 6u, 0x90c181ull, 0x0ull);
    {   /* 1052bc0b ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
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
    s3_instruction(c, 0x1052bc11u, 5u, 0xffed9fcae9ull, 0x0ull);
    c->eip = 0x1052bc11u; recomp_jump(c, 0x10405be0u); return;  /* 1052bc11 JMP 0x10405be0 */
}
void fn_1052bc20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bc20u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052bc20 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052bc23u, 5u, 0xfff0ecd8e9ull, 0x0ull);
    c->eip = 0x1052bc23u; recomp_jump(c, 0x1043a900u); return;  /* 1052bc23 JMP 0x1043a900 */
}
void fn_1052bc40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bc40u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052bc40 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052bc43u, 5u, 0xfff0ee38e9ull, 0x0ull);
    c->eip = 0x1052bc43u; recomp_jump(c, 0x1043aa80u); return;  /* 1052bc43 JMP 0x1043aa80 */
}
void fn_1052bc60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bc60u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052bc60 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052bc63u, 5u, 0xffee6908e9ull, 0x0ull);
    c->eip = 0x1052bc63u; recomp_jump(c, 0x10412570u); return;  /* 1052bc63 JMP 0x10412570 */
}
void fn_1052bc68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bc68u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052bc68 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052bc6bu, 5u, 0xffef6bb0e9ull, 0x0ull);
    c->eip = 0x1052bc6bu; recomp_jump(c, 0x10422820u); return;  /* 1052bc6b JMP 0x10422820 */
}
void fn_1052bc80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bc80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052bc80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052bc83u, 5u, 0xffee68e8e9ull, 0x0ull);
    c->eip = 0x1052bc83u; recomp_jump(c, 0x10412570u); return;  /* 1052bc83 JMP 0x10412570 */
}
void fn_1052bca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bca0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052bca0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052bca3u, 5u, 0xffee68c8e9ull, 0x0ull);
    c->eip = 0x1052bca3u; recomp_jump(c, 0x10412570u); return;  /* 1052bca3 JMP 0x10412570 */
}
void fn_1052bca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bca8u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052bca8 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052bcabu, 5u, 0xffef6b70e9ull, 0x0ull);
    c->eip = 0x1052bcabu; recomp_jump(c, 0x10422820u); return;  /* 1052bcab JMP 0x10422820 */
}
void fn_1052bcb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bcb0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052bcb0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052bcb3u, 3u, 0x5cc183ull, 0x0ull);
    {   /* 1052bcb3 ADD ECX,0x5c */
        uint32_t a_ = c->r[1], b_ = 0x5cu;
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
    s3_instruction(c, 0x1052bcb6u, 5u, 0xffef6a45e9ull, 0x0ull);
    c->eip = 0x1052bcb6u; recomp_jump(c, 0x10422700u); return;  /* 1052bcb6 JMP 0x10422700 */
}
void fn_1052bcd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bcd0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052bcd0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052bcd3u, 5u, 0xfff0ec28e9ull, 0x0ull);
    c->eip = 0x1052bcd3u; recomp_jump(c, 0x1043a900u); return;  /* 1052bcd3 JMP 0x1043a900 */
}
void fn_1052bcf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bcf0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052bcf0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052bcf3u, 5u, 0xfff0ed88e9ull, 0x0ull);
    c->eip = 0x1052bcf3u; recomp_jump(c, 0x1043aa80u); return;  /* 1052bcf3 JMP 0x1043aa80 */
}
void fn_1052bd10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bd10u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 1052bd10 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x1052bd16u, 5u, 0xffeedeb5e9ull, 0x0ull);
    c->eip = 0x1052bd16u; recomp_jump(c, 0x10419bd0u); return;  /* 1052bd16 JMP 0x10419bd0 */
}
void fn_1052bd30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bd30u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052bd30 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052bd33u, 5u, 0xffee6838e9ull, 0x0ull);
    c->eip = 0x1052bd33u; recomp_jump(c, 0x10412570u); return;  /* 1052bd33 JMP 0x10412570 */
}
void fn_1052bd38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bd38u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052bd38 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052bd3bu, 5u, 0xffef6ae0e9ull, 0x0ull);
    c->eip = 0x1052bd3bu; recomp_jump(c, 0x10422820u); return;  /* 1052bd3b JMP 0x10422820 */
}
void fn_1052bd50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bd50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052bd50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052bd53u, 5u, 0xffee6818e9ull, 0x0ull);
    c->eip = 0x1052bd53u; recomp_jump(c, 0x10412570u); return;  /* 1052bd53 JMP 0x10412570 */
}
void fn_1052bd70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bd70u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052bd70 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052bd73u, 5u, 0xfff0eb88e9ull, 0x0ull);
    c->eip = 0x1052bd73u; recomp_jump(c, 0x1043a900u); return;  /* 1052bd73 JMP 0x1043a900 */
}
void fn_1052bd90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bd90u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052bd90 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052bd93u, 5u, 0xfff0ece8e9ull, 0x0ull);
    c->eip = 0x1052bd93u; recomp_jump(c, 0x1043aa80u); return;  /* 1052bd93 JMP 0x1043aa80 */
}
void fn_1052bdb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bdb0u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 1052bdb0 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x1052bdb6u, 5u, 0xffeede15e9ull, 0x0ull);
    c->eip = 0x1052bdb6u; recomp_jump(c, 0x10419bd0u); return;  /* 1052bdb6 JMP 0x10419bd0 */
}
void fn_1052bdd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bdd0u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 1052bdd0 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x1052bdd3u, 5u, 0xffeee328e9ull, 0x0ull);
    c->eip = 0x1052bdd3u; recomp_jump(c, 0x1041a100u); return;  /* 1052bdd3 JMP 0x1041a100 */
}
void fn_1052bdd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bdd8u, 3u, 0x80458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff80u));  /* 1052bdd8 MOV EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x1052bddbu, 3u, 0x1e083ull, 0x0ull);
    {   /* 1052bddb AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052bddeu, 6u, 0xc840full, 0x0ull);
    if (c->eflags_zf) { goto L_1052bdf0; }  /* 1052bdde JE 0x1052bdf0 */
    s3_instruction(c, 0x1052bde4u, 4u, 0xfe806583ull, 0x0ull);
    {   /* 1052bde4 AND dword ptr [EBP + -0x80],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xffffff80u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052bde8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1052bde8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052bdebu, 5u, 0xffeee310e9ull, 0x0ull);
    c->eip = 0x1052bdebu; recomp_jump(c, 0x1041a100u); return;  /* 1052bdeb JMP 0x1041a100 */
L_1052bdf0: ;
    s3_instruction(c, 0x1052bdf0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052bdf0 RET */
}
void fn_1052be00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052be00u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052be00 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052be03u, 5u, 0xffee6768e9ull, 0x0ull);
    c->eip = 0x1052be03u; recomp_jump(c, 0x10412570u); return;  /* 1052be03 JMP 0x10412570 */
}
void fn_1052be20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052be20u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052be20 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052be23u, 5u, 0xfff0ead8e9ull, 0x0ull);
    c->eip = 0x1052be23u; recomp_jump(c, 0x1043a900u); return;  /* 1052be23 JMP 0x1043a900 */
}
void fn_1052be40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052be40u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052be40 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052be43u, 5u, 0xfff0ec38e9ull, 0x0ull);
    c->eip = 0x1052be43u; recomp_jump(c, 0x1043aa80u); return;  /* 1052be43 JMP 0x1043aa80 */
}
void fn_1052be60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052be60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052be60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052be63u, 5u, 0xffee6708e9ull, 0x0ull);
    c->eip = 0x1052be63u; recomp_jump(c, 0x10412570u); return;  /* 1052be63 JMP 0x10412570 */
}
void fn_1052be80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052be80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052be80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052be83u, 5u, 0xffee66e8e9ull, 0x0ull);
    c->eip = 0x1052be83u; recomp_jump(c, 0x10412570u); return;  /* 1052be83 JMP 0x10412570 */
}
void fn_1052bea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bea0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052bea0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052bea3u, 5u, 0xfff0ea58e9ull, 0x0ull);
    c->eip = 0x1052bea3u; recomp_jump(c, 0x1043a900u); return;  /* 1052bea3 JMP 0x1043a900 */
}
void fn_1052bec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bec0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052bec0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052bec3u, 5u, 0xfff0ebb8e9ull, 0x0ull);
    c->eip = 0x1052bec3u; recomp_jump(c, 0x1043aa80u); return;  /* 1052bec3 JMP 0x1043aa80 */
}
void fn_1052bee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bee0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052bee0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052bee3u, 5u, 0xffee6688e9ull, 0x0ull);
    c->eip = 0x1052bee3u; recomp_jump(c, 0x10412570u); return;  /* 1052bee3 JMP 0x10412570 */
}
void fn_1052bee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bee8u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052bee8 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052beebu, 5u, 0xffef6ad0e9ull, 0x0ull);
    c->eip = 0x1052beebu; recomp_jump(c, 0x104229c0u); return;  /* 1052beeb JMP 0x104229c0 */
}
void fn_1052bf00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bf00u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052bf00 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052bf03u, 5u, 0xffee6668e9ull, 0x0ull);
    c->eip = 0x1052bf03u; recomp_jump(c, 0x10412570u); return;  /* 1052bf03 JMP 0x10412570 */
}
void fn_1052bf20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bf20u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052bf20 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052bf23u, 5u, 0xfff0e9d8e9ull, 0x0ull);
    c->eip = 0x1052bf23u; recomp_jump(c, 0x1043a900u); return;  /* 1052bf23 JMP 0x1043a900 */
}
void fn_1052bf40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bf40u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052bf40 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052bf43u, 5u, 0xfff0eb38e9ull, 0x0ull);
    c->eip = 0x1052bf43u; recomp_jump(c, 0x1043aa80u); return;  /* 1052bf43 JMP 0x1043aa80 */
}
void fn_1052bf60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bf60u, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 1052bf60 LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x1052bf66u, 5u, 0xffeef305e9ull, 0x0ull);
    c->eip = 0x1052bf66u; recomp_jump(c, 0x1041b270u); return;  /* 1052bf66 JMP 0x1041b270 */
}
void fn_1052bf80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bf80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052bf80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052bf83u, 5u, 0xffee8278e9ull, 0x0ull);
    c->eip = 0x1052bf83u; recomp_jump(c, 0x10414200u); return;  /* 1052bf83 JMP 0x10414200 */
}
void fn_1052bfa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bfa0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052bfa0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052bfa3u, 5u, 0xfff0e958e9ull, 0x0ull);
    c->eip = 0x1052bfa3u; recomp_jump(c, 0x1043a900u); return;  /* 1052bfa3 JMP 0x1043a900 */
}
void fn_1052bfc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bfc0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052bfc0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052bfc3u, 5u, 0xfff0eab8e9ull, 0x0ull);
    c->eip = 0x1052bfc3u; recomp_jump(c, 0x1043aa80u); return;  /* 1052bfc3 JMP 0x1043aa80 */
}
void fn_1052bfe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bfe0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052bfe0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052bfe3u, 5u, 0xffee6588e9ull, 0x0ull);
    c->eip = 0x1052bfe3u; recomp_jump(c, 0x10412570u); return;  /* 1052bfe3 JMP 0x10412570 */
}
void fn_1052bfe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052bfe8u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052bfe8 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052bfebu, 5u, 0xffef6b60e9ull, 0x0ull);
    c->eip = 0x1052bfebu; recomp_jump(c, 0x10422b50u); return;  /* 1052bfeb JMP 0x10422b50 */
}
void fn_1052c000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c000u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c000 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c003u, 5u, 0xffee6568e9ull, 0x0ull);
    c->eip = 0x1052c003u; recomp_jump(c, 0x10412570u); return;  /* 1052c003 JMP 0x10412570 */
}
void fn_1052c020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c020u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052c020 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052c023u, 5u, 0xfff0e8d8e9ull, 0x0ull);
    c->eip = 0x1052c023u; recomp_jump(c, 0x1043a900u); return;  /* 1052c023 JMP 0x1043a900 */
}
void fn_1052c040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c040u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052c040 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052c043u, 5u, 0xfff0ea38e9ull, 0x0ull);
    c->eip = 0x1052c043u; recomp_jump(c, 0x1043aa80u); return;  /* 1052c043 JMP 0x1043aa80 */
}
void fn_1052c060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c060u, 6u, 0xfffffbec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbecu);  /* 1052c060 LEA ECX,dword ptr [EBP + -0x414] */
    s3_instruction(c, 0x1052c066u, 5u, 0xffeefa05e9ull, 0x0ull);
    c->eip = 0x1052c066u; recomp_jump(c, 0x1041ba70u); return;  /* 1052c066 JMP 0x1041ba70 */
}
void fn_1052c080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c080u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052c080 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052c083u, 5u, 0xfff0e878e9ull, 0x0ull);
    c->eip = 0x1052c083u; recomp_jump(c, 0x1043a900u); return;  /* 1052c083 JMP 0x1043a900 */
}
void fn_1052c0a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c0a0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052c0a0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052c0a3u, 5u, 0xfff0e9d8e9ull, 0x0ull);
    c->eip = 0x1052c0a3u; recomp_jump(c, 0x1043aa80u); return;  /* 1052c0a3 JMP 0x1043aa80 */
}
void fn_1052c0c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c0c0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052c0c0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052c0c3u, 5u, 0xffee64a8e9ull, 0x0ull);
    c->eip = 0x1052c0c3u; recomp_jump(c, 0x10412570u); return;  /* 1052c0c3 JMP 0x10412570 */
}
void fn_1052c0c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c0c8u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052c0c8 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052c0cbu, 5u, 0xffef6cd0e9ull, 0x0ull);
    c->eip = 0x1052c0cbu; recomp_jump(c, 0x10422da0u); return;  /* 1052c0cb JMP 0x10422da0 */
}
void fn_1052c0e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c0e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c0e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c0e3u, 5u, 0xffee6488e9ull, 0x0ull);
    c->eip = 0x1052c0e3u; recomp_jump(c, 0x10412570u); return;  /* 1052c0e3 JMP 0x10412570 */
}
void fn_1052c100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c100u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052c100 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052c103u, 5u, 0xffee6468e9ull, 0x0ull);
    c->eip = 0x1052c103u; recomp_jump(c, 0x10412570u); return;  /* 1052c103 JMP 0x10412570 */
}
void fn_1052c108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c108u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052c108 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052c10bu, 5u, 0xffef6c90e9ull, 0x0ull);
    c->eip = 0x1052c10bu; recomp_jump(c, 0x10422da0u); return;  /* 1052c10b JMP 0x10422da0 */
}
void fn_1052c110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c110u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052c110 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052c113u, 6u, 0x938c181ull, 0x0ull);
    {   /* 1052c113 ADD ECX,0x938 */
        uint32_t a_ = c->r[1], b_ = 0x938u;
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
    s3_instruction(c, 0x1052c119u, 5u, 0xffef6b62e9ull, 0x0ull);
    c->eip = 0x1052c119u; recomp_jump(c, 0x10422c80u); return;  /* 1052c119 JMP 0x10422c80 */
}
void fn_1052c130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c130u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052c130 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052c133u, 5u, 0xfff0e7c8e9ull, 0x0ull);
    c->eip = 0x1052c133u; recomp_jump(c, 0x1043a900u); return;  /* 1052c133 JMP 0x1043a900 */
}
void fn_1052c150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c150u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052c150 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052c153u, 5u, 0xfff0e928e9ull, 0x0ull);
    c->eip = 0x1052c153u; recomp_jump(c, 0x1043aa80u); return;  /* 1052c153 JMP 0x1043aa80 */
}
void fn_1052c170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c170u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 1052c170 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x1052c176u, 5u, 0xffef0145e9ull, 0x0ull);
    c->eip = 0x1052c176u; recomp_jump(c, 0x1041c2c0u); return;  /* 1052c176 JMP 0x1041c2c0 */
}
void fn_1052c190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c190u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052c190 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052c193u, 5u, 0xfff0e768e9ull, 0x0ull);
    c->eip = 0x1052c193u; recomp_jump(c, 0x1043a900u); return;  /* 1052c193 JMP 0x1043a900 */
}
void fn_1052c1b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c1b0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052c1b0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052c1b3u, 5u, 0xfff0e8c8e9ull, 0x0ull);
    c->eip = 0x1052c1b3u; recomp_jump(c, 0x1043aa80u); return;  /* 1052c1b3 JMP 0x1043aa80 */
}
void fn_1052c1d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c1d0u, 6u, 0xfffff6148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff614u);  /* 1052c1d0 LEA ECX,dword ptr [EBP + -0x9ec] */
    s3_instruction(c, 0x1052c1d6u, 5u, 0xffef0495e9ull, 0x0ull);
    c->eip = 0x1052c1d6u; recomp_jump(c, 0x1041c670u); return;  /* 1052c1d6 JMP 0x1041c670 */
}
void fn_1052c1db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c1dbu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 1052c1db LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x1052c1e1u, 5u, 0xffef00dae9ull, 0x0ull);
    c->eip = 0x1052c1e1u; recomp_jump(c, 0x1041c2c0u); return;  /* 1052c1e1 JMP 0x1041c2c0 */
}
void fn_1052c1e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c1e6u, 6u, 0xfffff610858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffff610u));  /* 1052c1e6 MOV EAX,dword ptr [EBP + -0x9f0] */
    s3_instruction(c, 0x1052c1ecu, 3u, 0x1e083ull, 0x0ull);
    {   /* 1052c1ec AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052c1efu, 6u, 0xf840full, 0x0ull);
    if (c->eflags_zf) { goto L_1052c204; }  /* 1052c1ef JE 0x1052c204 */
    s3_instruction(c, 0x1052c1f5u, 7u, 0xfefffff610a583ull, 0x0ull);
    {   /* 1052c1f5 AND dword ptr [EBP + -0x9f0],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffff610u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052c1fcu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1052c1fc MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052c1ffu, 5u, 0xffef046ce9ull, 0x0ull);
    c->eip = 0x1052c1ffu; recomp_jump(c, 0x1041c670u); return;  /* 1052c1ff JMP 0x1041c670 */
L_1052c204: ;
    s3_instruction(c, 0x1052c204u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052c204 RET */
}
void fn_1052c210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c210u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c210 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c213u, 5u, 0xffee6358e9ull, 0x0ull);
    c->eip = 0x1052c213u; recomp_jump(c, 0x10412570u); return;  /* 1052c213 JMP 0x10412570 */
}
void fn_1052c230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c230u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c230 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c233u, 5u, 0xffee6338e9ull, 0x0ull);
    c->eip = 0x1052c233u; recomp_jump(c, 0x10412570u); return;  /* 1052c233 JMP 0x10412570 */
}
void fn_1052c250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c250u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052c250 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052c253u, 5u, 0xfff0e6a8e9ull, 0x0ull);
    c->eip = 0x1052c253u; recomp_jump(c, 0x1043a900u); return;  /* 1052c253 JMP 0x1043a900 */
}
void fn_1052c270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c270u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052c270 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052c273u, 5u, 0xfff0e808e9ull, 0x0ull);
    c->eip = 0x1052c273u; recomp_jump(c, 0x1043aa80u); return;  /* 1052c273 JMP 0x1043aa80 */
}
void fn_1052c290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c290u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052c290 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052c293u, 5u, 0xfff0e668e9ull, 0x0ull);
    c->eip = 0x1052c293u; recomp_jump(c, 0x1043a900u); return;  /* 1052c293 JMP 0x1043a900 */
}
void fn_1052c2b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c2b0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052c2b0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052c2b3u, 5u, 0xfff0e7c8e9ull, 0x0ull);
    c->eip = 0x1052c2b3u; recomp_jump(c, 0x1043aa80u); return;  /* 1052c2b3 JMP 0x1043aa80 */
}
void fn_1052c2d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c2d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052c2d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052c2d3u, 5u, 0xfff0e628e9ull, 0x0ull);
    c->eip = 0x1052c2d3u; recomp_jump(c, 0x1043a900u); return;  /* 1052c2d3 JMP 0x1043a900 */
}
void fn_1052c2f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c2f0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052c2f0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052c2f3u, 5u, 0xfff0e788e9ull, 0x0ull);
    c->eip = 0x1052c2f3u; recomp_jump(c, 0x1043aa80u); return;  /* 1052c2f3 JMP 0x1043aa80 */
}
void fn_1052c310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c310u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052c310 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052c313u, 5u, 0xfff0e5e8e9ull, 0x0ull);
    c->eip = 0x1052c313u; recomp_jump(c, 0x1043a900u); return;  /* 1052c313 JMP 0x1043a900 */
}
void fn_1052c330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c330u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052c330 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052c333u, 5u, 0xfff0e748e9ull, 0x0ull);
    c->eip = 0x1052c333u; recomp_jump(c, 0x1043aa80u); return;  /* 1052c333 JMP 0x1043aa80 */
}
void fn_1052c350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c350u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052c350 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052c353u, 5u, 0xffee6218e9ull, 0x0ull);
    c->eip = 0x1052c353u; recomp_jump(c, 0x10412570u); return;  /* 1052c353 JMP 0x10412570 */
}
void fn_1052c358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c358u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052c358 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052c35bu, 5u, 0xffef6be0e9ull, 0x0ull);
    c->eip = 0x1052c35bu; recomp_jump(c, 0x10422f40u); return;  /* 1052c35b JMP 0x10422f40 */
}
void fn_1052c370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c370u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c370 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c373u, 5u, 0xffee61f8e9ull, 0x0ull);
    c->eip = 0x1052c373u; recomp_jump(c, 0x10412570u); return;  /* 1052c373 JMP 0x10412570 */
}
void fn_1052c390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c390u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052c390 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052c393u, 5u, 0xfff0e568e9ull, 0x0ull);
    c->eip = 0x1052c393u; recomp_jump(c, 0x1043a900u); return;  /* 1052c393 JMP 0x1043a900 */
}
void fn_1052c3b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c3b0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052c3b0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052c3b3u, 5u, 0xfff0e6c8e9ull, 0x0ull);
    c->eip = 0x1052c3b3u; recomp_jump(c, 0x1043aa80u); return;  /* 1052c3b3 JMP 0x1043aa80 */
}
void fn_1052c3d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c3d0u, 6u, 0xffffd6cc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffd6ccu);  /* 1052c3d0 LEA ECX,dword ptr [EBP + -0x2934] */
    s3_instruction(c, 0x1052c3d6u, 5u, 0xffef2265e9ull, 0x0ull);
    c->eip = 0x1052c3d6u; recomp_jump(c, 0x1041e640u); return;  /* 1052c3d6 JMP 0x1041e640 */
}
void fn_1052c3f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c3f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052c3f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052c3f3u, 5u, 0xfff0e508e9ull, 0x0ull);
    c->eip = 0x1052c3f3u; recomp_jump(c, 0x1043a900u); return;  /* 1052c3f3 JMP 0x1043a900 */
}
void fn_1052c410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c410u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052c410 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052c413u, 5u, 0xfff0e668e9ull, 0x0ull);
    c->eip = 0x1052c413u; recomp_jump(c, 0x1043aa80u); return;  /* 1052c413 JMP 0x1043aa80 */
}
void fn_1052c430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c430u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052c430 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052c433u, 5u, 0xfff0e4c8e9ull, 0x0ull);
    c->eip = 0x1052c433u; recomp_jump(c, 0x1043a900u); return;  /* 1052c433 JMP 0x1043a900 */
}
void fn_1052c450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c450u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052c450 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052c453u, 5u, 0xfff0e628e9ull, 0x0ull);
    c->eip = 0x1052c453u; recomp_jump(c, 0x1043aa80u); return;  /* 1052c453 JMP 0x1043aa80 */
}
void fn_1052c470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c470u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052c470 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052c473u, 5u, 0xfff0e488e9ull, 0x0ull);
    c->eip = 0x1052c473u; recomp_jump(c, 0x1043a900u); return;  /* 1052c473 JMP 0x1043a900 */
}
void fn_1052c490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c490u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052c490 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052c493u, 5u, 0xfff0e5e8e9ull, 0x0ull);
    c->eip = 0x1052c493u; recomp_jump(c, 0x1043aa80u); return;  /* 1052c493 JMP 0x1043aa80 */
}
void fn_1052c4b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c4b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c4b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c4b3u, 5u, 0xffee60b8e9ull, 0x0ull);
    c->eip = 0x1052c4b3u; recomp_jump(c, 0x10412570u); return;  /* 1052c4b3 JMP 0x10412570 */
}
void fn_1052c4d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c4d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c4d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c4d3u, 5u, 0xffee6098e9ull, 0x0ull);
    c->eip = 0x1052c4d3u; recomp_jump(c, 0x10412570u); return;  /* 1052c4d3 JMP 0x10412570 */
}
void fn_1052c4f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c4f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c4f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c4f3u, 5u, 0xffee6078e9ull, 0x0ull);
    c->eip = 0x1052c4f3u; recomp_jump(c, 0x10412570u); return;  /* 1052c4f3 JMP 0x10412570 */
}
void fn_1052c4f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c4f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c4f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c4fbu, 6u, 0x90c181ull, 0x0ull);
    {   /* 1052c4fb ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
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
    s3_instruction(c, 0x1052c501u, 5u, 0xfff00c3ae9ull, 0x0ull);
    c->eip = 0x1052c501u; recomp_jump(c, 0x1042d140u); return;  /* 1052c501 JMP 0x1042d140 */
}
void fn_1052c510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c510u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c510 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c513u, 5u, 0xffee6058e9ull, 0x0ull);
    c->eip = 0x1052c513u; recomp_jump(c, 0x10412570u); return;  /* 1052c513 JMP 0x10412570 */
}
void fn_1052c518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c518u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c518 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c51bu, 6u, 0x90c181ull, 0x0ull);
    {   /* 1052c51b ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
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
    s3_instruction(c, 0x1052c521u, 5u, 0xfff00c1ae9ull, 0x0ull);
    c->eip = 0x1052c521u; recomp_jump(c, 0x1042d140u); return;  /* 1052c521 JMP 0x1042d140 */
}
void fn_1052c530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c530u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052c530 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052c533u, 5u, 0xfff0e3c8e9ull, 0x0ull);
    c->eip = 0x1052c533u; recomp_jump(c, 0x1043a900u); return;  /* 1052c533 JMP 0x1043a900 */
}
void fn_1052c550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c550u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052c550 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052c553u, 5u, 0xfff0e528e9ull, 0x0ull);
    c->eip = 0x1052c553u; recomp_jump(c, 0x1043aa80u); return;  /* 1052c553 JMP 0x1043aa80 */
}
void fn_1052c570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c570u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c570 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c573u, 5u, 0xffee5ff8e9ull, 0x0ull);
    c->eip = 0x1052c573u; recomp_jump(c, 0x10412570u); return;  /* 1052c573 JMP 0x10412570 */
}
void fn_1052c578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c578u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c578 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c57bu, 3u, 0x1cc183ull, 0x0ull);
    {   /* 1052c57b ADD ECX,0x1c */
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
    s3_instruction(c, 0x1052c57eu, 5u, 0xffef6a6de9ull, 0x0ull);
    c->eip = 0x1052c57eu; recomp_jump(c, 0x10422ff0u); return;  /* 1052c57e JMP 0x10422ff0 */
}
void fn_1052c583(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c583u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c583 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c586u, 3u, 0x20c183ull, 0x0ull);
    {   /* 1052c586 ADD ECX,0x20 */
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
    s3_instruction(c, 0x1052c589u, 5u, 0xffef6b72e9ull, 0x0ull);
    c->eip = 0x1052c589u; recomp_jump(c, 0x10423100u); return;  /* 1052c589 JMP 0x10423100 */
}
void fn_1052c5a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c5a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c5a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c5a3u, 5u, 0xffee5fc8e9ull, 0x0ull);
    c->eip = 0x1052c5a3u; recomp_jump(c, 0x10412570u); return;  /* 1052c5a3 JMP 0x10412570 */
}
void fn_1052c5a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c5a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c5a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c5abu, 3u, 0x1cc183ull, 0x0ull);
    {   /* 1052c5ab ADD ECX,0x1c */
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
    s3_instruction(c, 0x1052c5aeu, 5u, 0xffef6a3de9ull, 0x0ull);
    c->eip = 0x1052c5aeu; recomp_jump(c, 0x10422ff0u); return;  /* 1052c5ae JMP 0x10422ff0 */
}
void fn_1052c5b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c5b3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c5b3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c5b6u, 3u, 0x20c183ull, 0x0ull);
    {   /* 1052c5b6 ADD ECX,0x20 */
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
    s3_instruction(c, 0x1052c5b9u, 5u, 0xffef6b42e9ull, 0x0ull);
    c->eip = 0x1052c5b9u; recomp_jump(c, 0x10423100u); return;  /* 1052c5b9 JMP 0x10423100 */
}
void fn_1052c5d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c5d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c5d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c5d3u, 5u, 0xffee5f98e9ull, 0x0ull);
    c->eip = 0x1052c5d3u; recomp_jump(c, 0x10412570u); return;  /* 1052c5d3 JMP 0x10412570 */
}
void fn_1052c5d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c5d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c5d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c5dbu, 3u, 0x1cc183ull, 0x0ull);
    {   /* 1052c5db ADD ECX,0x1c */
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
    s3_instruction(c, 0x1052c5deu, 5u, 0xffef6a0de9ull, 0x0ull);
    c->eip = 0x1052c5deu; recomp_jump(c, 0x10422ff0u); return;  /* 1052c5de JMP 0x10422ff0 */
}
void fn_1052c5e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c5e3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c5e3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c5e6u, 3u, 0x20c183ull, 0x0ull);
    {   /* 1052c5e6 ADD ECX,0x20 */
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
    s3_instruction(c, 0x1052c5e9u, 5u, 0xffef6b12e9ull, 0x0ull);
    c->eip = 0x1052c5e9u; recomp_jump(c, 0x10423100u); return;  /* 1052c5e9 JMP 0x10423100 */
}
void fn_1052c600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c600u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052c600 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052c603u, 5u, 0xfff0e2f8e9ull, 0x0ull);
    c->eip = 0x1052c603u; recomp_jump(c, 0x1043a900u); return;  /* 1052c603 JMP 0x1043a900 */
}
void fn_1052c620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c620u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052c620 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052c623u, 5u, 0xfff0e458e9ull, 0x0ull);
    c->eip = 0x1052c623u; recomp_jump(c, 0x1043aa80u); return;  /* 1052c623 JMP 0x1043aa80 */
}
void fn_1052c640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c640u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c640 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c643u, 5u, 0xffef39c8e9ull, 0x0ull);
    c->eip = 0x1052c643u; recomp_jump(c, 0x10420010u); return;  /* 1052c643 JMP 0x10420010 */
}
void fn_1052c660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c660u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052c660 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052c663u, 5u, 0xfff0e298e9ull, 0x0ull);
    c->eip = 0x1052c663u; recomp_jump(c, 0x1043a900u); return;  /* 1052c663 JMP 0x1043a900 */
}
void fn_1052c680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c680u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052c680 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052c683u, 5u, 0xfff0e3f8e9ull, 0x0ull);
    c->eip = 0x1052c683u; recomp_jump(c, 0x1043aa80u); return;  /* 1052c683 JMP 0x1043aa80 */
}
void fn_1052c6a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c6a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c6a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c6a3u, 5u, 0xffee5ec8e9ull, 0x0ull);
    c->eip = 0x1052c6a3u; recomp_jump(c, 0x10412570u); return;  /* 1052c6a3 JMP 0x10412570 */
}
void fn_1052c6a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c6a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c6a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c6abu, 3u, 0x10c183ull, 0x0ull);
    {   /* 1052c6ab ADD ECX,0x10 */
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
    s3_instruction(c, 0x1052c6aeu, 5u, 0xfff00a8de9ull, 0x0ull);
    c->eip = 0x1052c6aeu; recomp_jump(c, 0x1042d140u); return;  /* 1052c6ae JMP 0x1042d140 */
}
void fn_1052c6c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c6c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c6c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c6c3u, 5u, 0xffee5ea8e9ull, 0x0ull);
    c->eip = 0x1052c6c3u; recomp_jump(c, 0x10412570u); return;  /* 1052c6c3 JMP 0x10412570 */
}
void fn_1052c6c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c6c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c6c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c6cbu, 3u, 0x10c183ull, 0x0ull);
    {   /* 1052c6cb ADD ECX,0x10 */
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
    s3_instruction(c, 0x1052c6ceu, 5u, 0xfff00a6de9ull, 0x0ull);
    c->eip = 0x1052c6ceu; recomp_jump(c, 0x1042d140u); return;  /* 1052c6ce JMP 0x1042d140 */
}
void fn_1052c6e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c6e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c6e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c6e3u, 5u, 0xffee5e88e9ull, 0x0ull);
    c->eip = 0x1052c6e3u; recomp_jump(c, 0x10412570u); return;  /* 1052c6e3 JMP 0x10412570 */
}
void fn_1052c6e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c6e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c6e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c6ebu, 3u, 0x10c183ull, 0x0ull);
    {   /* 1052c6eb ADD ECX,0x10 */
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
    s3_instruction(c, 0x1052c6eeu, 5u, 0xfff00a4de9ull, 0x0ull);
    c->eip = 0x1052c6eeu; recomp_jump(c, 0x1042d140u); return;  /* 1052c6ee JMP 0x1042d140 */
}
void fn_1052c700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c700u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c700 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c703u, 5u, 0xffee5e68e9ull, 0x0ull);
    c->eip = 0x1052c703u; recomp_jump(c, 0x10412570u); return;  /* 1052c703 JMP 0x10412570 */
}
void fn_1052c708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c708u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c708 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c70bu, 3u, 0x10c183ull, 0x0ull);
    {   /* 1052c70b ADD ECX,0x10 */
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
    s3_instruction(c, 0x1052c70eu, 5u, 0xfff00a2de9ull, 0x0ull);
    c->eip = 0x1052c70eu; recomp_jump(c, 0x1042d140u); return;  /* 1052c70e JMP 0x1042d140 */
}
void fn_1052c720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c720u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052c720 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052c723u, 5u, 0xfff0e1d8e9ull, 0x0ull);
    c->eip = 0x1052c723u; recomp_jump(c, 0x1043a900u); return;  /* 1052c723 JMP 0x1043a900 */
}
void fn_1052c740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c740u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052c740 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052c743u, 5u, 0xfff0e338e9ull, 0x0ull);
    c->eip = 0x1052c743u; recomp_jump(c, 0x1043aa80u); return;  /* 1052c743 JMP 0x1043aa80 */
}
void fn_1052c760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c760u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052c760 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052c763u, 5u, 0xffee5e08e9ull, 0x0ull);
    c->eip = 0x1052c763u; recomp_jump(c, 0x10412570u); return;  /* 1052c763 JMP 0x10412570 */
}
void fn_1052c768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c768u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052c768 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052c76bu, 5u, 0xffef6bc0e9ull, 0x0ull);
    c->eip = 0x1052c76bu; recomp_jump(c, 0x10423330u); return;  /* 1052c76b JMP 0x10423330 */
}
void fn_1052c780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c780u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c780 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c783u, 5u, 0xffee5de8e9ull, 0x0ull);
    c->eip = 0x1052c783u; recomp_jump(c, 0x10412570u); return;  /* 1052c783 JMP 0x10412570 */
}
void fn_1052c7a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c7a0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052c7a0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052c7a3u, 5u, 0xffee5dc8e9ull, 0x0ull);
    c->eip = 0x1052c7a3u; recomp_jump(c, 0x10412570u); return;  /* 1052c7a3 JMP 0x10412570 */
}
void fn_1052c7a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c7a8u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052c7a8 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052c7abu, 5u, 0xffef6b80e9ull, 0x0ull);
    c->eip = 0x1052c7abu; recomp_jump(c, 0x10423330u); return;  /* 1052c7ab JMP 0x10423330 */
}
void fn_1052c7b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c7b0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052c7b0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052c7b3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052c7b3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052c7b6u, 5u, 0xffef6a55e9ull, 0x0ull);
    c->eip = 0x1052c7b6u; recomp_jump(c, 0x10423210u); return;  /* 1052c7b6 JMP 0x10423210 */
}
void fn_1052c7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c7d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052c7d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052c7d3u, 5u, 0xfff0e128e9ull, 0x0ull);
    c->eip = 0x1052c7d3u; recomp_jump(c, 0x1043a900u); return;  /* 1052c7d3 JMP 0x1043a900 */
}
void fn_1052c7f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c7f0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052c7f0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052c7f3u, 5u, 0xfff0e288e9ull, 0x0ull);
    c->eip = 0x1052c7f3u; recomp_jump(c, 0x1043aa80u); return;  /* 1052c7f3 JMP 0x1043aa80 */
}
void fn_1052c810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c810u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052c810 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052c813u, 5u, 0xffef43e8e9ull, 0x0ull);
    c->eip = 0x1052c813u; recomp_jump(c, 0x10420c00u); return;  /* 1052c813 JMP 0x10420c00 */
}
void fn_1052c830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c830u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c830 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c833u, 5u, 0xffee5d38e9ull, 0x0ull);
    c->eip = 0x1052c833u; recomp_jump(c, 0x10412570u); return;  /* 1052c833 JMP 0x10412570 */
}
void fn_1052c838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c838u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c838 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c83bu, 3u, 0x14c183ull, 0x0ull);
    {   /* 1052c83b ADD ECX,0x14 */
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
    s3_instruction(c, 0x1052c83eu, 5u, 0xfff008fde9ull, 0x0ull);
    c->eip = 0x1052c83eu; recomp_jump(c, 0x1042d140u); return;  /* 1052c83e JMP 0x1042d140 */
}
void fn_1052c843(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c843u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c843 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c846u, 3u, 0x20c183ull, 0x0ull);
    {   /* 1052c846 ADD ECX,0x20 */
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
    s3_instruction(c, 0x1052c849u, 5u, 0xffef6ba2e9ull, 0x0ull);
    c->eip = 0x1052c849u; recomp_jump(c, 0x104233f0u); return;  /* 1052c849 JMP 0x104233f0 */
}
void fn_1052c860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c860u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c860 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c863u, 5u, 0xffee5d08e9ull, 0x0ull);
    c->eip = 0x1052c863u; recomp_jump(c, 0x10412570u); return;  /* 1052c863 JMP 0x10412570 */
}
void fn_1052c868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c868u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c868 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c86bu, 3u, 0x14c183ull, 0x0ull);
    {   /* 1052c86b ADD ECX,0x14 */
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
    s3_instruction(c, 0x1052c86eu, 5u, 0xfff008cde9ull, 0x0ull);
    c->eip = 0x1052c86eu; recomp_jump(c, 0x1042d140u); return;  /* 1052c86e JMP 0x1042d140 */
}
void fn_1052c873(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c873u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c873 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c876u, 3u, 0x20c183ull, 0x0ull);
    {   /* 1052c876 ADD ECX,0x20 */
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
    s3_instruction(c, 0x1052c879u, 5u, 0xffef6b72e9ull, 0x0ull);
    c->eip = 0x1052c879u; recomp_jump(c, 0x104233f0u); return;  /* 1052c879 JMP 0x104233f0 */
}
void fn_1052c890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c890u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c890 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c893u, 5u, 0xffee5cd8e9ull, 0x0ull);
    c->eip = 0x1052c893u; recomp_jump(c, 0x10412570u); return;  /* 1052c893 JMP 0x10412570 */
}
void fn_1052c898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c898u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c898 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c89bu, 3u, 0x14c183ull, 0x0ull);
    {   /* 1052c89b ADD ECX,0x14 */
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
    s3_instruction(c, 0x1052c89eu, 5u, 0xfff0089de9ull, 0x0ull);
    c->eip = 0x1052c89eu; recomp_jump(c, 0x1042d140u); return;  /* 1052c89e JMP 0x1042d140 */
}
void fn_1052c8a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c8a3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c8a3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c8a6u, 3u, 0x20c183ull, 0x0ull);
    {   /* 1052c8a6 ADD ECX,0x20 */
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
    s3_instruction(c, 0x1052c8a9u, 5u, 0xffef6b42e9ull, 0x0ull);
    c->eip = 0x1052c8a9u; recomp_jump(c, 0x104233f0u); return;  /* 1052c8a9 JMP 0x104233f0 */
}
void fn_1052c8c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c8c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c8c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c8c3u, 5u, 0xffee5ca8e9ull, 0x0ull);
    c->eip = 0x1052c8c3u; recomp_jump(c, 0x10412570u); return;  /* 1052c8c3 JMP 0x10412570 */
}
void fn_1052c8c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c8c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c8c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c8cbu, 3u, 0x14c183ull, 0x0ull);
    {   /* 1052c8cb ADD ECX,0x14 */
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
    s3_instruction(c, 0x1052c8ceu, 5u, 0xfff0086de9ull, 0x0ull);
    c->eip = 0x1052c8ceu; recomp_jump(c, 0x1042d140u); return;  /* 1052c8ce JMP 0x1042d140 */
}
void fn_1052c8d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c8d3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c8d3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c8d6u, 3u, 0x20c183ull, 0x0ull);
    {   /* 1052c8d6 ADD ECX,0x20 */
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
    s3_instruction(c, 0x1052c8d9u, 5u, 0xffef6b12e9ull, 0x0ull);
    c->eip = 0x1052c8d9u; recomp_jump(c, 0x104233f0u); return;  /* 1052c8d9 JMP 0x104233f0 */
}
void fn_1052c8f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c8f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052c8f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052c8f3u, 5u, 0xfff0e008e9ull, 0x0ull);
    c->eip = 0x1052c8f3u; recomp_jump(c, 0x1043a900u); return;  /* 1052c8f3 JMP 0x1043a900 */
}
void fn_1052c910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c910u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052c910 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052c913u, 5u, 0xfff0e168e9ull, 0x0ull);
    c->eip = 0x1052c913u; recomp_jump(c, 0x1043aa80u); return;  /* 1052c913 JMP 0x1043aa80 */
}
void fn_1052c930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c930u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052c930 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052c933u, 5u, 0xffee5c38e9ull, 0x0ull);
    c->eip = 0x1052c933u; recomp_jump(c, 0x10412570u); return;  /* 1052c933 JMP 0x10412570 */
}
void fn_1052c950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c950u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052c950 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052c953u, 5u, 0xfff0dfa8e9ull, 0x0ull);
    c->eip = 0x1052c953u; recomp_jump(c, 0x1043a900u); return;  /* 1052c953 JMP 0x1043a900 */
}
void fn_1052c970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c970u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052c970 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052c973u, 5u, 0xfff0e108e9ull, 0x0ull);
    c->eip = 0x1052c973u; recomp_jump(c, 0x1043aa80u); return;  /* 1052c973 JMP 0x1043aa80 */
}
void fn_1052c990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c990u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1052c990 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052c993u, 5u, 0xffef70c8e9ull, 0x0ull);
    c->eip = 0x1052c993u; recomp_jump(c, 0x10423a60u); return;  /* 1052c993 JMP 0x10423a60 */
}
void fn_1052c9b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c9b0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1052c9b0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052c9b3u, 5u, 0xffef7228e9ull, 0x0ull);
    c->eip = 0x1052c9b3u; recomp_jump(c, 0x10423be0u); return;  /* 1052c9b3 JMP 0x10423be0 */
}
void fn_1052c9d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c9d0u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052c9d0 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052c9d3u, 5u, 0xffef5e48e9ull, 0x0ull);
    c->eip = 0x1052c9d3u; recomp_jump(c, 0x10422820u); return;  /* 1052c9d3 JMP 0x10422820 */
}
void fn_1052c9d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c9d8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052c9d8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052c9dbu, 5u, 0xffef7490e9ull, 0x0ull);
    c->eip = 0x1052c9dbu; recomp_jump(c, 0x10423e70u); return;  /* 1052c9db JMP 0x10423e70 */
}
void fn_1052c9f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052c9f0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1052c9f0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052c9f3u, 5u, 0xffef7478e9ull, 0x0ull);
    c->eip = 0x1052c9f3u; recomp_jump(c, 0x10423e70u); return;  /* 1052c9f3 JMP 0x10423e70 */
}
void fn_1052ca10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ca10u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1052ca10 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052ca13u, 5u, 0xffef75d8e9ull, 0x0ull);
    c->eip = 0x1052ca13u; recomp_jump(c, 0x10423ff0u); return;  /* 1052ca13 JMP 0x10423ff0 */
}
void fn_1052ca30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ca30u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1052ca30 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052ca33u, 5u, 0xffef7768e9ull, 0x0ull);
    c->eip = 0x1052ca33u; recomp_jump(c, 0x104241a0u); return;  /* 1052ca33 JMP 0x104241a0 */
}
void fn_1052ca50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ca50u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052ca50 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052ca53u, 5u, 0xffef6348e9ull, 0x0ull);
    c->eip = 0x1052ca53u; recomp_jump(c, 0x10422da0u); return;  /* 1052ca53 JMP 0x10422da0 */
}
void fn_1052ca58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ca58u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052ca58 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052ca5bu, 5u, 0xffef79d0e9ull, 0x0ull);
    c->eip = 0x1052ca5bu; recomp_jump(c, 0x10424430u); return;  /* 1052ca5b JMP 0x10424430 */
}
void fn_1052ca70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ca70u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1052ca70 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052ca73u, 5u, 0xffef79b8e9ull, 0x0ull);
    c->eip = 0x1052ca73u; recomp_jump(c, 0x10424430u); return;  /* 1052ca73 JMP 0x10424430 */
}
void fn_1052ca90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ca90u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1052ca90 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052ca93u, 5u, 0xffef7b18e9ull, 0x0ull);
    c->eip = 0x1052ca93u; recomp_jump(c, 0x104245b0u); return;  /* 1052ca93 JMP 0x104245b0 */
}
void fn_1052cab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052cab0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1052cab0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052cab3u, 5u, 0xffef7fb8e9ull, 0x0ull);
    c->eip = 0x1052cab3u; recomp_jump(c, 0x10424a70u); return;  /* 1052cab3 JMP 0x10424a70 */
}
void fn_1052cad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052cad0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052cad0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052cad3u, 5u, 0xffef8308e9ull, 0x0ull);
    c->eip = 0x1052cad3u; recomp_jump(c, 0x10424de0u); return;  /* 1052cad3 JMP 0x10424de0 */
}
void fn_1052caf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052caf0u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052caf0 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052caf3u, 5u, 0xffef6c08e9ull, 0x0ull);
    c->eip = 0x1052caf3u; recomp_jump(c, 0x10423700u); return;  /* 1052caf3 JMP 0x10423700 */
}
void fn_1052cb10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052cb10u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052cb10 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052cb13u, 5u, 0xffef6de8e9ull, 0x0ull);
    c->eip = 0x1052cb13u; recomp_jump(c, 0x10423900u); return;  /* 1052cb13 JMP 0x10423900 */
}
void fn_1052cb18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052cb18u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052cb18 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052cb1bu, 5u, 0xffef8580e9ull, 0x0ull);
    c->eip = 0x1052cb1bu; recomp_jump(c, 0x104250a0u); return;  /* 1052cb1b JMP 0x104250a0 */
}
void fn_1052cb30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052cb30u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1052cb30 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052cb33u, 5u, 0xffef8568e9ull, 0x0ull);
    c->eip = 0x1052cb33u; recomp_jump(c, 0x104250a0u); return;  /* 1052cb33 JMP 0x104250a0 */
}
void fn_1052cb50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052cb50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052cb50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052cb53u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052cb53 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052cb56u, 5u, 0xffef85b5e9ull, 0x0ull);
    c->eip = 0x1052cb56u; recomp_jump(c, 0x10425110u); return;  /* 1052cb56 JMP 0x10425110 */
}
void fn_1052cb70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052cb70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052cb70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052cb73u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052cb73 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052cb76u, 5u, 0xffef85b5e9ull, 0x0ull);
    c->eip = 0x1052cb76u; recomp_jump(c, 0x10425130u); return;  /* 1052cb76 JMP 0x10425130 */
}
void fn_1052cb90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052cb90u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052cb90 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052cb93u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052cb93 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052cb96u, 5u, 0xffef85b5e9ull, 0x0ull);
    c->eip = 0x1052cb96u; recomp_jump(c, 0x10425150u); return;  /* 1052cb96 JMP 0x10425150 */
}
void fn_1052cbb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052cbb0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052cbb0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052cbb3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052cbb3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052cbb6u, 5u, 0xffef8595e9ull, 0x0ull);
    c->eip = 0x1052cbb6u; recomp_jump(c, 0x10425150u); return;  /* 1052cbb6 JMP 0x10425150 */
}
void fn_1052cbd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052cbd0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052cbd0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052cbd3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052cbd3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052cbd6u, 5u, 0xffef8595e9ull, 0x0ull);
    c->eip = 0x1052cbd6u; recomp_jump(c, 0x10425170u); return;  /* 1052cbd6 JMP 0x10425170 */
}
void fn_1052cbf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052cbf0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052cbf0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052cbf3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052cbf3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052cbf6u, 5u, 0xffef8595e9ull, 0x0ull);
    c->eip = 0x1052cbf6u; recomp_jump(c, 0x10425190u); return;  /* 1052cbf6 JMP 0x10425190 */
}
void fn_1052cc10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052cc10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052cc10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052cc13u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052cc13 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052cc16u, 5u, 0xffef8595e9ull, 0x0ull);
    c->eip = 0x1052cc16u; recomp_jump(c, 0x104251b0u); return;  /* 1052cc16 JMP 0x104251b0 */
}
void fn_1052cc30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052cc30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052cc30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052cc33u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052cc33 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052cc36u, 5u, 0xffef8575e9ull, 0x0ull);
    c->eip = 0x1052cc36u; recomp_jump(c, 0x104251b0u); return;  /* 1052cc36 JMP 0x104251b0 */
}
void fn_1052cc50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052cc50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052cc50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052cc53u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052cc53 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052cc56u, 5u, 0xffef8575e9ull, 0x0ull);
    c->eip = 0x1052cc56u; recomp_jump(c, 0x104251d0u); return;  /* 1052cc56 JMP 0x104251d0 */
}
void fn_1052cc90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052cc90u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052cc90 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052cc93u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052cc93 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052cc96u, 5u, 0xffef8555e9ull, 0x0ull);
    c->eip = 0x1052cc96u; recomp_jump(c, 0x104251f0u); return;  /* 1052cc96 JMP 0x104251f0 */
}
void fn_1052ccc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ccc0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052ccc0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052ccc3u, 5u, 0xffef8118e9ull, 0x0ull);
    c->eip = 0x1052ccc3u; recomp_jump(c, 0x10424de0u); return;  /* 1052ccc3 JMP 0x10424de0 */
}
void fn_1052cce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052cce0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052cce0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052cce3u, 3u, 0x24c183ull, 0x0ull);
    {   /* 1052cce3 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x1052cce6u, 5u, 0xffef8525e9ull, 0x0ull);
    c->eip = 0x1052cce6u; recomp_jump(c, 0x10425210u); return;  /* 1052cce6 JMP 0x10425210 */
}
void fn_1052cd00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052cd00u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052cd00 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052cd03u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052cd03 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052cd06u, 5u, 0xffef8525e9ull, 0x0ull);
    c->eip = 0x1052cd06u; recomp_jump(c, 0x10425230u); return;  /* 1052cd06 JMP 0x10425230 */
}
void fn_1052cd20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052cd20u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052cd20 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052cd23u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052cd23 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052cd26u, 5u, 0xffef8505e9ull, 0x0ull);
    c->eip = 0x1052cd26u; recomp_jump(c, 0x10425230u); return;  /* 1052cd26 JMP 0x10425230 */
}
void fn_1052cd40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052cd40u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 1052cd40 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x1052cd43u, 5u, 0xffef6718e9ull, 0x0ull);
    c->eip = 0x1052cd43u; recomp_jump(c, 0x10423460u); return;  /* 1052cd43 JMP 0x10423460 */
}
void fn_1052cd60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052cd60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052cd60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052cd63u, 5u, 0xffef8078e9ull, 0x0ull);
    c->eip = 0x1052cd63u; recomp_jump(c, 0x10424de0u); return;  /* 1052cd63 JMP 0x10424de0 */
}
void fn_1052cd80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052cd80u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052cd80 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052cd83u, 5u, 0xffef6978e9ull, 0x0ull);
    c->eip = 0x1052cd83u; recomp_jump(c, 0x10423700u); return;  /* 1052cd83 JMP 0x10423700 */
}
void fn_1052cd88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052cd88u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052cd88 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052cd8bu, 5u, 0xffef8050e9ull, 0x0ull);
    c->eip = 0x1052cd8bu; recomp_jump(c, 0x10424de0u); return;  /* 1052cd8b JMP 0x10424de0 */
}
void fn_1052ce30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ce30u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052ce30 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052ce33u, 1u, 0x50ull, 0x0ull);
    {   /* 1052ce33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052ce34u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052ce34 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052ce37u, 1u, 0x51ull, 0x0ull);
    {   /* 1052ce37 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052ce38u, 5u, 0xffed80c3e8ull, 0x0ull);
    {   /* 1052ce38 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052ce3du);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052ce3du);
    s3_instruction(c, 0x1052ce3du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052ce3d ADD ESP,0x8 */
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
    s3_instruction(c, 0x1052ce40u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052ce40 RET */
}
void fn_1052ce50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ce50u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052ce50 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052ce53u, 1u, 0x50ull, 0x0ull);
    {   /* 1052ce53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052ce54u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052ce54 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052ce57u, 1u, 0x51ull, 0x0ull);
    {   /* 1052ce57 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052ce58u, 5u, 0xffed80a3e8ull, 0x0ull);
    {   /* 1052ce58 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052ce5du);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052ce5du);
    s3_instruction(c, 0x1052ce5du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052ce5d ADD ESP,0x8 */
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
    s3_instruction(c, 0x1052ce60u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052ce60 RET */
}
void fn_1052cf60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052cf60u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052cf60 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052cf63u, 1u, 0x50ull, 0x0ull);
    {   /* 1052cf63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052cf64u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052cf64 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052cf67u, 1u, 0x51ull, 0x0ull);
    {   /* 1052cf67 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052cf68u, 5u, 0xffed7f93e8ull, 0x0ull);
    {   /* 1052cf68 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052cf6du);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052cf6du);
    s3_instruction(c, 0x1052cf6du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052cf6d ADD ESP,0x8 */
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
    s3_instruction(c, 0x1052cf70u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052cf70 RET */
}
void fn_1052cf90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052cf90u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052cf90 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052cf93u, 1u, 0x50ull, 0x0ull);
    {   /* 1052cf93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052cf94u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052cf94 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052cf97u, 1u, 0x51ull, 0x0ull);
    {   /* 1052cf97 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052cf98u, 5u, 0xffed7f63e8ull, 0x0ull);
    {   /* 1052cf98 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052cf9du);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052cf9du);
    s3_instruction(c, 0x1052cf9du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052cf9d ADD ESP,0x8 */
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
    s3_instruction(c, 0x1052cfa0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052cfa0 RET */
}
void fn_1052cfe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052cfe0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052cfe0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052cfe3u, 1u, 0x50ull, 0x0ull);
    {   /* 1052cfe3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052cfe4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052cfe4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052cfe7u, 1u, 0x51ull, 0x0ull);
    {   /* 1052cfe7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052cfe8u, 5u, 0xffed7f13e8ull, 0x0ull);
    {   /* 1052cfe8 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052cfedu);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052cfedu);
    s3_instruction(c, 0x1052cfedu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052cfed ADD ESP,0x8 */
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
    s3_instruction(c, 0x1052cff0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052cff0 RET */
}
void fn_1052d050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d050u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052d050 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052d053u, 3u, 0x24c183ull, 0x0ull);
    {   /* 1052d053 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x1052d056u, 5u, 0xffef81b5e9ull, 0x0ull);
    c->eip = 0x1052d056u; recomp_jump(c, 0x10425210u); return;  /* 1052d056 JMP 0x10425210 */
}
void fn_1052d070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d070u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052d070 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052d073u, 5u, 0xffef6688e9ull, 0x0ull);
    c->eip = 0x1052d073u; recomp_jump(c, 0x10423700u); return;  /* 1052d073 JMP 0x10423700 */
}
void fn_1052d0a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d0a0u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 1052d0a0 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x1052d0a6u, 5u, 0xffeecb25e9ull, 0x0ull);
    c->eip = 0x1052d0a6u; recomp_jump(c, 0x10419bd0u); return;  /* 1052d0a6 JMP 0x10419bd0 */
}
void fn_1052d0d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d0d0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052d0d0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052d0d3u, 1u, 0x50ull, 0x0ull);
    {   /* 1052d0d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052d0d4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052d0d4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052d0d7u, 1u, 0x51ull, 0x0ull);
    {   /* 1052d0d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052d0d8u, 5u, 0xffed7e23e8ull, 0x0ull);
    {   /* 1052d0d8 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052d0ddu);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052d0ddu);
    s3_instruction(c, 0x1052d0ddu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052d0dd ADD ESP,0x8 */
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
    s3_instruction(c, 0x1052d0e0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052d0e0 RET */
}
void fn_1052d0f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d0f0u, 6u, 0xfffffe2c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe2cu));  /* 1052d0f0 MOV ECX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x1052d0f6u, 5u, 0xfff070e5e9ull, 0x0ull);
    c->eip = 0x1052d0f6u; recomp_jump(c, 0x104341e0u); return;  /* 1052d0f6 JMP 0x104341e0 */
}
void fn_1052d0fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d0fbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052d0fb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052d0feu, 5u, 0xffed4c8de9ull, 0x0ull);
    c->eip = 0x1052d0feu; recomp_jump(c, 0x10401d90u); return;  /* 1052d0fe JMP 0x10401d90 */
}
void fn_1052d103(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d103u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052d103 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052d106u, 5u, 0xffed4c85e9ull, 0x0ull);
    c->eip = 0x1052d106u; recomp_jump(c, 0x10401d90u); return;  /* 1052d106 JMP 0x10401d90 */
}
void fn_1052d10b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d10bu, 5u, 0x1057e1c0a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e1c0u);  /* 1052d10b MOV EAX,dword ptr [0x1057e1c0] */
    s3_instruction(c, 0x1052d110u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1052d110 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052d113u, 5u, 0x1057e1c0a3ull, 0x0ull);
    wr32(0x1057e1c0u, (uint32_t)(c->r[0]));  /* 1052d113 MOV dword ptr [0x1057e1c0],EAX */
    s3_instruction(c, 0x1052d118u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052d118 RET */
}
void fn_1052d119(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d119u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1052d119 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1052d11cu, 5u, 0xfff0190fe9ull, 0x0ull);
    c->eip = 0x1052d11cu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d11c JMP 0x1042ea30 */
}
void fn_1052d121(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d121u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 1052d121 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1052d124u, 5u, 0xfff01907e9ull, 0x0ull);
    c->eip = 0x1052d124u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d124 JMP 0x1042ea30 */
}
void fn_1052d129(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d129u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 1052d129 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x1052d12cu, 5u, 0xfff018ffe9ull, 0x0ull);
    c->eip = 0x1052d12cu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d12c JMP 0x1042ea30 */
}
void fn_1052d131(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d131u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 1052d131 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x1052d134u, 5u, 0xfff018f7e9ull, 0x0ull);
    c->eip = 0x1052d134u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d134 JMP 0x1042ea30 */
}
void fn_1052d139(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d139u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 1052d139 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x1052d13cu, 5u, 0xfff018efe9ull, 0x0ull);
    c->eip = 0x1052d13cu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d13c JMP 0x1042ea30 */
}
void fn_1052d141(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d141u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 1052d141 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x1052d144u, 5u, 0xfff018e7e9ull, 0x0ull);
    c->eip = 0x1052d144u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d144 JMP 0x1042ea30 */
}
void fn_1052d149(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d149u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 1052d149 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x1052d14fu, 5u, 0xfff018dce9ull, 0x0ull);
    c->eip = 0x1052d14fu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d14f JMP 0x1042ea30 */
}
void fn_1052d154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d154u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 1052d154 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x1052d15au, 5u, 0xfff018d1e9ull, 0x0ull);
    c->eip = 0x1052d15au; recomp_jump(c, 0x1042ea30u); return;  /* 1052d15a JMP 0x1042ea30 */
}
void fn_1052d15f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d15fu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 1052d15f LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x1052d165u, 5u, 0xfff018c6e9ull, 0x0ull);
    c->eip = 0x1052d165u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d165 JMP 0x1042ea30 */
}
void fn_1052d16a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d16au, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 1052d16a LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x1052d170u, 5u, 0xfff018bbe9ull, 0x0ull);
    c->eip = 0x1052d170u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d170 JMP 0x1042ea30 */
}
void fn_1052d175(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d175u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 1052d175 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x1052d17bu, 5u, 0xfff018b0e9ull, 0x0ull);
    c->eip = 0x1052d17bu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d17b JMP 0x1042ea30 */
}
void fn_1052d180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d180u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 1052d180 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x1052d186u, 5u, 0xfff018a5e9ull, 0x0ull);
    c->eip = 0x1052d186u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d186 JMP 0x1042ea30 */
}
void fn_1052d18b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d18bu, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 1052d18b LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x1052d191u, 5u, 0xfff0189ae9ull, 0x0ull);
    c->eip = 0x1052d191u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d191 JMP 0x1042ea30 */
}
void fn_1052d196(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d196u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 1052d196 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x1052d19cu, 5u, 0xfff0188fe9ull, 0x0ull);
    c->eip = 0x1052d19cu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d19c JMP 0x1042ea30 */
}
void fn_1052d1a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d1a1u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 1052d1a1 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x1052d1a7u, 5u, 0xfff01884e9ull, 0x0ull);
    c->eip = 0x1052d1a7u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d1a7 JMP 0x1042ea30 */
}
void fn_1052d1ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d1acu, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 1052d1ac LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x1052d1b2u, 5u, 0xfff01879e9ull, 0x0ull);
    c->eip = 0x1052d1b2u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d1b2 JMP 0x1042ea30 */
}
void fn_1052d1b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d1b7u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 1052d1b7 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x1052d1bdu, 5u, 0xfff0186ee9ull, 0x0ull);
    c->eip = 0x1052d1bdu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d1bd JMP 0x1042ea30 */
}
void fn_1052d1c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d1c2u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 1052d1c2 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x1052d1c8u, 5u, 0xfff01863e9ull, 0x0ull);
    c->eip = 0x1052d1c8u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d1c8 JMP 0x1042ea30 */
}
void fn_1052d1cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d1cdu, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 1052d1cd LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x1052d1d3u, 5u, 0xfff01858e9ull, 0x0ull);
    c->eip = 0x1052d1d3u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d1d3 JMP 0x1042ea30 */
}
void fn_1052d1d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d1d8u, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 1052d1d8 LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x1052d1deu, 5u, 0xfff0184de9ull, 0x0ull);
    c->eip = 0x1052d1deu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d1de JMP 0x1042ea30 */
}
void fn_1052d1e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d1e3u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 1052d1e3 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x1052d1e9u, 5u, 0xfff01842e9ull, 0x0ull);
    c->eip = 0x1052d1e9u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d1e9 JMP 0x1042ea30 */
}
void fn_1052d1ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d1eeu, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 1052d1ee LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x1052d1f4u, 5u, 0xfff01837e9ull, 0x0ull);
    c->eip = 0x1052d1f4u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d1f4 JMP 0x1042ea30 */
}
void fn_1052d1f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d1f9u, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 1052d1f9 LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x1052d1ffu, 5u, 0xfff0182ce9ull, 0x0ull);
    c->eip = 0x1052d1ffu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d1ff JMP 0x1042ea30 */
}
void fn_1052d204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d204u, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 1052d204 LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x1052d20au, 5u, 0xfff01821e9ull, 0x0ull);
    c->eip = 0x1052d20au; recomp_jump(c, 0x1042ea30u); return;  /* 1052d20a JMP 0x1042ea30 */
}
void fn_1052d20f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d20fu, 6u, 0xfffffe588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 1052d20f LEA ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x1052d215u, 5u, 0xfff01816e9ull, 0x0ull);
    c->eip = 0x1052d215u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d215 JMP 0x1042ea30 */
}
void fn_1052d21a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d21au, 6u, 0xfffffe488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 1052d21a LEA ECX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x1052d220u, 5u, 0xfff0180be9ull, 0x0ull);
    c->eip = 0x1052d220u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d220 JMP 0x1042ea30 */
}
void fn_1052d230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d230u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052d230 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052d233u, 5u, 0xfff08188e9ull, 0x0ull);
    c->eip = 0x1052d233u; recomp_jump(c, 0x104353c0u); return;  /* 1052d233 JMP 0x104353c0 */
}
void fn_1052d250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d250u, 5u, 0x1057e1f4a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e1f4u);  /* 1052d250 MOV EAX,dword ptr [0x1057e1f4] */
    s3_instruction(c, 0x1052d255u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1052d255 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052d258u, 5u, 0x1057e1f4a3ull, 0x0ull);
    wr32(0x1057e1f4u, (uint32_t)(c->r[0]));  /* 1052d258 MOV dword ptr [0x1057e1f4],EAX */
    s3_instruction(c, 0x1052d25du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052d25d RET */
}
void fn_1052d270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d270u, 6u, 0xfffffee48d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffee4u));  /* 1052d270 MOV ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x1052d276u, 5u, 0xfff06f65e9ull, 0x0ull);
    c->eip = 0x1052d276u; recomp_jump(c, 0x104341e0u); return;  /* 1052d276 JMP 0x104341e0 */
}
void fn_1052d27b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d27bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052d27b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052d27eu, 5u, 0xffed4b0de9ull, 0x0ull);
    c->eip = 0x1052d27eu; recomp_jump(c, 0x10401d90u); return;  /* 1052d27e JMP 0x10401d90 */
}
void fn_1052d283(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d283u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052d283 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052d286u, 5u, 0xffed4b05e9ull, 0x0ull);
    c->eip = 0x1052d286u; recomp_jump(c, 0x10401d90u); return;  /* 1052d286 JMP 0x10401d90 */
}
void fn_1052d28b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d28bu, 5u, 0x1057e2d8a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e2d8u);  /* 1052d28b MOV EAX,dword ptr [0x1057e2d8] */
    s3_instruction(c, 0x1052d290u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1052d290 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052d293u, 5u, 0x1057e2d8a3ull, 0x0ull);
    wr32(0x1057e2d8u, (uint32_t)(c->r[0]));  /* 1052d293 MOV dword ptr [0x1057e2d8],EAX */
    s3_instruction(c, 0x1052d298u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052d298 RET */
}
void fn_1052d299(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d299u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1052d299 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1052d29cu, 5u, 0xfff0178fe9ull, 0x0ull);
    c->eip = 0x1052d29cu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d29c JMP 0x1042ea30 */
}
void fn_1052d2a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d2a1u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 1052d2a1 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1052d2a4u, 5u, 0xfff01787e9ull, 0x0ull);
    c->eip = 0x1052d2a4u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d2a4 JMP 0x1042ea30 */
}
void fn_1052d2a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d2a9u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 1052d2a9 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x1052d2acu, 5u, 0xfff0177fe9ull, 0x0ull);
    c->eip = 0x1052d2acu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d2ac JMP 0x1042ea30 */
}
void fn_1052d2b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d2b1u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 1052d2b1 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x1052d2b4u, 5u, 0xfff01777e9ull, 0x0ull);
    c->eip = 0x1052d2b4u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d2b4 JMP 0x1042ea30 */
}
void fn_1052d2b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d2b9u, 5u, 0x1057e2d8a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e2d8u);  /* 1052d2b9 MOV EAX,dword ptr [0x1057e2d8] */
    s3_instruction(c, 0x1052d2beu, 3u, 0xfde083ull, 0x0ull);
    {   /* 1052d2be AND EAX,0xfffffffd */
        uint32_t r_ = (c->r[0] & 0xfffffffdu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052d2c1u, 5u, 0x1057e2d8a3ull, 0x0ull);
    wr32(0x1057e2d8u, (uint32_t)(c->r[0]));  /* 1052d2c1 MOV dword ptr [0x1057e2d8],EAX */
    s3_instruction(c, 0x1052d2c6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052d2c6 RET */
}
void fn_1052d2c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d2c7u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 1052d2c7 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x1052d2cau, 5u, 0xfff01761e9ull, 0x0ull);
    c->eip = 0x1052d2cau; recomp_jump(c, 0x1042ea30u); return;  /* 1052d2ca JMP 0x1042ea30 */
}
void fn_1052d2cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d2cfu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 1052d2cf LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x1052d2d5u, 5u, 0xfff01756e9ull, 0x0ull);
    c->eip = 0x1052d2d5u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d2d5 JMP 0x1042ea30 */
}
void fn_1052d2da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d2dau, 5u, 0x1057e2d8a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e2d8u);  /* 1052d2da MOV EAX,dword ptr [0x1057e2d8] */
    s3_instruction(c, 0x1052d2dfu, 3u, 0xfbe083ull, 0x0ull);
    {   /* 1052d2df AND EAX,0xfffffffb */
        uint32_t r_ = (c->r[0] & 0xfffffffbu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052d2e2u, 5u, 0x1057e2d8a3ull, 0x0ull);
    wr32(0x1057e2d8u, (uint32_t)(c->r[0]));  /* 1052d2e2 MOV dword ptr [0x1057e2d8],EAX */
    s3_instruction(c, 0x1052d2e7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052d2e7 RET */
}
void fn_1052d2e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d2e8u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 1052d2e8 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x1052d2eeu, 5u, 0xfff0173de9ull, 0x0ull);
    c->eip = 0x1052d2eeu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d2ee JMP 0x1042ea30 */
}
void fn_1052d2f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d2f3u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 1052d2f3 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x1052d2f9u, 5u, 0xfff01732e9ull, 0x0ull);
    c->eip = 0x1052d2f9u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d2f9 JMP 0x1042ea30 */
}
void fn_1052d2fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d2feu, 5u, 0x1057e2d8a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e2d8u);  /* 1052d2fe MOV EAX,dword ptr [0x1057e2d8] */
    s3_instruction(c, 0x1052d303u, 3u, 0xf7e083ull, 0x0ull);
    {   /* 1052d303 AND EAX,0xfffffff7 */
        uint32_t r_ = (c->r[0] & 0xfffffff7u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052d306u, 5u, 0x1057e2d8a3ull, 0x0ull);
    wr32(0x1057e2d8u, (uint32_t)(c->r[0]));  /* 1052d306 MOV dword ptr [0x1057e2d8],EAX */
    s3_instruction(c, 0x1052d30bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052d30b RET */
}
void fn_1052d30c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d30cu, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 1052d30c LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x1052d312u, 5u, 0xfff01719e9ull, 0x0ull);
    c->eip = 0x1052d312u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d312 JMP 0x1042ea30 */
}
void fn_1052d317(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d317u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 1052d317 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x1052d31du, 5u, 0xfff0170ee9ull, 0x0ull);
    c->eip = 0x1052d31du; recomp_jump(c, 0x1042ea30u); return;  /* 1052d31d JMP 0x1042ea30 */
}
void fn_1052d330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d330u, 5u, 0x1057e30ca1ull, 0x0ull);
    c->r[0] = rd32(0x1057e30cu);  /* 1052d330 MOV EAX,dword ptr [0x1057e30c] */
    s3_instruction(c, 0x1052d335u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1052d335 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052d338u, 5u, 0x1057e30ca3ull, 0x0ull);
    wr32(0x1057e30cu, (uint32_t)(c->r[0]));  /* 1052d338 MOV dword ptr [0x1057e30c],EAX */
    s3_instruction(c, 0x1052d33du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052d33d RET */
}
void fn_1052d350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d350u, 6u, 0xfffffee48d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffee4u));  /* 1052d350 MOV ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x1052d356u, 5u, 0xfff06e85e9ull, 0x0ull);
    c->eip = 0x1052d356u; recomp_jump(c, 0x104341e0u); return;  /* 1052d356 JMP 0x104341e0 */
}
void fn_1052d35b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d35bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052d35b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052d35eu, 5u, 0xffed4a2de9ull, 0x0ull);
    c->eip = 0x1052d35eu; recomp_jump(c, 0x10401d90u); return;  /* 1052d35e JMP 0x10401d90 */
}
void fn_1052d363(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d363u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052d363 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052d366u, 5u, 0xffed4a25e9ull, 0x0ull);
    c->eip = 0x1052d366u; recomp_jump(c, 0x10401d90u); return;  /* 1052d366 JMP 0x10401d90 */
}
void fn_1052d36b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d36bu, 5u, 0x1057e380a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e380u);  /* 1052d36b MOV EAX,dword ptr [0x1057e380] */
    s3_instruction(c, 0x1052d370u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1052d370 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052d373u, 5u, 0x1057e380a3ull, 0x0ull);
    wr32(0x1057e380u, (uint32_t)(c->r[0]));  /* 1052d373 MOV dword ptr [0x1057e380],EAX */
    s3_instruction(c, 0x1052d378u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052d378 RET */
}
void fn_1052d379(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d379u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1052d379 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1052d37cu, 5u, 0xfff016afe9ull, 0x0ull);
    c->eip = 0x1052d37cu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d37c JMP 0x1042ea30 */
}
void fn_1052d381(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d381u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 1052d381 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1052d384u, 5u, 0xfff016a7e9ull, 0x0ull);
    c->eip = 0x1052d384u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d384 JMP 0x1042ea30 */
}
void fn_1052d389(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d389u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 1052d389 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x1052d38cu, 5u, 0xfff0169fe9ull, 0x0ull);
    c->eip = 0x1052d38cu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d38c JMP 0x1042ea30 */
}
void fn_1052d391(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d391u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 1052d391 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x1052d394u, 5u, 0xfff01697e9ull, 0x0ull);
    c->eip = 0x1052d394u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d394 JMP 0x1042ea30 */
}
void fn_1052d399(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d399u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 1052d399 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x1052d39cu, 5u, 0xfff0168fe9ull, 0x0ull);
    c->eip = 0x1052d39cu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d39c JMP 0x1042ea30 */
}
void fn_1052d3a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d3a1u, 5u, 0x1057e380a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e380u);  /* 1052d3a1 MOV EAX,dword ptr [0x1057e380] */
    s3_instruction(c, 0x1052d3a6u, 3u, 0xfde083ull, 0x0ull);
    {   /* 1052d3a6 AND EAX,0xfffffffd */
        uint32_t r_ = (c->r[0] & 0xfffffffdu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052d3a9u, 5u, 0x1057e380a3ull, 0x0ull);
    wr32(0x1057e380u, (uint32_t)(c->r[0]));  /* 1052d3a9 MOV dword ptr [0x1057e380],EAX */
    s3_instruction(c, 0x1052d3aeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052d3ae RET */
}
void fn_1052d3af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d3afu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 1052d3af LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x1052d3b5u, 5u, 0xfff01676e9ull, 0x0ull);
    c->eip = 0x1052d3b5u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d3b5 JMP 0x1042ea30 */
}
void fn_1052d3ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d3bau, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 1052d3ba LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x1052d3c0u, 5u, 0xfff0166be9ull, 0x0ull);
    c->eip = 0x1052d3c0u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d3c0 JMP 0x1042ea30 */
}
void fn_1052d3c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d3c5u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 1052d3c5 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x1052d3cbu, 5u, 0xfff01660e9ull, 0x0ull);
    c->eip = 0x1052d3cbu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d3cb JMP 0x1042ea30 */
}
void fn_1052d3d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d3d0u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 1052d3d0 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x1052d3d6u, 5u, 0xfff01655e9ull, 0x0ull);
    c->eip = 0x1052d3d6u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d3d6 JMP 0x1042ea30 */
}
void fn_1052d3db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d3dbu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 1052d3db LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x1052d3e1u, 5u, 0xfff0164ae9ull, 0x0ull);
    c->eip = 0x1052d3e1u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d3e1 JMP 0x1042ea30 */
}
void fn_1052d3e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d3e6u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 1052d3e6 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x1052d3ecu, 5u, 0xfff0163fe9ull, 0x0ull);
    c->eip = 0x1052d3ecu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d3ec JMP 0x1042ea30 */
}
void fn_1052d3f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d3f1u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 1052d3f1 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x1052d3f7u, 5u, 0xfff01634e9ull, 0x0ull);
    c->eip = 0x1052d3f7u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d3f7 JMP 0x1042ea30 */
}
void fn_1052d3fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d3fcu, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 1052d3fc LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x1052d402u, 5u, 0xfff01629e9ull, 0x0ull);
    c->eip = 0x1052d402u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d402 JMP 0x1042ea30 */
}
void fn_1052d420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d420u, 5u, 0x1057e3b4a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e3b4u);  /* 1052d420 MOV EAX,dword ptr [0x1057e3b4] */
    s3_instruction(c, 0x1052d425u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1052d425 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052d428u, 5u, 0x1057e3b4a3ull, 0x0ull);
    wr32(0x1057e3b4u, (uint32_t)(c->r[0]));  /* 1052d428 MOV dword ptr [0x1057e3b4],EAX */
    s3_instruction(c, 0x1052d42du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052d42d RET */
}
void fn_1052d440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d440u, 6u, 0xfffff62c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffff62cu));  /* 1052d440 MOV ECX,dword ptr [EBP + -0x9d4] */
    s3_instruction(c, 0x1052d446u, 5u, 0xfff06d95e9ull, 0x0ull);
    c->eip = 0x1052d446u; recomp_jump(c, 0x104341e0u); return;  /* 1052d446 JMP 0x104341e0 */
}
void fn_1052d44b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d44bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052d44b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052d44eu, 5u, 0xffed493de9ull, 0x0ull);
    c->eip = 0x1052d44eu; recomp_jump(c, 0x10401d90u); return;  /* 1052d44e JMP 0x10401d90 */
}
void fn_1052d453(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d453u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052d453 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052d456u, 5u, 0xffed4935e9ull, 0x0ull);
    c->eip = 0x1052d456u; recomp_jump(c, 0x10401d90u); return;  /* 1052d456 JMP 0x10401d90 */
}
void fn_1052d45b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d45bu, 5u, 0x1057e690a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e690u);  /* 1052d45b MOV EAX,dword ptr [0x1057e690] */
    s3_instruction(c, 0x1052d460u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1052d460 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052d463u, 5u, 0x1057e690a3ull, 0x0ull);
    wr32(0x1057e690u, (uint32_t)(c->r[0]));  /* 1052d463 MOV dword ptr [0x1057e690],EAX */
    s3_instruction(c, 0x1052d468u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052d468 RET */
}
void fn_1052d469(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d469u, 5u, 0x1057e690a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e690u);  /* 1052d469 MOV EAX,dword ptr [0x1057e690] */
    s3_instruction(c, 0x1052d46eu, 3u, 0xfde083ull, 0x0ull);
    {   /* 1052d46e AND EAX,0xfffffffd */
        uint32_t r_ = (c->r[0] & 0xfffffffdu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052d471u, 5u, 0x1057e690a3ull, 0x0ull);
    wr32(0x1057e690u, (uint32_t)(c->r[0]));  /* 1052d471 MOV dword ptr [0x1057e690],EAX */
    s3_instruction(c, 0x1052d476u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052d476 RET */
}
void fn_1052d477(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d477u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 1052d477 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x1052d47au, 5u, 0xfff015b1e9ull, 0x0ull);
    c->eip = 0x1052d47au; recomp_jump(c, 0x1042ea30u); return;  /* 1052d47a JMP 0x1042ea30 */
}
void fn_1052d47f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d47fu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 1052d47f LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x1052d482u, 5u, 0xfff015a9e9ull, 0x0ull);
    c->eip = 0x1052d482u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d482 JMP 0x1042ea30 */
}
void fn_1052d487(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d487u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 1052d487 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x1052d48au, 5u, 0xfff015a1e9ull, 0x0ull);
    c->eip = 0x1052d48au; recomp_jump(c, 0x1042ea30u); return;  /* 1052d48a JMP 0x1042ea30 */
}
void fn_1052d48f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d48fu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 1052d48f LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x1052d492u, 5u, 0xfff01599e9ull, 0x0ull);
    c->eip = 0x1052d492u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d492 JMP 0x1042ea30 */
}
void fn_1052d497(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d497u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 1052d497 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x1052d49au, 5u, 0xfff01591e9ull, 0x0ull);
    c->eip = 0x1052d49au; recomp_jump(c, 0x1042ea30u); return;  /* 1052d49a JMP 0x1042ea30 */
}
void fn_1052d49f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d49fu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 1052d49f LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x1052d4a5u, 5u, 0xfff01586e9ull, 0x0ull);
    c->eip = 0x1052d4a5u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d4a5 JMP 0x1042ea30 */
}
void fn_1052d4aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d4aau, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 1052d4aa LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x1052d4b0u, 5u, 0xfff0157be9ull, 0x0ull);
    c->eip = 0x1052d4b0u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d4b0 JMP 0x1042ea30 */
}
void fn_1052d4b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d4b5u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 1052d4b5 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x1052d4bbu, 5u, 0xfff01570e9ull, 0x0ull);
    c->eip = 0x1052d4bbu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d4bb JMP 0x1042ea30 */
}
void fn_1052d4c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d4c0u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 1052d4c0 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x1052d4c6u, 5u, 0xfff01565e9ull, 0x0ull);
    c->eip = 0x1052d4c6u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d4c6 JMP 0x1042ea30 */
}
void fn_1052d4cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d4cbu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 1052d4cb LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x1052d4d1u, 5u, 0xfff0155ae9ull, 0x0ull);
    c->eip = 0x1052d4d1u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d4d1 JMP 0x1042ea30 */
}
void fn_1052d4d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d4d6u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 1052d4d6 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x1052d4dcu, 5u, 0xfff0154fe9ull, 0x0ull);
    c->eip = 0x1052d4dcu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d4dc JMP 0x1042ea30 */
}
void fn_1052d4e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d4e1u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 1052d4e1 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x1052d4e7u, 5u, 0xfff01544e9ull, 0x0ull);
    c->eip = 0x1052d4e7u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d4e7 JMP 0x1042ea30 */
}
void fn_1052d4ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d4ecu, 5u, 0x1057e690a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e690u);  /* 1052d4ec MOV EAX,dword ptr [0x1057e690] */
    s3_instruction(c, 0x1052d4f1u, 3u, 0xfbe083ull, 0x0ull);
    {   /* 1052d4f1 AND EAX,0xfffffffb */
        uint32_t r_ = (c->r[0] & 0xfffffffbu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052d4f4u, 5u, 0x1057e690a3ull, 0x0ull);
    wr32(0x1057e690u, (uint32_t)(c->r[0]));  /* 1052d4f4 MOV dword ptr [0x1057e690],EAX */
    s3_instruction(c, 0x1052d4f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052d4f9 RET */
}
void fn_1052d4fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d4fau, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 1052d4fa LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x1052d500u, 5u, 0xfff0152be9ull, 0x0ull);
    c->eip = 0x1052d500u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d500 JMP 0x1042ea30 */
}
void fn_1052d505(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d505u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 1052d505 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x1052d50bu, 5u, 0xfff01520e9ull, 0x0ull);
    c->eip = 0x1052d50bu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d50b JMP 0x1042ea30 */
}
void fn_1052d510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d510u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 1052d510 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x1052d516u, 5u, 0xfff01515e9ull, 0x0ull);
    c->eip = 0x1052d516u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d516 JMP 0x1042ea30 */
}
void fn_1052d51b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d51bu, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 1052d51b LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x1052d521u, 5u, 0xfff0150ae9ull, 0x0ull);
    c->eip = 0x1052d521u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d521 JMP 0x1042ea30 */
}
void fn_1052d526(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d526u, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 1052d526 LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x1052d52cu, 5u, 0xfff014ffe9ull, 0x0ull);
    c->eip = 0x1052d52cu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d52c JMP 0x1042ea30 */
}
void fn_1052d531(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d531u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 1052d531 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x1052d537u, 5u, 0xfff014f4e9ull, 0x0ull);
    c->eip = 0x1052d537u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d537 JMP 0x1042ea30 */
}
void fn_1052d53c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d53cu, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 1052d53c LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x1052d542u, 5u, 0xfff014e9e9ull, 0x0ull);
    c->eip = 0x1052d542u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d542 JMP 0x1042ea30 */
}
void fn_1052d547(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d547u, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 1052d547 LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x1052d54du, 5u, 0xfff014dee9ull, 0x0ull);
    c->eip = 0x1052d54du; recomp_jump(c, 0x1042ea30u); return;  /* 1052d54d JMP 0x1042ea30 */
}
void fn_1052d552(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d552u, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 1052d552 LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x1052d558u, 5u, 0xfff014d3e9ull, 0x0ull);
    c->eip = 0x1052d558u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d558 JMP 0x1042ea30 */
}
void fn_1052d55d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d55du, 6u, 0xfffffe588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 1052d55d LEA ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x1052d563u, 5u, 0xfff014c8e9ull, 0x0ull);
    c->eip = 0x1052d563u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d563 JMP 0x1042ea30 */
}
void fn_1052d568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d568u, 6u, 0xfffffe488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 1052d568 LEA ECX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x1052d56eu, 5u, 0xfff014bde9ull, 0x0ull);
    c->eip = 0x1052d56eu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d56e JMP 0x1042ea30 */
}
void fn_1052d573(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d573u, 6u, 0xfffffe388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe38u);  /* 1052d573 LEA ECX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x1052d579u, 5u, 0xfff014b2e9ull, 0x0ull);
    c->eip = 0x1052d579u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d579 JMP 0x1042ea30 */
}
void fn_1052d57e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d57eu, 5u, 0x1057e690a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e690u);  /* 1052d57e MOV EAX,dword ptr [0x1057e690] */
    s3_instruction(c, 0x1052d583u, 3u, 0xf7e083ull, 0x0ull);
    {   /* 1052d583 AND EAX,0xfffffff7 */
        uint32_t r_ = (c->r[0] & 0xfffffff7u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052d586u, 5u, 0x1057e690a3ull, 0x0ull);
    wr32(0x1057e690u, (uint32_t)(c->r[0]));  /* 1052d586 MOV dword ptr [0x1057e690],EAX */
    s3_instruction(c, 0x1052d58bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052d58b RET */
}
void fn_1052d58c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d58cu, 6u, 0xfffffe108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe10u);  /* 1052d58c LEA ECX,dword ptr [EBP + -0x1f0] */
    s3_instruction(c, 0x1052d592u, 5u, 0xfff01499e9ull, 0x0ull);
    c->eip = 0x1052d592u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d592 JMP 0x1042ea30 */
}
void fn_1052d597(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d597u, 6u, 0xfffffe008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe00u);  /* 1052d597 LEA ECX,dword ptr [EBP + -0x200] */
    s3_instruction(c, 0x1052d59du, 5u, 0xfff0148ee9ull, 0x0ull);
    c->eip = 0x1052d59du; recomp_jump(c, 0x1042ea30u); return;  /* 1052d59d JMP 0x1042ea30 */
}
void fn_1052d5a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d5a2u, 6u, 0xfffffdf08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf0u);  /* 1052d5a2 LEA ECX,dword ptr [EBP + -0x210] */
    s3_instruction(c, 0x1052d5a8u, 5u, 0xfff01483e9ull, 0x0ull);
    c->eip = 0x1052d5a8u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d5a8 JMP 0x1042ea30 */
}
void fn_1052d5ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d5adu, 6u, 0xfffffde08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde0u);  /* 1052d5ad LEA ECX,dword ptr [EBP + -0x220] */
    s3_instruction(c, 0x1052d5b3u, 5u, 0xfff01478e9ull, 0x0ull);
    c->eip = 0x1052d5b3u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d5b3 JMP 0x1042ea30 */
}
void fn_1052d5b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d5b8u, 6u, 0xfffffdd08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd0u);  /* 1052d5b8 LEA ECX,dword ptr [EBP + -0x230] */
    s3_instruction(c, 0x1052d5beu, 5u, 0xfff0146de9ull, 0x0ull);
    c->eip = 0x1052d5beu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d5be JMP 0x1042ea30 */
}
void fn_1052d5c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d5c3u, 6u, 0xfffffdc08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdc0u);  /* 1052d5c3 LEA ECX,dword ptr [EBP + -0x240] */
    s3_instruction(c, 0x1052d5c9u, 5u, 0xfff01462e9ull, 0x0ull);
    c->eip = 0x1052d5c9u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d5c9 JMP 0x1042ea30 */
}
void fn_1052d5ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d5ceu, 6u, 0xfffffdb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdb0u);  /* 1052d5ce LEA ECX,dword ptr [EBP + -0x250] */
    s3_instruction(c, 0x1052d5d4u, 5u, 0xfff01457e9ull, 0x0ull);
    c->eip = 0x1052d5d4u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d5d4 JMP 0x1042ea30 */
}
void fn_1052d5d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d5d9u, 6u, 0xfffffda08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffda0u);  /* 1052d5d9 LEA ECX,dword ptr [EBP + -0x260] */
    s3_instruction(c, 0x1052d5dfu, 5u, 0xfff0144ce9ull, 0x0ull);
    c->eip = 0x1052d5dfu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d5df JMP 0x1042ea30 */
}
void fn_1052d5e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d5e4u, 6u, 0xfffffd908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd90u);  /* 1052d5e4 LEA ECX,dword ptr [EBP + -0x270] */
    s3_instruction(c, 0x1052d5eau, 5u, 0xfff01441e9ull, 0x0ull);
    c->eip = 0x1052d5eau; recomp_jump(c, 0x1042ea30u); return;  /* 1052d5ea JMP 0x1042ea30 */
}
void fn_1052d5ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d5efu, 6u, 0xfffffd808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd80u);  /* 1052d5ef LEA ECX,dword ptr [EBP + -0x280] */
    s3_instruction(c, 0x1052d5f5u, 5u, 0xfff01436e9ull, 0x0ull);
    c->eip = 0x1052d5f5u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d5f5 JMP 0x1042ea30 */
}
void fn_1052d5fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d5fau, 5u, 0x1057e690a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e690u);  /* 1052d5fa MOV EAX,dword ptr [0x1057e690] */
    s3_instruction(c, 0x1052d5ffu, 3u, 0xefe083ull, 0x0ull);
    {   /* 1052d5ff AND EAX,0xffffffef */
        uint32_t r_ = (c->r[0] & 0xffffffefu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052d602u, 5u, 0x1057e690a3ull, 0x0ull);
    wr32(0x1057e690u, (uint32_t)(c->r[0]));  /* 1052d602 MOV dword ptr [0x1057e690],EAX */
    s3_instruction(c, 0x1052d607u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052d607 RET */
}
void fn_1052d608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d608u, 6u, 0xfffffd588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd58u);  /* 1052d608 LEA ECX,dword ptr [EBP + -0x2a8] */
    s3_instruction(c, 0x1052d60eu, 5u, 0xfff0141de9ull, 0x0ull);
    c->eip = 0x1052d60eu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d60e JMP 0x1042ea30 */
}
void fn_1052d613(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d613u, 6u, 0xfffffd488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd48u);  /* 1052d613 LEA ECX,dword ptr [EBP + -0x2b8] */
    s3_instruction(c, 0x1052d619u, 5u, 0xfff01412e9ull, 0x0ull);
    c->eip = 0x1052d619u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d619 JMP 0x1042ea30 */
}
void fn_1052d61e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d61eu, 6u, 0xfffffd388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd38u);  /* 1052d61e LEA ECX,dword ptr [EBP + -0x2c8] */
    s3_instruction(c, 0x1052d624u, 5u, 0xfff01407e9ull, 0x0ull);
    c->eip = 0x1052d624u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d624 JMP 0x1042ea30 */
}
void fn_1052d629(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d629u, 6u, 0xfffffd288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd28u);  /* 1052d629 LEA ECX,dword ptr [EBP + -0x2d8] */
    s3_instruction(c, 0x1052d62fu, 5u, 0xfff013fce9ull, 0x0ull);
    c->eip = 0x1052d62fu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d62f JMP 0x1042ea30 */
}
void fn_1052d634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d634u, 6u, 0xfffffd188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd18u);  /* 1052d634 LEA ECX,dword ptr [EBP + -0x2e8] */
    s3_instruction(c, 0x1052d63au, 5u, 0xfff013f1e9ull, 0x0ull);
    c->eip = 0x1052d63au; recomp_jump(c, 0x1042ea30u); return;  /* 1052d63a JMP 0x1042ea30 */
}
void fn_1052d63f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d63fu, 6u, 0xfffffd088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd08u);  /* 1052d63f LEA ECX,dword ptr [EBP + -0x2f8] */
    s3_instruction(c, 0x1052d645u, 5u, 0xfff013e6e9ull, 0x0ull);
    c->eip = 0x1052d645u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d645 JMP 0x1042ea30 */
}
void fn_1052d64a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d64au, 5u, 0x1057e690a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e690u);  /* 1052d64a MOV EAX,dword ptr [0x1057e690] */
    s3_instruction(c, 0x1052d64fu, 3u, 0xdfe083ull, 0x0ull);
    {   /* 1052d64f AND EAX,0xffffffdf */
        uint32_t r_ = (c->r[0] & 0xffffffdfu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052d652u, 5u, 0x1057e690a3ull, 0x0ull);
    wr32(0x1057e690u, (uint32_t)(c->r[0]));  /* 1052d652 MOV dword ptr [0x1057e690],EAX */
    s3_instruction(c, 0x1052d657u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052d657 RET */
}
void fn_1052d658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d658u, 6u, 0xfffffce08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffce0u);  /* 1052d658 LEA ECX,dword ptr [EBP + -0x320] */
    s3_instruction(c, 0x1052d65eu, 5u, 0xfff013cde9ull, 0x0ull);
    c->eip = 0x1052d65eu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d65e JMP 0x1042ea30 */
}
void fn_1052d663(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d663u, 6u, 0xfffffcd08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcd0u);  /* 1052d663 LEA ECX,dword ptr [EBP + -0x330] */
    s3_instruction(c, 0x1052d669u, 5u, 0xfff013c2e9ull, 0x0ull);
    c->eip = 0x1052d669u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d669 JMP 0x1042ea30 */
}
void fn_1052d66e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d66eu, 6u, 0xfffffcc08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcc0u);  /* 1052d66e LEA ECX,dword ptr [EBP + -0x340] */
    s3_instruction(c, 0x1052d674u, 5u, 0xfff013b7e9ull, 0x0ull);
    c->eip = 0x1052d674u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d674 JMP 0x1042ea30 */
}
void fn_1052d679(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d679u, 6u, 0xfffffcb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcb0u);  /* 1052d679 LEA ECX,dword ptr [EBP + -0x350] */
    s3_instruction(c, 0x1052d67fu, 5u, 0xfff013ace9ull, 0x0ull);
    c->eip = 0x1052d67fu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d67f JMP 0x1042ea30 */
}
void fn_1052d684(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d684u, 6u, 0xfffffca08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffca0u);  /* 1052d684 LEA ECX,dword ptr [EBP + -0x360] */
    s3_instruction(c, 0x1052d68au, 5u, 0xfff013a1e9ull, 0x0ull);
    c->eip = 0x1052d68au; recomp_jump(c, 0x1042ea30u); return;  /* 1052d68a JMP 0x1042ea30 */
}
void fn_1052d68f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d68fu, 6u, 0xfffffc908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc90u);  /* 1052d68f LEA ECX,dword ptr [EBP + -0x370] */
    s3_instruction(c, 0x1052d695u, 5u, 0xfff01396e9ull, 0x0ull);
    c->eip = 0x1052d695u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d695 JMP 0x1042ea30 */
}
void fn_1052d69a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d69au, 6u, 0xfffffc808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc80u);  /* 1052d69a LEA ECX,dword ptr [EBP + -0x380] */
    s3_instruction(c, 0x1052d6a0u, 5u, 0xfff0138be9ull, 0x0ull);
    c->eip = 0x1052d6a0u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d6a0 JMP 0x1042ea30 */
}
void fn_1052d6a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d6a5u, 6u, 0xfffffc708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc70u);  /* 1052d6a5 LEA ECX,dword ptr [EBP + -0x390] */
    s3_instruction(c, 0x1052d6abu, 5u, 0xfff01380e9ull, 0x0ull);
    c->eip = 0x1052d6abu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d6ab JMP 0x1042ea30 */
}
void fn_1052d6b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d6b0u, 6u, 0xfffffc608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc60u);  /* 1052d6b0 LEA ECX,dword ptr [EBP + -0x3a0] */
    s3_instruction(c, 0x1052d6b6u, 5u, 0xfff01375e9ull, 0x0ull);
    c->eip = 0x1052d6b6u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d6b6 JMP 0x1042ea30 */
}
void fn_1052d6bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d6bbu, 6u, 0xfffffc508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc50u);  /* 1052d6bb LEA ECX,dword ptr [EBP + -0x3b0] */
    s3_instruction(c, 0x1052d6c1u, 5u, 0xfff0136ae9ull, 0x0ull);
    c->eip = 0x1052d6c1u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d6c1 JMP 0x1042ea30 */
}
void fn_1052d6c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d6c6u, 6u, 0xfffffc408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc40u);  /* 1052d6c6 LEA ECX,dword ptr [EBP + -0x3c0] */
    s3_instruction(c, 0x1052d6ccu, 5u, 0xfff0135fe9ull, 0x0ull);
    c->eip = 0x1052d6ccu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d6cc JMP 0x1042ea30 */
}
void fn_1052d6d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d6d1u, 6u, 0xfffffc308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc30u);  /* 1052d6d1 LEA ECX,dword ptr [EBP + -0x3d0] */
    s3_instruction(c, 0x1052d6d7u, 5u, 0xfff01354e9ull, 0x0ull);
    c->eip = 0x1052d6d7u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d6d7 JMP 0x1042ea30 */
}
void fn_1052d6dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d6dcu, 6u, 0xfffffc208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc20u);  /* 1052d6dc LEA ECX,dword ptr [EBP + -0x3e0] */
    s3_instruction(c, 0x1052d6e2u, 5u, 0xfff01349e9ull, 0x0ull);
    c->eip = 0x1052d6e2u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d6e2 JMP 0x1042ea30 */
}
void fn_1052d6e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d6e7u, 6u, 0xfffffc108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc10u);  /* 1052d6e7 LEA ECX,dword ptr [EBP + -0x3f0] */
    s3_instruction(c, 0x1052d6edu, 5u, 0xfff0133ee9ull, 0x0ull);
    c->eip = 0x1052d6edu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d6ed JMP 0x1042ea30 */
}
void fn_1052d6f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d6f2u, 6u, 0xfffffc008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc00u);  /* 1052d6f2 LEA ECX,dword ptr [EBP + -0x400] */
    s3_instruction(c, 0x1052d6f8u, 5u, 0xfff01333e9ull, 0x0ull);
    c->eip = 0x1052d6f8u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d6f8 JMP 0x1042ea30 */
}
void fn_1052d6fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d6fdu, 6u, 0xfffffbf08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbf0u);  /* 1052d6fd LEA ECX,dword ptr [EBP + -0x410] */
    s3_instruction(c, 0x1052d703u, 5u, 0xfff01328e9ull, 0x0ull);
    c->eip = 0x1052d703u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d703 JMP 0x1042ea30 */
}
void fn_1052d708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d708u, 6u, 0xfffffbe08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbe0u);  /* 1052d708 LEA ECX,dword ptr [EBP + -0x420] */
    s3_instruction(c, 0x1052d70eu, 5u, 0xfff0131de9ull, 0x0ull);
    c->eip = 0x1052d70eu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d70e JMP 0x1042ea30 */
}
void fn_1052d713(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d713u, 6u, 0xfffffbd08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbd0u);  /* 1052d713 LEA ECX,dword ptr [EBP + -0x430] */
    s3_instruction(c, 0x1052d719u, 5u, 0xfff01312e9ull, 0x0ull);
    c->eip = 0x1052d719u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d719 JMP 0x1042ea30 */
}
void fn_1052d71e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d71eu, 5u, 0x1057e690a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e690u);  /* 1052d71e MOV EAX,dword ptr [0x1057e690] */
    s3_instruction(c, 0x1052d723u, 3u, 0xbfe083ull, 0x0ull);
    {   /* 1052d723 AND EAX,0xffffffbf */
        uint32_t r_ = (c->r[0] & 0xffffffbfu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052d726u, 5u, 0x1057e690a3ull, 0x0ull);
    wr32(0x1057e690u, (uint32_t)(c->r[0]));  /* 1052d726 MOV dword ptr [0x1057e690],EAX */
    s3_instruction(c, 0x1052d72bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052d72b RET */
}
void fn_1052d72c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d72cu, 6u, 0xfffffba88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffba8u);  /* 1052d72c LEA ECX,dword ptr [EBP + -0x458] */
    s3_instruction(c, 0x1052d732u, 5u, 0xfff012f9e9ull, 0x0ull);
    c->eip = 0x1052d732u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d732 JMP 0x1042ea30 */
}
void fn_1052d737(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d737u, 6u, 0xfffffb988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb98u);  /* 1052d737 LEA ECX,dword ptr [EBP + -0x468] */
    s3_instruction(c, 0x1052d73du, 5u, 0xfff012eee9ull, 0x0ull);
    c->eip = 0x1052d73du; recomp_jump(c, 0x1042ea30u); return;  /* 1052d73d JMP 0x1042ea30 */
}
void fn_1052d742(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d742u, 6u, 0xfffffb888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb88u);  /* 1052d742 LEA ECX,dword ptr [EBP + -0x478] */
    s3_instruction(c, 0x1052d748u, 5u, 0xfff012e3e9ull, 0x0ull);
    c->eip = 0x1052d748u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d748 JMP 0x1042ea30 */
}
void fn_1052d74d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d74du, 6u, 0xfffffb788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb78u);  /* 1052d74d LEA ECX,dword ptr [EBP + -0x488] */
    s3_instruction(c, 0x1052d753u, 5u, 0xfff012d8e9ull, 0x0ull);
    c->eip = 0x1052d753u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d753 JMP 0x1042ea30 */
}
void fn_1052d758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d758u, 6u, 0xfffffb688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb68u);  /* 1052d758 LEA ECX,dword ptr [EBP + -0x498] */
    s3_instruction(c, 0x1052d75eu, 5u, 0xfff012cde9ull, 0x0ull);
    c->eip = 0x1052d75eu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d75e JMP 0x1042ea30 */
}
void fn_1052d763(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d763u, 6u, 0xfffffb588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb58u);  /* 1052d763 LEA ECX,dword ptr [EBP + -0x4a8] */
    s3_instruction(c, 0x1052d769u, 5u, 0xfff012c2e9ull, 0x0ull);
    c->eip = 0x1052d769u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d769 JMP 0x1042ea30 */
}
void fn_1052d76e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d76eu, 6u, 0xfffffb488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb48u);  /* 1052d76e LEA ECX,dword ptr [EBP + -0x4b8] */
    s3_instruction(c, 0x1052d774u, 5u, 0xfff012b7e9ull, 0x0ull);
    c->eip = 0x1052d774u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d774 JMP 0x1042ea30 */
}
void fn_1052d779(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d779u, 6u, 0xfffffb388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb38u);  /* 1052d779 LEA ECX,dword ptr [EBP + -0x4c8] */
    s3_instruction(c, 0x1052d77fu, 5u, 0xfff012ace9ull, 0x0ull);
    c->eip = 0x1052d77fu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d77f JMP 0x1042ea30 */
}
void fn_1052d784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d784u, 6u, 0xfffffb288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb28u);  /* 1052d784 LEA ECX,dword ptr [EBP + -0x4d8] */
    s3_instruction(c, 0x1052d78au, 5u, 0xfff012a1e9ull, 0x0ull);
    c->eip = 0x1052d78au; recomp_jump(c, 0x1042ea30u); return;  /* 1052d78a JMP 0x1042ea30 */
}
void fn_1052d78f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d78fu, 6u, 0xfffffb188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb18u);  /* 1052d78f LEA ECX,dword ptr [EBP + -0x4e8] */
    s3_instruction(c, 0x1052d795u, 5u, 0xfff01296e9ull, 0x0ull);
    c->eip = 0x1052d795u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d795 JMP 0x1042ea30 */
}
void fn_1052d79a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d79au, 6u, 0xfffffb088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb08u);  /* 1052d79a LEA ECX,dword ptr [EBP + -0x4f8] */
    s3_instruction(c, 0x1052d7a0u, 5u, 0xfff0128be9ull, 0x0ull);
    c->eip = 0x1052d7a0u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d7a0 JMP 0x1042ea30 */
}
void fn_1052d7a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d7a5u, 6u, 0xfffffaf88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffaf8u);  /* 1052d7a5 LEA ECX,dword ptr [EBP + -0x508] */
    s3_instruction(c, 0x1052d7abu, 5u, 0xfff01280e9ull, 0x0ull);
    c->eip = 0x1052d7abu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d7ab JMP 0x1042ea30 */
}
void fn_1052d7b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d7b0u, 6u, 0xfffffae88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffae8u);  /* 1052d7b0 LEA ECX,dword ptr [EBP + -0x518] */
    s3_instruction(c, 0x1052d7b6u, 5u, 0xfff01275e9ull, 0x0ull);
    c->eip = 0x1052d7b6u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d7b6 JMP 0x1042ea30 */
}
void fn_1052d7bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d7bbu, 6u, 0xfffffad88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffad8u);  /* 1052d7bb LEA ECX,dword ptr [EBP + -0x528] */
    s3_instruction(c, 0x1052d7c1u, 5u, 0xfff0126ae9ull, 0x0ull);
    c->eip = 0x1052d7c1u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d7c1 JMP 0x1042ea30 */
}
void fn_1052d7c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d7c6u, 6u, 0xfffffac88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffac8u);  /* 1052d7c6 LEA ECX,dword ptr [EBP + -0x538] */
    s3_instruction(c, 0x1052d7ccu, 5u, 0xfff0125fe9ull, 0x0ull);
    c->eip = 0x1052d7ccu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d7cc JMP 0x1042ea30 */
}
void fn_1052d7d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d7d1u, 6u, 0xfffffab88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffab8u);  /* 1052d7d1 LEA ECX,dword ptr [EBP + -0x548] */
    s3_instruction(c, 0x1052d7d7u, 5u, 0xfff01254e9ull, 0x0ull);
    c->eip = 0x1052d7d7u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d7d7 JMP 0x1042ea30 */
}
void fn_1052d7dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d7dcu, 6u, 0xfffffaa88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffaa8u);  /* 1052d7dc LEA ECX,dword ptr [EBP + -0x558] */
    s3_instruction(c, 0x1052d7e2u, 5u, 0xfff01249e9ull, 0x0ull);
    c->eip = 0x1052d7e2u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d7e2 JMP 0x1042ea30 */
}
void fn_1052d7e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d7e7u, 6u, 0xfffffa988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa98u);  /* 1052d7e7 LEA ECX,dword ptr [EBP + -0x568] */
    s3_instruction(c, 0x1052d7edu, 5u, 0xfff0123ee9ull, 0x0ull);
    c->eip = 0x1052d7edu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d7ed JMP 0x1042ea30 */
}
void fn_1052d7f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d7f2u, 5u, 0x1057e690a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e690u);  /* 1052d7f2 MOV EAX,dword ptr [0x1057e690] */
    s3_instruction(c, 0x1052d7f7u, 5u, 0xffffff7f25ull, 0x0ull);
    {   /* 1052d7f7 AND EAX,0xffffff7f */
        uint32_t r_ = (c->r[0] & 0xffffff7fu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052d7fcu, 5u, 0x1057e690a3ull, 0x0ull);
    wr32(0x1057e690u, (uint32_t)(c->r[0]));  /* 1052d7fc MOV dword ptr [0x1057e690],EAX */
    s3_instruction(c, 0x1052d801u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052d801 RET */
}
void fn_1052d802(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d802u, 6u, 0xfffffa708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa70u);  /* 1052d802 LEA ECX,dword ptr [EBP + -0x590] */
    s3_instruction(c, 0x1052d808u, 5u, 0xfff01223e9ull, 0x0ull);
    c->eip = 0x1052d808u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d808 JMP 0x1042ea30 */
}
void fn_1052d80d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d80du, 6u, 0xfffffa608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa60u);  /* 1052d80d LEA ECX,dword ptr [EBP + -0x5a0] */
    s3_instruction(c, 0x1052d813u, 5u, 0xfff01218e9ull, 0x0ull);
    c->eip = 0x1052d813u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d813 JMP 0x1042ea30 */
}
void fn_1052d818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d818u, 6u, 0xfffffa508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa50u);  /* 1052d818 LEA ECX,dword ptr [EBP + -0x5b0] */
    s3_instruction(c, 0x1052d81eu, 5u, 0xfff0120de9ull, 0x0ull);
    c->eip = 0x1052d81eu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d81e JMP 0x1042ea30 */
}
void fn_1052d823(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d823u, 6u, 0xfffffa408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa40u);  /* 1052d823 LEA ECX,dword ptr [EBP + -0x5c0] */
    s3_instruction(c, 0x1052d829u, 5u, 0xfff01202e9ull, 0x0ull);
    c->eip = 0x1052d829u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d829 JMP 0x1042ea30 */
}
void fn_1052d82e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d82eu, 6u, 0xfffffa308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa30u);  /* 1052d82e LEA ECX,dword ptr [EBP + -0x5d0] */
    s3_instruction(c, 0x1052d834u, 5u, 0xfff011f7e9ull, 0x0ull);
    c->eip = 0x1052d834u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d834 JMP 0x1042ea30 */
}
void fn_1052d839(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d839u, 6u, 0xfffffa208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa20u);  /* 1052d839 LEA ECX,dword ptr [EBP + -0x5e0] */
    s3_instruction(c, 0x1052d83fu, 5u, 0xfff011ece9ull, 0x0ull);
    c->eip = 0x1052d83fu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d83f JMP 0x1042ea30 */
}
void fn_1052d844(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d844u, 6u, 0xfffffa108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa10u);  /* 1052d844 LEA ECX,dword ptr [EBP + -0x5f0] */
    s3_instruction(c, 0x1052d84au, 5u, 0xfff011e1e9ull, 0x0ull);
    c->eip = 0x1052d84au; recomp_jump(c, 0x1042ea30u); return;  /* 1052d84a JMP 0x1042ea30 */
}
void fn_1052d84f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d84fu, 6u, 0xfffffa008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa00u);  /* 1052d84f LEA ECX,dword ptr [EBP + -0x600] */
    s3_instruction(c, 0x1052d855u, 5u, 0xfff011d6e9ull, 0x0ull);
    c->eip = 0x1052d855u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d855 JMP 0x1042ea30 */
}
void fn_1052d85a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d85au, 6u, 0xfffff9f08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9f0u);  /* 1052d85a LEA ECX,dword ptr [EBP + -0x610] */
    s3_instruction(c, 0x1052d860u, 5u, 0xfff011cbe9ull, 0x0ull);
    c->eip = 0x1052d860u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d860 JMP 0x1042ea30 */
}
void fn_1052d865(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d865u, 6u, 0xfffff9e08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9e0u);  /* 1052d865 LEA ECX,dword ptr [EBP + -0x620] */
    s3_instruction(c, 0x1052d86bu, 5u, 0xfff011c0e9ull, 0x0ull);
    c->eip = 0x1052d86bu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d86b JMP 0x1042ea30 */
}
void fn_1052d870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d870u, 5u, 0x1057e690a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e690u);  /* 1052d870 MOV EAX,dword ptr [0x1057e690] */
    s3_instruction(c, 0x1052d875u, 5u, 0xfffffeff25ull, 0x0ull);
    {   /* 1052d875 AND EAX,0xfffffeff */
        uint32_t r_ = (c->r[0] & 0xfffffeffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052d87au, 5u, 0x1057e690a3ull, 0x0ull);
    wr32(0x1057e690u, (uint32_t)(c->r[0]));  /* 1052d87a MOV dword ptr [0x1057e690],EAX */
    s3_instruction(c, 0x1052d87fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052d87f RET */
}
void fn_1052d880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d880u, 6u, 0xfffff9b88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9b8u);  /* 1052d880 LEA ECX,dword ptr [EBP + -0x648] */
    s3_instruction(c, 0x1052d886u, 5u, 0xfff011a5e9ull, 0x0ull);
    c->eip = 0x1052d886u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d886 JMP 0x1042ea30 */
}
void fn_1052d88b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d88bu, 6u, 0xfffff9a88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9a8u);  /* 1052d88b LEA ECX,dword ptr [EBP + -0x658] */
    s3_instruction(c, 0x1052d891u, 5u, 0xfff0119ae9ull, 0x0ull);
    c->eip = 0x1052d891u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d891 JMP 0x1042ea30 */
}
void fn_1052d896(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d896u, 6u, 0xfffff9988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff998u);  /* 1052d896 LEA ECX,dword ptr [EBP + -0x668] */
    s3_instruction(c, 0x1052d89cu, 5u, 0xfff0118fe9ull, 0x0ull);
    c->eip = 0x1052d89cu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d89c JMP 0x1042ea30 */
}
void fn_1052d8a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d8a1u, 6u, 0xfffff9888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff988u);  /* 1052d8a1 LEA ECX,dword ptr [EBP + -0x678] */
    s3_instruction(c, 0x1052d8a7u, 5u, 0xfff01184e9ull, 0x0ull);
    c->eip = 0x1052d8a7u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d8a7 JMP 0x1042ea30 */
}
void fn_1052d8ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d8acu, 6u, 0xfffff9788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff978u);  /* 1052d8ac LEA ECX,dword ptr [EBP + -0x688] */
    s3_instruction(c, 0x1052d8b2u, 5u, 0xfff01179e9ull, 0x0ull);
    c->eip = 0x1052d8b2u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d8b2 JMP 0x1042ea30 */
}
void fn_1052d8b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d8b7u, 6u, 0xfffff9688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff968u);  /* 1052d8b7 LEA ECX,dword ptr [EBP + -0x698] */
    s3_instruction(c, 0x1052d8bdu, 5u, 0xfff0116ee9ull, 0x0ull);
    c->eip = 0x1052d8bdu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d8bd JMP 0x1042ea30 */
}
void fn_1052d8c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d8c2u, 6u, 0xfffff9588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff958u);  /* 1052d8c2 LEA ECX,dword ptr [EBP + -0x6a8] */
    s3_instruction(c, 0x1052d8c8u, 5u, 0xfff01163e9ull, 0x0ull);
    c->eip = 0x1052d8c8u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d8c8 JMP 0x1042ea30 */
}
void fn_1052d8cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d8cdu, 6u, 0xfffff9488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff948u);  /* 1052d8cd LEA ECX,dword ptr [EBP + -0x6b8] */
    s3_instruction(c, 0x1052d8d3u, 5u, 0xfff01158e9ull, 0x0ull);
    c->eip = 0x1052d8d3u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d8d3 JMP 0x1042ea30 */
}
void fn_1052d8d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d8d8u, 6u, 0xfffff9388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff938u);  /* 1052d8d8 LEA ECX,dword ptr [EBP + -0x6c8] */
    s3_instruction(c, 0x1052d8deu, 5u, 0xfff0114de9ull, 0x0ull);
    c->eip = 0x1052d8deu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d8de JMP 0x1042ea30 */
}
void fn_1052d8e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d8e3u, 6u, 0xfffff9288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff928u);  /* 1052d8e3 LEA ECX,dword ptr [EBP + -0x6d8] */
    s3_instruction(c, 0x1052d8e9u, 5u, 0xfff01142e9ull, 0x0ull);
    c->eip = 0x1052d8e9u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d8e9 JMP 0x1042ea30 */
}
void fn_1052d8ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d8eeu, 5u, 0x1057e690a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e690u);  /* 1052d8ee MOV EAX,dword ptr [0x1057e690] */
    s3_instruction(c, 0x1052d8f3u, 5u, 0xfffffdff25ull, 0x0ull);
    {   /* 1052d8f3 AND EAX,0xfffffdff */
        uint32_t r_ = (c->r[0] & 0xfffffdffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052d8f8u, 5u, 0x1057e690a3ull, 0x0ull);
    wr32(0x1057e690u, (uint32_t)(c->r[0]));  /* 1052d8f8 MOV dword ptr [0x1057e690],EAX */
    s3_instruction(c, 0x1052d8fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052d8fd RET */
}
void fn_1052d8fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d8feu, 6u, 0xfffff9008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff900u);  /* 1052d8fe LEA ECX,dword ptr [EBP + -0x700] */
    s3_instruction(c, 0x1052d904u, 5u, 0xfff01127e9ull, 0x0ull);
    c->eip = 0x1052d904u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d904 JMP 0x1042ea30 */
}
void fn_1052d909(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d909u, 6u, 0xfffff8f08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff8f0u);  /* 1052d909 LEA ECX,dword ptr [EBP + -0x710] */
    s3_instruction(c, 0x1052d90fu, 5u, 0xfff0111ce9ull, 0x0ull);
    c->eip = 0x1052d90fu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d90f JMP 0x1042ea30 */
}
void fn_1052d914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d914u, 6u, 0xfffff8e08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff8e0u);  /* 1052d914 LEA ECX,dword ptr [EBP + -0x720] */
    s3_instruction(c, 0x1052d91au, 5u, 0xfff01111e9ull, 0x0ull);
    c->eip = 0x1052d91au; recomp_jump(c, 0x1042ea30u); return;  /* 1052d91a JMP 0x1042ea30 */
}
void fn_1052d91f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d91fu, 6u, 0xfffff8d08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff8d0u);  /* 1052d91f LEA ECX,dword ptr [EBP + -0x730] */
    s3_instruction(c, 0x1052d925u, 5u, 0xfff01106e9ull, 0x0ull);
    c->eip = 0x1052d925u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d925 JMP 0x1042ea30 */
}
void fn_1052d92a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d92au, 6u, 0xfffff8c08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff8c0u);  /* 1052d92a LEA ECX,dword ptr [EBP + -0x740] */
    s3_instruction(c, 0x1052d930u, 5u, 0xfff010fbe9ull, 0x0ull);
    c->eip = 0x1052d930u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d930 JMP 0x1042ea30 */
}
void fn_1052d935(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d935u, 6u, 0xfffff8b08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff8b0u);  /* 1052d935 LEA ECX,dword ptr [EBP + -0x750] */
    s3_instruction(c, 0x1052d93bu, 5u, 0xfff010f0e9ull, 0x0ull);
    c->eip = 0x1052d93bu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d93b JMP 0x1042ea30 */
}
void fn_1052d940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d940u, 6u, 0xfffff8a08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff8a0u);  /* 1052d940 LEA ECX,dword ptr [EBP + -0x760] */
    s3_instruction(c, 0x1052d946u, 5u, 0xfff010e5e9ull, 0x0ull);
    c->eip = 0x1052d946u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d946 JMP 0x1042ea30 */
}
void fn_1052d94b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d94bu, 6u, 0xfffff8908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff890u);  /* 1052d94b LEA ECX,dword ptr [EBP + -0x770] */
    s3_instruction(c, 0x1052d951u, 5u, 0xfff010dae9ull, 0x0ull);
    c->eip = 0x1052d951u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d951 JMP 0x1042ea30 */
}
void fn_1052d956(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d956u, 5u, 0x1057e690a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e690u);  /* 1052d956 MOV EAX,dword ptr [0x1057e690] */
    s3_instruction(c, 0x1052d95bu, 5u, 0xfffffbff25ull, 0x0ull);
    {   /* 1052d95b AND EAX,0xfffffbff */
        uint32_t r_ = (c->r[0] & 0xfffffbffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052d960u, 5u, 0x1057e690a3ull, 0x0ull);
    wr32(0x1057e690u, (uint32_t)(c->r[0]));  /* 1052d960 MOV dword ptr [0x1057e690],EAX */
    s3_instruction(c, 0x1052d965u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052d965 RET */
}
void fn_1052d966(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d966u, 6u, 0xfffff8688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff868u);  /* 1052d966 LEA ECX,dword ptr [EBP + -0x798] */
    s3_instruction(c, 0x1052d96cu, 5u, 0xfff010bfe9ull, 0x0ull);
    c->eip = 0x1052d96cu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d96c JMP 0x1042ea30 */
}
void fn_1052d971(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d971u, 6u, 0xfffff8588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff858u);  /* 1052d971 LEA ECX,dword ptr [EBP + -0x7a8] */
    s3_instruction(c, 0x1052d977u, 5u, 0xfff010b4e9ull, 0x0ull);
    c->eip = 0x1052d977u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d977 JMP 0x1042ea30 */
}
void fn_1052d97c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d97cu, 5u, 0x1057e690a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e690u);  /* 1052d97c MOV EAX,dword ptr [0x1057e690] */
    s3_instruction(c, 0x1052d981u, 5u, 0xfffff7ff25ull, 0x0ull);
    {   /* 1052d981 AND EAX,0xfffff7ff */
        uint32_t r_ = (c->r[0] & 0xfffff7ffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052d986u, 5u, 0x1057e690a3ull, 0x0ull);
    wr32(0x1057e690u, (uint32_t)(c->r[0]));  /* 1052d986 MOV dword ptr [0x1057e690],EAX */
    s3_instruction(c, 0x1052d98bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052d98b RET */
}
void fn_1052d98c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d98cu, 6u, 0xfffff8308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff830u);  /* 1052d98c LEA ECX,dword ptr [EBP + -0x7d0] */
    s3_instruction(c, 0x1052d992u, 5u, 0xfff01099e9ull, 0x0ull);
    c->eip = 0x1052d992u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d992 JMP 0x1042ea30 */
}
void fn_1052d997(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d997u, 6u, 0xfffff8208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff820u);  /* 1052d997 LEA ECX,dword ptr [EBP + -0x7e0] */
    s3_instruction(c, 0x1052d99du, 5u, 0xfff0108ee9ull, 0x0ull);
    c->eip = 0x1052d99du; recomp_jump(c, 0x1042ea30u); return;  /* 1052d99d JMP 0x1042ea30 */
}
void fn_1052d9a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d9a2u, 6u, 0xfffff8108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff810u);  /* 1052d9a2 LEA ECX,dword ptr [EBP + -0x7f0] */
    s3_instruction(c, 0x1052d9a8u, 5u, 0xfff01083e9ull, 0x0ull);
    c->eip = 0x1052d9a8u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d9a8 JMP 0x1042ea30 */
}
void fn_1052d9ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d9adu, 6u, 0xfffff8008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff800u);  /* 1052d9ad LEA ECX,dword ptr [EBP + -0x800] */
    s3_instruction(c, 0x1052d9b3u, 5u, 0xfff01078e9ull, 0x0ull);
    c->eip = 0x1052d9b3u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d9b3 JMP 0x1042ea30 */
}
void fn_1052d9b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d9b8u, 6u, 0xfffff7f08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7f0u);  /* 1052d9b8 LEA ECX,dword ptr [EBP + -0x810] */
    s3_instruction(c, 0x1052d9beu, 5u, 0xfff0106de9ull, 0x0ull);
    c->eip = 0x1052d9beu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d9be JMP 0x1042ea30 */
}
void fn_1052d9c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d9c3u, 6u, 0xfffff7e08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7e0u);  /* 1052d9c3 LEA ECX,dword ptr [EBP + -0x820] */
    s3_instruction(c, 0x1052d9c9u, 5u, 0xfff01062e9ull, 0x0ull);
    c->eip = 0x1052d9c9u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d9c9 JMP 0x1042ea30 */
}
void fn_1052d9ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d9ceu, 6u, 0xfffff7d08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7d0u);  /* 1052d9ce LEA ECX,dword ptr [EBP + -0x830] */
    s3_instruction(c, 0x1052d9d4u, 5u, 0xfff01057e9ull, 0x0ull);
    c->eip = 0x1052d9d4u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d9d4 JMP 0x1042ea30 */
}
void fn_1052d9d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d9d9u, 6u, 0xfffff7c08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7c0u);  /* 1052d9d9 LEA ECX,dword ptr [EBP + -0x840] */
    s3_instruction(c, 0x1052d9dfu, 5u, 0xfff0104ce9ull, 0x0ull);
    c->eip = 0x1052d9dfu; recomp_jump(c, 0x1042ea30u); return;  /* 1052d9df JMP 0x1042ea30 */
}
void fn_1052d9e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d9e4u, 6u, 0xfffff7b08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7b0u);  /* 1052d9e4 LEA ECX,dword ptr [EBP + -0x850] */
    s3_instruction(c, 0x1052d9eau, 5u, 0xfff01041e9ull, 0x0ull);
    c->eip = 0x1052d9eau; recomp_jump(c, 0x1042ea30u); return;  /* 1052d9ea JMP 0x1042ea30 */
}
void fn_1052d9ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d9efu, 6u, 0xfffff7a08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7a0u);  /* 1052d9ef LEA ECX,dword ptr [EBP + -0x860] */
    s3_instruction(c, 0x1052d9f5u, 5u, 0xfff01036e9ull, 0x0ull);
    c->eip = 0x1052d9f5u; recomp_jump(c, 0x1042ea30u); return;  /* 1052d9f5 JMP 0x1042ea30 */
}
void fn_1052d9fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052d9fau, 6u, 0xfffff7908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff790u);  /* 1052d9fa LEA ECX,dword ptr [EBP + -0x870] */
    s3_instruction(c, 0x1052da00u, 5u, 0xfff0102be9ull, 0x0ull);
    c->eip = 0x1052da00u; recomp_jump(c, 0x1042ea30u); return;  /* 1052da00 JMP 0x1042ea30 */
}
void fn_1052da05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052da05u, 6u, 0xfffff7808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff780u);  /* 1052da05 LEA ECX,dword ptr [EBP + -0x880] */
    s3_instruction(c, 0x1052da0bu, 5u, 0xfff01020e9ull, 0x0ull);
    c->eip = 0x1052da0bu; recomp_jump(c, 0x1042ea30u); return;  /* 1052da0b JMP 0x1042ea30 */
}
void fn_1052da10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052da10u, 6u, 0xfffff7708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff770u);  /* 1052da10 LEA ECX,dword ptr [EBP + -0x890] */
    s3_instruction(c, 0x1052da16u, 5u, 0xfff01015e9ull, 0x0ull);
    c->eip = 0x1052da16u; recomp_jump(c, 0x1042ea30u); return;  /* 1052da16 JMP 0x1042ea30 */
}
void fn_1052da1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052da1bu, 6u, 0xfffff7608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff760u);  /* 1052da1b LEA ECX,dword ptr [EBP + -0x8a0] */
    s3_instruction(c, 0x1052da21u, 5u, 0xfff0100ae9ull, 0x0ull);
    c->eip = 0x1052da21u; recomp_jump(c, 0x1042ea30u); return;  /* 1052da21 JMP 0x1042ea30 */
}
void fn_1052da26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052da26u, 6u, 0xfffff7508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff750u);  /* 1052da26 LEA ECX,dword ptr [EBP + -0x8b0] */
    s3_instruction(c, 0x1052da2cu, 5u, 0xfff00fffe9ull, 0x0ull);
    c->eip = 0x1052da2cu; recomp_jump(c, 0x1042ea30u); return;  /* 1052da2c JMP 0x1042ea30 */
}
void fn_1052da31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052da31u, 6u, 0xfffff7408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff740u);  /* 1052da31 LEA ECX,dword ptr [EBP + -0x8c0] */
    s3_instruction(c, 0x1052da37u, 5u, 0xfff00ff4e9ull, 0x0ull);
    c->eip = 0x1052da37u; recomp_jump(c, 0x1042ea30u); return;  /* 1052da37 JMP 0x1042ea30 */
}
void fn_1052da3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052da3cu, 6u, 0xfffff7308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff730u);  /* 1052da3c LEA ECX,dword ptr [EBP + -0x8d0] */
    s3_instruction(c, 0x1052da42u, 5u, 0xfff00fe9e9ull, 0x0ull);
    c->eip = 0x1052da42u; recomp_jump(c, 0x1042ea30u); return;  /* 1052da42 JMP 0x1042ea30 */
}
void fn_1052da47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052da47u, 5u, 0x1057e690a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e690u);  /* 1052da47 MOV EAX,dword ptr [0x1057e690] */
    s3_instruction(c, 0x1052da4cu, 5u, 0xffffefff25ull, 0x0ull);
    {   /* 1052da4c AND EAX,0xffffefff */
        uint32_t r_ = (c->r[0] & 0xffffefffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052da51u, 5u, 0x1057e690a3ull, 0x0ull);
    wr32(0x1057e690u, (uint32_t)(c->r[0]));  /* 1052da51 MOV dword ptr [0x1057e690],EAX */
    s3_instruction(c, 0x1052da56u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052da56 RET */
}
void fn_1052da57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052da57u, 6u, 0xfffff7088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff708u);  /* 1052da57 LEA ECX,dword ptr [EBP + -0x8f8] */
    s3_instruction(c, 0x1052da5du, 5u, 0xfff00fcee9ull, 0x0ull);
    c->eip = 0x1052da5du; recomp_jump(c, 0x1042ea30u); return;  /* 1052da5d JMP 0x1042ea30 */
}
void fn_1052da62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052da62u, 6u, 0xfffff6f88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff6f8u);  /* 1052da62 LEA ECX,dword ptr [EBP + -0x908] */
    s3_instruction(c, 0x1052da68u, 5u, 0xfff00fc3e9ull, 0x0ull);
    c->eip = 0x1052da68u; recomp_jump(c, 0x1042ea30u); return;  /* 1052da68 JMP 0x1042ea30 */
}
void fn_1052da6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052da6du, 6u, 0xfffff6e88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff6e8u);  /* 1052da6d LEA ECX,dword ptr [EBP + -0x918] */
    s3_instruction(c, 0x1052da73u, 5u, 0xfff00fb8e9ull, 0x0ull);
    c->eip = 0x1052da73u; recomp_jump(c, 0x1042ea30u); return;  /* 1052da73 JMP 0x1042ea30 */
}
void fn_1052da78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052da78u, 6u, 0xfffff6d88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff6d8u);  /* 1052da78 LEA ECX,dword ptr [EBP + -0x928] */
    s3_instruction(c, 0x1052da7eu, 5u, 0xfff00fade9ull, 0x0ull);
    c->eip = 0x1052da7eu; recomp_jump(c, 0x1042ea30u); return;  /* 1052da7e JMP 0x1042ea30 */
}
void fn_1052da83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052da83u, 6u, 0xfffff6c88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff6c8u);  /* 1052da83 LEA ECX,dword ptr [EBP + -0x938] */
    s3_instruction(c, 0x1052da89u, 5u, 0xfff00fa2e9ull, 0x0ull);
    c->eip = 0x1052da89u; recomp_jump(c, 0x1042ea30u); return;  /* 1052da89 JMP 0x1042ea30 */
}
void fn_1052da8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052da8eu, 6u, 0xfffff6b88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff6b8u);  /* 1052da8e LEA ECX,dword ptr [EBP + -0x948] */
    s3_instruction(c, 0x1052da94u, 5u, 0xfff00f97e9ull, 0x0ull);
    c->eip = 0x1052da94u; recomp_jump(c, 0x1042ea30u); return;  /* 1052da94 JMP 0x1042ea30 */
}
void fn_1052da99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052da99u, 6u, 0xfffff6a88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff6a8u);  /* 1052da99 LEA ECX,dword ptr [EBP + -0x958] */
    s3_instruction(c, 0x1052da9fu, 5u, 0xfff00f8ce9ull, 0x0ull);
    c->eip = 0x1052da9fu; recomp_jump(c, 0x1042ea30u); return;  /* 1052da9f JMP 0x1042ea30 */
}
void fn_1052daa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052daa4u, 6u, 0xfffff6988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff698u);  /* 1052daa4 LEA ECX,dword ptr [EBP + -0x968] */
    s3_instruction(c, 0x1052daaau, 5u, 0xfff00f81e9ull, 0x0ull);
    c->eip = 0x1052daaau; recomp_jump(c, 0x1042ea30u); return;  /* 1052daaa JMP 0x1042ea30 */
}
void fn_1052daaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052daafu, 6u, 0xfffff6888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff688u);  /* 1052daaf LEA ECX,dword ptr [EBP + -0x978] */
    s3_instruction(c, 0x1052dab5u, 5u, 0xfff00f76e9ull, 0x0ull);
    c->eip = 0x1052dab5u; recomp_jump(c, 0x1042ea30u); return;  /* 1052dab5 JMP 0x1042ea30 */
}
void fn_1052daba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dabau, 6u, 0xfffff6788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff678u);  /* 1052daba LEA ECX,dword ptr [EBP + -0x988] */
    s3_instruction(c, 0x1052dac0u, 5u, 0xfff00f6be9ull, 0x0ull);
    c->eip = 0x1052dac0u; recomp_jump(c, 0x1042ea30u); return;  /* 1052dac0 JMP 0x1042ea30 */
}
void fn_1052dac5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dac5u, 6u, 0xfffff6688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff668u);  /* 1052dac5 LEA ECX,dword ptr [EBP + -0x998] */
    s3_instruction(c, 0x1052dacbu, 5u, 0xfff00f60e9ull, 0x0ull);
    c->eip = 0x1052dacbu; recomp_jump(c, 0x1042ea30u); return;  /* 1052dacb JMP 0x1042ea30 */
}
void fn_1052dad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dad0u, 6u, 0xfffff6588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff658u);  /* 1052dad0 LEA ECX,dword ptr [EBP + -0x9a8] */
    s3_instruction(c, 0x1052dad6u, 5u, 0xfff00f55e9ull, 0x0ull);
    c->eip = 0x1052dad6u; recomp_jump(c, 0x1042ea30u); return;  /* 1052dad6 JMP 0x1042ea30 */
}
void fn_1052dadb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dadbu, 6u, 0xfffff6488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff648u);  /* 1052dadb LEA ECX,dword ptr [EBP + -0x9b8] */
    s3_instruction(c, 0x1052dae1u, 5u, 0xfff00f4ae9ull, 0x0ull);
    c->eip = 0x1052dae1u; recomp_jump(c, 0x1042ea30u); return;  /* 1052dae1 JMP 0x1042ea30 */
}
void fn_1052daf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052daf0u, 5u, 0x1057e6c4a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e6c4u);  /* 1052daf0 MOV EAX,dword ptr [0x1057e6c4] */
    s3_instruction(c, 0x1052daf5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1052daf5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052daf8u, 5u, 0x1057e6c4a3ull, 0x0ull);
    wr32(0x1057e6c4u, (uint32_t)(c->r[0]));  /* 1052daf8 MOV dword ptr [0x1057e6c4],EAX */
    s3_instruction(c, 0x1052dafdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052dafd RET */
}
void fn_1052db10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052db10u, 6u, 0xffffff648d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff64u));  /* 1052db10 MOV ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x1052db16u, 5u, 0xfff066c5e9ull, 0x0ull);
    c->eip = 0x1052db16u; recomp_jump(c, 0x104341e0u); return;  /* 1052db16 JMP 0x104341e0 */
}
void fn_1052db1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052db1bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052db1b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052db1eu, 5u, 0xffed426de9ull, 0x0ull);
    c->eip = 0x1052db1eu; recomp_jump(c, 0x10401d90u); return;  /* 1052db1e JMP 0x10401d90 */
}
void fn_1052db23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052db23u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052db23 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052db26u, 5u, 0xffed4265e9ull, 0x0ull);
    c->eip = 0x1052db26u; recomp_jump(c, 0x10401d90u); return;  /* 1052db26 JMP 0x10401d90 */
}
void fn_1052db2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052db2bu, 5u, 0x1057e738a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e738u);  /* 1052db2b MOV EAX,dword ptr [0x1057e738] */
    s3_instruction(c, 0x1052db30u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1052db30 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052db33u, 5u, 0x1057e738a3ull, 0x0ull);
    wr32(0x1057e738u, (uint32_t)(c->r[0]));  /* 1052db33 MOV dword ptr [0x1057e738],EAX */
    s3_instruction(c, 0x1052db38u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052db38 RET */
}
void fn_1052db39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052db39u, 5u, 0x1057e738a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e738u);  /* 1052db39 MOV EAX,dword ptr [0x1057e738] */
    s3_instruction(c, 0x1052db3eu, 3u, 0xfde083ull, 0x0ull);
    {   /* 1052db3e AND EAX,0xfffffffd */
        uint32_t r_ = (c->r[0] & 0xfffffffdu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052db41u, 5u, 0x1057e738a3ull, 0x0ull);
    wr32(0x1057e738u, (uint32_t)(c->r[0]));  /* 1052db41 MOV dword ptr [0x1057e738],EAX */
    s3_instruction(c, 0x1052db46u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052db46 RET */
}
void fn_1052db47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052db47u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 1052db47 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x1052db4au, 5u, 0xfff00ee1e9ull, 0x0ull);
    c->eip = 0x1052db4au; recomp_jump(c, 0x1042ea30u); return;  /* 1052db4a JMP 0x1042ea30 */
}
void fn_1052db4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052db4fu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 1052db4f LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x1052db52u, 5u, 0xfff00ed9e9ull, 0x0ull);
    c->eip = 0x1052db52u; recomp_jump(c, 0x1042ea30u); return;  /* 1052db52 JMP 0x1042ea30 */
}
void fn_1052db57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052db57u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 1052db57 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x1052db5au, 5u, 0xfff00ed1e9ull, 0x0ull);
    c->eip = 0x1052db5au; recomp_jump(c, 0x1042ea30u); return;  /* 1052db5a JMP 0x1042ea30 */
}
void fn_1052db5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052db5fu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 1052db5f LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x1052db62u, 5u, 0xfff00ec9e9ull, 0x0ull);
    c->eip = 0x1052db62u; recomp_jump(c, 0x1042ea30u); return;  /* 1052db62 JMP 0x1042ea30 */
}
void fn_1052db67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052db67u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 1052db67 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x1052db6au, 5u, 0xfff00ec1e9ull, 0x0ull);
    c->eip = 0x1052db6au; recomp_jump(c, 0x1042ea30u); return;  /* 1052db6a JMP 0x1042ea30 */
}
void fn_1052db80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052db80u, 5u, 0x1057e76ca1ull, 0x0ull);
    c->r[0] = rd32(0x1057e76cu);  /* 1052db80 MOV EAX,dword ptr [0x1057e76c] */
    s3_instruction(c, 0x1052db85u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1052db85 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052db88u, 5u, 0x1057e76ca3ull, 0x0ull);
    wr32(0x1057e76cu, (uint32_t)(c->r[0]));  /* 1052db88 MOV dword ptr [0x1057e76c],EAX */
    s3_instruction(c, 0x1052db8du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052db8d RET */
}
void fn_1052dba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dba0u, 6u, 0xfffffebc8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffebcu));  /* 1052dba0 MOV ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x1052dba6u, 5u, 0xfff06635e9ull, 0x0ull);
    c->eip = 0x1052dba6u; recomp_jump(c, 0x104341e0u); return;  /* 1052dba6 JMP 0x104341e0 */
}
void fn_1052dbab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dbabu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052dbab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052dbaeu, 5u, 0xffed41dde9ull, 0x0ull);
    c->eip = 0x1052dbaeu; recomp_jump(c, 0x10401d90u); return;  /* 1052dbae JMP 0x10401d90 */
}
void fn_1052dbb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dbb3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052dbb3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052dbb6u, 5u, 0xffed41d5e9ull, 0x0ull);
    c->eip = 0x1052dbb6u; recomp_jump(c, 0x10401d90u); return;  /* 1052dbb6 JMP 0x10401d90 */
}
void fn_1052dbbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dbbbu, 5u, 0x1057e818a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e818u);  /* 1052dbbb MOV EAX,dword ptr [0x1057e818] */
    s3_instruction(c, 0x1052dbc0u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1052dbc0 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052dbc3u, 5u, 0x1057e818a3ull, 0x0ull);
    wr32(0x1057e818u, (uint32_t)(c->r[0]));  /* 1052dbc3 MOV dword ptr [0x1057e818],EAX */
    s3_instruction(c, 0x1052dbc8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052dbc8 RET */
}
void fn_1052dbc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dbc9u, 5u, 0x1057e818a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e818u);  /* 1052dbc9 MOV EAX,dword ptr [0x1057e818] */
    s3_instruction(c, 0x1052dbceu, 3u, 0xfde083ull, 0x0ull);
    {   /* 1052dbce AND EAX,0xfffffffd */
        uint32_t r_ = (c->r[0] & 0xfffffffdu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052dbd1u, 5u, 0x1057e818a3ull, 0x0ull);
    wr32(0x1057e818u, (uint32_t)(c->r[0]));  /* 1052dbd1 MOV dword ptr [0x1057e818],EAX */
    s3_instruction(c, 0x1052dbd6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052dbd6 RET */
}
void fn_1052dbd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dbd7u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 1052dbd7 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x1052dbdau, 5u, 0xfff00e51e9ull, 0x0ull);
    c->eip = 0x1052dbdau; recomp_jump(c, 0x1042ea30u); return;  /* 1052dbda JMP 0x1042ea30 */
}
void fn_1052dbdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dbdfu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 1052dbdf LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x1052dbe2u, 5u, 0xfff00e49e9ull, 0x0ull);
    c->eip = 0x1052dbe2u; recomp_jump(c, 0x1042ea30u); return;  /* 1052dbe2 JMP 0x1042ea30 */
}
void fn_1052dbe7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dbe7u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 1052dbe7 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x1052dbeau, 5u, 0xfff00e41e9ull, 0x0ull);
    c->eip = 0x1052dbeau; recomp_jump(c, 0x1042ea30u); return;  /* 1052dbea JMP 0x1042ea30 */
}
void fn_1052dbef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dbefu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 1052dbef LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x1052dbf2u, 5u, 0xfff00e39e9ull, 0x0ull);
    c->eip = 0x1052dbf2u; recomp_jump(c, 0x1042ea30u); return;  /* 1052dbf2 JMP 0x1042ea30 */
}
void fn_1052dbf7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dbf7u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 1052dbf7 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x1052dbfau, 5u, 0xfff00e31e9ull, 0x0ull);
    c->eip = 0x1052dbfau; recomp_jump(c, 0x1042ea30u); return;  /* 1052dbfa JMP 0x1042ea30 */
}
void fn_1052dbff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dbffu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 1052dbff LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x1052dc05u, 5u, 0xfff00e26e9ull, 0x0ull);
    c->eip = 0x1052dc05u; recomp_jump(c, 0x1042ea30u); return;  /* 1052dc05 JMP 0x1042ea30 */
}
void fn_1052dc0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dc0au, 5u, 0x1057e818a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e818u);  /* 1052dc0a MOV EAX,dword ptr [0x1057e818] */
    s3_instruction(c, 0x1052dc0fu, 3u, 0xfbe083ull, 0x0ull);
    {   /* 1052dc0f AND EAX,0xfffffffb */
        uint32_t r_ = (c->r[0] & 0xfffffffbu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052dc12u, 5u, 0x1057e818a3ull, 0x0ull);
    wr32(0x1057e818u, (uint32_t)(c->r[0]));  /* 1052dc12 MOV dword ptr [0x1057e818],EAX */
    s3_instruction(c, 0x1052dc17u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052dc17 RET */
}
void fn_1052dc18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dc18u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 1052dc18 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x1052dc1eu, 5u, 0xfff00e0de9ull, 0x0ull);
    c->eip = 0x1052dc1eu; recomp_jump(c, 0x1042ea30u); return;  /* 1052dc1e JMP 0x1042ea30 */
}
void fn_1052dc23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dc23u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 1052dc23 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x1052dc29u, 5u, 0xfff00e02e9ull, 0x0ull);
    c->eip = 0x1052dc29u; recomp_jump(c, 0x1042ea30u); return;  /* 1052dc29 JMP 0x1042ea30 */
}
void fn_1052dc2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dc2eu, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 1052dc2e LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x1052dc34u, 5u, 0xfff00df7e9ull, 0x0ull);
    c->eip = 0x1052dc34u; recomp_jump(c, 0x1042ea30u); return;  /* 1052dc34 JMP 0x1042ea30 */
}
void fn_1052dc39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dc39u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 1052dc39 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x1052dc3fu, 5u, 0xfff00dece9ull, 0x0ull);
    c->eip = 0x1052dc3fu; recomp_jump(c, 0x1042ea30u); return;  /* 1052dc3f JMP 0x1042ea30 */
}
void fn_1052dc44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dc44u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 1052dc44 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x1052dc4au, 5u, 0xfff00de1e9ull, 0x0ull);
    c->eip = 0x1052dc4au; recomp_jump(c, 0x1042ea30u); return;  /* 1052dc4a JMP 0x1042ea30 */
}
void fn_1052dc4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dc4fu, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 1052dc4f LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x1052dc55u, 5u, 0xfff00dd6e9ull, 0x0ull);
    c->eip = 0x1052dc55u; recomp_jump(c, 0x1042ea30u); return;  /* 1052dc55 JMP 0x1042ea30 */
}
void fn_1052dc5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dc5au, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 1052dc5a LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x1052dc60u, 5u, 0xfff00dcbe9ull, 0x0ull);
    c->eip = 0x1052dc60u; recomp_jump(c, 0x1042ea30u); return;  /* 1052dc60 JMP 0x1042ea30 */
}
void fn_1052dc65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dc65u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 1052dc65 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x1052dc6bu, 5u, 0xfff00dc0e9ull, 0x0ull);
    c->eip = 0x1052dc6bu; recomp_jump(c, 0x1042ea30u); return;  /* 1052dc6b JMP 0x1042ea30 */
}
void fn_1052dc80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dc80u, 5u, 0x1057e84ca1ull, 0x0ull);
    c->r[0] = rd32(0x1057e84cu);  /* 1052dc80 MOV EAX,dword ptr [0x1057e84c] */
    s3_instruction(c, 0x1052dc85u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1052dc85 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052dc88u, 5u, 0x1057e84ca3ull, 0x0ull);
    wr32(0x1057e84cu, (uint32_t)(c->r[0]));  /* 1052dc88 MOV dword ptr [0x1057e84c],EAX */
    s3_instruction(c, 0x1052dc8du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052dc8d RET */
}
void fn_1052dca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dca0u, 6u, 0xffffff7c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff7cu));  /* 1052dca0 MOV ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x1052dca6u, 5u, 0xfff06535e9ull, 0x0ull);
    c->eip = 0x1052dca6u; recomp_jump(c, 0x104341e0u); return;  /* 1052dca6 JMP 0x104341e0 */
}
void fn_1052dcab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dcabu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052dcab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052dcaeu, 5u, 0xffed40dde9ull, 0x0ull);
    c->eip = 0x1052dcaeu; recomp_jump(c, 0x10401d90u); return;  /* 1052dcae JMP 0x10401d90 */
}
void fn_1052dcb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dcb3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052dcb3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052dcb6u, 5u, 0xffed40d5e9ull, 0x0ull);
    c->eip = 0x1052dcb6u; recomp_jump(c, 0x10401d90u); return;  /* 1052dcb6 JMP 0x10401d90 */
}
void fn_1052dcbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dcbbu, 5u, 0x1057e888a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e888u);  /* 1052dcbb MOV EAX,dword ptr [0x1057e888] */
    s3_instruction(c, 0x1052dcc0u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1052dcc0 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052dcc3u, 5u, 0x1057e888a3ull, 0x0ull);
    wr32(0x1057e888u, (uint32_t)(c->r[0]));  /* 1052dcc3 MOV dword ptr [0x1057e888],EAX */
    s3_instruction(c, 0x1052dcc8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052dcc8 RET */
}
void fn_1052dcc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dcc9u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1052dcc9 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1052dcccu, 5u, 0xfff00d5fe9ull, 0x0ull);
    c->eip = 0x1052dcccu; recomp_jump(c, 0x1042ea30u); return;  /* 1052dccc JMP 0x1042ea30 */
}
void fn_1052dcd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dcd1u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 1052dcd1 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1052dcd4u, 5u, 0xfff00d57e9ull, 0x0ull);
    c->eip = 0x1052dcd4u; recomp_jump(c, 0x1042ea30u); return;  /* 1052dcd4 JMP 0x1042ea30 */
}
void fn_1052dcd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dcd9u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 1052dcd9 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x1052dcdcu, 5u, 0xfff00d4fe9ull, 0x0ull);
    c->eip = 0x1052dcdcu; recomp_jump(c, 0x1042ea30u); return;  /* 1052dcdc JMP 0x1042ea30 */
}
void fn_1052dce1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dce1u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 1052dce1 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x1052dce4u, 5u, 0xfff00d47e9ull, 0x0ull);
    c->eip = 0x1052dce4u; recomp_jump(c, 0x1042ea30u); return;  /* 1052dce4 JMP 0x1042ea30 */
}
void fn_1052dce9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dce9u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 1052dce9 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x1052dcecu, 5u, 0xfff00d3fe9ull, 0x0ull);
    c->eip = 0x1052dcecu; recomp_jump(c, 0x1042ea30u); return;  /* 1052dcec JMP 0x1042ea30 */
}
void fn_1052dd00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dd00u, 5u, 0x1057e8bca1ull, 0x0ull);
    c->r[0] = rd32(0x1057e8bcu);  /* 1052dd00 MOV EAX,dword ptr [0x1057e8bc] */
    s3_instruction(c, 0x1052dd05u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1052dd05 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052dd08u, 5u, 0x1057e8bca3ull, 0x0ull);
    wr32(0x1057e8bcu, (uint32_t)(c->r[0]));  /* 1052dd08 MOV dword ptr [0x1057e8bc],EAX */
    s3_instruction(c, 0x1052dd0du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052dd0d RET */
}
void fn_1052dd20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dd20u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052dd20 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052dd23u, 5u, 0xffed4068e9ull, 0x0ull);
    c->eip = 0x1052dd23u; recomp_jump(c, 0x10401d90u); return;  /* 1052dd23 JMP 0x10401d90 */
}
void fn_1052dd28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dd28u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1052dd28 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052dd2bu, 5u, 0xffed4060e9ull, 0x0ull);
    c->eip = 0x1052dd2bu; recomp_jump(c, 0x10401d90u); return;  /* 1052dd2b JMP 0x10401d90 */
}
void fn_1052dd30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dd30u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052dd30 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052dd33u, 5u, 0xffed4058e9ull, 0x0ull);
    c->eip = 0x1052dd33u; recomp_jump(c, 0x10401d90u); return;  /* 1052dd33 JMP 0x10401d90 */
}
void fn_1052dd38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dd38u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1052dd38 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1052dd3bu, 5u, 0xffed4050e9ull, 0x0ull);
    c->eip = 0x1052dd3bu; recomp_jump(c, 0x10401d90u); return;  /* 1052dd3b JMP 0x10401d90 */
}
void fn_1052dd40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dd40u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1052dd40 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1052dd43u, 5u, 0xffed4048e9ull, 0x0ull);
    c->eip = 0x1052dd43u; recomp_jump(c, 0x10401d90u); return;  /* 1052dd43 JMP 0x10401d90 */
}
void fn_1052dd48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dd48u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1052dd48 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1052dd4bu, 5u, 0xffed4040e9ull, 0x0ull);
    c->eip = 0x1052dd4bu; recomp_jump(c, 0x10401d90u); return;  /* 1052dd4b JMP 0x10401d90 */
}
void fn_1052dd50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dd50u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1052dd50 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1052dd53u, 5u, 0xffed4038e9ull, 0x0ull);
    c->eip = 0x1052dd53u; recomp_jump(c, 0x10401d90u); return;  /* 1052dd53 JMP 0x10401d90 */
}
void fn_1052dd58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dd58u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052dd58 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052dd5bu, 5u, 0xffed4030e9ull, 0x0ull);
    c->eip = 0x1052dd5bu; recomp_jump(c, 0x10401d90u); return;  /* 1052dd5b JMP 0x10401d90 */
}
void fn_1052dd60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dd60u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 1052dd60 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1052dd63u, 5u, 0xffed4028e9ull, 0x0ull);
    c->eip = 0x1052dd63u; recomp_jump(c, 0x10401d90u); return;  /* 1052dd63 JMP 0x10401d90 */
}
void fn_1052dd80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dd80u, 5u, 0x1057e8c4a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e8c4u);  /* 1052dd80 MOV EAX,dword ptr [0x1057e8c4] */
    s3_instruction(c, 0x1052dd85u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1052dd85 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052dd88u, 5u, 0x1057e8c4a3ull, 0x0ull);
    wr32(0x1057e8c4u, (uint32_t)(c->r[0]));  /* 1052dd88 MOV dword ptr [0x1057e8c4],EAX */
    s3_instruction(c, 0x1052dd8du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052dd8d RET */
}
void fn_1052dda0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dda0u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052dda0 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052dda3u, 5u, 0xfff07708e9ull, 0x0ull);
    c->eip = 0x1052dda3u; recomp_jump(c, 0x104354b0u); return;  /* 1052dda3 JMP 0x104354b0 */
}
void fn_1052dda8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dda8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052dda8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052ddabu, 5u, 0xfff07610e9ull, 0x0ull);
    c->eip = 0x1052ddabu; recomp_jump(c, 0x104353c0u); return;  /* 1052ddab JMP 0x104353c0 */
}
void fn_1052ddc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ddc0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052ddc0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052ddc3u, 3u, 0xcc183ull, 0x0ull);
    {   /* 1052ddc3 ADD ECX,0xc */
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
    s3_instruction(c, 0x1052ddc6u, 5u, 0xffed3fc5e9ull, 0x0ull);
    c->eip = 0x1052ddc6u; recomp_jump(c, 0x10401d90u); return;  /* 1052ddc6 JMP 0x10401d90 */
}
void fn_1052ddcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ddcbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052ddcb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052ddceu, 3u, 0x10c183ull, 0x0ull);
    {   /* 1052ddce ADD ECX,0x10 */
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
    s3_instruction(c, 0x1052ddd1u, 5u, 0xffed3fbae9ull, 0x0ull);
    c->eip = 0x1052ddd1u; recomp_jump(c, 0x10401d90u); return;  /* 1052ddd1 JMP 0x10401d90 */
}
void fn_1052ddd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ddd6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052ddd6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052ddd9u, 3u, 0x14c183ull, 0x0ull);
    {   /* 1052ddd9 ADD ECX,0x14 */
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
    s3_instruction(c, 0x1052dddcu, 5u, 0xffed3fafe9ull, 0x0ull);
    c->eip = 0x1052dddcu; recomp_jump(c, 0x10401d90u); return;  /* 1052dddc JMP 0x10401d90 */
}
void fn_1052ddf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ddf0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052ddf0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052ddf3u, 3u, 0xcc183ull, 0x0ull);
    {   /* 1052ddf3 ADD ECX,0xc */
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
    s3_instruction(c, 0x1052ddf6u, 5u, 0xffed3f95e9ull, 0x0ull);
    c->eip = 0x1052ddf6u; recomp_jump(c, 0x10401d90u); return;  /* 1052ddf6 JMP 0x10401d90 */
}
void fn_1052ddfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ddfbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052ddfb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052ddfeu, 3u, 0x10c183ull, 0x0ull);
    {   /* 1052ddfe ADD ECX,0x10 */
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
    s3_instruction(c, 0x1052de01u, 5u, 0xffed3f8ae9ull, 0x0ull);
    c->eip = 0x1052de01u; recomp_jump(c, 0x10401d90u); return;  /* 1052de01 JMP 0x10401d90 */
}
void fn_1052de06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052de06u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052de06 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052de09u, 3u, 0x14c183ull, 0x0ull);
    {   /* 1052de09 ADD ECX,0x14 */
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
    s3_instruction(c, 0x1052de0cu, 5u, 0xffed3f7fe9ull, 0x0ull);
    c->eip = 0x1052de0cu; recomp_jump(c, 0x10401d90u); return;  /* 1052de0c JMP 0x10401d90 */
}
void fn_1052de20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052de20u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 1052de20 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x1052de23u, 5u, 0xffed3f68e9ull, 0x0ull);
    c->eip = 0x1052de23u; recomp_jump(c, 0x10401d90u); return;  /* 1052de23 JMP 0x10401d90 */
}
void fn_1052de28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052de28u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 1052de28 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x1052de2bu, 5u, 0xffed3f60e9ull, 0x0ull);
    c->eip = 0x1052de2bu; recomp_jump(c, 0x10401d90u); return;  /* 1052de2b JMP 0x10401d90 */
}
void fn_1052de30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052de30u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 1052de30 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1052de33u, 5u, 0xffed3f58e9ull, 0x0ull);
    c->eip = 0x1052de33u; recomp_jump(c, 0x10401d90u); return;  /* 1052de33 JMP 0x10401d90 */
}
void fn_1052de50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052de50u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052de50 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052de53u, 5u, 0xffed3f38e9ull, 0x0ull);
    c->eip = 0x1052de53u; recomp_jump(c, 0x10401d90u); return;  /* 1052de53 JMP 0x10401d90 */
}
void fn_1052de70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052de70u, 5u, 0x1057e8cca1ull, 0x0ull);
    c->r[0] = rd32(0x1057e8ccu);  /* 1052de70 MOV EAX,dword ptr [0x1057e8cc] */
    s3_instruction(c, 0x1052de75u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1052de75 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052de78u, 5u, 0x1057e8cca3ull, 0x0ull);
    wr32(0x1057e8ccu, (uint32_t)(c->r[0]));  /* 1052de78 MOV dword ptr [0x1057e8cc],EAX */
    s3_instruction(c, 0x1052de7du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052de7d RET */
}
void fn_1052de90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052de90u, 6u, 0xffffff488d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff48u));  /* 1052de90 MOV ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x1052de96u, 5u, 0xfff08d45e9ull, 0x0ull);
    c->eip = 0x1052de96u; recomp_jump(c, 0x10436be0u); return;  /* 1052de96 JMP 0x10436be0 */
}
void fn_1052de9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052de9bu, 6u, 0xffffff488d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff48u));  /* 1052de9b MOV ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x1052dea1u, 3u, 0xcc183ull, 0x0ull);
    {   /* 1052dea1 ADD ECX,0xc */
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
    s3_instruction(c, 0x1052dea4u, 5u, 0xfff071e7e9ull, 0x0ull);
    c->eip = 0x1052dea4u; recomp_jump(c, 0x10435090u); return;  /* 1052dea4 JMP 0x10435090 */
}
void fn_1052dec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dec0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052dec0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052dec3u, 5u, 0xfff08d18e9ull, 0x0ull);
    c->eip = 0x1052dec3u; recomp_jump(c, 0x10436be0u); return;  /* 1052dec3 JMP 0x10436be0 */
}
void fn_1052dee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dee0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052dee0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052dee3u, 5u, 0xffed4618e9ull, 0x0ull);
    c->eip = 0x1052dee3u; recomp_jump(c, 0x10402500u); return;  /* 1052dee3 JMP 0x10402500 */
}
void fn_1052df00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052df00u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052df00 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052df03u, 5u, 0xffed3e88e9ull, 0x0ull);
    c->eip = 0x1052df03u; recomp_jump(c, 0x10401d90u); return;  /* 1052df03 JMP 0x10401d90 */
}
void fn_1052df20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052df20u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1052df20 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052df23u, 5u, 0xfff07c98e9ull, 0x0ull);
    c->eip = 0x1052df23u; recomp_jump(c, 0x10435bc0u); return;  /* 1052df23 JMP 0x10435bc0 */
}
void fn_1052df40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052df40u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052df40 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052df43u, 5u, 0xfff07db8e9ull, 0x0ull);
    c->eip = 0x1052df43u; recomp_jump(c, 0x10435d00u); return;  /* 1052df43 JMP 0x10435d00 */
}
void fn_1052df60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052df60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052df60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052df63u, 5u, 0xfff07918e9ull, 0x0ull);
    c->eip = 0x1052df63u; recomp_jump(c, 0x10435880u); return;  /* 1052df63 JMP 0x10435880 */
}
void fn_1052df80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052df80u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052df80 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052df83u, 5u, 0xfff07e68e9ull, 0x0ull);
    c->eip = 0x1052df83u; recomp_jump(c, 0x10435df0u); return;  /* 1052df83 JMP 0x10435df0 */
}
void fn_1052dfa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dfa0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052dfa0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052dfa3u, 5u, 0xfff078f8e9ull, 0x0ull);
    c->eip = 0x1052dfa3u; recomp_jump(c, 0x104358a0u); return;  /* 1052dfa3 JMP 0x104358a0 */
}
void fn_1052dfc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dfc0u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052dfc0 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052dfc3u, 5u, 0xfff07f18e9ull, 0x0ull);
    c->eip = 0x1052dfc3u; recomp_jump(c, 0x10435ee0u); return;  /* 1052dfc3 JMP 0x10435ee0 */
}
void fn_1052dfe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052dfe0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052dfe0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052dfe3u, 5u, 0xfff078d8e9ull, 0x0ull);
    c->eip = 0x1052dfe3u; recomp_jump(c, 0x104358c0u); return;  /* 1052dfe3 JMP 0x104358c0 */
}
void fn_1052e000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e000u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052e000 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e003u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052e003 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052e006u, 5u, 0xfff07f55e9ull, 0x0ull);
    c->eip = 0x1052e006u; recomp_jump(c, 0x10435f60u); return;  /* 1052e006 JMP 0x10435f60 */
}
void fn_1052e020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e020u, 3u, 0xe34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe3u);  /* 1052e020 LEA ECX,dword ptr [EBP + -0x1d] */
    s3_instruction(c, 0x1052e023u, 5u, 0xfff07ce8e9ull, 0x0ull);
    c->eip = 0x1052e023u; recomp_jump(c, 0x10435d10u); return;  /* 1052e023 JMP 0x10435d10 */
}
void fn_1052e028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e028u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 1052e028 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1052e02bu, 5u, 0xfff078b0e9ull, 0x0ull);
    c->eip = 0x1052e02bu; recomp_jump(c, 0x104358e0u); return;  /* 1052e02b JMP 0x104358e0 */
}
void fn_1052e040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e040u, 3u, 0xe34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe3u);  /* 1052e040 LEA ECX,dword ptr [EBP + -0x1d] */
    s3_instruction(c, 0x1052e043u, 5u, 0xfff07db8e9ull, 0x0ull);
    c->eip = 0x1052e043u; recomp_jump(c, 0x10435e00u); return;  /* 1052e043 JMP 0x10435e00 */
}
void fn_1052e048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e048u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 1052e048 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1052e04bu, 5u, 0xfff078b0e9ull, 0x0ull);
    c->eip = 0x1052e04bu; recomp_jump(c, 0x10435900u); return;  /* 1052e04b JMP 0x10435900 */
}
void fn_1052e060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e060u, 3u, 0xe34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe3u);  /* 1052e060 LEA ECX,dword ptr [EBP + -0x1d] */
    s3_instruction(c, 0x1052e063u, 5u, 0xfff07e88e9ull, 0x0ull);
    c->eip = 0x1052e063u; recomp_jump(c, 0x10435ef0u); return;  /* 1052e063 JMP 0x10435ef0 */
}
void fn_1052e068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e068u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 1052e068 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1052e06bu, 5u, 0xfff078b0e9ull, 0x0ull);
    c->eip = 0x1052e06bu; recomp_jump(c, 0x10435920u); return;  /* 1052e06b JMP 0x10435920 */
}
void fn_1052e090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e090u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1052e090 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1052e093u, 5u, 0xffed3cf8e9ull, 0x0ull);
    c->eip = 0x1052e093u; recomp_jump(c, 0x10401d90u); return;  /* 1052e093 JMP 0x10401d90 */
}
void fn_1052e098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e098u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1052e098 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1052e09bu, 5u, 0xfff09250e9ull, 0x0ull);
    c->eip = 0x1052e09bu; recomp_jump(c, 0x104372f0u); return;  /* 1052e09b JMP 0x104372f0 */
}
void fn_1052e0b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e0b0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052e0b0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052e0b3u, 1u, 0x50ull, 0x0ull);
    {   /* 1052e0b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052e0b4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052e0b4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052e0b7u, 1u, 0x51ull, 0x0ull);
    {   /* 1052e0b7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052e0b8u, 5u, 0xffed6e43e8ull, 0x0ull);
    {   /* 1052e0b8 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052e0bdu);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052e0bdu);
    s3_instruction(c, 0x1052e0bdu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052e0bd ADD ESP,0x8 */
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
    s3_instruction(c, 0x1052e0c0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052e0c0 RET */
}
void fn_1052e100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e100u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052e100 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052e103u, 1u, 0x50ull, 0x0ull);
    {   /* 1052e103 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052e104u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052e104 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052e107u, 1u, 0x51ull, 0x0ull);
    {   /* 1052e107 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052e108u, 5u, 0xffed6df3e8ull, 0x0ull);
    {   /* 1052e108 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052e10du);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052e10du);
    s3_instruction(c, 0x1052e10du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052e10d ADD ESP,0x8 */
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
    s3_instruction(c, 0x1052e110u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052e110 RET */
}
void fn_1052e120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e120u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052e120 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052e123u, 1u, 0x50ull, 0x0ull);
    {   /* 1052e123 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052e124u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052e124 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052e127u, 1u, 0x51ull, 0x0ull);
    {   /* 1052e127 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052e128u, 5u, 0xffed6dd3e8ull, 0x0ull);
    {   /* 1052e128 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052e12du);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052e12du);
    s3_instruction(c, 0x1052e12du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052e12d ADD ESP,0x8 */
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
    s3_instruction(c, 0x1052e130u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052e130 RET */
}
void fn_1052e160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e160u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052e160 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052e163u, 1u, 0x50ull, 0x0ull);
    {   /* 1052e163 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052e164u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052e164 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052e167u, 1u, 0x51ull, 0x0ull);
    {   /* 1052e167 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052e168u, 5u, 0xffed6d93e8ull, 0x0ull);
    {   /* 1052e168 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052e16du);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052e16du);
    s3_instruction(c, 0x1052e16du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052e16d ADD ESP,0x8 */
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
    s3_instruction(c, 0x1052e170u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052e170 RET */
}
void fn_1052e180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e180u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052e180 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052e183u, 1u, 0x50ull, 0x0ull);
    {   /* 1052e183 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052e184u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052e184 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052e187u, 1u, 0x51ull, 0x0ull);
    {   /* 1052e187 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052e188u, 5u, 0xffed6d73e8ull, 0x0ull);
    {   /* 1052e188 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052e18du);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052e18du);
    s3_instruction(c, 0x1052e18du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052e18d ADD ESP,0x8 */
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
    s3_instruction(c, 0x1052e190u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052e190 RET */
}
void fn_1052e1a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e1a0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052e1a0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052e1a3u, 5u, 0xfff0b7c8e9ull, 0x0ull);
    c->eip = 0x1052e1a3u; recomp_jump(c, 0x10439970u); return;  /* 1052e1a3 JMP 0x10439970 */
}
void fn_1052e1c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e1c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052e1c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e1c3u, 5u, 0xfff0b7a8e9ull, 0x0ull);
    c->eip = 0x1052e1c3u; recomp_jump(c, 0x10439970u); return;  /* 1052e1c3 JMP 0x10439970 */
}
void fn_1052e1e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e1e0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1052e1e0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052e1e3u, 5u, 0xfff0bd78e9ull, 0x0ull);
    c->eip = 0x1052e1e3u; recomp_jump(c, 0x10439f60u); return;  /* 1052e1e3 JMP 0x10439f60 */
}
void fn_1052e200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e200u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1052e200 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1052e203u, 5u, 0xfff0b3a8e9ull, 0x0ull);
    c->eip = 0x1052e203u; recomp_jump(c, 0x104395b0u); return;  /* 1052e203 JMP 0x104395b0 */
}
void fn_1052e220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e220u, 5u, 0x1057e8e0a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e8e0u);  /* 1052e220 MOV EAX,dword ptr [0x1057e8e0] */
    s3_instruction(c, 0x1052e225u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1052e225 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052e228u, 5u, 0x1057e8e0a3ull, 0x0ull);
    wr32(0x1057e8e0u, (uint32_t)(c->r[0]));  /* 1052e228 MOV dword ptr [0x1057e8e0],EAX */
    s3_instruction(c, 0x1052e22du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052e22d RET */
}
void fn_1052e240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e240u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052e240 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e243u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052e243 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052e246u, 5u, 0xfff0d1b5e9ull, 0x0ull);
    c->eip = 0x1052e246u; recomp_jump(c, 0x1043b400u); return;  /* 1052e246 JMP 0x1043b400 */
}
void fn_1052e260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e260u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052e260 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e263u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052e263 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052e266u, 5u, 0xfff0d195e9ull, 0x0ull);
    c->eip = 0x1052e266u; recomp_jump(c, 0x1043b400u); return;  /* 1052e266 JMP 0x1043b400 */
}
void fn_1052e280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e280u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052e280 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e283u, 5u, 0xfffa3008e9ull, 0x0ull);
    c->eip = 0x1052e283u; recomp_jump(c, 0x104d1290u); return;  /* 1052e283 JMP 0x104d1290 */
}
void fn_1052e2a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e2a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052e2a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e2a3u, 5u, 0xfffa2fe8e9ull, 0x0ull);
    c->eip = 0x1052e2a3u; recomp_jump(c, 0x104d1290u); return;  /* 1052e2a3 JMP 0x104d1290 */
}
void fn_1052e2c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e2c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052e2c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e2c3u, 5u, 0xfffa2f78e9ull, 0x0ull);
    c->eip = 0x1052e2c3u; recomp_jump(c, 0x104d1240u); return;  /* 1052e2c3 JMP 0x104d1240 */
}
void fn_1052e2e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e2e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052e2e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e2e3u, 5u, 0xfffa2f58e9ull, 0x0ull);
    c->eip = 0x1052e2e3u; recomp_jump(c, 0x104d1240u); return;  /* 1052e2e3 JMP 0x104d1240 */
}
void fn_1052e300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e300u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052e300 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e303u, 5u, 0xfffa2f88e9ull, 0x0ull);
    c->eip = 0x1052e303u; recomp_jump(c, 0x104d1290u); return;  /* 1052e303 JMP 0x104d1290 */
}
void fn_1052e320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e320u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052e320 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e323u, 5u, 0xfffa2f68e9ull, 0x0ull);
    c->eip = 0x1052e323u; recomp_jump(c, 0x104d1290u); return;  /* 1052e323 JMP 0x104d1290 */
}
void fn_1052e340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e340u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052e340 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e343u, 5u, 0xfffa2f48e9ull, 0x0ull);
    c->eip = 0x1052e343u; recomp_jump(c, 0x104d1290u); return;  /* 1052e343 JMP 0x104d1290 */
}
void fn_1052e348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e348u, 3u, 0xdf4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdfu);  /* 1052e348 LEA ECX,dword ptr [EBP + -0x21] */
    s3_instruction(c, 0x1052e34bu, 5u, 0xfff07160e9ull, 0x0ull);
    c->eip = 0x1052e34bu; recomp_jump(c, 0x104354b0u); return;  /* 1052e34b JMP 0x104354b0 */
}
void fn_1052e350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e350u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1052e350 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1052e353u, 5u, 0xfff07068e9ull, 0x0ull);
    c->eip = 0x1052e353u; recomp_jump(c, 0x104353c0u); return;  /* 1052e353 JMP 0x104353c0 */
}
void fn_1052e370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e370u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052e370 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e373u, 5u, 0xfffa2ec8e9ull, 0x0ull);
    c->eip = 0x1052e373u; recomp_jump(c, 0x104d1240u); return;  /* 1052e373 JMP 0x104d1240 */
}
void fn_1052e390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e390u, 3u, 0x8c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff8cu));  /* 1052e390 MOV ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x1052e393u, 5u, 0xfff11698e9ull, 0x0ull);
    c->eip = 0x1052e393u; recomp_jump(c, 0x1043fa30u); return;  /* 1052e393 JMP 0x1043fa30 */
}
void fn_1052e398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e398u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052e398 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052e39bu, 5u, 0xfff102d0e9ull, 0x0ull);
    c->eip = 0x1052e39bu; recomp_jump(c, 0x1043e670u); return;  /* 1052e39b JMP 0x1043e670 */
}
void fn_1052e3a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e3a0u, 3u, 0x8c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff8cu));  /* 1052e3a0 MOV ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x1052e3a3u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1052e3a3 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1052e3a6u, 5u, 0xfff101d5e9ull, 0x0ull);
    c->eip = 0x1052e3a6u; recomp_jump(c, 0x1043e580u); return;  /* 1052e3a6 JMP 0x1043e580 */
}
void fn_1052e3ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e3abu, 3u, 0x8c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff8cu));  /* 1052e3ab MOV ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x1052e3aeu, 3u, 0x10c183ull, 0x0ull);
    {   /* 1052e3ae ADD ECX,0x10 */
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
    s3_instruction(c, 0x1052e3b1u, 5u, 0xfff0d04ae9ull, 0x0ull);
    c->eip = 0x1052e3b1u; recomp_jump(c, 0x1043b400u); return;  /* 1052e3b1 JMP 0x1043b400 */
}
void fn_1052e3b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e3b6u, 3u, 0x8c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff8cu));  /* 1052e3b6 MOV ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x1052e3b9u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1052e3b9 ADD ECX,0x28 */
        uint32_t a_ = c->r[1], b_ = 0x28u;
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
    s3_instruction(c, 0x1052e3bcu, 5u, 0xfffa2c2fe9ull, 0x0ull);
    c->eip = 0x1052e3bcu; recomp_jump(c, 0x104d0ff0u); return;  /* 1052e3bc JMP 0x104d0ff0 */
}
void fn_1052e3c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e3c1u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1052e3c1 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1052e3c4u, 1u, 0x50ull, 0x0ull);
    {   /* 1052e3c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052e3c5u, 5u, 0xfffe8ffce8ull, 0x0ull);
    {   /* 1052e3c5 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052e3cau);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1052e3cau);
    s3_instruction(c, 0x1052e3cau, 1u, 0x59ull, 0x0ull);
    {   /* 1052e3ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052e3cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052e3cb RET */
}
void fn_1052e3cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e3ccu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052e3cc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052e3cfu, 5u, 0xfff0f56ce9ull, 0x0ull);
    c->eip = 0x1052e3cfu; recomp_jump(c, 0x1043d940u); return;  /* 1052e3cf JMP 0x1043d940 */
}
void fn_1052e3d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e3d4u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 1052e3d4 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1052e3d7u, 1u, 0x50ull, 0x0ull);
    {   /* 1052e3d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052e3d8u, 5u, 0xfffe8fe9e8ull, 0x0ull);
    {   /* 1052e3d8 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052e3ddu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1052e3ddu);
    s3_instruction(c, 0x1052e3ddu, 1u, 0x59ull, 0x0ull);
    {   /* 1052e3dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052e3deu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052e3de RET */
}
void fn_1052e3df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e3dfu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1052e3df LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1052e3e2u, 5u, 0xfff0f559e9ull, 0x0ull);
    c->eip = 0x1052e3e2u; recomp_jump(c, 0x1043d940u); return;  /* 1052e3e2 JMP 0x1043d940 */
}
void fn_1052e3e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e3e7u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 1052e3e7 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x1052e3eau, 1u, 0x50ull, 0x0ull);
    {   /* 1052e3ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052e3ebu, 5u, 0xfffe8fd6e8ull, 0x0ull);
    {   /* 1052e3eb CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052e3f0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1052e3f0u);
    s3_instruction(c, 0x1052e3f0u, 1u, 0x59ull, 0x0ull);
    {   /* 1052e3f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052e3f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052e3f1 RET */
}
void fn_1052e3f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e3f2u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 1052e3f2 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1052e3f5u, 5u, 0xfff0f546e9ull, 0x0ull);
    c->eip = 0x1052e3f5u; recomp_jump(c, 0x1043d940u); return;  /* 1052e3f5 JMP 0x1043d940 */
}
void fn_1052e3fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e3fau, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 1052e3fa MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x1052e3fdu, 1u, 0x50ull, 0x0ull);
    {   /* 1052e3fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052e3feu, 5u, 0xfffe8fc3e8ull, 0x0ull);
    {   /* 1052e3fe CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052e403u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1052e403u);
    s3_instruction(c, 0x1052e403u, 1u, 0x59ull, 0x0ull);
    {   /* 1052e403 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052e404u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052e404 RET */
}
void fn_1052e405(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e405u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 1052e405 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x1052e408u, 5u, 0xfff0f533e9ull, 0x0ull);
    c->eip = 0x1052e408u; recomp_jump(c, 0x1043d940u); return;  /* 1052e408 JMP 0x1043d940 */
}
void fn_1052e40d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e40du, 3u, 0xa0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa0u));  /* 1052e40d MOV EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x1052e410u, 1u, 0x50ull, 0x0ull);
    {   /* 1052e410 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052e411u, 5u, 0xfffe8fb0e8ull, 0x0ull);
    {   /* 1052e411 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052e416u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1052e416u);
    s3_instruction(c, 0x1052e416u, 1u, 0x59ull, 0x0ull);
    {   /* 1052e416 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052e417u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052e417 RET */
}
void fn_1052e418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e418u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 1052e418 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x1052e41bu, 5u, 0xfff0f520e9ull, 0x0ull);
    c->eip = 0x1052e41bu; recomp_jump(c, 0x1043d940u); return;  /* 1052e41b JMP 0x1043d940 */
}
void fn_1052e420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e420u, 3u, 0x90458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff90u));  /* 1052e420 MOV EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x1052e423u, 1u, 0x50ull, 0x0ull);
    {   /* 1052e423 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052e424u, 5u, 0xfffe8f9de8ull, 0x0ull);
    {   /* 1052e424 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052e429u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1052e429u);
    s3_instruction(c, 0x1052e429u, 1u, 0x59ull, 0x0ull);
    {   /* 1052e429 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052e42au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052e42a RET */
}
void fn_1052e42b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e42bu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 1052e42b LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x1052e42eu, 5u, 0xfff0f50de9ull, 0x0ull);
    c->eip = 0x1052e42eu; recomp_jump(c, 0x1043d940u); return;  /* 1052e42e JMP 0x1043d940 */
}
void fn_1052e440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e440u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052e440 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052e443u, 5u, 0xfff0cfd8e9ull, 0x0ull);
    c->eip = 0x1052e443u; recomp_jump(c, 0x1043b420u); return;  /* 1052e443 JMP 0x1043b420 */
}
void fn_1052e448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e448u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052e448 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052e44bu, 3u, 0x40c183ull, 0x0ull);
    {   /* 1052e44b ADD ECX,0x40 */
        uint32_t a_ = c->r[1], b_ = 0x40u;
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
    s3_instruction(c, 0x1052e44eu, 5u, 0xffed393de9ull, 0x0ull);
    c->eip = 0x1052e44eu; recomp_jump(c, 0x10401d90u); return;  /* 1052e44e JMP 0x10401d90 */
}
void fn_1052e453(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e453u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052e453 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052e456u, 3u, 0x48c183ull, 0x0ull);
    {   /* 1052e456 ADD ECX,0x48 */
        uint32_t a_ = c->r[1], b_ = 0x48u;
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
    s3_instruction(c, 0x1052e459u, 5u, 0xfff0dd32e9ull, 0x0ull);
    c->eip = 0x1052e459u; recomp_jump(c, 0x1043c190u); return;  /* 1052e459 JMP 0x1043c190 */
}
void fn_1052e45e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e45eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052e45e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e461u, 5u, 0xffed392ae9ull, 0x0ull);
    c->eip = 0x1052e461u; recomp_jump(c, 0x10401d90u); return;  /* 1052e461 JMP 0x10401d90 */
}
void fn_1052e470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e470u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052e470 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e473u, 5u, 0xffed3918e9ull, 0x0ull);
    c->eip = 0x1052e473u; recomp_jump(c, 0x10401d90u); return;  /* 1052e473 JMP 0x10401d90 */
}
void fn_1052e490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e490u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1052e490 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1052e493u, 5u, 0xfff0dcf8e9ull, 0x0ull);
    c->eip = 0x1052e493u; recomp_jump(c, 0x1043c190u); return;  /* 1052e493 JMP 0x1043c190 */
}
void fn_1052e4b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e4b0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1052e4b0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052e4b3u, 5u, 0xffed38d8e9ull, 0x0ull);
    c->eip = 0x1052e4b3u; recomp_jump(c, 0x10401d90u); return;  /* 1052e4b3 JMP 0x10401d90 */
}
void fn_1052e4b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e4b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052e4b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e4bbu, 5u, 0xffed3600e9ull, 0x0ull);
    c->eip = 0x1052e4bbu; recomp_jump(c, 0x10401ac0u); return;  /* 1052e4bb JMP 0x10401ac0 */
}
void fn_1052e4d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e4d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052e4d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e4d3u, 5u, 0xfff0cf48e9ull, 0x0ull);
    c->eip = 0x1052e4d3u; recomp_jump(c, 0x1043b420u); return;  /* 1052e4d3 JMP 0x1043b420 */
}
void fn_1052e4d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e4d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052e4d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e4dbu, 3u, 0x40c183ull, 0x0ull);
    {   /* 1052e4db ADD ECX,0x40 */
        uint32_t a_ = c->r[1], b_ = 0x40u;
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
    s3_instruction(c, 0x1052e4deu, 5u, 0xffed38ade9ull, 0x0ull);
    c->eip = 0x1052e4deu; recomp_jump(c, 0x10401d90u); return;  /* 1052e4de JMP 0x10401d90 */
}
void fn_1052e4f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e4f0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1052e4f0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1052e4f3u, 5u, 0xffed3898e9ull, 0x0ull);
    c->eip = 0x1052e4f3u; recomp_jump(c, 0x10401d90u); return;  /* 1052e4f3 JMP 0x10401d90 */
}
void fn_1052e4f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e4f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052e4f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e4fbu, 5u, 0xffed35c0e9ull, 0x0ull);
    c->eip = 0x1052e4fbu; recomp_jump(c, 0x10401ac0u); return;  /* 1052e4fb JMP 0x10401ac0 */
}
void fn_1052e500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e500u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052e500 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052e503u, 5u, 0xfff0b048e9ull, 0x0ull);
    c->eip = 0x1052e503u; recomp_jump(c, 0x10439550u); return;  /* 1052e503 JMP 0x10439550 */
}
void fn_1052e508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e508u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1052e508 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1052e50bu, 5u, 0xfff00520e9ull, 0x0ull);
    c->eip = 0x1052e50bu; recomp_jump(c, 0x1042ea30u); return;  /* 1052e50b JMP 0x1042ea30 */
}
void fn_1052e510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e510u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 1052e510 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1052e513u, 5u, 0xfff0b038e9ull, 0x0ull);
    c->eip = 0x1052e513u; recomp_jump(c, 0x10439550u); return;  /* 1052e513 JMP 0x10439550 */
}
void fn_1052e518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e518u, 3u, 0xb74d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb7u);  /* 1052e518 LEA ECX,dword ptr [EBP + -0x49] */
    s3_instruction(c, 0x1052e51bu, 5u, 0xfff06f90e9ull, 0x0ull);
    c->eip = 0x1052e51bu; recomp_jump(c, 0x104354b0u); return;  /* 1052e51b JMP 0x104354b0 */
}
void fn_1052e520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e520u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 1052e520 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x1052e523u, 5u, 0xfff06e98e9ull, 0x0ull);
    c->eip = 0x1052e523u; recomp_jump(c, 0x104353c0u); return;  /* 1052e523 JMP 0x104353c0 */
}
void fn_1052e540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e540u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052e540 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e543u, 5u, 0xffed3848e9ull, 0x0ull);
    c->eip = 0x1052e543u; recomp_jump(c, 0x10401d90u); return;  /* 1052e543 JMP 0x10401d90 */
}
void fn_1052e560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e560u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1052e560 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1052e563u, 5u, 0xffed3828e9ull, 0x0ull);
    c->eip = 0x1052e563u; recomp_jump(c, 0x10401d90u); return;  /* 1052e563 JMP 0x10401d90 */
}
void fn_1052e568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e568u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052e568 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e56bu, 5u, 0xffed3550e9ull, 0x0ull);
    c->eip = 0x1052e56bu; recomp_jump(c, 0x10401ac0u); return;  /* 1052e56b JMP 0x10401ac0 */
}
void fn_1052e570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e570u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052e570 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052e573u, 5u, 0xfff0afd8e9ull, 0x0ull);
    c->eip = 0x1052e573u; recomp_jump(c, 0x10439550u); return;  /* 1052e573 JMP 0x10439550 */
}
void fn_1052e578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e578u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1052e578 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1052e57bu, 5u, 0xfff004b0e9ull, 0x0ull);
    c->eip = 0x1052e57bu; recomp_jump(c, 0x1042ea30u); return;  /* 1052e57b JMP 0x1042ea30 */
}
void fn_1052e580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e580u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 1052e580 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1052e583u, 5u, 0xfff0afc8e9ull, 0x0ull);
    c->eip = 0x1052e583u; recomp_jump(c, 0x10439550u); return;  /* 1052e583 JMP 0x10439550 */
}
void fn_1052e588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e588u, 3u, 0xb74d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb7u);  /* 1052e588 LEA ECX,dword ptr [EBP + -0x49] */
    s3_instruction(c, 0x1052e58bu, 5u, 0xfff06f20e9ull, 0x0ull);
    c->eip = 0x1052e58bu; recomp_jump(c, 0x104354b0u); return;  /* 1052e58b JMP 0x104354b0 */
}
void fn_1052e590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e590u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 1052e590 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x1052e593u, 5u, 0xfff06e28e9ull, 0x0ull);
    c->eip = 0x1052e593u; recomp_jump(c, 0x104353c0u); return;  /* 1052e593 JMP 0x104353c0 */
}
void fn_1052e5b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e5b0u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 1052e5b0 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x1052e5b3u, 5u, 0xffed37d8e9ull, 0x0ull);
    c->eip = 0x1052e5b3u; recomp_jump(c, 0x10401d90u); return;  /* 1052e5b3 JMP 0x10401d90 */
}
void fn_1052e5b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e5b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052e5b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e5bbu, 5u, 0xffed3500e9ull, 0x0ull);
    c->eip = 0x1052e5bbu; recomp_jump(c, 0x10401ac0u); return;  /* 1052e5bb JMP 0x10401ac0 */
}
void fn_1052e5c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e5c0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1052e5c0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052e5c3u, 5u, 0xfff101b8e9ull, 0x0ull);
    c->eip = 0x1052e5c3u; recomp_jump(c, 0x1043e780u); return;  /* 1052e5c3 JMP 0x1043e780 */
}
void fn_1052e5c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e5c8u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 1052e5c8 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x1052e5ceu, 5u, 0xfff100ade9ull, 0x0ull);
    c->eip = 0x1052e5ceu; recomp_jump(c, 0x1043e680u); return;  /* 1052e5ce JMP 0x1043e680 */
}
