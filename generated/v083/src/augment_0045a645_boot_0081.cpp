#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0081a7b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081a7b9u, 5u, 0xac1c19b8ull, 0x0ull);
    c->r[0] = 0xac1c19u;  /* 0081a7b9 MOV EAX,0xac1c19 */
    s3_instruction(c, 0x0081a7beu, 5u, 0x2463d5e8ull, 0x0ull);
    {   /* 0081a7be CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x81a7c3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0081a7c3u);
    s3_instruction(c, 0x0081a7c3u, 1u, 0x51ull, 0x0ull);
    {   /* 0081a7c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081a7c4u, 1u, 0x51ull, 0x0ull);
    {   /* 0081a7c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081a7c5u, 1u, 0x53ull, 0x0ull);
    {   /* 0081a7c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081a7c6u, 1u, 0x56ull, 0x0ull);
    {   /* 0081a7c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081a7c7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0081a7c7 MOV ESI,ECX */
    s3_instruction(c, 0x0081a7c9u, 1u, 0x57ull, 0x0ull);
    {   /* 0081a7c9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081a7cau, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0081a7ca MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0081a7cdu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0081a7cd XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081a7cfu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0081a7cf MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0081a7d2u, 5u, 0xffcd35dce8ull, 0x0ull);
    {   /* 0081a7d2 CALL 0x4eddb3 */
        c->r[4] -= 4; wr32(c->r[4], 0x81a7d7u);
        recomp_call(c, 0x4eddb3u);
    }
    s3_verify_return(c, 0x0081a7d7u);
    s3_instruction(c, 0x0081a7d7u, 6u, 0x849e89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[3]));  /* 0081a7d7 MOV dword ptr [ESI + 0x84],EBX */
    s3_instruction(c, 0x0081a7ddu, 6u, 0x8c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[3]));  /* 0081a7dd MOV dword ptr [ESI + 0x8c],EBX */
    s3_instruction(c, 0x0081a7e3u, 6u, 0x90be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x90u);  /* 0081a7e3 LEA EDI,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0081a7e9u, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 0081a7e9 MOV dword ptr [EDI + 0x4],EBX */
    s3_instruction(c, 0x0081a7ecu, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 0081a7ec LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x0081a7f2u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0081a7f2 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0081a7f6u, 5u, 0xca1bae8ull, 0x0ull);
    {   /* 0081a7f6 CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x81a7fbu);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x0081a7fbu);
    s3_instruction(c, 0x0081a7fbu, 6u, 0x5b48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b4u);  /* 0081a7fb LEA ECX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x0081a801u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0081a801 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0081a805u, 5u, 0xffed217ee8ull, 0x0ull);
    {   /* 0081a805 CALL 0x6ec988 */
        c->r[4] -= 4; wr32(c->r[4], 0x81a80au);
        CALL_FN(006ec988);
    }
    s3_verify_return(c, 0x0081a80au);
    s3_instruction(c, 0x0081a80au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0081a80a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0081a80du, 5u, 0xd6468ull, 0x0ull);
    {   /* 0081a80d PUSH 0xd64 */
        uint32_t v_ = 0xd64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081a812u, 1u, 0x50ull, 0x0ull);
    {   /* 0081a812 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081a813u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0081a813 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0081a817u, 6u, 0xb3907006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39070u));  /* 0081a817 MOV dword ptr [ESI],0xb39070 */
    s3_instruction(c, 0x0081a81du, 7u, 0xb390240446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb39024u));  /* 0081a81d MOV dword ptr [ESI + 0x4],0xb39024 */
    s3_instruction(c, 0x0081a824u, 7u, 0xb390200846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb39020u));  /* 0081a824 MOV dword ptr [ESI + 0x8],0xb39020 */
    s3_instruction(c, 0x0081a82bu, 5u, 0xfff83fd5e8ull, 0x0ull);
    {   /* 0081a82b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x81a830u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0081a830u);
    s3_instruction(c, 0x0081a830u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0081a830 MOV ECX,EAX */
    s3_instruction(c, 0x0081a832u, 5u, 0xffbeba3fe8ull, 0x0ull);
    {   /* 0081a832 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x81a837u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0081a837u);
    s3_instruction(c, 0x0081a837u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0081a837 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0081a839u, 1u, 0x53ull, 0x0ull);
    {   /* 0081a839 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081a83au, 2u, 0x16aull, 0x0ull);
    {   /* 0081a83a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081a83cu, 1u, 0x50ull, 0x0ull);
    {   /* 0081a83c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081a83du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0081a83d MOV ECX,ESI */
    s3_instruction(c, 0x0081a83fu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0081a83f MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0081a843u, 5u, 0xffcd32a7e8ull, 0x0ull);
    {   /* 0081a843 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x81a848u);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x0081a848u);
    s3_instruction(c, 0x0081a848u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0081a848 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0081a84bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0081a84b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0081a84fu, 5u, 0xffbe7e0ae8ull, 0x0ull);
    {   /* 0081a84f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x81a854u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0081a854u);
    s3_instruction(c, 0x0081a854u, 3u, 0x45f39ull, 0x0ull);
    {   /* 0081a854 CMP dword ptr [EDI + 0x4],EBX */
        uint32_t ad_ = (c->r[7] + 0x4u);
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
    s3_instruction(c, 0x0081a857u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081a864; }  /* 0081a857 JE 0x81a864 */
    s3_instruction(c, 0x0081a859u, 1u, 0x53ull, 0x0ull);
    {   /* 0081a859 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081a85au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0081a85a MOV ECX,EDI */
    s3_instruction(c, 0x0081a85cu, 5u, 0xffc0e1efe8ull, 0x0ull);
    {   /* 0081a85c CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x81a861u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x0081a861u);
    s3_instruction(c, 0x0081a861u, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 0081a861 MOV dword ptr [EDI + 0x4],EBX */
L_0081a864: ;
    s3_instruction(c, 0x0081a864u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0081a864 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0081a867u, 1u, 0x50ull, 0x0ull);
    {   /* 0081a867 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081a868u, 6u, 0x5b48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b4u);  /* 0081a868 LEA ECX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x0081a86eu, 5u, 0xfffb4812e8ull, 0x0ull);
    {   /* 0081a86e CALL 0x7cf085 */
        c->r[4] -= 4; wr32(c->r[4], 0x81a873u);
        CALL_FN(007cf085);
    }
    s3_verify_return(c, 0x0081a873u);
    s3_instruction(c, 0x0081a873u, 3u, 0x185d39ull, 0x0ull);
    {   /* 0081a873 CMP dword ptr [EBP + 0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    s3_instruction(c, 0x0081a876u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081a888; }  /* 0081a876 JE 0x81a888 */
    s3_instruction(c, 0x0081a878u, 3u, 0x2075ffull, 0x0ull);
    {   /* 0081a878 PUSH dword ptr [EBP + 0x20] */
        uint32_t v_ = rd32((c->r[5] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081a87bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0081a87b MOV ECX,ESI */
    s3_instruction(c, 0x0081a87du, 3u, 0x1c75ffull, 0x0ull);
    {   /* 0081a87d PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081a880u, 3u, 0x1875ffull, 0x0ull);
    {   /* 0081a880 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081a883u, 5u, 0x4d1e8ull, 0x0ull);
    {   /* 0081a883 CALL 0x81ad59 */
        c->r[4] -= 4; wr32(c->r[4], 0x81a888u);
        CALL_FN(0081ad59);
    }
    s3_verify_return(c, 0x0081a888u);
L_0081a888: ;
    s3_instruction(c, 0x0081a888u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0081a888 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081a88cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0081a88c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0081a88fu, 5u, 0xffc0e45de8ull, 0x0ull);
    {   /* 0081a88f CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x81a894u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0081a894u);
    s3_instruction(c, 0x0081a894u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0081a894 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0081a897u, 1u, 0x5full, 0x0ull);
    {   /* 0081a897 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0081a898u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0081a898 MOV EAX,ESI */
    s3_instruction(c, 0x0081a89au, 1u, 0x5eull, 0x0ull);
    {   /* 0081a89a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0081a89bu, 1u, 0x5bull, 0x0ull);
    {   /* 0081a89b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0081a89cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0081a89c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0081a8a3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0081a8a3 LEAVE */
    s3_instruction(c, 0x0081a8a4u, 3u, 0x1cc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 32u; recomp_return(c); return;  /* 0081a8a4 RET 0x1c */
}
void fn_0081ad59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081ad59u, 5u, 0x4247c83ull, 0x0ull);
    {   /* 0081ad59 CMP dword ptr [ESP + 0x4],0x0 */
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
    s3_instruction(c, 0x0081ad5eu, 1u, 0x56ull, 0x0ull);
    {   /* 0081ad5e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081ad5fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0081ad5f MOV ESI,ECX */
    s3_instruction(c, 0x0081ad61u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0081ad67; }  /* 0081ad61 JNE 0x81ad67 */
    s3_instruction(c, 0x0081ad63u, 2u, 0xc033ull, 0x0ull);
    {   /* 0081ad63 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081ad65u, 2u, 0x2febull, 0x0ull);
    goto L_0081ad96;  /* 0081ad65 JMP 0x81ad96 */
L_0081ad67: ;
    s3_instruction(c, 0x0081ad67u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0081ad67 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081ad6bu, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 0081ad6b LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0081ad71u, 5u, 0xffc0d4d2e8ull, 0x0ull);
    {   /* 0081ad71 CALL 0x428248 */
        c->r[4] -= 4; wr32(c->r[4], 0x81ad76u);
        CALL_FN(00428248);
    }
    s3_verify_return(c, 0x0081ad76u);
    s3_instruction(c, 0x0081ad76u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0081ad76 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0081ad7au, 6u, 0x5ac8689ull, 0x0ull);
    wr32((c->r[6] + 0x5acu), (uint32_t)(c->r[0]));  /* 0081ad7a MOV dword ptr [ESI + 0x5ac],EAX */
    s3_instruction(c, 0x0081ad80u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 0081ad80 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0081ad84u, 2u, 0x6aull, 0x0ull);
    {   /* 0081ad84 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081ad86u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0081ad86 MOV ECX,ESI */
    s3_instruction(c, 0x0081ad88u, 6u, 0x5b08689ull, 0x0ull);
    wr32((c->r[6] + 0x5b0u), (uint32_t)(c->r[0]));  /* 0081ad88 MOV dword ptr [ESI + 0x5b0],EAX */
    s3_instruction(c, 0x0081ad8eu, 5u, 0x1c5736e8ull, 0x0ull);
    {   /* 0081ad8e CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x81ad93u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0081ad93u);
    s3_instruction(c, 0x0081ad93u, 2u, 0x16aull, 0x0ull);
    {   /* 0081ad93 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081ad95u, 1u, 0x58ull, 0x0ull);
    {   /* 0081ad95 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0081ad96: ;
    s3_instruction(c, 0x0081ad96u, 1u, 0x5eull, 0x0ull);
    {   /* 0081ad96 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0081ad97u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0081ad97 RET 0xc */
}
