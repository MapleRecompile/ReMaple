#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0086c9ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086c9ecu, 5u, 0xac8a0cb8ull, 0x0ull);
    c->r[0] = 0xac8a0cu;  /* 0086c9ec MOV EAX,0xac8a0c */
    s3_instruction(c, 0x0086c9f1u, 5u, 0x1f41a2e8ull, 0x0ull);
    {   /* 0086c9f1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x86c9f6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0086c9f6u);
    s3_instruction(c, 0x0086c9f6u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 0086c9f6 SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x0086c9f9u, 1u, 0x53ull, 0x0ull);
    {   /* 0086c9f9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086c9fau, 1u, 0x56ull, 0x0ull);
    {   /* 0086c9fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086c9fbu, 1u, 0x57ull, 0x0ull);
    {   /* 0086c9fb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086c9fcu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0086c9fc MOV EDI,ECX */
    s3_instruction(c, 0x0086c9feu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0086c9fe XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086ca00u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0086ca00 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0086ca03u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 0086ca03 MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x0086ca06u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 0086ca06 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x0086ca09u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 0086ca09 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x0086ca0cu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0086ca0c MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0086ca0fu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0086ca0f LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0086ca12u, 1u, 0x50ull, 0x0ull);
    {   /* 0086ca12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ca13u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0086ca13 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0086ca16u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0086ca16 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0086ca1au, 3u, 0xcc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[6]));  /* 0086ca1a MOV dword ptr [EBP + -0x34],ESI */
    s3_instruction(c, 0x0086ca1du, 5u, 0xffbab7a7e8ull, 0x0ull);
    {   /* 0086ca1d CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x86ca22u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0086ca22u);
    s3_instruction(c, 0x0086ca22u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0086ca22 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0086ca25u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0086ca25 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x0086ca28u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0086ca28 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x0086ca2bu, 1u, 0x56ull, 0x0ull);
    {   /* 0086ca2b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ca2cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0086ca2c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0086ca2fu, 5u, 0xb3a30868ull, 0x0ull);
    {   /* 0086ca2f PUSH 0xb3a308 */
        uint32_t v_ = 0xb3a308u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ca34u, 1u, 0x50ull, 0x0ull);
    {   /* 0086ca34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ca35u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0086ca35 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0086ca39u, 5u, 0xffbd910de8ull, 0x0ull);
    {   /* 0086ca39 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x86ca3eu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0086ca3eu);
    s3_instruction(c, 0x0086ca3eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0086ca3e ADD ESP,0xc */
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
    s3_instruction(c, 0x0086ca41u, 1u, 0x50ull, 0x0ull);
    {   /* 0086ca41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ca42u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0086ca42 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0086ca45u, 5u, 0xffbab77fe8ull, 0x0ull);
    {   /* 0086ca45 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x86ca4au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0086ca4au);
    s3_instruction(c, 0x0086ca4au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0086ca4a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0086ca4du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0086ca4d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0086ca51u, 5u, 0xffb99889e8ull, 0x0ull);
    {   /* 0086ca51 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x86ca56u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0086ca56u);
    s3_instruction(c, 0x0086ca56u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0086ca56 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0086ca59u, 1u, 0x50ull, 0x0ull);
    {   /* 0086ca59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ca5au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0086ca5a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0086ca5du, 5u, 0xffbab767e8ull, 0x0ull);
    {   /* 0086ca5d CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x86ca62u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0086ca62u);
    s3_instruction(c, 0x0086ca62u, 3u, 0x1fe83ull, 0x0ull);
    {   /* 0086ca62 CMP ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086ca65u, 2u, 0xd7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0086ca74; }  /* 0086ca65 JL 0x86ca74 */
    s3_instruction(c, 0x0086ca67u, 3u, 0xcfe83ull, 0x0ull);
    {   /* 0086ca67 CMP ESI,0xc */
        uint32_t a_ = c->r[6], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086ca6au, 2u, 0x87full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0086ca74; }  /* 0086ca6a JG 0x86ca74 */
    s3_instruction(c, 0x0086ca6cu, 3u, 0x6fc683ull, 0x0ull);
    {   /* 0086ca6c ADD ESI,0x6f */
        uint32_t a_ = c->r[6], b_ = 0x6fu;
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
    s3_instruction(c, 0x0086ca6fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0086ca6f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0086ca72u, 2u, 0x3ebull, 0x0ull);
    goto L_0086ca77;  /* 0086ca72 JMP 0x86ca77 */
L_0086ca74: ;
    s3_instruction(c, 0x0086ca74u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0086ca74 MOV dword ptr [EBP + -0x10],EBX */
L_0086ca77: ;
    s3_instruction(c, 0x0086ca77u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0086ca77 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0086ca7au, 1u, 0x50ull, 0x0ull);
    {   /* 0086ca7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ca7bu, 2u, 0xff6aull, 0x0ull);
    {   /* 0086ca7b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ca7du, 3u, 0x84f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x8u);  /* 0086ca7d LEA ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x0086ca80u, 5u, 0x4182e8ull, 0x0ull);
    {   /* 0086ca80 CALL 0x870c07 */
        c->r[4] -= 4; wr32(c->r[4], 0x86ca85u);
        CALL_FN(00870c07);
    }
    s3_verify_return(c, 0x0086ca85u);
    s3_instruction(c, 0x0086ca85u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0086ca85 MOV ECX,EAX */
    s3_instruction(c, 0x0086ca87u, 5u, 0x4069e8ull, 0x0ull);
    {   /* 0086ca87 CALL 0x870af5 */
        c->r[4] -= 4; wr32(c->r[4], 0x86ca8cu);
        CALL_FN(00870af5);
    }
    s3_verify_return(c, 0x0086ca8cu);
    s3_instruction(c, 0x0086ca8cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0086ca8c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0086ca8fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0086ca8f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0086ca93u, 5u, 0x28e8ull, 0x0ull);
    {   /* 0086ca93 CALL 0x86cac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x86ca98u);
        recomp_call(c, 0x86cac0u);
    }
    s3_verify_return(c, 0x0086ca98u);
    s3_instruction(c, 0x0086ca98u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0086ca98 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0086ca9bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0086ca9b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0086ca9eu, 5u, 0xffb9983ce8ull, 0x0ull);
    {   /* 0086ca9e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x86caa3u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0086caa3u);
    s3_instruction(c, 0x0086caa3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0086caa3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086caa7u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 0086caa7 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0086caaau, 5u, 0xffb99830e8ull, 0x0ull);
    {   /* 0086caaa CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x86caafu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0086caafu);
    s3_instruction(c, 0x0086caafu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0086caaf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0086cab2u, 1u, 0x5full, 0x0ull);
    {   /* 0086cab2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0086cab3u, 1u, 0x5eull, 0x0ull);
    {   /* 0086cab3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086cab4u, 1u, 0x5bull, 0x0ull);
    {   /* 0086cab4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0086cab5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0086cab5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0086cabcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0086cabc LEAVE */
    s3_instruction(c, 0x0086cabdu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0086cabd RET 0x10 */
}
void fn_0086d719(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086d719u, 6u, 0x58c898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x58cu));  /* 0086d719 MOV ECX,dword ptr [ECX + 0x58c] */
    s3_instruction(c, 0x0086d71fu, 2u, 0xc985ull, 0x0ull);
    {   /* 0086d71f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d721u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086d730; }  /* 0086d721 JE 0x86d730 */
    s3_instruction(c, 0x0086d723u, 3u, 0x38418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x38u));  /* 0086d723 MOV EAX,dword ptr [ECX + 0x38] */
    s3_instruction(c, 0x0086d726u, 4u, 0x4244403ull, 0x0ull);
    {   /* 0086d726 ADD EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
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
    s3_instruction(c, 0x0086d72au, 1u, 0x50ull, 0x0ull);
    {   /* 0086d72a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d72bu, 5u, 0xffc6a662e8ull, 0x0ull);
    {   /* 0086d72b CALL 0x4d7d92 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d730u);
        recomp_call(c, 0x4d7d92u);
    }
    s3_verify_return(c, 0x0086d730u);
L_0086d730: ;
    s3_instruction(c, 0x0086d730u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0086d730 RET 0x4 */
}
void fn_0086deda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086dedau, 5u, 0xac8e38b8ull, 0x0ull);
    c->r[0] = 0xac8e38u;  /* 0086deda MOV EAX,0xac8e38 */
    s3_instruction(c, 0x0086dedfu, 5u, 0x1f2cb4e8ull, 0x0ull);
    {   /* 0086dedf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x86dee4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0086dee4u);
    s3_instruction(c, 0x0086dee4u, 1u, 0x51ull, 0x0ull);
    {   /* 0086dee4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086dee5u, 1u, 0x51ull, 0x0ull);
    {   /* 0086dee5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086dee6u, 1u, 0x56ull, 0x0ull);
    {   /* 0086dee6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086dee7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086dee7 MOV ESI,ECX */
    s3_instruction(c, 0x0086dee9u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0086dee9 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086deedu, 4u, 0xf06583ull, 0x0ull);
    {   /* 0086deed AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086def1u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0086def1 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0086def4u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0086def4 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0086def7u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0086def7 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0086defau, 1u, 0x50ull, 0x0ull);
    {   /* 0086defa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086defbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0086defb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0086defeu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0086defe MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0086df02u, 5u, 0xffbaa2c2e8ull, 0x0ull);
    {   /* 0086df02 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x86df07u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0086df07u);
    s3_instruction(c, 0x0086df07u, 2u, 0xff6aull, 0x0ull);
    {   /* 0086df07 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086df09u, 6u, 0x5b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b0u);  /* 0086df09 LEA ECX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x0086df0fu, 5u, 0x2db2e8ull, 0x0ull);
    {   /* 0086df0f CALL 0x870cc6 */
        c->r[4] -= 4; wr32(c->r[4], 0x86df14u);
        CALL_FN(00870cc6);
    }
    s3_verify_return(c, 0x0086df14u);
    s3_instruction(c, 0x0086df14u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0086df14 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0086df17u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0086df17 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0086df19u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0086df19 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0086df1cu, 1u, 0x51ull, 0x0ull);
    {   /* 0086df1c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086df1du, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0086df1d LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0086df20u, 5u, 0xffbaa2a4e8ull, 0x0ull);
    {   /* 0086df20 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x86df25u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0086df25u);
    s3_instruction(c, 0x0086df25u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0086df25 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086df29u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0086df29 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0086df2cu, 5u, 0xffb983aee8ull, 0x0ull);
    {   /* 0086df2c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x86df31u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0086df31u);
    s3_instruction(c, 0x0086df31u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0086df31 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086df35u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0086df35 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0086df38u, 5u, 0xffb983a2e8ull, 0x0ull);
    {   /* 0086df38 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x86df3du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0086df3du);
    s3_instruction(c, 0x0086df3du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0086df3d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0086df40u, 1u, 0x5eull, 0x0ull);
    {   /* 0086df40 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086df41u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0086df41 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0086df48u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0086df48 LEAVE */
    s3_instruction(c, 0x0086df49u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0086df49 RET 0x8 */
}
void fn_0086df4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086df4cu, 3u, 0x4c183ull, 0x0ull);
    {   /* 0086df4c ADD ECX,0x4 */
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
    s3_instruction(c, 0x0086df4fu, 5u, 0xffb9838be9ull, 0x0ull);
    c->eip = 0x86df4fu; recomp_jump(c, 0x4062dfu); return;  /* 0086df4f JMP 0x4062df */
}
void fn_0086df54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086df54u, 5u, 0xac8e4cb8ull, 0x0ull);
    c->r[0] = 0xac8e4cu;  /* 0086df54 MOV EAX,0xac8e4c */
    s3_instruction(c, 0x0086df59u, 5u, 0x1f2c3ae8ull, 0x0ull);
    {   /* 0086df59 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x86df5eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0086df5eu);
    s3_instruction(c, 0x0086df5eu, 1u, 0x51ull, 0x0ull);
    {   /* 0086df5e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086df5fu, 1u, 0x56ull, 0x0ull);
    {   /* 0086df5f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086df60u, 1u, 0x57ull, 0x0ull);
    {   /* 0086df60 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086df61u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086df61 MOV ESI,ECX */
    s3_instruction(c, 0x0086df63u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0086df63 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086df67u, 2u, 0xff33ull, 0x0ull);
    {   /* 0086df67 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0086df69: ;
    s3_instruction(c, 0x0086df69u, 6u, 0x5b0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5b0u));  /* 0086df69 MOV EAX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x0086df6fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0086df6f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086df71u, 6u, 0x83840full, 0x0ull);
    if (c->eflags_zf) { goto L_0086dffa; }  /* 0086df71 JE 0x86dffa */
    s3_instruction(c, 0x0086df77u, 3u, 0xfc783bull, 0x0ull);
    {   /* 0086df77 CMP EDI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086df7au, 2u, 0x7e73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0086dffa; }  /* 0086df7a JAE 0x86dffa */
    s3_instruction(c, 0x0086df7cu, 4u, 0x4f84c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 8u + 0x4u);  /* 0086df7c LEA ECX,dword ptr [EAX + EDI*0x8 + 0x4] */
    s3_instruction(c, 0x0086df80u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0086df80 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0086df83u, 1u, 0x50ull, 0x0ull);
    {   /* 0086df83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086df84u, 5u, 0xffc063abe8ull, 0x0ull);
    {   /* 0086df84 CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0x86df89u);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x0086df89u);
    s3_instruction(c, 0x0086df89u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086df89 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086df8bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086df90; }  /* 0086df8b JNE 0x86df90 */
    s3_instruction(c, 0x0086df8du, 1u, 0x47ull, 0x0ull);
    {   /* 0086df8d INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086df8eu, 2u, 0xd9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0086df69;  /* 0086df8e JMP 0x86df69 */
L_0086df90: ;
    s3_instruction(c, 0x0086df90u, 6u, 0x5b0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5b0u));  /* 0086df90 MOV EAX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x0086df96u, 3u, 0xf804ffull, 0x0ull);
    {   /* 0086df96 INC dword ptr [EAX + EDI*0x8] */
        uint32_t ad_ = (c->r[0] + c->r[7] * 8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086df99u, 3u, 0xf8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] * 8u);  /* 0086df99 LEA EAX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x0086df9cu, 6u, 0x5b0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5b0u));  /* 0086df9c MOV EAX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x0086dfa2u, 4u, 0x4f8448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] * 8u + 0x4u);  /* 0086dfa2 LEA EAX,dword ptr [EAX + EDI*0x8 + 0x4] */
    s3_instruction(c, 0x0086dfa6u, 1u, 0x50ull, 0x0ull);
    {   /* 0086dfa6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086dfa7u, 6u, 0xb608e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb60u);  /* 0086dfa7 LEA ECX,dword ptr [ESI + 0xb60] */
    s3_instruction(c, 0x0086dfadu, 5u, 0xffbaa217e8ull, 0x0ull);
    {   /* 0086dfad CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x86dfb2u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0086dfb2u);
    s3_instruction(c, 0x0086dfb2u, 6u, 0x6188e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x618u));  /* 0086dfb2 MOV ECX,dword ptr [ESI + 0x618] */
    s3_instruction(c, 0x0086dfb8u, 2u, 0xc985ull, 0x0ull);
    {   /* 0086dfb8 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086dfbau, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086dfcd; }  /* 0086dfba JE 0x86dfcd */
    s3_instruction(c, 0x0086dfbcu, 5u, 0xfffff6ede8ull, 0x0ull);
    {   /* 0086dfbc CALL 0x86d6ae */
        c->r[4] -= 4; wr32(c->r[4], 0x86dfc1u);
        recomp_call(c, 0x86d6aeu);
    }
    s3_verify_return(c, 0x0086dfc1u);
    s3_instruction(c, 0x0086dfc1u, 6u, 0x6188e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x618u));  /* 0086dfc1 MOV ECX,dword ptr [ESI + 0x618] */
    s3_instruction(c, 0x0086dfc7u, 1u, 0x57ull, 0x0ull);
    {   /* 0086dfc7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0086dfc8: ;
    s3_instruction(c, 0x0086dfc8u, 5u, 0xfffff74ce8ull, 0x0ull);
    {   /* 0086dfc8 CALL 0x86d719 */
        c->r[4] -= 4; wr32(c->r[4], 0x86dfcdu);
        CALL_FN(0086d719);
    }
    s3_verify_return(c, 0x0086dfcdu);
L_0086dfcd: ;
    s3_instruction(c, 0x0086dfcdu, 6u, 0x6188e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x618u));  /* 0086dfcd MOV ECX,dword ptr [ESI + 0x618] */
    s3_instruction(c, 0x0086dfd3u, 2u, 0xc985ull, 0x0ull);
    {   /* 0086dfd3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086dfd5u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086dfde; }  /* 0086dfd5 JE 0x86dfde */
    s3_instruction(c, 0x0086dfd7u, 2u, 0x6aull, 0x0ull);
    {   /* 0086dfd7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086dfd9u, 5u, 0x1724ebe8ull, 0x0ull);
    {   /* 0086dfd9 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x86dfdeu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0086dfdeu);
L_0086dfde: ;
    s3_instruction(c, 0x0086dfdeu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0086dfde OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086dfe2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0086dfe2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0086dfe5u, 5u, 0xffb982f5e8ull, 0x0ull);
    {   /* 0086dfe5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x86dfeau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0086dfeau);
    s3_instruction(c, 0x0086dfeau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0086dfea MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0086dfedu, 1u, 0x5full, 0x0ull);
    {   /* 0086dfed POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0086dfeeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0086dfee MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0086dff5u, 1u, 0x5eull, 0x0ull);
    {   /* 0086dff5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086dff6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0086dff6 LEAVE */
    s3_instruction(c, 0x0086dff7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0086dff7 RET 0x4 */
L_0086dffa: ;
    s3_instruction(c, 0x0086dffau, 2u, 0x16aull, 0x0ull);
    {   /* 0086dffa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086dffcu, 1u, 0x51ull, 0x0ull);
    {   /* 0086dffc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086dffdu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0086dffd LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0086e000u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0086e000 MOV ECX,ESP */
    s3_instruction(c, 0x0086e002u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0086e002 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0086e005u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e005 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e006u, 5u, 0xffbba206e8ull, 0x0ull);
    {   /* 0086e006 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e00bu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0086e00bu);
    s3_instruction(c, 0x0086e00bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0086e00b MOV ECX,ESI */
    s3_instruction(c, 0x0086e00du, 5u, 0xfffffec8e8ull, 0x0ull);
    {   /* 0086e00d CALL 0x86deda */
        c->r[4] -= 4; wr32(c->r[4], 0x86e012u);
        CALL_FN(0086deda);
    }
    s3_verify_return(c, 0x0086e012u);
    s3_instruction(c, 0x0086e012u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0086e012 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0086e015u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e015 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e016u, 6u, 0xb608e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb60u);  /* 0086e016 LEA ECX,dword ptr [ESI + 0xb60] */
    s3_instruction(c, 0x0086e01cu, 5u, 0xffbaa1a8e8ull, 0x0ull);
    {   /* 0086e01c CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e021u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0086e021u);
    s3_instruction(c, 0x0086e021u, 6u, 0x6188e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x618u));  /* 0086e021 MOV ECX,dword ptr [ESI + 0x618] */
    s3_instruction(c, 0x0086e027u, 2u, 0xc985ull, 0x0ull);
    {   /* 0086e027 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086e029u, 2u, 0xa274ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0086dfcd; }  /* 0086e029 JE 0x86dfcd */
    s3_instruction(c, 0x0086e02bu, 5u, 0xfffff67ee8ull, 0x0ull);
    {   /* 0086e02b CALL 0x86d6ae */
        c->r[4] -= 4; wr32(c->r[4], 0x86e030u);
        recomp_call(c, 0x86d6aeu);
    }
    s3_verify_return(c, 0x0086e030u);
    s3_instruction(c, 0x0086e030u, 6u, 0x5b0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5b0u));  /* 0086e030 MOV EAX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x0086e036u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086e036 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086e038u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086e03d; }  /* 0086e038 JE 0x86e03d */
    s3_instruction(c, 0x0086e03au, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0086e03a MOV EAX,dword ptr [EAX + -0x4] */
L_0086e03d: ;
    s3_instruction(c, 0x0086e03du, 6u, 0x6188e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x618u));  /* 0086e03d MOV ECX,dword ptr [ESI + 0x618] */
    s3_instruction(c, 0x0086e043u, 1u, 0x40ull, 0x0ull);
    {   /* 0086e043 INC EAX */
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
    s3_instruction(c, 0x0086e044u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e044 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e045u, 2u, 0x81ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0086dfc8;  /* 0086e045 JMP 0x86dfc8 */
}
void fn_0086e047(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086e047u, 1u, 0x56ull, 0x0ull);
    {   /* 0086e047 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e048u, 6u, 0x5f4b18bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x5f4u));  /* 0086e048 MOV ESI,dword ptr [ECX + 0x5f4] */
    s3_instruction(c, 0x0086e04eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0086e04e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086e050u, 2u, 0xf685ull, 0x0ull);
    {   /* 0086e050 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086e052u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086e075; }  /* 0086e052 JE 0x86e075 */
    s3_instruction(c, 0x0086e054u, 6u, 0x5e0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5e0u));  /* 0086e054 MOV EAX,dword ptr [ECX + 0x5e0] */
    s3_instruction(c, 0x0086e05au, 7u, 0x60881848bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 4u + 0x608u));  /* 0086e05a MOV EAX,dword ptr [ECX + EAX*0x4 + 0x608] */
    s3_instruction(c, 0x0086e061u, 3u, 0x8c083ull, 0x0ull);
    {   /* 0086e061 ADD EAX,0x8 */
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
    s3_instruction(c, 0x0086e064u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0086e064 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0086e066u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086e066 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086e068u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086e075; }  /* 0086e068 JE 0x86e075 */
    s3_instruction(c, 0x0086e06au, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0086e06a MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0086e06du, 3u, 0xcf883ull, 0x0ull);
    {   /* 0086e06d CMP EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086e070u, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0086e075; }  /* 0086e070 JLE 0x86e075 */
    s3_instruction(c, 0x0086e072u, 2u, 0xc6aull, 0x0ull);
    {   /* 0086e072 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e074u, 1u, 0x58ull, 0x0ull);
    {   /* 0086e074 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0086e075: ;
    s3_instruction(c, 0x0086e075u, 2u, 0xf685ull, 0x0ull);
    {   /* 0086e075 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086e077u, 5u, 0x80baull, 0x0ull);
    c->r[2] = 0x80u;  /* 0086e077 MOV EDX,0x80 */
    s3_instruction(c, 0x0086e07cu, 1u, 0x5eull, 0x0ull);
    {   /* 0086e07c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086e07du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086e085; }  /* 0086e07d JE 0x86e085 */
    s3_instruction(c, 0x0086e07fu, 3u, 0xe508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xeu);  /* 0086e07f LEA EDX,dword ptr [EAX + 0xe] */
    s3_instruction(c, 0x0086e082u, 3u, 0xdd26bull, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], 0xdu);  /* 0086e082 IMUL EDX,EDX,0xd */
L_0086e085: ;
    s3_instruction(c, 0x0086e085u, 1u, 0x52ull, 0x0ull);
    {   /* 0086e085 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e086u, 5u, 0xa268ull, 0x0ull);
    {   /* 0086e086 PUSH 0xa2 */
        uint32_t v_ = 0xa2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e08bu, 5u, 0x1e8ull, 0x0ull);
    {   /* 0086e08b CALL 0x86e091 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e090u);
        CALL_FN(0086e091);
    }
    s3_verify_return(c, 0x0086e090u);
    s3_instruction(c, 0x0086e090u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0086e090 RET */
}
void fn_0086e091(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086e091u, 5u, 0xac8ea8b8ull, 0x0ull);
    c->r[0] = 0xac8ea8u;  /* 0086e091 MOV EAX,0xac8ea8 */
    s3_instruction(c, 0x0086e096u, 5u, 0x1f2afde8ull, 0x0ull);
    {   /* 0086e096 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e09bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0086e09bu);
    s3_instruction(c, 0x0086e09bu, 3u, 0x7cec83ull, 0x0ull);
    {   /* 0086e09b SUB ESP,0x7c */
        uint32_t a_ = c->r[4], b_ = 0x7cu;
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
    s3_instruction(c, 0x0086e09eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0086e09e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0086e0a1u, 1u, 0x53ull, 0x0ull);
    {   /* 0086e0a1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e0a2u, 1u, 0x56ull, 0x0ull);
    {   /* 0086e0a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e0a3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086e0a3 MOV ESI,ECX */
    s3_instruction(c, 0x0086e0a5u, 3u, 0x244639ull, 0x0ull);
    {   /* 0086e0a5 CMP dword ptr [ESI + 0x24],EAX */
        uint32_t ad_ = (c->r[6] + 0x24u);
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
    s3_instruction(c, 0x0086e0a8u, 1u, 0x57ull, 0x0ull);
    {   /* 0086e0a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e0a9u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0086e0a9 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x0086e0acu, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086e0ba; }  /* 0086e0ac JNE 0x86e0ba */
    s3_instruction(c, 0x0086e0aeu, 3u, 0x284e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x28u));  /* 0086e0ae MOV ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x0086e0b1u, 3u, 0xc4d3bull, 0x0ull);
    {   /* 0086e0b1 CMP ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086e0b4u, 6u, 0x2b1840full, 0x0ull);
    if (c->eflags_zf) { goto L_0086e36b; }  /* 0086e0b4 JE 0x86e36b */
L_0086e0ba: ;
    s3_instruction(c, 0x0086e0bau, 2u, 0xff33ull, 0x0ull);
    {   /* 0086e0ba XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086e0bcu, 2u, 0xc73bull, 0x0ull);
    {   /* 0086e0bc CMP EAX,EDI */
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
    s3_instruction(c, 0x0086e0beu, 6u, 0x2a7840full, 0x0ull);
    if (c->eflags_zf) { goto L_0086e36b; }  /* 0086e0be JE 0x86e36b */
    s3_instruction(c, 0x0086e0c4u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 0086e0c4 CMP dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0086e0c7u, 6u, 0x29e840full, 0x0ull);
    if (c->eflags_zf) { goto L_0086e36b; }  /* 0086e0c7 JE 0x86e36b */
    s3_instruction(c, 0x0086e0cdu, 2u, 0x36aull, 0x0ull);
    {   /* 0086e0cd PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e0cfu, 2u, 0xfe6aull, 0x0ull);
    {   /* 0086e0cf PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e0d1u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0086e0d1 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0086e0d4u, 5u, 0xffb94ed2e8ull, 0x0ull);
    {   /* 0086e0d4 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x86e0d9u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0086e0d9u);
    s3_instruction(c, 0x0086e0d9u, 3u, 0x187e39ull, 0x0ull);
    {   /* 0086e0d9 CMP dword ptr [ESI + 0x18],EDI */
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
    s3_instruction(c, 0x0086e0dcu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0086e0dc MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0086e0dfu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086e0eb; }  /* 0086e0df JNE 0x86e0eb */
    s3_instruction(c, 0x0086e0e1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0086e0e1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e0e6u, 5u, 0x1f1cf9e8ull, 0x0ull);
    {   /* 0086e0e6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e0ebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086e0ebu);
L_0086e0eb: ;
    s3_instruction(c, 0x0086e0ebu, 3u, 0x184e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0086e0eb MOV ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0086e0eeu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0086e0ee LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0086e0f1u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e0f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e0f2u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0086e0f2 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0086e0f5u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e0f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e0f6u, 5u, 0xffba6300e8ull, 0x0ull);
    {   /* 0086e0f6 CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x86e0fbu);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x0086e0fbu);
    s3_instruction(c, 0x0086e0fbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0086e0fb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0086e0feu, 5u, 0xffba75a8e8ull, 0x0ull);
    {   /* 0086e0fe CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x86e103u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0086e103u);
    s3_instruction(c, 0x0086e103u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0086e103 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086e107u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0086e107 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0086e10au, 1u, 0x50ull, 0x0ull);
    {   /* 0086e10a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e10bu, 5u, 0xffb9480de8ull, 0x0ull);
    {   /* 0086e10b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x86e110u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0086e110u);
    s3_instruction(c, 0x0086e110u, 2u, 0xc73bull, 0x0ull);
    {   /* 0086e110 CMP EAX,EDI */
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
    s3_instruction(c, 0x0086e112u, 1u, 0x59ull, 0x0ull);
    {   /* 0086e112 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086e113u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086e11b; }  /* 0086e113 JGE 0x86e11b */
    s3_instruction(c, 0x0086e115u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e115 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e116u, 5u, 0x1f1cc9e8ull, 0x0ull);
    {   /* 0086e116 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e11bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086e11bu);
L_0086e11b: ;
    s3_instruction(c, 0x0086e11bu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0086e11b MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0086e11eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0086e11e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0086e121u, 5u, 0x3bc68ull, 0x0ull);
    {   /* 0086e121 PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e126u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e126 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e127u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0086e127 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0086e12eu, 5u, 0xfff306d2e8ull, 0x0ull);
    {   /* 0086e12e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e133u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0086e133u);
    s3_instruction(c, 0x0086e133u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0086e133 MOV ECX,EAX */
    s3_instruction(c, 0x0086e135u, 5u, 0xffb9813ce8ull, 0x0ull);
    {   /* 0086e135 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e13au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0086e13au);
    s3_instruction(c, 0x0086e13au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0086e13a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0086e13cu, 1u, 0x57ull, 0x0ull);
    {   /* 0086e13c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e13du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0086e13d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0086e140u, 1u, 0x51ull, 0x0ull);
    {   /* 0086e140 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e141u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e141 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e142u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0086e142 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0086e146u, 5u, 0xffb956cee8ull, 0x0ull);
    {   /* 0086e146 CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e14bu);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x0086e14bu);
    s3_instruction(c, 0x0086e14bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0086e14b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0086e14eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0086e14e ADD ESP,0xc */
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
    s3_instruction(c, 0x0086e151u, 2u, 0xc73bull, 0x0ull);
    {   /* 0086e151 CMP EAX,EDI */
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
    s3_instruction(c, 0x0086e153u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0086e153 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0086e157u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086e163; }  /* 0086e157 JE 0x86e163 */
    s3_instruction(c, 0x0086e159u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0086e159 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0086e15cu, 1u, 0x50ull, 0x0ull);
    {   /* 0086e15c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e15du, 5u, 0xffb95245e8ull, 0x0ull);
    {   /* 0086e15d CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e162u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0086e162u);
    s3_instruction(c, 0x0086e162u, 1u, 0x59ull, 0x0ull);
    {   /* 0086e162 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0086e163: ;
    s3_instruction(c, 0x0086e163u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 0086e163 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x0086e168u, 1u, 0x53ull, 0x0ull);
    {   /* 0086e168 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e169u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0086e169 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0086e16cu, 5u, 0xffb94e14e8ull, 0x0ull);
    {   /* 0086e16c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e171u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0086e171u);
    s3_instruction(c, 0x0086e171u, 1u, 0x53ull, 0x0ull);
    {   /* 0086e171 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e172u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0086e172 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0086e175u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0086e175 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0086e179u, 5u, 0xffb94e07e8ull, 0x0ull);
    {   /* 0086e179 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e17eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0086e17eu);
    s3_instruction(c, 0x0086e17eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0086e17e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0086e181u, 2u, 0xc73bull, 0x0ull);
    {   /* 0086e181 CMP EAX,EDI */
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
    s3_instruction(c, 0x0086e183u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0086e183 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0086e187u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086e196; }  /* 0086e187 JNE 0x86e196 */
    s3_instruction(c, 0x0086e189u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0086e189 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e18eu, 5u, 0x1f1c51e8ull, 0x0ull);
    {   /* 0086e18e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e193u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086e193u);
    s3_instruction(c, 0x0086e193u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0086e193 MOV EAX,dword ptr [EBP + -0x10] */
L_0086e196: ;
    s3_instruction(c, 0x0086e196u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0086e196 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0086e199u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0086e199 MOV EDI,ESP */
    s3_instruction(c, 0x0086e19bu, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0086e19b LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0086e19eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0086e19e MOVSD */
    s3_instruction(c, 0x0086e19fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0086e19f MOVSD */
    s3_instruction(c, 0x0086e1a0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0086e1a0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0086e1a2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0086e1a2 MOVSD */
    s3_instruction(c, 0x0086e1a3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0086e1a3 MOVSD */
    s3_instruction(c, 0x0086e1a4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0086e1a4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0086e1a7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0086e1a7 MOV EDI,ESP */
    s3_instruction(c, 0x0086e1a9u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0086e1a9 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e1acu, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 0086e1ac LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0086e1afu, 3u, 0x875ffull, 0x0ull);
    {   /* 0086e1af PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e1b2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0086e1b2 MOVSD */
    s3_instruction(c, 0x0086e1b3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0086e1b3 MOVSD */
    s3_instruction(c, 0x0086e1b4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0086e1b4 MOVSD */
    s3_instruction(c, 0x0086e1b5u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e1b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e1b6u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0086e1b6 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0086e1b9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0086e1b9 MOVSD */
    s3_instruction(c, 0x0086e1bau, 3u, 0x2c51ffull, 0x0ull);
    {   /* 0086e1ba CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x86e1bdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086e1bdu);
    s3_instruction(c, 0x0086e1bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 0086e1bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086e1bfu, 5u, 0xbd82f8beull, 0x0ull);
    c->r[6] = 0xbd82f8u;  /* 0086e1bf MOV ESI,0xbd82f8 */
    s3_instruction(c, 0x0086e1c4u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086e1d0; }  /* 0086e1c4 JGE 0x86e1d0 */
    s3_instruction(c, 0x0086e1c6u, 1u, 0x56ull, 0x0ull);
    {   /* 0086e1c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e1c7u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0086e1c7 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e1cau, 1u, 0x50ull, 0x0ull);
    {   /* 0086e1ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e1cbu, 5u, 0x1f1c22e8ull, 0x0ull);
    {   /* 0086e1cb CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e1d0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0086e1d0u);
L_0086e1d0: ;
    s3_instruction(c, 0x0086e1d0u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0086e1d0 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0086e1d3u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e1d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e1d4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0086e1d4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0086e1d8u, 5u, 0xffb94740e8ull, 0x0ull);
    {   /* 0086e1d8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x86e1ddu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0086e1ddu);
    s3_instruction(c, 0x0086e1ddu, 2u, 0xc085ull, 0x0ull);
    {   /* 0086e1dd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086e1dfu, 1u, 0x59ull, 0x0ull);
    {   /* 0086e1df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086e1e0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086e1e8; }  /* 0086e1e0 JGE 0x86e1e8 */
    s3_instruction(c, 0x0086e1e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e1e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e1e3u, 5u, 0x1f1bfce8ull, 0x0ull);
    {   /* 0086e1e3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e1e8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086e1e8u);
L_0086e1e8: ;
    s3_instruction(c, 0x0086e1e8u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0086e1e8 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0086e1ebu, 1u, 0x50ull, 0x0ull);
    {   /* 0086e1eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e1ecu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0086e1ec MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0086e1f0u, 5u, 0xffb94728e8ull, 0x0ull);
    {   /* 0086e1f0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x86e1f5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0086e1f5u);
    s3_instruction(c, 0x0086e1f5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086e1f5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086e1f7u, 1u, 0x59ull, 0x0ull);
    {   /* 0086e1f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086e1f8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086e200; }  /* 0086e1f8 JGE 0x86e200 */
    s3_instruction(c, 0x0086e1fau, 1u, 0x50ull, 0x0ull);
    {   /* 0086e1fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e1fbu, 5u, 0x1f1be4e8ull, 0x0ull);
    {   /* 0086e1fb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e200u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086e200u);
L_0086e200: ;
    s3_instruction(c, 0x0086e200u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0086e200 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x0086e204u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086e210; }  /* 0086e204 JNE 0x86e210 */
    s3_instruction(c, 0x0086e206u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0086e206 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e20bu, 5u, 0x1f1bd4e8ull, 0x0ull);
    {   /* 0086e20b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e210u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086e210u);
L_0086e210: ;
    s3_instruction(c, 0x0086e210u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 0086e210 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0086e213u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0086e213 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0086e215u, 2u, 0x6aull, 0x0ull);
    {   /* 0086e215 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e217u, 1u, 0x57ull, 0x0ull);
    {   /* 0086e217 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e218u, 3u, 0x7050ffull, 0x0ull);
    {   /* 0086e218 CALL dword ptr [EAX + 0x70] */
        uint32_t t_ = rd32((c->r[0] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], 0x86e21bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086e21bu);
    s3_instruction(c, 0x0086e21bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0086e21b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086e21du, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086e227; }  /* 0086e21d JGE 0x86e227 */
    s3_instruction(c, 0x0086e21fu, 1u, 0x56ull, 0x0ull);
    {   /* 0086e21f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e220u, 1u, 0x57ull, 0x0ull);
    {   /* 0086e220 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e221u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e221 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e222u, 5u, 0x1f1bcbe8ull, 0x0ull);
    {   /* 0086e222 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e227u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0086e227u);
L_0086e227: ;
    s3_instruction(c, 0x0086e227u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0086e227 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x0086e22bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086e237; }  /* 0086e22b JNE 0x86e237 */
    s3_instruction(c, 0x0086e22du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0086e22d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e232u, 5u, 0x1f1bade8ull, 0x0ull);
    {   /* 0086e232 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e237u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086e237u);
L_0086e237: ;
    s3_instruction(c, 0x0086e237u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 0086e237 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0086e23au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0086e23a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0086e23cu, 2u, 0x6aull, 0x0ull);
    {   /* 0086e23c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e23eu, 1u, 0x57ull, 0x0ull);
    {   /* 0086e23e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e23fu, 3u, 0x7850ffull, 0x0ull);
    {   /* 0086e23f CALL dword ptr [EAX + 0x78] */
        uint32_t t_ = rd32((c->r[0] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], 0x86e242u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086e242u);
    s3_instruction(c, 0x0086e242u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086e242 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086e244u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086e24e; }  /* 0086e244 JGE 0x86e24e */
    s3_instruction(c, 0x0086e246u, 1u, 0x56ull, 0x0ull);
    {   /* 0086e246 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e247u, 1u, 0x57ull, 0x0ull);
    {   /* 0086e247 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e248u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e248 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e249u, 5u, 0x1f1ba4e8ull, 0x0ull);
    {   /* 0086e249 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e24eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0086e24eu);
L_0086e24e: ;
    s3_instruction(c, 0x0086e24eu, 1u, 0x53ull, 0x0ull);
    {   /* 0086e24e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e24fu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 0086e24f LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0086e252u, 5u, 0xffb94d2ee8ull, 0x0ull);
    {   /* 0086e252 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e257u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0086e257u);
    s3_instruction(c, 0x0086e257u, 1u, 0x53ull, 0x0ull);
    {   /* 0086e257 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e258u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0086e258 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0086e25bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0086e25b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0086e25fu, 5u, 0xffb94d21e8ull, 0x0ull);
    {   /* 0086e25f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e264u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0086e264u);
    s3_instruction(c, 0x0086e264u, 1u, 0x53ull, 0x0ull);
    {   /* 0086e264 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e265u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0086e265 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0086e268u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0086e268 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0086e26cu, 5u, 0xffbb8914e8ull, 0x0ull);
    {   /* 0086e26c CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e271u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0086e271u);
    s3_instruction(c, 0x0086e271u, 1u, 0x53ull, 0x0ull);
    {   /* 0086e271 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e272u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0086e272 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0086e275u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0086e275 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0086e279u, 5u, 0xffbb8907e8ull, 0x0ull);
    {   /* 0086e279 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e27eu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0086e27eu);
    s3_instruction(c, 0x0086e27eu, 1u, 0x53ull, 0x0ull);
    {   /* 0086e27e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e27fu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0086e27f LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0086e282u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0086e282 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0086e286u, 5u, 0xffbb88fae8ull, 0x0ull);
    {   /* 0086e286 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e28bu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0086e28bu);
    s3_instruction(c, 0x0086e28bu, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 0086e28b MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0086e28eu, 4u, 0x187e83ull, 0x0ull);
    {   /* 0086e28e CMP dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x0086e292u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0086e292 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0086e296u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086e2a2; }  /* 0086e296 JNE 0x86e2a2 */
    s3_instruction(c, 0x0086e298u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0086e298 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e29du, 5u, 0x1f1b42e8ull, 0x0ull);
    {   /* 0086e29d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e2a2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086e2a2u);
L_0086e2a2: ;
    s3_instruction(c, 0x0086e2a2u, 3u, 0x184e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0086e2a2 MOV ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0086e2a5u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0086e2a5 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0086e2a8u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e2a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e2a9u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0086e2a9 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0086e2acu, 1u, 0x50ull, 0x0ull);
    {   /* 0086e2ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e2adu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0086e2ad LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0086e2b0u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e2b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e2b1u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0086e2b1 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0086e2b4u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e2b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e2b5u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0086e2b5 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0086e2b8u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e2b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e2b9u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0086e2b9 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e2bcu, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 0086e2bc LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0086e2c2u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e2c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e2c3u, 5u, 0xffbb88e3e8ull, 0x0ull);
    {   /* 0086e2c3 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x86e2c8u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x0086e2c8u);
    s3_instruction(c, 0x0086e2c8u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 0086e2c8 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0086e2ceu, 1u, 0x50ull, 0x0ull);
    {   /* 0086e2ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e2cfu, 5u, 0xffb94649e8ull, 0x0ull);
    {   /* 0086e2cf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x86e2d4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0086e2d4u);
    s3_instruction(c, 0x0086e2d4u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086e2d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086e2d6u, 1u, 0x59ull, 0x0ull);
    {   /* 0086e2d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086e2d7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086e2df; }  /* 0086e2d7 JGE 0x86e2df */
    s3_instruction(c, 0x0086e2d9u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e2d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e2dau, 5u, 0x1f1b05e8ull, 0x0ull);
    {   /* 0086e2da CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e2dfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086e2dfu);
L_0086e2df: ;
    s3_instruction(c, 0x0086e2dfu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0086e2df LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0086e2e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e2e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e2e3u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0086e2e3 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0086e2e7u, 5u, 0xffb94631e8ull, 0x0ull);
    {   /* 0086e2e7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x86e2ecu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0086e2ecu);
    s3_instruction(c, 0x0086e2ecu, 2u, 0xc085ull, 0x0ull);
    {   /* 0086e2ec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086e2eeu, 1u, 0x59ull, 0x0ull);
    {   /* 0086e2ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086e2efu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086e2f7; }  /* 0086e2ef JGE 0x86e2f7 */
    s3_instruction(c, 0x0086e2f1u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e2f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e2f2u, 5u, 0x1f1aede8ull, 0x0ull);
    {   /* 0086e2f2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e2f7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086e2f7u);
L_0086e2f7: ;
    s3_instruction(c, 0x0086e2f7u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0086e2f7 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0086e2fau, 1u, 0x50ull, 0x0ull);
    {   /* 0086e2fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e2fbu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0086e2fb MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0086e2ffu, 5u, 0xffb94619e8ull, 0x0ull);
    {   /* 0086e2ff CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x86e304u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0086e304u);
    s3_instruction(c, 0x0086e304u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086e304 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086e306u, 1u, 0x59ull, 0x0ull);
    {   /* 0086e306 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086e307u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086e30f; }  /* 0086e307 JGE 0x86e30f */
    s3_instruction(c, 0x0086e309u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e309 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e30au, 5u, 0x1f1ad5e8ull, 0x0ull);
    {   /* 0086e30a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e30fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086e30fu);
L_0086e30f: ;
    s3_instruction(c, 0x0086e30fu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0086e30f LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0086e312u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e312 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e313u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0086e313 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0086e317u, 5u, 0xffb94601e8ull, 0x0ull);
    {   /* 0086e317 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x86e31cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0086e31cu);
    s3_instruction(c, 0x0086e31cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0086e31c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086e31eu, 1u, 0x59ull, 0x0ull);
    {   /* 0086e31e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086e31fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086e327; }  /* 0086e31f JGE 0x86e327 */
    s3_instruction(c, 0x0086e321u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e321 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e322u, 5u, 0x1f1abde8ull, 0x0ull);
    {   /* 0086e322 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e327u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086e327u);
L_0086e327: ;
    s3_instruction(c, 0x0086e327u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0086e327 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0086e32au, 1u, 0x50ull, 0x0ull);
    {   /* 0086e32a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e32bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0086e32b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0086e32fu, 5u, 0xffb945e9e8ull, 0x0ull);
    {   /* 0086e32f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x86e334u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0086e334u);
    s3_instruction(c, 0x0086e334u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086e334 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086e336u, 1u, 0x59ull, 0x0ull);
    {   /* 0086e336 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086e337u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086e33f; }  /* 0086e337 JGE 0x86e33f */
    s3_instruction(c, 0x0086e339u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e339 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e33au, 5u, 0x1f1aa5e8ull, 0x0ull);
    {   /* 0086e33a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e33fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086e33fu);
L_0086e33f: ;
    s3_instruction(c, 0x0086e33fu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0086e33f LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0086e342u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e342 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e343u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0086e343 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0086e347u, 5u, 0xffb945d1e8ull, 0x0ull);
    {   /* 0086e347 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x86e34cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0086e34cu);
    s3_instruction(c, 0x0086e34cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0086e34c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086e34eu, 1u, 0x59ull, 0x0ull);
    {   /* 0086e34e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086e34fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086e357; }  /* 0086e34f JGE 0x86e357 */
    s3_instruction(c, 0x0086e351u, 1u, 0x50ull, 0x0ull);
    {   /* 0086e351 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086e352u, 5u, 0x1f1a8de8ull, 0x0ull);
    {   /* 0086e352 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86e357u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086e357u);
L_0086e357: ;
    s3_instruction(c, 0x0086e357u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0086e357 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0086e35au, 3u, 0x244689ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 0086e35a MOV dword ptr [ESI + 0x24],EAX */
    s3_instruction(c, 0x0086e35du, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0086e35d MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0086e360u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0086e360 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0086e363u, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 0086e363 MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x0086e366u, 5u, 0xffba7340e8ull, 0x0ull);
    {   /* 0086e366 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x86e36bu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0086e36bu);
L_0086e36b: ;
    s3_instruction(c, 0x0086e36bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0086e36b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0086e36eu, 1u, 0x5full, 0x0ull);
    {   /* 0086e36e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0086e36fu, 1u, 0x5eull, 0x0ull);
    {   /* 0086e36f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086e370u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0086e370 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0086e377u, 1u, 0x5bull, 0x0ull);
    {   /* 0086e377 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0086e378u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0086e378 LEAVE */
    s3_instruction(c, 0x0086e379u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0086e379 RET 0x8 */
}
void fn_0086f2bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086f2bcu, 1u, 0x53ull, 0x0ull);
    {   /* 0086f2bc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086f2bdu, 1u, 0x56ull, 0x0ull);
    {   /* 0086f2bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086f2beu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086f2be MOV ESI,ECX */
    s3_instruction(c, 0x0086f2c0u, 6u, 0x5e0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5e0u));  /* 0086f2c0 MOV EAX,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x0086f2c6u, 7u, 0x60886848bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] * 4u + 0x608u));  /* 0086f2c6 MOV EAX,dword ptr [ESI + EAX*0x4 + 0x608] */
    s3_instruction(c, 0x0086f2cdu, 3u, 0x8c083ull, 0x0ull);
    {   /* 0086f2cd ADD EAX,0x8 */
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
    s3_instruction(c, 0x0086f2d0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0086f2d0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0086f2d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086f2d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086f2d4u, 1u, 0x57ull, 0x0ull);
    {   /* 0086f2d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086f2d5u, 2u, 0x6a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086f341; }  /* 0086f2d5 JNE 0x86f341 */
    s3_instruction(c, 0x0086f2d7u, 2u, 0xff33ull, 0x0ull);
    {   /* 0086f2d7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0086f2d9: ;
    s3_instruction(c, 0x0086f2d9u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0086f2d9 MOV EAX,EDI */
L_0086f2db: ;
    s3_instruction(c, 0x0086f2dbu, 6u, 0x5c08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5c0u));  /* 0086f2db MOV ECX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0086f2e1u, 3u, 0xdc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xdu);  /* 0086f2e1 IMUL EAX,EAX,0xd */
    s3_instruction(c, 0x0086f2e4u, 3u, 0x13c083ull, 0x0ull);
    {   /* 0086f2e4 ADD EAX,0x13 */
        uint32_t a_ = c->r[0], b_ = 0x13u;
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
    s3_instruction(c, 0x0086f2e7u, 2u, 0xc985ull, 0x0ull);
    {   /* 0086f2e7 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086f2e9u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0086f2e9 MOV EBX,EAX */
    s3_instruction(c, 0x0086f2ebu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086f2f2; }  /* 0086f2eb JE 0x86f2f2 */
    s3_instruction(c, 0x0086f2edu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0086f2ed MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0086f2efu, 3u, 0xc50ffull, 0x0ull);
    {   /* 0086f2ef CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x86f2f2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086f2f2u);
L_0086f2f2: ;
    s3_instruction(c, 0x0086f2f2u, 7u, 0x5f4be83ull, 0x0ull);
    {   /* 0086f2f2 CMP dword ptr [ESI + 0x5f4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x5f4u);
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
    s3_instruction(c, 0x0086f2f9u, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086f33d; }  /* 0086f2f9 JE 0x86f33d */
    s3_instruction(c, 0x0086f2fbu, 6u, 0x5c08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5c0u));  /* 0086f2fb MOV ECX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0086f301u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0086f301 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0086f303u, 2u, 0x6aull, 0x0ull);
    {   /* 0086f303 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086f305u, 1u, 0x53ull, 0x0ull);
    {   /* 0086f305 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086f306u, 5u, 0x8068ull, 0x0ull);
    {   /* 0086f306 PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086f30bu, 5u, 0x8e68ull, 0x0ull);
    {   /* 0086f30b PUSH 0x8e */
        uint32_t v_ = 0x8eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086f310u, 2u, 0x36aull, 0x0ull);
    {   /* 0086f310 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086f312u, 2u, 0x16aull, 0x0ull);
    {   /* 0086f312 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086f314u, 2u, 0x16aull, 0x0ull);
    {   /* 0086f314 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086f316u, 1u, 0x56ull, 0x0ull);
    {   /* 0086f316 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086f317u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0086f317 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x86f31au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086f31au);
    s3_instruction(c, 0x0086f31au, 6u, 0x5c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c0u));  /* 0086f31a MOV EAX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0086f320u, 7u, 0x643440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0x64u));  /* 0086f320 MOV dword ptr [EAX + 0x34],0x64 */
    s3_instruction(c, 0x0086f327u, 2u, 0xc033ull, 0x0ull);
    {   /* 0086f327 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086f329u, 3u, 0xcff83ull, 0x0ull);
    {   /* 0086f329 CMP EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086f32cu, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0086f331; }  /* 0086f32c JLE 0x86f331 */
    s3_instruction(c, 0x0086f32eu, 3u, 0xf5478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xfffffff5u);  /* 0086f32e LEA EAX,dword ptr [EDI + -0xb] */
L_0086f331: ;
    s3_instruction(c, 0x0086f331u, 6u, 0x5c08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5c0u));  /* 0086f331 MOV ECX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0086f337u, 1u, 0x50ull, 0x0ull);
    {   /* 0086f337 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086f338u, 5u, 0xffc68a6fe8ull, 0x0ull);
    {   /* 0086f338 CALL 0x4d7dac */
        c->r[4] -= 4; wr32(c->r[4], 0x86f33du);
        recomp_call(c, 0x4d7dacu);
    }
    s3_verify_return(c, 0x0086f33du);
L_0086f33d: ;
    s3_instruction(c, 0x0086f33du, 1u, 0x5full, 0x0ull);
    {   /* 0086f33d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0086f33eu, 1u, 0x5eull, 0x0ull);
    {   /* 0086f33e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086f33fu, 1u, 0x5bull, 0x0ull);
    {   /* 0086f33f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0086f340u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0086f340 RET */
L_0086f341: ;
    s3_instruction(c, 0x0086f341u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 0086f341 MOV EDI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0086f344u, 3u, 0xcff83ull, 0x0ull);
    {   /* 0086f344 CMP EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086f347u, 2u, 0x907eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_0086f2d9; }  /* 0086f347 JLE 0x86f2d9 */
    s3_instruction(c, 0x0086f349u, 2u, 0xc6aull, 0x0ull);
    {   /* 0086f349 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086f34bu, 1u, 0x58ull, 0x0ull);
    {   /* 0086f34b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0086f34cu, 2u, 0x8debull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0086f2db;  /* 0086f34c JMP 0x86f2db */
}
