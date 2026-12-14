#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007e43ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e43ecu, 1u, 0x56ull, 0x0ull);
    {   /* 007e43ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e43edu, 6u, 0x3008b18bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x3008u));  /* 007e43ed MOV ESI,dword ptr [ECX + 0x3008] */
    s3_instruction(c, 0x007e43f3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e43f3 MOV ECX,ESI */
    s3_instruction(c, 0x007e43f5u, 5u, 0x25be70e8ull, 0x0ull);
    {   /* 007e43f5 CALL 0xa4026a */
        c->r[4] -= 4; wr32(c->r[4], 0x7e43fau);
        CALL_FN(00a4026a);
    }
    s3_verify_return(c, 0x007e43fau);
    s3_instruction(c, 0x007e43fau, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 007e43fa MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x007e43fcu, 2u, 0xf685ull, 0x0ull);
    {   /* 007e43fc TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e43feu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e4404; }  /* 007e43fe JNE 0x7e4404 */
    s3_instruction(c, 0x007e4400u, 2u, 0xc033ull, 0x0ull);
    {   /* 007e4400 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4402u, 1u, 0x5eull, 0x0ull);
    {   /* 007e4402 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e4403u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007e4403 RET */
L_007e4404: ;
    s3_instruction(c, 0x007e4404u, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 007e4404 MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x007e4407u, 1u, 0x5eull, 0x0ull);
    {   /* 007e4407 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e4408u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007e4408 RET */
}
void fn_007e6765(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e6765u, 5u, 0xabcde4b8ull, 0x0ull);
    c->r[0] = 0xabcde4u;  /* 007e6765 MOV EAX,0xabcde4 */
    s3_instruction(c, 0x007e676au, 5u, 0x27a429e8ull, 0x0ull);
    {   /* 007e676a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e676fu);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x007e676fu);
    s3_instruction(c, 0x007e676fu, 3u, 0xcec83ull, 0x0ull);
    {   /* 007e676f SUB ESP,0xc */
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
    s3_instruction(c, 0x007e6772u, 1u, 0x53ull, 0x0ull);
    {   /* 007e6772 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e6773u, 1u, 0x56ull, 0x0ull);
    {   /* 007e6773 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e6774u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e6774 MOV ESI,ECX */
    s3_instruction(c, 0x007e6776u, 1u, 0x57ull, 0x0ull);
    {   /* 007e6776 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e6777u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 007e6777 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x007e677au, 5u, 0xffd0727de8ull, 0x0ull);
    {   /* 007e677a CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x7e677fu);
        CALL_FN(004ed9fc);
    }
    s3_verify_return(c, 0x007e677fu);
    s3_instruction(c, 0x007e677fu, 3u, 0x7d468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7du);  /* 007e677f LEA EAX,dword ptr [ESI + 0x7d] */
    s3_instruction(c, 0x007e6782u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e6782 MOV ECX,EAX */
    s3_instruction(c, 0x007e6784u, 2u, 0xff33ull, 0x0ull);
    {   /* 007e6784 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e6786u, 3u, 0x83c083ull, 0x0ull);
    {   /* 007e6786 ADD EAX,-0x7d */
        uint32_t a_ = c->r[0], b_ = 0xffffff83u;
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
    s3_instruction(c, 0x007e6789u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007e6789 NEG ECX */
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
    s3_instruction(c, 0x007e678bu, 2u, 0xc91bull, 0x0ull);
    {   /* 007e678b SBB ECX,ECX */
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
    s3_instruction(c, 0x007e678du, 2u, 0xc823ull, 0x0ull);
    {   /* 007e678d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e678fu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007e678f MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007e6792u, 6u, 0xbf0df80d89ull, 0x0ull);
    wr32(0xbf0df8u, (uint32_t)(c->r[1]));  /* 007e6792 MOV dword ptr [0xbf0df8],ECX */
    s3_instruction(c, 0x007e6798u, 6u, 0x84be89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[7]));  /* 007e6798 MOV dword ptr [ESI + 0x84],EDI */
    s3_instruction(c, 0x007e679eu, 6u, 0x8cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 007e679e MOV dword ptr [ESI + 0x8c],EDI */
    s3_instruction(c, 0x007e67a4u, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 007e67a4 MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x007e67aau, 10u, 0x10000009886c7ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(0x1u));  /* 007e67aa MOV dword ptr [ESI + 0x98],0x1 */
    s3_instruction(c, 0x007e67b4u, 6u, 0x9cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[7]));  /* 007e67b4 MOV dword ptr [ESI + 0x9c],EDI */
    s3_instruction(c, 0x007e67bau, 1u, 0x57ull, 0x0ull);
    {   /* 007e67ba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e67bbu, 1u, 0x57ull, 0x0ull);
    {   /* 007e67bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e67bcu, 1u, 0x51ull, 0x0ull);
    {   /* 007e67bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e67bdu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007e67bd MOV EAX,ESP */
    s3_instruction(c, 0x007e67bfu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007e67bf MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007e67c2u, 5u, 0xc4d68ull, 0x0ull);
    {   /* 007e67c2 PUSH 0xc4d */
        uint32_t v_ = 0xc4du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e67c7u, 1u, 0x50ull, 0x0ull);
    {   /* 007e67c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e67c8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007e67c8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007e67ccu, 6u, 0xb37de006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb37de0u));  /* 007e67cc MOV dword ptr [ESI],0xb37de0 */
    s3_instruction(c, 0x007e67d2u, 7u, 0xb37d940446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb37d94u));  /* 007e67d2 MOV dword ptr [ESI + 0x4],0xb37d94 */
    s3_instruction(c, 0x007e67d9u, 7u, 0xb37d900846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb37d90u));  /* 007e67d9 MOV dword ptr [ESI + 0x8],0xb37d90 */
    s3_instruction(c, 0x007e67e0u, 5u, 0xfffb8020e8ull, 0x0ull);
    {   /* 007e67e0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e67e5u);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x007e67e5u);
    s3_instruction(c, 0x007e67e5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e67e5 MOV ECX,EAX */
    s3_instruction(c, 0x007e67e7u, 5u, 0xffc1faa6e8ull, 0x0ull);
    {   /* 007e67e7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e67ecu);
        CALL_FN(00406292);
    }
    s3_verify_return(c, 0x007e67ecu);
    s3_instruction(c, 0x007e67ecu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e67ec MOV ECX,ESI */
    s3_instruction(c, 0x007e67eeu, 5u, 0x1fa2bfe8ull, 0x0ull);
    {   /* 007e67ee CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e67f3u);
        CALL_FN(009e0ab2);
    }
    s3_verify_return(c, 0x007e67f3u);
    s3_instruction(c, 0x007e67f3u, 3u, 0x687e39ull, 0x0ull);
    {   /* 007e67f3 CMP dword ptr [ESI + 0x68],EDI */
        uint32_t ad_ = (c->r[6] + 0x68u);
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
    s3_instruction(c, 0x007e67f6u, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 007e67f6 MOV EBX,0x80004003 */
    s3_instruction(c, 0x007e67fbu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e6803; }  /* 007e67fb JNE 0x7e6803 */
    s3_instruction(c, 0x007e67fdu, 1u, 0x53ull, 0x0ull);
    {   /* 007e67fd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e67feu, 5u, 0x2795e1e8ull, 0x0ull);
    {   /* 007e67fe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e6803u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x007e6803u);
L_007e6803: ;
    s3_instruction(c, 0x007e6803u, 3u, 0x68468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x68u));  /* 007e6803 MOV EAX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x007e6806u, 2u, 0xc73bull, 0x0ull);
    {   /* 007e6806 CMP EAX,EDI */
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
    s3_instruction(c, 0x007e6808u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007e6808 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007e680bu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e6813; }  /* 007e680b JNE 0x7e6813 */
    s3_instruction(c, 0x007e680du, 1u, 0x53ull, 0x0ull);
    {   /* 007e680d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e680eu, 5u, 0x2795d1e8ull, 0x0ull);
    {   /* 007e680e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e6813u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x007e6813u);
L_007e6813: ;
    s3_instruction(c, 0x007e6813u, 3u, 0x68468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x68u));  /* 007e6813 MOV EAX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x007e6816u, 2u, 0xc73bull, 0x0ull);
    {   /* 007e6816 CMP EAX,EDI */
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
    s3_instruction(c, 0x007e6818u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007e6818 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007e681bu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e6823; }  /* 007e681b JNE 0x7e6823 */
    s3_instruction(c, 0x007e681du, 1u, 0x53ull, 0x0ull);
    {   /* 007e681d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e681eu, 5u, 0x2795c1e8ull, 0x0ull);
    {   /* 007e681e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e6823u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x007e6823u);
L_007e6823: ;
    s3_instruction(c, 0x007e6823u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007e6823 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e6826u, 3u, 0x685e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x68u));  /* 007e6826 MOV EBX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x007e6829u, 2u, 0x16aull, 0x0ull);
    {   /* 007e6829 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e682bu, 1u, 0x57ull, 0x0ull);
    {   /* 007e682b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e682cu, 2u, 0x16aull, 0x0ull);
    {   /* 007e682c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e682eu, 2u, 0xa6aull, 0x0ull);
    {   /* 007e682e PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e6830u, 5u, 0xffc25112e8ull, 0x0ull);
    {   /* 007e6830 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e6835u);
        CALL_FN(0040b947);
    }
    s3_verify_return(c, 0x007e6835u);
    s3_instruction(c, 0x007e6835u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007e6835 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007e6838u, 1u, 0x50ull, 0x0ull);
    {   /* 007e6838 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e6839u, 5u, 0xffc250e2e8ull, 0x0ull);
    {   /* 007e6839 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e683eu);
        CALL_FN(0040b920);
    }
    s3_verify_return(c, 0x007e683eu);
    s3_instruction(c, 0x007e683eu, 1u, 0x50ull, 0x0ull);
    {   /* 007e683e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e683fu, 2u, 0xa6aull, 0x0ull);
    {   /* 007e683f PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e6841u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007e6841 MOV ECX,EBX */
    s3_instruction(c, 0x007e6843u, 5u, 0xffc250d8e8ull, 0x0ull);
    {   /* 007e6843 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e6848u);
        CALL_FN(0040b920);
    }
    s3_verify_return(c, 0x007e6848u);
    s3_instruction(c, 0x007e6848u, 5u, 0x2f8b9ull, 0x0ull);
    c->r[1] = 0x2f8u;  /* 007e6848 MOV ECX,0x2f8 */
    s3_instruction(c, 0x007e684du, 2u, 0xc82bull, 0x0ull);
    {   /* 007e684d SUB ECX,EAX */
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
    s3_instruction(c, 0x007e684fu, 1u, 0x51ull, 0x0ull);
    {   /* 007e684f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e6850u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e6850 MOV ECX,ESI */
    s3_instruction(c, 0x007e6852u, 5u, 0x1f7c7be8ull, 0x0ull);
    {   /* 007e6852 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e6857u);
        CALL_FN(009de4d2);
    }
    s3_verify_return(c, 0x007e6857u);
    s3_instruction(c, 0x007e6857u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e6857 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e685au, 1u, 0x5full, 0x0ull);
    {   /* 007e685a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007e685bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007e685b MOV EAX,ESI */
    s3_instruction(c, 0x007e685du, 1u, 0x5eull, 0x0ull);
    {   /* 007e685d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e685eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e685e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e6865u, 1u, 0x5bull, 0x0ull);
    {   /* 007e6865 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007e6866u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e6866 LEAVE */
    s3_instruction(c, 0x007e6867u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007e6867 RET */
}
void fn_007e772c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e772cu, 5u, 0xabd004b8ull, 0x0ull);
    c->r[0] = 0xabd004u;  /* 007e772c MOV EAX,0xabd004 */
    s3_instruction(c, 0x007e7731u, 5u, 0x279462e8ull, 0x0ull);
    {   /* 007e7731 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e7736u);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x007e7736u);
    s3_instruction(c, 0x007e7736u, 1u, 0x56ull, 0x0ull);
    {   /* 007e7736 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e7737u, 1u, 0x57ull, 0x0ull);
    {   /* 007e7737 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e7738u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e7738 MOV ESI,ECX */
    s3_instruction(c, 0x007e773au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007e773a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e773eu, 6u, 0xaf034415ffull, 0x0ull);
    {   /* 007e773e CALL dword ptr [0xaf0344] */
        uint32_t t_ = rd32(0xaf0344u);
        c->r[4] -= 4; wr32(c->r[4], 0x7e7744u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e7744u);
    s3_instruction(c, 0x007e7744u, 3u, 0xc4503ull, 0x0ull);
    {   /* 007e7744 ADD EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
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
    s3_instruction(c, 0x007e7747u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 007e7747 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e774au, 6u, 0x908689ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[0]));  /* 007e774a MOV dword ptr [ESI + 0x90],EAX */
    s3_instruction(c, 0x007e7750u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 007e7750 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007e7753u, 1u, 0x57ull, 0x0ull);
    {   /* 007e7753 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e7754u, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 007e7754 LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x007e775au, 6u, 0x988689ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 007e775a MOV dword ptr [ESI + 0x98],EAX */
    s3_instruction(c, 0x007e7760u, 5u, 0xffc1da80e8ull, 0x0ull);
    {   /* 007e7760 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e7765u);
        CALL_FN(004051e5);
    }
    s3_verify_return(c, 0x007e7765u);
    s3_instruction(c, 0x007e7765u, 2u, 0x6aull, 0x0ull);
    {   /* 007e7765 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e7767u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e7767 MOV ECX,ESI */
    s3_instruction(c, 0x007e7769u, 5u, 0x1f8d5be8ull, 0x0ull);
    {   /* 007e7769 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e776eu);
        CALL_FN(009e04c9);
    }
    s3_verify_return(c, 0x007e776eu);
    s3_instruction(c, 0x007e776eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007e776e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e7772u, 2u, 0xff85ull, 0x0ull);
    {   /* 007e7772 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e7774u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e777c; }  /* 007e7774 JE 0x7e777c */
    s3_instruction(c, 0x007e7776u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007e7776 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007e7778u, 1u, 0x57ull, 0x0ull);
    {   /* 007e7778 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e7779u, 3u, 0x850ffull, 0x0ull);
    {   /* 007e7779 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7e777cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e777cu);
L_007e777c: ;
    s3_instruction(c, 0x007e777cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e777c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e777fu, 1u, 0x5full, 0x0ull);
    {   /* 007e777f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007e7780u, 1u, 0x5eull, 0x0ull);
    {   /* 007e7780 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e7781u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e7781 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e7788u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e7788 LEAVE */
    s3_instruction(c, 0x007e7789u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007e7789 RET 0xc */
}
void fn_007e77e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e77e5u, 5u, 0xabd050b8ull, 0x0ull);
    c->r[0] = 0xabd050u;  /* 007e77e5 MOV EAX,0xabd050 */
    s3_instruction(c, 0x007e77eau, 5u, 0x2793a9e8ull, 0x0ull);
    {   /* 007e77ea CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e77efu);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x007e77efu);
    s3_instruction(c, 0x007e77efu, 3u, 0xcec83ull, 0x0ull);
    {   /* 007e77ef SUB ESP,0xc */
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
    s3_instruction(c, 0x007e77f2u, 1u, 0x53ull, 0x0ull);
    {   /* 007e77f2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e77f3u, 1u, 0x56ull, 0x0ull);
    {   /* 007e77f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e77f4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e77f4 MOV ESI,ECX */
    s3_instruction(c, 0x007e77f6u, 1u, 0x57ull, 0x0ull);
    {   /* 007e77f6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e77f7u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 007e77f7 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x007e77fau, 5u, 0xffd061fde8ull, 0x0ull);
    {   /* 007e77fa CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x7e77ffu);
        CALL_FN(004ed9fc);
    }
    s3_verify_return(c, 0x007e77ffu);
    s3_instruction(c, 0x007e77ffu, 3u, 0x7d468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7du);  /* 007e77ff LEA EAX,dword ptr [ESI + 0x7d] */
    s3_instruction(c, 0x007e7802u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e7802 MOV ECX,EAX */
    s3_instruction(c, 0x007e7804u, 2u, 0xff33ull, 0x0ull);
    {   /* 007e7804 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e7806u, 3u, 0x83c083ull, 0x0ull);
    {   /* 007e7806 ADD EAX,-0x7d */
        uint32_t a_ = c->r[0], b_ = 0xffffff83u;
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
    s3_instruction(c, 0x007e7809u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007e7809 NEG ECX */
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
    s3_instruction(c, 0x007e780bu, 2u, 0xc91bull, 0x0ull);
    {   /* 007e780b SBB ECX,ECX */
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
    s3_instruction(c, 0x007e780du, 2u, 0xc823ull, 0x0ull);
    {   /* 007e780d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e780fu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007e780f MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007e7812u, 6u, 0xbf0dfc0d89ull, 0x0ull);
    wr32(0xbf0dfcu, (uint32_t)(c->r[1]));  /* 007e7812 MOV dword ptr [0xbf0dfc],ECX */
    s3_instruction(c, 0x007e7818u, 6u, 0x84be89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[7]));  /* 007e7818 MOV dword ptr [ESI + 0x84],EDI */
    s3_instruction(c, 0x007e781eu, 6u, 0x8cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 007e781e MOV dword ptr [ESI + 0x8c],EDI */
    s3_instruction(c, 0x007e7824u, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 007e7824 MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x007e782au, 10u, 0x10000009886c7ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(0x1u));  /* 007e782a MOV dword ptr [ESI + 0x98],0x1 */
    s3_instruction(c, 0x007e7834u, 6u, 0x9cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[7]));  /* 007e7834 MOV dword ptr [ESI + 0x9c],EDI */
    s3_instruction(c, 0x007e783au, 1u, 0x57ull, 0x0ull);
    {   /* 007e783a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e783bu, 1u, 0x57ull, 0x0ull);
    {   /* 007e783b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e783cu, 1u, 0x51ull, 0x0ull);
    {   /* 007e783c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e783du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007e783d MOV EAX,ESP */
    s3_instruction(c, 0x007e783fu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007e783f MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007e7842u, 5u, 0xc5468ull, 0x0ull);
    {   /* 007e7842 PUSH 0xc54 */
        uint32_t v_ = 0xc54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e7847u, 1u, 0x50ull, 0x0ull);
    {   /* 007e7847 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e7848u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007e7848 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007e784cu, 6u, 0xb37e6806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb37e68u));  /* 007e784c MOV dword ptr [ESI],0xb37e68 */
    s3_instruction(c, 0x007e7852u, 7u, 0xb37e1c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb37e1cu));  /* 007e7852 MOV dword ptr [ESI + 0x4],0xb37e1c */
    s3_instruction(c, 0x007e7859u, 7u, 0xb37e180846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb37e18u));  /* 007e7859 MOV dword ptr [ESI + 0x8],0xb37e18 */
    s3_instruction(c, 0x007e7860u, 5u, 0xfffb6fa0e8ull, 0x0ull);
    {   /* 007e7860 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e7865u);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x007e7865u);
    s3_instruction(c, 0x007e7865u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e7865 MOV ECX,EAX */
    s3_instruction(c, 0x007e7867u, 5u, 0xffc1ea26e8ull, 0x0ull);
    {   /* 007e7867 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e786cu);
        CALL_FN(00406292);
    }
    s3_verify_return(c, 0x007e786cu);
    s3_instruction(c, 0x007e786cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e786c MOV ECX,ESI */
    s3_instruction(c, 0x007e786eu, 5u, 0x1f923fe8ull, 0x0ull);
    {   /* 007e786e CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e7873u);
        CALL_FN(009e0ab2);
    }
    s3_verify_return(c, 0x007e7873u);
    s3_instruction(c, 0x007e7873u, 3u, 0x687e39ull, 0x0ull);
    {   /* 007e7873 CMP dword ptr [ESI + 0x68],EDI */
        uint32_t ad_ = (c->r[6] + 0x68u);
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
    s3_instruction(c, 0x007e7876u, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 007e7876 MOV EBX,0x80004003 */
    s3_instruction(c, 0x007e787bu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e7883; }  /* 007e787b JNE 0x7e7883 */
    s3_instruction(c, 0x007e787du, 1u, 0x53ull, 0x0ull);
    {   /* 007e787d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e787eu, 5u, 0x278561e8ull, 0x0ull);
    {   /* 007e787e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e7883u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x007e7883u);
L_007e7883: ;
    s3_instruction(c, 0x007e7883u, 3u, 0x68468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x68u));  /* 007e7883 MOV EAX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x007e7886u, 2u, 0xc73bull, 0x0ull);
    {   /* 007e7886 CMP EAX,EDI */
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
    s3_instruction(c, 0x007e7888u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007e7888 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007e788bu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e7893; }  /* 007e788b JNE 0x7e7893 */
    s3_instruction(c, 0x007e788du, 1u, 0x53ull, 0x0ull);
    {   /* 007e788d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e788eu, 5u, 0x278551e8ull, 0x0ull);
    {   /* 007e788e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e7893u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x007e7893u);
L_007e7893: ;
    s3_instruction(c, 0x007e7893u, 3u, 0x68468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x68u));  /* 007e7893 MOV EAX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x007e7896u, 2u, 0xc73bull, 0x0ull);
    {   /* 007e7896 CMP EAX,EDI */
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
    s3_instruction(c, 0x007e7898u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007e7898 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007e789bu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e78a3; }  /* 007e789b JNE 0x7e78a3 */
    s3_instruction(c, 0x007e789du, 1u, 0x53ull, 0x0ull);
    {   /* 007e789d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e789eu, 5u, 0x278541e8ull, 0x0ull);
    {   /* 007e789e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e78a3u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x007e78a3u);
L_007e78a3: ;
    s3_instruction(c, 0x007e78a3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007e78a3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e78a6u, 3u, 0x685e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x68u));  /* 007e78a6 MOV EBX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x007e78a9u, 2u, 0x16aull, 0x0ull);
    {   /* 007e78a9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e78abu, 1u, 0x57ull, 0x0ull);
    {   /* 007e78ab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e78acu, 2u, 0x16aull, 0x0ull);
    {   /* 007e78ac PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e78aeu, 2u, 0xa6aull, 0x0ull);
    {   /* 007e78ae PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e78b0u, 5u, 0xffc24092e8ull, 0x0ull);
    {   /* 007e78b0 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e78b5u);
        CALL_FN(0040b947);
    }
    s3_verify_return(c, 0x007e78b5u);
    s3_instruction(c, 0x007e78b5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007e78b5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007e78b8u, 1u, 0x50ull, 0x0ull);
    {   /* 007e78b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e78b9u, 5u, 0xffc24062e8ull, 0x0ull);
    {   /* 007e78b9 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e78beu);
        CALL_FN(0040b920);
    }
    s3_verify_return(c, 0x007e78beu);
    s3_instruction(c, 0x007e78beu, 1u, 0x50ull, 0x0ull);
    {   /* 007e78be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e78bfu, 2u, 0xa6aull, 0x0ull);
    {   /* 007e78bf PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e78c1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007e78c1 MOV ECX,EBX */
    s3_instruction(c, 0x007e78c3u, 5u, 0xffc24058e8ull, 0x0ull);
    {   /* 007e78c3 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e78c8u);
        CALL_FN(0040b920);
    }
    s3_verify_return(c, 0x007e78c8u);
    s3_instruction(c, 0x007e78c8u, 5u, 0x2f8b9ull, 0x0ull);
    c->r[1] = 0x2f8u;  /* 007e78c8 MOV ECX,0x2f8 */
    s3_instruction(c, 0x007e78cdu, 2u, 0xc82bull, 0x0ull);
    {   /* 007e78cd SUB ECX,EAX */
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
    s3_instruction(c, 0x007e78cfu, 1u, 0x51ull, 0x0ull);
    {   /* 007e78cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e78d0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e78d0 MOV ECX,ESI */
    s3_instruction(c, 0x007e78d2u, 5u, 0x1f6bfbe8ull, 0x0ull);
    {   /* 007e78d2 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e78d7u);
        CALL_FN(009de4d2);
    }
    s3_verify_return(c, 0x007e78d7u);
    s3_instruction(c, 0x007e78d7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e78d7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e78dau, 1u, 0x5full, 0x0ull);
    {   /* 007e78da POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007e78dbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007e78db MOV EAX,ESI */
    s3_instruction(c, 0x007e78ddu, 1u, 0x5eull, 0x0ull);
    {   /* 007e78dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e78deu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e78de MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e78e5u, 1u, 0x5bull, 0x0ull);
    {   /* 007e78e5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007e78e6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e78e6 LEAVE */
    s3_instruction(c, 0x007e78e7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007e78e7 RET */
}
void fn_007e87a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e87a9u, 5u, 0xabd278b8ull, 0x0ull);
    c->r[0] = 0xabd278u;  /* 007e87a9 MOV EAX,0xabd278 */
    s3_instruction(c, 0x007e87aeu, 5u, 0x2783e5e8ull, 0x0ull);
    {   /* 007e87ae CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e87b3u);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x007e87b3u);
    s3_instruction(c, 0x007e87b3u, 1u, 0x56ull, 0x0ull);
    {   /* 007e87b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e87b4u, 1u, 0x57ull, 0x0ull);
    {   /* 007e87b4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e87b5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e87b5 MOV ESI,ECX */
    s3_instruction(c, 0x007e87b7u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007e87b7 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e87bbu, 6u, 0xaf034415ffull, 0x0ull);
    {   /* 007e87bb CALL dword ptr [0xaf0344] */
        uint32_t t_ = rd32(0xaf0344u);
        c->r[4] -= 4; wr32(c->r[4], 0x7e87c1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e87c1u);
    s3_instruction(c, 0x007e87c1u, 3u, 0xc4503ull, 0x0ull);
    {   /* 007e87c1 ADD EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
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
    s3_instruction(c, 0x007e87c4u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 007e87c4 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e87c7u, 6u, 0x908689ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[0]));  /* 007e87c7 MOV dword ptr [ESI + 0x90],EAX */
    s3_instruction(c, 0x007e87cdu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 007e87cd MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007e87d0u, 1u, 0x57ull, 0x0ull);
    {   /* 007e87d0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e87d1u, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 007e87d1 LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x007e87d7u, 6u, 0x988689ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 007e87d7 MOV dword ptr [ESI + 0x98],EAX */
    s3_instruction(c, 0x007e87ddu, 5u, 0xffc1ca03e8ull, 0x0ull);
    {   /* 007e87dd CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e87e2u);
        CALL_FN(004051e5);
    }
    s3_verify_return(c, 0x007e87e2u);
    s3_instruction(c, 0x007e87e2u, 2u, 0x6aull, 0x0ull);
    {   /* 007e87e2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e87e4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e87e4 MOV ECX,ESI */
    s3_instruction(c, 0x007e87e6u, 5u, 0x1f7cdee8ull, 0x0ull);
    {   /* 007e87e6 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e87ebu);
        CALL_FN(009e04c9);
    }
    s3_verify_return(c, 0x007e87ebu);
    s3_instruction(c, 0x007e87ebu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007e87eb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e87efu, 2u, 0xff85ull, 0x0ull);
    {   /* 007e87ef TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e87f1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e87f9; }  /* 007e87f1 JE 0x7e87f9 */
    s3_instruction(c, 0x007e87f3u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007e87f3 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007e87f5u, 1u, 0x57ull, 0x0ull);
    {   /* 007e87f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e87f6u, 3u, 0x850ffull, 0x0ull);
    {   /* 007e87f6 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7e87f9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e87f9u);
L_007e87f9: ;
    s3_instruction(c, 0x007e87f9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e87f9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e87fcu, 1u, 0x5full, 0x0ull);
    {   /* 007e87fc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007e87fdu, 1u, 0x5eull, 0x0ull);
    {   /* 007e87fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e87feu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e87fe MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e8805u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e8805 LEAVE */
    s3_instruction(c, 0x007e8806u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007e8806 RET 0xc */
}
void fn_007e8a2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e8a2fu, 5u, 0xabd31cb8ull, 0x0ull);
    c->r[0] = 0xabd31cu;  /* 007e8a2f MOV EAX,0xabd31c */
    s3_instruction(c, 0x007e8a34u, 5u, 0x27815fe8ull, 0x0ull);
    {   /* 007e8a34 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e8a39u);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x007e8a39u);
    s3_instruction(c, 0x007e8a39u, 1u, 0x51ull, 0x0ull);
    {   /* 007e8a39 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e8a3au, 1u, 0x56ull, 0x0ull);
    {   /* 007e8a3a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e8a3bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e8a3b MOV ESI,ECX */
    s3_instruction(c, 0x007e8a3du, 1u, 0x57ull, 0x0ull);
    {   /* 007e8a3d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e8a3eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007e8a3e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007e8a41u, 5u, 0xffd04fb6e8ull, 0x0ull);
    {   /* 007e8a41 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x7e8a46u);
        CALL_FN(004ed9fc);
    }
    s3_verify_return(c, 0x007e8a46u);
    s3_instruction(c, 0x007e8a46u, 2u, 0xff33ull, 0x0ull);
    {   /* 007e8a46 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e8a48u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007e8a48 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007e8a4bu, 6u, 0x80be89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 007e8a4b MOV dword ptr [ESI + 0x80],EDI */
    s3_instruction(c, 0x007e8a51u, 6u, 0x88be89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 007e8a51 MOV dword ptr [ESI + 0x88],EDI */
    s3_instruction(c, 0x007e8a57u, 6u, 0x8cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 007e8a57 MOV dword ptr [ESI + 0x8c],EDI */
    s3_instruction(c, 0x007e8a5du, 6u, 0x90be89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[7]));  /* 007e8a5d MOV dword ptr [ESI + 0x90],EDI */
    s3_instruction(c, 0x007e8a63u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007e8a63 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e8a66u, 6u, 0x948689ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[0]));  /* 007e8a66 MOV dword ptr [ESI + 0x94],EAX */
    s3_instruction(c, 0x007e8a6cu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007e8a6c MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007e8a6fu, 3u, 0x2f883ull, 0x0ull);
    {   /* 007e8a6f CMP EAX,0x2 */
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
    s3_instruction(c, 0x007e8a72u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007e8a72 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007e8a76u, 6u, 0x988689ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 007e8a76 MOV dword ptr [ESI + 0x98],EAX */
    s3_instruction(c, 0x007e8a7cu, 6u, 0xb37ef006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb37ef0u));  /* 007e8a7c MOV dword ptr [ESI],0xb37ef0 */
    s3_instruction(c, 0x007e8a82u, 7u, 0xb37ea40446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb37ea4u));  /* 007e8a82 MOV dword ptr [ESI + 0x4],0xb37ea4 */
    s3_instruction(c, 0x007e8a89u, 7u, 0xb37ea00846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb37ea0u));  /* 007e8a89 MOV dword ptr [ESI + 0x8],0xb37ea0 */
    s3_instruction(c, 0x007e8a90u, 2u, 0x2f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e8ac1; }  /* 007e8a90 JNE 0x7e8ac1 */
    s3_instruction(c, 0x007e8a92u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007e8a92 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e8a95u, 5u, 0xc5568ull, 0x0ull);
    {   /* 007e8a95 PUSH 0xc55 */
        uint32_t v_ = 0xc55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e8a9au, 1u, 0x50ull, 0x0ull);
    {   /* 007e8a9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e8a9bu, 5u, 0xfffb5d65e8ull, 0x0ull);
    {   /* 007e8a9b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e8aa0u);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x007e8aa0u);
    s3_instruction(c, 0x007e8aa0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e8aa0 MOV ECX,EAX */
    s3_instruction(c, 0x007e8aa2u, 5u, 0xffc1d7cfe8ull, 0x0ull);
    {   /* 007e8aa2 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e8aa7u);
        CALL_FN(00406276);
    }
    s3_verify_return(c, 0x007e8aa7u);
    s3_instruction(c, 0x007e8aa7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007e8aa7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007e8aa9u, 1u, 0x57ull, 0x0ull);
    {   /* 007e8aa9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e8aaau, 2u, 0x16aull, 0x0ull);
    {   /* 007e8aaa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e8aacu, 1u, 0x50ull, 0x0ull);
    {   /* 007e8aac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e8aadu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e8aad MOV ECX,ESI */
    s3_instruction(c, 0x007e8aafu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007e8aaf MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007e8ab3u, 5u, 0xffd05037e8ull, 0x0ull);
    {   /* 007e8ab3 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x7e8ab8u);
        CALL_FN(004edaef);
    }
    s3_verify_return(c, 0x007e8ab8u);
    s3_instruction(c, 0x007e8ab8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007e8ab8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007e8abcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007e8abc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e8abfu, 2u, 0x2debull, 0x0ull);
    goto L_007e8aee;  /* 007e8abf JMP 0x7e8aee */
L_007e8ac1: ;
    s3_instruction(c, 0x007e8ac1u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007e8ac1 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e8ac4u, 5u, 0xc4c68ull, 0x0ull);
    {   /* 007e8ac4 PUSH 0xc4c */
        uint32_t v_ = 0xc4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e8ac9u, 1u, 0x50ull, 0x0ull);
    {   /* 007e8ac9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e8acau, 5u, 0xfffb5d36e8ull, 0x0ull);
    {   /* 007e8aca CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e8acfu);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x007e8acfu);
    s3_instruction(c, 0x007e8acfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e8acf MOV ECX,EAX */
    s3_instruction(c, 0x007e8ad1u, 5u, 0xffc1d7a0e8ull, 0x0ull);
    {   /* 007e8ad1 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e8ad6u);
        CALL_FN(00406276);
    }
    s3_verify_return(c, 0x007e8ad6u);
    s3_instruction(c, 0x007e8ad6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007e8ad6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007e8ad8u, 1u, 0x57ull, 0x0ull);
    {   /* 007e8ad8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e8ad9u, 2u, 0x16aull, 0x0ull);
    {   /* 007e8ad9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e8adbu, 1u, 0x50ull, 0x0ull);
    {   /* 007e8adb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e8adcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e8adc MOV ECX,ESI */
    s3_instruction(c, 0x007e8adeu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007e8ade MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007e8ae2u, 5u, 0xffd05008e8ull, 0x0ull);
    {   /* 007e8ae2 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x7e8ae7u);
        CALL_FN(004edaef);
    }
    s3_verify_return(c, 0x007e8ae7u);
    s3_instruction(c, 0x007e8ae7u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007e8ae7 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007e8aebu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007e8aeb LEA ECX,dword ptr [EBP + 0x8] */
L_007e8aee: ;
    s3_instruction(c, 0x007e8aeeu, 5u, 0xffc19b6be8ull, 0x0ull);
    {   /* 007e8aee CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7e8af3u);
        CALL_FN(0040265e);
    }
    s3_verify_return(c, 0x007e8af3u);
    s3_instruction(c, 0x007e8af3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e8af3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e8af6u, 1u, 0x5full, 0x0ull);
    {   /* 007e8af6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007e8af7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007e8af7 MOV EAX,ESI */
    s3_instruction(c, 0x007e8af9u, 1u, 0x5eull, 0x0ull);
    {   /* 007e8af9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e8afau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e8afa MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e8b01u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e8b01 LEAVE */
    s3_instruction(c, 0x007e8b02u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007e8b02 RET 0x8 */
}
void fn_007ec9c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ec9c1u, 5u, 0xabdd9cb8ull, 0x0ull);
    c->r[0] = 0xabdd9cu;  /* 007ec9c1 MOV EAX,0xabdd9c */
    s3_instruction(c, 0x007ec9c6u, 5u, 0x2741cde8ull, 0x0ull);
    {   /* 007ec9c6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec9cbu);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x007ec9cbu);
    s3_instruction(c, 0x007ec9cbu, 3u, 0xcec83ull, 0x0ull);
    {   /* 007ec9cb SUB ESP,0xc */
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
    s3_instruction(c, 0x007ec9ceu, 1u, 0x53ull, 0x0ull);
    {   /* 007ec9ce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec9cfu, 1u, 0x56ull, 0x0ull);
    {   /* 007ec9cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec9d0u, 1u, 0x57ull, 0x0ull);
    {   /* 007ec9d0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec9d1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007ec9d1 MOV ESI,ECX */
    s3_instruction(c, 0x007ec9d3u, 2u, 0xff33ull, 0x0ull);
    {   /* 007ec9d3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ec9d5u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 007ec9d5 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x007ec9d8u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 007ec9d8 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x007ec9dbu, 2u, 0x16aull, 0x0ull);
    {   /* 007ec9db PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec9ddu, 1u, 0x5bull, 0x0ull);
    {   /* 007ec9dd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007ec9deu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007ec9de MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007ec9e1u, 5u, 0xffd01016e8ull, 0x0ull);
    {   /* 007ec9e1 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec9e6u);
        CALL_FN(004ed9fc);
    }
    s3_verify_return(c, 0x007ec9e6u);
    s3_instruction(c, 0x007ec9e6u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007ec9e6 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007ec9e9u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 007ec9e9 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x007ec9ecu, 1u, 0x50ull, 0x0ull);
    {   /* 007ec9ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec9edu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007ec9ed MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007ec9f1u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 007ec9f1 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x007ec9f3u, 5u, 0xffc2b7d1e8ull, 0x0ull);
    {   /* 007ec9f3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec9f8u);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x007ec9f8u);
    s3_instruction(c, 0x007ec9f8u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007ec9f8 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007ec9fbu, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 007ec9fb LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007eca01u, 1u, 0x50ull, 0x0ull);
    {   /* 007eca01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eca02u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007eca02 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007eca06u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 007eca06 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x007eca08u, 5u, 0xffc2b7bce8ull, 0x0ull);
    {   /* 007eca08 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eca0du);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x007eca0du);
    s3_instruction(c, 0x007eca0du, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 007eca0d MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007eca10u, 6u, 0x848689ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 007eca10 MOV dword ptr [ESI + 0x84],EAX */
    s3_instruction(c, 0x007eca16u, 6u, 0x8cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 007eca16 MOV dword ptr [ESI + 0x8c],EDI */
    s3_instruction(c, 0x007eca1cu, 2u, 0x26aull, 0x0ull);
    {   /* 007eca1c PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eca1eu, 1u, 0x59ull, 0x0ull);
    {   /* 007eca1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007eca1fu, 2u, 0xc13bull, 0x0ull);
    {   /* 007eca1f CMP EAX,ECX */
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
    s3_instruction(c, 0x007eca21u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007eca21 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007eca25u, 6u, 0xb3809806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38098u));  /* 007eca25 MOV dword ptr [ESI],0xb38098 */
    s3_instruction(c, 0x007eca2bu, 7u, 0xb3804c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3804cu));  /* 007eca2b MOV dword ptr [ESI + 0x4],0xb3804c */
    s3_instruction(c, 0x007eca32u, 7u, 0xb380480846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb38048u));  /* 007eca32 MOV dword ptr [ESI + 0x8],0xb38048 */
    s3_instruction(c, 0x007eca39u, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007eca59; }  /* 007eca39 JNE 0x7eca59 */
    s3_instruction(c, 0x007eca3bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007eca3b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007eca3eu, 5u, 0xe8868ull, 0x0ull);
    {   /* 007eca3e PUSH 0xe88 */
        uint32_t v_ = 0xe88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eca43u, 1u, 0x50ull, 0x0ull);
    {   /* 007eca43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eca44u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007eca44 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x007eca47u, 5u, 0xfffb1db9e8ull, 0x0ull);
    {   /* 007eca47 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eca4cu);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x007eca4cu);
    s3_instruction(c, 0x007eca4cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007eca4c MOV ECX,EAX */
    s3_instruction(c, 0x007eca4eu, 5u, 0xffc19823e8ull, 0x0ull);
    {   /* 007eca4e CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eca53u);
        CALL_FN(00406276);
    }
    s3_verify_return(c, 0x007eca53u);
    s3_instruction(c, 0x007eca53u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007eca53 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007eca57u, 2u, 0x1febull, 0x0ull);
    goto L_007eca78;  /* 007eca57 JMP 0x7eca78 */
L_007eca59: ;
    s3_instruction(c, 0x007eca59u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 007eca59 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007eca5cu, 5u, 0xe8768ull, 0x0ull);
    {   /* 007eca5c PUSH 0xe87 */
        uint32_t v_ = 0xe87u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eca61u, 1u, 0x50ull, 0x0ull);
    {   /* 007eca61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eca62u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 007eca62 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x007eca65u, 5u, 0xfffb1d9be8ull, 0x0ull);
    {   /* 007eca65 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eca6au);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x007eca6au);
    s3_instruction(c, 0x007eca6au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007eca6a MOV ECX,EAX */
    s3_instruction(c, 0x007eca6cu, 5u, 0xffc19805e8ull, 0x0ull);
    {   /* 007eca6c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eca71u);
        CALL_FN(00406276);
    }
    s3_verify_return(c, 0x007eca71u);
    s3_instruction(c, 0x007eca71u, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 007eca71 MOV dword ptr [EBP + -0x4],0x7 */
L_007eca78: ;
    s3_instruction(c, 0x007eca78u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007eca78 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007eca7au, 1u, 0x57ull, 0x0ull);
    {   /* 007eca7a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eca7bu, 1u, 0x53ull, 0x0ull);
    {   /* 007eca7b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eca7cu, 1u, 0x50ull, 0x0ull);
    {   /* 007eca7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eca7du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007eca7d MOV ECX,ESI */
    s3_instruction(c, 0x007eca7fu, 5u, 0xffd0106be8ull, 0x0ull);
    {   /* 007eca7f CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x7eca84u);
        CALL_FN(004edaef);
    }
    s3_verify_return(c, 0x007eca84u);
    s3_instruction(c, 0x007eca84u, 4u, 0x2f045f6ull, 0x0ull);
    {   /* 007eca84 TEST byte ptr [EBP + -0x10],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007eca88u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 007eca88 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007eca8fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007eca9d; }  /* 007eca8f JE 0x7eca9d */
    s3_instruction(c, 0x007eca91u, 4u, 0xfdf06583ull, 0x0ull);
    {   /* 007eca91 AND dword ptr [EBP + -0x10],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007eca95u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 007eca95 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007eca98u, 5u, 0xffc15bc1e8ull, 0x0ull);
    {   /* 007eca98 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7eca9du);
        CALL_FN(0040265e);
    }
    s3_verify_return(c, 0x007eca9du);
L_007eca9d: ;
    s3_instruction(c, 0x007eca9du, 3u, 0xf05d84ull, 0x0ull);
    {   /* 007eca9d TEST byte ptr [EBP + -0x10],BL */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ecaa0u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 007ecaa0 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007ecaa7u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ecab1; }  /* 007ecaa7 JE 0x7ecab1 */
    s3_instruction(c, 0x007ecaa9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007ecaa9 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007ecaacu, 5u, 0xffc15bade8ull, 0x0ull);
    {   /* 007ecaac CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7ecab1u);
        CALL_FN(0040265e);
    }
    s3_verify_return(c, 0x007ecab1u);
L_007ecab1: ;
    s3_instruction(c, 0x007ecab1u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007ecab1 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ecab5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007ecab5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007ecab8u, 5u, 0xffc19822e8ull, 0x0ull);
    {   /* 007ecab8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7ecabdu);
        CALL_FN(004062df);
    }
    s3_verify_return(c, 0x007ecabdu);
    s3_instruction(c, 0x007ecabdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007ecabd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ecac1u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007ecac1 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007ecac4u, 5u, 0xffc19816e8ull, 0x0ull);
    {   /* 007ecac4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7ecac9u);
        CALL_FN(004062df);
    }
    s3_verify_return(c, 0x007ecac9u);
    s3_instruction(c, 0x007ecac9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007ecac9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007ecaccu, 1u, 0x5full, 0x0ull);
    {   /* 007ecacc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007ecacdu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007ecacd MOV EAX,ESI */
    s3_instruction(c, 0x007ecacfu, 1u, 0x5eull, 0x0ull);
    {   /* 007ecacf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ecad0u, 1u, 0x5bull, 0x0ull);
    {   /* 007ecad0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007ecad1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007ecad1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007ecad8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007ecad8 LEAVE */
    s3_instruction(c, 0x007ecad9u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007ecad9 RET 0xc */
}
