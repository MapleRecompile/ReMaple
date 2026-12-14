#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00920905(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00920905u, 5u, 0xadab7cb8ull, 0x0ull);
    c->r[0] = 0xadab7cu;  /* 00920905 MOV EAX,0xadab7c */
    s3_instruction(c, 0x0092090au, 5u, 0x140289e8ull, 0x0ull);
    {   /* 0092090a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x92090fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0092090fu);
    s3_instruction(c, 0x0092090fu, 3u, 0x3cec83ull, 0x0ull);
    {   /* 0092090f SUB ESP,0x3c */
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
    s3_instruction(c, 0x00920912u, 1u, 0x53ull, 0x0ull);
    {   /* 00920912 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920913u, 1u, 0x56ull, 0x0ull);
    {   /* 00920913 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920914u, 1u, 0x57ull, 0x0ull);
    {   /* 00920914 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920915u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00920915 MOV ESI,ECX */
    s3_instruction(c, 0x00920917u, 1u, 0x51ull, 0x0ull);
    {   /* 00920917 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920918u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00920918 MOV ECX,ESP */
    s3_instruction(c, 0x0092091au, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0092091a MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0092091du, 2u, 0xff6aull, 0x0ull);
    {   /* 0092091d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092091fu, 2u, 0xff33ull, 0x0ull);
    {   /* 0092091f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920921u, 5u, 0xaf0e0868ull, 0x0ull);
    {   /* 00920921 PUSH 0xaf0e08 */
        uint32_t v_ = 0xaf0e08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920926u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 00920926 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x00920928u, 5u, 0xffafb73fe8ull, 0x0ull);
    {   /* 00920928 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x92092du);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x0092092du);
    s3_instruction(c, 0x0092092du, 3u, 0x875ffull, 0x0ull);
    {   /* 0092092d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920930u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00920930 MOV ECX,ESI */
    s3_instruction(c, 0x00920932u, 5u, 0xb44c8e8ull, 0x0ull);
    {   /* 00920932 CALL 0x9d4dff */
        c->r[4] -= 4; wr32(c->r[4], 0x920937u);
        recomp_call(c, 0x9d4dffu);
    }
    s3_verify_return(c, 0x00920937u);
    s3_instruction(c, 0x00920937u, 1u, 0x57ull, 0x0ull);
    {   /* 00920937 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920938u, 1u, 0x57ull, 0x0ull);
    {   /* 00920938 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920939u, 1u, 0x51ull, 0x0ull);
    {   /* 00920939 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092093au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0092093a MOV ECX,ESP */
    s3_instruction(c, 0x0092093cu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0092093c MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0092093fu, 5u, 0xb3cb7068ull, 0x0ull);
    {   /* 0092093f PUSH 0xb3cb70 */
        uint32_t v_ = 0xb3cb70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920944u, 5u, 0xffae2a39e8ull, 0x0ull);
    {   /* 00920944 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x920949u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00920949u);
    s3_instruction(c, 0x00920949u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00920949 MOV ECX,ESI */
    s3_instruction(c, 0x0092094bu, 5u, 0xc0162e8ull, 0x0ull);
    {   /* 0092094b CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x920950u);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x00920950u);
    s3_instruction(c, 0x00920950u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 00920950 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x00920953u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 00920953 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x00920956u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 00920956 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x00920959u, 2u, 0xff6aull, 0x0ull);
    {   /* 00920959 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092095bu, 5u, 0xb3cb0868ull, 0x0ull);
    {   /* 0092095b PUSH 0xb3cb08 */
        uint32_t v_ = 0xb3cb08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920960u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00920960 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00920963u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00920963 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00920966u, 3u, 0xd87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 00920966 MOV dword ptr [EBP + -0x28],EDI */
    s3_instruction(c, 0x00920969u, 5u, 0xffafb6fee8ull, 0x0ull);
    {   /* 00920969 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x92096eu);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x0092096eu);
    s3_instruction(c, 0x0092096eu, 5u, 0xbf0b00bbull, 0x0ull);
    c->r[3] = 0xbf0b00u;  /* 0092096e MOV EBX,0xbf0b00 */
    s3_instruction(c, 0x00920973u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00920973 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920978u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00920978 MOV ECX,EBX */
    s3_instruction(c, 0x0092097au, 5u, 0xffae26e6e8ull, 0x0ull);
    {   /* 0092097a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x92097fu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0092097fu);
    TAIL_FN(0092097f); return;
}
void fn_0092097f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092097fu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0092097f MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00920982u, 2u, 0xc73bull, 0x0ull);
    {   /* 00920982 CMP EAX,EDI */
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
    s3_instruction(c, 0x00920984u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00920984 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00920988u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00920993; }  /* 00920988 JE 0x920993 */
    s3_instruction(c, 0x0092098au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0092098a MOV ECX,EAX */
    s3_instruction(c, 0x0092098cu, 5u, 0xffb04f53e8ull, 0x0ull);
    {   /* 0092098c CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x920991u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00920991u);
    s3_instruction(c, 0x00920991u, 2u, 0x2ebull, 0x0ull);
    goto L_00920995;  /* 00920991 JMP 0x920995 */
L_00920993: ;
    s3_instruction(c, 0x00920993u, 2u, 0xc033ull, 0x0ull);
    {   /* 00920993 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00920995: ;
    s3_instruction(c, 0x00920995u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00920995 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920999u, 1u, 0x50ull, 0x0ull);
    {   /* 00920999 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092099au, 6u, 0x6388e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x638u);  /* 0092099a LEA ECX,dword ptr [ESI + 0x638] */
    s3_instruction(c, 0x009209a0u, 5u, 0xffb07b5ae8ull, 0x0ull);
    {   /* 009209a0 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x9209a5u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x009209a5u);
    s3_instruction(c, 0x009209a5u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009209a5 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009209a8u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 009209a8 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x009209aau, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 009209aa LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009209adu, 1u, 0x51ull, 0x0ull);
    {   /* 009209ad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009209aeu, 2u, 0x16aull, 0x0ull);
    {   /* 009209ae PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009209b0u, 5u, 0x16dbfull, 0x0ull);
    c->r[7] = 0x16du;  /* 009209b0 MOV EDI,0x16d */
    s3_instruction(c, 0x009209b5u, 1u, 0x57ull, 0x0ull);
    {   /* 009209b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009209b6u, 2u, 0xa6aull, 0x0ull);
    {   /* 009209b6 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009209b8u, 2u, 0x6aull, 0x0ull);
    {   /* 009209b8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009209bau, 1u, 0x56ull, 0x0ull);
    {   /* 009209ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009209bbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009209bb MOV ECX,EAX */
    s3_instruction(c, 0x009209bdu, 3u, 0x2052ffull, 0x0ull);
    {   /* 009209bd CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9209c0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009209c0u);
    s3_instruction(c, 0x009209c0u, 2u, 0xff6aull, 0x0ull);
    {   /* 009209c0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009209c2u, 5u, 0xb3caa068ull, 0x0ull);
    {   /* 009209c2 PUSH 0xb3caa0 */
        uint32_t v_ = 0xb3caa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009209c7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009209c7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009209cau, 5u, 0xffafb69de8ull, 0x0ull);
    {   /* 009209ca CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x9209cfu);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x009209cfu);
    s3_instruction(c, 0x009209cfu, 5u, 0x5a468ull, 0x0ull);
    {   /* 009209cf PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009209d4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009209d4 MOV ECX,EBX */
    s3_instruction(c, 0x009209d6u, 5u, 0xffae268ae8ull, 0x0ull);
    {   /* 009209d6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9209dbu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009209dbu);
    s3_instruction(c, 0x009209dbu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 009209db MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x009209deu, 2u, 0xc085ull, 0x0ull);
    {   /* 009209de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009209e0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009209e0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009209e4u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009209ef; }  /* 009209e4 JE 0x9209ef */
    s3_instruction(c, 0x009209e6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009209e6 MOV ECX,EAX */
    s3_instruction(c, 0x009209e8u, 5u, 0xffb04ef7e8ull, 0x0ull);
    {   /* 009209e8 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9209edu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x009209edu);
    s3_instruction(c, 0x009209edu, 2u, 0x2ebull, 0x0ull);
    goto L_009209f1;  /* 009209ed JMP 0x9209f1 */
L_009209ef: ;
    s3_instruction(c, 0x009209efu, 2u, 0xc033ull, 0x0ull);
    {   /* 009209ef XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009209f1: ;
    s3_instruction(c, 0x009209f1u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009209f1 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009209f5u, 1u, 0x50ull, 0x0ull);
    {   /* 009209f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009209f6u, 6u, 0x6408e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x640u);  /* 009209f6 LEA ECX,dword ptr [ESI + 0x640] */
    s3_instruction(c, 0x009209fcu, 5u, 0xffb07afee8ull, 0x0ull);
    {   /* 009209fc CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x920a01u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00920a01u);
    s3_instruction(c, 0x00920a01u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00920a01 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00920a04u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00920a04 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00920a06u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00920a06 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00920a09u, 1u, 0x51ull, 0x0ull);
    {   /* 00920a09 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920a0au, 2u, 0x16aull, 0x0ull);
    {   /* 00920a0a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920a0cu, 1u, 0x57ull, 0x0ull);
    {   /* 00920a0c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920a0du, 2u, 0x3f6aull, 0x0ull);
    {   /* 00920a0d PUSH 0x3f */
        uint32_t v_ = 0x3fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920a0fu, 2u, 0x16aull, 0x0ull);
    {   /* 00920a0f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920a11u, 1u, 0x56ull, 0x0ull);
    {   /* 00920a11 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920a12u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00920a12 MOV ECX,EAX */
    s3_instruction(c, 0x00920a14u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00920a14 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x920a17u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00920a17u);
    s3_instruction(c, 0x00920a17u, 2u, 0xff6aull, 0x0ull);
    {   /* 00920a17 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920a19u, 5u, 0xb3ca3868ull, 0x0ull);
    {   /* 00920a19 PUSH 0xb3ca38 */
        uint32_t v_ = 0xb3ca38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920a1eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00920a1e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00920a21u, 5u, 0xffafb646e8ull, 0x0ull);
    {   /* 00920a21 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x920a26u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x00920a26u);
    s3_instruction(c, 0x00920a26u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00920a26 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920a2bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00920a2b MOV ECX,EBX */
    s3_instruction(c, 0x00920a2du, 5u, 0xffae2633e8ull, 0x0ull);
    {   /* 00920a2d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x920a32u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00920a32u);
    s3_instruction(c, 0x00920a32u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00920a32 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00920a35u, 2u, 0xc085ull, 0x0ull);
    {   /* 00920a35 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920a37u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00920a37 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00920a3bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00920a46); return; }  /* 00920a3b JE 0x920a46 */
    s3_instruction(c, 0x00920a3du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00920a3d MOV ECX,EAX */
    TAIL_FN(00920a3f); return;
}
static void body_00920a3f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x920a48u: goto L_00920a48;
    default: break;
    }
    s3_instruction(c, 0x00920a3fu, 5u, 0xffb04ea0e8ull, 0x0ull);
    {   /* 00920a3f CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x920a44u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00920a44u);
    s3_instruction(c, 0x00920a44u, 2u, 0x2ebull, 0x0ull);
    goto L_00920a48;  /* 00920a44 JMP 0x920a48 */
L_00920a48: ;
    s3_instruction(c, 0x00920a48u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00920a48 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920a4cu, 1u, 0x50ull, 0x0ull);
    {   /* 00920a4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920a4du, 6u, 0x6488e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x648u);  /* 00920a4d LEA ECX,dword ptr [ESI + 0x648] */
    s3_instruction(c, 0x00920a53u, 5u, 0xffb07aa7e8ull, 0x0ull);
    {   /* 00920a53 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x920a58u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00920a58u);
    s3_instruction(c, 0x00920a58u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00920a58 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00920a5bu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00920a5b MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00920a5du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00920a5d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00920a60u, 1u, 0x51ull, 0x0ull);
    {   /* 00920a60 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920a61u, 2u, 0x16aull, 0x0ull);
    {   /* 00920a61 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920a63u, 1u, 0x57ull, 0x0ull);
    {   /* 00920a63 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920a64u, 5u, 0xc868ull, 0x0ull);
    {   /* 00920a64 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920a69u, 2u, 0x26aull, 0x0ull);
    {   /* 00920a69 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920a6bu, 1u, 0x56ull, 0x0ull);
    {   /* 00920a6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920a6cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00920a6c MOV ECX,EAX */
    s3_instruction(c, 0x00920a6eu, 3u, 0x2052ffull, 0x0ull);
    {   /* 00920a6e CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x920a71u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00920a71u);
    s3_instruction(c, 0x00920a71u, 2u, 0xff6aull, 0x0ull);
    {   /* 00920a71 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920a73u, 5u, 0xb3c9d468ull, 0x0ull);
    {   /* 00920a73 PUSH 0xb3c9d4 */
        uint32_t v_ = 0xb3c9d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920a78u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00920a78 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00920a7bu, 5u, 0xffafb5ece8ull, 0x0ull);
    {   /* 00920a7b CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x920a80u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x00920a80u);
    s3_instruction(c, 0x00920a80u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00920a80 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920a85u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00920a85 MOV ECX,EBX */
    s3_instruction(c, 0x00920a87u, 5u, 0xffae25d9e8ull, 0x0ull);
    {   /* 00920a87 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x920a8cu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00920a8cu);
    s3_instruction(c, 0x00920a8cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00920a8c MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00920a8fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00920a8f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920a91u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00920a91 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00920a95u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00920aa0; }  /* 00920a95 JE 0x920aa0 */
    s3_instruction(c, 0x00920a97u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00920a97 MOV ECX,EAX */
    s3_instruction(c, 0x00920a99u, 5u, 0xffb04e46e8ull, 0x0ull);
    {   /* 00920a99 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x920a9eu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00920a9eu);
    s3_instruction(c, 0x00920a9eu, 2u, 0x2ebull, 0x0ull);
    goto L_00920aa2;  /* 00920a9e JMP 0x920aa2 */
L_00920aa0: ;
    s3_instruction(c, 0x00920aa0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00920aa0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00920aa2: ;
    s3_instruction(c, 0x00920aa2u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00920aa2 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920aa6u, 1u, 0x50ull, 0x0ull);
    {   /* 00920aa6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920aa7u, 6u, 0x6508e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x650u);  /* 00920aa7 LEA ECX,dword ptr [ESI + 0x650] */
    s3_instruction(c, 0x00920aadu, 5u, 0xffb07a4de8ull, 0x0ull);
    {   /* 00920aad CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x920ab2u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00920ab2u);
    s3_instruction(c, 0x00920ab2u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00920ab2 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00920ab5u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00920ab5 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00920ab7u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00920ab7 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00920abau, 1u, 0x51ull, 0x0ull);
    {   /* 00920aba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920abbu, 2u, 0x16aull, 0x0ull);
    {   /* 00920abb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920abdu, 1u, 0x57ull, 0x0ull);
    {   /* 00920abd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920abeu, 5u, 0xfd68ull, 0x0ull);
    {   /* 00920abe PUSH 0xfd */
        uint32_t v_ = 0xfdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920ac3u, 2u, 0x36aull, 0x0ull);
    {   /* 00920ac3 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920ac5u, 1u, 0x56ull, 0x0ull);
    {   /* 00920ac5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920ac6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00920ac6 MOV ECX,EAX */
    s3_instruction(c, 0x00920ac8u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00920ac8 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x920acbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00920acbu);
    s3_instruction(c, 0x00920acbu, 2u, 0x6aull, 0x0ull);
    {   /* 00920acb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920acdu, 5u, 0xff68ull, 0x0ull);
    {   /* 00920acd PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920ad2u, 2u, 0xa6aull, 0x0ull);
    {   /* 00920ad2 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920ad4u, 1u, 0x51ull, 0x0ull);
    {   /* 00920ad4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920ad5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00920ad5 MOV EAX,ESP */
    s3_instruction(c, 0x00920ad7u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00920ad7 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00920adau, 1u, 0x50ull, 0x0ull);
    {   /* 00920ada PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920adbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00920adb MOV ECX,ESI */
    s3_instruction(c, 0x00920addu, 5u, 0xffb05b22e8ull, 0x0ull);
    {   /* 00920add CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x920ae2u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00920ae2u);
    s3_instruction(c, 0x00920ae2u, 5u, 0xa168ull, 0x0ull);
    {   /* 00920ae2 PUSH 0xa1 */
        uint32_t v_ = 0xa1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920ae7u, 5u, 0x8068ull, 0x0ull);
    {   /* 00920ae7 PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920aecu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00920aec LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00920aefu, 1u, 0x50ull, 0x0ull);
    {   /* 00920aef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920af0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00920af0 MOV ECX,ESI */
    s3_instruction(c, 0x00920af2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00920af2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00920af6u, 5u, 0xffb05b09e8ull, 0x0ull);
    {   /* 00920af6 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x920afbu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00920afbu);
    s3_instruction(c, 0x00920afbu, 1u, 0x51ull, 0x0ull);
    {   /* 00920afb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920afcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00920afc MOV ECX,ESP */
    TAIL_FN2(00920afe); return;
}
void fn_00920a3f(X86 *RECOMP_CTX c) { body_00920a3f(c, 0u); }
void fn_00920a48(X86 *RECOMP_CTX c) { body_00920a3f(c, 0x920a48u); }
void fn_00920a46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00920a46u, 2u, 0xc033ull, 0x0ull);
    {   /* 00920a46 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00920a48); return;
}
void fn_00920afe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00920afeu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00920afe MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00920b01u, 1u, 0x50ull, 0x0ull);
    {   /* 00920b01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920b02u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00920b02 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00920b06u, 5u, 0xffb083b9e8ull, 0x0ull);
    {   /* 00920b06 CALL 0x428ec4 */
        c->r[4] -= 4; wr32(c->r[4], 0x920b0bu);
        recomp_call(c, 0x428ec4u);
    }
    s3_verify_return(c, 0x00920b0bu);
    s3_instruction(c, 0x00920b0bu, 2u, 0x6aull, 0x0ull);
    {   /* 00920b0b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920b0du, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00920b0d LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00920b10u, 5u, 0xb3b0c068ull, 0x0ull);
    {   /* 00920b10 PUSH 0xb3b0c0 */
        uint32_t v_ = 0xb3b0c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920b15u, 1u, 0x50ull, 0x0ull);
    {   /* 00920b15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920b16u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00920b16 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00920b1au, 5u, 0xffb1dd50e8ull, 0x0ull);
    {   /* 00920b1a CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x920b1fu);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x00920b1fu);
    s3_instruction(c, 0x00920b1fu, 3u, 0x28c483ull, 0x0ull);
    {   /* 00920b1f ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x00920b22u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00920b22 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00920b24u, 6u, 0x66cbe8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x66cu));  /* 00920b24 MOV EDI,dword ptr [ESI + 0x66c] */
    s3_instruction(c, 0x00920b2au, 6u, 0x66cc681ull, 0x0ull);
    {   /* 00920b2a ADD ESI,0x66c */
        uint32_t a_ = c->r[6], b_ = 0x66cu;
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
    s3_instruction(c, 0x00920b30u, 2u, 0xf83bull, 0x0ull);
    {   /* 00920b30 CMP EDI,EAX */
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
    s3_instruction(c, 0x00920b32u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00920b32 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00920b36u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00920b4b; }  /* 00920b36 JE 0x920b4b */
    s3_instruction(c, 0x00920b38u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00920b38 MOV ECX,ESI */
    s3_instruction(c, 0x00920b3au, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00920b3a MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00920b3cu, 5u, 0xffb121f7e8ull, 0x0ull);
    {   /* 00920b3c CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x920b41u);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x00920b41u);
    s3_instruction(c, 0x00920b41u, 2u, 0xff85ull, 0x0ull);
    {   /* 00920b41 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920b43u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00920b4b; }  /* 00920b43 JE 0x920b4b */
    s3_instruction(c, 0x00920b45u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00920b45 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00920b47u, 1u, 0x57ull, 0x0ull);
    {   /* 00920b47 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920b48u, 3u, 0x850ffull, 0x0ull);
    {   /* 00920b48 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x920b4bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00920b4bu);
L_00920b4b: ;
    s3_instruction(c, 0x00920b4bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00920b4b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00920b4eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00920b4e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920b50u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00920b50 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00920b54u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00920b5c; }  /* 00920b54 JE 0x920b5c */
    s3_instruction(c, 0x00920b56u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00920b56 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00920b58u, 1u, 0x50ull, 0x0ull);
    {   /* 00920b58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920b59u, 3u, 0x851ffull, 0x0ull);
    {   /* 00920b59 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x920b5cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00920b5cu);
L_00920b5c: ;
    s3_instruction(c, 0x00920b5cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00920b5c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00920b5fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00920b5f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920b63u, 2u, 0xc085ull, 0x0ull);
    {   /* 00920b63 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920b65u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00920b6d; }  /* 00920b65 JE 0x920b6d */
    s3_instruction(c, 0x00920b67u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00920b67 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00920b69u, 1u, 0x50ull, 0x0ull);
    {   /* 00920b69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920b6au, 3u, 0x851ffull, 0x0ull);
    {   /* 00920b6a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x920b6du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00920b6du);
L_00920b6d: ;
    s3_instruction(c, 0x00920b6du, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 00920b6d MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00920b73u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00920b73 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00920b76u, 1u, 0x50ull, 0x0ull);
    {   /* 00920b76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920b77u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00920b77 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x920b79u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00920b79u);
    s3_instruction(c, 0x00920b79u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 00920b79 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x00920b7eu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00920b7e LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00920b81u, 1u, 0x53ull, 0x0ull);
    {   /* 00920b81 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920b82u, 1u, 0x50ull, 0x0ull);
    {   /* 00920b82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920b83u, 5u, 0xffae2004e8ull, 0x0ull);
    {   /* 00920b83 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x920b88u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00920b88u);
    s3_instruction(c, 0x00920b88u, 2u, 0xc085ull, 0x0ull);
    {   /* 00920b88 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920b8au, 1u, 0x59ull, 0x0ull);
    {   /* 00920b8a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00920b8bu, 1u, 0x59ull, 0x0ull);
    {   /* 00920b8b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00920b8cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00920b94; }  /* 00920b8c JGE 0x920b94 */
    s3_instruction(c, 0x00920b8eu, 1u, 0x50ull, 0x0ull);
    {   /* 00920b8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920b8fu, 5u, 0x13f250e8ull, 0x0ull);
    {   /* 00920b8f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x920b94u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00920b94u);
L_00920b94: ;
    s3_instruction(c, 0x00920b94u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00920b94 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00920b97u, 1u, 0x50ull, 0x0ull);
    {   /* 00920b97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920b98u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00920b98 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00920b9cu, 2u, 0xd7ffull, 0x0ull);
    {   /* 00920b9c CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x920b9eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00920b9eu);
    s3_instruction(c, 0x00920b9eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00920b9e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00920ba1u, 1u, 0x53ull, 0x0ull);
    {   /* 00920ba1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920ba2u, 1u, 0x50ull, 0x0ull);
    {   /* 00920ba2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920ba3u, 5u, 0xffae1fe4e8ull, 0x0ull);
    {   /* 00920ba3 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x920ba8u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00920ba8u);
    s3_instruction(c, 0x00920ba8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00920ba8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920baau, 1u, 0x59ull, 0x0ull);
    {   /* 00920baa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00920babu, 1u, 0x59ull, 0x0ull);
    {   /* 00920bab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00920bacu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00920bb4; }  /* 00920bac JGE 0x920bb4 */
    s3_instruction(c, 0x00920baeu, 1u, 0x50ull, 0x0ull);
    {   /* 00920bae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920bafu, 5u, 0x13f230e8ull, 0x0ull);
    {   /* 00920baf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x920bb4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00920bb4u);
L_00920bb4: ;
    s3_instruction(c, 0x00920bb4u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00920bb4 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00920bb7u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00920bb7 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00920bbbu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(00920bc7); return; }  /* 00920bbb JNE 0x920bc7 */
    TAIL_FN(00920bbd); return;
}
static void body_00920bbd(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x920bc7u: goto L_00920bc7;
    default: break;
    }
    s3_instruction(c, 0x00920bbdu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00920bbd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920bc2u, 5u, 0x13f21de8ull, 0x0ull);
    {   /* 00920bc2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x920bc7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00920bc7u);
L_00920bc7: ;
    s3_instruction(c, 0x00920bc7u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 00920bc7 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x00920bc9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00920bc9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00920bccu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00920bcc MOV EDI,ESP */
    s3_instruction(c, 0x00920bceu, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 00920bce LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00920bd1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00920bd1 MOVSD */
    s3_instruction(c, 0x00920bd2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00920bd2 MOVSD */
    s3_instruction(c, 0x00920bd3u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00920bd3 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00920bd5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00920bd5 MOVSD */
    s3_instruction(c, 0x00920bd6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00920bd6 MOVSD */
    s3_instruction(c, 0x00920bd7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00920bd7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00920bdau, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00920bda MOV EDI,ESP */
    s3_instruction(c, 0x00920bdcu, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00920bdc LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00920bdfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00920bdf MOVSD */
    s3_instruction(c, 0x00920be0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00920be0 MOVSD */
    s3_instruction(c, 0x00920be1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00920be1 MOVSD */
    s3_instruction(c, 0x00920be2u, 2u, 0x206aull, 0x0ull);
    {   /* 00920be2 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920be4u, 1u, 0x53ull, 0x0ull);
    {   /* 00920be4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920be5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00920be5 MOVSD */
    s3_instruction(c, 0x00920be6u, 6u, 0x11090ffull, 0x0ull);
    {   /* 00920be6 CALL dword ptr [EAX + 0x110] */
        uint32_t t_ = rd32((c->r[0] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x920becu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00920becu);
    s3_instruction(c, 0x00920becu, 2u, 0xc085ull, 0x0ull);
    {   /* 00920bec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920beeu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00920bfc; }  /* 00920bee JGE 0x920bfc */
    s3_instruction(c, 0x00920bf0u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00920bf0 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920bf5u, 1u, 0x53ull, 0x0ull);
    {   /* 00920bf5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920bf6u, 1u, 0x50ull, 0x0ull);
    {   /* 00920bf6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920bf7u, 5u, 0x13f1f6e8ull, 0x0ull);
    {   /* 00920bf7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x920bfcu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00920bfcu);
L_00920bfc: ;
    s3_instruction(c, 0x00920bfcu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00920bfc LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00920bffu, 1u, 0x50ull, 0x0ull);
    {   /* 00920bff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920c00u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00920c00 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00920c04u, 5u, 0xffae1d14e8ull, 0x0ull);
    {   /* 00920c04 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x920c09u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00920c09u);
    s3_instruction(c, 0x00920c09u, 2u, 0xc085ull, 0x0ull);
    {   /* 00920c09 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920c0bu, 1u, 0x59ull, 0x0ull);
    {   /* 00920c0b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00920c0cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00920c14; }  /* 00920c0c JGE 0x920c14 */
    s3_instruction(c, 0x00920c0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00920c0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920c0fu, 5u, 0x13f1d0e8ull, 0x0ull);
    {   /* 00920c0f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x920c14u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00920c14u);
L_00920c14: ;
    s3_instruction(c, 0x00920c14u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00920c14 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920c18u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00920c18 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00920c1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00920c1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920c1cu, 5u, 0xffae1cfce8ull, 0x0ull);
    {   /* 00920c1c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x920c21u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00920c21u);
    s3_instruction(c, 0x00920c21u, 2u, 0xc085ull, 0x0ull);
    {   /* 00920c21 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920c23u, 1u, 0x59ull, 0x0ull);
    {   /* 00920c23 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00920c24u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00920c2c; }  /* 00920c24 JGE 0x920c2c */
    s3_instruction(c, 0x00920c26u, 1u, 0x50ull, 0x0ull);
    {   /* 00920c26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920c27u, 5u, 0x13f1b8e8ull, 0x0ull);
    {   /* 00920c27 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x920c2cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00920c2cu);
L_00920c2c: ;
    s3_instruction(c, 0x00920c2cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00920c2c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920c30u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00920c30 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00920c33u, 5u, 0xffae1a26e8ull, 0x0ull);
    {   /* 00920c33 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x920c38u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00920c38u);
    s3_instruction(c, 0x00920c38u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00920c38 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00920c3bu, 1u, 0x5full, 0x0ull);
    {   /* 00920c3b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00920c3cu, 1u, 0x5eull, 0x0ull);
    {   /* 00920c3c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00920c3du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00920c3d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00920c44u, 1u, 0x5bull, 0x0ull);
    {   /* 00920c44 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00920c45u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00920c45 LEAVE */
    s3_instruction(c, 0x00920c46u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00920c46 RET 0x4 */
}
void fn_00920bbd(X86 *RECOMP_CTX c) { body_00920bbd(c, 0u); }
void fn_00920bc7(X86 *RECOMP_CTX c) { body_00920bbd(c, 0x920bc7u); }
void fn_00920c49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00920c49u, 5u, 0xadaba8b8ull, 0x0ull);
    c->r[0] = 0xadaba8u;  /* 00920c49 MOV EAX,0xadaba8 */
    s3_instruction(c, 0x00920c4eu, 5u, 0x13ff45e8ull, 0x0ull);
    {   /* 00920c4e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x920c53u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00920c53u);
    s3_instruction(c, 0x00920c53u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00920c53 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00920c56u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00920c56 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00920c5bu, 1u, 0x53ull, 0x0ull);
    {   /* 00920c5b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920c5cu, 1u, 0x56ull, 0x0ull);
    {   /* 00920c5c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920c5du, 1u, 0x57ull, 0x0ull);
    {   /* 00920c5d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920c5eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00920c5e MOV EDI,ECX */
    s3_instruction(c, 0x00920c60u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00920c60 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920c62u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00920c62 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00920c65u, 6u, 0x61c9f39ull, 0x0ull);
    {   /* 00920c65 CMP dword ptr [EDI + 0x61c],EBX */
        uint32_t ad_ = (c->r[7] + 0x61cu);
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
    s3_instruction(c, 0x00920c6bu, 6u, 0xd2840full, 0x0ull);
    if (c->eflags_zf) { goto L_00920d43; }  /* 00920c6b JE 0x920d43 */
    s3_instruction(c, 0x00920c71u, 6u, 0x6589f39ull, 0x0ull);
    {   /* 00920c71 CMP dword ptr [EDI + 0x658],EBX */
        uint32_t ad_ = (c->r[7] + 0x658u);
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
    s3_instruction(c, 0x00920c77u, 6u, 0xc6850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00920d43; }  /* 00920c77 JNE 0x920d43 */
    s3_instruction(c, 0x00920c7du, 6u, 0x3078b08bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x3078u));  /* 00920c7d MOV ESI,dword ptr [EAX + 0x3078] */
    s3_instruction(c, 0x00920c83u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 00920c83 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x920c89u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00920c89u);
    s3_instruction(c, 0x00920c89u, 6u, 0x493e0c681ull, 0x0ull);
    {   /* 00920c89 ADD ESI,0x493e0 */
        uint32_t a_ = c->r[6], b_ = 0x493e0u;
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
    s3_instruction(c, 0x00920c8fu, 2u, 0xc63bull, 0x0ull);
    {   /* 00920c8f CMP EAX,ESI */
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
    s3_instruction(c, 0x00920c91u, 6u, 0xac830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00920d43; }  /* 00920c91 JAE 0x920d43 */
    s3_instruction(c, 0x00920c97u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00920c97 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00920c9au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00920c9a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00920c9du, 1u, 0x50ull, 0x0ull);
    {   /* 00920c9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920c9eu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00920c9e MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00920ca1u, 5u, 0xf4e8ull, 0x0ull);
    {   /* 00920ca1 CALL 0x920d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x920ca6u);
        CALL_FN(00920d9a);
    }
    s3_verify_return(c, 0x00920ca6u);
    s3_instruction(c, 0x00920ca6u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00920ca6 MOV ESI,EAX */
    s3_instruction(c, 0x00920ca8u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00920ca8 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00920cabu, 7u, 0x11492404c7ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(0x1149u));  /* 00920cab MOV dword ptr [ESP],0x1149 */
    s3_instruction(c, 0x00920cb2u, 1u, 0x50ull, 0x0ull);
    {   /* 00920cb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920cb3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00920cb3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00920cb7u, 5u, 0xffe7db49e8ull, 0x0ull);
    {   /* 00920cb7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x920cbcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00920cbcu);
    s3_instruction(c, 0x00920cbcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00920cbc MOV ECX,EAX */
    s3_instruction(c, 0x00920cbeu, 5u, 0xffae55b3e8ull, 0x0ull);
    {   /* 00920cbe CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x920cc3u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00920cc3u);
    s3_instruction(c, 0x00920cc3u, 2u, 0x36ffull, 0x0ull);
    {   /* 00920cc3 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920cc5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00920cc5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00920cc7u, 1u, 0x50ull, 0x0ull);
    {   /* 00920cc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920cc8u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00920cc8 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00920ccbu, 1u, 0x50ull, 0x0ull);
    {   /* 00920ccb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920cccu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00920ccc MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00920cd0u, 5u, 0xffaf5b4ce8ull, 0x0ull);
    {   /* 00920cd0 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x920cd5u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00920cd5u);
    s3_instruction(c, 0x00920cd5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00920cd5 ADD ESP,0xc */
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
    s3_instruction(c, 0x00920cd8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00920cd8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00920cdbu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00920cdb MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00920cdfu, 5u, 0xffae197ae8ull, 0x0ull);
    {   /* 00920cdf CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x920ce4u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00920ce4u);
    s3_instruction(c, 0x00920ce4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00920ce4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00920ce7u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00920ce7 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00920ceau, 5u, 0xffae196fe8ull, 0x0ull);
    {   /* 00920cea CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x920cefu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00920cefu);
    s3_instruction(c, 0x00920cefu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00920cef MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00920cf2u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00920cf2 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00920cf5u, 1u, 0x50ull, 0x0ull);
    {   /* 00920cf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920cf6u, 5u, 0x7be8ull, 0x0ull);
    {   /* 00920cf6 CALL 0x920d76 */
        c->r[4] -= 4; wr32(c->r[4], 0x920cfbu);
        CALL_FN(00920d76);
    }
    s3_verify_return(c, 0x00920cfbu);
    s3_instruction(c, 0x00920cfbu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00920cfb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00920cfdu, 2u, 0xc33bull, 0x0ull);
    {   /* 00920cfd CMP EAX,EBX */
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
    s3_instruction(c, 0x00920cffu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00920cff MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00920d03u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00920d0c; }  /* 00920d03 JE 0x920d0c */
    s3_instruction(c, 0x00920d05u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00920d05 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00920d08u, 2u, 0xe9d1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x1u);  /* 00920d08 SHR ECX,0x1 */
    s3_instruction(c, 0x00920d0au, 2u, 0x2ebull, 0x0ull);
    goto L_00920d0e;  /* 00920d0a JMP 0x920d0e */
L_00920d0c: ;
    s3_instruction(c, 0x00920d0cu, 2u, 0xc933ull, 0x0ull);
    {   /* 00920d0c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00920d0e: ;
    s3_instruction(c, 0x00920d0eu, 1u, 0x51ull, 0x0ull);
    {   /* 00920d0e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920d0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00920d0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920d10u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00920d10 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00920d13u, 5u, 0xffb6e239e8ull, 0x0ull);
    {   /* 00920d13 CALL 0x48ef51 */
        c->r[4] -= 4; wr32(c->r[4], 0x920d18u);
        recomp_call(c, 0x48ef51u);
    }
    s3_verify_return(c, 0x00920d18u);
    s3_instruction(c, 0x00920d18u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00920d18 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00920d1bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00920d1b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00920d1eu, 5u, 0xffae193be8ull, 0x0ull);
    {   /* 00920d1e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x920d23u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00920d23u);
    s3_instruction(c, 0x00920d23u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00920d23 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920d26u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00920d26 MOV ECX,EDI */
    s3_instruction(c, 0x00920d28u, 5u, 0xb546be8ull, 0x0ull);
    {   /* 00920d28 CALL 0x9d6198 */
        c->r[4] -= 4; wr32(c->r[4], 0x920d2du);
        recomp_call(c, 0x9d6198u);
    }
    s3_verify_return(c, 0x00920d2du);
    s3_instruction(c, 0x00920d2du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00920d2d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920d31u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00920d31 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00920d34u, 10u, 0x10000065887c7ull, 0x0ull);
    wr32((c->r[7] + 0x658u), (uint32_t)(0x1u));  /* 00920d34 MOV dword ptr [EDI + 0x658],0x1 */
    s3_instruction(c, 0x00920d3eu, 5u, 0xffae191be8ull, 0x0ull);
    {   /* 00920d3e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x920d43u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00920d43u);
L_00920d43: ;
    s3_instruction(c, 0x00920d43u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 00920d43 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x920d49u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00920d49u);
    s3_instruction(c, 0x00920d49u, 6u, 0x6708f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x670u));  /* 00920d49 MOV ECX,dword ptr [EDI + 0x670] */
    s3_instruction(c, 0x00920d4fu, 6u, 0x2bf20c181ull, 0x0ull);
    {   /* 00920d4f ADD ECX,0x2bf20 */
        uint32_t a_ = c->r[1], b_ = 0x2bf20u;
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
    s3_instruction(c, 0x00920d55u, 2u, 0xc13bull, 0x0ull);
    {   /* 00920d55 CMP EAX,ECX */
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
    s3_instruction(c, 0x00920d57u, 2u, 0x776ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00920d60; }  /* 00920d57 JBE 0x920d60 */
    s3_instruction(c, 0x00920d59u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00920d59 MOV ECX,EDI */
    s3_instruction(c, 0x00920d5bu, 5u, 0x4dbe8ull, 0x0ull);
    {   /* 00920d5b CALL 0x92123b */
        c->r[4] -= 4; wr32(c->r[4], 0x920d60u);
        CALL_FN(0092123b);
    }
    s3_verify_return(c, 0x00920d60u);
L_00920d60: ;
    s3_instruction(c, 0x00920d60u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00920d60 MOV ECX,EDI */
    s3_instruction(c, 0x00920d62u, 5u, 0xb422be8ull, 0x0ull);
    {   /* 00920d62 CALL 0x9d4f92 */
        c->r[4] -= 4; wr32(c->r[4], 0x920d67u);
        recomp_call(c, 0x9d4f92u);
    }
    s3_verify_return(c, 0x00920d67u);
    s3_instruction(c, 0x00920d67u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00920d67 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00920d6au, 1u, 0x5full, 0x0ull);
    {   /* 00920d6a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00920d6bu, 1u, 0x5eull, 0x0ull);
    {   /* 00920d6b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00920d6cu, 1u, 0x5bull, 0x0ull);
    {   /* 00920d6c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00920d6du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00920d6d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00920d74u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00920d74 LEAVE */
    s3_instruction(c, 0x00920d75u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00920d75 RET */
}
void fn_00920d76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00920d76u, 1u, 0x55ull, 0x0ull);
    {   /* 00920d76 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920d77u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00920d77 MOV EBP,ESP */
    s3_instruction(c, 0x00920d79u, 1u, 0x51ull, 0x0ull);
    {   /* 00920d79 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920d7au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00920d7a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920d7eu, 1u, 0x56ull, 0x0ull);
    {   /* 00920d7e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920d7fu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00920d7f MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00920d82u, 3u, 0x2683ull, 0x0ull);
    {   /* 00920d82 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920d85u, 6u, 0x3074c181ull, 0x0ull);
    {   /* 00920d85 ADD ECX,0x3074 */
        uint32_t a_ = c->r[1], b_ = 0x3074u;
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
    s3_instruction(c, 0x00920d8bu, 1u, 0x51ull, 0x0ull);
    {   /* 00920d8b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920d8cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00920d8c MOV ECX,ESI */
    s3_instruction(c, 0x00920d8eu, 5u, 0xffafc200e8ull, 0x0ull);
    {   /* 00920d8e CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x920d93u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00920d93u);
    s3_instruction(c, 0x00920d93u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00920d93 MOV EAX,ESI */
    s3_instruction(c, 0x00920d95u, 1u, 0x5eull, 0x0ull);
    {   /* 00920d95 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00920d96u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00920d96 LEAVE */
    s3_instruction(c, 0x00920d97u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00920d97 RET 0x4 */
}
void fn_00920d9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00920d9au, 1u, 0x55ull, 0x0ull);
    {   /* 00920d9a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920d9bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00920d9b MOV EBP,ESP */
    s3_instruction(c, 0x00920d9du, 1u, 0x51ull, 0x0ull);
    {   /* 00920d9d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920d9eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00920d9e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920da2u, 5u, 0x114c68ull, 0x0ull);
    {   /* 00920da2 PUSH 0x114c */
        uint32_t v_ = 0x114cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920da7u, 3u, 0x875ffull, 0x0ull);
    {   /* 00920da7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920daau, 5u, 0xffe7da56e8ull, 0x0ull);
    {   /* 00920daa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x920dafu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00920dafu);
    s3_instruction(c, 0x00920dafu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00920daf MOV ECX,EAX */
    s3_instruction(c, 0x00920db1u, 5u, 0xffae54c0e8ull, 0x0ull);
    {   /* 00920db1 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x920db6u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00920db6u);
    s3_instruction(c, 0x00920db6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00920db6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00920db9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00920db9 LEAVE */
    s3_instruction(c, 0x00920dbau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00920dba RET */
}
void fn_00920dbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00920dbbu, 7u, 0xbe79183d83ull, 0x0ull);
    {   /* 00920dbb CMP dword ptr [0xbe7918],0x0 */
        uint32_t ad_ = 0xbe7918u;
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
    s3_instruction(c, 0x00920dc2u, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00920def; }  /* 00920dc2 JE 0x920def */
    s3_instruction(c, 0x00920dc4u, 8u, 0x3e804247c81ull, 0x0ull);
    {   /* 00920dc4 CMP dword ptr [ESP + 0x4],0x3e8 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920dccu, 2u, 0x2175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00920def; }  /* 00920dcc JNE 0x920def */
    s3_instruction(c, 0x00920dceu, 6u, 0xbf11c00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf11c0u);  /* 00920dce MOV ECX,dword ptr [0xbf11c0] */
    s3_instruction(c, 0x00920dd4u, 2u, 0xc985ull, 0x0ull);
    {   /* 00920dd4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920dd6u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00920def; }  /* 00920dd6 JE 0x920def */
    s3_instruction(c, 0x00920dd8u, 5u, 0xbf2d2e8ull, 0x0ull);
    {   /* 00920dd8 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x920dddu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00920dddu);
    s3_instruction(c, 0x00920dddu, 5u, 0xbf11c0a1ull, 0x0ull);
    c->r[0] = rd32(0xbf11c0u);  /* 00920ddd MOV EAX,dword ptr [0xbf11c0] */
    s3_instruction(c, 0x00920de2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00920de2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920de4u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00920def; }  /* 00920de4 JE 0x920def */
    s3_instruction(c, 0x00920de6u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00920de6 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00920de9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00920de9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00920debu, 2u, 0x16aull, 0x0ull);
    {   /* 00920deb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920dedu, 2u, 0x10ffull, 0x0ull);
    {   /* 00920ded CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x920defu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00920defu);
L_00920def: ;
    s3_instruction(c, 0x00920defu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00920def RET 0x4 */
}
void fn_0092121f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092121fu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0092121f PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921223u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 00921223 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921227u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 00921227 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092122bu, 5u, 0xb3b4e8ull, 0x0ull);
    {   /* 0092122b CALL 0x92c5e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x921230u);
        recomp_call(c, 0x92c5e4u);
    }
    s3_verify_return(c, 0x00921230u);
    s3_instruction(c, 0x00921230u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00921230 CMP EAX,0x1 */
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
    s3_instruction(c, 0x00921233u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00921238; }  /* 00921233 JNE 0x921238 */
    s3_instruction(c, 0x00921235u, 2u, 0x26aull, 0x0ull);
    {   /* 00921235 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921237u, 1u, 0x58ull, 0x0ull);
    {   /* 00921237 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00921238: ;
    s3_instruction(c, 0x00921238u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00921238 RET 0xc */
}
void fn_0092123b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092123bu, 5u, 0xadabf4b8ull, 0x0ull);
    c->r[0] = 0xadabf4u;  /* 0092123b MOV EAX,0xadabf4 */
    s3_instruction(c, 0x00921240u, 5u, 0x13f953e8ull, 0x0ull);
    {   /* 00921240 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x921245u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00921245u);
    s3_instruction(c, 0x00921245u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00921245 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00921248u, 1u, 0x56ull, 0x0ull);
    {   /* 00921248 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921249u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00921249 MOV ESI,ECX */
    s3_instruction(c, 0x0092124bu, 5u, 0xf268ull, 0x0ull);
    {   /* 0092124b PUSH 0xf2 */
        uint32_t v_ = 0xf2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921250u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00921250 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00921253u, 5u, 0xffdcb776e8ull, 0x0ull);
    {   /* 00921253 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x921258u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00921258u);
    s3_instruction(c, 0x00921258u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00921258 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0092125eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0092125e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00921262u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00921262 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00921265u, 1u, 0x50ull, 0x0ull);
    {   /* 00921265 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921266u, 5u, 0xffb75110e8ull, 0x0ull);
    {   /* 00921266 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x92126bu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0092126bu);
    s3_instruction(c, 0x0092126bu, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0092126b CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x921271u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00921271u);
    s3_instruction(c, 0x00921271u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00921271 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00921275u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00921275 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00921278u, 6u, 0x6708689ull, 0x0ull);
    wr32((c->r[6] + 0x670u), (uint32_t)(c->r[0]));  /* 00921278 MOV dword ptr [ESI + 0x670],EAX */
    s3_instruction(c, 0x0092127eu, 5u, 0xffb07a6ee8ull, 0x0ull);
    {   /* 0092127e CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x921283u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00921283u);
    s3_instruction(c, 0x00921283u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00921283 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00921286u, 1u, 0x5eull, 0x0ull);
    {   /* 00921286 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00921287u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00921287 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0092128eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0092128e LEAVE */
    s3_instruction(c, 0x0092128fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0092128f RET */
}
void fn_00921376(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00921376u, 1u, 0x56ull, 0x0ull);
    {   /* 00921376 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921377u, 1u, 0x57ull, 0x0ull);
    {   /* 00921377 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921378u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00921378 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0092137cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092137c MOV ESI,ECX */
    s3_instruction(c, 0x0092137eu, 1u, 0x57ull, 0x0ull);
    {   /* 0092137e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092137fu, 5u, 0xffaf6e45e8ull, 0x0ull);
    {   /* 0092137f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x921384u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00921384u);
    s3_instruction(c, 0x00921384u, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 00921384 LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00921387u, 1u, 0x50ull, 0x0ull);
    {   /* 00921387 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921388u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00921388 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0092138bu, 5u, 0xffaf6e39e8ull, 0x0ull);
    {   /* 0092138b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x921390u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00921390u);
    s3_instruction(c, 0x00921390u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00921390 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00921393u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 00921393 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x00921396u, 1u, 0x5full, 0x0ull);
    {   /* 00921396 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00921397u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00921397 MOV EAX,ESI */
    s3_instruction(c, 0x00921399u, 1u, 0x5eull, 0x0ull);
    {   /* 00921399 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092139au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0092139a RET 0x4 */
}
void fn_009213fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009213feu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 009213fe MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00921401u, 2u, 0xc085ull, 0x0ull);
    {   /* 00921401 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00921403u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092141a; }  /* 00921403 JE 0x92141a */
    s3_instruction(c, 0x00921405u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00921405 MOV ECX,EAX */
    s3_instruction(c, 0x00921407u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00921407 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x0092140au, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0092140a NEG ECX */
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
    s3_instruction(c, 0x0092140cu, 2u, 0xc91bull, 0x0ull);
    {   /* 0092140c SBB ECX,ECX */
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
    s3_instruction(c, 0x0092140eu, 2u, 0xc823ull, 0x0ull);
    {   /* 0092140e AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00921410u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00921410 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00921413u, 1u, 0x51ull, 0x0ull);
    {   /* 00921413 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921414u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00921414 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x92141au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092141au);
L_0092141a: ;
    s3_instruction(c, 0x0092141au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0092141a RET */
}
void fn_0092141b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092141bu, 1u, 0x56ull, 0x0ull);
    {   /* 0092141b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092141cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092141c MOV ESI,ECX */
    s3_instruction(c, 0x0092141eu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0092141e CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00921422u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092142f; }  /* 00921422 JE 0x92142f */
    s3_instruction(c, 0x00921424u, 2u, 0x6aull, 0x0ull);
    {   /* 00921424 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921426u, 5u, 0x6e8ull, 0x0ull);
    {   /* 00921426 CALL 0x921431 */
        c->r[4] -= 4; wr32(c->r[4], 0x92142bu);
        CALL_FN(00921431);
    }
    s3_verify_return(c, 0x0092142bu);
    s3_instruction(c, 0x0092142bu, 4u, 0x46683ull, 0x0ull);
    {   /* 0092142b AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0092142f: ;
    s3_instruction(c, 0x0092142fu, 1u, 0x5eull, 0x0ull);
    {   /* 0092142f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00921430u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00921430 RET */
}
void fn_00921431(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00921431u, 1u, 0x56ull, 0x0ull);
    {   /* 00921431 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921432u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00921432 MOV ESI,ECX */
    s3_instruction(c, 0x00921434u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00921434 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00921437u, 2u, 0xc085ull, 0x0ull);
    {   /* 00921437 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00921439u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00921440; }  /* 00921439 JE 0x921440 */
    s3_instruction(c, 0x0092143bu, 3u, 0x8c083ull, 0x0ull);
    {   /* 0092143b ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x0092143eu, 2u, 0x2ebull, 0x0ull);
    goto L_00921442;  /* 0092143e JMP 0x921442 */
L_00921440: ;
    s3_instruction(c, 0x00921440u, 2u, 0xc033ull, 0x0ull);
    {   /* 00921440 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00921442: ;
    s3_instruction(c, 0x00921442u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00921442 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00921445u, 1u, 0x50ull, 0x0ull);
    {   /* 00921445 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921446u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00921446 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x92144cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092144cu);
    s3_instruction(c, 0x0092144cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0092144c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092144eu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092147d; }  /* 0092144e JNE 0x92147d */
    s3_instruction(c, 0x00921450u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00921450 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00921453u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00921453 MOV ECX,EAX */
    s3_instruction(c, 0x00921455u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00921455 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x00921458u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00921458 NEG ECX */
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
    s3_instruction(c, 0x0092145au, 2u, 0xc91bull, 0x0ull);
    {   /* 0092145a SBB ECX,ECX */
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
    s3_instruction(c, 0x0092145cu, 2u, 0xc823ull, 0x0ull);
    {   /* 0092145c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092145eu, 3u, 0x4c183ull, 0x0ull);
    {   /* 0092145e ADD ECX,0x4 */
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
    s3_instruction(c, 0x00921461u, 1u, 0x51ull, 0x0ull);
    {   /* 00921461 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921462u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00921462 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x921468u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00921468u);
    s3_instruction(c, 0x00921468u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00921468 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0092146bu, 2u, 0xf685ull, 0x0ull);
    {   /* 0092146b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092146du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00921474; }  /* 0092146d JE 0x921474 */
    s3_instruction(c, 0x0092146fu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 0092146f LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00921472u, 2u, 0x2ebull, 0x0ull);
    goto L_00921476;  /* 00921472 JMP 0x921476 */
L_00921474: ;
    s3_instruction(c, 0x00921474u, 2u, 0xc033ull, 0x0ull);
    {   /* 00921474 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00921476: ;
    s3_instruction(c, 0x00921476u, 1u, 0x50ull, 0x0ull);
    {   /* 00921476 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921477u, 5u, 0xffae18b2e8ull, 0x0ull);
    {   /* 00921477 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x92147cu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0092147cu);
    s3_instruction(c, 0x0092147cu, 1u, 0x59ull, 0x0ull);
    {   /* 0092147c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0092147d: ;
    s3_instruction(c, 0x0092147du, 1u, 0x5eull, 0x0ull);
    {   /* 0092147d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092147eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0092147e RET 0x4 */
}
void fn_0092185e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092185eu, 1u, 0x55ull, 0x0ull);
    {   /* 0092185e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092185fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0092185f MOV EBP,ESP */
    s3_instruction(c, 0x00921861u, 1u, 0x53ull, 0x0ull);
    {   /* 00921861 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921862u, 1u, 0x56ull, 0x0ull);
    {   /* 00921862 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921863u, 1u, 0x57ull, 0x0ull);
    {   /* 00921863 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921864u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00921864 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00921867u, 3u, 0x145f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x14u);  /* 00921867 LEA EBX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0092186au, 2u, 0xfb3bull, 0x0ull);
    {   /* 0092186a CMP EDI,EBX */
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
    s3_instruction(c, 0x0092186cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092186c MOV ESI,ECX */
    s3_instruction(c, 0x0092186eu, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 0092186e MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x00921871u, 2u, 0x1173ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00921884; }  /* 00921871 JAE 0x921884 */
L_00921873: ;
    s3_instruction(c, 0x00921873u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00921873 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00921876u, 5u, 0xffff721be8ull, 0x0ull);
    {   /* 00921876 CALL 0x918a96 */
        c->r[4] -= 4; wr32(c->r[4], 0x92187bu);
        recomp_call(c, 0x918a96u);
    }
    s3_verify_return(c, 0x0092187bu);
    s3_instruction(c, 0x0092187bu, 4u, 0x14084583ull, 0x0ull);
    {   /* 0092187b ADD dword ptr [EBP + 0x8],0x14 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x14u;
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
    s3_instruction(c, 0x0092187fu, 3u, 0x85d39ull, 0x0ull);
    {   /* 0092187f CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x00921882u, 2u, 0xef72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00921873; }  /* 00921882 JB 0x921873 */
L_00921884: ;
    s3_instruction(c, 0x00921884u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00921884 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00921886u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00921886 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00921889u, 3u, 0x890c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] * 4u);  /* 00921889 LEA ECX,dword ptr [ECX + ECX*0x4] */
    s3_instruction(c, 0x0092188cu, 3u, 0x2e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x2u);  /* 0092188c SHL ECX,0x2 */
    s3_instruction(c, 0x0092188fu, 2u, 0xcf2bull, 0x0ull);
    {   /* 0092188f SUB ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    s3_instruction(c, 0x00921891u, 4u, 0xec01448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] + 0xffffffecu);  /* 00921891 LEA EAX,dword ptr [ECX + EAX*0x1 + -0x14] */
    s3_instruction(c, 0x00921895u, 2u, 0x146aull, 0x0ull);
    {   /* 00921895 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921897u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00921897 CDQ */
    s3_instruction(c, 0x00921898u, 1u, 0x59ull, 0x0ull);
    {   /* 00921898 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00921899u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x921899u);  /* 00921899 IDIV ECX */
    s3_instruction(c, 0x0092189bu, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 0092189b LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x0092189eu, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 0092189e SHL EAX,0x2 */
    s3_instruction(c, 0x009218a1u, 1u, 0x50ull, 0x0ull);
    {   /* 009218a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009218a2u, 1u, 0x53ull, 0x0ull);
    {   /* 009218a2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009218a3u, 1u, 0x57ull, 0x0ull);
    {   /* 009218a3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009218a4u, 5u, 0x13fca7e8ull, 0x0ull);
    {   /* 009218a4 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x9218a9u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x009218a9u);
    s3_instruction(c, 0x009218a9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009218a9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009218abu, 3u, 0xcc483ull, 0x0ull);
    {   /* 009218ab ADD ESP,0xc */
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
    s3_instruction(c, 0x009218aeu, 3u, 0xfc48ffull, 0x0ull);
    {   /* 009218ae DEC dword ptr [EAX + -0x4] */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x009218b1u, 1u, 0x5full, 0x0ull);
    {   /* 009218b1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009218b2u, 1u, 0x5eull, 0x0ull);
    {   /* 009218b2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009218b3u, 1u, 0x5bull, 0x0ull);
    {   /* 009218b3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009218b4u, 1u, 0x5dull, 0x0ull);
    {   /* 009218b4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x009218b5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009218b5 RET 0x4 */
}
void fn_009218b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009218b8u, 1u, 0x55ull, 0x0ull);
    {   /* 009218b8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009218b9u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009218b9 MOV EBP,ESP */
    s3_instruction(c, 0x009218bbu, 1u, 0x51ull, 0x0ull);
    {   /* 009218bb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009218bcu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009218bc MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009218beu, 2u, 0xc085ull, 0x0ull);
    {   /* 009218be TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009218c0u, 1u, 0x53ull, 0x0ull);
    {   /* 009218c0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009218c1u, 1u, 0x56ull, 0x0ull);
    {   /* 009218c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009218c2u, 1u, 0x57ull, 0x0ull);
    {   /* 009218c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009218c3u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 009218c3 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x009218c6u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009218cc; }  /* 009218c6 JNE 0x9218cc */
    s3_instruction(c, 0x009218c8u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009218c8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009218cau, 2u, 0x3ebull, 0x0ull);
    goto L_009218cf;  /* 009218ca JMP 0x9218cf */
L_009218cc: ;
    s3_instruction(c, 0x009218ccu, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 009218cc MOV EBX,dword ptr [EAX + -0x4] */
L_009218cf: ;
    s3_instruction(c, 0x009218cfu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 009218cf MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009218d2u, 3u, 0xffff83ull, 0x0ull);
    {   /* 009218d2 CMP EDI,-0x1 */
        uint32_t a_ = c->r[7], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009218d5u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009218d9; }  /* 009218d5 JNE 0x9218d9 */
    s3_instruction(c, 0x009218d7u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 009218d7 MOV EDI,EBX */
L_009218d9: ;
    s3_instruction(c, 0x009218d9u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 009218d9 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x009218dcu, 1u, 0x50ull, 0x0ull);
    {   /* 009218dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009218ddu, 2u, 0x26aull, 0x0ull);
    {   /* 009218dd PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009218dfu, 3u, 0x1438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1u);  /* 009218df LEA EAX,dword ptr [EBX + 0x1] */
    s3_instruction(c, 0x009218e2u, 1u, 0x50ull, 0x0ull);
    {   /* 009218e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009218e3u, 5u, 0x20dae8ull, 0x0ull);
    {   /* 009218e3 CALL 0x9239c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9218e8u);
        CALL_FN(009239c2);
    }
    s3_verify_return(c, 0x009218e8u);
    s3_instruction(c, 0x009218e8u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 009218e8 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009218ebu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009218eb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009218edu, 3u, 0x7f348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[7] * 2u);  /* 009218ed LEA ESI,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x009218f0u, 3u, 0x5b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 2u);  /* 009218f0 LEA ECX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x009218f3u, 3u, 0x2e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x2u);  /* 009218f3 SHL ECX,0x2 */
    s3_instruction(c, 0x009218f6u, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 009218f6 SHL ESI,0x2 */
    s3_instruction(c, 0x009218f9u, 2u, 0xce2bull, 0x0ull);
    {   /* 009218f9 SUB ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    s3_instruction(c, 0x009218fbu, 1u, 0x51ull, 0x0ull);
    {   /* 009218fb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009218fcu, 4u, 0x37f7c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[7] * 2u + 0x3u);  /* 009218fc LEA EDI,dword ptr [EDI + EDI*0x2 + 0x3] */
    s3_instruction(c, 0x00921900u, 3u, 0x60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0]);  /* 00921900 LEA ECX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x00921903u, 3u, 0x2e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x2u);  /* 00921903 SHL EDI,0x2 */
    s3_instruction(c, 0x00921906u, 1u, 0x51ull, 0x0ull);
    {   /* 00921906 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921907u, 2u, 0xc703ull, 0x0ull);
    {   /* 00921907 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x00921909u, 1u, 0x50ull, 0x0ull);
    {   /* 00921909 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092190au, 5u, 0x13fc41e8ull, 0x0ull);
    {   /* 0092190a CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x92190fu);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x0092190fu);
    s3_instruction(c, 0x0092190fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0092190f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00921912u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00921912 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00921914u, 3u, 0x71c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[0]);  /* 00921914 LEA EBX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x00921917u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00921917 ADD ESP,0xc */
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
    s3_instruction(c, 0x0092191au, 3u, 0x63c8dull, 0x0ull);
    c->r[7] = (c->r[6] + c->r[0]);  /* 0092191a LEA EDI,dword ptr [ESI + EAX*0x1] */
L_0092191d: ;
    s3_instruction(c, 0x0092191du, 2u, 0xfb3bull, 0x0ull);
    {   /* 0092191d CMP EDI,EBX */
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
    s3_instruction(c, 0x0092191fu, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0092192f; }  /* 0092191f JAE 0x92192f */
    s3_instruction(c, 0x00921921u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00921921 MOV EAX,EDI */
    s3_instruction(c, 0x00921923u, 1u, 0x50ull, 0x0ull);
    {   /* 00921923 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921924u, 3u, 0xcc783ull, 0x0ull);
    {   /* 00921924 ADD EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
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
    s3_instruction(c, 0x00921927u, 5u, 0x29f7e8ull, 0x0ull);
    {   /* 00921927 CALL 0x924323 */
        c->r[4] -= 4; wr32(c->r[4], 0x92192cu);
        CALL_FN(00924323);
    }
    s3_verify_return(c, 0x0092192cu);
    s3_instruction(c, 0x0092192cu, 1u, 0x59ull, 0x0ull);
    {   /* 0092192c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092192du, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0092191d;  /* 0092192d JMP 0x92191d */
L_0092192f: ;
    s3_instruction(c, 0x0092192fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0092192f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00921932u, 1u, 0x5full, 0x0ull);
    {   /* 00921932 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00921933u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00921933 MOV EAX,ESI */
    s3_instruction(c, 0x00921935u, 2u, 0x103ull, 0x0ull);
    {   /* 00921935 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x00921937u, 1u, 0x5eull, 0x0ull);
    {   /* 00921937 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00921938u, 1u, 0x5bull, 0x0ull);
    {   /* 00921938 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00921939u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00921939 LEAVE */
    s3_instruction(c, 0x0092193au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0092193a RET 0x4 */
}
void fn_00921c76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00921c76u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00921c76 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00921c7au, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 00921c7a LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x00921c7du, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00921c7d SHL EAX,0x5 */
    s3_instruction(c, 0x00921c80u, 2u, 0x103ull, 0x0ull);
    {   /* 00921c80 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x00921c82u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00921c82 RET 0x4 */
}
void fn_00921c85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00921c85u, 5u, 0xadac54b8ull, 0x0ull);
    c->r[0] = 0xadac54u;  /* 00921c85 MOV EAX,0xadac54 */
    s3_instruction(c, 0x00921c8au, 5u, 0x13ef09e8ull, 0x0ull);
    {   /* 00921c8a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x921c8fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00921c8fu);
    s3_instruction(c, 0x00921c8fu, 1u, 0x51ull, 0x0ull);
    {   /* 00921c8f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921c90u, 1u, 0x53ull, 0x0ull);
    {   /* 00921c90 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921c91u, 1u, 0x56ull, 0x0ull);
    {   /* 00921c91 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921c92u, 1u, 0x57ull, 0x0ull);
    {   /* 00921c92 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921c93u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00921c93 MOV EDI,ECX */
    s3_instruction(c, 0x00921c95u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00921c95 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00921c98u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00921c98 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00921c9cu, 2u, 0xf685ull, 0x0ull);
    {   /* 00921c9c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00921c9eu, 1u, 0x51ull, 0x0ull);
    {   /* 00921c9e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921c9fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00921c9f MOV EAX,ESP */
    s3_instruction(c, 0x00921ca1u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00921ca1 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00921ca4u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 00921ca4 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x00921ca6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00921cae; }  /* 00921ca6 JE 0x921cae */
    s3_instruction(c, 0x00921ca8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00921ca8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00921caau, 1u, 0x56ull, 0x0ull);
    {   /* 00921caa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921cabu, 3u, 0x450ffull, 0x0ull);
    {   /* 00921cab CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x921caeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00921caeu);
L_00921cae: ;
    s3_instruction(c, 0x00921caeu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00921cae MOV ECX,EDI */
    s3_instruction(c, 0x00921cb0u, 5u, 0x1f64e8ull, 0x0ull);
    {   /* 00921cb0 CALL 0x923c19 */
        c->r[4] -= 4; wr32(c->r[4], 0x921cb5u);
        CALL_FN(00923c19);
    }
    s3_verify_return(c, 0x00921cb5u);
    s3_instruction(c, 0x00921cb5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00921cb5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00921cb7u, 3u, 0xc3940full, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00921cb7 SETE BL */
    s3_instruction(c, 0x00921cbau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00921cba OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00921cbeu, 2u, 0xf685ull, 0x0ull);
    {   /* 00921cbe TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00921cc0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00921cc8; }  /* 00921cc0 JE 0x921cc8 */
    s3_instruction(c, 0x00921cc2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00921cc2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00921cc4u, 1u, 0x56ull, 0x0ull);
    {   /* 00921cc4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921cc5u, 3u, 0x850ffull, 0x0ull);
    {   /* 00921cc5 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x921cc8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00921cc8u);
L_00921cc8: ;
    s3_instruction(c, 0x00921cc8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00921cc8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00921ccbu, 1u, 0x5full, 0x0ull);
    {   /* 00921ccb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00921cccu, 1u, 0x5eull, 0x0ull);
    {   /* 00921ccc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00921ccdu, 2u, 0xc38aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[3]) & 0xffu);  /* 00921ccd MOV AL,BL */
    s3_instruction(c, 0x00921ccfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00921ccf MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00921cd6u, 1u, 0x5bull, 0x0ull);
    {   /* 00921cd6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00921cd7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00921cd7 LEAVE */
    s3_instruction(c, 0x00921cd8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00921cd8 RET 0x4 */
}
void fn_00921cdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00921cdbu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00921cdb MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00921cdfu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 00921cdf MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x00921ce1u, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 00921ce1 LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x00921ce4u, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 00921ce4 LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x00921ce7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00921ce7 RET 0x4 */
}
void fn_00921cea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00921ceau, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00921cea MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00921ceeu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 00921cee MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x00921cf0u, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 00921cf0 LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x00921cf3u, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 00921cf3 LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x00921cf6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00921cf6 RET 0x4 */
}
static void body_009239c2(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x923ac1u: goto L_00923ac1;
    default: break;
    }
    s3_instruction(c, 0x009239c2u, 1u, 0x55ull, 0x0ull);
    {   /* 009239c2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009239c3u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009239c3 MOV EBP,ESP */
    s3_instruction(c, 0x009239c5u, 1u, 0x51ull, 0x0ull);
    {   /* 009239c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009239c6u, 1u, 0x51ull, 0x0ull);
    {   /* 009239c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009239c7u, 1u, 0x53ull, 0x0ull);
    {   /* 009239c7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009239c8u, 1u, 0x56ull, 0x0ull);
    {   /* 009239c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009239c9u, 1u, 0x57ull, 0x0ull);
    {   /* 009239c9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009239cau, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009239ca MOV EDI,ECX */
    s3_instruction(c, 0x009239ccu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009239cc MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009239ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 009239ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009239d0u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 009239d0 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x009239d3u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009239d9; }  /* 009239d3 JNE 0x9239d9 */
    s3_instruction(c, 0x009239d5u, 2u, 0xf633ull, 0x0ull);
    {   /* 009239d5 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009239d7u, 2u, 0x3ebull, 0x0ull);
    goto L_009239dc;  /* 009239d7 JMP 0x9239dc */
L_009239d9: ;
    s3_instruction(c, 0x009239d9u, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 009239d9 MOV ESI,dword ptr [EAX + -0x4] */
L_009239dc: ;
    s3_instruction(c, 0x009239dcu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 009239dc MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009239dfu, 2u, 0xde3bull, 0x0ull);
    {   /* 009239df CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009239e1u, 2u, 0x2b77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00923a0e; }  /* 009239e1 JA 0x923a0e */
    s3_instruction(c, 0x009239e3u, 3u, 0x760c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 2u);  /* 009239e3 LEA ECX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x009239e6u, 3u, 0x5b148dull, 0x0ull);
    c->r[2] = (c->r[3] + c->r[3] * 2u);  /* 009239e6 LEA EDX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x009239e9u, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 009239e9 LEA ECX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x009239ecu, 3u, 0x90348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[2] * 4u);  /* 009239ec LEA ESI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x009239efu, 2u, 0xf13bull, 0x0ull);
    {   /* 009239ef CMP ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009239f1u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 009239f1 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x009239f4u, 6u, 0xca830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00923ac4; }  /* 009239f4 JAE 0x923ac4 */
L_009239fa: ;
    s3_instruction(c, 0x009239fau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009239fa MOV ECX,ESI */
    s3_instruction(c, 0x009239fcu, 5u, 0xffeece63e8ull, 0x0ull);
    {   /* 009239fc CALL 0x810864 */
        c->r[4] -= 4; wr32(c->r[4], 0x923a01u);
        CALL_FN(00810864);
    }
    s3_verify_return(c, 0x00923a01u);
    s3_instruction(c, 0x00923a01u, 3u, 0xcc683ull, 0x0ull);
    {   /* 00923a01 ADD ESI,0xc */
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
    s3_instruction(c, 0x00923a04u, 3u, 0xc753bull, 0x0ull);
    {   /* 00923a04 CMP ESI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00923a07u, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009239fa; }  /* 00923a07 JB 0x9239fa */
    s3_instruction(c, 0x00923a09u, 5u, 0xb6e9ull, 0x0ull);
    goto L_00923ac4;  /* 00923a09 JMP 0x923ac4 */
L_00923a0e: ;
    s3_instruction(c, 0x00923a0eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00923a0e MOV ECX,EDI */
    s3_instruction(c, 0x00923a10u, 5u, 0x23b2e8ull, 0x0ull);
    {   /* 00923a10 CALL 0x925dc7 */
        c->r[4] -= 4; wr32(c->r[4], 0x923a15u);
        CALL_FN(00925dc7);
    }
    s3_verify_return(c, 0x00923a15u);
    s3_instruction(c, 0x00923a15u, 2u, 0xd83bull, 0x0ull);
    {   /* 00923a15 CMP EBX,EAX */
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
    s3_instruction(c, 0x00923a17u, 2u, 0x2e77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00923a47; }  /* 00923a17 JA 0x923a47 */
    s3_instruction(c, 0x00923a19u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 00923a19 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00923a1du, 6u, 0xa1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00923ac4; }  /* 00923a1d JNE 0x923ac4 */
    s3_instruction(c, 0x00923a23u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00923a23 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00923a25u, 3u, 0x5b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 2u);  /* 00923a25 LEA ECX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x00923a28u, 3u, 0x883c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 4u);  /* 00923a28 LEA EDI,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x00923a2bu, 3u, 0x760c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 2u);  /* 00923a2b LEA ECX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x00923a2eu, 3u, 0x88348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1] * 4u);  /* 00923a2e LEA ESI,dword ptr [EAX + ECX*0x4] */
L_00923a31: ;
    s3_instruction(c, 0x00923a31u, 2u, 0xf73bull, 0x0ull);
    {   /* 00923a31 CMP ESI,EDI */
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
    s3_instruction(c, 0x00923a33u, 6u, 0x88830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00923ac1; }  /* 00923a33 JAE 0x923ac1 */
    s3_instruction(c, 0x00923a39u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00923a39 MOV EAX,ESI */
    s3_instruction(c, 0x00923a3bu, 1u, 0x50ull, 0x0ull);
    {   /* 00923a3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00923a3cu, 3u, 0xcc683ull, 0x0ull);
    {   /* 00923a3c ADD ESI,0xc */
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
    s3_instruction(c, 0x00923a3fu, 5u, 0x8dfe8ull, 0x0ull);
    {   /* 00923a3f CALL 0x924323 */
        c->r[4] -= 4; wr32(c->r[4], 0x923a44u);
        CALL_FN(00924323);
    }
    s3_verify_return(c, 0x00923a44u);
    s3_instruction(c, 0x00923a44u, 1u, 0x59ull, 0x0ull);
    {   /* 00923a44 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00923a45u, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00923a31;  /* 00923a45 JMP 0x923a31 */
L_00923a47: ;
    s3_instruction(c, 0x00923a47u, 3u, 0x5b3c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[3] * 2u);  /* 00923a47 LEA EDI,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x00923a4au, 3u, 0x2e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x2u);  /* 00923a4a SHL EDI,0x2 */
    s3_instruction(c, 0x00923a4du, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 00923a4d LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00923a50u, 1u, 0x50ull, 0x0ull);
    {   /* 00923a50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00923a51u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00923a51 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00923a56u, 5u, 0xffadf60ae8ull, 0x0ull);
    {   /* 00923a56 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x923a5bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00923a5bu);
    TAIL_FN2(00923a5b); return;
L_00923ac1: ;
    s3_instruction(c, 0x00923ac1u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 00923ac1 MOV EDI,dword ptr [EBP + -0x4] */
L_00923ac4: ;
    s3_instruction(c, 0x00923ac4u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00923ac4 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00923ac6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00923ac6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00923ac8u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00923acd; }  /* 00923ac8 JE 0x923acd */
    s3_instruction(c, 0x00923acau, 3u, 0xfc5889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00923aca MOV dword ptr [EAX + -0x4],EBX */
L_00923acd: ;
    s3_instruction(c, 0x00923acdu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00923acd MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00923acfu, 1u, 0x5full, 0x0ull);
    {   /* 00923acf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00923ad0u, 1u, 0x5eull, 0x0ull);
    {   /* 00923ad0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00923ad1u, 1u, 0x5bull, 0x0ull);
    {   /* 00923ad1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00923ad2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00923ad2 LEAVE */
    s3_instruction(c, 0x00923ad3u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00923ad3 RET 0xc */
}
void fn_009239c2(X86 *RECOMP_CTX c) { body_009239c2(c, 0u); }
void fn_00923ac1(X86 *RECOMP_CTX c) { body_009239c2(c, 0x923ac1u); }
void fn_00923a5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00923a5bu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00923a5b ADD EAX,0x4 */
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
    s3_instruction(c, 0x00923a5eu, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 00923a5e TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00923a62u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00923a62 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x00923a65u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00923a8c; }  /* 00923a65 JNE 0x923a8c */
    s3_instruction(c, 0x00923a67u, 3u, 0x760c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 2u);  /* 00923a67 LEA ECX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x00923a6au, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 00923a6a LEA ECX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x00923a6du, 2u, 0xf803ull, 0x0ull);
    {   /* 00923a6d ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x00923a6fu, 2u, 0xcf3bull, 0x0ull);
    {   /* 00923a6f CMP ECX,EDI */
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
    s3_instruction(c, 0x00923a71u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 00923a71 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x00923a74u, 2u, 0x1673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00923a8c; }  /* 00923a74 JAE 0x923a8c */
L_00923a76: ;
    s3_instruction(c, 0x00923a76u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00923a76 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00923a79u, 4u, 0xc084583ull, 0x0ull);
    {   /* 00923a79 ADD dword ptr [EBP + 0x8],0xc */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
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
    s3_instruction(c, 0x00923a7du, 1u, 0x50ull, 0x0ull);
    {   /* 00923a7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00923a7eu, 5u, 0x8a0e8ull, 0x0ull);
    {   /* 00923a7e CALL 0x924323 */
        c->r[4] -= 4; wr32(c->r[4], 0x923a83u);
        CALL_FN(00924323);
    }
    s3_verify_return(c, 0x00923a83u);
    s3_instruction(c, 0x00923a83u, 3u, 0x87d39ull, 0x0ull);
    {   /* 00923a83 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x00923a86u, 1u, 0x59ull, 0x0ull);
    {   /* 00923a86 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00923a87u, 2u, 0xed72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00923a76; }  /* 00923a87 JB 0x923a76 */
    s3_instruction(c, 0x00923a89u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 00923a89 MOV EAX,dword ptr [EBP + -0x8] */
L_00923a8c: ;
    s3_instruction(c, 0x00923a8cu, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 00923a8c MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00923a8fu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00923a8f MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00923a91u, 2u, 0xc985ull, 0x0ull);
    {   /* 00923a91 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00923a93u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00923abf; }  /* 00923a93 JE 0x923abf */
    s3_instruction(c, 0x00923a95u, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 00923a95 TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00923a99u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00923aac; }  /* 00923a99 JNE 0x923aac */
    s3_instruction(c, 0x00923a9bu, 3u, 0x76148dull, 0x0ull);
    c->r[2] = (c->r[6] + c->r[6] * 2u);  /* 00923a9b LEA EDX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x00923a9eu, 3u, 0x2e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 00923a9e SHL EDX,0x2 */
    s3_instruction(c, 0x00923aa1u, 1u, 0x52ull, 0x0ull);
    {   /* 00923aa1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00923aa2u, 1u, 0x51ull, 0x0ull);
    {   /* 00923aa2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00923aa3u, 1u, 0x50ull, 0x0ull);
    {   /* 00923aa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00923aa4u, 5u, 0x13d157e8ull, 0x0ull);
    {   /* 00923aa4 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x923aa9u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00923aa9u);
    s3_instruction(c, 0x00923aa9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00923aa9 ADD ESP,0xc */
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
L_00923aac: ;
    s3_instruction(c, 0x00923aacu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00923aac MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00923aaeu, 3u, 0x4e883ull, 0x0ull);
    {   /* 00923aae SUB EAX,0x4 */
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
    s3_instruction(c, 0x00923ab1u, 1u, 0x50ull, 0x0ull);
    {   /* 00923ab1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00923ab2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00923ab2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00923ab7u, 5u, 0xffadf731e8ull, 0x0ull);
    {   /* 00923ab7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x923abcu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00923abcu);
    s3_instruction(c, 0x00923abcu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 00923abc MOV EAX,dword ptr [EBP + -0x8] */
L_00923abf: ;
    s3_instruction(c, 0x00923abfu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00923abf MOV dword ptr [EDI],EAX */
    TAIL_FN(00923ac1); return;
}
void fn_00923c19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00923c19u, 5u, 0xadac80b8ull, 0x0ull);
    c->r[0] = 0xadac80u;  /* 00923c19 MOV EAX,0xadac80 */
    s3_instruction(c, 0x00923c1eu, 5u, 0x13cf75e8ull, 0x0ull);
    {   /* 00923c1e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x923c23u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00923c23u);
    s3_instruction(c, 0x00923c23u, 1u, 0x51ull, 0x0ull);
    {   /* 00923c23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00923c24u, 1u, 0x51ull, 0x0ull);
    {   /* 00923c24 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00923c25u, 1u, 0x56ull, 0x0ull);
    {   /* 00923c25 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00923c26u, 1u, 0x57ull, 0x0ull);
    {   /* 00923c26 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00923c27u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00923c27 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00923c29u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00923c29 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00923c2du, 2u, 0xc085ull, 0x0ull);
    {   /* 00923c2d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00923c2fu, 5u, 0xbdb5a0beull, 0x0ull);
    c->r[6] = 0xbdb5a0u;  /* 00923c2f MOV ESI,0xbdb5a0 */
    s3_instruction(c, 0x00923c34u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00923c55; }  /* 00923c34 JE 0x923c55 */
    s3_instruction(c, 0x00923c36u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00923c36 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00923c38u, 3u, 0xf0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffff0u);  /* 00923c38 LEA EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00923c3bu, 1u, 0x52ull, 0x0ull);
    {   /* 00923c3b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00923c3cu, 1u, 0x56ull, 0x0ull);
    {   /* 00923c3c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00923c3du, 1u, 0x50ull, 0x0ull);
    {   /* 00923c3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00923c3eu, 2u, 0x11ffull, 0x0ull);
    {   /* 00923c3e CALL dword ptr [ECX] */
        uint32_t t_ = rd32(c->r[1]);
        c->r[4] -= 4; wr32(c->r[4], 0x923c40u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00923c40u);
    s3_instruction(c, 0x00923c40u, 2u, 0xc085ull, 0x0ull);
    {   /* 00923c40 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00923c42u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00923c4a; }  /* 00923c42 JGE 0x923c4a */
    s3_instruction(c, 0x00923c44u, 1u, 0x50ull, 0x0ull);
    {   /* 00923c44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00923c45u, 5u, 0x13c19ae8ull, 0x0ull);
    {   /* 00923c45 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x923c4au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00923c4au);
L_00923c4a: ;
    s3_instruction(c, 0x00923c4au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00923c4a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00923c4du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00923c4d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00923c4fu, 1u, 0x50ull, 0x0ull);
    {   /* 00923c4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00923c50u, 3u, 0x851ffull, 0x0ull);
    {   /* 00923c50 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x923c53u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00923c53u);
    s3_instruction(c, 0x00923c53u, 2u, 0x4ebull, 0x0ull);
    goto L_00923c59;  /* 00923c53 JMP 0x923c59 */
L_00923c55: ;
    s3_instruction(c, 0x00923c55u, 4u, 0xf06583ull, 0x0ull);
    {   /* 00923c55 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00923c59: ;
    s3_instruction(c, 0x00923c59u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00923c59 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00923c5cu, 2u, 0xff85ull, 0x0ull);
    {   /* 00923c5c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00923c5eu, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00923c7f; }  /* 00923c5e JE 0x923c7f */
    s3_instruction(c, 0x00923c60u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00923c60 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00923c62u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00923c62 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00923c65u, 1u, 0x51ull, 0x0ull);
    {   /* 00923c65 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00923c66u, 1u, 0x56ull, 0x0ull);
    {   /* 00923c66 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00923c67u, 1u, 0x57ull, 0x0ull);
    {   /* 00923c67 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00923c68u, 2u, 0x10ffull, 0x0ull);
    {   /* 00923c68 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x923c6au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00923c6au);
    s3_instruction(c, 0x00923c6au, 2u, 0xc085ull, 0x0ull);
    {   /* 00923c6a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00923c6cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00923c74; }  /* 00923c6c JGE 0x923c74 */
    s3_instruction(c, 0x00923c6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00923c6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00923c6fu, 5u, 0x13c170e8ull, 0x0ull);
    {   /* 00923c6f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x923c74u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00923c74u);
L_00923c74: ;
    s3_instruction(c, 0x00923c74u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00923c74 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00923c77u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00923c77 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00923c79u, 1u, 0x50ull, 0x0ull);
    {   /* 00923c79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00923c7au, 3u, 0x851ffull, 0x0ull);
    {   /* 00923c7a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x923c7du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00923c7du);
    s3_instruction(c, 0x00923c7du, 2u, 0x4ebull, 0x0ull);
    goto L_00923c83;  /* 00923c7d JMP 0x923c83 */
L_00923c7f: ;
    s3_instruction(c, 0x00923c7fu, 4u, 0xec6583ull, 0x0ull);
    {   /* 00923c7f AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00923c83: ;
    s3_instruction(c, 0x00923c83u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00923c83 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00923c86u, 3u, 0xec752bull, 0x0ull);
    {   /* 00923c86 SUB ESI,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x00923c89u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00923c89 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00923c8du, 3u, 0x2fec1ull, 0x0ull);
    c->r[6] = sar32_f(c, c->r[6], 0x2u);  /* 00923c8d SAR ESI,0x2 */
    s3_instruction(c, 0x00923c90u, 2u, 0xff85ull, 0x0ull);
    {   /* 00923c90 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00923c92u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00923c9a; }  /* 00923c92 JE 0x923c9a */
    s3_instruction(c, 0x00923c94u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00923c94 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00923c96u, 1u, 0x57ull, 0x0ull);
    {   /* 00923c96 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00923c97u, 3u, 0x850ffull, 0x0ull);
    {   /* 00923c97 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x923c9au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00923c9au);
L_00923c9a: ;
    s3_instruction(c, 0x00923c9au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00923c9a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00923c9du, 1u, 0x5full, 0x0ull);
    {   /* 00923c9d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00923c9eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00923c9e MOV EAX,ESI */
    s3_instruction(c, 0x00923ca0u, 1u, 0x5eull, 0x0ull);
    {   /* 00923ca0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00923ca1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00923ca1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00923ca8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00923ca8 LEAVE */
    s3_instruction(c, 0x00923ca9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00923ca9 RET 0x4 */
}
void fn_00924323(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00924323u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00924323 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00924327u, 2u, 0xc085ull, 0x0ull);
    {   /* 00924327 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00924329u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00924333; }  /* 00924329 JE 0x924333 */
    s3_instruction(c, 0x0092432bu, 3u, 0x2083ull, 0x0ull);
    {   /* 0092432b AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092432eu, 4u, 0x46083ull, 0x0ull);
    {   /* 0092432e AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00924332u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00924332 RET */
L_00924333: ;
    s3_instruction(c, 0x00924333u, 2u, 0xc033ull, 0x0ull);
    {   /* 00924333 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00924335u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00924335 RET */
}
void fn_00925dc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00925dc7u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00925dc7 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00925dc9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00925dc9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00925dcbu, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00925dce; }  /* 00925dcb JNE 0x925dce */
    s3_instruction(c, 0x00925dcdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00925dcd RET */
L_00925dce: ;
    s3_instruction(c, 0x00925dceu, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 00925dce MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x00925dd1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00925dd1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00925dd3u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00925dd7; }  /* 00925dd3 JGE 0x925dd7 */
    s3_instruction(c, 0x00925dd5u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 00925dd5 NOT EAX */
L_00925dd7: ;
    s3_instruction(c, 0x00925dd7u, 2u, 0xc6aull, 0x0ull);
    {   /* 00925dd7 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00925dd9u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00925dd9 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x00925ddcu, 2u, 0xd233ull, 0x0ull);
    {   /* 00925ddc XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00925ddeu, 1u, 0x59ull, 0x0ull);
    {   /* 00925dde POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00925ddfu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x925ddfu);  /* 00925ddf DIV ECX */
    s3_instruction(c, 0x00925de1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00925de1 RET */
}
void fn_0092a1d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092a1d4u, 5u, 0xadb134b8ull, 0x0ull);
    c->r[0] = 0xadb134u;  /* 0092a1d4 MOV EAX,0xadb134 */
    s3_instruction(c, 0x0092a1d9u, 5u, 0x1369bae8ull, 0x0ull);
    {   /* 0092a1d9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a1deu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0092a1deu);
    s3_instruction(c, 0x0092a1deu, 3u, 0x30ec83ull, 0x0ull);
    {   /* 0092a1de SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x0092a1e1u, 1u, 0x53ull, 0x0ull);
    {   /* 0092a1e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a1e2u, 1u, 0x56ull, 0x0ull);
    {   /* 0092a1e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a1e3u, 1u, 0x57ull, 0x0ull);
    {   /* 0092a1e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a1e4u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0092a1e4 MOV EBX,ECX */
    s3_instruction(c, 0x0092a1e6u, 1u, 0x51ull, 0x0ull);
    {   /* 0092a1e6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a1e7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0092a1e7 MOV ECX,ESP */
    s3_instruction(c, 0x0092a1e9u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0092a1e9 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0092a1ecu, 2u, 0xff6aull, 0x0ull);
    {   /* 0092a1ec PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a1eeu, 2u, 0xf633ull, 0x0ull);
    {   /* 0092a1ee XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a1f0u, 5u, 0xaf0e0868ull, 0x0ull);
    {   /* 0092a1f0 PUSH 0xaf0e08 */
        uint32_t v_ = 0xaf0e08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a1f5u, 2u, 0x3189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[6]));  /* 0092a1f5 MOV dword ptr [ECX],ESI */
    s3_instruction(c, 0x0092a1f7u, 5u, 0xffaf1e70e8ull, 0x0ull);
    {   /* 0092a1f7 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x92a1fcu);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x0092a1fcu);
    s3_instruction(c, 0x0092a1fcu, 3u, 0x875ffull, 0x0ull);
    {   /* 0092a1fc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a1ffu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0092a1ff MOV ECX,EBX */
    s3_instruction(c, 0x0092a201u, 5u, 0xaabf9e8ull, 0x0ull);
    {   /* 0092a201 CALL 0x9d4dff */
        c->r[4] -= 4; wr32(c->r[4], 0x92a206u);
        recomp_call(c, 0x9d4dffu);
    }
    s3_verify_return(c, 0x0092a206u);
    s3_instruction(c, 0x0092a206u, 1u, 0x56ull, 0x0ull);
    {   /* 0092a206 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a207u, 1u, 0x56ull, 0x0ull);
    {   /* 0092a207 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a208u, 1u, 0x51ull, 0x0ull);
    {   /* 0092a208 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a209u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0092a209 MOV EAX,ESP */
    s3_instruction(c, 0x0092a20bu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0092a20b MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0092a20eu, 5u, 0x14f968ull, 0x0ull);
    {   /* 0092a20e PUSH 0x14f9 */
        uint32_t v_ = 0x14f9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a213u, 1u, 0x50ull, 0x0ull);
    {   /* 0092a213 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a214u, 5u, 0xffe745ece8ull, 0x0ull);
    {   /* 0092a214 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a219u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0092a219u);
    s3_instruction(c, 0x0092a219u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0092a219 MOV ECX,EAX */
    s3_instruction(c, 0x0092a21bu, 5u, 0xffadc072e8ull, 0x0ull);
    {   /* 0092a21b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a220u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0092a220u);
    s3_instruction(c, 0x0092a220u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0092a220 MOV ECX,EBX */
    s3_instruction(c, 0x0092a222u, 5u, 0xb688be8ull, 0x0ull);
    {   /* 0092a222 CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a227u);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x0092a227u);
    s3_instruction(c, 0x0092a227u, 1u, 0x56ull, 0x0ull);
    {   /* 0092a227 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a228u, 5u, 0xff68ull, 0x0ull);
    {   /* 0092a228 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a22du, 2u, 0xa6aull, 0x0ull);
    {   /* 0092a22d PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a22fu, 1u, 0x51ull, 0x0ull);
    {   /* 0092a22f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a230u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0092a230 MOV EAX,ESP */
    s3_instruction(c, 0x0092a232u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0092a232 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0092a235u, 1u, 0x50ull, 0x0ull);
    {   /* 0092a235 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a236u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0092a236 MOV ECX,EBX */
    s3_instruction(c, 0x0092a238u, 5u, 0xffafc3c7e8ull, 0x0ull);
    {   /* 0092a238 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a23du);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0092a23du);
    s3_instruction(c, 0x0092a23du, 5u, 0xa168ull, 0x0ull);
    {   /* 0092a23d PUSH 0xa1 */
        uint32_t v_ = 0xa1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a242u, 5u, 0x8068ull, 0x0ull);
    {   /* 0092a242 PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a247u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0092a247 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0092a24au, 1u, 0x50ull, 0x0ull);
    {   /* 0092a24a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a24bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0092a24b MOV ECX,EBX */
    s3_instruction(c, 0x0092a24du, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0092a24d MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0092a250u, 5u, 0xffafc3afe8ull, 0x0ull);
    {   /* 0092a250 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a255u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0092a255u);
    s3_instruction(c, 0x0092a255u, 1u, 0x51ull, 0x0ull);
    {   /* 0092a255 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a256u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0092a256 MOV ECX,ESP */
    s3_instruction(c, 0x0092a258u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0092a258 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0092a25bu, 1u, 0x50ull, 0x0ull);
    {   /* 0092a25b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a25cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0092a25c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0092a260u, 5u, 0xffafec5fe8ull, 0x0ull);
    {   /* 0092a260 CALL 0x428ec4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a265u);
        recomp_call(c, 0x428ec4u);
    }
    s3_verify_return(c, 0x0092a265u);
    s3_instruction(c, 0x0092a265u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0092a265 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092a268u, 5u, 0x14fa68ull, 0x0ull);
    {   /* 0092a268 PUSH 0x14fa */
        uint32_t v_ = 0x14fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a26du, 1u, 0x50ull, 0x0ull);
    {   /* 0092a26d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a26eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0092a26e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0092a272u, 5u, 0xffe7458ee8ull, 0x0ull);
    {   /* 0092a272 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a277u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0092a277u);
    s3_instruction(c, 0x0092a277u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0092a277 MOV ECX,EAX */
    s3_instruction(c, 0x0092a279u, 5u, 0xffadbff8e8ull, 0x0ull);
    {   /* 0092a279 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a27eu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0092a27eu);
    s3_instruction(c, 0x0092a27eu, 1u, 0x56ull, 0x0ull);
    {   /* 0092a27e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a27fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0092a27f MOV ECX,EAX */
    s3_instruction(c, 0x0092a281u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0092a281 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0092a285u, 5u, 0xffaea402e8ull, 0x0ull);
    {   /* 0092a285 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x92a28au);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0092a28au);
    s3_instruction(c, 0x0092a28au, 1u, 0x50ull, 0x0ull);
    {   /* 0092a28a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a28bu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0092a28b LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0092a28eu, 1u, 0x50ull, 0x0ull);
    {   /* 0092a28e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a28fu, 5u, 0xffb145dbe8ull, 0x0ull);
    {   /* 0092a28f CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x92a294u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x0092a294u);
    s3_instruction(c, 0x0092a294u, 3u, 0x28c483ull, 0x0ull);
    {   /* 0092a294 ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x0092a297u, 2u, 0x30ffull, 0x0ull);
    {   /* 0092a297 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a299u, 6u, 0x640bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x640u);  /* 0092a299 LEA EDI,dword ptr [EBX + 0x640] */
    s3_instruction(c, 0x0092a29fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0092a29f MOV ECX,EDI */
    s3_instruction(c, 0x0092a2a1u, 5u, 0xffafe46ce8ull, 0x0ull);
    {   /* 0092a2a1 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a2a6u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0092a2a6u);
    s3_instruction(c, 0x0092a2a6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0092a2a6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0092a2a9u, 2u, 0xc63bull, 0x0ull);
    {   /* 0092a2a9 CMP EAX,ESI */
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
    s3_instruction(c, 0x0092a2abu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092a2b3; }  /* 0092a2ab JE 0x92a2b3 */
    s3_instruction(c, 0x0092a2adu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092a2ad MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092a2afu, 1u, 0x50ull, 0x0ull);
    {   /* 0092a2af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a2b0u, 3u, 0x851ffull, 0x0ull);
    {   /* 0092a2b0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92a2b3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092a2b3u);
L_0092a2b3: ;
    s3_instruction(c, 0x0092a2b3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0092a2b3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092a2b6u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0092a2b6 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0092a2bau, 5u, 0xffad839fe8ull, 0x0ull);
    {   /* 0092a2ba CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x92a2bfu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0092a2bfu);
    s3_instruction(c, 0x0092a2bfu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0092a2bf MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0092a2c2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0092a2c2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a2c6u, 2u, 0xc63bull, 0x0ull);
    {   /* 0092a2c6 CMP EAX,ESI */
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
    s3_instruction(c, 0x0092a2c8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092a2d0; }  /* 0092a2c8 JE 0x92a2d0 */
    s3_instruction(c, 0x0092a2cau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092a2ca MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092a2ccu, 1u, 0x50ull, 0x0ull);
    {   /* 0092a2cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a2cdu, 3u, 0x851ffull, 0x0ull);
    {   /* 0092a2cd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92a2d0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092a2d0u);
L_0092a2d0: ;
    s3_instruction(c, 0x0092a2d0u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0092a2d0 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0092a2d3u, 1u, 0x50ull, 0x0ull);
    {   /* 0092a2d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a2d4u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0092a2d4 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x92a2dau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092a2dau);
    s3_instruction(c, 0x0092a2dau, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0092a2da LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0092a2ddu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0092a2dd PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a2e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0092a2e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a2e3u, 5u, 0xffad88a4e8ull, 0x0ull);
    {   /* 0092a2e3 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x92a2e8u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0092a2e8u);
    s3_instruction(c, 0x0092a2e8u, 2u, 0xc63bull, 0x0ull);
    {   /* 0092a2e8 CMP EAX,ESI */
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
    s3_instruction(c, 0x0092a2eau, 1u, 0x59ull, 0x0ull);
    {   /* 0092a2ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092a2ebu, 1u, 0x59ull, 0x0ull);
    {   /* 0092a2eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092a2ecu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092a2f4; }  /* 0092a2ec JGE 0x92a2f4 */
    s3_instruction(c, 0x0092a2eeu, 1u, 0x50ull, 0x0ull);
    {   /* 0092a2ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a2efu, 5u, 0x135af0e8ull, 0x0ull);
    {   /* 0092a2ef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a2f4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092a2f4u);
L_0092a2f4: ;
    s3_instruction(c, 0x0092a2f4u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0092a2f4 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0092a2f7u, 1u, 0x50ull, 0x0ull);
    {   /* 0092a2f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a2f8u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0092a2f8 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0092a2ffu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0092a2ff CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x92a305u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092a305u);
    s3_instruction(c, 0x0092a305u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0092a305 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0092a308u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0092a308 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a30du, 1u, 0x50ull, 0x0ull);
    {   /* 0092a30d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a30eu, 5u, 0xffad8879e8ull, 0x0ull);
    {   /* 0092a30e CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x92a313u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0092a313u);
    s3_instruction(c, 0x0092a313u, 2u, 0xc63bull, 0x0ull);
    {   /* 0092a313 CMP EAX,ESI */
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
    s3_instruction(c, 0x0092a315u, 1u, 0x59ull, 0x0ull);
    {   /* 0092a315 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092a316u, 1u, 0x59ull, 0x0ull);
    {   /* 0092a316 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092a317u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092a31f; }  /* 0092a317 JGE 0x92a31f */
    s3_instruction(c, 0x0092a319u, 1u, 0x50ull, 0x0ull);
    {   /* 0092a319 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a31au, 5u, 0x135ac5e8ull, 0x0ull);
    {   /* 0092a31a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a31fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092a31fu);
L_0092a31f: ;
    s3_instruction(c, 0x0092a31fu, 2u, 0x3739ull, 0x0ull);
    {   /* 0092a31f CMP dword ptr [EDI],ESI */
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
    s3_instruction(c, 0x0092a321u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0092a321 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0092a325u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092a331; }  /* 0092a325 JNE 0x92a331 */
    s3_instruction(c, 0x0092a327u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0092a327 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a32cu, 5u, 0x135ab3e8ull, 0x0ull);
    {   /* 0092a32c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a331u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092a331u);
L_0092a331: ;
    s3_instruction(c, 0x0092a331u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0092a331 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0092a333u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0092a333 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0092a336u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0092a336 MOV EDI,ESP */
    s3_instruction(c, 0x0092a338u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 0092a338 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0092a33bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092a33b MOVSD */
    s3_instruction(c, 0x0092a33cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092a33c MOVSD */
    s3_instruction(c, 0x0092a33du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092a33d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092a33fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092a33f MOVSD */
    s3_instruction(c, 0x0092a340u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092a340 MOVSD */
    s3_instruction(c, 0x0092a341u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0092a341 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0092a344u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0092a344 MOV EDI,ESP */
    s3_instruction(c, 0x0092a346u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 0092a346 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0092a349u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092a349 MOVSD */
    s3_instruction(c, 0x0092a34au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092a34a MOVSD */
    s3_instruction(c, 0x0092a34bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092a34b MOVSD */
    s3_instruction(c, 0x0092a34cu, 2u, 0x206aull, 0x0ull);
    {   /* 0092a34c PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a34eu, 1u, 0x50ull, 0x0ull);
    {   /* 0092a34e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a34fu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0092a34f MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0092a352u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0092a352 MOVSD */
    s3_instruction(c, 0x0092a353u, 6u, 0x11091ffull, 0x0ull);
    {   /* 0092a353 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x92a359u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092a359u);
    s3_instruction(c, 0x0092a359u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092a359 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a35bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092a36b; }  /* 0092a35b JGE 0x92a36b */
    s3_instruction(c, 0x0092a35du, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0092a35d PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a362u, 3u, 0x875ffull, 0x0ull);
    {   /* 0092a362 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a365u, 1u, 0x50ull, 0x0ull);
    {   /* 0092a365 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a366u, 5u, 0x135a87e8ull, 0x0ull);
    {   /* 0092a366 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a36bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0092a36bu);
L_0092a36b: ;
    s3_instruction(c, 0x0092a36bu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0092a36b LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0092a36eu, 1u, 0x50ull, 0x0ull);
    {   /* 0092a36e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a36fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0092a36f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0092a373u, 5u, 0xffad85a5e8ull, 0x0ull);
    {   /* 0092a373 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92a378u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092a378u);
    s3_instruction(c, 0x0092a378u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092a378 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a37au, 1u, 0x59ull, 0x0ull);
    {   /* 0092a37a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092a37bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092a383; }  /* 0092a37b JGE 0x92a383 */
    s3_instruction(c, 0x0092a37du, 1u, 0x50ull, 0x0ull);
    {   /* 0092a37d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a37eu, 5u, 0x135a61e8ull, 0x0ull);
    {   /* 0092a37e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a383u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092a383u);
L_0092a383: ;
    s3_instruction(c, 0x0092a383u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0092a383 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a387u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0092a387 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0092a38au, 1u, 0x50ull, 0x0ull);
    {   /* 0092a38a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a38bu, 5u, 0xffad858de8ull, 0x0ull);
    {   /* 0092a38b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x92a390u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0092a390u);
    s3_instruction(c, 0x0092a390u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092a390 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a392u, 1u, 0x59ull, 0x0ull);
    {   /* 0092a392 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092a393u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092a39b; }  /* 0092a393 JGE 0x92a39b */
    s3_instruction(c, 0x0092a395u, 1u, 0x50ull, 0x0ull);
    {   /* 0092a395 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a396u, 5u, 0x135a49e8ull, 0x0ull);
    {   /* 0092a396 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a39bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092a39bu);
L_0092a39b: ;
    s3_instruction(c, 0x0092a39bu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 0092a39b MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0092a3a0u, 2u, 0xff6aull, 0x0ull);
    {   /* 0092a3a0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a3a2u, 6u, 0x37e0888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x37e0u);  /* 0092a3a2 LEA ECX,dword ptr [EAX + 0x37e0] */
    s3_instruction(c, 0x0092a3a8u, 5u, 0xffed7994e8ull, 0x0ull);
    {   /* 0092a3a8 CALL 0x801d41 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a3adu);
        recomp_call(c, 0x801d41u);
    }
    s3_verify_return(c, 0x0092a3adu);
    s3_instruction(c, 0x0092a3adu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0092a3ad MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0092a3b0u, 1u, 0x5full, 0x0ull);
    {   /* 0092a3b0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0092a3b1u, 2u, 0x1889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 0092a3b1 MOV dword ptr [EAX],EBX */
    s3_instruction(c, 0x0092a3b3u, 1u, 0x5eull, 0x0ull);
    {   /* 0092a3b3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092a3b4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0092a3b4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0092a3bbu, 1u, 0x5bull, 0x0ull);
    {   /* 0092a3bb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0092a3bcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0092a3bc LEAVE */
    s3_instruction(c, 0x0092a3bdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0092a3bd RET 0x4 */
}
void fn_0092a3c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092a3c0u, 1u, 0x56ull, 0x0ull);
    {   /* 0092a3c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a3c1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092a3c1 MOV ESI,ECX */
    s3_instruction(c, 0x0092a3c3u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0092a3c3 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0092a3c9u, 1u, 0x56ull, 0x0ull);
    {   /* 0092a3c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a3cau, 5u, 0xffed40cae8ull, 0x0ull);
    {   /* 0092a3ca CALL 0x7fe499 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a3cfu);
        recomp_call(c, 0x7fe499u);
    }
    s3_verify_return(c, 0x0092a3cfu);
    s3_instruction(c, 0x0092a3cfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092a3cf MOV ECX,ESI */
    s3_instruction(c, 0x0092a3d1u, 5u, 0x216ee8ull, 0x0ull);
    {   /* 0092a3d1 CALL 0x92c544 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a3d6u);
        recomp_call(c, 0x92c544u);
    }
    s3_verify_return(c, 0x0092a3d6u);
    s3_instruction(c, 0x0092a3d6u, 1u, 0x5eull, 0x0ull);
    {   /* 0092a3d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092a3d7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0092a3d7 RET */
}
void fn_0092a3d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092a3d8u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 0092a3d8 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0092a3ddu, 2u, 0xc085ull, 0x0ull);
    {   /* 0092a3dd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a3dfu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092a3f8; }  /* 0092a3df JE 0x92a3f8 */
    s3_instruction(c, 0x0092a3e1u, 8u, 0x3e804247c81ull, 0x0ull);
    {   /* 0092a3e1 CMP dword ptr [ESP + 0x4],0x3e8 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a3e9u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092a3f8; }  /* 0092a3e9 JNE 0x92a3f8 */
    s3_instruction(c, 0x0092a3ebu, 6u, 0x588b1ffull, 0x0ull);
    {   /* 0092a3eb PUSH dword ptr [ECX + 0x588] */
        uint32_t v_ = rd32((c->r[1] + 0x588u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a3f1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0092a3f1 MOV ECX,EAX */
    s3_instruction(c, 0x0092a3f3u, 5u, 0xdbf23e8ull, 0x0ull);
    {   /* 0092a3f3 CALL 0xa0631b */
        c->r[4] -= 4; wr32(c->r[4], 0x92a3f8u);
        recomp_call(c, 0xa0631bu);
    }
    s3_verify_return(c, 0x0092a3f8u);
L_0092a3f8: ;
    s3_instruction(c, 0x0092a3f8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0092a3f8 RET 0x4 */
}
void fn_0092a577(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092a577u, 5u, 0xadb190b8ull, 0x0ull);
    c->r[0] = 0xadb190u;  /* 0092a577 MOV EAX,0xadb190 */
    s3_instruction(c, 0x0092a57cu, 5u, 0x136617e8ull, 0x0ull);
    {   /* 0092a57c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a581u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0092a581u);
    s3_instruction(c, 0x0092a581u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 0092a581 SUB ESP,0x1c */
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
    s3_instruction(c, 0x0092a584u, 1u, 0x53ull, 0x0ull);
    {   /* 0092a584 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a585u, 1u, 0x56ull, 0x0ull);
    {   /* 0092a585 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a586u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092a586 MOV ESI,ECX */
    s3_instruction(c, 0x0092a588u, 1u, 0x57ull, 0x0ull);
    {   /* 0092a588 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a589u, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 0092a589 MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0092a58fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0092a58f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a591u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0092a591 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x0092a594u, 6u, 0x61c9e39ull, 0x0ull);
    {   /* 0092a594 CMP dword ptr [ESI + 0x61c],EBX */
        uint32_t ad_ = (c->r[6] + 0x61cu);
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
    s3_instruction(c, 0x0092a59au, 6u, 0xf8840full, 0x0ull);
    if (c->eflags_zf) { goto L_0092a698; }  /* 0092a59a JE 0x92a698 */
    s3_instruction(c, 0x0092a5a0u, 6u, 0x6449e39ull, 0x0ull);
    {   /* 0092a5a0 CMP dword ptr [ESI + 0x644],EBX */
        uint32_t ad_ = (c->r[6] + 0x644u);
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
    s3_instruction(c, 0x0092a5a6u, 6u, 0xec850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0092a698; }  /* 0092a5a6 JNE 0x92a698 */
    s3_instruction(c, 0x0092a5acu, 2u, 0xfb3bull, 0x0ull);
    {   /* 0092a5ac CMP EDI,EBX */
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
    s3_instruction(c, 0x0092a5aeu, 6u, 0xe4840full, 0x0ull);
    if (c->eflags_zf) { goto L_0092a698; }  /* 0092a5ae JE 0x92a698 */
    s3_instruction(c, 0x0092a5b4u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0092a5b4 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x92a5bau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092a5bau);
    s3_instruction(c, 0x0092a5bau, 6u, 0x30908f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x3090u));  /* 0092a5ba MOV ECX,dword ptr [EDI + 0x3090] */
    s3_instruction(c, 0x0092a5c0u, 6u, 0x493e0c181ull, 0x0ull);
    {   /* 0092a5c0 ADD ECX,0x493e0 */
        uint32_t a_ = c->r[1], b_ = 0x493e0u;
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
    s3_instruction(c, 0x0092a5c6u, 2u, 0xc13bull, 0x0ull);
    {   /* 0092a5c6 CMP EAX,ECX */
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
    s3_instruction(c, 0x0092a5c8u, 6u, 0xca830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0092a698; }  /* 0092a5c8 JAE 0x92a698 */
    s3_instruction(c, 0x0092a5ceu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0092a5ce MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0092a5d1u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0092a5d1 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0092a5d4u, 1u, 0x50ull, 0x0ull);
    {   /* 0092a5d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a5d5u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0092a5d5 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0092a5d8u, 5u, 0x16be8ull, 0x0ull);
    {   /* 0092a5d8 CALL 0x92a748 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a5ddu);
        CALL_FN(0092a748);
    }
    s3_verify_return(c, 0x0092a5ddu);
    s3_instruction(c, 0x0092a5ddu, 1u, 0x59ull, 0x0ull);
    {   /* 0092a5dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0092a5deu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0092a5de MOV ESI,EAX */
    s3_instruction(c, 0x0092a5e0u, 1u, 0x53ull, 0x0ull);
    {   /* 0092a5e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a5e1u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0092a5e1 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0092a5e4u, 1u, 0x50ull, 0x0ull);
    {   /* 0092a5e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a5e5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0092a5e5 MOV ECX,EDI */
    s3_instruction(c, 0x0092a5e7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0092a5e7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0092a5ebu, 5u, 0xdbe8ull, 0x0ull);
    {   /* 0092a5eb CALL 0x92a6cb */
        c->r[4] -= 4; wr32(c->r[4], 0x92a5f0u);
        CALL_FN(0092a6cb);
    }
    s3_verify_return(c, 0x0092a5f0u);
    s3_instruction(c, 0x0092a5f0u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0092a5f0 MOV EDI,EAX */
    s3_instruction(c, 0x0092a5f2u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0092a5f2 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0092a5f5u, 1u, 0x50ull, 0x0ull);
    {   /* 0092a5f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a5f6u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0092a5f6 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0092a5fau, 5u, 0x149e8ull, 0x0ull);
    {   /* 0092a5fa CALL 0x92a748 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a5ffu);
        CALL_FN(0092a748);
    }
    s3_verify_return(c, 0x0092a5ffu);
    s3_instruction(c, 0x0092a5ffu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0092a5ff MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0092a602u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0092a602 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0092a605u, 7u, 0x14d72404c7ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(0x14d7u));  /* 0092a605 MOV dword ptr [ESP],0x14d7 */
    s3_instruction(c, 0x0092a60cu, 1u, 0x50ull, 0x0ull);
    {   /* 0092a60c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a60du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0092a60d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0092a611u, 5u, 0xffe741efe8ull, 0x0ull);
    {   /* 0092a611 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a616u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0092a616u);
    s3_instruction(c, 0x0092a616u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0092a616 MOV ECX,EAX */
    s3_instruction(c, 0x0092a618u, 5u, 0xffadbc75e8ull, 0x0ull);
    {   /* 0092a618 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a61du);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0092a61du);
    s3_instruction(c, 0x0092a61du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0092a61d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0092a61fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0092a61f CMP EAX,EBX */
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
    s3_instruction(c, 0x0092a621u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0092a621 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0092a625u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092a62b; }  /* 0092a625 JE 0x92a62b */
    s3_instruction(c, 0x0092a627u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0092a627 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0092a629u, 2u, 0x2ebull, 0x0ull);
    goto L_0092a62d;  /* 0092a629 JMP 0x92a62d */
L_0092a62b: ;
    s3_instruction(c, 0x0092a62bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0092a62b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0092a62d: ;
    s3_instruction(c, 0x0092a62du, 2u, 0x36ffull, 0x0ull);
    {   /* 0092a62d PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a62fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0092a62f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0092a632u, 2u, 0x37ffull, 0x0ull);
    {   /* 0092a632 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a634u, 2u, 0x31ffull, 0x0ull);
    {   /* 0092a634 PUSH dword ptr [ECX] */
        uint32_t v_ = rd32(c->r[1]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a636u, 1u, 0x50ull, 0x0ull);
    {   /* 0092a636 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a637u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0092a637 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092a63au, 1u, 0x50ull, 0x0ull);
    {   /* 0092a63a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a63bu, 5u, 0xffaec1e1e8ull, 0x0ull);
    {   /* 0092a63b CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a640u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0092a640u);
    s3_instruction(c, 0x0092a640u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0092a640 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0092a643u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0092a643 ADD ESP,0x14 */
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
    s3_instruction(c, 0x0092a646u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0092a646 CMP ECX,EBX */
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
    s3_instruction(c, 0x0092a648u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092a652; }  /* 0092a648 JE 0x92a652 */
    s3_instruction(c, 0x0092a64au, 5u, 0xffad8856e8ull, 0x0ull);
    {   /* 0092a64a CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a64fu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0092a64fu);
    s3_instruction(c, 0x0092a64fu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0092a64f MOV dword ptr [EBP + -0x14],EBX */
L_0092a652: ;
    s3_instruction(c, 0x0092a652u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0092a652 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0092a655u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0092a655 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0092a659u, 5u, 0xffad8000e8ull, 0x0ull);
    {   /* 0092a659 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x92a65eu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0092a65eu);
    s3_instruction(c, 0x0092a65eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0092a65e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0092a661u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0092a661 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0092a665u, 5u, 0xffad7ff4e8ull, 0x0ull);
    {   /* 0092a665 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x92a66au);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0092a66au);
    s3_instruction(c, 0x0092a66au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0092a66a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0092a66du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0092a66d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0092a670u, 5u, 0xffad7fe9e8ull, 0x0ull);
    {   /* 0092a670 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x92a675u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0092a675u);
    s3_instruction(c, 0x0092a675u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 0092a675 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0092a678u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0092a678 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a67bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092a67b MOV ECX,ESI */
    s3_instruction(c, 0x0092a67du, 5u, 0xabb16e8ull, 0x0ull);
    {   /* 0092a67d CALL 0x9d6198 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a682u);
        recomp_call(c, 0x9d6198u);
    }
    s3_verify_return(c, 0x0092a682u);
    s3_instruction(c, 0x0092a682u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0092a682 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a686u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0092a686 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092a689u, 10u, 0x10000064486c7ull, 0x0ull);
    wr32((c->r[6] + 0x644u), (uint32_t)(0x1u));  /* 0092a689 MOV dword ptr [ESI + 0x644],0x1 */
    s3_instruction(c, 0x0092a693u, 5u, 0xffad7fc6e8ull, 0x0ull);
    {   /* 0092a693 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x92a698u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0092a698u);
L_0092a698: ;
    s3_instruction(c, 0x0092a698u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0092a698 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x92a69eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092a69eu);
    s3_instruction(c, 0x0092a69eu, 6u, 0x6488e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x648u));  /* 0092a69e MOV ECX,dword ptr [ESI + 0x648] */
    s3_instruction(c, 0x0092a6a4u, 6u, 0x2bf20c181ull, 0x0ull);
    {   /* 0092a6a4 ADD ECX,0x2bf20 */
        uint32_t a_ = c->r[1], b_ = 0x2bf20u;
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
    s3_instruction(c, 0x0092a6aau, 2u, 0xc13bull, 0x0ull);
    {   /* 0092a6aa CMP EAX,ECX */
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
    s3_instruction(c, 0x0092a6acu, 2u, 0x776ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0092a6b5; }  /* 0092a6ac JBE 0x92a6b5 */
    s3_instruction(c, 0x0092a6aeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092a6ae MOV ECX,ESI */
    s3_instruction(c, 0x0092a6b0u, 5u, 0xdee8ull, 0x0ull);
    {   /* 0092a6b0 CALL 0x92a793 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a6b5u);
        recomp_call(c, 0x92a793u);
    }
    s3_verify_return(c, 0x0092a6b5u);
L_0092a6b5: ;
    s3_instruction(c, 0x0092a6b5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092a6b5 MOV ECX,ESI */
    s3_instruction(c, 0x0092a6b7u, 5u, 0xaa8d6e8ull, 0x0ull);
    {   /* 0092a6b7 CALL 0x9d4f92 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a6bcu);
        recomp_call(c, 0x9d4f92u);
    }
    s3_verify_return(c, 0x0092a6bcu);
    s3_instruction(c, 0x0092a6bcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0092a6bc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0092a6bfu, 1u, 0x5full, 0x0ull);
    {   /* 0092a6bf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0092a6c0u, 1u, 0x5eull, 0x0ull);
    {   /* 0092a6c0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092a6c1u, 1u, 0x5bull, 0x0ull);
    {   /* 0092a6c1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0092a6c2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0092a6c2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0092a6c9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0092a6c9 LEAVE */
    s3_instruction(c, 0x0092a6cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0092a6ca RET */
}
void fn_0092a6cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092a6cbu, 5u, 0xadb1cab8ull, 0x0ull);
    c->r[0] = 0xadb1cau;  /* 0092a6cb MOV EAX,0xadb1ca */
    s3_instruction(c, 0x0092a6d0u, 5u, 0x1364c3e8ull, 0x0ull);
    {   /* 0092a6d0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a6d5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0092a6d5u);
    s3_instruction(c, 0x0092a6d5u, 1u, 0x51ull, 0x0ull);
    {   /* 0092a6d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a6d6u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0092a6d6 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0092a6d9u, 4u, 0xf06583ull, 0x0ull);
    {   /* 0092a6d9 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a6ddu, 2u, 0xc085ull, 0x0ull);
    {   /* 0092a6dd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a6dfu, 1u, 0x53ull, 0x0ull);
    {   /* 0092a6df PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a6e0u, 1u, 0x56ull, 0x0ull);
    {   /* 0092a6e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a6e1u, 2u, 0x16aull, 0x0ull);
    {   /* 0092a6e1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a6e3u, 1u, 0x5bull, 0x0ull);
    {   /* 0092a6e3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0092a6e4u, 2u, 0xd7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0092a6f3; }  /* 0092a6e4 JL 0x92a6f3 */
    s3_instruction(c, 0x0092a6e6u, 2u, 0xc33bull, 0x0ull);
    {   /* 0092a6e6 CMP EAX,EBX */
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
    s3_instruction(c, 0x0092a6e8u, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092a6f3; }  /* 0092a6e8 JGE 0x92a6f3 */
    s3_instruction(c, 0x0092a6eau, 7u, 0x308c81848dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u + 0x308cu);  /* 0092a6ea LEA EAX,dword ptr [ECX + EAX*0x4 + 0x308c] */
    s3_instruction(c, 0x0092a6f1u, 2u, 0x1cebull, 0x0ull);
    goto L_0092a70f;  /* 0092a6f1 JMP 0x92a70f */
L_0092a6f3: ;
    s3_instruction(c, 0x0092a6f3u, 4u, 0xc6583ull, 0x0ull);
    {   /* 0092a6f3 AND dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a6f7u, 2u, 0xff6aull, 0x0ull);
    {   /* 0092a6f7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a6f9u, 5u, 0xaf0e0868ull, 0x0ull);
    {   /* 0092a6f9 PUSH 0xaf0e08 */
        uint32_t v_ = 0xaf0e08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a6feu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0092a6fe LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0092a701u, 5u, 0xffaf1966e8ull, 0x0ull);
    {   /* 0092a701 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x92a706u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x0092a706u);
    s3_instruction(c, 0x0092a706u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0092a706 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0092a709u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0092a709 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0092a70cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0092a70c MOV dword ptr [EBP + -0x4],EBX */
L_0092a70f: ;
    s3_instruction(c, 0x0092a70fu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0092a70f MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0092a712u, 3u, 0x2683ull, 0x0ull);
    {   /* 0092a712 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a715u, 1u, 0x50ull, 0x0ull);
    {   /* 0092a715 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a716u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092a716 MOV ECX,ESI */
    s3_instruction(c, 0x0092a718u, 5u, 0xffaf2876e8ull, 0x0ull);
    {   /* 0092a718 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a71du);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0092a71du);
    s3_instruction(c, 0x0092a71du, 4u, 0x2f04d83ull, 0x0ull);
    {   /* 0092a71d OR dword ptr [EBP + -0x10],0x2 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x2u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a721u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0092a721 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a725u, 3u, 0xf05d84ull, 0x0ull);
    {   /* 0092a725 TEST byte ptr [EBP + -0x10],BL */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a728u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092a736; }  /* 0092a728 JE 0x92a736 */
    s3_instruction(c, 0x0092a72au, 4u, 0xfef06583ull, 0x0ull);
    {   /* 0092a72a AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a72eu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0092a72e LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0092a731u, 5u, 0xffad7f28e8ull, 0x0ull);
    {   /* 0092a731 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x92a736u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0092a736u);
L_0092a736: ;
    s3_instruction(c, 0x0092a736u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0092a736 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0092a739u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0092a739 MOV EAX,ESI */
    s3_instruction(c, 0x0092a73bu, 1u, 0x5eull, 0x0ull);
    {   /* 0092a73b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092a73cu, 1u, 0x5bull, 0x0ull);
    {   /* 0092a73c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0092a73du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0092a73d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0092a744u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0092a744 LEAVE */
    s3_instruction(c, 0x0092a745u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0092a745 RET 0x8 */
}
void fn_0092a748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092a748u, 1u, 0x55ull, 0x0ull);
    {   /* 0092a748 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a749u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0092a749 MOV EBP,ESP */
    s3_instruction(c, 0x0092a74bu, 1u, 0x51ull, 0x0ull);
    {   /* 0092a74b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a74cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0092a74c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a750u, 1u, 0x56ull, 0x0ull);
    {   /* 0092a750 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a751u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0092a751 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0092a754u, 3u, 0x2683ull, 0x0ull);
    {   /* 0092a754 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a757u, 2u, 0xff6aull, 0x0ull);
    {   /* 0092a757 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a759u, 5u, 0xb3cd8c68ull, 0x0ull);
    {   /* 0092a759 PUSH 0xb3cd8c */
        uint32_t v_ = 0xb3cd8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a75eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092a75e MOV ECX,ESI */
    s3_instruction(c, 0x0092a760u, 5u, 0xffaf1907e8ull, 0x0ull);
    {   /* 0092a760 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x92a765u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x0092a765u);
    s3_instruction(c, 0x0092a765u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0092a765 MOV EAX,ESI */
    s3_instruction(c, 0x0092a767u, 1u, 0x5eull, 0x0ull);
    {   /* 0092a767 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092a768u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0092a768 LEAVE */
    s3_instruction(c, 0x0092a769u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0092a769 RET */
}
