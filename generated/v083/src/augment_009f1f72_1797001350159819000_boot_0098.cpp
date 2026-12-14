#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00987260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00987260u, 5u, 0xae0bcfb8ull, 0x0ull);
    c->r[0] = 0xae0bcfu;  /* 00987260 MOV EAX,0xae0bcf */
    s3_instruction(c, 0x00987265u, 5u, 0xd992ee8ull, 0x0ull);
    {   /* 00987265 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x98726au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0098726au);
    s3_instruction(c, 0x0098726au, 3u, 0x14ec83ull, 0x0ull);
    {   /* 0098726a SUB ESP,0x14 */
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
    s3_instruction(c, 0x0098726du, 1u, 0x53ull, 0x0ull);
    {   /* 0098726d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098726eu, 1u, 0x56ull, 0x0ull);
    {   /* 0098726e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098726fu, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0098726f MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00987272u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00987272 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00987274u, 1u, 0x57ull, 0x0ull);
    {   /* 00987274 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987275u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00987275 MOV ECX,ESI */
    s3_instruction(c, 0x00987277u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00987277 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x0098727au, 5u, 0x1f5e8ull, 0x0ull);
    {   /* 0098727a CALL 0x987474 */
        c->r[4] -= 4; wr32(c->r[4], 0x98727fu);
        CALL_FN(00987474);
    }
    s3_verify_return(c, 0x0098727fu);
    s3_instruction(c, 0x0098727fu, 2u, 0xff6aull, 0x0ull);
    {   /* 0098727f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987281u, 1u, 0x50ull, 0x0ull);
    {   /* 00987281 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987282u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00987282 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00987285u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00987285 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00987288u, 5u, 0xffa8d38ae8ull, 0x0ull);
    {   /* 00987288 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x98728du);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0098728du);
    s3_instruction(c, 0x0098728du, 2u, 0x16aull, 0x0ull);
    {   /* 0098728d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098728fu, 1u, 0x5full, 0x0ull);
    {   /* 0098728f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00987290u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00987290 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00987293u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00987293 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00987296u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00987296 MOV ECX,ESI */
    s3_instruction(c, 0x00987298u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00987298 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0098729cu, 5u, 0x18de8ull, 0x0ull);
    {   /* 0098729c CALL 0x98742e */
        c->r[4] -= 4; wr32(c->r[4], 0x9872a1u);
        CALL_FN(0098742e);
    }
    s3_verify_return(c, 0x009872a1u);
    s3_instruction(c, 0x009872a1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009872a1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009872a3u, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_009872d5; }  /* 009872a3 JE 0x9872d5 */
    s3_instruction(c, 0x009872a5u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 009872a5 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009872a8u, 1u, 0x50ull, 0x0ull);
    {   /* 009872a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009872a9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009872a9 MOV ECX,ESI */
    s3_instruction(c, 0x009872abu, 5u, 0x193e8ull, 0x0ull);
    {   /* 009872ab CALL 0x987443 */
        c->r[4] -= 4; wr32(c->r[4], 0x9872b0u);
        CALL_FN(00987443);
    }
    s3_verify_return(c, 0x009872b0u);
    s3_instruction(c, 0x009872b0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009872b0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009872b2u, 2u, 0xc33bull, 0x0ull);
    {   /* 009872b2 CMP EAX,EBX */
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
    s3_instruction(c, 0x009872b4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009872b4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009872b8u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009872be; }  /* 009872b8 JE 0x9872be */
    s3_instruction(c, 0x009872bau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009872ba MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009872bcu, 2u, 0x2ebull, 0x0ull);
    goto L_009872c0;  /* 009872bc JMP 0x9872c0 */
L_009872be: ;
    s3_instruction(c, 0x009872beu, 2u, 0xc033ull, 0x0ull);
    {   /* 009872be XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009872c0: ;
    s3_instruction(c, 0x009872c0u, 2u, 0xff6aull, 0x0ull);
    {   /* 009872c0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009872c2u, 1u, 0x50ull, 0x0ull);
    {   /* 009872c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009872c3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009872c3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009872c6u, 5u, 0xffae092ae8ull, 0x0ull);
    {   /* 009872c6 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9872cbu);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x009872cbu);
    s3_instruction(c, 0x009872cbu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 009872cb LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009872ceu, 5u, 0xffa7bac7e8ull, 0x0ull);
    {   /* 009872ce CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x9872d3u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x009872d3u);
    s3_instruction(c, 0x009872d3u, 2u, 0x74ebull, 0x0ull);
    goto L_00987349;  /* 009872d3 JMP 0x987349 */
L_009872d5: ;
    s3_instruction(c, 0x009872d5u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 009872d5 MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x009872d8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 009872d8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009872dbu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009872db MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009872dfu, 5u, 0x7901e8ull, 0x0ull);
    {   /* 009872df CALL 0x98ebe5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9872e4u);
        CALL_FN(0098ebe5);
    }
    s3_verify_return(c, 0x009872e4u);
    s3_instruction(c, 0x009872e4u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 009872e4 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009872e7u, 1u, 0x50ull, 0x0ull);
    {   /* 009872e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009872e8u, 1u, 0x53ull, 0x0ull);
    {   /* 009872e8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009872e9u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 009872e9 MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x009872ecu, 6u, 0xaf028415ffull, 0x0ull);
    {   /* 009872ec CALL dword ptr [0xaf0284] */
        uint32_t t_ = rd32(0xaf0284u);
        c->r[4] -= 4; wr32(c->r[4], 0x9872f2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009872f2u);
    s3_instruction(c, 0x009872f2u, 2u, 0xc085ull, 0x0ull);
    {   /* 009872f2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009872f4u, 2u, 0x4b7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00987341; }  /* 009872f4 JL 0x987341 */
    s3_instruction(c, 0x009872f6u, 1u, 0x53ull, 0x0ull);
    {   /* 009872f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009872f7u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 009872f7 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009872fau, 5u, 0x78c7e8ull, 0x0ull);
    {   /* 009872fa CALL 0x98ebc6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9872ffu);
        CALL_FN(0098ebc6);
    }
    s3_verify_return(c, 0x009872ffu);
    s3_instruction(c, 0x009872ffu, 2u, 0xc084ull, 0x0ull);
    {   /* 009872ff TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00987301u, 2u, 0x3e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00987341; }  /* 00987301 JNE 0x987341 */
    s3_instruction(c, 0x00987303u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 00987303 CMP dword ptr [EBP + 0xc],EBX */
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
    s3_instruction(c, 0x00987306u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00987312; }  /* 00987306 JNE 0x987312 */
    s3_instruction(c, 0x00987308u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00987308 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098730du, 5u, 0xd8ad2e8ull, 0x0ull);
    {   /* 0098730d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x987312u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00987312u);
L_00987312: ;
    s3_instruction(c, 0x00987312u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00987312 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00987315u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00987315 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00987317u, 3u, 0xe4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00987317 LEA EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0098731au, 1u, 0x52ull, 0x0ull);
    {   /* 0098731a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098731bu, 1u, 0x50ull, 0x0ull);
    {   /* 0098731b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098731cu, 3u, 0x1451ffull, 0x0ull);
    {   /* 0098731c CALL dword ptr [ECX + 0x14] */
        uint32_t t_ = rd32((c->r[1] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x98731fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098731fu);
    s3_instruction(c, 0x0098731fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0098731f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00987321u, 2u, 0x1e7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00987341; }  /* 00987321 JL 0x987341 */
    s3_instruction(c, 0x00987323u, 2u, 0xff6aull, 0x0ull);
    {   /* 00987323 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987325u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00987325 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987328u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00987328 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0098732bu, 5u, 0xffae08c5e8ull, 0x0ull);
    {   /* 0098732b CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x987330u);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x00987330u);
    s3_instruction(c, 0x00987330u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00987330 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00987333u, 2u, 0xc33bull, 0x0ull);
    {   /* 00987333 CMP EAX,EBX */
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
    s3_instruction(c, 0x00987335u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00987341; }  /* 00987335 JE 0x987341 */
    s3_instruction(c, 0x00987337u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00987337 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x0098733au, 1u, 0x50ull, 0x0ull);
    {   /* 0098733a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098733bu, 6u, 0xbf055815ffull, 0x0ull);
    {   /* 0098733b CALL dword ptr [0xbf0558] */
        uint32_t t_ = rd32(0xbf0558u);
        c->r[4] -= 4; wr32(c->r[4], 0x987341u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00987341u);
L_00987341: ;
    s3_instruction(c, 0x00987341u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00987341 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00987344u, 5u, 0x789ce8ull, 0x0ull);
    {   /* 00987344 CALL 0x98ebe5 */
        c->r[4] -= 4; wr32(c->r[4], 0x987349u);
        CALL_FN(0098ebe5);
    }
    s3_verify_return(c, 0x00987349u);
L_00987349: ;
    s3_instruction(c, 0x00987349u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00987349 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0098734cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0098734c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0098734fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0098734f CMP EAX,EBX */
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
    s3_instruction(c, 0x00987351u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00987351 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00987355u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098735b; }  /* 00987355 JE 0x98735b */
    s3_instruction(c, 0x00987357u, 2u, 0x1838ull, 0x0ull);
    {   /* 00987357 CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x00987359u, 2u, 0x3875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00987393; }  /* 00987359 JNE 0x987393 */
L_0098735b: ;
    s3_instruction(c, 0x0098735bu, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0098735b MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0098735eu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0098735e LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00987361u, 5u, 0x88768ull, 0x0ull);
    {   /* 00987361 PUSH 0x887 */
        uint32_t v_ = 0x887u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987366u, 1u, 0x50ull, 0x0ull);
    {   /* 00987366 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987367u, 5u, 0xffe17499e8ull, 0x0ull);
    {   /* 00987367 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x98736cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0098736cu);
    s3_instruction(c, 0x0098736cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098736c MOV ECX,EAX */
    s3_instruction(c, 0x0098736eu, 5u, 0xffa7f0e2e8ull, 0x0ull);
    {   /* 0098736e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x987373u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00987373u);
    s3_instruction(c, 0x00987373u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00987373 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987376u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00987376 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00987378u, 1u, 0x56ull, 0x0ull);
    {   /* 00987378 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987379u, 1u, 0x50ull, 0x0ull);
    {   /* 00987379 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098737au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0098737a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0098737du, 1u, 0x50ull, 0x0ull);
    {   /* 0098737d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098737eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0098737e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00987382u, 5u, 0xffabe7c4e8ull, 0x0ull);
    {   /* 00987382 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x987387u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00987387u);
    s3_instruction(c, 0x00987387u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00987387 ADD ESP,0x10 */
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
    s3_instruction(c, 0x0098738au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0098738a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0098738eu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0098738e LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00987391u, 2u, 0x4febull, 0x0ull);
    goto L_009873e2;  /* 00987391 JMP 0x9873e2 */
L_00987393: ;
    s3_instruction(c, 0x00987393u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00987393 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00987396u, 6u, 0x80004005fe81ull, 0x0ull);
    {   /* 00987396 CMP ESI,0x80004005 */
        uint32_t a_ = c->r[6], b_ = 0x80004005u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098739cu, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009873ac; }  /* 0098739c JNE 0x9873ac */
    s3_instruction(c, 0x0098739eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0098739e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009873a1u, 1u, 0x50ull, 0x0ull);
    {   /* 009873a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009873a2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009873a2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009873a5u, 5u, 0xffa90e1fe8ull, 0x0ull);
    {   /* 009873a5 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9873aau);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009873aau);
    s3_instruction(c, 0x009873aau, 2u, 0x3bebull, 0x0ull);
    goto L_009873e7;  /* 009873aa JMP 0x9873e7 */
L_009873ac: ;
    s3_instruction(c, 0x009873acu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 009873ac LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009873afu, 5u, 0x88868ull, 0x0ull);
    {   /* 009873af PUSH 0x888 */
        uint32_t v_ = 0x888u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009873b4u, 1u, 0x50ull, 0x0ull);
    {   /* 009873b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009873b5u, 5u, 0xffe1744be8ull, 0x0ull);
    {   /* 009873b5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9873bau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009873bau);
    s3_instruction(c, 0x009873bau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009873ba MOV ECX,EAX */
    s3_instruction(c, 0x009873bcu, 5u, 0xffa7f094e8ull, 0x0ull);
    {   /* 009873bc CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9873c1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009873c1u);
    s3_instruction(c, 0x009873c1u, 3u, 0xf075ffull, 0x0ull);
    {   /* 009873c1 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009873c4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009873c4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009873c6u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009873c6 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009873c9u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009873c9 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009873cdu, 1u, 0x56ull, 0x0ull);
    {   /* 009873cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009873ceu, 1u, 0x50ull, 0x0ull);
    {   /* 009873ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009873cfu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009873cf LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009873d2u, 1u, 0x50ull, 0x0ull);
    {   /* 009873d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009873d3u, 5u, 0xffabe773e8ull, 0x0ull);
    {   /* 009873d3 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x9873d8u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x009873d8u);
    s3_instruction(c, 0x009873d8u, 3u, 0x14c483ull, 0x0ull);
    {   /* 009873d8 ADD ESP,0x14 */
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
    s3_instruction(c, 0x009873dbu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009873db MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009873dfu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 009873df LEA ECX,dword ptr [EBP + 0xc] */
L_009873e2: ;
    s3_instruction(c, 0x009873e2u, 5u, 0xffa7eef8e8ull, 0x0ull);
    {   /* 009873e2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9873e7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009873e7u);
L_009873e7: ;
    s3_instruction(c, 0x009873e7u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 009873e7 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009873eau, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009873ea LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009873edu, 1u, 0x50ull, 0x0ull);
    {   /* 009873ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009873eeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009873ee MOV ECX,ESI */
    s3_instruction(c, 0x009873f0u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 009873f0 MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x009873f2u, 5u, 0xffa90dd2e8ull, 0x0ull);
    {   /* 009873f2 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9873f7u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009873f7u);
    s3_instruction(c, 0x009873f7u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 009873f7 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x009873fau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009873fa LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009873fdu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009873fd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00987401u, 5u, 0xffa7eed9e8ull, 0x0ull);
    {   /* 00987401 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x987406u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00987406u);
    s3_instruction(c, 0x00987406u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00987406 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00987409u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00987409 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0098740du, 5u, 0xffa7eecde8ull, 0x0ull);
    {   /* 0098740d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x987412u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00987412u);
    s3_instruction(c, 0x00987412u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00987412 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00987415u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00987415 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00987418u, 5u, 0xffa7eec2e8ull, 0x0ull);
    {   /* 00987418 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x98741du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0098741du);
    s3_instruction(c, 0x0098741du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0098741d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00987420u, 1u, 0x5full, 0x0ull);
    {   /* 00987420 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00987421u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00987421 MOV EAX,ESI */
    s3_instruction(c, 0x00987423u, 1u, 0x5eull, 0x0ull);
    {   /* 00987423 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00987424u, 1u, 0x5bull, 0x0ull);
    {   /* 00987424 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00987425u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00987425 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0098742cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0098742c LEAVE */
    s3_instruction(c, 0x0098742du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0098742d RET */
}
void fn_0098742e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0098742eu, 1u, 0x56ull, 0x0ull);
    {   /* 0098742e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098742fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0098742f MOV ESI,ECX */
    s3_instruction(c, 0x00987431u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00987431 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00987434u, 2u, 0xc085ull, 0x0ull);
    {   /* 00987434 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00987436u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098743e; }  /* 00987436 JE 0x98743e */
    s3_instruction(c, 0x00987438u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00987438 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0098743au, 1u, 0x50ull, 0x0ull);
    {   /* 0098743a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098743bu, 3u, 0x451ffull, 0x0ull);
    {   /* 0098743b CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x98743eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098743eu);
L_0098743e: ;
    s3_instruction(c, 0x0098743eu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0098743e MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00987441u, 1u, 0x5eull, 0x0ull);
    {   /* 00987441 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00987442u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00987442 RET */
}
void fn_00987443(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00987443u, 1u, 0x55ull, 0x0ull);
    {   /* 00987443 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987444u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00987444 MOV EBP,ESP */
    s3_instruction(c, 0x00987446u, 1u, 0x51ull, 0x0ull);
    {   /* 00987446 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987447u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00987447 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098744bu, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 0098744b MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x0098744eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0098744e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00987452u, 2u, 0xc085ull, 0x0ull);
    {   /* 00987452 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00987454u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00987460; }  /* 00987454 JE 0x987460 */
    s3_instruction(c, 0x00987456u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00987456 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00987458u, 3u, 0xfc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 00987458 LEA EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0098745bu, 1u, 0x52ull, 0x0ull);
    {   /* 0098745b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098745cu, 1u, 0x50ull, 0x0ull);
    {   /* 0098745c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098745du, 3u, 0x1451ffull, 0x0ull);
    {   /* 0098745d CALL dword ptr [ECX + 0x14] */
        uint32_t t_ = rd32((c->r[1] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x987460u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00987460u);
L_00987460: ;
    s3_instruction(c, 0x00987460u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00987460 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00987463u, 2u, 0x6aull, 0x0ull);
    {   /* 00987463 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987465u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00987465 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987468u, 5u, 0xffa7b7d3e8ull, 0x0ull);
    {   /* 00987468 CALL 0x402c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x98746du);
        recomp_call(c, 0x402c40u);
    }
    s3_verify_return(c, 0x0098746du);
    s3_instruction(c, 0x0098746du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0098746d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00987470u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00987470 LEAVE */
    s3_instruction(c, 0x00987471u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00987471 RET 0x4 */
}
void fn_00987474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00987474u, 1u, 0x53ull, 0x0ull);
    {   /* 00987474 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987475u, 1u, 0x56ull, 0x0ull);
    {   /* 00987475 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987476u, 1u, 0x57ull, 0x0ull);
    {   /* 00987476 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987477u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00987477 MOV EDI,ECX */
    s3_instruction(c, 0x00987479u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00987479 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0098747cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0098747c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098747eu, 2u, 0x1e39ull, 0x0ull);
    {   /* 0098747e CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00987480u, 6u, 0x95850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0098751b; }  /* 00987480 JNE 0x98751b */
    s3_instruction(c, 0x00987486u, 1u, 0x53ull, 0x0ull);
    {   /* 00987486 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987487u, 1u, 0x53ull, 0x0ull);
    {   /* 00987487 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987488u, 1u, 0x56ull, 0x0ull);
    {   /* 00987488 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987489u, 5u, 0x40068ull, 0x0ull);
    {   /* 00987489 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098748eu, 3u, 0x477ffull, 0x0ull);
    {   /* 0098748e PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987491u, 1u, 0x53ull, 0x0ull);
    {   /* 00987491 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987492u, 5u, 0x110068ull, 0x0ull);
    {   /* 00987492 PUSH 0x1100 */
        uint32_t v_ = 0x1100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987497u, 6u, 0xaf00dc15ffull, 0x0ull);
    {   /* 00987497 CALL dword ptr [0xaf00dc] */
        uint32_t t_ = rd32(0xaf00dcu);
        c->r[4] -= 4; wr32(c->r[4], 0x98749du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098749du);
    s3_instruction(c, 0x0098749du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0098749d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0098749fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0098749f CMP EAX,EBX */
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
    s3_instruction(c, 0x009874a1u, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009874cf; }  /* 009874a1 JE 0x9874cf */
    s3_instruction(c, 0x009874a3u, 1u, 0x50ull, 0x0ull);
    {   /* 009874a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009874a4u, 6u, 0xaf00d815ffull, 0x0ull);
    {   /* 009874a4 CALL dword ptr [0xaf00d8] */
        uint32_t t_ = rd32(0xaf00d8u);
        c->r[4] -= 4; wr32(c->r[4], 0x9874aau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009874aau);
    s3_instruction(c, 0x009874aau, 3u, 0x1f883ull, 0x0ull);
    {   /* 009874aa CMP EAX,0x1 */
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
    s3_instruction(c, 0x009874adu, 2u, 0x6c7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0098751b; }  /* 009874ad JLE 0x98751b */
    s3_instruction(c, 0x009874afu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009874af MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009874b1u, 5u, 0xaff087c80ull, 0x0ull);
    {   /* 009874b1 CMP byte ptr [EAX + ECX*0x1 + -0x1],0xa */
        uint32_t ad_ = (c->r[0] + c->r[1] + 0xffffffffu);
        uint32_t a_ = rd8(ad_), b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009874b6u, 4u, 0xff084c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] + 0xffffffffu);  /* 009874b6 LEA ECX,dword ptr [EAX + ECX*0x1 + -0x1] */
    s3_instruction(c, 0x009874bau, 2u, 0x5f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0098751b; }  /* 009874ba JNE 0x98751b */
    s3_instruction(c, 0x009874bcu, 2u, 0x1988ull, 0x0ull);
    wr8(c->r[1], (uint8_t)((uint8_t)c->r[3]));  /* 009874bc MOV byte ptr [ECX],BL */
    s3_instruction(c, 0x009874beu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009874be MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009874c0u, 5u, 0xdfe087c80ull, 0x0ull);
    {   /* 009874c0 CMP byte ptr [EAX + ECX*0x1 + -0x2],0xd */
        uint32_t ad_ = (c->r[0] + c->r[1] + 0xfffffffeu);
        uint32_t a_ = rd8(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009874c5u, 4u, 0xfe08448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0xfffffffeu);  /* 009874c5 LEA EAX,dword ptr [EAX + ECX*0x1 + -0x2] */
    s3_instruction(c, 0x009874c9u, 2u, 0x5075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0098751b; }  /* 009874c9 JNE 0x98751b */
    s3_instruction(c, 0x009874cbu, 2u, 0x1888ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[3]));  /* 009874cb MOV byte ptr [EAX],BL */
    s3_instruction(c, 0x009874cdu, 2u, 0x4cebull, 0x0ull);
    goto L_0098751b;  /* 009874cd JMP 0x98751b */
L_009874cf: ;
    s3_instruction(c, 0x009874cfu, 2u, 0x206aull, 0x0ull);
    {   /* 009874cf PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009874d1u, 1u, 0x53ull, 0x0ull);
    {   /* 009874d1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009874d2u, 6u, 0xaf00d415ffull, 0x0ull);
    {   /* 009874d2 CALL dword ptr [0xaf00d4] */
        uint32_t t_ = rd32(0xaf00d4u);
        c->r[4] -= 4; wr32(c->r[4], 0x9874d8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009874d8u);
    s3_instruction(c, 0x009874d8u, 2u, 0xc33bull, 0x0ull);
    {   /* 009874d8 CMP EAX,EBX */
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
    s3_instruction(c, 0x009874dau, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 009874da MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x009874dcu, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098751b; }  /* 009874dc JE 0x98751b */
    s3_instruction(c, 0x009874deu, 3u, 0x47f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x4u));  /* 009874de MOV EDI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009874e1u, 6u, 0x80040200ff81ull, 0x0ull);
    {   /* 009874e1 CMP EDI,0x80040200 */
        uint32_t a_ = c->r[7], b_ = 0x80040200u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009874e7u, 2u, 0x107cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009874f9; }  /* 009874e7 JL 0x9874f9 */
    s3_instruction(c, 0x009874e9u, 6u, 0x8004ffffff81ull, 0x0ull);
    {   /* 009874e9 CMP EDI,0x8004ffff */
        uint32_t a_ = c->r[7], b_ = 0x8004ffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009874efu, 2u, 0x87full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009874f9; }  /* 009874ef JG 0x9874f9 */
    s3_instruction(c, 0x009874f1u, 6u, 0xfffffe008f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xfffffe00u);  /* 009874f1 LEA ECX,dword ptr [EDI + -0x200] */
    s3_instruction(c, 0x009874f7u, 2u, 0x2ebull, 0x0ull);
    goto L_009874fb;  /* 009874f7 JMP 0x9874fb */
L_009874f9: ;
    s3_instruction(c, 0x009874f9u, 2u, 0xc933ull, 0x0ull);
    {   /* 009874f9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009874fb: ;
    s3_instruction(c, 0x009874fbu, 3u, 0xcb3b66ull, 0x0ull);
    {   /* 009874fb CMP CX,BX */
        uint32_t a_ = (uint16_t)c->r[1], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009874feu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098750b; }  /* 009874fe JE 0x98750b */
    s3_instruction(c, 0x00987500u, 3u, 0xc9b70full, 0x0ull);
    c->r[1] = (uint32_t)((uint16_t)c->r[1]);  /* 00987500 MOVZX ECX,CX */
    s3_instruction(c, 0x00987503u, 1u, 0x51ull, 0x0ull);
    {   /* 00987503 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987504u, 5u, 0xb3d90068ull, 0x0ull);
    {   /* 00987504 PUSH 0xb3d900 */
        uint32_t v_ = 0xb3d900u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987509u, 2u, 0x6ebull, 0x0ull);
    goto L_00987511;  /* 00987509 JMP 0x987511 */
L_0098750b: ;
    s3_instruction(c, 0x0098750bu, 1u, 0x57ull, 0x0ull);
    {   /* 0098750b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098750cu, 5u, 0xb3d8e868ull, 0x0ull);
    {   /* 0098750c PUSH 0xb3d8e8 */
        uint32_t v_ = 0xb3d8e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00987511: ;
    s3_instruction(c, 0x00987511u, 1u, 0x50ull, 0x0ull);
    {   /* 00987511 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987512u, 6u, 0xaf02dc15ffull, 0x0ull);
    {   /* 00987512 CALL dword ptr [0xaf02dc] */
        uint32_t t_ = rd32(0xaf02dcu);
        c->r[4] -= 4; wr32(c->r[4], 0x987518u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00987518u);
    s3_instruction(c, 0x00987518u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00987518 ADD ESP,0xc */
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
L_0098751b: ;
    s3_instruction(c, 0x0098751bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0098751b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0098751du, 1u, 0x5full, 0x0ull);
    {   /* 0098751d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0098751eu, 1u, 0x5eull, 0x0ull);
    {   /* 0098751e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0098751fu, 1u, 0x5bull, 0x0ull);
    {   /* 0098751f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00987520u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00987520 RET */
}
void fn_00987521(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00987521u, 5u, 0xae0becb8ull, 0x0ull);
    c->r[0] = 0xae0becu;  /* 00987521 MOV EAX,0xae0bec */
    s3_instruction(c, 0x00987526u, 5u, 0xd966de8ull, 0x0ull);
    {   /* 00987526 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x98752bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0098752bu);
    s3_instruction(c, 0x0098752bu, 3u, 0xcec83ull, 0x0ull);
    {   /* 0098752b SUB ESP,0xc */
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
    s3_instruction(c, 0x0098752eu, 1u, 0x56ull, 0x0ull);
    {   /* 0098752e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098752fu, 1u, 0x57ull, 0x0ull);
    {   /* 0098752f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987530u, 5u, 0x7642e8ull, 0x0ull);
    {   /* 00987530 CALL 0x98eb77 */
        c->r[4] -= 4; wr32(c->r[4], 0x987535u);
        recomp_call(c, 0x98eb77u);
    }
    s3_verify_return(c, 0x00987535u);
    s3_instruction(c, 0x00987535u, 1u, 0x51ull, 0x0ull);
    {   /* 00987535 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987536u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00987536 MOV ECX,ESP */
    s3_instruction(c, 0x00987538u, 3u, 0x2183ull, 0x0ull);
    {   /* 00987538 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098753bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0098753b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0098753eu, 2u, 0xff6aull, 0x0ull);
    {   /* 0098753e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987540u, 5u, 0xaf1734beull, 0x0ull);
    c->r[6] = 0xaf1734u;  /* 00987540 MOV ESI,0xaf1734 */
    s3_instruction(c, 0x00987545u, 1u, 0x56ull, 0x0ull);
    {   /* 00987545 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987546u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00987546 MOV EDI,EAX */
    s3_instruction(c, 0x00987548u, 5u, 0xffa8d0cae8ull, 0x0ull);
    {   /* 00987548 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x98754du);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0098754du);
    s3_instruction(c, 0x0098754du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0098754d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00987551u, 1u, 0x51ull, 0x0ull);
    {   /* 00987551 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987552u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00987552 MOV ECX,ESP */
    s3_instruction(c, 0x00987554u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00987554 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00987557u, 2u, 0xff6aull, 0x0ull);
    {   /* 00987557 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987559u, 1u, 0x56ull, 0x0ull);
    {   /* 00987559 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098755au, 5u, 0xffaa1854e8ull, 0x0ull);
    {   /* 0098755a CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x98755fu);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x0098755fu);
    s3_instruction(c, 0x0098755fu, 1u, 0x51ull, 0x0ull);
    {   /* 0098755f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987560u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00987560 MOV EAX,ESP */
    s3_instruction(c, 0x00987562u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00987562 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00987565u, 3u, 0x875ffull, 0x0ull);
    {   /* 00987565 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987568u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00987568 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0098756cu, 1u, 0x50ull, 0x0ull);
    {   /* 0098756c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098756du, 5u, 0xfffffceee8ull, 0x0ull);
    {   /* 0098756d CALL 0x987260 */
        c->r[4] -= 4; wr32(c->r[4], 0x987572u);
        CALL_FN(00987260);
    }
    s3_verify_return(c, 0x00987572u);
    s3_instruction(c, 0x00987572u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00987572 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00987576u, 1u, 0x59ull, 0x0ull);
    {   /* 00987576 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00987577u, 1u, 0x59ull, 0x0ull);
    {   /* 00987577 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00987578u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00987578 MOV ECX,EDI */
    s3_instruction(c, 0x0098757au, 5u, 0xffd06743e8ull, 0x0ull);
    {   /* 0098757a CALL 0x68dcc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x98757fu);
        recomp_call(c, 0x68dcc2u);
    }
    s3_verify_return(c, 0x0098757fu);
    s3_instruction(c, 0x0098757fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0098757f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00987582u, 1u, 0x5full, 0x0ull);
    {   /* 00987582 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00987583u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00987583 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0098758au, 1u, 0x5eull, 0x0ull);
    {   /* 0098758a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0098758bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0098758b LEAVE */
    s3_instruction(c, 0x0098758cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0098758c RET */
}
void fn_0098758d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0098758du, 5u, 0xae0c00b8ull, 0x0ull);
    c->r[0] = 0xae0c00u;  /* 0098758d MOV EAX,0xae0c00 */
    s3_instruction(c, 0x00987592u, 5u, 0xd9601e8ull, 0x0ull);
    {   /* 00987592 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x987597u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00987597u);
    s3_instruction(c, 0x00987597u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00987597 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0098759au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0098759a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0098759du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0098759d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0098759fu, 2u, 0x6aull, 0x0ull);
    {   /* 0098759f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009875a1u, 2u, 0x6aull, 0x0ull);
    {   /* 009875a1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009875a3u, 1u, 0x50ull, 0x0ull);
    {   /* 009875a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009875a4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009875a4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009875a7u, 5u, 0xffa7c2d2e8ull, 0x0ull);
    {   /* 009875a7 CALL 0x40387e */
        c->r[4] -= 4; wr32(c->r[4], 0x9875acu);
        recomp_call(c, 0x40387eu);
    }
    s3_verify_return(c, 0x009875acu);
    s3_instruction(c, 0x009875acu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009875ac AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009875b0u, 1u, 0x50ull, 0x0ull);
    {   /* 009875b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009875b1u, 5u, 0xffffff6be8ull, 0x0ull);
    {   /* 009875b1 CALL 0x987521 */
        c->r[4] -= 4; wr32(c->r[4], 0x9875b6u);
        CALL_FN(00987521);
    }
    s3_verify_return(c, 0x009875b6u);
    s3_instruction(c, 0x009875b6u, 1u, 0x59ull, 0x0ull);
    {   /* 009875b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009875b7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009875b7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009875bau, 5u, 0xffa7c33ee8ull, 0x0ull);
    {   /* 009875ba CALL 0x4038fd */
        c->r[4] -= 4; wr32(c->r[4], 0x9875bfu);
        recomp_call(c, 0x4038fdu);
    }
    s3_verify_return(c, 0x009875bfu);
    s3_instruction(c, 0x009875bfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009875bf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009875c2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009875c2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009875c9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009875c9 LEAVE */
    s3_instruction(c, 0x009875cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009875ca RET */
}
void fn_009875cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009875cbu, 5u, 0xae0c3bb8ull, 0x0ull);
    c->r[0] = 0xae0c3bu;  /* 009875cb MOV EAX,0xae0c3b */
    s3_instruction(c, 0x009875d0u, 5u, 0xd95c3e8ull, 0x0ull);
    {   /* 009875d0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9875d5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009875d5u);
    s3_instruction(c, 0x009875d5u, 3u, 0xcec83ull, 0x0ull);
    {   /* 009875d5 SUB ESP,0xc */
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
    s3_instruction(c, 0x009875d8u, 1u, 0x53ull, 0x0ull);
    {   /* 009875d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009875d9u, 1u, 0x56ull, 0x0ull);
    {   /* 009875d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009875dau, 1u, 0x57ull, 0x0ull);
    {   /* 009875da PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009875dbu, 2u, 0xff6aull, 0x0ull);
    {   /* 009875db PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009875ddu, 2u, 0xdb33ull, 0x0ull);
    {   /* 009875dd XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009875dfu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 009875df PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009875e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009875e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009875e7u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 009875e7 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x009875eau, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 009875ea MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x009875edu, 5u, 0xffa8d025e8ull, 0x0ull);
    {   /* 009875ed CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x9875f2u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x009875f2u);
    s3_instruction(c, 0x009875f2u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 009875f2 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009875f5u, 2u, 0x16aull, 0x0ull);
    {   /* 009875f5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009875f7u, 1u, 0x5full, 0x0ull);
    {   /* 009875f7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009875f8u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 009875f8 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x009875fbu, 5u, 0xfffffe2ee8ull, 0x0ull);
    {   /* 009875fb CALL 0x98742e */
        c->r[4] -= 4; wr32(c->r[4], 0x987600u);
        CALL_FN(0098742e);
    }
    s3_verify_return(c, 0x00987600u);
    s3_instruction(c, 0x00987600u, 2u, 0xc085ull, 0x0ull);
    {   /* 00987600 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00987602u, 2u, 0x3974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098763d; }  /* 00987602 JE 0x98763d */
    s3_instruction(c, 0x00987604u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00987604 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00987607u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00987607 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0098760au, 1u, 0x50ull, 0x0ull);
    {   /* 0098760a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098760bu, 5u, 0xb6e8ull, 0x0ull);
    {   /* 0098760b CALL 0x9876c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x987610u);
        CALL_FN(009876c6);
    }
    s3_verify_return(c, 0x00987610u);
    s3_instruction(c, 0x00987610u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00987610 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00987612u, 2u, 0xc33bull, 0x0ull);
    {   /* 00987612 CMP EAX,EBX */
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
    s3_instruction(c, 0x00987614u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00987614 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00987618u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098761e; }  /* 00987618 JE 0x98761e */
    s3_instruction(c, 0x0098761au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0098761a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0098761cu, 2u, 0x2ebull, 0x0ull);
    goto L_00987620;  /* 0098761c JMP 0x987620 */
L_0098761e: ;
    s3_instruction(c, 0x0098761eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0098761e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00987620: ;
    s3_instruction(c, 0x00987620u, 2u, 0xff6aull, 0x0ull);
    {   /* 00987620 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987622u, 1u, 0x50ull, 0x0ull);
    {   /* 00987622 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987623u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00987623 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00987626u, 5u, 0xffae05cae8ull, 0x0ull);
    {   /* 00987626 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x98762bu);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x0098762bu);
    s3_instruction(c, 0x0098762bu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0098762b MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0098762eu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0098762e CMP ECX,EBX */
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
    s3_instruction(c, 0x00987630u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00987630 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00987634u, 2u, 0x6174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00987697; }  /* 00987634 JE 0x987697 */
    s3_instruction(c, 0x00987636u, 5u, 0xffa7b86ae8ull, 0x0ull);
    {   /* 00987636 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x98763bu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0098763bu);
    s3_instruction(c, 0x0098763bu, 2u, 0x5aebull, 0x0ull);
    goto L_00987697;  /* 0098763b JMP 0x987697 */
L_0098763d: ;
    s3_instruction(c, 0x0098763du, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0098763d LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00987640u, 1u, 0x50ull, 0x0ull);
    {   /* 00987640 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987641u, 1u, 0x53ull, 0x0ull);
    {   /* 00987641 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987642u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00987642 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00987646u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 00987646 MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x00987649u, 6u, 0xaf028415ffull, 0x0ull);
    {   /* 00987649 CALL dword ptr [0xaf0284] */
        uint32_t t_ = rd32(0xaf0284u);
        c->r[4] -= 4; wr32(c->r[4], 0x98764fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098764fu);
    s3_instruction(c, 0x0098764fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0098764f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00987651u, 2u, 0x337cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00987686; }  /* 00987651 JL 0x987686 */
    s3_instruction(c, 0x00987653u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00987653 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00987656u, 2u, 0xc33bull, 0x0ull);
    {   /* 00987656 CMP EAX,EBX */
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
    s3_instruction(c, 0x00987658u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00987689; }  /* 00987658 JE 0x987689 */
    s3_instruction(c, 0x0098765au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0098765a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0098765cu, 3u, 0xec558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffecu);  /* 0098765c LEA EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0098765fu, 1u, 0x52ull, 0x0ull);
    {   /* 0098765f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987660u, 1u, 0x50ull, 0x0ull);
    {   /* 00987660 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987661u, 3u, 0x1051ffull, 0x0ull);
    {   /* 00987661 CALL dword ptr [ECX + 0x10] */
        uint32_t t_ = rd32((c->r[1] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x987664u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00987664u);
    s3_instruction(c, 0x00987664u, 2u, 0xc085ull, 0x0ull);
    {   /* 00987664 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00987666u, 2u, 0x1e7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00987686; }  /* 00987666 JL 0x987686 */
    s3_instruction(c, 0x00987668u, 2u, 0xff6aull, 0x0ull);
    {   /* 00987668 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098766au, 3u, 0xec75ffull, 0x0ull);
    {   /* 0098766a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098766du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0098766d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00987670u, 5u, 0xffae0580e8ull, 0x0ull);
    {   /* 00987670 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x987675u);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x00987675u);
    s3_instruction(c, 0x00987675u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00987675 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00987678u, 2u, 0xc33bull, 0x0ull);
    {   /* 00987678 CMP EAX,EBX */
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
    s3_instruction(c, 0x0098767au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00987686; }  /* 0098767a JE 0x987686 */
    s3_instruction(c, 0x0098767cu, 3u, 0xfcc083ull, 0x0ull);
    {   /* 0098767c ADD EAX,-0x4 */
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
    s3_instruction(c, 0x0098767fu, 1u, 0x50ull, 0x0ull);
    {   /* 0098767f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987680u, 6u, 0xbf055815ffull, 0x0ull);
    {   /* 00987680 CALL dword ptr [0xbf0558] */
        uint32_t t_ = rd32(0xbf0558u);
        c->r[4] -= 4; wr32(c->r[4], 0x987686u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00987686u);
L_00987686: ;
    s3_instruction(c, 0x00987686u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00987686 MOV EAX,dword ptr [EBP + 0xc] */
L_00987689: ;
    s3_instruction(c, 0x00987689u, 2u, 0xc33bull, 0x0ull);
    {   /* 00987689 CMP EAX,EBX */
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
    s3_instruction(c, 0x0098768bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0098768b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0098768fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00987697; }  /* 0098768f JE 0x987697 */
    s3_instruction(c, 0x00987691u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00987691 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00987693u, 1u, 0x50ull, 0x0ull);
    {   /* 00987693 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987694u, 3u, 0x851ffull, 0x0ull);
    {   /* 00987694 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x987697u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00987697u);
L_00987697: ;
    s3_instruction(c, 0x00987697u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00987697 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0098769au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0098769a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0098769du, 1u, 0x50ull, 0x0ull);
    {   /* 0098769d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098769eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0098769e MOV ECX,ESI */
    s3_instruction(c, 0x009876a0u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 009876a0 MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x009876a2u, 5u, 0xffa90b22e8ull, 0x0ull);
    {   /* 009876a2 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9876a7u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009876a7u);
    s3_instruction(c, 0x009876a7u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 009876a7 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x009876aau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009876aa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009876adu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009876ad MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009876b0u, 5u, 0xffa7ec2ae8ull, 0x0ull);
    {   /* 009876b0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9876b5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009876b5u);
    s3_instruction(c, 0x009876b5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009876b5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009876b8u, 1u, 0x5full, 0x0ull);
    {   /* 009876b8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009876b9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009876b9 MOV EAX,ESI */
    s3_instruction(c, 0x009876bbu, 1u, 0x5eull, 0x0ull);
    {   /* 009876bb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009876bcu, 1u, 0x5bull, 0x0ull);
    {   /* 009876bc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009876bdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009876bd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009876c4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009876c4 LEAVE */
    s3_instruction(c, 0x009876c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009876c5 RET */
}
void fn_009876c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009876c6u, 1u, 0x55ull, 0x0ull);
    {   /* 009876c6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009876c7u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009876c7 MOV EBP,ESP */
    s3_instruction(c, 0x009876c9u, 1u, 0x51ull, 0x0ull);
    {   /* 009876c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009876cau, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009876ca AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009876ceu, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 009876ce MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x009876d1u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009876d1 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009876d5u, 2u, 0xc085ull, 0x0ull);
    {   /* 009876d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009876d7u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009876e3; }  /* 009876d7 JE 0x9876e3 */
    s3_instruction(c, 0x009876d9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009876d9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009876dbu, 3u, 0xfc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 009876db LEA EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009876deu, 1u, 0x52ull, 0x0ull);
    {   /* 009876de PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009876dfu, 1u, 0x50ull, 0x0ull);
    {   /* 009876df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009876e0u, 3u, 0x1051ffull, 0x0ull);
    {   /* 009876e0 CALL dword ptr [ECX + 0x10] */
        uint32_t t_ = rd32((c->r[1] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9876e3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009876e3u);
L_009876e3: ;
    s3_instruction(c, 0x009876e3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 009876e3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009876e6u, 2u, 0x6aull, 0x0ull);
    {   /* 009876e6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009876e8u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 009876e8 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009876ebu, 5u, 0xffa7b550e8ull, 0x0ull);
    {   /* 009876eb CALL 0x402c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x9876f0u);
        recomp_call(c, 0x402c40u);
    }
    s3_verify_return(c, 0x009876f0u);
    s3_instruction(c, 0x009876f0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009876f0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009876f3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009876f3 LEAVE */
    s3_instruction(c, 0x009876f4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009876f4 RET 0x4 */
}
void fn_0098ebc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0098ebc6u, 5u, 0x4247c83ull, 0x0ull);
    {   /* 0098ebc6 CMP dword ptr [ESP + 0x4],0x0 */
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
    s3_instruction(c, 0x0098ebcbu, 1u, 0x56ull, 0x0ull);
    {   /* 0098ebcb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098ebccu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0098ebcc MOV ESI,ECX */
    s3_instruction(c, 0x0098ebceu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098ebda; }  /* 0098ebce JE 0x98ebda */
    s3_instruction(c, 0x0098ebd0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0098ebd0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098ebd5u, 5u, 0xd120ae8ull, 0x0ull);
    {   /* 0098ebd5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98ebdau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098ebdau);
L_0098ebda: ;
    s3_instruction(c, 0x0098ebdau, 2u, 0xc033ull, 0x0ull);
    {   /* 0098ebda XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098ebdcu, 2u, 0x639ull, 0x0ull);
    {   /* 0098ebdc CMP dword ptr [ESI],EAX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0098ebdeu, 1u, 0x5eull, 0x0ull);
    {   /* 0098ebde POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0098ebdfu, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0098ebdf SETE AL */
    s3_instruction(c, 0x0098ebe2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0098ebe2 RET 0x4 */
}
void fn_0098ebe5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0098ebe5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0098ebe5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0098ebe7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0098ebe7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098ebe9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098ebf1; }  /* 0098ebe9 JE 0x98ebf1 */
    s3_instruction(c, 0x0098ebebu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0098ebeb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0098ebedu, 1u, 0x50ull, 0x0ull);
    {   /* 0098ebed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098ebeeu, 3u, 0x851ffull, 0x0ull);
    {   /* 0098ebee CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x98ebf1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098ebf1u);
L_0098ebf1: ;
    s3_instruction(c, 0x0098ebf1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0098ebf1 RET */
}
