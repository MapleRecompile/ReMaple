#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_004d0864(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x4d094bu: goto L_004d094b;
    default: break;
    }
    s3_instruction(c, 0x004d0864u, 5u, 0xa857dab8ull, 0x0ull);
    c->r[0] = 0xa857dau;  /* 004d0864 MOV EAX,0xa857da */
    s3_instruction(c, 0x004d0869u, 5u, 0x59032ae8ull, 0x0ull);
    {   /* 004d0869 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d086eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004d086eu);
    s3_instruction(c, 0x004d086eu, 1u, 0x51ull, 0x0ull);
    {   /* 004d086e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d086fu, 1u, 0x51ull, 0x0ull);
    {   /* 004d086f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0870u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004d0870 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d0873u, 1u, 0x53ull, 0x0ull);
    {   /* 004d0873 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0874u, 1u, 0x56ull, 0x0ull);
    {   /* 004d0874 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0875u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d0875 MOV ESI,ECX */
    s3_instruction(c, 0x004d0877u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004d0877 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004d0879u, 3u, 0x344e89ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[1]));  /* 004d0879 MOV dword ptr [ESI + 0x34],ECX */
    s3_instruction(c, 0x004d087cu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004d087c MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004d087fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 004d087f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0881u, 2u, 0xc33bull, 0x0ull);
    {   /* 004d0881 CMP EAX,EBX */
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
    s3_instruction(c, 0x004d0883u, 3u, 0x384689ull, 0x0ull);
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 004d0883 MOV dword ptr [ESI + 0x38],EAX */
    s3_instruction(c, 0x004d0886u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d0894; }  /* 004d0886 JE 0x4d0894 */
    s3_instruction(c, 0x004d0888u, 1u, 0x53ull, 0x0ull);
    {   /* 004d0888 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0889u, 2u, 0x16aull, 0x0ull);
    {   /* 004d0889 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d088bu, 5u, 0x65eae8ull, 0x0ull);
    {   /* 004d088b CALL 0x4d6e7a */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0890u);
        CALL_FN(004d6e7a);
    }
    s3_verify_return(c, 0x004d0890u);
    s3_instruction(c, 0x004d0890u, 1u, 0x59ull, 0x0ull);
    {   /* 004d0890 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d0891u, 1u, 0x59ull, 0x0ull);
    {   /* 004d0891 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d0892u, 2u, 0x2ebull, 0x0ull);
    goto L_004d0896;  /* 004d0892 JMP 0x4d0896 */
L_004d0894: ;
    s3_instruction(c, 0x004d0894u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d0894 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d0896: ;
    s3_instruction(c, 0x004d0896u, 3u, 0x1c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1cu));  /* 004d0896 MOV ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x004d0899u, 2u, 0xc82bull, 0x0ull);
    {   /* 004d0899 SUB ECX,EAX */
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
    s3_instruction(c, 0x004d089bu, 3u, 0x385e39ull, 0x0ull);
    {   /* 004d089b CMP dword ptr [ESI + 0x38],EBX */
        uint32_t ad_ = (c->r[6] + 0x38u);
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
    s3_instruction(c, 0x004d089eu, 3u, 0x3c4689ull, 0x0ull);
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[0]));  /* 004d089e MOV dword ptr [ESI + 0x3c],EAX */
    s3_instruction(c, 0x004d08a1u, 3u, 0x404e89ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[1]));  /* 004d08a1 MOV dword ptr [ESI + 0x40],ECX */
    s3_instruction(c, 0x004d08a4u, 6u, 0xa1840full, 0x0ull);
    if (c->eflags_zf) { goto L_004d094b; }  /* 004d08a4 JE 0x4d094b */
    s3_instruction(c, 0x004d08aau, 2u, 0x746aull, 0x0ull);
    {   /* 004d08aa PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d08acu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004d08ac MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004d08b1u, 5u, 0xfff327afe8ull, 0x0ull);
    {   /* 004d08b1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d08b6u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x004d08b6u);
    TAIL_FN2(004d08b6); return;
L_004d094b: ;
    s3_instruction(c, 0x004d094bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004d094b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004d094eu, 3u, 0x605e89ull, 0x0ull);
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[3]));  /* 004d094e MOV dword ptr [ESI + 0x60],EBX */
    s3_instruction(c, 0x004d0951u, 1u, 0x5eull, 0x0ull);
    {   /* 004d0951 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d0952u, 1u, 0x5bull, 0x0ull);
    {   /* 004d0952 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004d0953u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d0953 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004d095au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d095a LEAVE */
    s3_instruction(c, 0x004d095bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d095b RET 0x4 */
}
void fn_004d0864(X86 *RECOMP_CTX c) { body_004d0864(c, 0u); }
void fn_004d094b(X86 *RECOMP_CTX c) { body_004d0864(c, 0x4d094bu); }
void fn_004d08b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d08b6u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004d08b6 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004d08b9u, 2u, 0xc33bull, 0x0ull);
    {   /* 004d08b9 CMP EAX,EBX */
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
    s3_instruction(c, 0x004d08bbu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004d08bb MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004d08beu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d08c9; }  /* 004d08be JE 0x4d08c9 */
    s3_instruction(c, 0x004d08c0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d08c0 MOV ECX,EAX */
    s3_instruction(c, 0x004d08c2u, 5u, 0x640ce8ull, 0x0ull);
    {   /* 004d08c2 CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d08c7u);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x004d08c7u);
    s3_instruction(c, 0x004d08c7u, 2u, 0x2ebull, 0x0ull);
    goto L_004d08cb;  /* 004d08c7 JMP 0x4d08cb */
L_004d08c9: ;
    s3_instruction(c, 0x004d08c9u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d08c9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d08cb: ;
    s3_instruction(c, 0x004d08cbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d08cb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d08cfu, 1u, 0x57ull, 0x0ull);
    {   /* 004d08cf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d08d0u, 1u, 0x50ull, 0x0ull);
    {   /* 004d08d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d08d1u, 3u, 0x444e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x44u);  /* 004d08d1 LEA ECX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x004d08d4u, 5u, 0xfff57cbee8ull, 0x0ull);
    {   /* 004d08d4 CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d08d9u);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x004d08d9u);
    s3_instruction(c, 0x004d08d9u, 3u, 0x185e39ull, 0x0ull);
    {   /* 004d08d9 CMP dword ptr [ESI + 0x18],EBX */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x004d08dcu, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 004d08dc MOV EDI,0x80004003 */
    s3_instruction(c, 0x004d08e1u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d08e9; }  /* 004d08e1 JNE 0x4d08e9 */
    s3_instruction(c, 0x004d08e3u, 1u, 0x57ull, 0x0ull);
    {   /* 004d08e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d08e4u, 5u, 0x58f4fbe8ull, 0x0ull);
    {   /* 004d08e4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d08e9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d08e9u);
L_004d08e9: ;
    s3_instruction(c, 0x004d08e9u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 004d08e9 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004d08ecu, 2u, 0xc33bull, 0x0ull);
    {   /* 004d08ec CMP EAX,EBX */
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
    s3_instruction(c, 0x004d08eeu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004d08ee MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004d08f1u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d08f9; }  /* 004d08f1 JNE 0x4d08f9 */
    s3_instruction(c, 0x004d08f3u, 1u, 0x57ull, 0x0ull);
    {   /* 004d08f3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d08f4u, 5u, 0x58f4ebe8ull, 0x0ull);
    {   /* 004d08f4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d08f9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d08f9u);
L_004d08f9: ;
    s3_instruction(c, 0x004d08f9u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 004d08f9 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004d08fcu, 3u, 0x487e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x48u));  /* 004d08fc MOV EDI,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x004d08ffu, 2u, 0x178bull, 0x0ull);
    c->r[2] = rd32(c->r[7]);  /* 004d08ff MOV EDX,dword ptr [EDI] */
    s3_instruction(c, 0x004d0901u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004d0901 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d0904u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004d0904 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004d0907u, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 004d0907 MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004d090au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004d090a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004d090du, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 004d090d MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004d0910u, 1u, 0x53ull, 0x0ull);
    {   /* 004d0910 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0911u, 1u, 0x48ull, 0x0ull);
    {   /* 004d0911 DEC EAX */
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
    s3_instruction(c, 0x004d0912u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0912 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0913u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 004d0913 MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x004d0916u, 5u, 0xfff551fbe8ull, 0x0ull);
    {   /* 004d0916 CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d091bu);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x004d091bu);
    s3_instruction(c, 0x004d091bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004d091b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d091eu, 1u, 0x50ull, 0x0ull);
    {   /* 004d091e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d091fu, 5u, 0xfff551cbe8ull, 0x0ull);
    {   /* 004d091f CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0924u);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x004d0924u);
    s3_instruction(c, 0x004d0924u, 3u, 0x404603ull, 0x0ull);
    {   /* 004d0924 ADD EAX,dword ptr [ESI + 0x40] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x40u));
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
    s3_instruction(c, 0x004d0927u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004d0927 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0929u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0929 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d092au, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 004d092a MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x004d092du, 1u, 0x53ull, 0x0ull);
    {   /* 004d092d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d092eu, 2u, 0x16aull, 0x0ull);
    {   /* 004d092e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0930u, 5u, 0x800000000dull, 0x0ull);
    {   /* 004d0930 OR EAX,0x80000000 */
        uint32_t r_ = (c->r[0] | 0x80000000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0935u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0935 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0936u, 3u, 0xec75ffull, 0x0ull);
    {   /* 004d0936 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0939u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004d0939 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d093cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d093c MOV ECX,EDI */
    s3_instruction(c, 0x004d093eu, 3u, 0x2050ffull, 0x0ull);
    {   /* 004d093e CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d0941u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d0941u);
    s3_instruction(c, 0x004d0941u, 3u, 0x48468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x48u));  /* 004d0941 MOV EAX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x004d0944u, 3u, 0x404e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x40u));  /* 004d0944 MOV ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x004d0947u, 3u, 0x344889ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(c->r[1]));  /* 004d0947 MOV dword ptr [EAX + 0x34],ECX */
    s3_instruction(c, 0x004d094au, 1u, 0x5full, 0x0ull);
    {   /* 004d094a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    TAIL_FN(004d094b); return;
}
void fn_004d095e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d095eu, 1u, 0x56ull, 0x0ull);
    {   /* 004d095e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d095fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d095f MOV ESI,ECX */
    s3_instruction(c, 0x004d0961u, 3u, 0x4c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4cu);  /* 004d0961 LEA ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x004d0964u, 5u, 0x4f5e8ull, 0x0ull);
    {   /* 004d0964 CALL 0x4d0e5e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0969u);
        recomp_call(c, 0x4d0e5eu);
    }
    s3_verify_return(c, 0x004d0969u);
    s3_instruction(c, 0x004d0969u, 3u, 0x484e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x48u));  /* 004d0969 MOV ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x004d096cu, 2u, 0xc985ull, 0x0ull);
    {   /* 004d096c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d096eu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d097d; }  /* 004d096e JE 0x4d097d */
    s3_instruction(c, 0x004d0970u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004d0970 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004d0972u, 3u, 0xc50ffull, 0x0ull);
    {   /* 004d0972 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d0975u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d0975u);
    s3_instruction(c, 0x004d0975u, 3u, 0x444e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x44u);  /* 004d0975 LEA ECX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x004d0978u, 5u, 0xfff57fd4e8ull, 0x0ull);
    {   /* 004d0978 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d097du);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x004d097du);
L_004d097d: ;
    s3_instruction(c, 0x004d097du, 1u, 0x5eull, 0x0ull);
    {   /* 004d097d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d097eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d097e RET */
}
void fn_004d097f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d097fu, 5u, 0xa8584fb8ull, 0x0ull);
    c->r[0] = 0xa8584fu;  /* 004d097f MOV EAX,0xa8584f */
    s3_instruction(c, 0x004d0984u, 5u, 0x59020fe8ull, 0x0ull);
    {   /* 004d0984 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0989u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004d0989u);
    s3_instruction(c, 0x004d0989u, 6u, 0x80ec81ull, 0x0ull);
    {   /* 004d0989 SUB ESP,0x80 */
        uint32_t a_ = c->r[4], b_ = 0x80u;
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
    s3_instruction(c, 0x004d098fu, 1u, 0x53ull, 0x0ull);
    {   /* 004d098f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0990u, 1u, 0x56ull, 0x0ull);
    {   /* 004d0990 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0991u, 1u, 0x57ull, 0x0ull);
    {   /* 004d0991 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0992u, 2u, 0x6aull, 0x0ull);
    {   /* 004d0992 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0994u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004d0994 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d0997u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d0997 MOV ESI,ECX */
    s3_instruction(c, 0x004d0999u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0999 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d099au, 5u, 0xfffefcf1e8ull, 0x0ull);
    {   /* 004d099a CALL 0x4c0690 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d099fu);
        recomp_call(c, 0x4c0690u);
    }
    s3_verify_return(c, 0x004d099fu);
    s3_instruction(c, 0x004d099fu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 004d099f MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d09a2u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004d09a2 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d09a6u, 2u, 0xd285ull, 0x0ull);
    {   /* 004d09a6 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d09a8u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d09b7; }  /* 004d09a8 JNE 0x4d09b7 */
    s3_instruction(c, 0x004d09aau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d09aa PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d09afu, 5u, 0x58f430e8ull, 0x0ull);
    {   /* 004d09af CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d09b4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d09b4u);
    s3_instruction(c, 0x004d09b4u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 004d09b4 MOV EDX,dword ptr [EBP + -0x10] */
L_004d09b7: ;
    s3_instruction(c, 0x004d09b7u, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 004d09b7 MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004d09bau, 3u, 0x404e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x40u));  /* 004d09ba MOV ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x004d09bdu, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 004d09bd MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004d09c0u, 3u, 0x10e883ull, 0x0ull);
    {   /* 004d09c0 SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x004d09c3u, 5u, 0xff000000bfull, 0x0ull);
    c->r[7] = 0xff000000u;  /* 004d09c3 MOV EDI,0xff000000 */
    s3_instruction(c, 0x004d09c8u, 1u, 0x57ull, 0x0ull);
    {   /* 004d09c8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d09c9u, 1u, 0x50ull, 0x0ull);
    {   /* 004d09c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d09cau, 1u, 0x51ull, 0x0ull);
    {   /* 004d09ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d09cbu, 3u, 0x10438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x10u);  /* 004d09cb LEA EAX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x004d09ceu, 1u, 0x50ull, 0x0ull);
    {   /* 004d09ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d09cfu, 3u, 0x875ffull, 0x0ull);
    {   /* 004d09cf PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d09d2u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 004d09d2 MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x004d09d5u, 3u, 0xf075ffull, 0x0ull);
    {   /* 004d09d5 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d09d8u, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 004d09d8 MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x004d09dau, 6u, 0x8c92ffull, 0x0ull);
    {   /* 004d09da CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d09e0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d09e0u);
    s3_instruction(c, 0x004d09e0u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d09e0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d09e2u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d09f2; }  /* 004d09e2 JGE 0x4d09f2 */
    s3_instruction(c, 0x004d09e4u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004d09e4 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d09e9u, 3u, 0xe875ffull, 0x0ull);
    {   /* 004d09e9 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d09ecu, 1u, 0x50ull, 0x0ull);
    {   /* 004d09ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d09edu, 5u, 0x58f400e8ull, 0x0ull);
    {   /* 004d09ed CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d09f2u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004d09f2u);
L_004d09f2: ;
    s3_instruction(c, 0x004d09f2u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 004d09f2 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d09f5u, 2u, 0xd285ull, 0x0ull);
    {   /* 004d09f5 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d09f7u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d0a06; }  /* 004d09f7 JNE 0x4d0a06 */
    s3_instruction(c, 0x004d09f9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d09f9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d09feu, 5u, 0x58f3e1e8ull, 0x0ull);
    {   /* 004d09fe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0a03u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d0a03u);
    s3_instruction(c, 0x004d0a03u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 004d0a03 MOV EDX,dword ptr [EBP + -0x10] */
L_004d0a06: ;
    s3_instruction(c, 0x004d0a06u, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 004d0a06 MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x004d0a09u, 3u, 0x204e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 004d0a09 MOV ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004d0a0cu, 1u, 0x57ull, 0x0ull);
    {   /* 004d0a0c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0a0du, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004d0a0d MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d0a10u, 2u, 0x16aull, 0x0ull);
    {   /* 004d0a10 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0a12u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0a12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0a13u, 4u, 0xff194c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[3] + 0xffffffffu);  /* 004d0a13 LEA ECX,dword ptr [ECX + EBX*0x1 + -0x1] */
    s3_instruction(c, 0x004d0a17u, 1u, 0x51ull, 0x0ull);
    {   /* 004d0a17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0a18u, 1u, 0x57ull, 0x0ull);
    {   /* 004d0a18 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0a19u, 3u, 0xf075ffull, 0x0ull);
    {   /* 004d0a19 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0a1cu, 3u, 0xc5589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 004d0a1c MOV dword ptr [EBP + 0xc],EDX */
    s3_instruction(c, 0x004d0a1fu, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 004d0a1f MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x004d0a21u, 6u, 0x8c92ffull, 0x0ull);
    {   /* 004d0a21 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d0a27u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d0a27u);
    s3_instruction(c, 0x004d0a27u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d0a27 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0a29u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d0a39; }  /* 004d0a29 JGE 0x4d0a39 */
    s3_instruction(c, 0x004d0a2bu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004d0a2b PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0a30u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004d0a30 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0a33u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0a33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0a34u, 5u, 0x58f3b9e8ull, 0x0ull);
    {   /* 004d0a34 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0a39u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004d0a39u);
L_004d0a39: ;
    s3_instruction(c, 0x004d0a39u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 004d0a39 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x004d0a3du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d0a49; }  /* 004d0a3d JNE 0x4d0a49 */
    s3_instruction(c, 0x004d0a3fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d0a3f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0a44u, 5u, 0x58f39be8ull, 0x0ull);
    {   /* 004d0a44 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0a49u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d0a49u);
L_004d0a49: ;
    s3_instruction(c, 0x004d0a49u, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 004d0a49 MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004d0a4cu, 3u, 0x404e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x40u));  /* 004d0a4c MOV ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x004d0a4fu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 004d0a4f MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d0a52u, 2u, 0xff6aull, 0x0ull);
    {   /* 004d0a52 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0a54u, 3u, 0x11e883ull, 0x0ull);
    {   /* 004d0a54 SUB EAX,0x11 */
        uint32_t a_ = c->r[0], b_ = 0x11u;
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
    s3_instruction(c, 0x004d0a57u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0a57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0a58u, 1u, 0x49ull, 0x0ull);
    {   /* 004d0a58 DEC ECX */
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
    s3_instruction(c, 0x004d0a59u, 1u, 0x51ull, 0x0ull);
    {   /* 004d0a59 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0a5au, 3u, 0x10438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x10u);  /* 004d0a5a LEA EAX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x004d0a5du, 1u, 0x50ull, 0x0ull);
    {   /* 004d0a5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0a5eu, 1u, 0x57ull, 0x0ull);
    {   /* 004d0a5e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0a5fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 004d0a5f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0a62u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 004d0a62 MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x004d0a65u, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 004d0a65 MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x004d0a67u, 6u, 0x8c92ffull, 0x0ull);
    {   /* 004d0a67 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d0a6du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d0a6du);
    s3_instruction(c, 0x004d0a6du, 2u, 0xc085ull, 0x0ull);
    {   /* 004d0a6d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0a6fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d0a7f; }  /* 004d0a6f JGE 0x4d0a7f */
    s3_instruction(c, 0x004d0a71u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004d0a71 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0a76u, 3u, 0x875ffull, 0x0ull);
    {   /* 004d0a76 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0a79u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0a79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0a7au, 5u, 0x58f373e8ull, 0x0ull);
    {   /* 004d0a7a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0a7fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004d0a7fu);
L_004d0a7f: ;
    s3_instruction(c, 0x004d0a7fu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004d0a7f LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d0a82u, 2u, 0x16aull, 0x0ull);
    {   /* 004d0a82 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0a84u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0a84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0a85u, 5u, 0x4b9c7de8ull, 0x0ull);
    {   /* 004d0a85 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0a8au);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x004d0a8au);
    s3_instruction(c, 0x004d0a8au, 1u, 0x59ull, 0x0ull);
    {   /* 004d0a8a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d0a8bu, 1u, 0x59ull, 0x0ull);
    {   /* 004d0a8b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d0a8cu, 4u, 0x547e83ull, 0x0ull);
    {   /* 004d0a8c CMP dword ptr [ESI + 0x54],0x0 */
        uint32_t ad_ = (c->r[6] + 0x54u);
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
    s3_instruction(c, 0x004d0a90u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d0a90 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d0a94u, 2u, 0x2377ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_004d0ab9; }  /* 004d0a94 JA 0x4d0ab9 */
    s3_instruction(c, 0x004d0a96u, 2u, 0x106aull, 0x0ull);
    {   /* 004d0a96 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0a98u, 3u, 0x4076ffull, 0x0ull);
    {   /* 004d0a98 PUSH dword ptr [ESI + 0x40] */
        uint32_t v_ = rd32((c->r[6] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0a9bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004d0a9b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d0a9eu, 1u, 0x53ull, 0x0ull);
    {   /* 004d0a9e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0a9fu, 1u, 0x57ull, 0x0ull);
    {   /* 004d0a9f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0aa0u, 1u, 0x51ull, 0x0ull);
    {   /* 004d0aa0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0aa1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d0aa1 MOV ECX,ESP */
    s3_instruction(c, 0x004d0aa3u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004d0aa3 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004d0aa6u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0aa6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0aa7u, 5u, 0xfff57731e8ull, 0x0ull);
    {   /* 004d0aa7 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0aacu);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x004d0aacu);
    s3_instruction(c, 0x004d0aacu, 5u, 0x4b7969e8ull, 0x0ull);
    {   /* 004d0aac CALL 0x98841a */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0ab1u);
        CALL_FN(0098841a);
    }
    s3_verify_return(c, 0x004d0ab1u);
    s3_instruction(c, 0x004d0ab1u, 3u, 0x14c483ull, 0x0ull);
    {   /* 004d0ab1 ADD ESP,0x14 */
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
    s3_instruction(c, 0x004d0ab4u, 5u, 0x2d2e9ull, 0x0ull);
    goto L_004d0d8b;  /* 004d0ab4 JMP 0x4d0d8b */
L_004d0ab9: ;
    s3_instruction(c, 0x004d0ab9u, 3u, 0x58768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x58u));  /* 004d0ab9 MOV ESI,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x004d0abcu, 2u, 0xf685ull, 0x0ull);
    {   /* 004d0abc TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0abeu, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 004d0abe MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x004d0ac1u, 6u, 0x2c4840full, 0x0ull);
    if (c->eflags_zf) { goto L_004d0d8b; }  /* 004d0ac1 JE 0x4d0d8b */
    s3_instruction(c, 0x004d0ac7u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 004d0ac7 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x004d0accu, 2u, 0x3ebull, 0x0ull);
    goto L_004d0ad1;  /* 004d0acc JMP 0x4d0ad1 */
L_004d0ace: ;
    s3_instruction(c, 0x004d0aceu, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 004d0ace MOV ESI,dword ptr [EBP + -0x18] */
L_004d0ad1: ;
    s3_instruction(c, 0x004d0ad1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004d0ad1 MOV EAX,ESI */
    s3_instruction(c, 0x004d0ad3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004d0ad3 NEG EAX */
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
    s3_instruction(c, 0x004d0ad5u, 2u, 0xc01bull, 0x0ull);
    {   /* 004d0ad5 SBB EAX,EAX */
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
    s3_instruction(c, 0x004d0ad7u, 3u, 0xf04e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffff0u);  /* 004d0ad7 LEA ECX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x004d0adau, 2u, 0xc123ull, 0x0ull);
    {   /* 004d0ada AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0adcu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004d0adc MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004d0adfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d0adf MOV ECX,EAX */
    s3_instruction(c, 0x004d0ae1u, 3u, 0x10c083ull, 0x0ull);
    {   /* 004d0ae1 ADD EAX,0x10 */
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
    s3_instruction(c, 0x004d0ae4u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004d0ae4 NEG ECX */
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
    s3_instruction(c, 0x004d0ae6u, 2u, 0xc91bull, 0x0ull);
    {   /* 004d0ae6 SBB ECX,ECX */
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
    s3_instruction(c, 0x004d0ae8u, 2u, 0xc823ull, 0x0ull);
    {   /* 004d0ae8 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0aeau, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 004d0aea MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x004d0aedu, 1u, 0x57ull, 0x0ull);
    {   /* 004d0aed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0aeeu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 004d0aee LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x004d0af1u, 5u, 0xfff3248fe8ull, 0x0ull);
    {   /* 004d0af1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0af6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004d0af6u);
    s3_instruction(c, 0x004d0af6u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 004d0af6 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x004d0af9u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0af9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0afau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d0afa MOV ECX,ESI */
    s3_instruction(c, 0x004d0afcu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004d0afc MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004d0b00u, 5u, 0xfff57721e8ull, 0x0ull);
    {   /* 004d0b00 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0b05u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004d0b05u);
    s3_instruction(c, 0x004d0b05u, 1u, 0x51ull, 0x0ull);
    {   /* 004d0b05 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0b06u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d0b06 MOV ECX,ESP */
    s3_instruction(c, 0x004d0b08u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 004d0b08 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x004d0b0bu, 1u, 0x50ull, 0x0ull);
    {   /* 004d0b0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0b0cu, 5u, 0xfff54fcce8ull, 0x0ull);
    {   /* 004d0b0c CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0b11u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004d0b11u);
    s3_instruction(c, 0x004d0b11u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004d0b11 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d0b14u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004d0b14 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004d0b18u, 5u, 0xfff5798be8ull, 0x0ull);
    {   /* 004d0b18 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0b1du);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004d0b1du);
    s3_instruction(c, 0x004d0b1du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d0b1d MOV ECX,EAX */
    s3_instruction(c, 0x004d0b1fu, 5u, 0xfff56d0ae8ull, 0x0ull);
    {   /* 004d0b1f CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0b24u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004d0b24u);
    s3_instruction(c, 0x004d0b24u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 004d0b24 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x004d0b27u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 004d0b27 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x004d0b2au, 1u, 0x50ull, 0x0ull);
    {   /* 004d0b2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0b2bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d0b2b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d0b2fu, 5u, 0xfff31de9e8ull, 0x0ull);
    {   /* 004d0b2f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0b34u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d0b34u);
    s3_instruction(c, 0x004d0b34u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d0b34 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0b36u, 1u, 0x59ull, 0x0ull);
    {   /* 004d0b36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d0b37u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d0b3f; }  /* 004d0b37 JGE 0x4d0b3f */
    s3_instruction(c, 0x004d0b39u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0b39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0b3au, 5u, 0x58f2a5e8ull, 0x0ull);
    {   /* 004d0b3a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0b3fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d0b3fu);
L_004d0b3f: ;
    s3_instruction(c, 0x004d0b3fu, 2u, 0x106aull, 0x0ull);
    {   /* 004d0b3f PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0b41u, 3u, 0x876ffull, 0x0ull);
    {   /* 004d0b41 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0b44u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004d0b44 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d0b47u, 1u, 0x53ull, 0x0ull);
    {   /* 004d0b47 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0b48u, 3u, 0x875ffull, 0x0ull);
    {   /* 004d0b48 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0b4bu, 1u, 0x51ull, 0x0ull);
    {   /* 004d0b4b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0b4cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d0b4c MOV ECX,ESP */
    s3_instruction(c, 0x004d0b4eu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004d0b4e MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004d0b51u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0b51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0b52u, 5u, 0xfff57686e8ull, 0x0ull);
    {   /* 004d0b52 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0b57u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x004d0b57u);
    s3_instruction(c, 0x004d0b57u, 5u, 0x4b78bee8ull, 0x0ull);
    {   /* 004d0b57 CALL 0x98841a */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0b5cu);
        CALL_FN(0098841a);
    }
    s3_verify_return(c, 0x004d0b5cu);
    s3_instruction(c, 0x004d0b5cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004d0b5c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004d0b5fu, 3u, 0x14c483ull, 0x0ull);
    {   /* 004d0b5f ADD ESP,0x14 */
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
    s3_instruction(c, 0x004d0b62u, 5u, 0x8002dull, 0x0ull);
    {   /* 004d0b62 SUB EAX,0x800 */
        uint32_t a_ = c->r[0], b_ = 0x800u;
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
    s3_instruction(c, 0x004d0b67u, 6u, 0x179840full, 0x0ull);
    if (c->eflags_zf) { goto L_004d0ce6; }  /* 004d0b67 JE 0x4d0ce6 */
    s3_instruction(c, 0x004d0b6du, 1u, 0x48ull, 0x0ull);
    {   /* 004d0b6d DEC EAX */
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
    s3_instruction(c, 0x004d0b6eu, 6u, 0xbc840full, 0x0ull);
    if (c->eflags_zf) { goto L_004d0c30; }  /* 004d0b6e JE 0x4d0c30 */
    s3_instruction(c, 0x004d0b74u, 1u, 0x48ull, 0x0ull);
    {   /* 004d0b74 DEC EAX */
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
    s3_instruction(c, 0x004d0b75u, 6u, 0x200850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004d0d7b; }  /* 004d0b75 JNE 0x4d0d7b */
    s3_instruction(c, 0x004d0b7bu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004d0b7b LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004d0b7eu, 1u, 0x50ull, 0x0ull);
    {   /* 004d0b7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0b7fu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004d0b7f CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d0b85u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d0b85u);
    s3_instruction(c, 0x004d0b85u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004d0b85 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004d0b88u, 1u, 0x57ull, 0x0ull);
    {   /* 004d0b88 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0b89u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0b89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0b8au, 5u, 0xfff31ffde8ull, 0x0ull);
    {   /* 004d0b8a CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0b8fu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004d0b8fu);
    s3_instruction(c, 0x004d0b8fu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d0b8f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0b91u, 1u, 0x59ull, 0x0ull);
    {   /* 004d0b91 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d0b92u, 1u, 0x59ull, 0x0ull);
    {   /* 004d0b92 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d0b93u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d0b9b; }  /* 004d0b93 JGE 0x4d0b9b */
    s3_instruction(c, 0x004d0b95u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0b95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0b96u, 5u, 0x58f249e8ull, 0x0ull);
    {   /* 004d0b96 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0b9bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d0b9bu);
L_004d0b9b: ;
    s3_instruction(c, 0x004d0b9bu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004d0b9b LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d0b9eu, 1u, 0x50ull, 0x0ull);
    {   /* 004d0b9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0b9fu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 004d0b9f MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x004d0ba3u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004d0ba3 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d0ba9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d0ba9u);
    s3_instruction(c, 0x004d0ba9u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004d0ba9 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d0bacu, 1u, 0x57ull, 0x0ull);
    {   /* 004d0bac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0badu, 1u, 0x50ull, 0x0ull);
    {   /* 004d0bad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0baeu, 5u, 0xfff31fd9e8ull, 0x0ull);
    {   /* 004d0bae CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0bb3u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004d0bb3u);
    s3_instruction(c, 0x004d0bb3u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d0bb3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0bb5u, 1u, 0x59ull, 0x0ull);
    {   /* 004d0bb5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d0bb6u, 1u, 0x59ull, 0x0ull);
    {   /* 004d0bb6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d0bb7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d0bbf; }  /* 004d0bb7 JGE 0x4d0bbf */
    s3_instruction(c, 0x004d0bb9u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0bb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0bbau, 5u, 0x58f225e8ull, 0x0ull);
    {   /* 004d0bba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0bbfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d0bbfu);
L_004d0bbf: ;
    s3_instruction(c, 0x004d0bbfu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004d0bbf LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004d0bc2u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0bc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0bc3u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004d0bc3 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d0bc6u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0bc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0bc7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004d0bc7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d0bcau, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 004d0bca MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x004d0bceu, 5u, 0xfff578d2e8ull, 0x0ull);
    {   /* 004d0bce CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0bd3u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004d0bd3u);
    s3_instruction(c, 0x004d0bd3u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0bd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0bd4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d0bd4 MOV ECX,ESI */
    s3_instruction(c, 0x004d0bd6u, 5u, 0xfff5764be8ull, 0x0ull);
    {   /* 004d0bd6 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0bdbu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004d0bdbu);
    s3_instruction(c, 0x004d0bdbu, 1u, 0x51ull, 0x0ull);
    {   /* 004d0bdb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0bdcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d0bdc MOV ECX,ESP */
    s3_instruction(c, 0x004d0bdeu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004d0bde MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004d0be1u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0be1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0be2u, 5u, 0xfff54ef6e8ull, 0x0ull);
    {   /* 004d0be2 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0be7u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004d0be7u);
    s3_instruction(c, 0x004d0be7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004d0be7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d0beau, 3u, 0x2438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x2u);  /* 004d0bea LEA EAX,dword ptr [EBX + 0x2] */
    s3_instruction(c, 0x004d0bedu, 1u, 0x50ull, 0x0ull);
    {   /* 004d0bed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0beeu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 004d0bee MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004d0bf1u, 3u, 0xc452bull, 0x0ull);
    {   /* 004d0bf1 SUB EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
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
    s3_instruction(c, 0x004d0bf4u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 004d0bf4 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x004d0bf8u, 4u, 0xfa08448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0xfffffffau);  /* 004d0bf8 LEA EAX,dword ptr [EAX + ECX*0x1 + -0x6] */
    s3_instruction(c, 0x004d0bfcu, 1u, 0x50ull, 0x0ull);
    {   /* 004d0bfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0bfdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004d0bfd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d0c00u, 5u, 0xfff43971e8ull, 0x0ull);
    {   /* 004d0c00 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0c05u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004d0c05u);
    s3_instruction(c, 0x004d0c05u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d0c05 MOV ECX,EAX */
    s3_instruction(c, 0x004d0c07u, 5u, 0xfff56ba1e8ull, 0x0ull);
    {   /* 004d0c07 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0c0cu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004d0c0cu);
    s3_instruction(c, 0x004d0c0cu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004d0c0c LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d0c0fu, 1u, 0x50ull, 0x0ull);
    {   /* 004d0c0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0c10u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 004d0c10 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x004d0c14u, 5u, 0xfff31d04e8ull, 0x0ull);
    {   /* 004d0c14 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0c19u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d0c19u);
    s3_instruction(c, 0x004d0c19u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d0c19 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0c1bu, 1u, 0x59ull, 0x0ull);
    {   /* 004d0c1b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d0c1cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d0c24; }  /* 004d0c1c JGE 0x4d0c24 */
    s3_instruction(c, 0x004d0c1eu, 1u, 0x50ull, 0x0ull);
    {   /* 004d0c1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0c1fu, 5u, 0x58f1c0e8ull, 0x0ull);
    {   /* 004d0c1f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0c24u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d0c24u);
L_004d0c24: ;
    s3_instruction(c, 0x004d0c24u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d0c24 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d0c28u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004d0c28 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004d0c2bu, 5u, 0x13ae9ull, 0x0ull);
    goto L_004d0d6a;  /* 004d0c2b JMP 0x4d0d6a */
L_004d0c30: ;
    s3_instruction(c, 0x004d0c30u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 004d0c30 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x004d0c33u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0c33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0c34u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004d0c34 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d0c3au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d0c3au);
    s3_instruction(c, 0x004d0c3au, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 004d0c3a LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x004d0c3du, 1u, 0x57ull, 0x0ull);
    {   /* 004d0c3d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0c3eu, 1u, 0x50ull, 0x0ull);
    {   /* 004d0c3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0c3fu, 5u, 0xfff31f48e8ull, 0x0ull);
    {   /* 004d0c3f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0c44u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004d0c44u);
    s3_instruction(c, 0x004d0c44u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d0c44 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0c46u, 1u, 0x59ull, 0x0ull);
    {   /* 004d0c46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d0c47u, 1u, 0x59ull, 0x0ull);
    {   /* 004d0c47 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d0c48u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d0c50; }  /* 004d0c48 JGE 0x4d0c50 */
    s3_instruction(c, 0x004d0c4au, 1u, 0x50ull, 0x0ull);
    {   /* 004d0c4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0c4bu, 5u, 0x58f194e8ull, 0x0ull);
    {   /* 004d0c4b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0c50u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d0c50u);
L_004d0c50: ;
    s3_instruction(c, 0x004d0c50u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004d0c50 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004d0c53u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0c53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0c54u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004d0c54 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004d0c58u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004d0c58 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d0c5eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d0c5eu);
    s3_instruction(c, 0x004d0c5eu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004d0c5e LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004d0c61u, 1u, 0x57ull, 0x0ull);
    {   /* 004d0c61 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0c62u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0c62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0c63u, 5u, 0xfff31f24e8ull, 0x0ull);
    {   /* 004d0c63 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0c68u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004d0c68u);
    s3_instruction(c, 0x004d0c68u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d0c68 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0c6au, 1u, 0x59ull, 0x0ull);
    {   /* 004d0c6a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d0c6bu, 1u, 0x59ull, 0x0ull);
    {   /* 004d0c6b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d0c6cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d0c74; }  /* 004d0c6c JGE 0x4d0c74 */
    s3_instruction(c, 0x004d0c6eu, 1u, 0x50ull, 0x0ull);
    {   /* 004d0c6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0c6fu, 5u, 0x58f170e8ull, 0x0ull);
    {   /* 004d0c6f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0c74u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d0c74u);
L_004d0c74: ;
    s3_instruction(c, 0x004d0c74u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 004d0c74 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x004d0c77u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0c77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0c78u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004d0c78 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004d0c7bu, 1u, 0x50ull, 0x0ull);
    {   /* 004d0c7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0c7cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004d0c7c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d0c7fu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004d0c7f MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004d0c83u, 5u, 0xfff5781de8ull, 0x0ull);
    {   /* 004d0c83 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0c88u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004d0c88u);
    s3_instruction(c, 0x004d0c88u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0c88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0c89u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d0c89 MOV ECX,ESI */
    s3_instruction(c, 0x004d0c8bu, 5u, 0xfff57596e8ull, 0x0ull);
    {   /* 004d0c8b CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0c90u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004d0c90u);
    s3_instruction(c, 0x004d0c90u, 1u, 0x51ull, 0x0ull);
    {   /* 004d0c90 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0c91u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d0c91 MOV ECX,ESP */
    s3_instruction(c, 0x004d0c93u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004d0c93 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004d0c96u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0c96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0c97u, 5u, 0xfff54e41e8ull, 0x0ull);
    {   /* 004d0c97 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0c9cu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004d0c9cu);
    s3_instruction(c, 0x004d0c9cu, 3u, 0x2438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x2u);  /* 004d0c9c LEA EAX,dword ptr [EBX + 0x2] */
    s3_instruction(c, 0x004d0c9fu, 1u, 0x50ull, 0x0ull);
    {   /* 004d0c9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0ca0u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 004d0ca0 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004d0ca3u, 3u, 0xc452bull, 0x0ull);
    {   /* 004d0ca3 SUB EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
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
    s3_instruction(c, 0x004d0ca6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004d0ca6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d0ca9u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004d0ca9 CDQ */
    s3_instruction(c, 0x004d0caau, 2u, 0xc22bull, 0x0ull);
    {   /* 004d0caa SUB EAX,EDX */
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
    s3_instruction(c, 0x004d0cacu, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 004d0cac SAR EAX,0x1 */
    s3_instruction(c, 0x004d0caeu, 3u, 0x84503ull, 0x0ull);
    {   /* 004d0cae ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x004d0cb1u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004d0cb1 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004d0cb5u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0cb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0cb6u, 5u, 0xfff438bbe8ull, 0x0ull);
    {   /* 004d0cb6 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0cbbu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004d0cbbu);
    s3_instruction(c, 0x004d0cbbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d0cbb MOV ECX,EAX */
    s3_instruction(c, 0x004d0cbdu, 5u, 0xfff56aebe8ull, 0x0ull);
    {   /* 004d0cbd CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0cc2u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004d0cc2u);
    s3_instruction(c, 0x004d0cc2u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004d0cc2 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004d0cc5u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0cc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0cc6u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004d0cc6 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004d0ccau, 5u, 0xfff31c4ee8ull, 0x0ull);
    {   /* 004d0cca CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0ccfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d0ccfu);
    s3_instruction(c, 0x004d0ccfu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d0ccf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0cd1u, 1u, 0x59ull, 0x0ull);
    {   /* 004d0cd1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d0cd2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d0cda; }  /* 004d0cd2 JGE 0x4d0cda */
    s3_instruction(c, 0x004d0cd4u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0cd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0cd5u, 5u, 0x58f10ae8ull, 0x0ull);
    {   /* 004d0cd5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0cdau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d0cdau);
L_004d0cda: ;
    s3_instruction(c, 0x004d0cdau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d0cda MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d0cdeu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 004d0cde LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x004d0ce1u, 5u, 0x84e9ull, 0x0ull);
    goto L_004d0d6a;  /* 004d0ce1 JMP 0x4d0d6a */
L_004d0ce6: ;
    s3_instruction(c, 0x004d0ce6u, 1u, 0x57ull, 0x0ull);
    {   /* 004d0ce6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0ce7u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 004d0ce7 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x004d0cedu, 5u, 0xfff32293e8ull, 0x0ull);
    {   /* 004d0ced CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0cf2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004d0cf2u);
    s3_instruction(c, 0x004d0cf2u, 1u, 0x57ull, 0x0ull);
    {   /* 004d0cf2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0cf3u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 004d0cf3 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x004d0cf6u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004d0cf6 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004d0cfau, 5u, 0xfff32286e8ull, 0x0ull);
    {   /* 004d0cfa CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0cffu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004d0cffu);
    s3_instruction(c, 0x004d0cffu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 004d0cff LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x004d0d05u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0d05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0d06u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 004d0d06 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x004d0d09u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0d09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0d0au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004d0d0a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d0d0du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004d0d0d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004d0d11u, 5u, 0xfff5778fe8ull, 0x0ull);
    {   /* 004d0d11 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0d16u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004d0d16u);
    s3_instruction(c, 0x004d0d16u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0d16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0d17u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d0d17 MOV ECX,ESI */
    s3_instruction(c, 0x004d0d19u, 5u, 0xfff57508e8ull, 0x0ull);
    {   /* 004d0d19 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0d1eu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004d0d1eu);
    s3_instruction(c, 0x004d0d1eu, 1u, 0x51ull, 0x0ull);
    {   /* 004d0d1e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0d1fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d0d1f MOV ECX,ESP */
    s3_instruction(c, 0x004d0d21u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 004d0d21 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x004d0d24u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0d24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0d25u, 5u, 0xfff54db3e8ull, 0x0ull);
    {   /* 004d0d25 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0d2au);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004d0d2au);
    s3_instruction(c, 0x004d0d2au, 3u, 0x2438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x2u);  /* 004d0d2a LEA EAX,dword ptr [EBX + 0x2] */
    s3_instruction(c, 0x004d0d2du, 1u, 0x50ull, 0x0ull);
    {   /* 004d0d2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0d2eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004d0d2e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d0d31u, 3u, 0x5c083ull, 0x0ull);
    {   /* 004d0d31 ADD EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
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
    s3_instruction(c, 0x004d0d34u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0d34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0d35u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004d0d35 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d0d38u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004d0d38 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004d0d3cu, 5u, 0xfff43835e8ull, 0x0ull);
    {   /* 004d0d3c CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0d41u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004d0d41u);
    s3_instruction(c, 0x004d0d41u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d0d41 MOV ECX,EAX */
    s3_instruction(c, 0x004d0d43u, 5u, 0xfff56a65e8ull, 0x0ull);
    {   /* 004d0d43 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0d48u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004d0d48u);
    s3_instruction(c, 0x004d0d48u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 004d0d48 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x004d0d4bu, 1u, 0x50ull, 0x0ull);
    {   /* 004d0d4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0d4cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004d0d4c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004d0d50u, 5u, 0xfff31bc8e8ull, 0x0ull);
    {   /* 004d0d50 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0d55u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d0d55u);
    s3_instruction(c, 0x004d0d55u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d0d55 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0d57u, 1u, 0x59ull, 0x0ull);
    {   /* 004d0d57 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d0d58u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d0d60; }  /* 004d0d58 JGE 0x4d0d60 */
    s3_instruction(c, 0x004d0d5au, 1u, 0x50ull, 0x0ull);
    {   /* 004d0d5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0d5bu, 5u, 0x58f084e8ull, 0x0ull);
    {   /* 004d0d5b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0d60u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d0d60u);
L_004d0d60: ;
    s3_instruction(c, 0x004d0d60u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d0d60 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d0d64u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 004d0d64 LEA EAX,dword ptr [EBP + -0x8c] */
L_004d0d6a: ;
    s3_instruction(c, 0x004d0d6au, 1u, 0x50ull, 0x0ull);
    {   /* 004d0d6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0d6bu, 5u, 0xfff31bade8ull, 0x0ull);
    {   /* 004d0d6b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0d70u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d0d70u);
    s3_instruction(c, 0x004d0d70u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d0d70 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0d72u, 1u, 0x59ull, 0x0ull);
    {   /* 004d0d72 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d0d73u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d0d7b; }  /* 004d0d73 JGE 0x4d0d7b */
    s3_instruction(c, 0x004d0d75u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0d75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0d76u, 5u, 0x58f069e8ull, 0x0ull);
    {   /* 004d0d76 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0d7bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d0d7bu);
L_004d0d7b: ;
    s3_instruction(c, 0x004d0d7bu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 004d0d7b MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004d0d7eu, 3u, 0x84501ull, 0x0ull);
    {   /* 004d0d7e ADD dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x004d0d81u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 004d0d81 CMP dword ptr [EBP + -0x18],0x0 */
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
    s3_instruction(c, 0x004d0d85u, 6u, 0xfffffd43850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004d0ace; }  /* 004d0d85 JNE 0x4d0ace */
L_004d0d8b: ;
    s3_instruction(c, 0x004d0d8bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004d0d8b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d0d8eu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004d0d8e AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0d92u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d0d92 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0d94u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d0d9c; }  /* 004d0d94 JE 0x4d0d9c */
    s3_instruction(c, 0x004d0d96u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004d0d96 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004d0d98u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0d98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0d99u, 3u, 0x851ffull, 0x0ull);
    {   /* 004d0d99 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d0d9cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d0d9cu);
L_004d0d9c: ;
    s3_instruction(c, 0x004d0d9cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004d0d9c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d0d9fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d0d9f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0da3u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d0da3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0da5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d0dad; }  /* 004d0da5 JE 0x4d0dad */
    s3_instruction(c, 0x004d0da7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004d0da7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004d0da9u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0da9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0daau, 3u, 0x851ffull, 0x0ull);
    {   /* 004d0daa CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d0dadu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d0dadu);
L_004d0dad: ;
    s3_instruction(c, 0x004d0dadu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004d0dad MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004d0db0u, 1u, 0x5full, 0x0ull);
    {   /* 004d0db0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d0db1u, 1u, 0x5eull, 0x0ull);
    {   /* 004d0db1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d0db2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d0db2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004d0db9u, 1u, 0x5bull, 0x0ull);
    {   /* 004d0db9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004d0dbau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d0dba LEAVE */
    s3_instruction(c, 0x004d0dbbu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004d0dbb RET 0xc */
}
void fn_004d0dfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d0dfau, 1u, 0x56ull, 0x0ull);
    {   /* 004d0dfa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0dfbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d0dfb MOV ESI,ECX */
    s3_instruction(c, 0x004d0dfdu, 6u, 0xaf2d3c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2d3cu));  /* 004d0dfd MOV dword ptr [ESI],0xaf2d3c */
    s3_instruction(c, 0x004d0e03u, 5u, 0x56e8ull, 0x0ull);
    {   /* 004d0e03 CALL 0x4d0e5e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0e08u);
        recomp_call(c, 0x4d0e5eu);
    }
    s3_verify_return(c, 0x004d0e08u);
    s3_instruction(c, 0x004d0e08u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004d0e08 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0e0du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d0e1a; }  /* 004d0e0d JE 0x4d0e1a */
    s3_instruction(c, 0x004d0e0fu, 1u, 0x56ull, 0x0ull);
    {   /* 004d0e0f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0e10u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004d0e10 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004d0e15u, 5u, 0xfff323d3e8ull, 0x0ull);
    {   /* 004d0e15 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0e1au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004d0e1au);
L_004d0e1a: ;
    s3_instruction(c, 0x004d0e1au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004d0e1a MOV EAX,ESI */
    s3_instruction(c, 0x004d0e1cu, 1u, 0x5eull, 0x0ull);
    {   /* 004d0e1c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d0e1du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d0e1d RET 0x4 */
}
void fn_004d20d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d20d5u, 5u, 0xa85924b8ull, 0x0ull);
    c->r[0] = 0xa85924u;  /* 004d20d5 MOV EAX,0xa85924 */
    s3_instruction(c, 0x004d20dau, 5u, 0x58eab9e8ull, 0x0ull);
    {   /* 004d20da CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d20dfu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004d20dfu);
    s3_instruction(c, 0x004d20dfu, 3u, 0x20ec83ull, 0x0ull);
    {   /* 004d20df SUB ESP,0x20 */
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
    s3_instruction(c, 0x004d20e2u, 1u, 0x53ull, 0x0ull);
    {   /* 004d20e2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d20e3u, 1u, 0x56ull, 0x0ull);
    {   /* 004d20e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d20e4u, 1u, 0x57ull, 0x0ull);
    {   /* 004d20e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d20e5u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 004d20e5 MOV EBX,ECX */
    s3_instruction(c, 0x004d20e7u, 2u, 0xf633ull, 0x0ull);
    {   /* 004d20e7 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d20e9u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 004d20e9 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x004d20ecu, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 004d20ec CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d20f2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d20f2u);
    s3_instruction(c, 0x004d20f2u, 3u, 0x84389ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[0]));  /* 004d20f2 MOV dword ptr [EBX + 0x8],EAX */
    s3_instruction(c, 0x004d20f5u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004d20f5 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004d20f8u, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 004d20f8 MOV dword ptr [EBX],EAX */
    s3_instruction(c, 0x004d20fau, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 004d20fa MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004d20fdu, 3u, 0x44389ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 004d20fd MOV dword ptr [EBX + 0x4],EAX */
    s3_instruction(c, 0x004d2100u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 004d2100 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004d2103u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 004d2103 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x004d2108u, 1u, 0x57ull, 0x0ull);
    {   /* 004d2108 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2109u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 004d2109 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d210cu, 3u, 0x104389ull, 0x0ull);
    wr32((c->r[3] + 0x10u), (uint32_t)(c->r[0]));  /* 004d210c MOV dword ptr [EBX + 0x10],EAX */
    s3_instruction(c, 0x004d210fu, 5u, 0xfff30e71e8ull, 0x0ull);
    {   /* 004d210f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2114u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004d2114u);
    s3_instruction(c, 0x004d2114u, 1u, 0x57ull, 0x0ull);
    {   /* 004d2114 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2115u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004d2115 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d2118u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d2118 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d211cu, 5u, 0xfff30e64e8ull, 0x0ull);
    {   /* 004d211c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2121u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004d2121u);
    s3_instruction(c, 0x004d2121u, 6u, 0xbf14ec3539ull, 0x0ull);
    {   /* 004d2121 CMP dword ptr [0xbf14ec],ESI */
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
    s3_instruction(c, 0x004d2127u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004d2127 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004d212bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d2137; }  /* 004d212b JNE 0x4d2137 */
    s3_instruction(c, 0x004d212du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d212d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2132u, 5u, 0x58dcade8ull, 0x0ull);
    {   /* 004d2132 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2137u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2137u);
L_004d2137: ;
    s3_instruction(c, 0x004d2137u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 004d2137 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x004d213du, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004d213d LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d2140u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2140 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2141u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004d2141 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d2144u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2144 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2145u, 3u, 0x1875ffull, 0x0ull);
    {   /* 004d2145 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2148u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004d2148 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004d214bu, 3u, 0x1073ffull, 0x0ull);
    {   /* 004d214b PUSH dword ptr [EBX + 0x10] */
        uint32_t v_ = rd32((c->r[3] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d214eu, 2u, 0x16aull, 0x0ull);
    {   /* 004d214e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2150u, 1u, 0x56ull, 0x0ull);
    {   /* 004d2150 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2151u, 1u, 0x56ull, 0x0ull);
    {   /* 004d2151 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2152u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2152 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2153u, 5u, 0xfff54b26e8ull, 0x0ull);
    {   /* 004d2153 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2158u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x004d2158u);
    s3_instruction(c, 0x004d2158u, 2u, 0x30ffull, 0x0ull);
    {   /* 004d2158 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d215au, 3u, 0x147b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x14u);  /* 004d215a LEA EDI,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x004d215du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d215d MOV ECX,EDI */
    s3_instruction(c, 0x004d215fu, 5u, 0xfff565aee8ull, 0x0ull);
    {   /* 004d215f CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2164u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x004d2164u);
    s3_instruction(c, 0x004d2164u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004d2164 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004d2167u, 5u, 0xfff43559e8ull, 0x0ull);
    {   /* 004d2167 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d216cu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x004d216cu);
    s3_instruction(c, 0x004d216cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004d216c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d216fu, 1u, 0x50ull, 0x0ull);
    {   /* 004d216f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2170u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d2170 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d2174u, 5u, 0xfff307a4e8ull, 0x0ull);
    {   /* 004d2174 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2179u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d2179u);
    s3_instruction(c, 0x004d2179u, 2u, 0xc63bull, 0x0ull);
    {   /* 004d2179 CMP EAX,ESI */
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
    s3_instruction(c, 0x004d217bu, 1u, 0x59ull, 0x0ull);
    {   /* 004d217b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d217cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2184; }  /* 004d217c JGE 0x4d2184 */
    s3_instruction(c, 0x004d217eu, 1u, 0x50ull, 0x0ull);
    {   /* 004d217e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d217fu, 5u, 0x58dc60e8ull, 0x0ull);
    {   /* 004d217f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2184u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2184u);
L_004d2184: ;
    s3_instruction(c, 0x004d2184u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004d2184 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2188u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004d2188 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d218bu, 1u, 0x50ull, 0x0ull);
    {   /* 004d218b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d218cu, 5u, 0xfff3078ce8ull, 0x0ull);
    {   /* 004d218c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2191u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d2191u);
    s3_instruction(c, 0x004d2191u, 2u, 0xc63bull, 0x0ull);
    {   /* 004d2191 CMP EAX,ESI */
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
    s3_instruction(c, 0x004d2193u, 1u, 0x59ull, 0x0ull);
    {   /* 004d2193 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d2194u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d219c; }  /* 004d2194 JGE 0x4d219c */
    s3_instruction(c, 0x004d2196u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2196 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2197u, 5u, 0x58dc48e8ull, 0x0ull);
    {   /* 004d2197 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d219cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d219cu);
L_004d219c: ;
    s3_instruction(c, 0x004d219cu, 2u, 0x36aull, 0x0ull);
    {   /* 004d219c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d219eu, 1u, 0x56ull, 0x0ull);
    {   /* 004d219e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d219fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 004d219f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d21a2u, 5u, 0xfff30e04e8ull, 0x0ull);
    {   /* 004d21a2 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4d21a7u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004d21a7u);
    s3_instruction(c, 0x004d21a7u, 2u, 0x3739ull, 0x0ull);
    {   /* 004d21a7 CMP dword ptr [EDI],ESI */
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
    s3_instruction(c, 0x004d21a9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004d21a9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d21adu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d21b9; }  /* 004d21ad JNE 0x4d21b9 */
    s3_instruction(c, 0x004d21afu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d21af PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d21b4u, 5u, 0x58dc2be8ull, 0x0ull);
    {   /* 004d21b4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d21b9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d21b9u);
L_004d21b9: ;
    s3_instruction(c, 0x004d21b9u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 004d21b9 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x004d21bbu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004d21bb LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d21beu, 1u, 0x50ull, 0x0ull);
    {   /* 004d21be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d21bfu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004d21bf LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004d21c2u, 1u, 0x50ull, 0x0ull);
    {   /* 004d21c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d21c3u, 5u, 0xfff53b66e8ull, 0x0ull);
    {   /* 004d21c3 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d21c8u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x004d21c8u);
    s3_instruction(c, 0x004d21c8u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004d21c8 MOV ESI,EAX */
    s3_instruction(c, 0x004d21cau, 3u, 0x3e83ull, 0x0ull);
    {   /* 004d21ca CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x004d21cdu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004d21cd MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004d21d1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d21dd; }  /* 004d21d1 JNE 0x4d21dd */
    s3_instruction(c, 0x004d21d3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d21d3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d21d8u, 5u, 0x58dc07e8ull, 0x0ull);
    {   /* 004d21d8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d21ddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d21ddu);
L_004d21dd: ;
    s3_instruction(c, 0x004d21ddu, 3u, 0x10438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10u));  /* 004d21dd MOV EAX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x004d21e0u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 004d21e0 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x004d21e2u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004d21e2 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004d21e4u, 2u, 0xff6aull, 0x0ull);
    {   /* 004d21e4 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d21e6u, 1u, 0x50ull, 0x0ull);
    {   /* 004d21e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d21e7u, 2u, 0x16aull, 0x0ull);
    {   /* 004d21e7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d21e9u, 2u, 0x6aull, 0x0ull);
    {   /* 004d21e9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d21ebu, 2u, 0x6aull, 0x0ull);
    {   /* 004d21eb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d21edu, 1u, 0x56ull, 0x0ull);
    {   /* 004d21ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d21eeu, 6u, 0x8c91ffull, 0x0ull);
    {   /* 004d21ee CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d21f4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d21f4u);
    s3_instruction(c, 0x004d21f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d21f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d21f6u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2204; }  /* 004d21f6 JGE 0x4d2204 */
    s3_instruction(c, 0x004d21f8u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004d21f8 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d21fdu, 1u, 0x56ull, 0x0ull);
    {   /* 004d21fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d21feu, 1u, 0x50ull, 0x0ull);
    {   /* 004d21fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d21ffu, 5u, 0x58dbeee8ull, 0x0ull);
    {   /* 004d21ff CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2204u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004d2204u);
L_004d2204: ;
    s3_instruction(c, 0x004d2204u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004d2204 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004d2207u, 5u, 0xfff4349fe8ull, 0x0ull);
    {   /* 004d2207 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4d220cu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x004d220cu);
    s3_instruction(c, 0x004d220cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004d220c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2210u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004d2210 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d2213u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2213 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2214u, 5u, 0xfff30704e8ull, 0x0ull);
    {   /* 004d2214 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2219u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d2219u);
    s3_instruction(c, 0x004d2219u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2219 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d221bu, 1u, 0x59ull, 0x0ull);
    {   /* 004d221b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d221cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2224; }  /* 004d221c JGE 0x4d2224 */
    s3_instruction(c, 0x004d221eu, 1u, 0x50ull, 0x0ull);
    {   /* 004d221e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d221fu, 5u, 0x58dbc0e8ull, 0x0ull);
    {   /* 004d221f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2224u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2224u);
L_004d2224: ;
    s3_instruction(c, 0x004d2224u, 4u, 0x87d83ull, 0x0ull);
    {   /* 004d2224 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x004d2228u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 004d2228 MOV ESI,0x80004003 */
    s3_instruction(c, 0x004d222du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d2235; }  /* 004d222d JNE 0x4d2235 */
    s3_instruction(c, 0x004d222fu, 1u, 0x56ull, 0x0ull);
    {   /* 004d222f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2230u, 5u, 0x58dbafe8ull, 0x0ull);
    {   /* 004d2230 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2235u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2235u);
L_004d2235: ;
    s3_instruction(c, 0x004d2235u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004d2235 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d2238u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 004d2238 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004d223bu, 1u, 0x50ull, 0x0ull);
    {   /* 004d223b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d223cu, 5u, 0xfff6ea13e8ull, 0x0ull);
    {   /* 004d223c CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2241u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x004d2241u);
    s3_instruction(c, 0x004d2241u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004d2241 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004d2243u, 2u, 0x16aull, 0x0ull);
    {   /* 004d2243 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2245u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2245 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2246u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 004d2246 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d2249u, 5u, 0xfff3ed91e8ull, 0x0ull);
    {   /* 004d2249 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x4d224eu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x004d224eu);
    s3_instruction(c, 0x004d224eu, 3u, 0x3f83ull, 0x0ull);
    {   /* 004d224e CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x004d2251u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004d2251 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004d2255u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d225d; }  /* 004d2255 JNE 0x4d225d */
    s3_instruction(c, 0x004d2257u, 1u, 0x56ull, 0x0ull);
    {   /* 004d2257 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2258u, 5u, 0x58db87e8ull, 0x0ull);
    {   /* 004d2258 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d225du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d225du);
L_004d225d: ;
    s3_instruction(c, 0x004d225du, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 004d225d MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x004d225fu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 004d225f LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004d2262u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2262 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2263u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d2263 MOV ECX,EDI */
    s3_instruction(c, 0x004d2265u, 5u, 0xfff6e9eae8ull, 0x0ull);
    {   /* 004d2265 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d226au);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x004d226au);
    s3_instruction(c, 0x004d226au, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004d226a MOV EDI,EAX */
    s3_instruction(c, 0x004d226cu, 3u, 0x3f83ull, 0x0ull);
    {   /* 004d226c CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x004d226fu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004d226f MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004d2273u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d227b; }  /* 004d2273 JNE 0x4d227b */
    s3_instruction(c, 0x004d2275u, 1u, 0x56ull, 0x0ull);
    {   /* 004d2275 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2276u, 5u, 0x58db69e8ull, 0x0ull);
    {   /* 004d2276 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d227bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d227bu);
L_004d227b: ;
    s3_instruction(c, 0x004d227bu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004d227b MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004d227du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004d227d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004d227fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004d227f SUB ESP,0x10 */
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
    s3_instruction(c, 0x004d2282u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004d2282 MOV EDI,ESP */
    s3_instruction(c, 0x004d2284u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 004d2284 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d2287u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004d2287 MOVSD */
    s3_instruction(c, 0x004d2288u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004d2288 MOVSD */
    s3_instruction(c, 0x004d2289u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004d2289 MOVSD */
    s3_instruction(c, 0x004d228au, 1u, 0x50ull, 0x0ull);
    {   /* 004d228a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d228bu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 004d228b MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x004d228eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004d228e MOVSD */
    s3_instruction(c, 0x004d228fu, 3u, 0x6451ffull, 0x0ull);
    {   /* 004d228f CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d2292u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d2292u);
    s3_instruction(c, 0x004d2292u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2292 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2294u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d22a4; }  /* 004d2294 JGE 0x4d22a4 */
    s3_instruction(c, 0x004d2296u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 004d2296 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d229bu, 3u, 0xc75ffull, 0x0ull);
    {   /* 004d229b PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d229eu, 1u, 0x50ull, 0x0ull);
    {   /* 004d229e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d229fu, 5u, 0x58db4ee8ull, 0x0ull);
    {   /* 004d229f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d22a4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004d22a4u);
L_004d22a4: ;
    s3_instruction(c, 0x004d22a4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 004d22a4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004d22a7u, 5u, 0xfff433f2e8ull, 0x0ull);
    {   /* 004d22a7 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d22acu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x004d22acu);
    s3_instruction(c, 0x004d22acu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004d22ac LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d22afu, 1u, 0x50ull, 0x0ull);
    {   /* 004d22af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d22b0u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004d22b0 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004d22b4u, 5u, 0xfff30664e8ull, 0x0ull);
    {   /* 004d22b4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d22b9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d22b9u);
    s3_instruction(c, 0x004d22b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d22b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d22bbu, 1u, 0x59ull, 0x0ull);
    {   /* 004d22bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d22bcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d22c4; }  /* 004d22bc JGE 0x4d22c4 */
    s3_instruction(c, 0x004d22beu, 1u, 0x50ull, 0x0ull);
    {   /* 004d22be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d22bfu, 5u, 0x58db20e8ull, 0x0ull);
    {   /* 004d22bf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d22c4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d22c4u);
L_004d22c4: ;
    s3_instruction(c, 0x004d22c4u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004d22c4 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d22c8u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 004d22c8 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004d22cbu, 5u, 0xfff433cee8ull, 0x0ull);
    {   /* 004d22cb CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d22d0u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x004d22d0u);
    s3_instruction(c, 0x004d22d0u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 004d22d0 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x004d22d5u, 1u, 0x56ull, 0x0ull);
    {   /* 004d22d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d22d6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004d22d6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d22d9u, 5u, 0xfff30ca7e8ull, 0x0ull);
    {   /* 004d22d9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d22deu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004d22deu);
    s3_instruction(c, 0x004d22deu, 1u, 0x56ull, 0x0ull);
    {   /* 004d22de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d22dfu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 004d22df LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d22e2u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004d22e2 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004d22e6u, 5u, 0xfff30c9ae8ull, 0x0ull);
    {   /* 004d22e6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d22ebu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004d22ebu);
    s3_instruction(c, 0x004d22ebu, 4u, 0x147b83ull, 0x0ull);
    {   /* 004d22eb CMP dword ptr [EBX + 0x14],0x0 */
        uint32_t ad_ = (c->r[3] + 0x14u);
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
    s3_instruction(c, 0x004d22efu, 3u, 0x147b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x14u);  /* 004d22ef LEA EDI,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x004d22f2u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004d22f2 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004d22f6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d2302; }  /* 004d22f6 JNE 0x4d2302 */
    s3_instruction(c, 0x004d22f8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d22f8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d22fdu, 5u, 0x58dae2e8ull, 0x0ull);
    {   /* 004d22fd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2302u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2302u);
L_004d2302: ;
    s3_instruction(c, 0x004d2302u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 004d2302 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x004d2304u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004d2304 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004d2307u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2307 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2308u, 5u, 0xfff6e947e8ull, 0x0ull);
    {   /* 004d2308 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d230du);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x004d230du);
    s3_instruction(c, 0x004d230du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004d230d MOV ESI,EAX */
    s3_instruction(c, 0x004d230fu, 3u, 0x3e83ull, 0x0ull);
    {   /* 004d230f CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x004d2312u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 004d2312 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x004d2316u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d2322; }  /* 004d2316 JNE 0x4d2322 */
    s3_instruction(c, 0x004d2318u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d2318 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d231du, 5u, 0x58dac2e8ull, 0x0ull);
    {   /* 004d231d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2322u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2322u);
L_004d2322: ;
    s3_instruction(c, 0x004d2322u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 004d2322 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x004d2324u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004d2324 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d2327u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2327 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2328u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004d2328 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d232bu, 1u, 0x50ull, 0x0ull);
    {   /* 004d232b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d232cu, 3u, 0x473ffull, 0x0ull);
    {   /* 004d232c PUSH dword ptr [EBX + 0x4] */
        uint32_t v_ = rd32((c->r[3] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d232fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d232f MOV ECX,ESI */
    s3_instruction(c, 0x004d2331u, 2u, 0x33ffull, 0x0ull);
    {   /* 004d2331 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2333u, 5u, 0xfff608f5e8ull, 0x0ull);
    {   /* 004d2333 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2338u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x004d2338u);
    s3_instruction(c, 0x004d2338u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004d2338 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004d233bu, 5u, 0xfff4335ee8ull, 0x0ull);
    {   /* 004d233b CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2340u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x004d2340u);
    s3_instruction(c, 0x004d2340u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004d2340 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d2343u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2343 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2344u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004d2344 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004d2348u, 5u, 0xfff305d0e8ull, 0x0ull);
    {   /* 004d2348 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d234du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d234du);
    s3_instruction(c, 0x004d234du, 2u, 0xc085ull, 0x0ull);
    {   /* 004d234d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d234fu, 1u, 0x59ull, 0x0ull);
    {   /* 004d234f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d2350u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2358; }  /* 004d2350 JGE 0x4d2358 */
    s3_instruction(c, 0x004d2352u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2352 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2353u, 5u, 0x58da8ce8ull, 0x0ull);
    {   /* 004d2353 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2358u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2358u);
L_004d2358: ;
    s3_instruction(c, 0x004d2358u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004d2358 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d235cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004d235c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d235fu, 1u, 0x50ull, 0x0ull);
    {   /* 004d235f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2360u, 5u, 0xfff305b8e8ull, 0x0ull);
    {   /* 004d2360 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2365u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d2365u);
    s3_instruction(c, 0x004d2365u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2365 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2367u, 1u, 0x59ull, 0x0ull);
    {   /* 004d2367 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d2368u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2370; }  /* 004d2368 JGE 0x4d2370 */
    s3_instruction(c, 0x004d236au, 1u, 0x50ull, 0x0ull);
    {   /* 004d236a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d236bu, 5u, 0x58da74e8ull, 0x0ull);
    {   /* 004d236b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2370u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2370u);
L_004d2370: ;
    s3_instruction(c, 0x004d2370u, 2u, 0x26aull, 0x0ull);
    {   /* 004d2370 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2372u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d2372 MOV ECX,EDI */
    s3_instruction(c, 0x004d2374u, 5u, 0xfff55e82e8ull, 0x0ull);
    {   /* 004d2374 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2379u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x004d2379u);
    s3_instruction(c, 0x004d2379u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d2379 MOV ECX,EAX */
    s3_instruction(c, 0x004d237bu, 5u, 0xffff6d3fe8ull, 0x0ull);
    {   /* 004d237b CALL 0x4c90bf */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2380u);
        recomp_call(c, 0x4c90bfu);
    }
    s3_verify_return(c, 0x004d2380u);
    s3_instruction(c, 0x004d2380u, 4u, 0x187b83ull, 0x0ull);
    {   /* 004d2380 CMP dword ptr [EBX + 0x18],0x0 */
        uint32_t ad_ = (c->r[3] + 0x18u);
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
    s3_instruction(c, 0x004d2384u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d238a; }  /* 004d2384 JE 0x4d238a */
    s3_instruction(c, 0x004d2386u, 2u, 0x6aull, 0x0ull);
    {   /* 004d2386 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2388u, 2u, 0x2ebull, 0x0ull);
    goto L_004d238c;  /* 004d2388 JMP 0x4d238c */
L_004d238a: ;
    s3_instruction(c, 0x004d238au, 2u, 0xff6aull, 0x0ull);
    {   /* 004d238a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004d238c: ;
    s3_instruction(c, 0x004d238cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d238c MOV ECX,EDI */
    s3_instruction(c, 0x004d238eu, 5u, 0xfff55e68e8ull, 0x0ull);
    {   /* 004d238e CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2393u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x004d2393u);
    s3_instruction(c, 0x004d2393u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d2393 MOV ECX,EAX */
    s3_instruction(c, 0x004d2395u, 5u, 0xfff7f0b0e8ull, 0x0ull);
    {   /* 004d2395 CALL 0x45144a */
        c->r[4] -= 4; wr32(c->r[4], 0x4d239au);
        recomp_call(c, 0x45144au);
    }
    s3_verify_return(c, 0x004d239au);
    s3_instruction(c, 0x004d239au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004d239a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d239du, 7u, 0x10c43c7ull, 0x0ull);
    wr32((c->r[3] + 0xcu), (uint32_t)(0x1u));  /* 004d239d MOV dword ptr [EBX + 0xc],0x1 */
    s3_instruction(c, 0x004d23a4u, 5u, 0xfff4331ce8ull, 0x0ull);
    {   /* 004d23a4 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d23a9u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x004d23a9u);
    s3_instruction(c, 0x004d23a9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004d23a9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004d23acu, 1u, 0x5full, 0x0ull);
    {   /* 004d23ac POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d23adu, 1u, 0x5eull, 0x0ull);
    {   /* 004d23ad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d23aeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d23ae MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004d23b5u, 1u, 0x5bull, 0x0ull);
    {   /* 004d23b5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004d23b6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d23b6 LEAVE */
    s3_instruction(c, 0x004d23b7u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 004d23b7 RET 0x14 */
}
void fn_004d2625(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d2625u, 1u, 0x56ull, 0x0ull);
    {   /* 004d2625 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2626u, 1u, 0x57ull, 0x0ull);
    {   /* 004d2626 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2627u, 2u, 0xff33ull, 0x0ull);
    {   /* 004d2627 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2629u, 4u, 0xc247c39ull, 0x0ull);
    {   /* 004d2629 CMP dword ptr [ESP + 0xc],EDI */
        uint32_t ad_ = (c->r[4] + 0xcu);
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
    s3_instruction(c, 0x004d262du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d262d MOV ESI,ECX */
    s3_instruction(c, 0x004d262fu, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d2664; }  /* 004d262f JE 0x4d2664 */
    s3_instruction(c, 0x004d2631u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 004d2631 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d2637u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d2637u);
    s3_instruction(c, 0x004d2637u, 3u, 0x8462bull, 0x0ull);
    {   /* 004d2637 SUB EAX,dword ptr [ESI + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x8u));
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
    s3_instruction(c, 0x004d263au, 2u, 0xd233ull, 0x0ull);
    {   /* 004d263a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d263cu, 5u, 0x12cb9ull, 0x0ull);
    c->r[1] = 0x12cu;  /* 004d263c MOV ECX,0x12c */
    s3_instruction(c, 0x004d2641u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x4d2641u);  /* 004d2641 DIV ECX */
    s3_instruction(c, 0x004d2643u, 2u, 0x1a8ull, 0x0ull);
    {   /* 004d2643 TEST AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2645u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d2664; }  /* 004d2645 JNE 0x4d2664 */
    s3_instruction(c, 0x004d2647u, 3u, 0x187e39ull, 0x0ull);
    {   /* 004d2647 CMP dword ptr [ESI + 0x18],EDI */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x004d264au, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d2669; }  /* 004d264a JNE 0x4d2669 */
    s3_instruction(c, 0x004d264cu, 3u, 0x147e39ull, 0x0ull);
    {   /* 004d264c CMP dword ptr [ESI + 0x14],EDI */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x004d264fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d265b; }  /* 004d264f JNE 0x4d265b */
    s3_instruction(c, 0x004d2651u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d2651 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2656u, 5u, 0x58d789e8ull, 0x0ull);
    {   /* 004d2656 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d265bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d265bu);
L_004d265b: ;
    s3_instruction(c, 0x004d265bu, 3u, 0x14768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x14u));  /* 004d265b MOV ESI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x004d265eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004d265e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004d2660u, 2u, 0xff6aull, 0x0ull);
    {   /* 004d2660 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2662u, 2u, 0x35ebull, 0x0ull);
    goto L_004d2699;  /* 004d2662 JMP 0x4d2699 */
L_004d2664: ;
    s3_instruction(c, 0x004d2664u, 3u, 0x187e39ull, 0x0ull);
    {   /* 004d2664 CMP dword ptr [ESI + 0x18],EDI */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x004d2667u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d2680; }  /* 004d2667 JE 0x4d2680 */
L_004d2669: ;
    s3_instruction(c, 0x004d2669u, 3u, 0x147e39ull, 0x0ull);
    {   /* 004d2669 CMP dword ptr [ESI + 0x14],EDI */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x004d266cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d2678; }  /* 004d266c JNE 0x4d2678 */
    s3_instruction(c, 0x004d266eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d266e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2673u, 5u, 0x58d76ce8ull, 0x0ull);
    {   /* 004d2673 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2678u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2678u);
L_004d2678: ;
    s3_instruction(c, 0x004d2678u, 3u, 0x14768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x14u));  /* 004d2678 MOV ESI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x004d267bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004d267b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004d267du, 1u, 0x57ull, 0x0ull);
    {   /* 004d267d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d267eu, 2u, 0x19ebull, 0x0ull);
    goto L_004d2699;  /* 004d267e JMP 0x4d2699 */
L_004d2680: ;
    s3_instruction(c, 0x004d2680u, 3u, 0x147e39ull, 0x0ull);
    {   /* 004d2680 CMP dword ptr [ESI + 0x14],EDI */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x004d2683u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d268f; }  /* 004d2683 JNE 0x4d268f */
    s3_instruction(c, 0x004d2685u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d2685 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d268au, 5u, 0x58d755e8ull, 0x0ull);
    {   /* 004d268a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d268fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d268fu);
L_004d268f: ;
    s3_instruction(c, 0x004d268fu, 3u, 0x14768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x14u));  /* 004d268f MOV ESI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x004d2692u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004d2692 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004d2694u, 5u, 0xffffff68ull, 0x0ull);
    {   /* 004d2694 PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004d2699: ;
    s3_instruction(c, 0x004d2699u, 1u, 0x56ull, 0x0ull);
    {   /* 004d2699 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d269au, 6u, 0xe090ffull, 0x0ull);
    {   /* 004d269a CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d26a0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d26a0u);
    s3_instruction(c, 0x004d26a0u, 2u, 0xc73bull, 0x0ull);
    {   /* 004d26a0 CMP EAX,EDI */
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
    s3_instruction(c, 0x004d26a2u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d26b0; }  /* 004d26a2 JGE 0x4d26b0 */
    s3_instruction(c, 0x004d26a4u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004d26a4 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d26a9u, 1u, 0x56ull, 0x0ull);
    {   /* 004d26a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d26aau, 1u, 0x50ull, 0x0ull);
    {   /* 004d26aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d26abu, 5u, 0x58d742e8ull, 0x0ull);
    {   /* 004d26ab CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d26b0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004d26b0u);
L_004d26b0: ;
    s3_instruction(c, 0x004d26b0u, 1u, 0x5full, 0x0ull);
    {   /* 004d26b0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d26b1u, 1u, 0x5eull, 0x0ull);
    {   /* 004d26b1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d26b2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d26b2 RET 0x4 */
}
void fn_004d2fea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d2feau, 2u, 0xc033ull, 0x0ull);
    {   /* 004d2fea XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2fecu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 004d2fec RET 0x10 */
}
void fn_004d346e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d346eu, 1u, 0x56ull, 0x0ull);
    {   /* 004d346e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d346fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d346f MOV ESI,ECX */
    s3_instruction(c, 0x004d3471u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004d3471 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004d3474u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004d3474 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004d3477u, 3u, 0x2850ffull, 0x0ull);
    {   /* 004d3477 CALL dword ptr [EAX + 0x28] */
        uint32_t t_ = rd32((c->r[0] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d347au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d347au);
    s3_instruction(c, 0x004d347au, 2u, 0xc085ull, 0x0ull);
    {   /* 004d347a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d347cu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d348e; }  /* 004d347c JE 0x4d348e */
    s3_instruction(c, 0x004d347eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d347e MOV ECX,ESI */
    s3_instruction(c, 0x004d3480u, 5u, 0xcc7ce8ull, 0x0ull);
    {   /* 004d3480 CALL 0x4e0101 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3485u);
        recomp_call(c, 0x4e0101u);
    }
    s3_verify_return(c, 0x004d3485u);
    s3_instruction(c, 0x004d3485u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d3485 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3487u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d348e; }  /* 004d3487 JE 0x4d348e */
    s3_instruction(c, 0x004d3489u, 2u, 0x16aull, 0x0ull);
    {   /* 004d3489 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d348bu, 1u, 0x58ull, 0x0ull);
    {   /* 004d348b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004d348cu, 2u, 0x2ebull, 0x0ull);
    goto L_004d3490;  /* 004d348c JMP 0x4d3490 */
L_004d348e: ;
    s3_instruction(c, 0x004d348eu, 2u, 0xc033ull, 0x0ull);
    {   /* 004d348e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d3490: ;
    s3_instruction(c, 0x004d3490u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3490 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3491u, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 004d3491 LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x004d3497u, 5u, 0xfffff189e8ull, 0x0ull);
    {   /* 004d3497 CALL 0x4d2625 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d349cu);
        CALL_FN(004d2625);
    }
    s3_verify_return(c, 0x004d349cu);
    s3_instruction(c, 0x004d349cu, 1u, 0x5eull, 0x0ull);
    {   /* 004d349c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d349du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d349d RET */
}
void fn_004d349e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d349eu, 5u, 0xa85b53b8ull, 0x0ull);
    c->r[0] = 0xa85b53u;  /* 004d349e MOV EAX,0xa85b53 */
    s3_instruction(c, 0x004d34a3u, 5u, 0x58d6f0e8ull, 0x0ull);
    {   /* 004d34a3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d34a8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004d34a8u);
    s3_instruction(c, 0x004d34a8u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 004d34a8 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x004d34abu, 1u, 0x53ull, 0x0ull);
    {   /* 004d34ab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d34acu, 1u, 0x56ull, 0x0ull);
    {   /* 004d34ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d34adu, 1u, 0x57ull, 0x0ull);
    {   /* 004d34ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d34aeu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004d34ae MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d34b1u, 3u, 0x10478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x10u));  /* 004d34b1 MOV EAX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x004d34b4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d34b4 MOV ESI,ECX */
    s3_instruction(c, 0x004d34b6u, 3u, 0x7c4689ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 004d34b6 MOV dword ptr [ESI + 0x7c],EAX */
    s3_instruction(c, 0x004d34b9u, 3u, 0x1c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x1cu));  /* 004d34b9 MOV EAX,dword ptr [EDI + 0x1c] */
    s3_instruction(c, 0x004d34bcu, 6u, 0x808689ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 004d34bc MOV dword ptr [ESI + 0x80],EAX */
    s3_instruction(c, 0x004d34c2u, 3u, 0x20478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x20u));  /* 004d34c2 MOV EAX,dword ptr [EDI + 0x20] */
    s3_instruction(c, 0x004d34c5u, 6u, 0x848689ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 004d34c5 MOV dword ptr [ESI + 0x84],EAX */
    s3_instruction(c, 0x004d34cbu, 3u, 0x24478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x24u));  /* 004d34cb MOV EAX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x004d34ceu, 2u, 0xdb33ull, 0x0ull);
    {   /* 004d34ce XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d34d0u, 6u, 0x888689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 004d34d0 MOV dword ptr [ESI + 0x88],EAX */
    s3_instruction(c, 0x004d34d6u, 3u, 0x28478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x28u));  /* 004d34d6 MOV EAX,dword ptr [EDI + 0x28] */
    s3_instruction(c, 0x004d34d9u, 2u, 0xc33bull, 0x0ull);
    {   /* 004d34d9 CMP EAX,EBX */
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
    s3_instruction(c, 0x004d34dbu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004d34db MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x004d34deu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d34e5; }  /* 004d34de JNE 0x4d34e5 */
    s3_instruction(c, 0x004d34e0u, 5u, 0xffffb8ull, 0x0ull);
    c->r[0] = 0xffffu;  /* 004d34e0 MOV EAX,0xffff */
L_004d34e5: ;
    s3_instruction(c, 0x004d34e5u, 3u, 0x1c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1cu));  /* 004d34e5 MOV ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x004d34e8u, 6u, 0x8c8689ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 004d34e8 MOV dword ptr [ESI + 0x8c],EAX */
    s3_instruction(c, 0x004d34eeu, 3u, 0x2c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x2cu));  /* 004d34ee MOV EAX,dword ptr [EDI + 0x2c] */
    s3_instruction(c, 0x004d34f1u, 6u, 0x948689ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[0]));  /* 004d34f1 MOV dword ptr [ESI + 0x94],EAX */
    s3_instruction(c, 0x004d34f7u, 3u, 0x30478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x30u));  /* 004d34f7 MOV EAX,dword ptr [EDI + 0x30] */
    s3_instruction(c, 0x004d34fau, 6u, 0x908689ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[0]));  /* 004d34fa MOV dword ptr [ESI + 0x90],EAX */
    s3_instruction(c, 0x004d3500u, 3u, 0x485e89ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[3]));  /* 004d3500 MOV dword ptr [ESI + 0x48],EBX */
    s3_instruction(c, 0x004d3503u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004d3503 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004d3506u, 3u, 0x384689ull, 0x0ull);
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 004d3506 MOV dword ptr [ESI + 0x38],EAX */
    s3_instruction(c, 0x004d3509u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 004d3509 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x004d350cu, 3u, 0x3c4689ull, 0x0ull);
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[0]));  /* 004d350c MOV dword ptr [ESI + 0x3c],EAX */
    s3_instruction(c, 0x004d350fu, 3u, 0x34478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x34u));  /* 004d350f MOV EAX,dword ptr [EDI + 0x34] */
    s3_instruction(c, 0x004d3512u, 4u, 0xff5c4e83ull, 0x0ull);
    {   /* 004d3512 OR dword ptr [ESI + 0x5c],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x5cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3516u, 6u, 0x988689ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 004d3516 MOV dword ptr [ESI + 0x98],EAX */
    s3_instruction(c, 0x004d351cu, 3u, 0x38468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x38u));  /* 004d351c MOV EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x004d351fu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 004d351f SHL EAX,0x1 */
    s3_instruction(c, 0x004d3521u, 2u, 0xc82bull, 0x0ull);
    {   /* 004d3521 SUB ECX,EAX */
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
    s3_instruction(c, 0x004d3523u, 3u, 0x4c5e89ull, 0x0ull);
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[3]));  /* 004d3523 MOV dword ptr [ESI + 0x4c],EBX */
    s3_instruction(c, 0x004d3526u, 3u, 0x405e89ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[3]));  /* 004d3526 MOV dword ptr [ESI + 0x40],EBX */
    s3_instruction(c, 0x004d3529u, 3u, 0x605e89ull, 0x0ull);
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[3]));  /* 004d3529 MOV dword ptr [ESI + 0x60],EBX */
    s3_instruction(c, 0x004d352cu, 3u, 0x644e89ull, 0x0ull);
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[1]));  /* 004d352c MOV dword ptr [ESI + 0x64],ECX */
    s3_instruction(c, 0x004d352fu, 3u, 0x585e89ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[3]));  /* 004d352f MOV dword ptr [ESI + 0x58],EBX */
    s3_instruction(c, 0x004d3532u, 3u, 0x18478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x18u));  /* 004d3532 MOV EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x004d3535u, 2u, 0xc33bull, 0x0ull);
    {   /* 004d3535 CMP EAX,EBX */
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
    s3_instruction(c, 0x004d3537u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3551; }  /* 004d3537 JE 0x4d3551 */
    s3_instruction(c, 0x004d3539u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3539 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d353au, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004d353a LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004d353du, 5u, 0xfffeeb71e8ull, 0x0ull);
    {   /* 004d353d CALL 0x4c20b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3542u);
        recomp_call(c, 0x4c20b3u);
    }
    s3_verify_return(c, 0x004d3542u);
    s3_instruction(c, 0x004d3542u, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 004d3542 MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x004d3549u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004d3549 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004d354cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004d354c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004d354fu, 2u, 0x5ebull, 0x0ull);
    goto L_004d3556;  /* 004d354f JMP 0x4d3556 */
L_004d3551: ;
    s3_instruction(c, 0x004d3551u, 5u, 0xbf0b70b8ull, 0x0ull);
    c->r[0] = 0xbf0b70u;  /* 004d3551 MOV EAX,0xbf0b70 */
L_004d3556: ;
    s3_instruction(c, 0x004d3556u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3556 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3557u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d3557 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004d355au, 5u, 0xfff2fa26e8ull, 0x0ull);
    {   /* 004d355a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d355fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004d355fu);
    s3_instruction(c, 0x004d355fu, 4u, 0x1f045f6ull, 0x0ull);
    {   /* 004d355f TEST byte ptr [EBP + -0x10],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3563u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 004d3563 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004d356au, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3580; }  /* 004d356a JE 0x4d3580 */
    s3_instruction(c, 0x004d356cu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004d356c LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004d356fu, 1u, 0x50ull, 0x0ull);
    {   /* 004d356f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3570u, 5u, 0xfff2f3a8e8ull, 0x0ull);
    {   /* 004d3570 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3575u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d3575u);
    s3_instruction(c, 0x004d3575u, 2u, 0xc33bull, 0x0ull);
    {   /* 004d3575 CMP EAX,EBX */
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
    s3_instruction(c, 0x004d3577u, 1u, 0x59ull, 0x0ull);
    {   /* 004d3577 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d3578u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d3580; }  /* 004d3578 JGE 0x4d3580 */
    s3_instruction(c, 0x004d357au, 1u, 0x50ull, 0x0ull);
    {   /* 004d357a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d357bu, 5u, 0x58c864e8ull, 0x0ull);
    {   /* 004d357b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3580u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d3580u);
L_004d3580: ;
    s3_instruction(c, 0x004d3580u, 5u, 0x582bbull, 0x0ull);
    c->r[3] = 0x582u;  /* 004d3580 MOV EBX,0x582 */
    s3_instruction(c, 0x004d3585u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004d3585 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d3588u, 1u, 0x53ull, 0x0ull);
    {   /* 004d3588 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3589u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3589 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d358au, 5u, 0x2cb276e8ull, 0x0ull);
    {   /* 004d358a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d358fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004d358fu);
    s3_instruction(c, 0x004d358fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d358f MOV ECX,EAX */
    s3_instruction(c, 0x004d3591u, 5u, 0xfff32ce0e8ull, 0x0ull);
    {   /* 004d3591 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3596u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004d3596u);
    s3_instruction(c, 0x004d3596u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004d3596 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004d3598u, 3u, 0x684e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x68u);  /* 004d3598 LEA ECX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x004d359bu, 2u, 0x6aull, 0x0ull);
    {   /* 004d359b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d359du, 1u, 0x51ull, 0x0ull);
    {   /* 004d359d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d359eu, 1u, 0x50ull, 0x0ull);
    {   /* 004d359e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d359fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004d359f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d35a3u, 5u, 0xfff900c8e8ull, 0x0ull);
    {   /* 004d35a3 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d35a8u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x004d35a8u);
    s3_instruction(c, 0x004d35a8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004d35a8 ADD ESP,0xc */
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
    s3_instruction(c, 0x004d35abu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004d35ab LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d35aeu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004d35ae MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004d35b2u, 5u, 0xfff2f0a7e8ull, 0x0ull);
    {   /* 004d35b2 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d35b7u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004d35b7u);
    s3_instruction(c, 0x004d35b7u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004d35b7 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004d35bau, 1u, 0x50ull, 0x0ull);
    {   /* 004d35ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d35bbu, 3u, 0x1477ffull, 0x0ull);
    {   /* 004d35bb PUSH dword ptr [EDI + 0x14] */
        uint32_t v_ = rd32((c->r[7] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d35beu, 3u, 0xc478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xcu);  /* 004d35be LEA EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004d35c1u, 3u, 0x1077ffull, 0x0ull);
    {   /* 004d35c1 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d35c4u, 1u, 0x51ull, 0x0ull);
    {   /* 004d35c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d35c5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d35c5 MOV ECX,ESP */
    s3_instruction(c, 0x004d35c7u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004d35c7 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004d35cau, 1u, 0x50ull, 0x0ull);
    {   /* 004d35ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d35cbu, 5u, 0xfff31c40e8ull, 0x0ull);
    {   /* 004d35cb CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d35d0u);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x004d35d0u);
    s3_instruction(c, 0x004d35d0u, 3u, 0x684e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x68u);  /* 004d35d0 LEA ECX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x004d35d3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004d35d3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004d35d7u, 5u, 0xfff54ecce8ull, 0x0ull);
    {   /* 004d35d7 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d35dcu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004d35dcu);
    s3_instruction(c, 0x004d35dcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d35dc MOV ECX,EAX */
    s3_instruction(c, 0x004d35deu, 5u, 0xfff8fe37e8ull, 0x0ull);
    {   /* 004d35de CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x4d35e3u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x004d35e3u);
    s3_instruction(c, 0x004d35e3u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004d35e3 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d35e6u, 1u, 0x53ull, 0x0ull);
    {   /* 004d35e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d35e7u, 1u, 0x50ull, 0x0ull);
    {   /* 004d35e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d35e8u, 5u, 0x2cb218e8ull, 0x0ull);
    {   /* 004d35e8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d35edu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004d35edu);
    s3_instruction(c, 0x004d35edu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d35ed MOV ECX,EAX */
    s3_instruction(c, 0x004d35efu, 5u, 0xfff32c82e8ull, 0x0ull);
    {   /* 004d35ef CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d35f4u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004d35f4u);
    s3_instruction(c, 0x004d35f4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004d35f4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004d35f6u, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 004d35f6 LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x004d35f9u, 2u, 0x6aull, 0x0ull);
    {   /* 004d35f9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d35fbu, 1u, 0x51ull, 0x0ull);
    {   /* 004d35fb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d35fcu, 1u, 0x50ull, 0x0ull);
    {   /* 004d35fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d35fdu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004d35fd MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004d3601u, 5u, 0xfff9006ae8ull, 0x0ull);
    {   /* 004d3601 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3606u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x004d3606u);
    s3_instruction(c, 0x004d3606u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004d3606 ADD ESP,0xc */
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
    s3_instruction(c, 0x004d3609u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004d3609 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d360cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004d360c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004d3610u, 5u, 0xfff2f049e8ull, 0x0ull);
    {   /* 004d3610 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3615u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004d3615u);
    s3_instruction(c, 0x004d3615u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004d3615 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004d3618u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3618 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3619u, 2u, 0xff6aull, 0x0ull);
    {   /* 004d3619 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d361bu, 3u, 0x1077ffull, 0x0ull);
    {   /* 004d361b PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d361eu, 3u, 0xc478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xcu);  /* 004d361e LEA EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004d3621u, 1u, 0x51ull, 0x0ull);
    {   /* 004d3621 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3622u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d3622 MOV ECX,ESP */
    s3_instruction(c, 0x004d3624u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004d3624 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004d3627u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3627 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3628u, 5u, 0xfff31be3e8ull, 0x0ull);
    {   /* 004d3628 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d362du);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x004d362du);
    s3_instruction(c, 0x004d362du, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 004d362d LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x004d3630u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004d3630 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004d3634u, 5u, 0xfff54e6fe8ull, 0x0ull);
    {   /* 004d3634 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3639u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004d3639u);
    s3_instruction(c, 0x004d3639u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d3639 MOV ECX,EAX */
    s3_instruction(c, 0x004d363bu, 5u, 0xfff8fddae8ull, 0x0ull);
    {   /* 004d363b CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3640u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x004d3640u);
    s3_instruction(c, 0x004d3640u, 7u, 0xff0000008386f6ull, 0x0ull);
    {   /* 004d3640 TEST byte ptr [ESI + 0x83],0xff */
        uint32_t r_ = (rd8((c->r[6] + 0x83u)) & 0xffu) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3647u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d3656; }  /* 004d3647 JNE 0x4d3656 */
    s3_instruction(c, 0x004d3649u, 3u, 0x6876ffull, 0x0ull);
    {   /* 004d3649 PUSH dword ptr [ESI + 0x68] */
        uint32_t v_ = rd32((c->r[6] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d364cu, 3u, 0x6c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6cu);  /* 004d364c LEA ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x004d364fu, 5u, 0xfff55283e8ull, 0x0ull);
    {   /* 004d364f CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3654u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x004d3654u);
    s3_instruction(c, 0x004d3654u, 2u, 0x60ebull, 0x0ull);
    goto L_004d36b6;  /* 004d3654 JMP 0x4d36b6 */
L_004d3656: ;
    s3_instruction(c, 0x004d3656u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004d3656 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d3659u, 1u, 0x53ull, 0x0ull);
    {   /* 004d3659 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d365au, 1u, 0x50ull, 0x0ull);
    {   /* 004d365a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d365bu, 5u, 0x2cb1a5e8ull, 0x0ull);
    {   /* 004d365b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3660u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004d3660u);
    s3_instruction(c, 0x004d3660u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d3660 MOV ECX,EAX */
    s3_instruction(c, 0x004d3662u, 5u, 0xfff32c0fe8ull, 0x0ull);
    {   /* 004d3662 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3667u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004d3667u);
    s3_instruction(c, 0x004d3667u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004d3667 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004d3669u, 3u, 0x6c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6cu);  /* 004d3669 LEA ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x004d366cu, 2u, 0x6aull, 0x0ull);
    {   /* 004d366c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d366eu, 1u, 0x51ull, 0x0ull);
    {   /* 004d366e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d366fu, 1u, 0x50ull, 0x0ull);
    {   /* 004d366f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3670u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004d3670 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004d3674u, 5u, 0xfff8fff7e8ull, 0x0ull);
    {   /* 004d3674 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3679u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x004d3679u);
    s3_instruction(c, 0x004d3679u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004d3679 ADD ESP,0xc */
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
    s3_instruction(c, 0x004d367cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004d367c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d367fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004d367f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004d3683u, 5u, 0xfff2efd6e8ull, 0x0ull);
    {   /* 004d3683 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3688u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004d3688u);
    s3_instruction(c, 0x004d3688u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004d3688 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004d368bu, 1u, 0x50ull, 0x0ull);
    {   /* 004d368b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d368cu, 5u, 0xff40404068ull, 0x0ull);
    {   /* 004d368c PUSH 0xff404040 */
        uint32_t v_ = 0xff404040u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3691u, 3u, 0x1077ffull, 0x0ull);
    {   /* 004d3691 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3694u, 3u, 0xc478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xcu);  /* 004d3694 LEA EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004d3697u, 1u, 0x51ull, 0x0ull);
    {   /* 004d3697 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3698u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d3698 MOV ECX,ESP */
    s3_instruction(c, 0x004d369au, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004d369a MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004d369du, 1u, 0x50ull, 0x0ull);
    {   /* 004d369d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d369eu, 5u, 0xfff31b6de8ull, 0x0ull);
    {   /* 004d369e CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d36a3u);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x004d36a3u);
    s3_instruction(c, 0x004d36a3u, 3u, 0x6c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6cu);  /* 004d36a3 LEA ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x004d36a6u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004d36a6 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004d36aau, 5u, 0xfff54df9e8ull, 0x0ull);
    {   /* 004d36aa CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d36afu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004d36afu);
    s3_instruction(c, 0x004d36afu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d36af MOV ECX,EAX */
    s3_instruction(c, 0x004d36b1u, 5u, 0xfff8fd64e8ull, 0x0ull);
    {   /* 004d36b1 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x4d36b6u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x004d36b6u);
L_004d36b6: ;
    s3_instruction(c, 0x004d36b6u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004d36b6 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d36b9u, 1u, 0x53ull, 0x0ull);
    {   /* 004d36b9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d36bau, 1u, 0x50ull, 0x0ull);
    {   /* 004d36ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d36bbu, 5u, 0x2cb145e8ull, 0x0ull);
    {   /* 004d36bb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d36c0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004d36c0u);
    s3_instruction(c, 0x004d36c0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d36c0 MOV ECX,EAX */
    s3_instruction(c, 0x004d36c2u, 5u, 0xfff32bafe8ull, 0x0ull);
    {   /* 004d36c2 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d36c7u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004d36c7u);
    s3_instruction(c, 0x004d36c7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004d36c7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004d36c9u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 004d36c9 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x004d36ccu, 2u, 0x6aull, 0x0ull);
    {   /* 004d36cc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d36ceu, 1u, 0x51ull, 0x0ull);
    {   /* 004d36ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d36cfu, 1u, 0x50ull, 0x0ull);
    {   /* 004d36cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d36d0u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004d36d0 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004d36d4u, 5u, 0xfff8ff97e8ull, 0x0ull);
    {   /* 004d36d4 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d36d9u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x004d36d9u);
    s3_instruction(c, 0x004d36d9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004d36d9 ADD ESP,0xc */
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
    s3_instruction(c, 0x004d36dcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004d36dc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d36dfu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004d36df MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004d36e3u, 5u, 0xfff2ef76e8ull, 0x0ull);
    {   /* 004d36e3 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d36e8u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004d36e8u);
    s3_instruction(c, 0x004d36e8u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004d36e8 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004d36ebu, 1u, 0x50ull, 0x0ull);
    {   /* 004d36eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d36ecu, 5u, 0xff00000068ull, 0x0ull);
    {   /* 004d36ec PUSH 0xff000000 */
        uint32_t v_ = 0xff000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d36f1u, 3u, 0x1077ffull, 0x0ull);
    {   /* 004d36f1 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d36f4u, 3u, 0xc478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xcu);  /* 004d36f4 LEA EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004d36f7u, 1u, 0x51ull, 0x0ull);
    {   /* 004d36f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d36f8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d36f8 MOV ECX,ESP */
    s3_instruction(c, 0x004d36fau, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004d36fa MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004d36fdu, 1u, 0x50ull, 0x0ull);
    {   /* 004d36fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d36feu, 5u, 0xfff31b0de8ull, 0x0ull);
    {   /* 004d36fe CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3703u);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x004d3703u);
    s3_instruction(c, 0x004d3703u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 004d3703 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x004d3706u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004d3706 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004d370au, 5u, 0xfff54d99e8ull, 0x0ull);
    {   /* 004d370a CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d370fu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004d370fu);
    s3_instruction(c, 0x004d370fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d370f MOV ECX,EAX */
    s3_instruction(c, 0x004d3711u, 5u, 0xfff8fd04e8ull, 0x0ull);
    {   /* 004d3711 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3716u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x004d3716u);
    s3_instruction(c, 0x004d3716u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004d3716 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d3719u, 1u, 0x53ull, 0x0ull);
    {   /* 004d3719 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d371au, 1u, 0x50ull, 0x0ull);
    {   /* 004d371a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d371bu, 5u, 0x2cb0e5e8ull, 0x0ull);
    {   /* 004d371b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3720u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004d3720u);
    s3_instruction(c, 0x004d3720u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d3720 MOV ECX,EAX */
    s3_instruction(c, 0x004d3722u, 5u, 0xfff32b4fe8ull, 0x0ull);
    {   /* 004d3722 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3727u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004d3727u);
    s3_instruction(c, 0x004d3727u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004d3727 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004d3729u, 2u, 0x6aull, 0x0ull);
    {   /* 004d3729 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d372bu, 3u, 0x785e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x78u);  /* 004d372b LEA EBX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x004d372eu, 1u, 0x53ull, 0x0ull);
    {   /* 004d372e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d372fu, 1u, 0x50ull, 0x0ull);
    {   /* 004d372f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3730u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 004d3730 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x004d3734u, 5u, 0xfff8ff37e8ull, 0x0ull);
    {   /* 004d3734 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3739u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x004d3739u);
    s3_instruction(c, 0x004d3739u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004d3739 ADD ESP,0xc */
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
    s3_instruction(c, 0x004d373cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004d373c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d373fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004d373f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004d3743u, 5u, 0xfff2ef16e8ull, 0x0ull);
    {   /* 004d3743 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3748u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004d3748u);
    s3_instruction(c, 0x004d3748u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004d3748 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004d374bu, 1u, 0x50ull, 0x0ull);
    {   /* 004d374b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d374cu, 2u, 0xff6aull, 0x0ull);
    {   /* 004d374c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d374eu, 3u, 0x1077ffull, 0x0ull);
    {   /* 004d374e PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3751u, 3u, 0xc478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xcu);  /* 004d3751 LEA EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004d3754u, 1u, 0x51ull, 0x0ull);
    {   /* 004d3754 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3755u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d3755 MOV ECX,ESP */
    s3_instruction(c, 0x004d3757u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004d3757 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004d375au, 1u, 0x50ull, 0x0ull);
    {   /* 004d375a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d375bu, 5u, 0xfff31ab0e8ull, 0x0ull);
    {   /* 004d375b CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3760u);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x004d3760u);
    s3_instruction(c, 0x004d3760u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004d3760 MOV ECX,EBX */
    s3_instruction(c, 0x004d3762u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004d3762 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004d3766u, 5u, 0xfff54d3de8ull, 0x0ull);
    {   /* 004d3766 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d376bu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004d376bu);
    s3_instruction(c, 0x004d376bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d376b MOV ECX,EAX */
    s3_instruction(c, 0x004d376du, 5u, 0xfff8fca8e8ull, 0x0ull);
    {   /* 004d376d CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3772u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x004d3772u);
    s3_instruction(c, 0x004d3772u, 1u, 0x57ull, 0x0ull);
    {   /* 004d3772 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3773u, 3u, 0x344e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x34u);  /* 004d3773 LEA ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004d3776u, 5u, 0xfff44a4ee8ull, 0x0ull);
    {   /* 004d3776 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d377bu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004d377bu);
    s3_instruction(c, 0x004d377bu, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 004d377b MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004d377eu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004d377e LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d3781u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3781 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3782u, 5u, 0xfff52e7de8ull, 0x0ull);
    {   /* 004d3782 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3787u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x004d3787u);
    s3_instruction(c, 0x004d3787u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004d3787 MOV EDI,EAX */
    s3_instruction(c, 0x004d3789u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004d3789 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d378bu, 2u, 0x1f39ull, 0x0ull);
    {   /* 004d378b CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x004d378du, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 004d378d MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x004d3791u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d379d; }  /* 004d3791 JNE 0x4d379d */
    s3_instruction(c, 0x004d3793u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d3793 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3798u, 5u, 0x58c647e8ull, 0x0ull);
    {   /* 004d3798 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d379du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d379du);
L_004d379d: ;
    s3_instruction(c, 0x004d379du, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 004d379d MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x004d379fu, 5u, 0xfff6fbd9e8ull, 0x0ull);
    {   /* 004d379f CALL 0x44337d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d37a4u);
        recomp_call(c, 0x44337du);
    }
    s3_verify_return(c, 0x004d37a4u);
    s3_instruction(c, 0x004d37a4u, 1u, 0x40ull, 0x0ull);
    {   /* 004d37a4 INC EAX */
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
    s3_instruction(c, 0x004d37a5u, 1u, 0x50ull, 0x0ull);
    {   /* 004d37a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d37a6u, 3u, 0x7c76ffull, 0x0ull);
    {   /* 004d37a6 PUSH dword ptr [ESI + 0x7c] */
        uint32_t v_ = rd32((c->r[6] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d37a9u, 3u, 0x187e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x18u);  /* 004d37a9 LEA EDI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004d37acu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d37ac MOV ECX,EDI */
    s3_instruction(c, 0x004d37aeu, 5u, 0xfff5f447e8ull, 0x0ull);
    {   /* 004d37ae CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x4d37b3u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x004d37b3u);
    s3_instruction(c, 0x004d37b3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d37b3 MOV ECX,EAX */
    s3_instruction(c, 0x004d37b5u, 5u, 0xfff5235ce8ull, 0x0ull);
    {   /* 004d37b5 CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d37bau);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x004d37bau);
    s3_instruction(c, 0x004d37bau, 3u, 0x3c4603ull, 0x0ull);
    {   /* 004d37ba ADD EAX,dword ptr [ESI + 0x3c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x3cu));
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
    s3_instruction(c, 0x004d37bdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d37bd MOV ECX,EDI */
    s3_instruction(c, 0x004d37bfu, 1u, 0x50ull, 0x0ull);
    {   /* 004d37bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d37c0u, 5u, 0xfff5f435e8ull, 0x0ull);
    {   /* 004d37c0 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x4d37c5u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x004d37c5u);
    s3_instruction(c, 0x004d37c5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d37c5 MOV ECX,EAX */
    s3_instruction(c, 0x004d37c7u, 5u, 0xfff52323e8ull, 0x0ull);
    {   /* 004d37c7 CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x4d37ccu);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x004d37ccu);
    s3_instruction(c, 0x004d37ccu, 3u, 0x384603ull, 0x0ull);
    {   /* 004d37cc ADD EAX,dword ptr [ESI + 0x38] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x38u));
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
    s3_instruction(c, 0x004d37cfu, 1u, 0x50ull, 0x0ull);
    {   /* 004d37cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d37d0u, 1u, 0x51ull, 0x0ull);
    {   /* 004d37d0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d37d1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004d37d1 MOV EAX,ESP */
    s3_instruction(c, 0x004d37d3u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004d37d3 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004d37d6u, 1u, 0x50ull, 0x0ull);
    {   /* 004d37d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d37d7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d37d7 MOV ECX,ESI */
    s3_instruction(c, 0x004d37d9u, 5u, 0xffff6e37e8ull, 0x0ull);
    {   /* 004d37d9 CALL 0x4ca615 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d37deu);
        recomp_call(c, 0x4ca615u);
    }
    s3_verify_return(c, 0x004d37deu);
    s3_instruction(c, 0x004d37deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d37de MOV ECX,EAX */
    s3_instruction(c, 0x004d37e0u, 5u, 0xfff52e1fe8ull, 0x0ull);
    {   /* 004d37e0 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d37e5u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x004d37e5u);
    s3_instruction(c, 0x004d37e5u, 6u, 0x9cbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x9cu);  /* 004d37e5 LEA EDI,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x004d37ebu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d37eb MOV ECX,EDI */
    s3_instruction(c, 0x004d37edu, 5u, 0xffffe8e3e8ull, 0x0ull);
    {   /* 004d37ed CALL 0x4d20d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d37f2u);
        CALL_FN(004d20d5);
    }
    s3_verify_return(c, 0x004d37f2u);
    s3_instruction(c, 0x004d37f2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004d37f2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d37f5u, 2u, 0xc33bull, 0x0ull);
    {   /* 004d37f5 CMP EAX,EBX */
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
    s3_instruction(c, 0x004d37f7u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004d37f7 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004d37fbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3803; }  /* 004d37fb JE 0x4d3803 */
    s3_instruction(c, 0x004d37fdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004d37fd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004d37ffu, 1u, 0x50ull, 0x0ull);
    {   /* 004d37ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3800u, 3u, 0x851ffull, 0x0ull);
    {   /* 004d3800 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d3803u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d3803u);
L_004d3803: ;
    s3_instruction(c, 0x004d3803u, 6u, 0x889e39ull, 0x0ull);
    {   /* 004d3803 CMP dword ptr [ESI + 0x88],EBX */
        uint32_t ad_ = (c->r[6] + 0x88u);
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
    s3_instruction(c, 0x004d3809u, 2u, 0x16aull, 0x0ull);
    {   /* 004d3809 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d380bu, 1u, 0x58ull, 0x0ull);
    {   /* 004d380b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004d380cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3814; }  /* 004d380c JE 0x4d3814 */
    s3_instruction(c, 0x004d380eu, 3u, 0x1c4789ull, 0x0ull);
    wr32((c->r[7] + 0x1cu), (uint32_t)(c->r[0]));  /* 004d380e MOV dword ptr [EDI + 0x1c],EAX */
    s3_instruction(c, 0x004d3811u, 3u, 0x184789ull, 0x0ull);
    wr32((c->r[7] + 0x18u), (uint32_t)(c->r[0]));  /* 004d3811 MOV dword ptr [EDI + 0x18],EAX */
L_004d3814: ;
    s3_instruction(c, 0x004d3814u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3814 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3815u, 1u, 0x53ull, 0x0ull);
    {   /* 004d3815 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3816u, 1u, 0x53ull, 0x0ull);
    {   /* 004d3816 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3817u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d3817 MOV ECX,ESI */
    s3_instruction(c, 0x004d3819u, 3u, 0x5c5e89ull, 0x0ull);
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[3]));  /* 004d3819 MOV dword ptr [ESI + 0x5c],EBX */
    s3_instruction(c, 0x004d381cu, 3u, 0x405e89ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[3]));  /* 004d381c MOV dword ptr [ESI + 0x40],EBX */
    s3_instruction(c, 0x004d381fu, 5u, 0x162fe8ull, 0x0ull);
    {   /* 004d381f CALL 0x4d4e53 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3824u);
        recomp_call(c, 0x4d4e53u);
    }
    s3_verify_return(c, 0x004d3824u);
    s3_instruction(c, 0x004d3824u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d3824 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3828u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004d3828 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004d382bu, 1u, 0x50ull, 0x0ull);
    {   /* 004d382b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d382cu, 5u, 0xfff2f0ece8ull, 0x0ull);
    {   /* 004d382c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3831u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d3831u);
    s3_instruction(c, 0x004d3831u, 2u, 0xc33bull, 0x0ull);
    {   /* 004d3831 CMP EAX,EBX */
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
    s3_instruction(c, 0x004d3833u, 1u, 0x59ull, 0x0ull);
    {   /* 004d3833 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d3834u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d383c; }  /* 004d3834 JGE 0x4d383c */
    s3_instruction(c, 0x004d3836u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3836 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3837u, 5u, 0x58c5a8e8ull, 0x0ull);
    {   /* 004d3837 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d383cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d383cu);
L_004d383c: ;
    s3_instruction(c, 0x004d383cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004d383c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004d383fu, 1u, 0x5full, 0x0ull);
    {   /* 004d383f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d3840u, 1u, 0x5eull, 0x0ull);
    {   /* 004d3840 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d3841u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d3841 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004d3848u, 1u, 0x5bull, 0x0ull);
    {   /* 004d3848 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004d3849u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d3849 LEAVE */
    s3_instruction(c, 0x004d384au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d384a RET 0x4 */
}
void fn_004d384d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d384du, 5u, 0xa85b68b8ull, 0x0ull);
    c->r[0] = 0xa85b68u;  /* 004d384d MOV EAX,0xa85b68 */
    s3_instruction(c, 0x004d3852u, 5u, 0x58d341e8ull, 0x0ull);
    {   /* 004d3852 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3857u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004d3857u);
    s3_instruction(c, 0x004d3857u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 004d3857 SUB ESP,0x14 */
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
    s3_instruction(c, 0x004d385au, 1u, 0x53ull, 0x0ull);
    {   /* 004d385a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d385bu, 1u, 0x56ull, 0x0ull);
    {   /* 004d385b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d385cu, 1u, 0x57ull, 0x0ull);
    {   /* 004d385c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d385du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d385d MOV ESI,ECX */
    s3_instruction(c, 0x004d385fu, 5u, 0x237ce8ull, 0x0ull);
    {   /* 004d385f CALL 0x4d5be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3864u);
        CALL_FN(004d5be0);
    }
    s3_verify_return(c, 0x004d3864u);
    s3_instruction(c, 0x004d3864u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004d3864 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3866u, 1u, 0x53ull, 0x0ull);
    {   /* 004d3866 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3867u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004d3867 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d386au, 1u, 0x50ull, 0x0ull);
    {   /* 004d386a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d386bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d386b MOV ECX,ESI */
    s3_instruction(c, 0x004d386du, 5u, 0xfffece1ee8ull, 0x0ull);
    {   /* 004d386d CALL 0x4c0690 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3872u);
        recomp_call(c, 0x4c0690u);
    }
    s3_verify_return(c, 0x004d3872u);
    s3_instruction(c, 0x004d3872u, 6u, 0x809e39ull, 0x0ull);
    {   /* 004d3872 CMP dword ptr [ESI + 0x80],EBX */
        uint32_t ad_ = (c->r[6] + 0x80u);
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
    s3_instruction(c, 0x004d3878u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004d3878 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004d387bu, 2u, 0x7d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d38fa; }  /* 004d387b JE 0x4d38fa */
    s3_instruction(c, 0x004d387du, 3u, 0x185e39ull, 0x0ull);
    {   /* 004d387d CMP dword ptr [ESI + 0x18],EBX */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x004d3880u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 004d3880 MOV EDI,0x80004003 */
    s3_instruction(c, 0x004d3885u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d388d; }  /* 004d3885 JNE 0x4d388d */
    s3_instruction(c, 0x004d3887u, 1u, 0x57ull, 0x0ull);
    {   /* 004d3887 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3888u, 5u, 0x58c557e8ull, 0x0ull);
    {   /* 004d3888 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d388du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d388du);
L_004d388d: ;
    s3_instruction(c, 0x004d388du, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 004d388d MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004d3890u, 2u, 0xc33bull, 0x0ull);
    {   /* 004d3890 CMP EAX,EBX */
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
    s3_instruction(c, 0x004d3892u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004d3892 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004d3895u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d389d; }  /* 004d3895 JNE 0x4d389d */
    s3_instruction(c, 0x004d3897u, 1u, 0x57ull, 0x0ull);
    {   /* 004d3897 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3898u, 5u, 0x58c547e8ull, 0x0ull);
    {   /* 004d3898 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d389du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d389du);
L_004d389d: ;
    s3_instruction(c, 0x004d389du, 3u, 0xf05d39ull, 0x0ull);
    {   /* 004d389d CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x004d38a0u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 004d38a0 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004d38a3u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004d38a3 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004d38a6u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d38ae; }  /* 004d38a6 JNE 0x4d38ae */
    s3_instruction(c, 0x004d38a8u, 1u, 0x57ull, 0x0ull);
    {   /* 004d38a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d38a9u, 5u, 0x58c536e8ull, 0x0ull);
    {   /* 004d38a9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d38aeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d38aeu);
L_004d38ae: ;
    s3_instruction(c, 0x004d38aeu, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 004d38ae MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004d38b1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004d38b1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d38b4u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 004d38b4 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d38b7u, 6u, 0x809e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x80u));  /* 004d38b7 MOV EBX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x004d38bdu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004d38bd MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004d38c0u, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 004d38c0 MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x004d38c3u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004d38c3 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x004d38c6u, 5u, 0xfff5224be8ull, 0x0ull);
    {   /* 004d38c6 CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d38cbu);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x004d38cbu);
    s3_instruction(c, 0x004d38cbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 004d38cb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d38ceu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004d38ce MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004d38d1u, 5u, 0xfff52219e8ull, 0x0ull);
    {   /* 004d38d1 CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x4d38d6u);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x004d38d6u);
    s3_instruction(c, 0x004d38d6u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 004d38d6 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x004d38d8u, 1u, 0x53ull, 0x0ull);
    {   /* 004d38d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d38d9u, 3u, 0xe475ffull, 0x0ull);
    {   /* 004d38d9 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d38dcu, 3u, 0xe075ffull, 0x0ull);
    {   /* 004d38dc PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d38dfu, 3u, 0xec75ffull, 0x0ull);
    {   /* 004d38df PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d38e2u, 1u, 0x50ull, 0x0ull);
    {   /* 004d38e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d38e3u, 1u, 0x57ull, 0x0ull);
    {   /* 004d38e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d38e4u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 004d38e4 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d38eau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d38eau);
    s3_instruction(c, 0x004d38eau, 2u, 0xc085ull, 0x0ull);
    {   /* 004d38ea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d38ecu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d38fa; }  /* 004d38ec JGE 0x4d38fa */
    s3_instruction(c, 0x004d38eeu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004d38ee PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d38f3u, 1u, 0x57ull, 0x0ull);
    {   /* 004d38f3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d38f4u, 1u, 0x50ull, 0x0ull);
    {   /* 004d38f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d38f5u, 5u, 0x58c4f8e8ull, 0x0ull);
    {   /* 004d38f5 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d38fau);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004d38fau);
L_004d38fa: ;
    s3_instruction(c, 0x004d38fau, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 004d38fa LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x004d3900u, 5u, 0x20e8ull, 0x0ull);
    {   /* 004d3900 CALL 0x4d3925 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3905u);
        CALL_FN(004d3925);
    }
    s3_verify_return(c, 0x004d3905u);
    s3_instruction(c, 0x004d3905u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004d3905 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d3908u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d3908 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d390cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d390c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d390eu, 1u, 0x5full, 0x0ull);
    {   /* 004d390e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d390fu, 1u, 0x5eull, 0x0ull);
    {   /* 004d390f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d3910u, 1u, 0x5bull, 0x0ull);
    {   /* 004d3910 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004d3911u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3919; }  /* 004d3911 JE 0x4d3919 */
    s3_instruction(c, 0x004d3913u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004d3913 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004d3915u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3915 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3916u, 3u, 0x851ffull, 0x0ull);
    {   /* 004d3916 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d3919u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d3919u);
L_004d3919: ;
    s3_instruction(c, 0x004d3919u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004d3919 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004d391cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d391c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004d3923u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d3923 LEAVE */
    s3_instruction(c, 0x004d3924u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d3924 RET */
}
void fn_004d3925(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d3925u, 4u, 0xc6183ull, 0x0ull);
    {   /* 004d3925 AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3929u, 2u, 0x6aull, 0x0ull);
    {   /* 004d3929 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d392bu, 3u, 0x14c183ull, 0x0ull);
    {   /* 004d392b ADD ECX,0x14 */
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
    s3_instruction(c, 0x004d392eu, 5u, 0xfff54ddfe8ull, 0x0ull);
    {   /* 004d392e CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3933u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x004d3933u);
    s3_instruction(c, 0x004d3933u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d3933 RET */
}
void fn_004d5be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d5be0u, 1u, 0x56ull, 0x0ull);
    {   /* 004d5be0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5be1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d5be1 MOV ESI,ECX */
    s3_instruction(c, 0x004d5be3u, 6u, 0xc08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc0u));  /* 004d5be3 MOV ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x004d5be9u, 2u, 0xc985ull, 0x0ull);
    {   /* 004d5be9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5bebu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d5bfd; }  /* 004d5beb JE 0x4d5bfd */
    s3_instruction(c, 0x004d5bedu, 5u, 0x50a4bde8ull, 0x0ull);
    {   /* 004d5bed CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5bf2u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x004d5bf2u);
    s3_instruction(c, 0x004d5bf2u, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 004d5bf2 LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x004d5bf8u, 5u, 0xffff6a0be8ull, 0x0ull);
    {   /* 004d5bf8 CALL 0x4cc608 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5bfdu);
        recomp_call(c, 0x4cc608u);
    }
    s3_verify_return(c, 0x004d5bfdu);
L_004d5bfd: ;
    s3_instruction(c, 0x004d5bfdu, 1u, 0x5eull, 0x0ull);
    {   /* 004d5bfd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d5bfeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d5bfe RET */
}
void fn_004d6e7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d6e7au, 5u, 0xa85fccb8ull, 0x0ull);
    c->r[0] = 0xa85fccu;  /* 004d6e7a MOV EAX,0xa85fcc */
    s3_instruction(c, 0x004d6e7fu, 5u, 0x589d14e8ull, 0x0ull);
    {   /* 004d6e7f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6e84u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004d6e84u);
    s3_instruction(c, 0x004d6e84u, 3u, 0x3cec83ull, 0x0ull);
    {   /* 004d6e84 SUB ESP,0x3c */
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
    s3_instruction(c, 0x004d6e87u, 1u, 0x53ull, 0x0ull);
    {   /* 004d6e87 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6e88u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004d6e88 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d6e8au, 1u, 0x56ull, 0x0ull);
    {   /* 004d6e8a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6e8bu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004d6e8b MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x004d6e8eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004d6e8e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d6e91u, 1u, 0x50ull, 0x0ull);
    {   /* 004d6e91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6e92u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004d6e92 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6e95u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004d6e95 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004d6e98u, 3u, 0x875ffull, 0x0ull);
    {   /* 004d6e98 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6e9bu, 5u, 0xfffffef6e8ull, 0x0ull);
    {   /* 004d6e9b CALL 0x4d6d96 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6ea0u);
        recomp_call(c, 0x4d6d96u);
    }
    s3_verify_return(c, 0x004d6ea0u);
    s3_instruction(c, 0x004d6ea0u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004d6ea0 ADD ESP,0xc */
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
    s3_instruction(c, 0x004d6ea3u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004d6ea3 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d6ea6u, 5u, 0x5ab68ull, 0x0ull);
    {   /* 004d6ea6 PUSH 0x5ab */
        uint32_t v_ = 0x5abu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6eabu, 1u, 0x50ull, 0x0ull);
    {   /* 004d6eab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6eacu, 5u, 0x2c7954e8ull, 0x0ull);
    {   /* 004d6eac CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6eb1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004d6eb1u);
    s3_instruction(c, 0x004d6eb1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d6eb1 MOV ECX,EAX */
    s3_instruction(c, 0x004d6eb3u, 5u, 0xfff2f3bee8ull, 0x0ull);
    {   /* 004d6eb3 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6eb8u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004d6eb8u);
    s3_instruction(c, 0x004d6eb8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004d6eb8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004d6ebau, 2u, 0xcb3bull, 0x0ull);
    {   /* 004d6eba CMP ECX,EBX */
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
    s3_instruction(c, 0x004d6ebcu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d6ebc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d6ec0u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d6ec9; }  /* 004d6ec0 JE 0x4d6ec9 */
    s3_instruction(c, 0x004d6ec2u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 004d6ec2 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x004d6ec5u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 004d6ec5 SHR EAX,0x1 */
    s3_instruction(c, 0x004d6ec7u, 2u, 0x2ebull, 0x0ull);
    goto L_004d6ecb;  /* 004d6ec7 JMP 0x4d6ecb */
L_004d6ec9: ;
    s3_instruction(c, 0x004d6ec9u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d6ec9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d6ecb: ;
    s3_instruction(c, 0x004d6ecbu, 1u, 0x50ull, 0x0ull);
    {   /* 004d6ecb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6eccu, 1u, 0x51ull, 0x0ull);
    {   /* 004d6ecc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6ecdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004d6ecd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d6ed0u, 5u, 0xfffb807ce8ull, 0x0ull);
    {   /* 004d6ed0 CALL 0x48ef51 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6ed5u);
        recomp_call(c, 0x48ef51u);
    }
    s3_verify_return(c, 0x004d6ed5u);
    s3_instruction(c, 0x004d6ed5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004d6ed5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d6ed8u, 2u, 0xc33bull, 0x0ull);
    {   /* 004d6ed8 CMP EAX,EBX */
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
    s3_instruction(c, 0x004d6edau, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004d6eda MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004d6eddu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d6ee9; }  /* 004d6edd JE 0x4d6ee9 */
    s3_instruction(c, 0x004d6edfu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004d6edf ADD EAX,-0xc */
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
    s3_instruction(c, 0x004d6ee2u, 1u, 0x50ull, 0x0ull);
    {   /* 004d6ee2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6ee3u, 5u, 0xfff2c4bfe8ull, 0x0ull);
    {   /* 004d6ee3 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6ee8u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x004d6ee8u);
    s3_instruction(c, 0x004d6ee8u, 1u, 0x59ull, 0x0ull);
    {   /* 004d6ee8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004d6ee9: ;
    s3_instruction(c, 0x004d6ee9u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 004d6ee9 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x004d6eeeu, 1u, 0x56ull, 0x0ull);
    {   /* 004d6eee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6eefu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004d6eef LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004d6ef2u, 5u, 0xfff2c08ee8ull, 0x0ull);
    {   /* 004d6ef2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6ef7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004d6ef7u);
    s3_instruction(c, 0x004d6ef7u, 1u, 0x56ull, 0x0ull);
    {   /* 004d6ef7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6ef8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 004d6ef8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004d6efbu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004d6efb MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004d6effu, 5u, 0xfff2c081e8ull, 0x0ull);
    {   /* 004d6eff CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6f04u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004d6f04u);
    s3_instruction(c, 0x004d6f04u, 1u, 0x53ull, 0x0ull);
    {   /* 004d6f04 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6f05u, 1u, 0x53ull, 0x0ull);
    {   /* 004d6f05 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6f06u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004d6f06 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004d6f09u, 1u, 0x50ull, 0x0ull);
    {   /* 004d6f09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6f0au, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 004d6f0a LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004d6f0du, 1u, 0x50ull, 0x0ull);
    {   /* 004d6f0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6f0eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004d6f0e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d6f11u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004d6f11 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d6f15u, 5u, 0xfff3d772e8ull, 0x0ull);
    {   /* 004d6f15 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6f1au);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x004d6f1au);
    s3_instruction(c, 0x004d6f1au, 1u, 0x51ull, 0x0ull);
    {   /* 004d6f1a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6f1bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d6f1b MOV ECX,ESP */
    s3_instruction(c, 0x004d6f1du, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 004d6f1d MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x004d6f20u, 1u, 0x50ull, 0x0ull);
    {   /* 004d6f20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6f21u, 5u, 0xfff2c45ce8ull, 0x0ull);
    {   /* 004d6f21 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6f26u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x004d6f26u);
    s3_instruction(c, 0x004d6f26u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004d6f26 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004d6f29u, 1u, 0x50ull, 0x0ull);
    {   /* 004d6f29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6f2au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004d6f2a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d6f2eu, 5u, 0xfff2f53fe8ull, 0x0ull);
    {   /* 004d6f2e CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6f33u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x004d6f33u);
    s3_instruction(c, 0x004d6f33u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d6f33 MOV ECX,EAX */
    s3_instruction(c, 0x004d6f35u, 5u, 0xfff2b746e8ull, 0x0ull);
    {   /* 004d6f35 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6f3au);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x004d6f3au);
    s3_instruction(c, 0x004d6f3au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d6f3a MOV ECX,EAX */
    s3_instruction(c, 0x004d6f3cu, 5u, 0xfff2cb52e8ull, 0x0ull);
    {   /* 004d6f3c CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6f41u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x004d6f41u);
    s3_instruction(c, 0x004d6f41u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d6f41 MOV ECX,EAX */
    s3_instruction(c, 0x004d6f43u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004d6f43 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004d6f47u, 5u, 0xfff2c366e8ull, 0x0ull);
    {   /* 004d6f47 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6f4cu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004d6f4cu);
    s3_instruction(c, 0x004d6f4cu, 2u, 0xc33bull, 0x0ull);
    {   /* 004d6f4c CMP EAX,EBX */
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
    s3_instruction(c, 0x004d6f4eu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004d6f4e MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004d6f51u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 004d6f51 MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x004d6f54u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d6f73; }  /* 004d6f54 JE 0x4d6f73 */
    s3_instruction(c, 0x004d6f56u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004d6f56 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d6f59u, 1u, 0x50ull, 0x0ull);
    {   /* 004d6f59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6f5au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004d6f5a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004d6f5du, 5u, 0xfff475c5e8ull, 0x0ull);
    {   /* 004d6f5d CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6f62u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004d6f62u);
    s3_instruction(c, 0x004d6f62u, 2u, 0xc33bull, 0x0ull);
    {   /* 004d6f62 CMP EAX,EBX */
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
    s3_instruction(c, 0x004d6f64u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d6f73; }  /* 004d6f64 JGE 0x4d6f73 */
    s3_instruction(c, 0x004d6f66u, 5u, 0x800040023dull, 0x0ull);
    {   /* 004d6f66 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004d6f6bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d6f73; }  /* 004d6f6b JE 0x4d6f73 */
    s3_instruction(c, 0x004d6f6du, 1u, 0x50ull, 0x0ull);
    {   /* 004d6f6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6f6eu, 5u, 0x588e71e8ull, 0x0ull);
    {   /* 004d6f6e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6f73u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d6f73u);
L_004d6f73: ;
    s3_instruction(c, 0x004d6f73u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004d6f73 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004d6f76u, 1u, 0x50ull, 0x0ull);
    {   /* 004d6f76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6f77u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004d6f77 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004d6f7bu, 5u, 0xfff2b99de8ull, 0x0ull);
    {   /* 004d6f7b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6f80u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d6f80u);
    s3_instruction(c, 0x004d6f80u, 2u, 0xc33bull, 0x0ull);
    {   /* 004d6f80 CMP EAX,EBX */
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
    s3_instruction(c, 0x004d6f82u, 1u, 0x59ull, 0x0ull);
    {   /* 004d6f82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d6f83u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d6f8b; }  /* 004d6f83 JGE 0x4d6f8b */
    s3_instruction(c, 0x004d6f85u, 1u, 0x50ull, 0x0ull);
    {   /* 004d6f85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6f86u, 5u, 0x588e59e8ull, 0x0ull);
    {   /* 004d6f86 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6f8bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d6f8bu);
L_004d6f8b: ;
    s3_instruction(c, 0x004d6f8bu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 004d6f8b LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004d6f8eu, 1u, 0x50ull, 0x0ull);
    {   /* 004d6f8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6f8fu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004d6f8f MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004d6f93u, 5u, 0xfff2b985e8ull, 0x0ull);
    {   /* 004d6f93 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6f98u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d6f98u);
    s3_instruction(c, 0x004d6f98u, 2u, 0xc33bull, 0x0ull);
    {   /* 004d6f98 CMP EAX,EBX */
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
    s3_instruction(c, 0x004d6f9au, 1u, 0x59ull, 0x0ull);
    {   /* 004d6f9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d6f9bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d6fa3; }  /* 004d6f9b JGE 0x4d6fa3 */
    s3_instruction(c, 0x004d6f9du, 1u, 0x50ull, 0x0ull);
    {   /* 004d6f9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6f9eu, 5u, 0x588e41e8ull, 0x0ull);
    {   /* 004d6f9e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6fa3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d6fa3u);
L_004d6fa3: ;
    s3_instruction(c, 0x004d6fa3u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004d6fa3 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004d6fa6u, 1u, 0x50ull, 0x0ull);
    {   /* 004d6fa6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6fa7u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004d6fa7 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004d6fabu, 5u, 0xfff2b96de8ull, 0x0ull);
    {   /* 004d6fab CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6fb0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d6fb0u);
    s3_instruction(c, 0x004d6fb0u, 2u, 0xc33bull, 0x0ull);
    {   /* 004d6fb0 CMP EAX,EBX */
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
    s3_instruction(c, 0x004d6fb2u, 1u, 0x59ull, 0x0ull);
    {   /* 004d6fb2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d6fb3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d6fbb; }  /* 004d6fb3 JGE 0x4d6fbb */
    s3_instruction(c, 0x004d6fb5u, 1u, 0x50ull, 0x0ull);
    {   /* 004d6fb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6fb6u, 5u, 0x588e29e8ull, 0x0ull);
    {   /* 004d6fb6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6fbbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d6fbbu);
L_004d6fbb: ;
    s3_instruction(c, 0x004d6fbbu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004d6fbb MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d6fbeu, 2u, 0xc32bull, 0x0ull);
    {   /* 004d6fbe SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x004d6fc0u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d6ff0; }  /* 004d6fc0 JE 0x4d6ff0 */
    s3_instruction(c, 0x004d6fc2u, 1u, 0x48ull, 0x0ull);
    {   /* 004d6fc2 DEC EAX */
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
    s3_instruction(c, 0x004d6fc3u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d6fd7; }  /* 004d6fc3 JE 0x4d6fd7 */
    s3_instruction(c, 0x004d6fc5u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004d6fc5 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004d6fc8u, 2u, 0xc33bull, 0x0ull);
    {   /* 004d6fc8 CMP EAX,EBX */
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
    s3_instruction(c, 0x004d6fcau, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004d6fca MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004d6fcdu, 2u, 0x4c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d701b; }  /* 004d6fcd JE 0x4d701b */
    s3_instruction(c, 0x004d6fcfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004d6fcf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004d6fd1u, 1u, 0x50ull, 0x0ull);
    {   /* 004d6fd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6fd2u, 3u, 0x851ffull, 0x0ull);
    {   /* 004d6fd2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d6fd5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d6fd5u);
    s3_instruction(c, 0x004d6fd5u, 2u, 0x44ebull, 0x0ull);
    goto L_004d701b;  /* 004d6fd5 JMP 0x4d701b */
L_004d6fd7: ;
    s3_instruction(c, 0x004d6fd7u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 004d6fd7 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004d6fdau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d6fe6; }  /* 004d6fda JNE 0x4d6fe6 */
    s3_instruction(c, 0x004d6fdcu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d6fdc PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6fe1u, 5u, 0x588dfee8ull, 0x0ull);
    {   /* 004d6fe1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6fe6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d6fe6u);
L_004d6fe6: ;
    s3_instruction(c, 0x004d6fe6u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004d6fe6 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004d6fe9u, 5u, 0xfff34932e8ull, 0x0ull);
    {   /* 004d6fe9 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6feeu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004d6feeu);
    s3_instruction(c, 0x004d6feeu, 2u, 0x17ebull, 0x0ull);
    goto L_004d7007;  /* 004d6fee JMP 0x4d7007 */
L_004d6ff0: ;
    s3_instruction(c, 0x004d6ff0u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 004d6ff0 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004d6ff3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d6fff; }  /* 004d6ff3 JNE 0x4d6fff */
    s3_instruction(c, 0x004d6ff5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d6ff5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6ffau, 5u, 0x588de5e8ull, 0x0ull);
    {   /* 004d6ffa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6fffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d6fffu);
L_004d6fff: ;
    s3_instruction(c, 0x004d6fffu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004d6fff MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004d7002u, 5u, 0xfff34940e8ull, 0x0ull);
    {   /* 004d7002 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d7007u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x004d7007u);
L_004d7007: ;
    s3_instruction(c, 0x004d7007u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004d7007 MOV ESI,EAX */
    s3_instruction(c, 0x004d7009u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004d7009 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004d700cu, 2u, 0xc33bull, 0x0ull);
    {   /* 004d700c CMP EAX,EBX */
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
    s3_instruction(c, 0x004d700eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004d700e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004d7011u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d7019; }  /* 004d7011 JE 0x4d7019 */
    s3_instruction(c, 0x004d7013u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004d7013 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004d7015u, 1u, 0x50ull, 0x0ull);
    {   /* 004d7015 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7016u, 3u, 0x851ffull, 0x0ull);
    {   /* 004d7016 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d7019u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d7019u);
L_004d7019: ;
    s3_instruction(c, 0x004d7019u, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 004d7019 MOV EBX,ESI */
L_004d701b: ;
    s3_instruction(c, 0x004d701bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d701b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d701fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004d701f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d7022u, 5u, 0xfff2b637e8ull, 0x0ull);
    {   /* 004d7022 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d7027u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004d7027u);
    s3_instruction(c, 0x004d7027u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004d7027 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004d702au, 1u, 0x5eull, 0x0ull);
    {   /* 004d702a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d702bu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 004d702b MOV EAX,EBX */
    s3_instruction(c, 0x004d702du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d702d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004d7034u, 1u, 0x5bull, 0x0ull);
    {   /* 004d7034 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004d7035u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d7035 LEAVE */
    s3_instruction(c, 0x004d7036u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d7036 RET */
}
void fn_004dffd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004dffd9u, 5u, 0xa868e8b8ull, 0x0ull);
    c->r[0] = 0xa868e8u;  /* 004dffd9 MOV EAX,0xa868e8 */
    s3_instruction(c, 0x004dffdeu, 5u, 0x580bb5e8ull, 0x0ull);
    {   /* 004dffde CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dffe3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004dffe3u);
    s3_instruction(c, 0x004dffe3u, 1u, 0x51ull, 0x0ull);
    {   /* 004dffe3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dffe4u, 1u, 0x51ull, 0x0ull);
    {   /* 004dffe4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dffe5u, 1u, 0x56ull, 0x0ull);
    {   /* 004dffe5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dffe6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004dffe6 MOV ESI,ECX */
    s3_instruction(c, 0x004dffe8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004dffe8 MOV EAX,ESI */
    s3_instruction(c, 0x004dffeau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004dffea NEG EAX */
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
    s3_instruction(c, 0x004dffecu, 2u, 0xc01bull, 0x0ull);
    {   /* 004dffec SBB EAX,EAX */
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
    s3_instruction(c, 0x004dffeeu, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 004dffee LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004dfff1u, 2u, 0xc123ull, 0x0ull);
    {   /* 004dfff1 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004dfff3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004dfff3 MOV ECX,EAX */
    s3_instruction(c, 0x004dfff5u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 004dfff5 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x004dfff8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004dfff8 NEG ECX */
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
    s3_instruction(c, 0x004dfffau, 2u, 0xc91bull, 0x0ull);
    {   /* 004dfffa SBB ECX,ECX */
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
    s3_instruction(c, 0x004dfffcu, 2u, 0xc823ull, 0x0ull);
    {   /* 004dfffc AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004dfffeu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 004dfffe MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x004e0001u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004e0001 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e0004u, 5u, 0x29de8ull, 0x0ull);
    {   /* 004e0004 CALL 0x4e02a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e0009u);
        recomp_call(c, 0x4e02a6u);
    }
    s3_verify_return(c, 0x004e0009u);
    s3_instruction(c, 0x004e0009u, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 004e0009 MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004e000cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004e000c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e0010u, 1u, 0x56ull, 0x0ull);
    {   /* 004e0010 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e0011u, 5u, 0x5006e0e8ull, 0x0ull);
    {   /* 004e0011 CALL 0x9e06f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e0016u);
        recomp_call(c, 0x9e06f6u);
    }
    s3_verify_return(c, 0x004e0016u);
    s3_instruction(c, 0x004e0016u, 4u, 0x87d83ull, 0x0ull);
    {   /* 004e0016 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x004e001au, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e0029; }  /* 004e001a JE 0x4e0029 */
    s3_instruction(c, 0x004e001cu, 3u, 0x875ffull, 0x0ull);
    {   /* 004e001c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e001fu, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 004e001f MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004e0022u, 5u, 0xffffff50e8ull, 0x0ull);
    {   /* 004e0022 CALL 0x4dff77 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e0027u);
        recomp_call(c, 0x4dff77u);
    }
    s3_verify_return(c, 0x004e0027u);
    s3_instruction(c, 0x004e0027u, 2u, 0x2ebull, 0x0ull);
    goto L_004e002b;  /* 004e0027 JMP 0x4e002b */
L_004e0029: ;
    s3_instruction(c, 0x004e0029u, 2u, 0xc033ull, 0x0ull);
    {   /* 004e0029 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004e002b: ;
    s3_instruction(c, 0x004e002bu, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 004e002b MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004e002eu, 1u, 0x50ull, 0x0ull);
    {   /* 004e002e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e002fu, 1u, 0x56ull, 0x0ull);
    {   /* 004e002f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e0030u, 5u, 0x1be8ull, 0x0ull);
    {   /* 004e0030 CALL 0x4e0050 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e0035u);
        CALL_FN(004e0050);
    }
    s3_verify_return(c, 0x004e0035u);
    s3_instruction(c, 0x004e0035u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004e0035 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e0039u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004e0039 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e003cu, 5u, 0x282e8ull, 0x0ull);
    {   /* 004e003c CALL 0x4e02c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e0041u);
        recomp_call(c, 0x4e02c3u);
    }
    s3_verify_return(c, 0x004e0041u);
    s3_instruction(c, 0x004e0041u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004e0041 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004e0044u, 1u, 0x5eull, 0x0ull);
    {   /* 004e0044 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e0045u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004e0045 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004e004cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004e004c LEAVE */
    s3_instruction(c, 0x004e004du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e004d RET 0x4 */
}
