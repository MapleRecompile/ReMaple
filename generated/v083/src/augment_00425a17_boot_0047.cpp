#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00473304(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00473304u, 5u, 0xa7ed8cb8ull, 0x0ull);
    c->r[0] = 0xa7ed8cu;  /* 00473304 MOV EAX,0xa7ed8c */
    s3_instruction(c, 0x00473309u, 5u, 0x5ed88ae8ull, 0x0ull);
    {   /* 00473309 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x47330eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0047330eu);
    s3_instruction(c, 0x0047330eu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 0047330e SUB ESP,0x14 */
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
    s3_instruction(c, 0x00473311u, 1u, 0x56ull, 0x0ull);
    {   /* 00473311 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473312u, 1u, 0x57ull, 0x0ull);
    {   /* 00473312 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473313u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00473313 MOV ESI,ECX */
    s3_instruction(c, 0x00473315u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00473315 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0047331au, 2u, 0xff33ull, 0x0ull);
    {   /* 0047331a XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0047331cu, 6u, 0x2030888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x2030u);  /* 0047331c LEA ECX,dword ptr [EAX + 0x2030] */
    s3_instruction(c, 0x00473322u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00473322 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00473325u, 5u, 0x9b4e8ull, 0x0ull);
    {   /* 00473325 CALL 0x473cde */
        c->r[4] -= 4; wr32(c->r[4], 0x47332au);
        recomp_call(c, 0x473cdeu);
    }
    s3_verify_return(c, 0x0047332au);
    s3_instruction(c, 0x0047332au, 2u, 0xd0f6ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((~(uint8_t)c->r[0]) & 0xffu);  /* 0047332a NOT AL */
    s3_instruction(c, 0x0047332cu, 3u, 0x1e083ull, 0x0ull);
    {   /* 0047332c AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0047332fu, 1u, 0x50ull, 0x0ull);
    {   /* 0047332f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473330u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00473330 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00473333u, 1u, 0x50ull, 0x0ull);
    {   /* 00473333 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473334u, 5u, 0x32c93be8ull, 0x0ull);
    {   /* 00473334 CALL 0x79fc74 */
        c->r[4] -= 4; wr32(c->r[4], 0x473339u);
        recomp_call(c, 0x79fc74u);
    }
    s3_verify_return(c, 0x00473339u);
    s3_instruction(c, 0x00473339u, 2u, 0xc085ull, 0x0ull);
    {   /* 00473339 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0047333bu, 1u, 0x59ull, 0x0ull);
    {   /* 0047333b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0047333cu, 1u, 0x59ull, 0x0ull);
    {   /* 0047333c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0047333du, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00473365; }  /* 0047333d JNE 0x473365 */
    s3_instruction(c, 0x0047333fu, 1u, 0x57ull, 0x0ull);
    {   /* 0047333f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473340u, 1u, 0x57ull, 0x0ull);
    {   /* 00473340 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473341u, 1u, 0x57ull, 0x0ull);
    {   /* 00473341 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473342u, 1u, 0x57ull, 0x0ull);
    {   /* 00473342 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473343u, 1u, 0x51ull, 0x0ull);
    {   /* 00473343 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473344u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00473344 MOV EAX,ESP */
    s3_instruction(c, 0x00473346u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00473346 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00473349u, 5u, 0x20468ull, 0x0ull);
    {   /* 00473349 PUSH 0x204 */
        uint32_t v_ = 0x204u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047334eu, 1u, 0x50ull, 0x0ull);
    {   /* 0047334e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047334fu, 5u, 0x32b4b1e8ull, 0x0ull);
    {   /* 0047334f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x473354u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00473354u);
    s3_instruction(c, 0x00473354u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00473354 MOV ECX,EAX */
    s3_instruction(c, 0x00473356u, 5u, 0xfff930fae8ull, 0x0ull);
    {   /* 00473356 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x47335bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0047335bu);
    s3_instruction(c, 0x0047335bu, 5u, 0x51f67de8ull, 0x0ull);
    {   /* 0047335b CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x473360u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00473360u);
    s3_instruction(c, 0x00473360u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00473360 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00473363u, 2u, 0x49ebull, 0x0ull);
    goto L_004733ae;  /* 00473363 JMP 0x4733ae */
L_00473365: ;
    s3_instruction(c, 0x00473365u, 2u, 0x156aull, 0x0ull);
    {   /* 00473365 PUSH 0x15 */
        uint32_t v_ = 0x15u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473367u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00473367 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0047336au, 5u, 0x27965fe8ull, 0x0ull);
    {   /* 0047336a CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x47336fu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0047336fu);
    s3_instruction(c, 0x0047336fu, 1u, 0x51ull, 0x0ull);
    {   /* 0047336f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473370u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00473370 MOV ECX,ESP */
    s3_instruction(c, 0x00473372u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00473372 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00473375u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00473375 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00473378u, 1u, 0x50ull, 0x0ull);
    {   /* 00473378 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473379u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00473379 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0047337du, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 0047337d MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x0047337fu, 5u, 0xfffa4e45e8ull, 0x0ull);
    {   /* 0047337f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x473384u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00473384u);
    s3_instruction(c, 0x00473384u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00473384 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00473387u, 5u, 0xffffc043e8ull, 0x0ull);
    {   /* 00473387 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x47338cu);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x0047338cu);
    s3_instruction(c, 0x0047338cu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0047338c MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00473392u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00473392 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00473395u, 1u, 0x50ull, 0x0ull);
    {   /* 00473395 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473396u, 5u, 0x22fe0e8ull, 0x0ull);
    {   /* 00473396 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x47339bu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0047339bu);
    s3_instruction(c, 0x0047339bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0047339b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0047339fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0047339f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004733a2u, 7u, 0x11846c7ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(0x1u));  /* 004733a2 MOV dword ptr [ESI + 0x18],0x1 */
    s3_instruction(c, 0x004733a9u, 5u, 0xfffb5943e8ull, 0x0ull);
    {   /* 004733a9 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4733aeu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x004733aeu);
L_004733ae: ;
    s3_instruction(c, 0x004733aeu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004733ae OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004733b2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004733b2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004733b5u, 5u, 0xfff92f25e8ull, 0x0ull);
    {   /* 004733b5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4733bau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004733bau);
    s3_instruction(c, 0x004733bau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004733ba MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004733bdu, 1u, 0x5full, 0x0ull);
    {   /* 004733bd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004733beu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004733be MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004733c5u, 1u, 0x5eull, 0x0ull);
    {   /* 004733c5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004733c6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004733c6 LEAVE */
    s3_instruction(c, 0x004733c7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004733c7 RET 0x4 */
}
void fn_0047342f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0047342fu, 5u, 0xa7edc4b8ull, 0x0ull);
    c->r[0] = 0xa7edc4u;  /* 0047342f MOV EAX,0xa7edc4 */
    s3_instruction(c, 0x00473434u, 5u, 0x5ed75fe8ull, 0x0ull);
    {   /* 00473434 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x473439u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00473439u);
    s3_instruction(c, 0x00473439u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00473439 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0047343cu, 1u, 0x53ull, 0x0ull);
    {   /* 0047343c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047343du, 1u, 0x56ull, 0x0ull);
    {   /* 0047343d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047343eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0047343e MOV ESI,ECX */
    s3_instruction(c, 0x00473440u, 2u, 0x16aull, 0x0ull);
    {   /* 00473440 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473442u, 1u, 0x5bull, 0x0ull);
    {   /* 00473442 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00473443u, 5u, 0xe568ull, 0x0ull);
    {   /* 00473443 PUSH 0xe5 */
        uint32_t v_ = 0xe5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473448u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00473448 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0047344bu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0047344b MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0047344eu, 5u, 0x27957be8ull, 0x0ull);
    {   /* 0047344e CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x473453u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00473453u);
    s3_instruction(c, 0x00473453u, 2u, 0x2e6aull, 0x0ull);
    {   /* 00473453 PUSH 0x2e */
        uint32_t v_ = 0x2eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473455u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00473455 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00473458u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00473458 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0047345cu, 5u, 0xfff930e8e8ull, 0x0ull);
    {   /* 0047345c CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x473461u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00473461u);
    s3_instruction(c, 0x00473461u, 3u, 0x875ffull, 0x0ull);
    {   /* 00473461 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473464u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00473464 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00473467u, 5u, 0xfff9313ae8ull, 0x0ull);
    {   /* 00473467 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x47346cu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0047346cu);
    s3_instruction(c, 0x0047346cu, 1u, 0x51ull, 0x0ull);
    {   /* 0047346c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047346du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0047346d MOV ECX,ESP */
    s3_instruction(c, 0x0047346fu, 3u, 0x2183ull, 0x0ull);
    {   /* 0047346f AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00473472u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00473472 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00473475u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00473475 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00473478u, 1u, 0x50ull, 0x0ull);
    {   /* 00473478 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473479u, 5u, 0xfffa4d4be8ull, 0x0ull);
    {   /* 00473479 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x47347eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0047347eu);
    s3_instruction(c, 0x0047347eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0047347e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00473481u, 5u, 0xffffbf49e8ull, 0x0ull);
    {   /* 00473481 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x473486u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00473486u);
    s3_instruction(c, 0x00473486u, 1u, 0x51ull, 0x0ull);
    {   /* 00473486 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473487u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00473487 MOV ECX,ESP */
    s3_instruction(c, 0x00473489u, 3u, 0x2183ull, 0x0ull);
    {   /* 00473489 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0047348cu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 0047348c LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0047348fu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0047348f MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00473492u, 1u, 0x50ull, 0x0ull);
    {   /* 00473492 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00473493u, 5u, 0xfffa4d31e8ull, 0x0ull);
    {   /* 00473493 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x473498u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00473498u);
    s3_instruction(c, 0x00473498u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00473498 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0047349bu, 5u, 0xffffbf2fe8ull, 0x0ull);
    {   /* 0047349b CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x4734a0u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x004734a0u);
    s3_instruction(c, 0x004734a0u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 004734a0 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x004734a6u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004734a6 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004734a9u, 1u, 0x50ull, 0x0ull);
    {   /* 004734a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004734aau, 5u, 0x22ecce8ull, 0x0ull);
    {   /* 004734aa CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x4734afu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x004734afu);
    s3_instruction(c, 0x004734afu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004734af LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004734b2u, 3u, 0x185e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 004734b2 MOV dword ptr [ESI + 0x18],EBX */
    s3_instruction(c, 0x004734b5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004734b5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004734b8u, 5u, 0xfffb5834e8ull, 0x0ull);
    {   /* 004734b8 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4734bdu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x004734bdu);
    s3_instruction(c, 0x004734bdu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004734bd AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004734c1u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004734c1 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004734c4u, 5u, 0xfff92e16e8ull, 0x0ull);
    {   /* 004734c4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4734c9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004734c9u);
    s3_instruction(c, 0x004734c9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004734c9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004734cdu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 004734cd LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004734d0u, 5u, 0xfff92e0ae8ull, 0x0ull);
    {   /* 004734d0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4734d5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004734d5u);
    s3_instruction(c, 0x004734d5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004734d5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004734d8u, 1u, 0x5eull, 0x0ull);
    {   /* 004734d8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004734d9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004734d9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004734e0u, 1u, 0x5bull, 0x0ull);
    {   /* 004734e0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004734e1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004734e1 LEAVE */
    s3_instruction(c, 0x004734e2u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004734e2 RET 0xc */
}
