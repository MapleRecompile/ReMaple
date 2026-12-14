#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0097887b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097887bu, 5u, 0xae0035b8ull, 0x0ull);
    c->r[0] = 0xae0035u;  /* 0097887b MOV EAX,0xae0035 */
    s3_instruction(c, 0x00978880u, 5u, 0xe8313e8ull, 0x0ull);
    {   /* 00978880 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x978885u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00978885u);
    s3_instruction(c, 0x00978885u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00978885 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00978888u, 4u, 0xf06583ull, 0x0ull);
    {   /* 00978888 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097888cu, 1u, 0x53ull, 0x0ull);
    {   /* 0097888c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097888du, 1u, 0x56ull, 0x0ull);
    {   /* 0097888d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097888eu, 1u, 0x57ull, 0x0ull);
    {   /* 0097888e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097888fu, 5u, 0x9068ull, 0x0ull);
    {   /* 0097888f PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00978894u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00978894 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00978899u, 5u, 0xffa8a7c7e8ull, 0x0ull);
    {   /* 00978899 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x97889eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0097889eu);
    TAIL_FN(0097889e); return;
}
void fn_0097889e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097889eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0097889e MOV ECX,EAX */
    s3_instruction(c, 0x009788a0u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 009788a0 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x009788a3u, 2u, 0xc985ull, 0x0ull);
    {   /* 009788a3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009788a5u, 2u, 0x16aull, 0x0ull);
    {   /* 009788a5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009788a7u, 1u, 0x5bull, 0x0ull);
    {   /* 009788a7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009788a8u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009788a8 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009788abu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009788b4; }  /* 009788ab JE 0x9788b4 */
    s3_instruction(c, 0x009788adu, 5u, 0xffb85f50e8ull, 0x0ull);
    {   /* 009788ad CALL 0x4fe802 */
        c->r[4] -= 4; wr32(c->r[4], 0x9788b2u);
        recomp_call(c, 0x4fe802u);
    }
    s3_verify_return(c, 0x009788b2u);
    s3_instruction(c, 0x009788b2u, 2u, 0x2ebull, 0x0ull);
    goto L_009788b6;  /* 009788b2 JMP 0x9788b6 */
L_009788b4: ;
    s3_instruction(c, 0x009788b4u, 2u, 0xc033ull, 0x0ull);
    {   /* 009788b4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009788b6: ;
    s3_instruction(c, 0x009788b6u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009788b6 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009788bau, 2u, 0xc085ull, 0x0ull);
    {   /* 009788ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009788bcu, 6u, 0xaf01fc358bull, 0x0ull);
    c->r[6] = rd32(0xaf01fcu);  /* 009788bc MOV ESI,dword ptr [0xaf01fc] */
    s3_instruction(c, 0x009788c2u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009788c2 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009788c5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009788cd; }  /* 009788c5 JE 0x9788cd */
    s3_instruction(c, 0x009788c7u, 3u, 0x4c083ull, 0x0ull);
    {   /* 009788c7 ADD EAX,0x4 */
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
    s3_instruction(c, 0x009788cau, 1u, 0x50ull, 0x0ull);
    {   /* 009788ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009788cbu, 2u, 0xd6ffull, 0x0ull);
    {   /* 009788cb CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x9788cdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009788cdu);
L_009788cd: ;
    s3_instruction(c, 0x009788cdu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 009788cd MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009788d0u, 2u, 0xc085ull, 0x0ull);
    {   /* 009788d0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009788d2u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 009788d2 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009788d5u, 3u, 0x44789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 009788d5 MOV dword ptr [EDI + 0x4],EAX */
    s3_instruction(c, 0x009788d8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009788e0; }  /* 009788d8 JE 0x9788e0 */
    s3_instruction(c, 0x009788dau, 3u, 0x4c083ull, 0x0ull);
    {   /* 009788da ADD EAX,0x4 */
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
    s3_instruction(c, 0x009788ddu, 1u, 0x50ull, 0x0ull);
    {   /* 009788dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009788deu, 2u, 0xd6ffull, 0x0ull);
    {   /* 009788de CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x9788e0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009788e0u);
L_009788e0: ;
    s3_instruction(c, 0x009788e0u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 009788e0 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x009788e3u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 009788e3 CMP dword ptr [EBP + -0x18],0x0 */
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
    s3_instruction(c, 0x009788e7u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009788f3; }  /* 009788e7 JE 0x9788f3 */
    s3_instruction(c, 0x009788e9u, 2u, 0x6aull, 0x0ull);
    {   /* 009788e9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009788ebu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009788eb LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009788eeu, 5u, 0xffb8852be8ull, 0x0ull);
    {   /* 009788ee CALL 0x500e1e */
        c->r[4] -= 4; wr32(c->r[4], 0x9788f3u);
        recomp_call(c, 0x500e1eu);
    }
    s3_verify_return(c, 0x009788f3u);
L_009788f3: ;
    s3_instruction(c, 0x009788f3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009788f3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009788f6u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 009788f6 MOV EAX,EDI */
    s3_instruction(c, 0x009788f8u, 1u, 0x5full, 0x0ull);
    {   /* 009788f8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009788f9u, 1u, 0x5eull, 0x0ull);
    {   /* 009788f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009788fau, 1u, 0x5bull, 0x0ull);
    {   /* 009788fa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009788fbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009788fb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00978902u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00978902 LEAVE */
    s3_instruction(c, 0x00978903u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00978903 RET 0x4 */
}
