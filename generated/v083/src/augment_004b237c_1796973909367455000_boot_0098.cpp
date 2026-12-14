#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009876f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009876f7u, 1u, 0x55ull, 0x0ull);
    {   /* 009876f7 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009876f8u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009876f8 MOV EBP,ESP */
    s3_instruction(c, 0x009876fau, 6u, 0x40cec81ull, 0x0ull);
    {   /* 009876fa SUB ESP,0x40c */
        uint32_t a_ = c->r[4], b_ = 0x40cu;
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
    s3_instruction(c, 0x00987700u, 1u, 0x57ull, 0x0ull);
    {   /* 00987700 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987701u, 2u, 0xff33ull, 0x0ull);
    {   /* 00987701 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00987703u, 1u, 0x57ull, 0x0ull);
    {   /* 00987703 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987704u, 5u, 0x8000000068ull, 0x0ull);
    {   /* 00987704 PUSH 0x80000000 */
        uint32_t v_ = 0x80000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987709u, 2u, 0x46aull, 0x0ull);
    {   /* 00987709 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098770bu, 1u, 0x57ull, 0x0ull);
    {   /* 0098770b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098770cu, 1u, 0x57ull, 0x0ull);
    {   /* 0098770c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098770du, 5u, 0x4000000068ull, 0x0ull);
    {   /* 0098770d PUSH 0x40000000 */
        uint32_t v_ = 0x40000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987712u, 5u, 0x720f1e8ull, 0x0ull);
    {   /* 00987712 CALL 0x9f9808 */
        c->r[4] -= 4; wr32(c->r[4], 0x987717u);
        recomp_call(c, 0x9f9808u);
    }
    s3_verify_return(c, 0x00987717u);
    s3_instruction(c, 0x00987717u, 1u, 0x50ull, 0x0ull);
    {   /* 00987717 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987718u, 6u, 0xbf035415ffull, 0x0ull);
    {   /* 00987718 CALL dword ptr [0xbf0354] */
        uint32_t t_ = rd32(0xbf0354u);
        c->r[4] -= 4; wr32(c->r[4], 0x98771eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098771eu);
    s3_instruction(c, 0x0098771eu, 3u, 0xfff883ull, 0x0ull);
    {   /* 0098771e CMP EAX,-0x1 */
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
    s3_instruction(c, 0x00987721u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00987721 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00987724u, 6u, 0x8c840full, 0x0ull);
    if (c->eflags_zf) { goto L_009877b6; }  /* 00987724 JE 0x9877b6 */
    s3_instruction(c, 0x0098772au, 1u, 0x53ull, 0x0ull);
    {   /* 0098772a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098772bu, 1u, 0x56ull, 0x0ull);
    {   /* 0098772b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098772cu, 2u, 0x26aull, 0x0ull);
    {   /* 0098772c PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098772eu, 1u, 0x57ull, 0x0ull);
    {   /* 0098772e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098772fu, 1u, 0x57ull, 0x0ull);
    {   /* 0098772f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987730u, 1u, 0x50ull, 0x0ull);
    {   /* 00987730 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987731u, 6u, 0xbf036815ffull, 0x0ull);
    {   /* 00987731 CALL dword ptr [0xbf0368] */
        uint32_t t_ = rd32(0xbf0368u);
        c->r[4] -= 4; wr32(c->r[4], 0x987737u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00987737u);
    s3_instruction(c, 0x00987737u, 6u, 0xbebf9c358bull, 0x0ull);
    c->r[6] = rd32(0xbebf9cu);  /* 00987737 MOV ESI,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x0098773du, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0098773d LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00987740u, 1u, 0x50ull, 0x0ull);
    {   /* 00987740 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987741u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00987741 MOV ECX,ESI */
    s3_instruction(c, 0x00987743u, 5u, 0x71e8ull, 0x0ull);
    {   /* 00987743 CALL 0x9877b9 */
        c->r[4] -= 4; wr32(c->r[4], 0x987748u);
        CALL_FN(009877b9);
    }
    s3_verify_return(c, 0x00987748u);
    s3_instruction(c, 0x00987748u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00987748 MOV EBX,EAX */
    s3_instruction(c, 0x0098774au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0098774a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0098774du, 2u, 0x30ffull, 0x0ull);
    {   /* 0098774d PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098774fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0098774f MOV ECX,ESI */
    s3_instruction(c, 0x00987751u, 5u, 0xffb17d25e8ull, 0x0ull);
    {   /* 00987751 CALL 0x49f47b */
        c->r[4] -= 4; wr32(c->r[4], 0x987756u);
        CALL_FN(0049f47b);
    }
    s3_verify_return(c, 0x00987756u);
    s3_instruction(c, 0x00987756u, 1u, 0x50ull, 0x0ull);
    {   /* 00987756 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987757u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00987757 MOV ECX,ESI */
    s3_instruction(c, 0x00987759u, 5u, 0x11ce8ull, 0x0ull);
    {   /* 00987759 CALL 0x98787a */
        c->r[4] -= 4; wr32(c->r[4], 0x98775eu);
        CALL_FN(0098787a);
    }
    s3_verify_return(c, 0x0098775eu);
    s3_instruction(c, 0x0098775eu, 1u, 0x50ull, 0x0ull);
    {   /* 0098775e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098775fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0098775f MOV ECX,ESI */
    s3_instruction(c, 0x00987761u, 5u, 0xb8e8ull, 0x0ull);
    {   /* 00987761 CALL 0x98781e */
        c->r[4] -= 4; wr32(c->r[4], 0x987766u);
        CALL_FN(0098781e);
    }
    s3_verify_return(c, 0x00987766u);
    s3_instruction(c, 0x00987766u, 1u, 0x50ull, 0x0ull);
    {   /* 00987766 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987767u, 2u, 0x33ffull, 0x0ull);
    {   /* 00987767 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987769u, 6u, 0xfffffbf4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffbf4u);  /* 00987769 LEA EAX,dword ptr [EBP + -0x40c] */
    s3_instruction(c, 0x0098776fu, 2u, 0x536aull, 0x0ull);
    {   /* 0098776f PUSH 0x53 */
        uint32_t v_ = 0x53u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987771u, 5u, 0xb3d91468ull, 0x0ull);
    {   /* 00987771 PUSH 0xb3d914 */
        uint32_t v_ = 0xb3d914u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987776u, 1u, 0x50ull, 0x0ull);
    {   /* 00987776 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987777u, 6u, 0xaf02dc15ffull, 0x0ull);
    {   /* 00987777 CALL dword ptr [0xaf02dc] */
        uint32_t t_ = rd32(0xaf02dcu);
        c->r[4] -= 4; wr32(c->r[4], 0x98777du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098777du);
    s3_instruction(c, 0x0098777du, 3u, 0x20c483ull, 0x0ull);
    {   /* 0098777d ADD ESP,0x20 */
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
    s3_instruction(c, 0x00987780u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00987780 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00987783u, 5u, 0xffa7eb57e8ull, 0x0ull);
    {   /* 00987783 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x987788u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00987788u);
    s3_instruction(c, 0x00987788u, 1u, 0x57ull, 0x0ull);
    {   /* 00987788 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987789u, 3u, 0xf4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 00987789 LEA EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0098778cu, 1u, 0x50ull, 0x0ull);
    {   /* 0098778c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098778du, 6u, 0xfffffbf4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffbf4u);  /* 0098778d LEA EAX,dword ptr [EBP + -0x40c] */
    s3_instruction(c, 0x00987793u, 1u, 0x50ull, 0x0ull);
    {   /* 00987793 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987794u, 6u, 0xbf03c815ffull, 0x0ull);
    {   /* 00987794 CALL dword ptr [0xbf03c8] */
        uint32_t t_ = rd32(0xbf03c8u);
        c->r[4] -= 4; wr32(c->r[4], 0x98779au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098779au);
    s3_instruction(c, 0x0098779au, 1u, 0x50ull, 0x0ull);
    {   /* 0098779a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098779bu, 6u, 0xfffffbf4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffbf4u);  /* 0098779b LEA EAX,dword ptr [EBP + -0x40c] */
    s3_instruction(c, 0x009877a1u, 1u, 0x50ull, 0x0ull);
    {   /* 009877a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009877a2u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 009877a2 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009877a5u, 6u, 0xbf035c15ffull, 0x0ull);
    {   /* 009877a5 CALL dword ptr [0xbf035c] */
        uint32_t t_ = rd32(0xbf035cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9877abu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009877abu);
    s3_instruction(c, 0x009877abu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 009877ab PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009877aeu, 6u, 0xbf029015ffull, 0x0ull);
    {   /* 009877ae CALL dword ptr [0xbf0290] */
        uint32_t t_ = rd32(0xbf0290u);
        c->r[4] -= 4; wr32(c->r[4], 0x9877b4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009877b4u);
    s3_instruction(c, 0x009877b4u, 1u, 0x5eull, 0x0ull);
    {   /* 009877b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009877b5u, 1u, 0x5bull, 0x0ull);
    {   /* 009877b5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009877b6: ;
    s3_instruction(c, 0x009877b6u, 1u, 0x5full, 0x0ull);
    {   /* 009877b6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009877b7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009877b7 LEAVE */
    s3_instruction(c, 0x009877b8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009877b8 RET */
}
void fn_009877b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009877b9u, 5u, 0xae0c67b8ull, 0x0ull);
    c->r[0] = 0xae0c67u;  /* 009877b9 MOV EAX,0xae0c67 */
    s3_instruction(c, 0x009877beu, 5u, 0xd93d5e8ull, 0x0ull);
    {   /* 009877be CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9877c3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009877c3u);
    s3_instruction(c, 0x009877c3u, 1u, 0x51ull, 0x0ull);
    {   /* 009877c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009877c4u, 1u, 0x51ull, 0x0ull);
    {   /* 009877c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009877c5u, 4u, 0xf06583ull, 0x0ull);
    {   /* 009877c5 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009877c9u, 1u, 0x56ull, 0x0ull);
    {   /* 009877c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009877cau, 1u, 0x57ull, 0x0ull);
    {   /* 009877ca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009877cbu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009877cb LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009877ceu, 5u, 0x98868ull, 0x0ull);
    {   /* 009877ce PUSH 0x988 */
        uint32_t v_ = 0x988u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009877d3u, 1u, 0x50ull, 0x0ull);
    {   /* 009877d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009877d4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009877d4 MOV EDI,ECX */
    s3_instruction(c, 0x009877d6u, 5u, 0xffe1702ae8ull, 0x0ull);
    {   /* 009877d6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9877dbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009877dbu);
    s3_instruction(c, 0x009877dbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009877db MOV ECX,EAX */
    s3_instruction(c, 0x009877ddu, 5u, 0xffa7ec73e8ull, 0x0ull);
    {   /* 009877dd CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9877e2u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009877e2u);
    s3_instruction(c, 0x009877e2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009877e2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009877e4u, 2u, 0x16aull, 0x0ull);
    {   /* 009877e4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009877e6u, 1u, 0x5eull, 0x0ull);
    {   /* 009877e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009877e7u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 009877e7 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009877ecu, 1u, 0x50ull, 0x0ull);
    {   /* 009877ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009877edu, 2u, 0x6aull, 0x0ull);
    {   /* 009877ed PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009877efu, 3u, 0x875ffull, 0x0ull);
    {   /* 009877ef PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009877f2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009877f2 MOV ECX,EDI */
    s3_instruction(c, 0x009877f4u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 009877f4 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x009877f7u, 5u, 0xffb17658e8ull, 0x0ull);
    {   /* 009877f7 CALL 0x49ee54 */
        c->r[4] -= 4; wr32(c->r[4], 0x9877fcu);
        recomp_call(c, 0x49ee54u);
    }
    s3_verify_return(c, 0x009877fcu);
    s3_instruction(c, 0x009877fcu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009877fc MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009877ffu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009877ff AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00987803u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00987803 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00987806u, 5u, 0xffa7ead4e8ull, 0x0ull);
    {   /* 00987806 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x98780bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0098780bu);
    s3_instruction(c, 0x0098780bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0098780b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0098780eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0098780e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00987811u, 1u, 0x5full, 0x0ull);
    {   /* 00987811 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00987812u, 1u, 0x5eull, 0x0ull);
    {   /* 00987812 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00987813u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00987813 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0098781au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0098781a LEAVE */
    s3_instruction(c, 0x0098781bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0098781b RET 0x4 */
}
void fn_0098781e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0098781eu, 5u, 0xae0c7cb8ull, 0x0ull);
    c->r[0] = 0xae0c7cu;  /* 0098781e MOV EAX,0xae0c7c */
    s3_instruction(c, 0x00987823u, 5u, 0xd9370e8ull, 0x0ull);
    {   /* 00987823 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x987828u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00987828u);
    s3_instruction(c, 0x00987828u, 1u, 0x51ull, 0x0ull);
    {   /* 00987828 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987829u, 1u, 0x56ull, 0x0ull);
    {   /* 00987829 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098782au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0098782a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0098782du, 5u, 0x98968ull, 0x0ull);
    {   /* 0098782d PUSH 0x989 */
        uint32_t v_ = 0x989u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987832u, 1u, 0x50ull, 0x0ull);
    {   /* 00987832 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987833u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00987833 MOV ESI,ECX */
    s3_instruction(c, 0x00987835u, 5u, 0xffe16fcbe8ull, 0x0ull);
    {   /* 00987835 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x98783au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0098783au);
    s3_instruction(c, 0x0098783au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098783a MOV ECX,EAX */
    s3_instruction(c, 0x0098783cu, 5u, 0xffa7ec14e8ull, 0x0ull);
    {   /* 0098783c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x987841u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00987841u);
    s3_instruction(c, 0x00987841u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00987841 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00987843u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00987843 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00987847u, 5u, 0x7fffffff68ull, 0x0ull);
    {   /* 00987847 PUSH 0x7fffffff */
        uint32_t v_ = 0x7fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098784cu, 5u, 0x8000000068ull, 0x0ull);
    {   /* 0098784c PUSH 0x80000000 */
        uint32_t v_ = 0x80000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987851u, 2u, 0xff6aull, 0x0ull);
    {   /* 00987851 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987853u, 1u, 0x50ull, 0x0ull);
    {   /* 00987853 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987854u, 2u, 0x6aull, 0x0ull);
    {   /* 00987854 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987856u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00987856 MOV ECX,ESI */
    s3_instruction(c, 0x00987858u, 5u, 0xffb17708e8ull, 0x0ull);
    {   /* 00987858 CALL 0x49ef65 */
        c->r[4] -= 4; wr32(c->r[4], 0x98785du);
        recomp_call(c, 0x49ef65u);
    }
    s3_verify_return(c, 0x0098785du);
    s3_instruction(c, 0x0098785du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0098785d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00987861u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00987861 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00987864u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00987864 MOV ESI,EAX */
    s3_instruction(c, 0x00987866u, 5u, 0xffa7ea74e8ull, 0x0ull);
    {   /* 00987866 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x98786bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0098786bu);
    s3_instruction(c, 0x0098786bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0098786b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0098786eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0098786e MOV EAX,ESI */
    s3_instruction(c, 0x00987870u, 1u, 0x5eull, 0x0ull);
    {   /* 00987870 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00987871u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00987871 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00987878u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00987878 LEAVE */
    s3_instruction(c, 0x00987879u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00987879 RET */
}
void fn_0098787a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0098787au, 5u, 0xae0c90b8ull, 0x0ull);
    c->r[0] = 0xae0c90u;  /* 0098787a MOV EAX,0xae0c90 */
    s3_instruction(c, 0x0098787fu, 5u, 0xd9314e8ull, 0x0ull);
    {   /* 0098787f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x987884u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00987884u);
    s3_instruction(c, 0x00987884u, 1u, 0x51ull, 0x0ull);
    {   /* 00987884 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987885u, 1u, 0x56ull, 0x0ull);
    {   /* 00987885 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987886u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00987886 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00987889u, 5u, 0x98a68ull, 0x0ull);
    {   /* 00987889 PUSH 0x98a */
        uint32_t v_ = 0x98au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098788eu, 1u, 0x50ull, 0x0ull);
    {   /* 0098788e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098788fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0098788f MOV ESI,ECX */
    s3_instruction(c, 0x00987891u, 5u, 0xffe16f6fe8ull, 0x0ull);
    {   /* 00987891 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x987896u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00987896u);
    s3_instruction(c, 0x00987896u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00987896 MOV ECX,EAX */
    s3_instruction(c, 0x00987898u, 5u, 0xffa7ebb8e8ull, 0x0ull);
    {   /* 00987898 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x98789du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0098789du);
    s3_instruction(c, 0x0098789du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0098789d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0098789fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0098789f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009878a3u, 5u, 0x7fffffff68ull, 0x0ull);
    {   /* 009878a3 PUSH 0x7fffffff */
        uint32_t v_ = 0x7fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009878a8u, 5u, 0x8000000068ull, 0x0ull);
    {   /* 009878a8 PUSH 0x80000000 */
        uint32_t v_ = 0x80000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009878adu, 2u, 0xff6aull, 0x0ull);
    {   /* 009878ad PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009878afu, 1u, 0x50ull, 0x0ull);
    {   /* 009878af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009878b0u, 2u, 0x6aull, 0x0ull);
    {   /* 009878b0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009878b2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009878b2 MOV ECX,ESI */
    s3_instruction(c, 0x009878b4u, 5u, 0xffb176ace8ull, 0x0ull);
    {   /* 009878b4 CALL 0x49ef65 */
        c->r[4] -= 4; wr32(c->r[4], 0x9878b9u);
        recomp_call(c, 0x49ef65u);
    }
    s3_verify_return(c, 0x009878b9u);
    s3_instruction(c, 0x009878b9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009878b9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009878bdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009878bd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009878c0u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009878c0 MOV ESI,EAX */
    s3_instruction(c, 0x009878c2u, 5u, 0xffa7ea18e8ull, 0x0ull);
    {   /* 009878c2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9878c7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009878c7u);
    s3_instruction(c, 0x009878c7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009878c7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009878cau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009878ca MOV EAX,ESI */
    s3_instruction(c, 0x009878ccu, 1u, 0x5eull, 0x0ull);
    {   /* 009878cc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009878cdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009878cd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009878d4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009878d4 LEAVE */
    s3_instruction(c, 0x009878d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009878d5 RET */
}
