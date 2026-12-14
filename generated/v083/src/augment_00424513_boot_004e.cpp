#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004e35ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e35eeu, 1u, 0x56ull, 0x0ull);
    {   /* 004e35ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e35efu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e35ef MOV ESI,ECX */
    s3_instruction(c, 0x004e35f1u, 5u, 0x38e8ull, 0x0ull);
    {   /* 004e35f1 CALL 0x4e362e */
        c->r[4] -= 4; wr32(c->r[4], 0x4e35f6u);
        CALL_FN(004e362e);
    }
    s3_verify_return(c, 0x004e35f6u);
    s3_instruction(c, 0x004e35f6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004e35f6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e35fbu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e3608; }  /* 004e35fb JE 0x4e3608 */
    s3_instruction(c, 0x004e35fdu, 1u, 0x56ull, 0x0ull);
    {   /* 004e35fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e35feu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004e35fe MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004e3603u, 5u, 0xfff1fbe5e8ull, 0x0ull);
    {   /* 004e3603 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3608u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004e3608u);
L_004e3608: ;
    s3_instruction(c, 0x004e3608u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e3608 MOV EAX,ESI */
    s3_instruction(c, 0x004e360au, 1u, 0x5eull, 0x0ull);
    {   /* 004e360a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e360bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e360b RET 0x4 */
}
void fn_004e360e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e360eu, 1u, 0x56ull, 0x0ull);
    {   /* 004e360e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e360fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e360f MOV ESI,ECX */
    s3_instruction(c, 0x004e3611u, 5u, 0x1de8ull, 0x0ull);
    {   /* 004e3611 CALL 0x4e3633 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3616u);
        CALL_FN(004e3633);
    }
    s3_verify_return(c, 0x004e3616u);
    s3_instruction(c, 0x004e3616u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004e3616 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e361bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e3628; }  /* 004e361b JE 0x4e3628 */
    s3_instruction(c, 0x004e361du, 1u, 0x56ull, 0x0ull);
    {   /* 004e361d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e361eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004e361e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004e3623u, 5u, 0xfff1fbc5e8ull, 0x0ull);
    {   /* 004e3623 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3628u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004e3628u);
L_004e3628: ;
    s3_instruction(c, 0x004e3628u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e3628 MOV EAX,ESI */
    s3_instruction(c, 0x004e362au, 1u, 0x5eull, 0x0ull);
    {   /* 004e362a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e362bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e362b RET 0x4 */
}
void fn_004e362e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e362eu, 5u, 0x5e99e9ull, 0x0ull);
    TAIL_FN(004e94cc); return;  /* 004e362e JMP 0x4e94cc */
}
void fn_004e3633(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e3633u, 5u, 0x5e94e9ull, 0x0ull);
    TAIL_FN(004e94cc); return;  /* 004e3633 JMP 0x4e94cc */
}
void fn_004e3638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e3638u, 1u, 0x55ull, 0x0ull);
    {   /* 004e3638 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3639u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004e3639 MOV EBP,ESP */
    s3_instruction(c, 0x004e363bu, 1u, 0x51ull, 0x0ull);
    {   /* 004e363b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e363cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004e363c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e363fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004e363f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e3643u, 3u, 0x2083ull, 0x0ull);
    {   /* 004e3643 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e3646u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004e3646 LEAVE */
    s3_instruction(c, 0x004e3647u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e3647 RET 0x4 */
}
void fn_004e364a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e364au, 1u, 0x53ull, 0x0ull);
    {   /* 004e364a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e364bu, 1u, 0x56ull, 0x0ull);
    {   /* 004e364b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e364cu, 1u, 0x57ull, 0x0ull);
    {   /* 004e364c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e364du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004e364d MOV EDI,ECX */
    s3_instruction(c, 0x004e364fu, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 004e364f LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004e3652u, 5u, 0xfff450e6e8ull, 0x0ull);
    {   /* 004e3652 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3657u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004e3657u);
    s3_instruction(c, 0x004e3657u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 004e3657 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x004e365bu, 1u, 0x50ull, 0x0ull);
    {   /* 004e365b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e365cu, 5u, 0xfff22f45e8ull, 0x0ull);
    {   /* 004e365c CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3661u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x004e3661u);
    s3_instruction(c, 0x004e3661u, 3u, 0x18478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x18u));  /* 004e3661 MOV EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x004e3664u, 3u, 0x1c470bull, 0x0ull);
    {   /* 004e3664 OR EAX,dword ptr [EDI + 0x1c] */
        uint32_t r_ = (c->r[0] | rd32((c->r[7] + 0x1cu))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e3667u, 3u, 0x18778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x18u);  /* 004e3667 LEA ESI,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x004e366au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e3671; }  /* 004e366a JE 0x4e3671 */
    s3_instruction(c, 0x004e366cu, 2u, 0x16aull, 0x0ull);
    {   /* 004e366c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e366eu, 1u, 0x5bull, 0x0ull);
    {   /* 004e366e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004e366fu, 2u, 0x2ebull, 0x0ull);
    goto L_004e3673;  /* 004e366f JMP 0x4e3673 */
L_004e3671: ;
    s3_instruction(c, 0x004e3671u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004e3671 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004e3673: ;
    s3_instruction(c, 0x004e3673u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 004e3673 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x004e3677u, 1u, 0x53ull, 0x0ull);
    {   /* 004e3677 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3678u, 5u, 0xfff22ecce8ull, 0x0ull);
    {   /* 004e3678 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e367du);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x004e367du);
    s3_instruction(c, 0x004e367du, 2u, 0xdb85ull, 0x0ull);
    {   /* 004e367d TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e367fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e368d; }  /* 004e367f JE 0x4e368d */
    s3_instruction(c, 0x004e3681u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 004e3681 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x004e3685u, 2u, 0x86aull, 0x0ull);
    {   /* 004e3685 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3687u, 1u, 0x56ull, 0x0ull);
    {   /* 004e3687 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3688u, 5u, 0xfff8897fe8ull, 0x0ull);
    {   /* 004e3688 CALL 0x46c00c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e368du);
        recomp_call(c, 0x46c00cu);
    }
    s3_verify_return(c, 0x004e368du);
L_004e368d: ;
    s3_instruction(c, 0x004e368du, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 004e368d MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x004e3691u, 2u, 0x86aull, 0x0ull);
    {   /* 004e3691 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3693u, 3u, 0x20c783ull, 0x0ull);
    {   /* 004e3693 ADD EDI,0x20 */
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
    s3_instruction(c, 0x004e3696u, 1u, 0x57ull, 0x0ull);
    {   /* 004e3696 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3697u, 5u, 0xfff88970e8ull, 0x0ull);
    {   /* 004e3697 CALL 0x46c00c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e369cu);
        recomp_call(c, 0x46c00cu);
    }
    s3_verify_return(c, 0x004e369cu);
    s3_instruction(c, 0x004e369cu, 1u, 0x5full, 0x0ull);
    {   /* 004e369c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e369du, 1u, 0x5eull, 0x0ull);
    {   /* 004e369d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e369eu, 1u, 0x5bull, 0x0ull);
    {   /* 004e369e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004e369fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e369f RET 0x4 */
}
void fn_004e36a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e36a2u, 1u, 0x56ull, 0x0ull);
    {   /* 004e36a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e36a3u, 1u, 0x57ull, 0x0ull);
    {   /* 004e36a3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e36a4u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 004e36a4 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004e36a8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e36a8 MOV ESI,ECX */
    s3_instruction(c, 0x004e36aau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e36aa MOV ECX,EDI */
    s3_instruction(c, 0x004e36acu, 5u, 0xfff22f78e8ull, 0x0ull);
    {   /* 004e36ac CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e36b1u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e36b1u);
    s3_instruction(c, 0x004e36b1u, 1u, 0x50ull, 0x0ull);
    {   /* 004e36b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e36b2u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004e36b2 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004e36b5u, 5u, 0xfff45138e8ull, 0x0ull);
    {   /* 004e36b5 CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e36bau);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x004e36bau);
    s3_instruction(c, 0x004e36bau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e36ba MOV ECX,EDI */
    s3_instruction(c, 0x004e36bcu, 5u, 0xfff22f32e8ull, 0x0ull);
    {   /* 004e36bc CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e36c1u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x004e36c1u);
    s3_instruction(c, 0x004e36c1u, 2u, 0xc084ull, 0x0ull);
    {   /* 004e36c1 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e36c3u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e36d4; }  /* 004e36c3 JE 0x4e36d4 */
    s3_instruction(c, 0x004e36c5u, 2u, 0x86aull, 0x0ull);
    {   /* 004e36c5 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e36c7u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 004e36c7 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004e36cau, 1u, 0x50ull, 0x0ull);
    {   /* 004e36ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e36cbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e36cb MOV ECX,EDI */
    s3_instruction(c, 0x004e36cdu, 5u, 0xfff4eb85e8ull, 0x0ull);
    {   /* 004e36cd CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e36d2u);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x004e36d2u);
    s3_instruction(c, 0x004e36d2u, 2u, 0x8ebull, 0x0ull);
    goto L_004e36dc;  /* 004e36d2 JMP 0x4e36dc */
L_004e36d4: ;
    s3_instruction(c, 0x004e36d4u, 4u, 0x186683ull, 0x0ull);
    {   /* 004e36d4 AND dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e36d8u, 4u, 0x1c6683ull, 0x0ull);
    {   /* 004e36d8 AND dword ptr [ESI + 0x1c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x1cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004e36dc: ;
    s3_instruction(c, 0x004e36dcu, 2u, 0x86aull, 0x0ull);
    {   /* 004e36dc PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e36deu, 3u, 0x20c683ull, 0x0ull);
    {   /* 004e36de ADD ESI,0x20 */
        uint32_t a_ = c->r[6], b_ = 0x20u;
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
    s3_instruction(c, 0x004e36e1u, 1u, 0x56ull, 0x0ull);
    {   /* 004e36e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e36e2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e36e2 MOV ECX,EDI */
    s3_instruction(c, 0x004e36e4u, 5u, 0xfff4eb6ee8ull, 0x0ull);
    {   /* 004e36e4 CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e36e9u);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x004e36e9u);
    s3_instruction(c, 0x004e36e9u, 1u, 0x5full, 0x0ull);
    {   /* 004e36e9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e36eau, 1u, 0x5eull, 0x0ull);
    {   /* 004e36ea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e36ebu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e36eb RET 0x4 */
}
void fn_004e398e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e398eu, 1u, 0x55ull, 0x0ull);
    {   /* 004e398e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e398fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004e398f MOV EBP,ESP */
    s3_instruction(c, 0x004e3991u, 1u, 0x51ull, 0x0ull);
    {   /* 004e3991 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3992u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004e3992 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e3995u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004e3995 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e3999u, 3u, 0x2083ull, 0x0ull);
    {   /* 004e3999 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e399cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004e399c LEAVE */
    s3_instruction(c, 0x004e399du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e399d RET 0x4 */
}
void fn_004e39a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e39a0u, 1u, 0x55ull, 0x0ull);
    {   /* 004e39a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e39a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004e39a1 MOV EBP,ESP */
    s3_instruction(c, 0x004e39a3u, 1u, 0x56ull, 0x0ull);
    {   /* 004e39a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e39a4u, 1u, 0x57ull, 0x0ull);
    {   /* 004e39a4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e39a5u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004e39a5 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e39a8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e39a8 MOV ESI,ECX */
    s3_instruction(c, 0x004e39aau, 1u, 0x57ull, 0x0ull);
    {   /* 004e39aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e39abu, 5u, 0xfffffc9ae8ull, 0x0ull);
    {   /* 004e39ab CALL 0x4e364a */
        c->r[4] -= 4; wr32(c->r[4], 0x4e39b0u);
        CALL_FN(004e364a);
    }
    s3_verify_return(c, 0x004e39b0u);
    s3_instruction(c, 0x004e39b0u, 3u, 0x2a76ffull, 0x0ull);
    {   /* 004e39b0 PUSH dword ptr [ESI + 0x2a] */
        uint32_t v_ = rd32((c->r[6] + 0x2au));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e39b3u, 3u, 0x28468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x28u);  /* 004e39b3 LEA EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x004e39b6u, 1u, 0x50ull, 0x0ull);
    {   /* 004e39b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e39b7u, 5u, 0xfff90ca1e8ull, 0x0ull);
    {   /* 004e39b7 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x4e39bcu);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x004e39bcu);
    s3_instruction(c, 0x004e39bcu, 1u, 0x59ull, 0x0ull);
    {   /* 004e39bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e39bdu, 1u, 0x59ull, 0x0ull);
    {   /* 004e39bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e39beu, 3u, 0x84588ull, 0x0ull);
    wr8((c->r[5] + 0x8u), (uint8_t)((uint8_t)c->r[0]));  /* 004e39be MOV byte ptr [EBP + 0x8],AL */
    s3_instruction(c, 0x004e39c1u, 3u, 0x875ffull, 0x0ull);
    {   /* 004e39c1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e39c4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e39c4 MOV ECX,EDI */
    s3_instruction(c, 0x004e39c6u, 5u, 0xfff22b7ee8ull, 0x0ull);
    {   /* 004e39c6 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e39cbu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x004e39cbu);
    s3_instruction(c, 0x004e39cbu, 3u, 0x3076ffull, 0x0ull);
    {   /* 004e39cb PUSH dword ptr [ESI + 0x30] */
        uint32_t v_ = rd32((c->r[6] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e39ceu, 3u, 0x2e468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2eu);  /* 004e39ce LEA EAX,dword ptr [ESI + 0x2e] */
    s3_instruction(c, 0x004e39d1u, 1u, 0x50ull, 0x0ull);
    {   /* 004e39d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e39d2u, 5u, 0xfff90c86e8ull, 0x0ull);
    {   /* 004e39d2 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x4e39d7u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x004e39d7u);
    s3_instruction(c, 0x004e39d7u, 1u, 0x59ull, 0x0ull);
    {   /* 004e39d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e39d8u, 1u, 0x59ull, 0x0ull);
    {   /* 004e39d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e39d9u, 3u, 0x84588ull, 0x0ull);
    wr8((c->r[5] + 0x8u), (uint8_t)((uint8_t)c->r[0]));  /* 004e39d9 MOV byte ptr [EBP + 0x8],AL */
    s3_instruction(c, 0x004e39dcu, 3u, 0x875ffull, 0x0ull);
    {   /* 004e39dc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e39dfu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e39df MOV ECX,EDI */
    s3_instruction(c, 0x004e39e1u, 5u, 0xfff22b63e8ull, 0x0ull);
    {   /* 004e39e1 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e39e6u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x004e39e6u);
    s3_instruction(c, 0x004e39e6u, 3u, 0x3876ffull, 0x0ull);
    {   /* 004e39e6 PUSH dword ptr [ESI + 0x38] */
        uint32_t v_ = rd32((c->r[6] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e39e9u, 3u, 0x34468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x34u);  /* 004e39e9 LEA EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004e39ecu, 1u, 0x50ull, 0x0ull);
    {   /* 004e39ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e39edu, 5u, 0xfff90cebe8ull, 0x0ull);
    {   /* 004e39ed CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e39f2u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e39f2u);
    s3_instruction(c, 0x004e39f2u, 1u, 0x59ull, 0x0ull);
    {   /* 004e39f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e39f3u, 1u, 0x59ull, 0x0ull);
    {   /* 004e39f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e39f4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e39f4 MOV ECX,EDI */
    s3_instruction(c, 0x004e39f6u, 1u, 0x50ull, 0x0ull);
    {   /* 004e39f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e39f7u, 5u, 0xfff44578e8ull, 0x0ull);
    {   /* 004e39f7 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e39fcu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x004e39fcu);
    s3_instruction(c, 0x004e39fcu, 3u, 0x4076ffull, 0x0ull);
    {   /* 004e39fc PUSH dword ptr [ESI + 0x40] */
        uint32_t v_ = rd32((c->r[6] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e39ffu, 3u, 0x3c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x3cu);  /* 004e39ff LEA EAX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x004e3a02u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3a02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3a03u, 5u, 0xfff90cd5e8ull, 0x0ull);
    {   /* 004e3a03 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3a08u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e3a08u);
    s3_instruction(c, 0x004e3a08u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3a08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3a09u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3a09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3a0au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3a0a MOV ECX,EDI */
    s3_instruction(c, 0x004e3a0cu, 1u, 0x50ull, 0x0ull);
    {   /* 004e3a0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3a0du, 5u, 0xfff44562e8ull, 0x0ull);
    {   /* 004e3a0d CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3a12u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x004e3a12u);
    s3_instruction(c, 0x004e3a12u, 3u, 0x4876ffull, 0x0ull);
    {   /* 004e3a12 PUSH dword ptr [ESI + 0x48] */
        uint32_t v_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3a15u, 3u, 0x44468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x44u);  /* 004e3a15 LEA EAX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x004e3a18u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3a18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3a19u, 5u, 0xfff90cbfe8ull, 0x0ull);
    {   /* 004e3a19 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3a1eu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e3a1eu);
    s3_instruction(c, 0x004e3a1eu, 1u, 0x59ull, 0x0ull);
    {   /* 004e3a1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3a1fu, 1u, 0x59ull, 0x0ull);
    {   /* 004e3a1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3a20u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3a20 MOV ECX,EDI */
    s3_instruction(c, 0x004e3a22u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3a22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3a23u, 5u, 0xfff4454ce8ull, 0x0ull);
    {   /* 004e3a23 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3a28u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x004e3a28u);
    s3_instruction(c, 0x004e3a28u, 3u, 0x5076ffull, 0x0ull);
    {   /* 004e3a28 PUSH dword ptr [ESI + 0x50] */
        uint32_t v_ = rd32((c->r[6] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3a2bu, 3u, 0x4c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4cu);  /* 004e3a2b LEA EAX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x004e3a2eu, 1u, 0x50ull, 0x0ull);
    {   /* 004e3a2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3a2fu, 5u, 0xfff90ca9e8ull, 0x0ull);
    {   /* 004e3a2f CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3a34u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e3a34u);
    s3_instruction(c, 0x004e3a34u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3a34 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3a35u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3a35 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3a36u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3a36 MOV ECX,EDI */
    s3_instruction(c, 0x004e3a38u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3a38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3a39u, 5u, 0xfff44536e8ull, 0x0ull);
    {   /* 004e3a39 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3a3eu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x004e3a3eu);
    s3_instruction(c, 0x004e3a3eu, 3u, 0x5876ffull, 0x0ull);
    {   /* 004e3a3e PUSH dword ptr [ESI + 0x58] */
        uint32_t v_ = rd32((c->r[6] + 0x58u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3a41u, 3u, 0x54468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x54u);  /* 004e3a41 LEA EAX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x004e3a44u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3a44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3a45u, 5u, 0xfff90c93e8ull, 0x0ull);
    {   /* 004e3a45 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3a4au);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e3a4au);
    s3_instruction(c, 0x004e3a4au, 1u, 0x59ull, 0x0ull);
    {   /* 004e3a4a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3a4bu, 1u, 0x59ull, 0x0ull);
    {   /* 004e3a4b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3a4cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3a4c MOV ECX,EDI */
    s3_instruction(c, 0x004e3a4eu, 1u, 0x50ull, 0x0ull);
    {   /* 004e3a4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3a4fu, 5u, 0xfff44520e8ull, 0x0ull);
    {   /* 004e3a4f CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3a54u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x004e3a54u);
    s3_instruction(c, 0x004e3a54u, 3u, 0x6076ffull, 0x0ull);
    {   /* 004e3a54 PUSH dword ptr [ESI + 0x60] */
        uint32_t v_ = rd32((c->r[6] + 0x60u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3a57u, 3u, 0x5c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5cu);  /* 004e3a57 LEA EAX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x004e3a5au, 1u, 0x50ull, 0x0ull);
    {   /* 004e3a5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3a5bu, 5u, 0xfff90c7de8ull, 0x0ull);
    {   /* 004e3a5b CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3a60u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e3a60u);
    s3_instruction(c, 0x004e3a60u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3a60 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3a61u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3a61 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3a62u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3a62 MOV ECX,EDI */
    s3_instruction(c, 0x004e3a64u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3a64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3a65u, 5u, 0xfff4450ae8ull, 0x0ull);
    {   /* 004e3a65 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3a6au);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x004e3a6au);
    s3_instruction(c, 0x004e3a6au, 3u, 0x6876ffull, 0x0ull);
    {   /* 004e3a6a PUSH dword ptr [ESI + 0x68] */
        uint32_t v_ = rd32((c->r[6] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3a6du, 3u, 0x64468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x64u);  /* 004e3a6d LEA EAX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x004e3a70u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3a70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3a71u, 5u, 0xfff90c67e8ull, 0x0ull);
    {   /* 004e3a71 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3a76u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e3a76u);
    s3_instruction(c, 0x004e3a76u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3a76 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3a77u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3a77 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3a78u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3a78 MOV ECX,EDI */
    s3_instruction(c, 0x004e3a7au, 1u, 0x50ull, 0x0ull);
    {   /* 004e3a7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3a7bu, 5u, 0xfff444f4e8ull, 0x0ull);
    {   /* 004e3a7b CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3a80u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x004e3a80u);
    s3_instruction(c, 0x004e3a80u, 3u, 0x7076ffull, 0x0ull);
    {   /* 004e3a80 PUSH dword ptr [ESI + 0x70] */
        uint32_t v_ = rd32((c->r[6] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3a83u, 3u, 0x6c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6cu);  /* 004e3a83 LEA EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x004e3a86u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3a86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3a87u, 5u, 0xfff90c51e8ull, 0x0ull);
    {   /* 004e3a87 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3a8cu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e3a8cu);
    s3_instruction(c, 0x004e3a8cu, 1u, 0x59ull, 0x0ull);
    {   /* 004e3a8c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3a8du, 1u, 0x59ull, 0x0ull);
    {   /* 004e3a8d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3a8eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3a8e MOV ECX,EDI */
    s3_instruction(c, 0x004e3a90u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3a90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3a91u, 5u, 0xfff444dee8ull, 0x0ull);
    {   /* 004e3a91 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3a96u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x004e3a96u);
    s3_instruction(c, 0x004e3a96u, 3u, 0x7876ffull, 0x0ull);
    {   /* 004e3a96 PUSH dword ptr [ESI + 0x78] */
        uint32_t v_ = rd32((c->r[6] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3a99u, 3u, 0x74468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x74u);  /* 004e3a99 LEA EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x004e3a9cu, 1u, 0x50ull, 0x0ull);
    {   /* 004e3a9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3a9du, 5u, 0xfff90c3be8ull, 0x0ull);
    {   /* 004e3a9d CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3aa2u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e3aa2u);
    s3_instruction(c, 0x004e3aa2u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3aa2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3aa3u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3aa3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3aa4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3aa4 MOV ECX,EDI */
    s3_instruction(c, 0x004e3aa6u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3aa6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3aa7u, 5u, 0xfff444c8e8ull, 0x0ull);
    {   /* 004e3aa7 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3aacu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x004e3aacu);
    s3_instruction(c, 0x004e3aacu, 6u, 0x80b6ffull, 0x0ull);
    {   /* 004e3aac PUSH dword ptr [ESI + 0x80] */
        uint32_t v_ = rd32((c->r[6] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3ab2u, 3u, 0x7c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7cu);  /* 004e3ab2 LEA EAX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x004e3ab5u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3ab5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3ab6u, 5u, 0xfff90c22e8ull, 0x0ull);
    {   /* 004e3ab6 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3abbu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e3abbu);
    s3_instruction(c, 0x004e3abbu, 1u, 0x59ull, 0x0ull);
    {   /* 004e3abb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3abcu, 1u, 0x59ull, 0x0ull);
    {   /* 004e3abc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3abdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3abd MOV ECX,EDI */
    s3_instruction(c, 0x004e3abfu, 1u, 0x50ull, 0x0ull);
    {   /* 004e3abf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3ac0u, 5u, 0xfff444afe8ull, 0x0ull);
    {   /* 004e3ac0 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3ac5u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x004e3ac5u);
    s3_instruction(c, 0x004e3ac5u, 6u, 0x88b6ffull, 0x0ull);
    {   /* 004e3ac5 PUSH dword ptr [ESI + 0x88] */
        uint32_t v_ = rd32((c->r[6] + 0x88u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3acbu, 6u, 0x84868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x84u);  /* 004e3acb LEA EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x004e3ad1u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3ad1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3ad2u, 5u, 0xfff90c06e8ull, 0x0ull);
    {   /* 004e3ad2 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3ad7u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e3ad7u);
    s3_instruction(c, 0x004e3ad7u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3ad7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3ad8u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3ad8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3ad9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3ad9 MOV ECX,EDI */
    s3_instruction(c, 0x004e3adbu, 1u, 0x50ull, 0x0ull);
    {   /* 004e3adb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3adcu, 5u, 0xfff44493e8ull, 0x0ull);
    {   /* 004e3adc CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3ae1u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x004e3ae1u);
    s3_instruction(c, 0x004e3ae1u, 6u, 0x90b6ffull, 0x0ull);
    {   /* 004e3ae1 PUSH dword ptr [ESI + 0x90] */
        uint32_t v_ = rd32((c->r[6] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3ae7u, 6u, 0x8c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8cu);  /* 004e3ae7 LEA EAX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x004e3aedu, 1u, 0x50ull, 0x0ull);
    {   /* 004e3aed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3aeeu, 5u, 0xfff90beae8ull, 0x0ull);
    {   /* 004e3aee CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3af3u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e3af3u);
    s3_instruction(c, 0x004e3af3u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3af3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3af4u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3af4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3af5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3af5 MOV ECX,EDI */
    s3_instruction(c, 0x004e3af7u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3af7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3af8u, 5u, 0xfff44477e8ull, 0x0ull);
    {   /* 004e3af8 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3afdu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x004e3afdu);
    s3_instruction(c, 0x004e3afdu, 6u, 0x98b6ffull, 0x0ull);
    {   /* 004e3afd PUSH dword ptr [ESI + 0x98] */
        uint32_t v_ = rd32((c->r[6] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3b03u, 6u, 0x94868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x94u);  /* 004e3b03 LEA EAX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x004e3b09u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3b09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3b0au, 5u, 0xfff90bcee8ull, 0x0ull);
    {   /* 004e3b0a CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3b0fu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e3b0fu);
    s3_instruction(c, 0x004e3b0fu, 1u, 0x59ull, 0x0ull);
    {   /* 004e3b0f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3b10u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3b10 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3b11u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3b11 MOV ECX,EDI */
    s3_instruction(c, 0x004e3b13u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3b13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3b14u, 5u, 0xfff4445be8ull, 0x0ull);
    {   /* 004e3b14 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3b19u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x004e3b19u);
    s3_instruction(c, 0x004e3b19u, 6u, 0xa0b6ffull, 0x0ull);
    {   /* 004e3b19 PUSH dword ptr [ESI + 0xa0] */
        uint32_t v_ = rd32((c->r[6] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3b1fu, 6u, 0x9c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x9cu);  /* 004e3b1f LEA EAX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x004e3b25u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3b25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3b26u, 5u, 0xfff90bb2e8ull, 0x0ull);
    {   /* 004e3b26 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3b2bu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e3b2bu);
    s3_instruction(c, 0x004e3b2bu, 1u, 0x59ull, 0x0ull);
    {   /* 004e3b2b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3b2cu, 1u, 0x59ull, 0x0ull);
    {   /* 004e3b2c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3b2du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3b2d MOV ECX,EDI */
    s3_instruction(c, 0x004e3b2fu, 1u, 0x50ull, 0x0ull);
    {   /* 004e3b2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3b30u, 5u, 0xfff4443fe8ull, 0x0ull);
    {   /* 004e3b30 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3b35u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x004e3b35u);
    s3_instruction(c, 0x004e3b35u, 6u, 0xa8b6ffull, 0x0ull);
    {   /* 004e3b35 PUSH dword ptr [ESI + 0xa8] */
        uint32_t v_ = rd32((c->r[6] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3b3bu, 6u, 0xa4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa4u);  /* 004e3b3b LEA EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x004e3b41u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3b41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3b42u, 5u, 0xfff90b96e8ull, 0x0ull);
    {   /* 004e3b42 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3b47u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e3b47u);
    s3_instruction(c, 0x004e3b47u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3b47 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3b48u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3b48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3b49u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3b49 MOV ECX,EDI */
    s3_instruction(c, 0x004e3b4bu, 1u, 0x50ull, 0x0ull);
    {   /* 004e3b4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3b4cu, 5u, 0xfff44423e8ull, 0x0ull);
    {   /* 004e3b4c CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3b51u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x004e3b51u);
    s3_instruction(c, 0x004e3b51u, 1u, 0x51ull, 0x0ull);
    {   /* 004e3b51 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3b52u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004e3b52 MOV ECX,ESP */
    s3_instruction(c, 0x004e3b54u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004e3b54 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004e3b57u, 2u, 0xff6aull, 0x0ull);
    {   /* 004e3b57 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3b59u, 6u, 0xe0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe0u);  /* 004e3b59 LEA EAX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x004e3b5fu, 1u, 0x50ull, 0x0ull);
    {   /* 004e3b5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3b60u, 5u, 0xfff4524ee8ull, 0x0ull);
    {   /* 004e3b60 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3b65u);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x004e3b65u);
    s3_instruction(c, 0x004e3b65u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3b65 MOV ECX,EDI */
    s3_instruction(c, 0x004e3b67u, 5u, 0xfff8b863e8ull, 0x0ull);
    {   /* 004e3b67 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3b6cu);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x004e3b6cu);
    s3_instruction(c, 0x004e3b6cu, 6u, 0xb0b6ffull, 0x0ull);
    {   /* 004e3b6c PUSH dword ptr [ESI + 0xb0] */
        uint32_t v_ = rd32((c->r[6] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3b72u, 6u, 0xac868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xacu);  /* 004e3b72 LEA EAX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x004e3b78u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3b78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3b79u, 5u, 0xfff90b5fe8ull, 0x0ull);
    {   /* 004e3b79 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3b7eu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e3b7eu);
    s3_instruction(c, 0x004e3b7eu, 1u, 0x59ull, 0x0ull);
    {   /* 004e3b7e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3b7fu, 1u, 0x59ull, 0x0ull);
    {   /* 004e3b7f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3b80u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3b80 MOV ECX,EDI */
    s3_instruction(c, 0x004e3b82u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3b82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3b83u, 5u, 0xfff443ece8ull, 0x0ull);
    {   /* 004e3b83 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3b88u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x004e3b88u);
    s3_instruction(c, 0x004e3b88u, 6u, 0xb6b6ffull, 0x0ull);
    {   /* 004e3b88 PUSH dword ptr [ESI + 0xb6] */
        uint32_t v_ = rd32((c->r[6] + 0xb6u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3b8eu, 6u, 0xb4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb4u);  /* 004e3b8e LEA EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x004e3b94u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3b94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3b95u, 5u, 0xfff90ac3e8ull, 0x0ull);
    {   /* 004e3b95 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3b9au);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x004e3b9au);
    s3_instruction(c, 0x004e3b9au, 1u, 0x59ull, 0x0ull);
    {   /* 004e3b9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3b9bu, 1u, 0x59ull, 0x0ull);
    {   /* 004e3b9b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3b9cu, 3u, 0x84588ull, 0x0ull);
    wr8((c->r[5] + 0x8u), (uint8_t)((uint8_t)c->r[0]));  /* 004e3b9c MOV byte ptr [EBP + 0x8],AL */
    s3_instruction(c, 0x004e3b9fu, 3u, 0x875ffull, 0x0ull);
    {   /* 004e3b9f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3ba2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3ba2 MOV ECX,EDI */
    s3_instruction(c, 0x004e3ba4u, 5u, 0xfff229a0e8ull, 0x0ull);
    {   /* 004e3ba4 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3ba9u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x004e3ba9u);
    s3_instruction(c, 0x004e3ba9u, 6u, 0xbcb6ffull, 0x0ull);
    {   /* 004e3ba9 PUSH dword ptr [ESI + 0xbc] */
        uint32_t v_ = rd32((c->r[6] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3bafu, 6u, 0xba868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xbau);  /* 004e3baf LEA EAX,dword ptr [ESI + 0xba] */
    s3_instruction(c, 0x004e3bb5u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3bb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3bb6u, 5u, 0xfff90aa2e8ull, 0x0ull);
    {   /* 004e3bb6 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3bbbu);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x004e3bbbu);
    s3_instruction(c, 0x004e3bbbu, 1u, 0x59ull, 0x0ull);
    {   /* 004e3bbb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3bbcu, 1u, 0x59ull, 0x0ull);
    {   /* 004e3bbc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3bbdu, 3u, 0x84588ull, 0x0ull);
    wr8((c->r[5] + 0x8u), (uint8_t)((uint8_t)c->r[0]));  /* 004e3bbd MOV byte ptr [EBP + 0x8],AL */
    s3_instruction(c, 0x004e3bc0u, 3u, 0x875ffull, 0x0ull);
    {   /* 004e3bc0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3bc3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3bc3 MOV ECX,EDI */
    s3_instruction(c, 0x004e3bc5u, 5u, 0xfff2297fe8ull, 0x0ull);
    {   /* 004e3bc5 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3bcau);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x004e3bcau);
    s3_instruction(c, 0x004e3bcau, 6u, 0xc8b6ffull, 0x0ull);
    {   /* 004e3bca PUSH dword ptr [ESI + 0xc8] */
        uint32_t v_ = rd32((c->r[6] + 0xc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3bd0u, 6u, 0xc0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xc0u);  /* 004e3bd0 LEA EAX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x004e3bd6u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3bd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3bd7u, 5u, 0xfff32987e8ull, 0x0ull);
    {   /* 004e3bd7 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3bdcu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x004e3bdcu);
    s3_instruction(c, 0x004e3bdcu, 1u, 0x59ull, 0x0ull);
    {   /* 004e3bdc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3bddu, 1u, 0x59ull, 0x0ull);
    {   /* 004e3bdd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3bdeu, 1u, 0x50ull, 0x0ull);
    {   /* 004e3bde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3bdfu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3bdf MOV ECX,EDI */
    s3_instruction(c, 0x004e3be1u, 5u, 0xfff229c0e8ull, 0x0ull);
    {   /* 004e3be1 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3be6u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x004e3be6u);
    s3_instruction(c, 0x004e3be6u, 6u, 0xd4b6ffull, 0x0ull);
    {   /* 004e3be6 PUSH dword ptr [ESI + 0xd4] */
        uint32_t v_ = rd32((c->r[6] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3becu, 6u, 0xcc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xccu);  /* 004e3bec LEA EAX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x004e3bf2u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3bf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3bf3u, 5u, 0xfff3296be8ull, 0x0ull);
    {   /* 004e3bf3 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3bf8u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x004e3bf8u);
    s3_instruction(c, 0x004e3bf8u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3bf8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3bf9u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3bf9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3bfau, 1u, 0x50ull, 0x0ull);
    {   /* 004e3bfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3bfbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3bfb MOV ECX,EDI */
    s3_instruction(c, 0x004e3bfdu, 5u, 0xfff229a4e8ull, 0x0ull);
    {   /* 004e3bfd CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3c02u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x004e3c02u);
    s3_instruction(c, 0x004e3c02u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 004e3c02 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004e3c05u, 3u, 0x1c460bull, 0x0ull);
    {   /* 004e3c05 OR EAX,dword ptr [ESI + 0x1c] */
        uint32_t r_ = (c->r[0] | rd32((c->r[6] + 0x1cu))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e3c08u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e3c1a; }  /* 004e3c08 JNE 0x4e3c1a */
    s3_instruction(c, 0x004e3c0au, 2u, 0x86aull, 0x0ull);
    {   /* 004e3c0a PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3c0cu, 6u, 0xd8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xd8u);  /* 004e3c0c LEA EAX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x004e3c12u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3c12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3c13u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3c13 MOV ECX,EDI */
    s3_instruction(c, 0x004e3c15u, 5u, 0xfff883f2e8ull, 0x0ull);
    {   /* 004e3c15 CALL 0x46c00c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3c1au);
        recomp_call(c, 0x46c00cu);
    }
    s3_verify_return(c, 0x004e3c1au);
L_004e3c1a: ;
    s3_instruction(c, 0x004e3c1au, 2u, 0x86aull, 0x0ull);
    {   /* 004e3c1a PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3c1cu, 6u, 0xed868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xedu);  /* 004e3c1c LEA EAX,dword ptr [ESI + 0xed] */
    s3_instruction(c, 0x004e3c22u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3c22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3c23u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3c23 MOV ECX,EDI */
    s3_instruction(c, 0x004e3c25u, 5u, 0xfff883e2e8ull, 0x0ull);
    {   /* 004e3c25 CALL 0x46c00c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3c2au);
        recomp_call(c, 0x46c00cu);
    }
    s3_verify_return(c, 0x004e3c2au);
    s3_instruction(c, 0x004e3c2au, 6u, 0xf5b6ffull, 0x0ull);
    {   /* 004e3c2a PUSH dword ptr [ESI + 0xf5] */
        uint32_t v_ = rd32((c->r[6] + 0xf5u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3c30u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3c30 MOV ECX,EDI */
    s3_instruction(c, 0x004e3c32u, 5u, 0xfff2296fe8ull, 0x0ull);
    {   /* 004e3c32 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3c37u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x004e3c37u);
    s3_instruction(c, 0x004e3c37u, 1u, 0x5full, 0x0ull);
    {   /* 004e3c37 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e3c38u, 1u, 0x5eull, 0x0ull);
    {   /* 004e3c38 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e3c39u, 1u, 0x5dull, 0x0ull);
    {   /* 004e3c39 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004e3c3au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e3c3a RET 0x4 */
}
void fn_004e3c3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e3c3du, 1u, 0x55ull, 0x0ull);
    {   /* 004e3c3d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3c3eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004e3c3e MOV EBP,ESP */
    s3_instruction(c, 0x004e3c40u, 1u, 0x56ull, 0x0ull);
    {   /* 004e3c40 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3c41u, 1u, 0x57ull, 0x0ull);
    {   /* 004e3c41 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3c42u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004e3c42 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e3c45u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e3c45 MOV ESI,ECX */
    s3_instruction(c, 0x004e3c47u, 1u, 0x57ull, 0x0ull);
    {   /* 004e3c47 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3c48u, 5u, 0xfffffa55e8ull, 0x0ull);
    {   /* 004e3c48 CALL 0x4e36a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3c4du);
        CALL_FN(004e36a2);
    }
    s3_verify_return(c, 0x004e3c4du);
    s3_instruction(c, 0x004e3c4du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3c4d MOV ECX,EDI */
    s3_instruction(c, 0x004e3c4fu, 5u, 0xfff2299fe8ull, 0x0ull);
    {   /* 004e3c4f CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3c54u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x004e3c54u);
    s3_instruction(c, 0x004e3c54u, 3u, 0x28568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x28u);  /* 004e3c54 LEA EDX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x004e3c57u, 2u, 0xc88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 004e3c57 MOV CL,AL */
    s3_instruction(c, 0x004e3c59u, 5u, 0x441ce8ull, 0x0ull);
    {   /* 004e3c59 CALL 0x4e807a */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3c5eu);
        recomp_call(c, 0x4e807au);
    }
    s3_verify_return(c, 0x004e3c5eu);
    s3_instruction(c, 0x004e3c5eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3c5e MOV ECX,EDI */
    s3_instruction(c, 0x004e3c60u, 3u, 0x2a4689ull, 0x0ull);
    wr32((c->r[6] + 0x2au), (uint32_t)(c->r[0]));  /* 004e3c60 MOV dword ptr [ESI + 0x2a],EAX */
    s3_instruction(c, 0x004e3c63u, 5u, 0xfff2298be8ull, 0x0ull);
    {   /* 004e3c63 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3c68u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x004e3c68u);
    s3_instruction(c, 0x004e3c68u, 3u, 0x2e568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x2eu);  /* 004e3c68 LEA EDX,dword ptr [ESI + 0x2e] */
    s3_instruction(c, 0x004e3c6bu, 2u, 0xc88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 004e3c6b MOV CL,AL */
    s3_instruction(c, 0x004e3c6du, 5u, 0x4408e8ull, 0x0ull);
    {   /* 004e3c6d CALL 0x4e807a */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3c72u);
        recomp_call(c, 0x4e807au);
    }
    s3_verify_return(c, 0x004e3c72u);
    s3_instruction(c, 0x004e3c72u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3c72 MOV ECX,EDI */
    s3_instruction(c, 0x004e3c74u, 3u, 0x304689ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 004e3c74 MOV dword ptr [ESI + 0x30],EAX */
    s3_instruction(c, 0x004e3c77u, 5u, 0xfff40a90e8ull, 0x0ull);
    {   /* 004e3c77 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3c7cu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e3c7cu);
    s3_instruction(c, 0x004e3c7cu, 3u, 0x34568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x34u);  /* 004e3c7c LEA EDX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004e3c7fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3c7f MOV ECX,EAX */
    s3_instruction(c, 0x004e3c81u, 5u, 0x4465e8ull, 0x0ull);
    {   /* 004e3c81 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3c86u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e3c86u);
    s3_instruction(c, 0x004e3c86u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3c86 MOV ECX,EDI */
    s3_instruction(c, 0x004e3c88u, 3u, 0x384689ull, 0x0ull);
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 004e3c88 MOV dword ptr [ESI + 0x38],EAX */
    s3_instruction(c, 0x004e3c8bu, 5u, 0xfff40a7ce8ull, 0x0ull);
    {   /* 004e3c8b CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3c90u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e3c90u);
    s3_instruction(c, 0x004e3c90u, 3u, 0x3c568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x3cu);  /* 004e3c90 LEA EDX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x004e3c93u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3c93 MOV ECX,EAX */
    s3_instruction(c, 0x004e3c95u, 5u, 0x4451e8ull, 0x0ull);
    {   /* 004e3c95 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3c9au);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e3c9au);
    s3_instruction(c, 0x004e3c9au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3c9a MOV ECX,EDI */
    s3_instruction(c, 0x004e3c9cu, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 004e3c9c MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x004e3c9fu, 5u, 0xfff40a68e8ull, 0x0ull);
    {   /* 004e3c9f CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3ca4u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e3ca4u);
    s3_instruction(c, 0x004e3ca4u, 3u, 0x44568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x44u);  /* 004e3ca4 LEA EDX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x004e3ca7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3ca7 MOV ECX,EAX */
    s3_instruction(c, 0x004e3ca9u, 5u, 0x443de8ull, 0x0ull);
    {   /* 004e3ca9 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3caeu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e3caeu);
    s3_instruction(c, 0x004e3caeu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3cae MOV ECX,EDI */
    s3_instruction(c, 0x004e3cb0u, 3u, 0x484689ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 004e3cb0 MOV dword ptr [ESI + 0x48],EAX */
    s3_instruction(c, 0x004e3cb3u, 5u, 0xfff40a54e8ull, 0x0ull);
    {   /* 004e3cb3 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3cb8u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e3cb8u);
    s3_instruction(c, 0x004e3cb8u, 3u, 0x4c568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x4cu);  /* 004e3cb8 LEA EDX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x004e3cbbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3cbb MOV ECX,EAX */
    s3_instruction(c, 0x004e3cbdu, 5u, 0x4429e8ull, 0x0ull);
    {   /* 004e3cbd CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3cc2u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e3cc2u);
    s3_instruction(c, 0x004e3cc2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3cc2 MOV ECX,EDI */
    s3_instruction(c, 0x004e3cc4u, 3u, 0x504689ull, 0x0ull);
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[0]));  /* 004e3cc4 MOV dword ptr [ESI + 0x50],EAX */
    s3_instruction(c, 0x004e3cc7u, 5u, 0xfff40a40e8ull, 0x0ull);
    {   /* 004e3cc7 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3cccu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e3cccu);
    s3_instruction(c, 0x004e3cccu, 3u, 0x54568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x54u);  /* 004e3ccc LEA EDX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x004e3ccfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3ccf MOV ECX,EAX */
    s3_instruction(c, 0x004e3cd1u, 5u, 0x4415e8ull, 0x0ull);
    {   /* 004e3cd1 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3cd6u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e3cd6u);
    s3_instruction(c, 0x004e3cd6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3cd6 MOV ECX,EDI */
    s3_instruction(c, 0x004e3cd8u, 3u, 0x584689ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 004e3cd8 MOV dword ptr [ESI + 0x58],EAX */
    s3_instruction(c, 0x004e3cdbu, 5u, 0xfff40a2ce8ull, 0x0ull);
    {   /* 004e3cdb CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3ce0u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e3ce0u);
    s3_instruction(c, 0x004e3ce0u, 3u, 0x5c568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x5cu);  /* 004e3ce0 LEA EDX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x004e3ce3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3ce3 MOV ECX,EAX */
    s3_instruction(c, 0x004e3ce5u, 5u, 0x4401e8ull, 0x0ull);
    {   /* 004e3ce5 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3ceau);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e3ceau);
    s3_instruction(c, 0x004e3ceau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3cea MOV ECX,EDI */
    s3_instruction(c, 0x004e3cecu, 3u, 0x604689ull, 0x0ull);
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[0]));  /* 004e3cec MOV dword ptr [ESI + 0x60],EAX */
    s3_instruction(c, 0x004e3cefu, 5u, 0xfff40a18e8ull, 0x0ull);
    {   /* 004e3cef CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3cf4u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e3cf4u);
    s3_instruction(c, 0x004e3cf4u, 3u, 0x64568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x64u);  /* 004e3cf4 LEA EDX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x004e3cf7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3cf7 MOV ECX,EAX */
    s3_instruction(c, 0x004e3cf9u, 5u, 0x43ede8ull, 0x0ull);
    {   /* 004e3cf9 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3cfeu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e3cfeu);
    s3_instruction(c, 0x004e3cfeu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3cfe MOV ECX,EDI */
    s3_instruction(c, 0x004e3d00u, 3u, 0x684689ull, 0x0ull);
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 004e3d00 MOV dword ptr [ESI + 0x68],EAX */
    s3_instruction(c, 0x004e3d03u, 5u, 0xfff40a04e8ull, 0x0ull);
    {   /* 004e3d03 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3d08u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e3d08u);
    s3_instruction(c, 0x004e3d08u, 3u, 0x6c568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x6cu);  /* 004e3d08 LEA EDX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x004e3d0bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3d0b MOV ECX,EAX */
    s3_instruction(c, 0x004e3d0du, 5u, 0x43d9e8ull, 0x0ull);
    {   /* 004e3d0d CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3d12u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e3d12u);
    s3_instruction(c, 0x004e3d12u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3d12 MOV ECX,EDI */
    s3_instruction(c, 0x004e3d14u, 3u, 0x704689ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[0]));  /* 004e3d14 MOV dword ptr [ESI + 0x70],EAX */
    s3_instruction(c, 0x004e3d17u, 5u, 0xfff409f0e8ull, 0x0ull);
    {   /* 004e3d17 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3d1cu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e3d1cu);
    s3_instruction(c, 0x004e3d1cu, 3u, 0x74568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x74u);  /* 004e3d1c LEA EDX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x004e3d1fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3d1f MOV ECX,EAX */
    s3_instruction(c, 0x004e3d21u, 5u, 0x43c5e8ull, 0x0ull);
    {   /* 004e3d21 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3d26u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e3d26u);
    s3_instruction(c, 0x004e3d26u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3d26 MOV ECX,EDI */
    s3_instruction(c, 0x004e3d28u, 3u, 0x784689ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[0]));  /* 004e3d28 MOV dword ptr [ESI + 0x78],EAX */
    s3_instruction(c, 0x004e3d2bu, 5u, 0xfff409dce8ull, 0x0ull);
    {   /* 004e3d2b CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3d30u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e3d30u);
    s3_instruction(c, 0x004e3d30u, 3u, 0x7c568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x7cu);  /* 004e3d30 LEA EDX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x004e3d33u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3d33 MOV ECX,EAX */
    s3_instruction(c, 0x004e3d35u, 5u, 0x43b1e8ull, 0x0ull);
    {   /* 004e3d35 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3d3au);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e3d3au);
    s3_instruction(c, 0x004e3d3au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3d3a MOV ECX,EDI */
    s3_instruction(c, 0x004e3d3cu, 6u, 0x808689ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 004e3d3c MOV dword ptr [ESI + 0x80],EAX */
    s3_instruction(c, 0x004e3d42u, 5u, 0xfff409c5e8ull, 0x0ull);
    {   /* 004e3d42 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3d47u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e3d47u);
    s3_instruction(c, 0x004e3d47u, 6u, 0x84968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x84u);  /* 004e3d47 LEA EDX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x004e3d4du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3d4d MOV ECX,EAX */
    s3_instruction(c, 0x004e3d4fu, 5u, 0x4397e8ull, 0x0ull);
    {   /* 004e3d4f CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3d54u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e3d54u);
    s3_instruction(c, 0x004e3d54u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3d54 MOV ECX,EDI */
    s3_instruction(c, 0x004e3d56u, 6u, 0x888689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 004e3d56 MOV dword ptr [ESI + 0x88],EAX */
    s3_instruction(c, 0x004e3d5cu, 5u, 0xfff409abe8ull, 0x0ull);
    {   /* 004e3d5c CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3d61u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e3d61u);
    s3_instruction(c, 0x004e3d61u, 6u, 0x8c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x8cu);  /* 004e3d61 LEA EDX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x004e3d67u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3d67 MOV ECX,EAX */
    s3_instruction(c, 0x004e3d69u, 5u, 0x437de8ull, 0x0ull);
    {   /* 004e3d69 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3d6eu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e3d6eu);
    s3_instruction(c, 0x004e3d6eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3d6e MOV ECX,EDI */
    s3_instruction(c, 0x004e3d70u, 6u, 0x908689ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[0]));  /* 004e3d70 MOV dword ptr [ESI + 0x90],EAX */
    s3_instruction(c, 0x004e3d76u, 5u, 0xfff40991e8ull, 0x0ull);
    {   /* 004e3d76 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3d7bu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e3d7bu);
    s3_instruction(c, 0x004e3d7bu, 6u, 0x94968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x94u);  /* 004e3d7b LEA EDX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x004e3d81u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3d81 MOV ECX,EAX */
    s3_instruction(c, 0x004e3d83u, 5u, 0x4363e8ull, 0x0ull);
    {   /* 004e3d83 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3d88u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e3d88u);
    s3_instruction(c, 0x004e3d88u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3d88 MOV ECX,EDI */
    s3_instruction(c, 0x004e3d8au, 6u, 0x988689ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 004e3d8a MOV dword ptr [ESI + 0x98],EAX */
    s3_instruction(c, 0x004e3d90u, 5u, 0xfff40977e8ull, 0x0ull);
    {   /* 004e3d90 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3d95u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e3d95u);
    s3_instruction(c, 0x004e3d95u, 6u, 0x9c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x9cu);  /* 004e3d95 LEA EDX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x004e3d9bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3d9b MOV ECX,EAX */
    s3_instruction(c, 0x004e3d9du, 5u, 0x4349e8ull, 0x0ull);
    {   /* 004e3d9d CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3da2u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e3da2u);
    s3_instruction(c, 0x004e3da2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3da2 MOV ECX,EDI */
    s3_instruction(c, 0x004e3da4u, 6u, 0xa08689ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[0]));  /* 004e3da4 MOV dword ptr [ESI + 0xa0],EAX */
    s3_instruction(c, 0x004e3daau, 5u, 0xfff4095de8ull, 0x0ull);
    {   /* 004e3daa CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3dafu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e3dafu);
    s3_instruction(c, 0x004e3dafu, 6u, 0xa4968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xa4u);  /* 004e3daf LEA EDX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x004e3db5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3db5 MOV ECX,EAX */
    s3_instruction(c, 0x004e3db7u, 5u, 0x432fe8ull, 0x0ull);
    {   /* 004e3db7 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3dbcu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e3dbcu);
    s3_instruction(c, 0x004e3dbcu, 6u, 0xa88689ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[0]));  /* 004e3dbc MOV dword ptr [ESI + 0xa8],EAX */
    s3_instruction(c, 0x004e3dc2u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004e3dc2 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e3dc5u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3dc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3dc6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3dc6 MOV ECX,EDI */
    s3_instruction(c, 0x004e3dc8u, 5u, 0xfff8b53fe8ull, 0x0ull);
    {   /* 004e3dc8 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3dcdu);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x004e3dcdu);
    s3_instruction(c, 0x004e3dcdu, 2u, 0x30ffull, 0x0ull);
    {   /* 004e3dcd PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3dcfu, 6u, 0xe0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe0u);  /* 004e3dcf LEA EAX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x004e3dd5u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3dd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3dd6u, 6u, 0xaf008015ffull, 0x0ull);
    {   /* 004e3dd6 CALL dword ptr [0xaf0080] */
        uint32_t t_ = rd32(0xaf0080u);
        c->r[4] -= 4; wr32(c->r[4], 0x4e3ddcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004e3ddcu);
    s3_instruction(c, 0x004e3ddcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004e3ddc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e3ddfu, 5u, 0xfff224fbe8ull, 0x0ull);
    {   /* 004e3ddf CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3de4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004e3de4u);
    s3_instruction(c, 0x004e3de4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3de4 MOV ECX,EDI */
    s3_instruction(c, 0x004e3de6u, 5u, 0xfff40921e8ull, 0x0ull);
    {   /* 004e3de6 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3debu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e3debu);
    s3_instruction(c, 0x004e3debu, 6u, 0xac968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xacu);  /* 004e3deb LEA EDX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x004e3df1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3df1 MOV ECX,EAX */
    s3_instruction(c, 0x004e3df3u, 5u, 0x42f3e8ull, 0x0ull);
    {   /* 004e3df3 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3df8u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e3df8u);
    s3_instruction(c, 0x004e3df8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3df8 MOV ECX,EDI */
    s3_instruction(c, 0x004e3dfau, 6u, 0xb08689ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[0]));  /* 004e3dfa MOV dword ptr [ESI + 0xb0],EAX */
    s3_instruction(c, 0x004e3e00u, 5u, 0xfff227eee8ull, 0x0ull);
    {   /* 004e3e00 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3e05u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x004e3e05u);
    s3_instruction(c, 0x004e3e05u, 6u, 0xb4968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xb4u);  /* 004e3e05 LEA EDX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x004e3e0bu, 2u, 0xc88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 004e3e0b MOV CL,AL */
    s3_instruction(c, 0x004e3e0du, 5u, 0x4268e8ull, 0x0ull);
    {   /* 004e3e0d CALL 0x4e807a */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3e12u);
        recomp_call(c, 0x4e807au);
    }
    s3_verify_return(c, 0x004e3e12u);
    s3_instruction(c, 0x004e3e12u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3e12 MOV ECX,EDI */
    s3_instruction(c, 0x004e3e14u, 6u, 0xb68689ull, 0x0ull);
    wr32((c->r[6] + 0xb6u), (uint32_t)(c->r[0]));  /* 004e3e14 MOV dword ptr [ESI + 0xb6],EAX */
    s3_instruction(c, 0x004e3e1au, 5u, 0xfff227d4e8ull, 0x0ull);
    {   /* 004e3e1a CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3e1fu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x004e3e1fu);
    s3_instruction(c, 0x004e3e1fu, 6u, 0xba968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xbau);  /* 004e3e1f LEA EDX,dword ptr [ESI + 0xba] */
    s3_instruction(c, 0x004e3e25u, 2u, 0xc88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 004e3e25 MOV CL,AL */
    s3_instruction(c, 0x004e3e27u, 5u, 0x424ee8ull, 0x0ull);
    {   /* 004e3e27 CALL 0x4e807a */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3e2cu);
        recomp_call(c, 0x4e807au);
    }
    s3_verify_return(c, 0x004e3e2cu);
    s3_instruction(c, 0x004e3e2cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3e2c MOV ECX,EDI */
    s3_instruction(c, 0x004e3e2eu, 6u, 0xbc8689ull, 0x0ull);
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[0]));  /* 004e3e2e MOV dword ptr [ESI + 0xbc],EAX */
    s3_instruction(c, 0x004e3e34u, 5u, 0xfff227f0e8ull, 0x0ull);
    {   /* 004e3e34 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3e39u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e3e39u);
    s3_instruction(c, 0x004e3e39u, 6u, 0xc0968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xc0u);  /* 004e3e39 LEA EDX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x004e3e3fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3e3f MOV ECX,EAX */
    s3_instruction(c, 0x004e3e41u, 5u, 0xfff3276be8ull, 0x0ull);
    {   /* 004e3e41 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3e46u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x004e3e46u);
    s3_instruction(c, 0x004e3e46u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3e46 MOV ECX,EDI */
    s3_instruction(c, 0x004e3e48u, 6u, 0xc88689ull, 0x0ull);
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[0]));  /* 004e3e48 MOV dword ptr [ESI + 0xc8],EAX */
    s3_instruction(c, 0x004e3e4eu, 5u, 0xfff227d6e8ull, 0x0ull);
    {   /* 004e3e4e CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3e53u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e3e53u);
    s3_instruction(c, 0x004e3e53u, 6u, 0xcc968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xccu);  /* 004e3e53 LEA EDX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x004e3e59u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3e59 MOV ECX,EAX */
    s3_instruction(c, 0x004e3e5bu, 5u, 0xfff32751e8ull, 0x0ull);
    {   /* 004e3e5b CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3e60u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x004e3e60u);
    s3_instruction(c, 0x004e3e60u, 6u, 0xd48689ull, 0x0ull);
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[0]));  /* 004e3e60 MOV dword ptr [ESI + 0xd4],EAX */
    s3_instruction(c, 0x004e3e66u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 004e3e66 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004e3e69u, 3u, 0x1c460bull, 0x0ull);
    {   /* 004e3e69 OR EAX,dword ptr [ESI + 0x1c] */
        uint32_t r_ = (c->r[0] | rd32((c->r[6] + 0x1cu))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e3e6cu, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e3e80; }  /* 004e3e6c JNE 0x4e3e80 */
    s3_instruction(c, 0x004e3e6eu, 2u, 0x86aull, 0x0ull);
    {   /* 004e3e6e PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3e70u, 6u, 0xd8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xd8u);  /* 004e3e70 LEA EAX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x004e3e76u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3e76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3e77u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3e77 MOV ECX,EDI */
    s3_instruction(c, 0x004e3e79u, 5u, 0xfff4e3d9e8ull, 0x0ull);
    {   /* 004e3e79 CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3e7eu);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x004e3e7eu);
    s3_instruction(c, 0x004e3e7eu, 2u, 0xeebull, 0x0ull);
    goto L_004e3e8e;  /* 004e3e7e JMP 0x4e3e8e */
L_004e3e80: ;
    s3_instruction(c, 0x004e3e80u, 7u, 0xd8a683ull, 0x0ull);
    {   /* 004e3e80 AND dword ptr [ESI + 0xd8],0x0 */
        uint32_t ad_ = (c->r[6] + 0xd8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e3e87u, 7u, 0xdca683ull, 0x0ull);
    {   /* 004e3e87 AND dword ptr [ESI + 0xdc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xdcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004e3e8e: ;
    s3_instruction(c, 0x004e3e8eu, 2u, 0x86aull, 0x0ull);
    {   /* 004e3e8e PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3e90u, 6u, 0xed868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xedu);  /* 004e3e90 LEA EAX,dword ptr [ESI + 0xed] */
    s3_instruction(c, 0x004e3e96u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3e96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3e97u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3e97 MOV ECX,EDI */
    s3_instruction(c, 0x004e3e99u, 5u, 0xfff4e3b9e8ull, 0x0ull);
    {   /* 004e3e99 CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3e9eu);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x004e3e9eu);
    s3_instruction(c, 0x004e3e9eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3e9e MOV ECX,EDI */
    s3_instruction(c, 0x004e3ea0u, 5u, 0xfff22784e8ull, 0x0ull);
    {   /* 004e3ea0 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3ea5u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e3ea5u);
    s3_instruction(c, 0x004e3ea5u, 1u, 0x5full, 0x0ull);
    {   /* 004e3ea5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e3ea6u, 6u, 0xf58689ull, 0x0ull);
    wr32((c->r[6] + 0xf5u), (uint32_t)(c->r[0]));  /* 004e3ea6 MOV dword ptr [ESI + 0xf5],EAX */
    s3_instruction(c, 0x004e3eacu, 1u, 0x5eull, 0x0ull);
    {   /* 004e3eac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e3eadu, 1u, 0x5dull, 0x0ull);
    {   /* 004e3ead POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004e3eaeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e3eae RET 0x4 */
}
void fn_004e3ed7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e3ed7u, 1u, 0x55ull, 0x0ull);
    {   /* 004e3ed7 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3ed8u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004e3ed8 MOV EBP,ESP */
    s3_instruction(c, 0x004e3edau, 1u, 0x51ull, 0x0ull);
    {   /* 004e3eda PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3edbu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004e3edb MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e3edeu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004e3ede AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e3ee2u, 3u, 0x2083ull, 0x0ull);
    {   /* 004e3ee2 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e3ee5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004e3ee5 LEAVE */
    s3_instruction(c, 0x004e3ee6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e3ee6 RET 0x4 */
}
void fn_004e3ee9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e3ee9u, 1u, 0x55ull, 0x0ull);
    {   /* 004e3ee9 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3eeau, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004e3eea MOV EBP,ESP */
    s3_instruction(c, 0x004e3eecu, 1u, 0x56ull, 0x0ull);
    {   /* 004e3eec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3eedu, 1u, 0x57ull, 0x0ull);
    {   /* 004e3eed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3eeeu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004e3eee MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e3ef1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e3ef1 MOV ESI,ECX */
    s3_instruction(c, 0x004e3ef3u, 1u, 0x57ull, 0x0ull);
    {   /* 004e3ef3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3ef4u, 5u, 0xfffff751e8ull, 0x0ull);
    {   /* 004e3ef4 CALL 0x4e364a */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3ef9u);
        CALL_FN(004e364a);
    }
    s3_verify_return(c, 0x004e3ef9u);
    s3_instruction(c, 0x004e3ef9u, 3u, 0x2c76ffull, 0x0ull);
    {   /* 004e3ef9 PUSH dword ptr [ESI + 0x2c] */
        uint32_t v_ = rd32((c->r[6] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3efcu, 3u, 0x28468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x28u);  /* 004e3efc LEA EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x004e3effu, 1u, 0x50ull, 0x0ull);
    {   /* 004e3eff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3f00u, 5u, 0x42d6e8ull, 0x0ull);
    {   /* 004e3f00 CALL 0x4e81db */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3f05u);
        recomp_call(c, 0x4e81dbu);
    }
    s3_verify_return(c, 0x004e3f05u);
    s3_instruction(c, 0x004e3f05u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3f05 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3f06u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3f06 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3f07u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3f07 MOV ECX,EDI */
    s3_instruction(c, 0x004e3f09u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3f09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3f0au, 5u, 0xfff44065e8ull, 0x0ull);
    {   /* 004e3f0a CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3f0fu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x004e3f0fu);
    s3_instruction(c, 0x004e3f0fu, 1u, 0x51ull, 0x0ull);
    {   /* 004e3f0f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3f10u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004e3f10 MOV ECX,ESP */
    s3_instruction(c, 0x004e3f12u, 3u, 0x2183ull, 0x0ull);
    {   /* 004e3f12 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e3f15u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004e3f15 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004e3f18u, 2u, 0xff6aull, 0x0ull);
    {   /* 004e3f18 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3f1au, 3u, 0x40468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x40u);  /* 004e3f1a LEA EAX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x004e3f1du, 1u, 0x50ull, 0x0ull);
    {   /* 004e3f1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3f1eu, 5u, 0xfff306f4e8ull, 0x0ull);
    {   /* 004e3f1e CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3f23u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x004e3f23u);
    s3_instruction(c, 0x004e3f23u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3f23 MOV ECX,EDI */
    s3_instruction(c, 0x004e3f25u, 5u, 0xfff8b4a5e8ull, 0x0ull);
    {   /* 004e3f25 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3f2au);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x004e3f2au);
    s3_instruction(c, 0x004e3f2au, 3u, 0x3476ffull, 0x0ull);
    {   /* 004e3f2a PUSH dword ptr [ESI + 0x34] */
        uint32_t v_ = rd32((c->r[6] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3f2du, 3u, 0x30468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x30u);  /* 004e3f2d LEA EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x004e3f30u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3f30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3f31u, 5u, 0xfff907a7e8ull, 0x0ull);
    {   /* 004e3f31 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3f36u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e3f36u);
    s3_instruction(c, 0x004e3f36u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3f36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3f37u, 1u, 0x59ull, 0x0ull);
    {   /* 004e3f37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e3f38u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3f38 MOV ECX,EDI */
    s3_instruction(c, 0x004e3f3au, 1u, 0x50ull, 0x0ull);
    {   /* 004e3f3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3f3bu, 5u, 0xfff44034e8ull, 0x0ull);
    {   /* 004e3f3b CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3f40u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x004e3f40u);
    s3_instruction(c, 0x004e3f40u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004e3f40 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004e3f43u, 5u, 0xfff447f5e8ull, 0x0ull);
    {   /* 004e3f43 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3f48u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004e3f48u);
    s3_instruction(c, 0x004e3f48u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004e3f48 CDQ */
    s3_instruction(c, 0x004e3f49u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 004e3f49 MOV ECX,0x2710 */
    s3_instruction(c, 0x004e3f4eu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4e3f4eu);  /* 004e3f4e IDIV ECX */
    s3_instruction(c, 0x004e3f50u, 5u, 0xcf3dull, 0x0ull);
    {   /* 004e3f50 CMP EAX,0xcf */
        uint32_t a_ = c->r[0], b_ = 0xcfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e3f55u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e3f5e; }  /* 004e3f55 JE 0x4e3f5e */
    s3_instruction(c, 0x004e3f57u, 5u, 0xe93dull, 0x0ull);
    {   /* 004e3f57 CMP EAX,0xe9 */
        uint32_t a_ = c->r[0], b_ = 0xe9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e3f5cu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e3f6b; }  /* 004e3f5c JNE 0x4e3f6b */
L_004e3f5e: ;
    s3_instruction(c, 0x004e3f5eu, 2u, 0x86aull, 0x0ull);
    {   /* 004e3f5e PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3f60u, 3u, 0x38c683ull, 0x0ull);
    {   /* 004e3f60 ADD ESI,0x38 */
        uint32_t a_ = c->r[6], b_ = 0x38u;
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
    s3_instruction(c, 0x004e3f63u, 1u, 0x56ull, 0x0ull);
    {   /* 004e3f63 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3f64u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3f64 MOV ECX,EDI */
    s3_instruction(c, 0x004e3f66u, 5u, 0xfff880a1e8ull, 0x0ull);
    {   /* 004e3f66 CALL 0x46c00c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3f6bu);
        recomp_call(c, 0x46c00cu);
    }
    s3_verify_return(c, 0x004e3f6bu);
L_004e3f6b: ;
    s3_instruction(c, 0x004e3f6bu, 1u, 0x5full, 0x0ull);
    {   /* 004e3f6b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e3f6cu, 1u, 0x5eull, 0x0ull);
    {   /* 004e3f6c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e3f6du, 1u, 0x5dull, 0x0ull);
    {   /* 004e3f6d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004e3f6eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e3f6e RET 0x4 */
}
void fn_004e3f71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e3f71u, 1u, 0x55ull, 0x0ull);
    {   /* 004e3f71 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3f72u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004e3f72 MOV EBP,ESP */
    s3_instruction(c, 0x004e3f74u, 1u, 0x56ull, 0x0ull);
    {   /* 004e3f74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3f75u, 1u, 0x57ull, 0x0ull);
    {   /* 004e3f75 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3f76u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004e3f76 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e3f79u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e3f79 MOV ESI,ECX */
    s3_instruction(c, 0x004e3f7bu, 1u, 0x57ull, 0x0ull);
    {   /* 004e3f7b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3f7cu, 5u, 0xfffff721e8ull, 0x0ull);
    {   /* 004e3f7c CALL 0x4e36a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3f81u);
        CALL_FN(004e36a2);
    }
    s3_verify_return(c, 0x004e3f81u);
    s3_instruction(c, 0x004e3f81u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3f81 MOV ECX,EDI */
    s3_instruction(c, 0x004e3f83u, 5u, 0xfff40784e8ull, 0x0ull);
    {   /* 004e3f83 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3f88u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e3f88u);
    s3_instruction(c, 0x004e3f88u, 3u, 0x28568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x28u);  /* 004e3f88 LEA EDX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x004e3f8bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3f8b MOV ECX,EAX */
    s3_instruction(c, 0x004e3f8du, 5u, 0x42b8e8ull, 0x0ull);
    {   /* 004e3f8d CALL 0x4e824a */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3f92u);
        recomp_call(c, 0x4e824au);
    }
    s3_verify_return(c, 0x004e3f92u);
    s3_instruction(c, 0x004e3f92u, 3u, 0x2c4689ull, 0x0ull);
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 004e3f92 MOV dword ptr [ESI + 0x2c],EAX */
    s3_instruction(c, 0x004e3f95u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004e3f95 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e3f98u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3f98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3f99u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3f99 MOV ECX,EDI */
    s3_instruction(c, 0x004e3f9bu, 5u, 0xfff8b36ce8ull, 0x0ull);
    {   /* 004e3f9b CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3fa0u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x004e3fa0u);
    s3_instruction(c, 0x004e3fa0u, 2u, 0x30ffull, 0x0ull);
    {   /* 004e3fa0 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3fa2u, 3u, 0x40468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x40u);  /* 004e3fa2 LEA EAX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x004e3fa5u, 1u, 0x50ull, 0x0ull);
    {   /* 004e3fa5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3fa6u, 6u, 0xaf008015ffull, 0x0ull);
    {   /* 004e3fa6 CALL dword ptr [0xaf0080] */
        uint32_t t_ = rd32(0xaf0080u);
        c->r[4] -= 4; wr32(c->r[4], 0x4e3facu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004e3facu);
    s3_instruction(c, 0x004e3facu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004e3fac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e3fafu, 5u, 0xfff2232be8ull, 0x0ull);
    {   /* 004e3faf CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3fb4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004e3fb4u);
    s3_instruction(c, 0x004e3fb4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3fb4 MOV ECX,EDI */
    s3_instruction(c, 0x004e3fb6u, 5u, 0xfff40751e8ull, 0x0ull);
    {   /* 004e3fb6 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3fbbu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e3fbbu);
    s3_instruction(c, 0x004e3fbbu, 3u, 0x30568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x30u);  /* 004e3fbb LEA EDX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x004e3fbeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e3fbe MOV ECX,EAX */
    s3_instruction(c, 0x004e3fc0u, 5u, 0x4126e8ull, 0x0ull);
    {   /* 004e3fc0 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3fc5u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e3fc5u);
    s3_instruction(c, 0x004e3fc5u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004e3fc5 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004e3fc8u, 3u, 0x344689ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 004e3fc8 MOV dword ptr [ESI + 0x34],EAX */
    s3_instruction(c, 0x004e3fcbu, 5u, 0xfff4476de8ull, 0x0ull);
    {   /* 004e3fcb CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3fd0u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004e3fd0u);
    s3_instruction(c, 0x004e3fd0u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004e3fd0 CDQ */
    s3_instruction(c, 0x004e3fd1u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 004e3fd1 MOV ECX,0x2710 */
    s3_instruction(c, 0x004e3fd6u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4e3fd6u);  /* 004e3fd6 IDIV ECX */
    s3_instruction(c, 0x004e3fd8u, 5u, 0xcf3dull, 0x0ull);
    {   /* 004e3fd8 CMP EAX,0xcf */
        uint32_t a_ = c->r[0], b_ = 0xcfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e3fddu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e3fe6; }  /* 004e3fdd JE 0x4e3fe6 */
    s3_instruction(c, 0x004e3fdfu, 5u, 0xe93dull, 0x0ull);
    {   /* 004e3fdf CMP EAX,0xe9 */
        uint32_t a_ = c->r[0], b_ = 0xe9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e3fe4u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e3ff5; }  /* 004e3fe4 JNE 0x4e3ff5 */
L_004e3fe6: ;
    s3_instruction(c, 0x004e3fe6u, 2u, 0x86aull, 0x0ull);
    {   /* 004e3fe6 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3fe8u, 3u, 0x38c683ull, 0x0ull);
    {   /* 004e3fe8 ADD ESI,0x38 */
        uint32_t a_ = c->r[6], b_ = 0x38u;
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
    s3_instruction(c, 0x004e3febu, 1u, 0x56ull, 0x0ull);
    {   /* 004e3feb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e3fecu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e3fec MOV ECX,EDI */
    s3_instruction(c, 0x004e3feeu, 5u, 0xfff4e264e8ull, 0x0ull);
    {   /* 004e3fee CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e3ff3u);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x004e3ff3u);
    s3_instruction(c, 0x004e3ff3u, 2u, 0x8ebull, 0x0ull);
    goto L_004e3ffd;  /* 004e3ff3 JMP 0x4e3ffd */
L_004e3ff5: ;
    s3_instruction(c, 0x004e3ff5u, 4u, 0x386683ull, 0x0ull);
    {   /* 004e3ff5 AND dword ptr [ESI + 0x38],0x0 */
        uint32_t ad_ = (c->r[6] + 0x38u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e3ff9u, 4u, 0x3c6683ull, 0x0ull);
    {   /* 004e3ff9 AND dword ptr [ESI + 0x3c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x3cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004e3ffd: ;
    s3_instruction(c, 0x004e3ffdu, 1u, 0x5full, 0x0ull);
    {   /* 004e3ffd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e3ffeu, 1u, 0x5eull, 0x0ull);
    {   /* 004e3ffe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e3fffu, 1u, 0x5dull, 0x0ull);
    {   /* 004e3fff POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004e4000u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e4000 RET 0x4 */
}
void fn_004e7f23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e7f23u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004e7f23 MOV EAX,ECX */
    s3_instruction(c, 0x004e7f25u, 3u, 0x2083ull, 0x0ull);
    {   /* 004e7f25 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e7f28u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e7f28 RET */
}
void fn_004e7f29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e7f29u, 5u, 0x1ee2e9ull, 0x0ull);
    TAIL_FN(004e9e10); return;  /* 004e7f29 JMP 0x4e9e10 */
}
void fn_004e94ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e94acu, 1u, 0x56ull, 0x0ull);
    {   /* 004e94ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e94adu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e94ad MOV ESI,ECX */
    s3_instruction(c, 0x004e94afu, 5u, 0x18e8ull, 0x0ull);
    {   /* 004e94af CALL 0x4e94cc */
        c->r[4] -= 4; wr32(c->r[4], 0x4e94b4u);
        CALL_FN(004e94cc);
    }
    s3_verify_return(c, 0x004e94b4u);
    s3_instruction(c, 0x004e94b4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004e94b4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e94b9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e94c6; }  /* 004e94b9 JE 0x4e94c6 */
    s3_instruction(c, 0x004e94bbu, 1u, 0x56ull, 0x0ull);
    {   /* 004e94bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e94bcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004e94bc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004e94c1u, 5u, 0xfff19d27e8ull, 0x0ull);
    {   /* 004e94c1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4e94c6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004e94c6u);
L_004e94c6: ;
    s3_instruction(c, 0x004e94c6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e94c6 MOV EAX,ESI */
    s3_instruction(c, 0x004e94c8u, 1u, 0x5eull, 0x0ull);
    {   /* 004e94c8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e94c9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e94c9 RET 0x4 */
}
void fn_004e94cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e94ccu, 5u, 0xa86e50b8ull, 0x0ull);
    c->r[0] = 0xa86e50u;  /* 004e94cc MOV EAX,0xa86e50 */
    s3_instruction(c, 0x004e94d1u, 5u, 0x5776c2e8ull, 0x0ull);
    {   /* 004e94d1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e94d6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004e94d6u);
    s3_instruction(c, 0x004e94d6u, 1u, 0x51ull, 0x0ull);
    {   /* 004e94d6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e94d7u, 1u, 0x56ull, 0x0ull);
    {   /* 004e94d7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e94d8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e94d8 MOV ESI,ECX */
    s3_instruction(c, 0x004e94dau, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004e94da MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004e94ddu, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 004e94dd MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x004e94e0u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004e94e0 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e94e4u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e94e4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e94e6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e94f3; }  /* 004e94e6 JE 0x4e94f3 */
    s3_instruction(c, 0x004e94e8u, 1u, 0x50ull, 0x0ull);
    {   /* 004e94e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e94e9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004e94e9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004e94eeu, 5u, 0xfff19cfae8ull, 0x0ull);
    {   /* 004e94ee CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4e94f3u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004e94f3u);
L_004e94f3: ;
    s3_instruction(c, 0x004e94f3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004e94f3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004e94f6u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 004e94f6 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x004e94fcu, 1u, 0x5eull, 0x0ull);
    {   /* 004e94fc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e94fdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004e94fd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004e9504u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004e9504 LEAVE */
    s3_instruction(c, 0x004e9505u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9505 RET */
}
void fn_004e9622(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9622u, 1u, 0x56ull, 0x0ull);
    {   /* 004e9622 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9623u, 1u, 0x57ull, 0x0ull);
    {   /* 004e9623 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9624u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e9624 MOV ESI,ECX */
    s3_instruction(c, 0x004e9626u, 6u, 0xb0b6ffull, 0x0ull);
    {   /* 004e9626 PUSH dword ptr [ESI + 0xb0] */
        uint32_t v_ = rd32((c->r[6] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e962cu, 6u, 0xacbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xacu);  /* 004e962c LEA EDI,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x004e9632u, 1u, 0x57ull, 0x0ull);
    {   /* 004e9632 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9633u, 5u, 0xfff8b0a5e8ull, 0x0ull);
    {   /* 004e9633 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9638u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e9638u);
    s3_instruction(c, 0x004e9638u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9638 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9639u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9639 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e963au, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 004e963a MOV EDX,EDI */
    s3_instruction(c, 0x004e963cu, 3u, 0x1c883ull, 0x0ull);
    {   /* 004e963c OR EAX,0x1 */
        uint32_t r_ = (c->r[0] | 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e963fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e963f MOV ECX,EAX */
    s3_instruction(c, 0x004e9641u, 5u, 0xffffeaa5e8ull, 0x0ull);
    {   /* 004e9641 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9646u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e9646u);
    s3_instruction(c, 0x004e9646u, 1u, 0x5full, 0x0ull);
    {   /* 004e9646 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e9647u, 6u, 0xb08689ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[0]));  /* 004e9647 MOV dword ptr [ESI + 0xb0],EAX */
    s3_instruction(c, 0x004e964du, 1u, 0x5eull, 0x0ull);
    {   /* 004e964d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e964eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e964e RET */
}
void fn_004e964f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e964fu, 1u, 0x56ull, 0x0ull);
    {   /* 004e964f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9650u, 1u, 0x57ull, 0x0ull);
    {   /* 004e9650 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9651u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e9651 MOV ESI,ECX */
    s3_instruction(c, 0x004e9653u, 6u, 0xb0b6ffull, 0x0ull);
    {   /* 004e9653 PUSH dword ptr [ESI + 0xb0] */
        uint32_t v_ = rd32((c->r[6] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9659u, 6u, 0xacbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xacu);  /* 004e9659 LEA EDI,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x004e965fu, 1u, 0x57ull, 0x0ull);
    {   /* 004e965f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9660u, 5u, 0xfff8b078e8ull, 0x0ull);
    {   /* 004e9660 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9665u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e9665u);
    s3_instruction(c, 0x004e9665u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9665 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9666u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9666 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9667u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 004e9667 MOV EDX,EDI */
    s3_instruction(c, 0x004e9669u, 3u, 0xfee083ull, 0x0ull);
    {   /* 004e9669 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e966cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e966c MOV ECX,EAX */
    s3_instruction(c, 0x004e966eu, 5u, 0xffffea78e8ull, 0x0ull);
    {   /* 004e966e CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9673u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e9673u);
    s3_instruction(c, 0x004e9673u, 1u, 0x5full, 0x0ull);
    {   /* 004e9673 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e9674u, 6u, 0xb08689ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[0]));  /* 004e9674 MOV dword ptr [ESI + 0xb0],EAX */
    s3_instruction(c, 0x004e967au, 1u, 0x5eull, 0x0ull);
    {   /* 004e967a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e967bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e967b RET */
}
void fn_004e967c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e967cu, 1u, 0x56ull, 0x0ull);
    {   /* 004e967c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e967du, 1u, 0x57ull, 0x0ull);
    {   /* 004e967d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e967eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e967e MOV ESI,ECX */
    s3_instruction(c, 0x004e9680u, 6u, 0xb0b6ffull, 0x0ull);
    {   /* 004e9680 PUSH dword ptr [ESI + 0xb0] */
        uint32_t v_ = rd32((c->r[6] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9686u, 6u, 0xacbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xacu);  /* 004e9686 LEA EDI,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x004e968cu, 1u, 0x57ull, 0x0ull);
    {   /* 004e968c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e968du, 5u, 0xfff8b04be8ull, 0x0ull);
    {   /* 004e968d CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9692u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e9692u);
    s3_instruction(c, 0x004e9692u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9692 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9693u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9693 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9694u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 004e9694 MOV EDX,EDI */
    s3_instruction(c, 0x004e9696u, 3u, 0x2c883ull, 0x0ull);
    {   /* 004e9696 OR EAX,0x2 */
        uint32_t r_ = (c->r[0] | 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9699u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e9699 MOV ECX,EAX */
    s3_instruction(c, 0x004e969bu, 5u, 0xffffea4be8ull, 0x0ull);
    {   /* 004e969b CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e96a0u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e96a0u);
    s3_instruction(c, 0x004e96a0u, 1u, 0x5full, 0x0ull);
    {   /* 004e96a0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e96a1u, 6u, 0xb08689ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[0]));  /* 004e96a1 MOV dword ptr [ESI + 0xb0],EAX */
    s3_instruction(c, 0x004e96a7u, 1u, 0x5eull, 0x0ull);
    {   /* 004e96a7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e96a8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e96a8 RET */
}
void fn_004e96a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e96a9u, 1u, 0x56ull, 0x0ull);
    {   /* 004e96a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e96aau, 1u, 0x57ull, 0x0ull);
    {   /* 004e96aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e96abu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e96ab MOV ESI,ECX */
    s3_instruction(c, 0x004e96adu, 6u, 0xb0b6ffull, 0x0ull);
    {   /* 004e96ad PUSH dword ptr [ESI + 0xb0] */
        uint32_t v_ = rd32((c->r[6] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e96b3u, 6u, 0xacbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xacu);  /* 004e96b3 LEA EDI,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x004e96b9u, 1u, 0x57ull, 0x0ull);
    {   /* 004e96b9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e96bau, 5u, 0xfff8b01ee8ull, 0x0ull);
    {   /* 004e96ba CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e96bfu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e96bfu);
    s3_instruction(c, 0x004e96bfu, 1u, 0x59ull, 0x0ull);
    {   /* 004e96bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e96c0u, 1u, 0x59ull, 0x0ull);
    {   /* 004e96c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e96c1u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 004e96c1 MOV EDX,EDI */
    s3_instruction(c, 0x004e96c3u, 3u, 0x4c883ull, 0x0ull);
    {   /* 004e96c3 OR EAX,0x4 */
        uint32_t r_ = (c->r[0] | 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e96c6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e96c6 MOV ECX,EAX */
    s3_instruction(c, 0x004e96c8u, 5u, 0xffffea1ee8ull, 0x0ull);
    {   /* 004e96c8 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e96cdu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e96cdu);
    s3_instruction(c, 0x004e96cdu, 1u, 0x5full, 0x0ull);
    {   /* 004e96cd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e96ceu, 6u, 0xb08689ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[0]));  /* 004e96ce MOV dword ptr [ESI + 0xb0],EAX */
    s3_instruction(c, 0x004e96d4u, 1u, 0x5eull, 0x0ull);
    {   /* 004e96d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e96d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e96d5 RET */
}
void fn_004e96d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e96d6u, 1u, 0x56ull, 0x0ull);
    {   /* 004e96d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e96d7u, 1u, 0x57ull, 0x0ull);
    {   /* 004e96d7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e96d8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e96d8 MOV ESI,ECX */
    s3_instruction(c, 0x004e96dau, 6u, 0xb0b6ffull, 0x0ull);
    {   /* 004e96da PUSH dword ptr [ESI + 0xb0] */
        uint32_t v_ = rd32((c->r[6] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e96e0u, 6u, 0xacbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xacu);  /* 004e96e0 LEA EDI,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x004e96e6u, 1u, 0x57ull, 0x0ull);
    {   /* 004e96e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e96e7u, 5u, 0xfff8aff1e8ull, 0x0ull);
    {   /* 004e96e7 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e96ecu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e96ecu);
    s3_instruction(c, 0x004e96ecu, 1u, 0x59ull, 0x0ull);
    {   /* 004e96ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e96edu, 1u, 0x59ull, 0x0ull);
    {   /* 004e96ed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e96eeu, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 004e96ee MOV EDX,EDI */
    s3_instruction(c, 0x004e96f0u, 3u, 0x8c883ull, 0x0ull);
    {   /* 004e96f0 OR EAX,0x8 */
        uint32_t r_ = (c->r[0] | 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e96f3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e96f3 MOV ECX,EAX */
    s3_instruction(c, 0x004e96f5u, 5u, 0xffffe9f1e8ull, 0x0ull);
    {   /* 004e96f5 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e96fau);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e96fau);
    s3_instruction(c, 0x004e96fau, 1u, 0x5full, 0x0ull);
    {   /* 004e96fa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e96fbu, 6u, 0xb08689ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[0]));  /* 004e96fb MOV dword ptr [ESI + 0xb0],EAX */
    s3_instruction(c, 0x004e9701u, 1u, 0x5eull, 0x0ull);
    {   /* 004e9701 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e9702u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9702 RET */
}
void fn_004e9703(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9703u, 1u, 0x56ull, 0x0ull);
    {   /* 004e9703 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9704u, 1u, 0x57ull, 0x0ull);
    {   /* 004e9704 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9705u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e9705 MOV ESI,ECX */
    s3_instruction(c, 0x004e9707u, 6u, 0xb0b6ffull, 0x0ull);
    {   /* 004e9707 PUSH dword ptr [ESI + 0xb0] */
        uint32_t v_ = rd32((c->r[6] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e970du, 6u, 0xacbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xacu);  /* 004e970d LEA EDI,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x004e9713u, 1u, 0x57ull, 0x0ull);
    {   /* 004e9713 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9714u, 5u, 0xfff8afc4e8ull, 0x0ull);
    {   /* 004e9714 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9719u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e9719u);
    s3_instruction(c, 0x004e9719u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9719 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e971au, 1u, 0x59ull, 0x0ull);
    {   /* 004e971a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e971bu, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 004e971b MOV EDX,EDI */
    s3_instruction(c, 0x004e971du, 3u, 0x10c883ull, 0x0ull);
    {   /* 004e971d OR EAX,0x10 */
        uint32_t r_ = (c->r[0] | 0x10u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9720u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e9720 MOV ECX,EAX */
    s3_instruction(c, 0x004e9722u, 5u, 0xffffe9c4e8ull, 0x0ull);
    {   /* 004e9722 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9727u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e9727u);
    s3_instruction(c, 0x004e9727u, 1u, 0x5full, 0x0ull);
    {   /* 004e9727 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e9728u, 6u, 0xb08689ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[0]));  /* 004e9728 MOV dword ptr [ESI + 0xb0],EAX */
    s3_instruction(c, 0x004e972eu, 1u, 0x5eull, 0x0ull);
    {   /* 004e972e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e972fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e972f RET */
}
void fn_004e9730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9730u, 1u, 0x56ull, 0x0ull);
    {   /* 004e9730 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9731u, 1u, 0x57ull, 0x0ull);
    {   /* 004e9731 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9732u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e9732 MOV ESI,ECX */
    s3_instruction(c, 0x004e9734u, 6u, 0xb0b6ffull, 0x0ull);
    {   /* 004e9734 PUSH dword ptr [ESI + 0xb0] */
        uint32_t v_ = rd32((c->r[6] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e973au, 6u, 0xacbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xacu);  /* 004e973a LEA EDI,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x004e9740u, 1u, 0x57ull, 0x0ull);
    {   /* 004e9740 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9741u, 5u, 0xfff8af97e8ull, 0x0ull);
    {   /* 004e9741 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9746u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e9746u);
    s3_instruction(c, 0x004e9746u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9746 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9747u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9747 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9748u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 004e9748 MOV EDX,EDI */
    s3_instruction(c, 0x004e974au, 3u, 0xefe083ull, 0x0ull);
    {   /* 004e974a AND EAX,0xffffffef */
        uint32_t r_ = (c->r[0] & 0xffffffefu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e974du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e974d MOV ECX,EAX */
    s3_instruction(c, 0x004e974fu, 5u, 0xffffe997e8ull, 0x0ull);
    {   /* 004e974f CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9754u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e9754u);
    s3_instruction(c, 0x004e9754u, 1u, 0x5full, 0x0ull);
    {   /* 004e9754 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e9755u, 6u, 0xb08689ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[0]));  /* 004e9755 MOV dword ptr [ESI + 0xb0],EAX */
    s3_instruction(c, 0x004e975bu, 1u, 0x5eull, 0x0ull);
    {   /* 004e975b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e975cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e975c RET */
}
void fn_004e975d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e975du, 1u, 0x56ull, 0x0ull);
    {   /* 004e975d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e975eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e975e MOV ESI,ECX */
    s3_instruction(c, 0x004e9760u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 004e9760 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x004e9764u, 6u, 0xac968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xacu);  /* 004e9764 LEA EDX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x004e976au, 5u, 0xffffe97ce8ull, 0x0ull);
    {   /* 004e976a CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e976fu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e976fu);
    s3_instruction(c, 0x004e976fu, 6u, 0xb08689ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[0]));  /* 004e976f MOV dword ptr [ESI + 0xb0],EAX */
    s3_instruction(c, 0x004e9775u, 1u, 0x5eull, 0x0ull);
    {   /* 004e9775 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e9776u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e9776 RET 0x4 */
}
void fn_004e978e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e978eu, 1u, 0x56ull, 0x0ull);
    {   /* 004e978e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e978fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e978f MOV ESI,ECX */
    s3_instruction(c, 0x004e9791u, 4u, 0x8244c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[4] + 0x8u))) & 0xffu);  /* 004e9791 MOV CL,byte ptr [ESP + 0x8] */
    s3_instruction(c, 0x004e9795u, 6u, 0xba968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xbau);  /* 004e9795 LEA EDX,dword ptr [ESI + 0xba] */
    s3_instruction(c, 0x004e979bu, 5u, 0xffffe8dae8ull, 0x0ull);
    {   /* 004e979b CALL 0x4e807a */
        c->r[4] -= 4; wr32(c->r[4], 0x4e97a0u);
        recomp_call(c, 0x4e807au);
    }
    s3_verify_return(c, 0x004e97a0u);
    s3_instruction(c, 0x004e97a0u, 6u, 0xbc8689ull, 0x0ull);
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[0]));  /* 004e97a0 MOV dword ptr [ESI + 0xbc],EAX */
    s3_instruction(c, 0x004e97a6u, 1u, 0x5eull, 0x0ull);
    {   /* 004e97a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e97a7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e97a7 RET 0x4 */
}
void fn_004e97aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e97aau, 1u, 0x56ull, 0x0ull);
    {   /* 004e97aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e97abu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e97ab MOV ESI,ECX */
    s3_instruction(c, 0x004e97adu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 004e97ad MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x004e97b1u, 6u, 0xc0968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xc0u);  /* 004e97b1 LEA EDX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x004e97b7u, 5u, 0xfff2cdf5e8ull, 0x0ull);
    {   /* 004e97b7 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e97bcu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x004e97bcu);
    s3_instruction(c, 0x004e97bcu, 6u, 0xc88689ull, 0x0ull);
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[0]));  /* 004e97bc MOV dword ptr [ESI + 0xc8],EAX */
    s3_instruction(c, 0x004e97c2u, 1u, 0x5eull, 0x0ull);
    {   /* 004e97c2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e97c3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e97c3 RET 0x4 */
}
void fn_004e97db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e97dbu, 1u, 0x56ull, 0x0ull);
    {   /* 004e97db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e97dcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e97dc MOV ESI,ECX */
    s3_instruction(c, 0x004e97deu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 004e97de MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x004e97e2u, 6u, 0xcc968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xccu);  /* 004e97e2 LEA EDX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x004e97e8u, 5u, 0xfff2cdc4e8ull, 0x0ull);
    {   /* 004e97e8 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e97edu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x004e97edu);
    s3_instruction(c, 0x004e97edu, 6u, 0xd48689ull, 0x0ull);
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[0]));  /* 004e97ed MOV dword ptr [ESI + 0xd4],EAX */
    s3_instruction(c, 0x004e97f3u, 1u, 0x5eull, 0x0ull);
    {   /* 004e97f3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e97f4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e97f4 RET 0x4 */
}
void fn_004e9ba1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9ba1u, 1u, 0x56ull, 0x0ull);
    {   /* 004e9ba1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9ba2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e9ba2 MOV ESI,ECX */
    s3_instruction(c, 0x004e9ba4u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 004e9ba4 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x004e9ba8u, 3u, 0x28568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x28u);  /* 004e9ba8 LEA EDX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x004e9babu, 5u, 0xffffe69ae8ull, 0x0ull);
    {   /* 004e9bab CALL 0x4e824a */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9bb0u);
        recomp_call(c, 0x4e824au);
    }
    s3_verify_return(c, 0x004e9bb0u);
    s3_instruction(c, 0x004e9bb0u, 3u, 0x2c4689ull, 0x0ull);
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 004e9bb0 MOV dword ptr [ESI + 0x2c],EAX */
    s3_instruction(c, 0x004e9bb3u, 1u, 0x5eull, 0x0ull);
    {   /* 004e9bb3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e9bb4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e9bb4 RET 0x4 */
}
void fn_004e9bf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9bf3u, 1u, 0x55ull, 0x0ull);
    {   /* 004e9bf3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9bf4u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004e9bf4 MOV EBP,ESP */
    s3_instruction(c, 0x004e9bf6u, 1u, 0x51ull, 0x0ull);
    {   /* 004e9bf6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9bf7u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004e9bf7 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9bfbu, 1u, 0x56ull, 0x0ull);
    {   /* 004e9bfb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9bfcu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004e9bfc MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e9bffu, 3u, 0x2683ull, 0x0ull);
    {   /* 004e9bff AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9c02u, 3u, 0x40c183ull, 0x0ull);
    {   /* 004e9c02 ADD ECX,0x40 */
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
    s3_instruction(c, 0x004e9c05u, 2u, 0xff6aull, 0x0ull);
    {   /* 004e9c05 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9c07u, 1u, 0x51ull, 0x0ull);
    {   /* 004e9c07 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9c08u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e9c08 MOV ECX,ESI */
    s3_instruction(c, 0x004e9c0au, 5u, 0xfff2aa08e8ull, 0x0ull);
    {   /* 004e9c0a CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9c0fu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x004e9c0fu);
    s3_instruction(c, 0x004e9c0fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e9c0f MOV EAX,ESI */
    s3_instruction(c, 0x004e9c11u, 1u, 0x5eull, 0x0ull);
    {   /* 004e9c11 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e9c12u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004e9c12 LEAVE */
    s3_instruction(c, 0x004e9c13u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e9c13 RET 0x4 */
}
void fn_004e9cc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9cc0u, 1u, 0x56ull, 0x0ull);
    {   /* 004e9cc0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9cc1u, 1u, 0x57ull, 0x0ull);
    {   /* 004e9cc1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9cc2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e9cc2 MOV ESI,ECX */
    s3_instruction(c, 0x004e9cc4u, 3u, 0x3476ffull, 0x0ull);
    {   /* 004e9cc4 PUSH dword ptr [ESI + 0x34] */
        uint32_t v_ = rd32((c->r[6] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9cc7u, 3u, 0x307e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x30u);  /* 004e9cc7 LEA EDI,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x004e9ccau, 1u, 0x57ull, 0x0ull);
    {   /* 004e9cca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9ccbu, 5u, 0xfff8aa0de8ull, 0x0ull);
    {   /* 004e9ccb CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9cd0u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e9cd0u);
    s3_instruction(c, 0x004e9cd0u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9cd0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9cd1u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9cd1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9cd2u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 004e9cd2 MOV EDX,EDI */
    s3_instruction(c, 0x004e9cd4u, 3u, 0x1c883ull, 0x0ull);
    {   /* 004e9cd4 OR EAX,0x1 */
        uint32_t r_ = (c->r[0] | 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9cd7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e9cd7 MOV ECX,EAX */
    s3_instruction(c, 0x004e9cd9u, 5u, 0xffffe40de8ull, 0x0ull);
    {   /* 004e9cd9 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9cdeu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e9cdeu);
    s3_instruction(c, 0x004e9cdeu, 1u, 0x5full, 0x0ull);
    {   /* 004e9cde POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e9cdfu, 3u, 0x344689ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 004e9cdf MOV dword ptr [ESI + 0x34],EAX */
    s3_instruction(c, 0x004e9ce2u, 1u, 0x5eull, 0x0ull);
    {   /* 004e9ce2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e9ce3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9ce3 RET */
}
void fn_004e9ce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9ce4u, 1u, 0x56ull, 0x0ull);
    {   /* 004e9ce4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9ce5u, 1u, 0x57ull, 0x0ull);
    {   /* 004e9ce5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9ce6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e9ce6 MOV ESI,ECX */
    s3_instruction(c, 0x004e9ce8u, 3u, 0x3476ffull, 0x0ull);
    {   /* 004e9ce8 PUSH dword ptr [ESI + 0x34] */
        uint32_t v_ = rd32((c->r[6] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9cebu, 3u, 0x307e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x30u);  /* 004e9ceb LEA EDI,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x004e9ceeu, 1u, 0x57ull, 0x0ull);
    {   /* 004e9cee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9cefu, 5u, 0xfff8a9e9e8ull, 0x0ull);
    {   /* 004e9cef CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9cf4u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e9cf4u);
    s3_instruction(c, 0x004e9cf4u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9cf4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9cf5u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9cf5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9cf6u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 004e9cf6 MOV EDX,EDI */
    s3_instruction(c, 0x004e9cf8u, 3u, 0xfee083ull, 0x0ull);
    {   /* 004e9cf8 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9cfbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e9cfb MOV ECX,EAX */
    s3_instruction(c, 0x004e9cfdu, 5u, 0xffffe3e9e8ull, 0x0ull);
    {   /* 004e9cfd CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9d02u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e9d02u);
    s3_instruction(c, 0x004e9d02u, 1u, 0x5full, 0x0ull);
    {   /* 004e9d02 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e9d03u, 3u, 0x344689ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 004e9d03 MOV dword ptr [ESI + 0x34],EAX */
    s3_instruction(c, 0x004e9d06u, 1u, 0x5eull, 0x0ull);
    {   /* 004e9d06 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e9d07u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9d07 RET */
}
void fn_004e9d0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9d0bu, 1u, 0x56ull, 0x0ull);
    {   /* 004e9d0b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9d0cu, 1u, 0x57ull, 0x0ull);
    {   /* 004e9d0c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9d0du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e9d0d MOV ESI,ECX */
    s3_instruction(c, 0x004e9d0fu, 3u, 0x3476ffull, 0x0ull);
    {   /* 004e9d0f PUSH dword ptr [ESI + 0x34] */
        uint32_t v_ = rd32((c->r[6] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9d12u, 3u, 0x307e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x30u);  /* 004e9d12 LEA EDI,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x004e9d15u, 1u, 0x57ull, 0x0ull);
    {   /* 004e9d15 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9d16u, 5u, 0xfff8a9c2e8ull, 0x0ull);
    {   /* 004e9d16 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9d1bu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e9d1bu);
    s3_instruction(c, 0x004e9d1bu, 1u, 0x59ull, 0x0ull);
    {   /* 004e9d1b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9d1cu, 1u, 0x59ull, 0x0ull);
    {   /* 004e9d1c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9d1du, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 004e9d1d MOV EDX,EDI */
    s3_instruction(c, 0x004e9d1fu, 3u, 0x2c883ull, 0x0ull);
    {   /* 004e9d1f OR EAX,0x2 */
        uint32_t r_ = (c->r[0] | 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9d22u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e9d22 MOV ECX,EAX */
    s3_instruction(c, 0x004e9d24u, 5u, 0xffffe3c2e8ull, 0x0ull);
    {   /* 004e9d24 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9d29u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e9d29u);
    s3_instruction(c, 0x004e9d29u, 1u, 0x5full, 0x0ull);
    {   /* 004e9d29 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e9d2au, 3u, 0x344689ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 004e9d2a MOV dword ptr [ESI + 0x34],EAX */
    s3_instruction(c, 0x004e9d2du, 1u, 0x5eull, 0x0ull);
    {   /* 004e9d2d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e9d2eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9d2e RET */
}
void fn_004e9d51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9d51u, 1u, 0x56ull, 0x0ull);
    {   /* 004e9d51 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9d52u, 1u, 0x57ull, 0x0ull);
    {   /* 004e9d52 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9d53u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e9d53 MOV ESI,ECX */
    s3_instruction(c, 0x004e9d55u, 3u, 0x3476ffull, 0x0ull);
    {   /* 004e9d55 PUSH dword ptr [ESI + 0x34] */
        uint32_t v_ = rd32((c->r[6] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9d58u, 3u, 0x307e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x30u);  /* 004e9d58 LEA EDI,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x004e9d5bu, 1u, 0x57ull, 0x0ull);
    {   /* 004e9d5b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9d5cu, 5u, 0xfff8a97ce8ull, 0x0ull);
    {   /* 004e9d5c CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9d61u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e9d61u);
    s3_instruction(c, 0x004e9d61u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9d61 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9d62u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9d62 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9d63u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 004e9d63 MOV EDX,EDI */
    s3_instruction(c, 0x004e9d65u, 3u, 0xfde083ull, 0x0ull);
    {   /* 004e9d65 AND EAX,0xfffffffd */
        uint32_t r_ = (c->r[0] & 0xfffffffdu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9d68u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e9d68 MOV ECX,EAX */
    s3_instruction(c, 0x004e9d6au, 5u, 0xffffe37ce8ull, 0x0ull);
    {   /* 004e9d6a CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9d6fu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e9d6fu);
    s3_instruction(c, 0x004e9d6fu, 1u, 0x5full, 0x0ull);
    {   /* 004e9d6f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e9d70u, 3u, 0x344689ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 004e9d70 MOV dword ptr [ESI + 0x34],EAX */
    s3_instruction(c, 0x004e9d73u, 1u, 0x5eull, 0x0ull);
    {   /* 004e9d73 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e9d74u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9d74 RET */
}
void fn_004e9d75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9d75u, 1u, 0x56ull, 0x0ull);
    {   /* 004e9d75 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9d76u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e9d76 MOV ESI,ECX */
    s3_instruction(c, 0x004e9d78u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 004e9d78 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x004e9d7cu, 3u, 0x30568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x30u);  /* 004e9d7c LEA EDX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x004e9d7fu, 5u, 0xffffe367e8ull, 0x0ull);
    {   /* 004e9d7f CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9d84u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e9d84u);
    s3_instruction(c, 0x004e9d84u, 3u, 0x344689ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 004e9d84 MOV dword ptr [ESI + 0x34],EAX */
    s3_instruction(c, 0x004e9d87u, 1u, 0x5eull, 0x0ull);
    {   /* 004e9d87 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e9d88u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e9d88 RET 0x4 */
}
void fn_004e9e10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9e10u, 1u, 0x53ull, 0x0ull);
    {   /* 004e9e10 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9e11u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 004e9e11 MOV EBX,ECX */
    s3_instruction(c, 0x004e9e13u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004e9e13 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004e9e15u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e9e15 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9e17u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e9e4b; }  /* 004e9e17 JE 0x4e9e4b */
    s3_instruction(c, 0x004e9e19u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 004e9e19 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004e9e1cu, 1u, 0x56ull, 0x0ull);
    {   /* 004e9e1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9e1du, 3u, 0x490c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] * 2u);  /* 004e9e1d LEA ECX,dword ptr [ECX + ECX*0x2] */
    s3_instruction(c, 0x004e9e20u, 1u, 0x57ull, 0x0ull);
    {   /* 004e9e20 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9e21u, 3u, 0x883c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 4u);  /* 004e9e21 LEA EDI,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x004e9e24u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004e9e24 MOV ESI,EAX */
L_004e9e26: ;
    s3_instruction(c, 0x004e9e26u, 2u, 0xf73bull, 0x0ull);
    {   /* 004e9e26 CMP ESI,EDI */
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
    s3_instruction(c, 0x004e9e28u, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004e9e36; }  /* 004e9e28 JAE 0x4e9e36 */
    s3_instruction(c, 0x004e9e2au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e9e2a MOV ECX,ESI */
    s3_instruction(c, 0x004e9e2cu, 5u, 0x1aa4e8ull, 0x0ull);
    {   /* 004e9e2c CALL 0x4eb8d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9e31u);
        recomp_call(c, 0x4eb8d5u);
    }
    s3_verify_return(c, 0x004e9e31u);
    s3_instruction(c, 0x004e9e31u, 3u, 0xcc683ull, 0x0ull);
    {   /* 004e9e31 ADD ESI,0xc */
        uint32_t a_ = c->r[6], b_ = 0xcu;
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
    s3_instruction(c, 0x004e9e34u, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004e9e26;  /* 004e9e34 JMP 0x4e9e26 */
L_004e9e36: ;
    s3_instruction(c, 0x004e9e36u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004e9e36 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004e9e38u, 3u, 0x4e883ull, 0x0ull);
    {   /* 004e9e38 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x004e9e3bu, 1u, 0x50ull, 0x0ull);
    {   /* 004e9e3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9e3cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004e9e3c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004e9e41u, 5u, 0xfff193a7e8ull, 0x0ull);
    {   /* 004e9e41 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9e46u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004e9e46u);
    s3_instruction(c, 0x004e9e46u, 3u, 0x2383ull, 0x0ull);
    {   /* 004e9e46 AND dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9e49u, 1u, 0x5full, 0x0ull);
    {   /* 004e9e49 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e9e4au, 1u, 0x5eull, 0x0ull);
    {   /* 004e9e4a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_004e9e4b: ;
    s3_instruction(c, 0x004e9e4bu, 1u, 0x5bull, 0x0ull);
    {   /* 004e9e4b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004e9e4cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9e4c RET */
}
void fn_004ea07d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea07du, 1u, 0x56ull, 0x0ull);
    {   /* 004ea07d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea07eu, 1u, 0x57ull, 0x0ull);
    {   /* 004ea07e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea07fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ea07f MOV ESI,ECX */
    s3_instruction(c, 0x004ea081u, 3u, 0x7176ffull, 0x0ull);
    {   /* 004ea081 PUSH dword ptr [ESI + 0x71] */
        uint32_t v_ = rd32((c->r[6] + 0x71u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea084u, 3u, 0x6d7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x6du);  /* 004ea084 LEA EDI,dword ptr [ESI + 0x6d] */
    s3_instruction(c, 0x004ea087u, 1u, 0x57ull, 0x0ull);
    {   /* 004ea087 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea088u, 5u, 0xfff8a650e8ull, 0x0ull);
    {   /* 004ea088 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea08du);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004ea08du);
    s3_instruction(c, 0x004ea08du, 1u, 0x59ull, 0x0ull);
    {   /* 004ea08d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ea08eu, 1u, 0x59ull, 0x0ull);
    {   /* 004ea08e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ea08fu, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 004ea08f MOV EDX,EDI */
    s3_instruction(c, 0x004ea091u, 3u, 0x1c883ull, 0x0ull);
    {   /* 004ea091 OR EAX,0x1 */
        uint32_t r_ = (c->r[0] | 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ea094u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ea094 MOV ECX,EAX */
    s3_instruction(c, 0x004ea096u, 5u, 0xffffe050e8ull, 0x0ull);
    {   /* 004ea096 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea09bu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004ea09bu);
    s3_instruction(c, 0x004ea09bu, 1u, 0x5full, 0x0ull);
    {   /* 004ea09b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ea09cu, 3u, 0x714689ull, 0x0ull);
    wr32((c->r[6] + 0x71u), (uint32_t)(c->r[0]));  /* 004ea09c MOV dword ptr [ESI + 0x71],EAX */
    s3_instruction(c, 0x004ea09fu, 1u, 0x5eull, 0x0ull);
    {   /* 004ea09f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ea0a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ea0a0 RET */
}
void fn_004ea0a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea0a1u, 1u, 0x56ull, 0x0ull);
    {   /* 004ea0a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea0a2u, 1u, 0x57ull, 0x0ull);
    {   /* 004ea0a2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea0a3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ea0a3 MOV ESI,ECX */
    s3_instruction(c, 0x004ea0a5u, 3u, 0x7176ffull, 0x0ull);
    {   /* 004ea0a5 PUSH dword ptr [ESI + 0x71] */
        uint32_t v_ = rd32((c->r[6] + 0x71u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea0a8u, 3u, 0x6d7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x6du);  /* 004ea0a8 LEA EDI,dword ptr [ESI + 0x6d] */
    s3_instruction(c, 0x004ea0abu, 1u, 0x57ull, 0x0ull);
    {   /* 004ea0ab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea0acu, 5u, 0xfff8a62ce8ull, 0x0ull);
    {   /* 004ea0ac CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea0b1u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004ea0b1u);
    s3_instruction(c, 0x004ea0b1u, 1u, 0x59ull, 0x0ull);
    {   /* 004ea0b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ea0b2u, 1u, 0x59ull, 0x0ull);
    {   /* 004ea0b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ea0b3u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 004ea0b3 MOV EDX,EDI */
    s3_instruction(c, 0x004ea0b5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 004ea0b5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ea0b8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ea0b8 MOV ECX,EAX */
    s3_instruction(c, 0x004ea0bau, 5u, 0xffffe02ce8ull, 0x0ull);
    {   /* 004ea0ba CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea0bfu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004ea0bfu);
    s3_instruction(c, 0x004ea0bfu, 1u, 0x5full, 0x0ull);
    {   /* 004ea0bf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ea0c0u, 3u, 0x714689ull, 0x0ull);
    wr32((c->r[6] + 0x71u), (uint32_t)(c->r[0]));  /* 004ea0c0 MOV dword ptr [ESI + 0x71],EAX */
    s3_instruction(c, 0x004ea0c3u, 1u, 0x5eull, 0x0ull);
    {   /* 004ea0c3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ea0c4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ea0c4 RET */
}
void fn_004ea0c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea0c5u, 1u, 0x56ull, 0x0ull);
    {   /* 004ea0c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea0c6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ea0c6 MOV ESI,ECX */
    s3_instruction(c, 0x004ea0c8u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 004ea0c8 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x004ea0ccu, 3u, 0x6d568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x6du);  /* 004ea0cc LEA EDX,dword ptr [ESI + 0x6d] */
    s3_instruction(c, 0x004ea0cfu, 5u, 0xffffe017e8ull, 0x0ull);
    {   /* 004ea0cf CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea0d4u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004ea0d4u);
    s3_instruction(c, 0x004ea0d4u, 3u, 0x714689ull, 0x0ull);
    wr32((c->r[6] + 0x71u), (uint32_t)(c->r[0]));  /* 004ea0d4 MOV dword ptr [ESI + 0x71],EAX */
    s3_instruction(c, 0x004ea0d7u, 1u, 0x5eull, 0x0ull);
    {   /* 004ea0d7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ea0d8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ea0d8 RET 0x4 */
}
void fn_004eb718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb718u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb718 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb719u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004eb719 MOV ESI,ECX */
    s3_instruction(c, 0x004eb71bu, 5u, 0x1cbe8ull, 0x0ull);
    {   /* 004eb71b CALL 0x4eb8eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb720u);
        CALL_FN(004eb8eb);
    }
    s3_verify_return(c, 0x004eb720u);
    s3_instruction(c, 0x004eb720u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004eb720 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb725u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eb732; }  /* 004eb725 JE 0x4eb732 */
    s3_instruction(c, 0x004eb727u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb727 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb728u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004eb728 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004eb72du, 5u, 0xfff17abbe8ull, 0x0ull);
    {   /* 004eb72d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb732u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004eb732u);
L_004eb732: ;
    s3_instruction(c, 0x004eb732u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004eb732 MOV EAX,ESI */
    s3_instruction(c, 0x004eb734u, 1u, 0x5eull, 0x0ull);
    {   /* 004eb734 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eb735u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004eb735 RET 0x4 */
}
void fn_004eb738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb738u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb738 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb739u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004eb739 MOV ESI,ECX */
    s3_instruction(c, 0x004eb73bu, 5u, 0x1b2e8ull, 0x0ull);
    {   /* 004eb73b CALL 0x4eb8f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb740u);
        CALL_FN(004eb8f2);
    }
    s3_verify_return(c, 0x004eb740u);
    s3_instruction(c, 0x004eb740u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004eb740 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb745u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eb752; }  /* 004eb745 JE 0x4eb752 */
    s3_instruction(c, 0x004eb747u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb747 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb748u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004eb748 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004eb74du, 5u, 0xfff17a9be8ull, 0x0ull);
    {   /* 004eb74d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb752u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004eb752u);
L_004eb752: ;
    s3_instruction(c, 0x004eb752u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004eb752 MOV EAX,ESI */
    s3_instruction(c, 0x004eb754u, 1u, 0x5eull, 0x0ull);
    {   /* 004eb754 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eb755u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004eb755 RET 0x4 */
}
void fn_004eb758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb758u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb758 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb759u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004eb759 MOV ESI,ECX */
    s3_instruction(c, 0x004eb75bu, 5u, 0x199e8ull, 0x0ull);
    {   /* 004eb75b CALL 0x4eb8f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb760u);
        CALL_FN(004eb8f9);
    }
    s3_verify_return(c, 0x004eb760u);
    s3_instruction(c, 0x004eb760u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004eb760 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb765u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eb772; }  /* 004eb765 JE 0x4eb772 */
    s3_instruction(c, 0x004eb767u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb767 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb768u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004eb768 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004eb76du, 5u, 0xfff17a7be8ull, 0x0ull);
    {   /* 004eb76d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb772u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004eb772u);
L_004eb772: ;
    s3_instruction(c, 0x004eb772u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004eb772 MOV EAX,ESI */
    s3_instruction(c, 0x004eb774u, 1u, 0x5eull, 0x0ull);
    {   /* 004eb774 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eb775u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004eb775 RET 0x4 */
}
void fn_004eb8eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb8ebu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004eb8eb MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004eb8f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004eb8f1 RET */
}
void fn_004eb8f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb8f2u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004eb8f2 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004eb8f8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004eb8f8 RET */
}
void fn_004eb8f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb8f9u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004eb8f9 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004eb8ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004eb8ff RET */
}
void fn_004eda27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eda27u, 1u, 0x56ull, 0x0ull);
    {   /* 004eda27 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eda28u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004eda28 MOV ESI,ECX */
    s3_instruction(c, 0x004eda2au, 5u, 0x1ce8ull, 0x0ull);
    {   /* 004eda2a CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x4eda2fu);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x004eda2fu);
    s3_instruction(c, 0x004eda2fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004eda2f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eda34u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eda44; }  /* 004eda34 JE 0x4eda44 */
    s3_instruction(c, 0x004eda36u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004eda36 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004eda39u, 1u, 0x50ull, 0x0ull);
    {   /* 004eda39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eda3au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004eda3a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004eda3fu, 5u, 0xfff157a9e8ull, 0x0ull);
    {   /* 004eda3f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4eda44u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004eda44u);
L_004eda44: ;
    s3_instruction(c, 0x004eda44u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004eda44 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004eda47u, 1u, 0x5eull, 0x0ull);
    {   /* 004eda47 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eda48u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004eda48 RET 0x4 */
}
