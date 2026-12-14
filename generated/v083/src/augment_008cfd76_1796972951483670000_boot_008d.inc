#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008d536c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008d536cu, 5u, 0xad2080b8ull, 0x0ull);
    c->r[0] = 0xad2080u;  /* 008d536c MOV EAX,0xad2080 */
    s3_instruction(c, 0x008d5371u, 5u, 0x18b822e8ull, 0x0ull);
    {   /* 008d5371 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5376u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008d5376u);
    s3_instruction(c, 0x008d5376u, 1u, 0x51ull, 0x0ull);
    {   /* 008d5376 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5377u, 1u, 0x51ull, 0x0ull);
    {   /* 008d5377 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5378u, 5u, 0xbec20ca1ull, 0x0ull);
    c->r[0] = rd32(0xbec20cu);  /* 008d5378 MOV EAX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x008d537du, 1u, 0x53ull, 0x0ull);
    {   /* 008d537d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d537eu, 1u, 0x56ull, 0x0ull);
    {   /* 008d537e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d537fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008d537f MOV ESI,ECX */
    s3_instruction(c, 0x008d5381u, 6u, 0x88888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x88u));  /* 008d5381 MOV ECX,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x008d5387u, 6u, 0xb14868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb14u));  /* 008d5387 MOV EAX,dword ptr [ESI + 0xb14] */
    s3_instruction(c, 0x008d538du, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 008d538d MOV EDX,EAX */
    s3_instruction(c, 0x008d538fu, 3u, 0x4c083ull, 0x0ull);
    {   /* 008d538f ADD EAX,0x4 */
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
    s3_instruction(c, 0x008d5392u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 008d5392 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5394u, 2u, 0xd21bull, 0x0ull);
    {   /* 008d5394 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5396u, 2u, 0xd023ull, 0x0ull);
    {   /* 008d5396 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5398u, 2u, 0xca3bull, 0x0ull);
    {   /* 008d5398 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d539au, 1u, 0x57ull, 0x0ull);
    {   /* 008d539a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d539bu, 6u, 0x3f8850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008d5799; }  /* 008d539b JNE 0x8d5799 */
    s3_instruction(c, 0x008d53a1u, 4u, 0x800f45f6ull, 0x0ull);
    {   /* 008d53a1 TEST byte ptr [EBP + 0xf],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d53a5u, 6u, 0x3ee850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008d5799; }  /* 008d53a5 JNE 0x8d5799 */
    s3_instruction(c, 0x008d53abu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 008d53ab MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d53aeu, 3u, 0x9fb83ull, 0x0ull);
    {   /* 008d53ae CMP EBX,0x9 */
        uint32_t a_ = c->r[3], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d53b1u, 6u, 0xa4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008d545b; }  /* 008d53b1 JNE 0x8d545b */
    s3_instruction(c, 0x008d53b7u, 6u, 0xba8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xba8u));  /* 008d53b7 MOV EAX,dword ptr [ESI + 0xba8] */
    s3_instruction(c, 0x008d53bdu, 3u, 0x7f883ull, 0x0ull);
    {   /* 008d53bd CMP EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d53c0u, 6u, 0x87870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_008d544d; }  /* 008d53c0 JA 0x8d544d */
    s3_instruction(c, 0x008d53c6u, 7u, 0x8d57aa8524ffull, 0x0ull);
    {   /* 008d53c6 JMP dword ptr [EAX*0x4 + 0x8d57aa] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x8d57aau));
        switch (t_) {
        case 0x8d53cdu: goto L_008d53cd;
        case 0x8d53d1u: goto L_008d53d1;
        case 0x8d53d5u: goto L_008d53d5;
        case 0x8d53d9u: goto L_008d53d9;
        case 0x8d53ddu: goto L_008d53dd;
        case 0x8d53e1u: goto L_008d53e1;
        case 0x8d53e5u: goto L_008d53e5;
        case 0x8d53f1u: goto L_008d53f1;
        default: c->eip = 0x8d53c6u; recomp_jump(c, t_); return;
        }
    }
L_008d53cd: ;
    s3_instruction(c, 0x008d53cdu, 2u, 0x6aull, 0x0ull);
    {   /* 008d53cd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d53cfu, 2u, 0x16ebull, 0x0ull);
    goto L_008d53e7;  /* 008d53cf JMP 0x8d53e7 */
L_008d53d1: ;
    s3_instruction(c, 0x008d53d1u, 2u, 0x56aull, 0x0ull);
    {   /* 008d53d1 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d53d3u, 2u, 0x12ebull, 0x0ull);
    goto L_008d53e7;  /* 008d53d3 JMP 0x8d53e7 */
L_008d53d5: ;
    s3_instruction(c, 0x008d53d5u, 2u, 0x16aull, 0x0ull);
    {   /* 008d53d5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d53d7u, 2u, 0xeebull, 0x0ull);
    goto L_008d53e7;  /* 008d53d7 JMP 0x8d53e7 */
L_008d53d9: ;
    s3_instruction(c, 0x008d53d9u, 2u, 0x26aull, 0x0ull);
    {   /* 008d53d9 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d53dbu, 2u, 0xaebull, 0x0ull);
    goto L_008d53e7;  /* 008d53db JMP 0x8d53e7 */
L_008d53dd: ;
    s3_instruction(c, 0x008d53ddu, 2u, 0x76aull, 0x0ull);
    {   /* 008d53dd PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d53dfu, 2u, 0x6ebull, 0x0ull);
    goto L_008d53e7;  /* 008d53df JMP 0x8d53e7 */
L_008d53e1: ;
    s3_instruction(c, 0x008d53e1u, 2u, 0x36aull, 0x0ull);
    {   /* 008d53e1 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d53e3u, 2u, 0x2ebull, 0x0ull);
    goto L_008d53e7;  /* 008d53e3 JMP 0x8d53e7 */
L_008d53e5: ;
    s3_instruction(c, 0x008d53e5u, 2u, 0x46aull, 0x0ull);
    {   /* 008d53e5 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008d53e7: ;
    s3_instruction(c, 0x008d53e7u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 008d53e7 LEA ECX,dword ptr [ESI + -0x4] */
L_008d53ea: ;
    s3_instruction(c, 0x008d53eau, 5u, 0xfffff954e8ull, 0x0ull);
    {   /* 008d53ea CALL 0x8d4d43 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d53efu);
        recomp_call(c, 0x8d4d43u);
    }
    s3_verify_return(c, 0x008d53efu);
    s3_instruction(c, 0x008d53efu, 2u, 0x5cebull, 0x0ull);
    goto L_008d544d;  /* 008d53ef JMP 0x8d544d */
L_008d53f1: ;
    s3_instruction(c, 0x008d53f1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008d53f1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008d53f4u, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 008d53f4 LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x008d53f7u, 1u, 0x50ull, 0x0ull);
    {   /* 008d53f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d53f8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008d53f8 MOV ECX,EDI */
    s3_instruction(c, 0x008d53fau, 5u, 0xffbf19b3e8ull, 0x0ull);
    {   /* 008d53fa CALL 0x4c6db2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d53ffu);
        recomp_call(c, 0x4c6db2u);
    }
    s3_verify_return(c, 0x008d53ffu);
    s3_instruction(c, 0x008d53ffu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008d53ff MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008d5401u, 2u, 0xc085ull, 0x0ull);
    {   /* 008d5401 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5403u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d540e; }  /* 008d5403 JE 0x8d540e */
    s3_instruction(c, 0x008d5405u, 3u, 0x3880ull, 0x0ull);
    {   /* 008d5405 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5408u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d540e; }  /* 008d5408 JE 0x8d540e */
    s3_instruction(c, 0x008d540au, 2u, 0xdb33ull, 0x0ull);
    {   /* 008d540a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d540cu, 2u, 0x3ebull, 0x0ull);
    goto L_008d5411;  /* 008d540c JMP 0x8d5411 */
L_008d540e: ;
    s3_instruction(c, 0x008d540eu, 2u, 0x16aull, 0x0ull);
    {   /* 008d540e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5410u, 1u, 0x5bull, 0x0ull);
    {   /* 008d5410 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_008d5411: ;
    s3_instruction(c, 0x008d5411u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008d5411 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008d5414u, 5u, 0xffb30ec6e8ull, 0x0ull);
    {   /* 008d5414 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5419u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008d5419u);
    s3_instruction(c, 0x008d5419u, 2u, 0xdb85ull, 0x0ull);
    {   /* 008d5419 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d541bu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d542d; }  /* 008d541b JE 0x8d542d */
    s3_instruction(c, 0x008d541du, 10u, 0x100000d1086c7ull, 0x0ull);
    wr32((c->r[6] + 0xd10u), (uint32_t)(0x1u));  /* 008d541d MOV dword ptr [ESI + 0xd10],0x1 */
    s3_instruction(c, 0x008d5427u, 2u, 0x66aull, 0x0ull);
    {   /* 008d5427 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5429u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008d5429 MOV ECX,EDI */
    s3_instruction(c, 0x008d542bu, 2u, 0xbdebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008d53ea;  /* 008d542b JMP 0x8d53ea */
L_008d542d: ;
    s3_instruction(c, 0x008d542du, 2u, 0x6aull, 0x0ull);
    {   /* 008d542d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d542fu, 1u, 0x51ull, 0x0ull);
    {   /* 008d542f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5430u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008d5430 MOV EAX,ESP */
    s3_instruction(c, 0x008d5432u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 008d5432 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x008d5435u, 1u, 0x50ull, 0x0ull);
    {   /* 008d5435 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5436u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008d5436 MOV ECX,EDI */
    s3_instruction(c, 0x008d5438u, 5u, 0xffbf1975e8ull, 0x0ull);
    {   /* 008d5438 CALL 0x4c6db2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d543du);
        recomp_call(c, 0x4c6db2u);
    }
    s3_verify_return(c, 0x008d543du);
    s3_instruction(c, 0x008d543du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008d543d MOV ECX,EDI */
    s3_instruction(c, 0x008d543fu, 5u, 0x5bd8e8ull, 0x0ull);
    {   /* 008d543f CALL 0x8db01c */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5444u);
        recomp_call(c, 0x8db01cu);
    }
    s3_verify_return(c, 0x008d5444u);
    s3_instruction(c, 0x008d5444u, 2u, 0x6aull, 0x0ull);
    {   /* 008d5444 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5446u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008d5446 MOV ECX,EDI */
    s3_instruction(c, 0x008d5448u, 5u, 0x600e8ull, 0x0ull);
    {   /* 008d5448 CALL 0x8d5a4d */
        c->r[4] -= 4; wr32(c->r[4], 0x8d544du);
        recomp_call(c, 0x8d5a4du);
    }
    s3_verify_return(c, 0x008d544du);
L_008d544d: ;
    s3_instruction(c, 0x008d544du, 6u, 0xb1c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb1cu));  /* 008d544d MOV ECX,dword ptr [ESI + 0xb1c] */
    s3_instruction(c, 0x008d5453u, 5u, 0xffc0acc8e8ull, 0x0ull);
    {   /* 008d5453 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5458u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x008d5458u);
    s3_instruction(c, 0x008d5458u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 008d5458 MOV EBX,dword ptr [EBP + 0x8] */
L_008d545b: ;
    s3_instruction(c, 0x008d545bu, 3u, 0xdfb83ull, 0x0ull);
    {   /* 008d545b CMP EBX,0xd */
        uint32_t a_ = c->r[3], b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d545eu, 6u, 0x265850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008d56c9; }  /* 008d545e JNE 0x8d56c9 */
    s3_instruction(c, 0x008d5464u, 6u, 0xb148e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb14u));  /* 008d5464 MOV ECX,dword ptr [ESI + 0xb14] */
    s3_instruction(c, 0x008d546au, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008d546a LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d546du, 1u, 0x50ull, 0x0ull);
    {   /* 008d546d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d546eu, 5u, 0xffb9bee0e8ull, 0x0ull);
    {   /* 008d546e CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5473u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x008d5473u);
    s3_instruction(c, 0x008d5473u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008d5473 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5477u, 3u, 0xfc5e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xfffffffcu);  /* 008d5477 LEA EBX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x008d547au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008d547a MOV ECX,EBX */
    s3_instruction(c, 0x008d547cu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 008d547c MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x008d547fu, 5u, 0x62be8ull, 0x0ull);
    {   /* 008d547f CALL 0x8d5aaf */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5484u);
        CALL_FN(008d5aaf);
    }
    s3_verify_return(c, 0x008d5484u);
    s3_instruction(c, 0x008d5484u, 2u, 0x16aull, 0x0ull);
    {   /* 008d5484 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5486u, 5u, 0x40068ull, 0x0ull);
    {   /* 008d5486 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d548bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008d548b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d548eu, 5u, 0xffb411e1e8ull, 0x0ull);
    {   /* 008d548e CALL 0x416674 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5493u);
        recomp_call(c, 0x416674u);
    }
    s3_verify_return(c, 0x008d5493u);
    s3_instruction(c, 0x008d5493u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 008d5493 MOV EDI,EAX */
    s3_instruction(c, 0x008d5495u, 2u, 0xc033ull, 0x0ull);
    {   /* 008d5495 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008d5497: ;
    s3_instruction(c, 0x008d5497u, 2u, 0x78aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[7])) & 0xffu);  /* 008d5497 MOV AL,byte ptr [EDI] */
    s3_instruction(c, 0x008d5499u, 2u, 0xc084ull, 0x0ull);
    {   /* 008d5499 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d549bu, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d54c3; }  /* 008d549b JE 0x8d54c3 */
    s3_instruction(c, 0x008d549du, 1u, 0x50ull, 0x0ull);
    {   /* 008d549d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d549eu, 6u, 0xaf006415ffull, 0x0ull);
    {   /* 008d549e CALL dword ptr [0xaf0064] */
        uint32_t t_ = rd32(0xaf0064u);
        c->r[4] -= 4; wr32(c->r[4], 0x8d54a4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008d54a4u);
    s3_instruction(c, 0x008d54a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008d54a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d54a6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d54b3; }  /* 008d54a6 JE 0x8d54b3 */
    s3_instruction(c, 0x008d54a8u, 4u, 0x200147c6ull, 0x0ull);
    wr8((c->r[7] + 0x1u), (uint8_t)(0x20u));  /* 008d54a8 MOV byte ptr [EDI + 0x1],0x20 */
    s3_instruction(c, 0x008d54acu, 3u, 0x2007c6ull, 0x0ull);
    wr8(c->r[7], (uint8_t)(0x20u));  /* 008d54ac MOV byte ptr [EDI],0x20 */
    s3_instruction(c, 0x008d54afu, 1u, 0x47ull, 0x0ull);
    {   /* 008d54af INC EDI */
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
    s3_instruction(c, 0x008d54b0u, 1u, 0x47ull, 0x0ull);
    {   /* 008d54b0 INC EDI */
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
    s3_instruction(c, 0x008d54b1u, 2u, 0xe4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008d5497;  /* 008d54b1 JMP 0x8d5497 */
L_008d54b3: ;
    s3_instruction(c, 0x008d54b3u, 2u, 0x78aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[7])) & 0xffu);  /* 008d54b3 MOV AL,byte ptr [EDI] */
    s3_instruction(c, 0x008d54b5u, 2u, 0x203cull, 0x0ull);
    {   /* 008d54b5 CMP AL,0x20 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d54b7u, 2u, 0x47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008d54bd; }  /* 008d54b7 JL 0x8d54bd */
    s3_instruction(c, 0x008d54b9u, 2u, 0x7e3cull, 0x0ull);
    {   /* 008d54b9 CMP AL,0x7e */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x7eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d54bbu, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008d54c0; }  /* 008d54bb JLE 0x8d54c0 */
L_008d54bd: ;
    s3_instruction(c, 0x008d54bdu, 3u, 0x2007c6ull, 0x0ull);
    wr8(c->r[7], (uint8_t)(0x20u));  /* 008d54bd MOV byte ptr [EDI],0x20 */
L_008d54c0: ;
    s3_instruction(c, 0x008d54c0u, 1u, 0x47ull, 0x0ull);
    {   /* 008d54c0 INC EDI */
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
    s3_instruction(c, 0x008d54c1u, 2u, 0xd4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008d5497;  /* 008d54c1 JMP 0x8d5497 */
L_008d54c3: ;
    s3_instruction(c, 0x008d54c3u, 2u, 0xff6aull, 0x0ull);
    {   /* 008d54c3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d54c5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008d54c5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d54c8u, 5u, 0xffb41252e8ull, 0x0ull);
    {   /* 008d54c8 CALL 0x41671f */
        c->r[4] -= 4; wr32(c->r[4], 0x8d54cdu);
        recomp_call(c, 0x41671fu);
    }
    s3_verify_return(c, 0x008d54cdu);
    s3_instruction(c, 0x008d54cdu, 2u, 0xff33ull, 0x0ull);
    {   /* 008d54cd XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d54cfu, 1u, 0x57ull, 0x0ull);
    {   /* 008d54cf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d54d0u, 1u, 0x57ull, 0x0ull);
    {   /* 008d54d0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d54d1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008d54d1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d54d4u, 5u, 0xffb9ef3be8ull, 0x0ull);
    {   /* 008d54d4 CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d54d9u);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x008d54d9u);
    s3_instruction(c, 0x008d54d9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d54d9 MOV ECX,EAX */
    s3_instruction(c, 0x008d54dbu, 5u, 0xffb9efe9e8ull, 0x0ull);
    {   /* 008d54db CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d54e0u);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x008d54e0u);
    s3_instruction(c, 0x008d54e0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008d54e0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d54e3u, 2u, 0xc73bull, 0x0ull);
    {   /* 008d54e3 CMP EAX,EDI */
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
    s3_instruction(c, 0x008d54e5u, 6u, 0x1d2840full, 0x0ull);
    if (c->eflags_zf) { goto L_008d56bd; }  /* 008d54e5 JE 0x8d56bd */
    s3_instruction(c, 0x008d54ebu, 2u, 0x8aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 008d54eb MOV AL,byte ptr [EAX] */
    s3_instruction(c, 0x008d54edu, 2u, 0xc084ull, 0x0ull);
    {   /* 008d54ed TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d54efu, 6u, 0x1c8840full, 0x0ull);
    if (c->eflags_zf) { goto L_008d56bd; }  /* 008d54ef JE 0x8d56bd */
    s3_instruction(c, 0x008d54f5u, 2u, 0x2f3cull, 0x0ull);
    {   /* 008d54f5 CMP AL,0x2f */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x2fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d54f7u, 2u, 0x5f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d5558; }  /* 008d54f7 JE 0x8d5558 */
    s3_instruction(c, 0x008d54f9u, 6u, 0xc50868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc50u));  /* 008d54f9 MOV EAX,dword ptr [ESI + 0xc50] */
    s3_instruction(c, 0x008d54ffu, 2u, 0xc73bull, 0x0ull);
    {   /* 008d54ff CMP EAX,EDI */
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
    s3_instruction(c, 0x008d5501u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d5508; }  /* 008d5501 JE 0x8d5508 */
    s3_instruction(c, 0x008d5503u, 3u, 0x3880ull, 0x0ull);
    {   /* 008d5503 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5506u, 2u, 0x5075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008d5558; }  /* 008d5506 JNE 0x8d5558 */
L_008d5508: ;
    s3_instruction(c, 0x008d5508u, 7u, 0x600000ba8be83ull, 0x0ull);
    {   /* 008d5508 CMP dword ptr [ESI + 0xba8],0x6 */
        uint32_t ad_ = (c->r[6] + 0xba8u);
        uint32_t a_ = rd32(ad_), b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d550fu, 2u, 0x4775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008d5558; }  /* 008d550f JNE 0x8d5558 */
    s3_instruction(c, 0x008d5511u, 1u, 0x51ull, 0x0ull);
    {   /* 008d5511 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5512u, 1u, 0x51ull, 0x0ull);
    {   /* 008d5512 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5513u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008d5513 MOV EAX,ESP */
    s3_instruction(c, 0x008d5515u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 008d5515 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x008d5518u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 008d5518 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x008d551bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 008d551b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008d551eu, 5u, 0xad168ull, 0x0ull);
    {   /* 008d551e PUSH 0xad1 */
        uint32_t v_ = 0xad1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5523u, 1u, 0x50ull, 0x0ull);
    {   /* 008d5523 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5524u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008d5524 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008d5528u, 5u, 0xffec92d8e8ull, 0x0ull);
    {   /* 008d5528 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d552du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008d552du);
    s3_instruction(c, 0x008d552du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d552d MOV ECX,EAX */
    s3_instruction(c, 0x008d552fu, 5u, 0xffb30f21e8ull, 0x0ull);
    {   /* 008d552f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5534u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008d5534u);
    s3_instruction(c, 0x008d5534u, 1u, 0x57ull, 0x0ull);
    {   /* 008d5534 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5535u, 2u, 0xff6aull, 0x0ull);
    {   /* 008d5535 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5537u, 2u, 0xc6aull, 0x0ull);
    {   /* 008d5537 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5539u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d5539 MOV ECX,EAX */
    s3_instruction(c, 0x008d553bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008d553b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008d553fu, 5u, 0xffb52ce2e8ull, 0x0ull);
    {   /* 008d553f CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5544u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008d5544u);
    s3_instruction(c, 0x008d5544u, 1u, 0x50ull, 0x0ull);
    {   /* 008d5544 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5545u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008d5545 MOV ECX,EBX */
    s3_instruction(c, 0x008d5547u, 5u, 0x5b24e8ull, 0x0ull);
    {   /* 008d5547 CALL 0x8db070 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d554cu);
        recomp_call(c, 0x8db070u);
    }
    s3_verify_return(c, 0x008d554cu);
    s3_instruction(c, 0x008d554cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008d554c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5550u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008d5550 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008d5553u, 5u, 0xffb30d87e8ull, 0x0ull);
    {   /* 008d5553 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5558u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008d5558u);
L_008d5558: ;
    s3_instruction(c, 0x008d5558u, 1u, 0x57ull, 0x0ull);
    {   /* 008d5558 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5559u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008d5559 MOV ECX,EBX */
    s3_instruction(c, 0x008d555bu, 5u, 0x4ede8ull, 0x0ull);
    {   /* 008d555b CALL 0x8d5a4d */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5560u);
        recomp_call(c, 0x8d5a4du);
    }
    s3_verify_return(c, 0x008d5560u);
    s3_instruction(c, 0x008d5560u, 6u, 0xb148e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb14u));  /* 008d5560 MOV ECX,dword ptr [ESI + 0xb14] */
    s3_instruction(c, 0x008d5566u, 1u, 0x57ull, 0x0ull);
    {   /* 008d5566 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5567u, 5u, 0xffbf6fa6e8ull, 0x0ull);
    {   /* 008d5567 CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d556cu);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x008d556cu);
    s3_instruction(c, 0x008d556cu, 5u, 0xffb6249be8ull, 0x0ull);
    {   /* 008d556c CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5571u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x008d5571u);
    s3_instruction(c, 0x008d5571u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d5571 MOV ECX,EAX */
    s3_instruction(c, 0x008d5573u, 2u, 0xcf3bull, 0x0ull);
    {   /* 008d5573 CMP ECX,EDI */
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
    s3_instruction(c, 0x008d5575u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 008d5575 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x008d5578u, 6u, 0x13f840full, 0x0ull);
    if (c->eflags_zf) { goto L_008d56bd; }  /* 008d5578 JE 0x8d56bd */
    s3_instruction(c, 0x008d557eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008d557e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d5581u, 3u, 0x2f3880ull, 0x0ull);
    {   /* 008d5581 CMP byte ptr [EAX],0x2f */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x2fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5584u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008d5584 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d5587u, 1u, 0x50ull, 0x0ull);
    {   /* 008d5587 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5588u, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008d55b0; }  /* 008d5588 JNE 0x8d55b0 */
    s3_instruction(c, 0x008d558au, 5u, 0xffc56e7de8ull, 0x0ull);
    {   /* 008d558a CALL 0x52c40c */
        c->r[4] -= 4; wr32(c->r[4], 0x8d558fu);
        recomp_call(c, 0x52c40cu);
    }
    s3_verify_return(c, 0x008d558fu);
    s3_instruction(c, 0x008d558fu, 1u, 0x51ull, 0x0ull);
    {   /* 008d558f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5590u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008d5590 MOV ECX,ESP */
    s3_instruction(c, 0x008d5592u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008d5592 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d5595u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 008d5595 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x008d5598u, 1u, 0x50ull, 0x0ull);
    {   /* 008d5598 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5599u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 008d5599 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x008d559bu, 5u, 0xffb42c29e8ull, 0x0ull);
    {   /* 008d559b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d55a0u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008d55a0u);
    s3_instruction(c, 0x008d55a0u, 6u, 0xc6c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc6cu);  /* 008d55a0 LEA ECX,dword ptr [ESI + 0xc6c] */
    s3_instruction(c, 0x008d55a6u, 5u, 0xffbbb22ae8ull, 0x0ull);
    {   /* 008d55a6 CALL 0x4907d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d55abu);
        CALL_FN(004907d5);
    }
    s3_verify_return(c, 0x008d55abu);
    s3_instruction(c, 0x008d55abu, 5u, 0x10de9ull, 0x0ull);
    goto L_008d56bd;  /* 008d55ab JMP 0x8d56bd */
L_008d55b0: ;
    s3_instruction(c, 0x008d55b0u, 6u, 0xc6c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc6cu);  /* 008d55b0 LEA ECX,dword ptr [ESI + 0xc6c] */
    s3_instruction(c, 0x008d55b6u, 5u, 0xffbbaf03e8ull, 0x0ull);
    {   /* 008d55b6 CALL 0x4904be */
        c->r[4] -= 4; wr32(c->r[4], 0x8d55bbu);
        recomp_call(c, 0x4904beu);
    }
    s3_verify_return(c, 0x008d55bbu);
    s3_instruction(c, 0x008d55bbu, 2u, 0xc085ull, 0x0ull);
    {   /* 008d55bb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d55bdu, 6u, 0xfa840full, 0x0ull);
    if (c->eflags_zf) { goto L_008d56bd; }  /* 008d55bd JE 0x8d56bd */
    s3_instruction(c, 0x008d55c3u, 6u, 0xc508e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc50u));  /* 008d55c3 MOV ECX,dword ptr [ESI + 0xc50] */
    s3_instruction(c, 0x008d55c9u, 2u, 0xcf3bull, 0x0ull);
    {   /* 008d55c9 CMP ECX,EDI */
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
    s3_instruction(c, 0x008d55cbu, 6u, 0xc50868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xc50u);  /* 008d55cb LEA EAX,dword ptr [ESI + 0xc50] */
    s3_instruction(c, 0x008d55d1u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d55ea; }  /* 008d55d1 JE 0x8d55ea */
    s3_instruction(c, 0x008d55d3u, 3u, 0x3980ull, 0x0ull);
    {   /* 008d55d3 CMP byte ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d55d6u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d55ea; }  /* 008d55d6 JE 0x8d55ea */
    s3_instruction(c, 0x008d55d8u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 008d55d8 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008d55dbu, 1u, 0x50ull, 0x0ull);
    {   /* 008d55db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d55dcu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008d55dc LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d55dfu, 1u, 0x50ull, 0x0ull);
    {   /* 008d55df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d55e0u, 5u, 0xffc59ba0e8ull, 0x0ull);
    {   /* 008d55e0 CALL 0x52f185 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d55e5u);
        recomp_call(c, 0x52f185u);
    }
    s3_verify_return(c, 0x008d55e5u);
    s3_instruction(c, 0x008d55e5u, 5u, 0xd3e9ull, 0x0ull);
    goto L_008d56bd;  /* 008d55e5 JMP 0x8d56bd */
L_008d55ea: ;
    s3_instruction(c, 0x008d55eau, 6u, 0xbebf983d8bull, 0x0ull);
    c->r[7] = rd32(0xbebf98u);  /* 008d55ea MOV EDI,dword ptr [0xbebf98] */
    s3_instruction(c, 0x008d55f0u, 2u, 0xff85ull, 0x0ull);
    {   /* 008d55f0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d55f2u, 6u, 0xc5840full, 0x0ull);
    if (c->eflags_zf) { goto L_008d56bd; }  /* 008d55f2 JE 0x8d56bd */
    s3_instruction(c, 0x008d55f8u, 6u, 0x1edc878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x1edcu));  /* 008d55f8 MOV EAX,dword ptr [EDI + 0x1edc] */
    s3_instruction(c, 0x008d55feu, 4u, 0x47883ull, 0x0ull);
    {   /* 008d55fe CMP dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x008d5602u, 2u, 0x5974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d565d; }  /* 008d5602 JE 0x8d565d */
    s3_instruction(c, 0x008d5604u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 008d5604 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008d5609u, 7u, 0x30c4b883ull, 0x0ull);
    {   /* 008d5609 CMP dword ptr [EAX + 0x30c4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x30c4u);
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
    s3_instruction(c, 0x008d5610u, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008d565d; }  /* 008d5610 JNE 0x8d565d */
    s3_instruction(c, 0x008d5612u, 6u, 0x570878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x570u));  /* 008d5612 MOV EAX,dword ptr [EDI + 0x570] */
    s3_instruction(c, 0x008d5618u, 3u, 0xfee083ull, 0x0ull);
    {   /* 008d5618 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d561bu, 3u, 0x12f883ull, 0x0ull);
    {   /* 008d561b CMP EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d561eu, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d565d; }  /* 008d561e JE 0x8d565d */
    s3_instruction(c, 0x008d5620u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008d5620 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008d5622: ;
    s3_instruction(c, 0x008d5622u, 6u, 0x1edc878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x1edcu));  /* 008d5622 MOV EAX,dword ptr [EDI + 0x1edc] */
    s3_instruction(c, 0x008d5628u, 5u, 0x4d87c83ull, 0x0ull);
    {   /* 008d5628 CMP dword ptr [EAX + EBX*0x8 + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + c->r[3] * 8u + 0x4u);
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
    s3_instruction(c, 0x008d562du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d5654; }  /* 008d562d JE 0x8d5654 */
    s3_instruction(c, 0x008d562fu, 1u, 0x51ull, 0x0ull);
    {   /* 008d562f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5630u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008d5630 MOV ECX,ESP */
    s3_instruction(c, 0x008d5632u, 3u, 0x2183ull, 0x0ull);
    {   /* 008d5632 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5635u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008d5635 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d5638u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 008d5638 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x008d563bu, 1u, 0x50ull, 0x0ull);
    {   /* 008d563b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d563cu, 5u, 0xffb42b88e8ull, 0x0ull);
    {   /* 008d563c CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5641u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008d5641u);
    s3_instruction(c, 0x008d5641u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008d5641 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5645u, 1u, 0x53ull, 0x0ull);
    {   /* 008d5645 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5646u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008d5646 MOV ECX,EDI */
    s3_instruction(c, 0x008d5648u, 5u, 0xffc59a46e8ull, 0x0ull);
    {   /* 008d5648 CALL 0x52f093 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d564du);
        recomp_call(c, 0x52f093u);
    }
    s3_verify_return(c, 0x008d564du);
    s3_instruction(c, 0x008d564du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d564d MOV ECX,EAX */
    s3_instruction(c, 0x008d564fu, 5u, 0xffe2f709e8ull, 0x0ull);
    {   /* 008d564f CALL 0x704d5d */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5654u);
        CALL_FN(00704d5d);
    }
    s3_verify_return(c, 0x008d5654u);
L_008d5654: ;
    s3_instruction(c, 0x008d5654u, 1u, 0x43ull, 0x0ull);
    {   /* 008d5654 INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5655u, 3u, 0x3fb83ull, 0x0ull);
    {   /* 008d5655 CMP EBX,0x3 */
        uint32_t a_ = c->r[3], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5658u, 2u, 0xc87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_008d5622; }  /* 008d5658 JL 0x8d5622 */
    s3_instruction(c, 0x008d565au, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 008d565a MOV EBX,dword ptr [EBP + -0x10] */
L_008d565d: ;
    s3_instruction(c, 0x008d565du, 6u, 0xba8b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xba8u));  /* 008d565d MOV ESI,dword ptr [ESI + 0xba8] */
    s3_instruction(c, 0x008d5663u, 2u, 0xf685ull, 0x0ull);
    {   /* 008d5663 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5665u, 2u, 0x387cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008d569f; }  /* 008d5665 JL 0x8d569f */
    s3_instruction(c, 0x008d5667u, 3u, 0x4fe83ull, 0x0ull);
    {   /* 008d5667 CMP ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d566au, 2u, 0x277eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008d5693; }  /* 008d566a JLE 0x8d5693 */
    s3_instruction(c, 0x008d566cu, 3u, 0x5fe83ull, 0x0ull);
    {   /* 008d566c CMP ESI,0x5 */
        uint32_t a_ = c->r[6], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d566fu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d5686; }  /* 008d566f JE 0x8d5686 */
    s3_instruction(c, 0x008d5671u, 3u, 0x7fe83ull, 0x0ull);
    {   /* 008d5671 CMP ESI,0x7 */
        uint32_t a_ = c->r[6], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5674u, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008d569f; }  /* 008d5674 JNE 0x8d569f */
    s3_instruction(c, 0x008d5676u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 008d5676 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008d5679u, 2u, 0x6aull, 0x0ull);
    {   /* 008d5679 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d567bu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008d567b LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d567eu, 1u, 0x50ull, 0x0ull);
    {   /* 008d567e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d567fu, 5u, 0xffc56c91e8ull, 0x0ull);
    {   /* 008d567f CALL 0x52c315 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5684u);
        recomp_call(c, 0x52c315u);
    }
    s3_verify_return(c, 0x008d5684u);
    s3_instruction(c, 0x008d5684u, 2u, 0x19ebull, 0x0ull);
    goto L_008d569f;  /* 008d5684 JMP 0x8d569f */
L_008d5686: ;
    s3_instruction(c, 0x008d5686u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008d5686 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d5689u, 1u, 0x50ull, 0x0ull);
    {   /* 008d5689 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d568au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008d568a MOV ECX,EBX */
    s3_instruction(c, 0x008d568cu, 5u, 0x996ee8ull, 0x0ull);
    {   /* 008d568c CALL 0x8defff */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5691u);
        CALL_FN(008defff);
    }
    s3_verify_return(c, 0x008d5691u);
    s3_instruction(c, 0x008d5691u, 2u, 0xcebull, 0x0ull);
    goto L_008d569f;  /* 008d5691 JMP 0x8d569f */
L_008d5693: ;
    s3_instruction(c, 0x008d5693u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008d5693 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d5696u, 1u, 0x50ull, 0x0ull);
    {   /* 008d5696 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5697u, 1u, 0x56ull, 0x0ull);
    {   /* 008d5697 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5698u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008d5698 MOV ECX,EBX */
    s3_instruction(c, 0x008d569au, 5u, 0x9ab6e8ull, 0x0ull);
    {   /* 008d569a CALL 0x8df155 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d569fu);
        CALL_FN(008df155);
    }
    s3_verify_return(c, 0x008d569fu);
L_008d569f: ;
    s3_instruction(c, 0x008d569fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008d569f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d56a2u, 1u, 0x50ull, 0x0ull);
    {   /* 008d56a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d56a3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008d56a3 MOV ECX,EBX */
    s3_instruction(c, 0x008d56a5u, 5u, 0x120e8ull, 0x0ull);
    {   /* 008d56a5 CALL 0x8d57ca */
        c->r[4] -= 4; wr32(c->r[4], 0x8d56aau);
        CALL_FN(008d57ca);
    }
    s3_verify_return(c, 0x008d56aau);
    s3_instruction(c, 0x008d56aau, 2u, 0xc085ull, 0x0ull);
    {   /* 008d56aa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d56acu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d56bd; }  /* 008d56ac JE 0x8d56bd */
    s3_instruction(c, 0x008d56aeu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 008d56ae MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008d56b4u, 3u, 0x91c083ull, 0x0ull);
    {   /* 008d56b4 ADD EAX,-0x6f */
        uint32_t a_ = c->r[0], b_ = 0xffffff91u;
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
    s3_instruction(c, 0x008d56b7u, 1u, 0x50ull, 0x0ull);
    {   /* 008d56b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d56b8u, 5u, 0x14edb3e8ull, 0x0ull);
    {   /* 008d56b8 CALL 0xa24470 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d56bdu);
        recomp_call(c, 0xa24470u);
    }
    s3_verify_return(c, 0x008d56bdu);
L_008d56bd: ;
    s3_instruction(c, 0x008d56bdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008d56bd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d56c1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008d56c1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d56c4u, 5u, 0xcbe9ull, 0x0ull);
    goto L_008d5794;  /* 008d56c4 JMP 0x8d5794 */
L_008d56c9: ;
    s3_instruction(c, 0x008d56c9u, 3u, 0x1bfb83ull, 0x0ull);
    {   /* 008d56c9 CMP EBX,0x1b */
        uint32_t a_ = c->r[3], b_ = 0x1bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d56ccu, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008d56dd; }  /* 008d56cc JNE 0x8d56dd */
    s3_instruction(c, 0x008d56ceu, 6u, 0xb148e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb14u));  /* 008d56ce MOV ECX,dword ptr [ESI + 0xb14] */
    s3_instruction(c, 0x008d56d4u, 2u, 0x6aull, 0x0ull);
    {   /* 008d56d4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d56d6u, 5u, 0xffbf6e37e8ull, 0x0ull);
    {   /* 008d56d6 CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d56dbu);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x008d56dbu);
    s3_instruction(c, 0x008d56dbu, 2u, 0x37ebull, 0x0ull);
    goto L_008d5714;  /* 008d56db JMP 0x8d5714 */
L_008d56dd: ;
    s3_instruction(c, 0x008d56ddu, 3u, 0x25fb83ull, 0x0ull);
    {   /* 008d56dd CMP EBX,0x25 */
        uint32_t a_ = c->r[3], b_ = 0x25u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d56e0u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d56e7; }  /* 008d56e0 JE 0x8d56e7 */
    s3_instruction(c, 0x008d56e2u, 3u, 0x27fb83ull, 0x0ull);
    {   /* 008d56e2 CMP EBX,0x27 */
        uint32_t a_ = c->r[3], b_ = 0x27u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d56e5u, 2u, 0x3775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008d571e; }  /* 008d56e5 JNE 0x8d571e */
L_008d56e7: ;
    s3_instruction(c, 0x008d56e7u, 6u, 0xb148e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb14u));  /* 008d56e7 MOV ECX,dword ptr [ESI + 0xb14] */
    s3_instruction(c, 0x008d56edu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008d56ed LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d56f0u, 1u, 0x50ull, 0x0ull);
    {   /* 008d56f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d56f1u, 5u, 0xffb9bc5de8ull, 0x0ull);
    {   /* 008d56f1 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d56f6u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x008d56f6u);
    s3_instruction(c, 0x008d56f6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008d56f6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008d56f8u, 2u, 0xc085ull, 0x0ull);
    {   /* 008d56f8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d56fau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d5705; }  /* 008d56fa JE 0x8d5705 */
    s3_instruction(c, 0x008d56fcu, 3u, 0x3880ull, 0x0ull);
    {   /* 008d56fc CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d56ffu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d5705; }  /* 008d56ff JE 0x8d5705 */
    s3_instruction(c, 0x008d5701u, 2u, 0xff33ull, 0x0ull);
    {   /* 008d5701 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5703u, 2u, 0x3ebull, 0x0ull);
    goto L_008d5708;  /* 008d5703 JMP 0x8d5708 */
L_008d5705: ;
    s3_instruction(c, 0x008d5705u, 2u, 0x16aull, 0x0ull);
    {   /* 008d5705 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5707u, 1u, 0x5full, 0x0ull);
    {   /* 008d5707 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_008d5708: ;
    s3_instruction(c, 0x008d5708u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008d5708 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d570bu, 5u, 0xffb30bcfe8ull, 0x0ull);
    {   /* 008d570b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5710u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008d5710u);
    s3_instruction(c, 0x008d5710u, 2u, 0xff85ull, 0x0ull);
    {   /* 008d5710 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5712u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d571e; }  /* 008d5712 JE 0x8d571e */
L_008d5714: ;
    s3_instruction(c, 0x008d5714u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 008d5714 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x008d5717u, 5u, 0x393e8ull, 0x0ull);
    {   /* 008d5717 CALL 0x8d5aaf */
        c->r[4] -= 4; wr32(c->r[4], 0x8d571cu);
        CALL_FN(008d5aaf);
    }
    s3_verify_return(c, 0x008d571cu);
    s3_instruction(c, 0x008d571cu, 2u, 0x7bebull, 0x0ull);
    goto L_008d5799;  /* 008d571c JMP 0x8d5799 */
L_008d571e: ;
    s3_instruction(c, 0x008d571eu, 3u, 0x26fb83ull, 0x0ull);
    {   /* 008d571e CMP EBX,0x26 */
        uint32_t a_ = c->r[3], b_ = 0x26u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5721u, 2u, 0x3775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008d575a; }  /* 008d5721 JNE 0x8d575a */
    s3_instruction(c, 0x008d5723u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008d5723 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d5726u, 1u, 0x50ull, 0x0ull);
    {   /* 008d5726 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5727u, 6u, 0xc6c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc6cu);  /* 008d5727 LEA ECX,dword ptr [ESI + 0xc6c] */
    s3_instruction(c, 0x008d572du, 5u, 0xffbbb0e9e8ull, 0x0ull);
    {   /* 008d572d CALL 0x49081b */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5732u);
        recomp_call(c, 0x49081bu);
    }
    s3_verify_return(c, 0x008d5732u);
    s3_instruction(c, 0x008d5732u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008d5732 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d5735u, 2u, 0xc085ull, 0x0ull);
    {   /* 008d5735 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5737u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 008d5737 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008d573eu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d5751; }  /* 008d573e JE 0x8d5751 */
    s3_instruction(c, 0x008d5740u, 3u, 0x3880ull, 0x0ull);
    {   /* 008d5740 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5743u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d5751; }  /* 008d5743 JE 0x8d5751 */
    s3_instruction(c, 0x008d5745u, 6u, 0xb148e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb14u));  /* 008d5745 MOV ECX,dword ptr [ESI + 0xb14] */
    s3_instruction(c, 0x008d574bu, 1u, 0x50ull, 0x0ull);
    {   /* 008d574b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d574cu, 5u, 0xffbf6dc1e8ull, 0x0ull);
    {   /* 008d574c CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5751u);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x008d5751u);
L_008d5751: ;
    s3_instruction(c, 0x008d5751u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008d5751 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5755u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008d5755 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d5758u, 2u, 0x3aebull, 0x0ull);
    goto L_008d5794;  /* 008d5758 JMP 0x8d5794 */
L_008d575a: ;
    s3_instruction(c, 0x008d575au, 3u, 0x28fb83ull, 0x0ull);
    {   /* 008d575a CMP EBX,0x28 */
        uint32_t a_ = c->r[3], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d575du, 2u, 0x3a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008d5799; }  /* 008d575d JNE 0x8d5799 */
    s3_instruction(c, 0x008d575fu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 008d575f LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008d5762u, 1u, 0x50ull, 0x0ull);
    {   /* 008d5762 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5763u, 6u, 0xc6c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc6cu);  /* 008d5763 LEA ECX,dword ptr [ESI + 0xc6c] */
    s3_instruction(c, 0x008d5769u, 5u, 0xffbbb136e8ull, 0x0ull);
    {   /* 008d5769 CALL 0x4908a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d576eu);
        recomp_call(c, 0x4908a4u);
    }
    s3_verify_return(c, 0x008d576eu);
    s3_instruction(c, 0x008d576eu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 008d576e MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008d5771u, 2u, 0xc085ull, 0x0ull);
    {   /* 008d5771 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5773u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 008d5773 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008d577au, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d578d; }  /* 008d577a JE 0x8d578d */
    s3_instruction(c, 0x008d577cu, 3u, 0x3880ull, 0x0ull);
    {   /* 008d577c CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d577fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d578d; }  /* 008d577f JE 0x8d578d */
    s3_instruction(c, 0x008d5781u, 6u, 0xb148e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb14u));  /* 008d5781 MOV ECX,dword ptr [ESI + 0xb14] */
    s3_instruction(c, 0x008d5787u, 1u, 0x50ull, 0x0ull);
    {   /* 008d5787 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5788u, 5u, 0xffbf6d85e8ull, 0x0ull);
    {   /* 008d5788 CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d578du);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x008d578du);
L_008d578d: ;
    s3_instruction(c, 0x008d578du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008d578d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5791u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008d5791 LEA ECX,dword ptr [EBP + 0xc] */
L_008d5794: ;
    s3_instruction(c, 0x008d5794u, 5u, 0xffb30b46e8ull, 0x0ull);
    {   /* 008d5794 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5799u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008d5799u);
L_008d5799: ;
    s3_instruction(c, 0x008d5799u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008d5799 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008d579cu, 1u, 0x5full, 0x0ull);
    {   /* 008d579c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008d579du, 1u, 0x5eull, 0x0ull);
    {   /* 008d579d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008d579eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008d579e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008d57a5u, 1u, 0x5bull, 0x0ull);
    {   /* 008d57a5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008d57a6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008d57a6 LEAVE */
    s3_instruction(c, 0x008d57a7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008d57a7 RET 0x8 */
}
void fn_008d57ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008d57cau, 5u, 0xad20d4b8ull, 0x0ull);
    c->r[0] = 0xad20d4u;  /* 008d57ca MOV EAX,0xad20d4 */
    s3_instruction(c, 0x008d57cfu, 5u, 0x18b3c4e8ull, 0x0ull);
    {   /* 008d57cf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d57d4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008d57d4u);
    s3_instruction(c, 0x008d57d4u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 008d57d4 SUB ESP,0x24 */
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
    s3_instruction(c, 0x008d57d7u, 1u, 0x53ull, 0x0ull);
    {   /* 008d57d7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d57d8u, 1u, 0x56ull, 0x0ull);
    {   /* 008d57d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d57d9u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008d57d9 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008d57dcu, 5u, 0xd4968ull, 0x0ull);
    {   /* 008d57dc PUSH 0xd49 */
        uint32_t v_ = 0xd49u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d57e1u, 1u, 0x50ull, 0x0ull);
    {   /* 008d57e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d57e2u, 5u, 0xffec901ee8ull, 0x0ull);
    {   /* 008d57e2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d57e7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008d57e7u);
    s3_instruction(c, 0x008d57e7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d57e7 MOV ECX,EAX */
    s3_instruction(c, 0x008d57e9u, 5u, 0xffb30c67e8ull, 0x0ull);
    {   /* 008d57e9 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d57eeu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008d57eeu);
    s3_instruction(c, 0x008d57eeu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008d57ee MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008d57f0u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 008d57f0 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d57f3u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008d57f3 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d57f5u, 1u, 0x53ull, 0x0ull);
    {   /* 008d57f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d57f6u, 1u, 0x53ull, 0x0ull);
    {   /* 008d57f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d57f7u, 1u, 0x50ull, 0x0ull);
    {   /* 008d57f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d57f8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008d57f8 MOV ECX,ESI */
    s3_instruction(c, 0x008d57fau, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008d57fa MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008d57fdu, 5u, 0xffb9180ee8ull, 0x0ull);
    {   /* 008d57fd CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5802u);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x008d5802u);
    s3_instruction(c, 0x008d5802u, 2u, 0xc085ull, 0x0ull);
    {   /* 008d5802 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5804u, 6u, 0x11b8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008d5925; }  /* 008d5804 JGE 0x8d5925 */
    s3_instruction(c, 0x008d580au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008d580a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008d580du, 5u, 0xd4a68ull, 0x0ull);
    {   /* 008d580d PUSH 0xd4a */
        uint32_t v_ = 0xd4au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5812u, 1u, 0x50ull, 0x0ull);
    {   /* 008d5812 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5813u, 5u, 0xffec8fede8ull, 0x0ull);
    {   /* 008d5813 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5818u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008d5818u);
    s3_instruction(c, 0x008d5818u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d5818 MOV ECX,EAX */
    s3_instruction(c, 0x008d581au, 5u, 0xffb30c36e8ull, 0x0ull);
    {   /* 008d581a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d581fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008d581fu);
    s3_instruction(c, 0x008d581fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008d581f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008d5821u, 1u, 0x53ull, 0x0ull);
    {   /* 008d5821 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5822u, 1u, 0x53ull, 0x0ull);
    {   /* 008d5822 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5823u, 1u, 0x50ull, 0x0ull);
    {   /* 008d5823 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5824u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008d5824 MOV ECX,ESI */
    s3_instruction(c, 0x008d5826u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008d5826 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008d582au, 5u, 0xffb917e1e8ull, 0x0ull);
    {   /* 008d582a CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d582fu);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x008d582fu);
    s3_instruction(c, 0x008d582fu, 2u, 0xc085ull, 0x0ull);
    {   /* 008d582f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5831u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008d5831 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008d5834u, 4u, 0xb459d0full, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)((c->eflags_sf == c->eflags_of) ? 1u : 0u));  /* 008d5834 SETGE byte ptr [EBP + 0xb] */
    s3_instruction(c, 0x008d5838u, 2u, 0xc33bull, 0x0ull);
    {   /* 008d5838 CMP EAX,EBX */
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
    s3_instruction(c, 0x008d583au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008d583a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008d583du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d5849; }  /* 008d583d JE 0x8d5849 */
    s3_instruction(c, 0x008d583fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008d583f ADD EAX,-0xc */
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
    s3_instruction(c, 0x008d5842u, 1u, 0x50ull, 0x0ull);
    {   /* 008d5842 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5843u, 5u, 0xffb534cbe8ull, 0x0ull);
    {   /* 008d5843 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5848u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008d5848u);
    s3_instruction(c, 0x008d5848u, 1u, 0x59ull, 0x0ull);
    {   /* 008d5848 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008d5849: ;
    s3_instruction(c, 0x008d5849u, 3u, 0xb5d38ull, 0x0ull);
    {   /* 008d5849 CMP byte ptr [EBP + 0xb],BL */
        uint32_t ad_ = (c->r[5] + 0xbu);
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
    s3_instruction(c, 0x008d584cu, 6u, 0xd3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008d5925; }  /* 008d584c JNE 0x8d5925 */
    s3_instruction(c, 0x008d5852u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008d5852 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008d5855u, 5u, 0xd4b68ull, 0x0ull);
    {   /* 008d5855 PUSH 0xd4b */
        uint32_t v_ = 0xd4bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d585au, 1u, 0x50ull, 0x0ull);
    {   /* 008d585a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d585bu, 5u, 0xffec8fa5e8ull, 0x0ull);
    {   /* 008d585b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5860u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008d5860u);
    s3_instruction(c, 0x008d5860u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d5860 MOV ECX,EAX */
    s3_instruction(c, 0x008d5862u, 5u, 0xffb30beee8ull, 0x0ull);
    {   /* 008d5862 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5867u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008d5867u);
    s3_instruction(c, 0x008d5867u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008d5867 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008d5869u, 1u, 0x53ull, 0x0ull);
    {   /* 008d5869 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d586au, 1u, 0x53ull, 0x0ull);
    {   /* 008d586a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d586bu, 1u, 0x50ull, 0x0ull);
    {   /* 008d586b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d586cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008d586c MOV ECX,ESI */
    s3_instruction(c, 0x008d586eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008d586e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008d5872u, 5u, 0xffb91799e8ull, 0x0ull);
    {   /* 008d5872 CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5877u);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x008d5877u);
    s3_instruction(c, 0x008d5877u, 2u, 0xc085ull, 0x0ull);
    {   /* 008d5877 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5879u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008d5879 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008d587cu, 4u, 0xb459d0full, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)((c->eflags_sf == c->eflags_of) ? 1u : 0u));  /* 008d587c SETGE byte ptr [EBP + 0xb] */
    s3_instruction(c, 0x008d5880u, 2u, 0xc33bull, 0x0ull);
    {   /* 008d5880 CMP EAX,EBX */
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
    s3_instruction(c, 0x008d5882u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008d5882 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008d5885u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d5891; }  /* 008d5885 JE 0x8d5891 */
    s3_instruction(c, 0x008d5887u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008d5887 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008d588au, 1u, 0x50ull, 0x0ull);
    {   /* 008d588a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d588bu, 5u, 0xffb53483e8ull, 0x0ull);
    {   /* 008d588b CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5890u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008d5890u);
    s3_instruction(c, 0x008d5890u, 1u, 0x59ull, 0x0ull);
    {   /* 008d5890 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008d5891: ;
    s3_instruction(c, 0x008d5891u, 3u, 0xb5d38ull, 0x0ull);
    {   /* 008d5891 CMP byte ptr [EBP + 0xb],BL */
        uint32_t ad_ = (c->r[5] + 0xbu);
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
    s3_instruction(c, 0x008d5894u, 6u, 0x8b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008d5925; }  /* 008d5894 JNE 0x8d5925 */
    s3_instruction(c, 0x008d589au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008d589a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008d589du, 5u, 0xd4c68ull, 0x0ull);
    {   /* 008d589d PUSH 0xd4c */
        uint32_t v_ = 0xd4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d58a2u, 1u, 0x50ull, 0x0ull);
    {   /* 008d58a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d58a3u, 5u, 0xffec8f5de8ull, 0x0ull);
    {   /* 008d58a3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d58a8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008d58a8u);
    s3_instruction(c, 0x008d58a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d58a8 MOV ECX,EAX */
    s3_instruction(c, 0x008d58aau, 5u, 0xffb30ba6e8ull, 0x0ull);
    {   /* 008d58aa CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d58afu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008d58afu);
    s3_instruction(c, 0x008d58afu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008d58af MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008d58b1u, 1u, 0x53ull, 0x0ull);
    {   /* 008d58b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d58b2u, 1u, 0x53ull, 0x0ull);
    {   /* 008d58b2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d58b3u, 1u, 0x50ull, 0x0ull);
    {   /* 008d58b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d58b4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008d58b4 MOV ECX,ESI */
    s3_instruction(c, 0x008d58b6u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008d58b6 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008d58bau, 5u, 0xffb91751e8ull, 0x0ull);
    {   /* 008d58ba CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d58bfu);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x008d58bfu);
    s3_instruction(c, 0x008d58bfu, 2u, 0xc085ull, 0x0ull);
    {   /* 008d58bf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d58c1u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008d58c1 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008d58c4u, 4u, 0xb459d0full, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)((c->eflags_sf == c->eflags_of) ? 1u : 0u));  /* 008d58c4 SETGE byte ptr [EBP + 0xb] */
    s3_instruction(c, 0x008d58c8u, 2u, 0xc33bull, 0x0ull);
    {   /* 008d58c8 CMP EAX,EBX */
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
    s3_instruction(c, 0x008d58cau, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008d58ca MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008d58cdu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d58d9; }  /* 008d58cd JE 0x8d58d9 */
    s3_instruction(c, 0x008d58cfu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008d58cf ADD EAX,-0xc */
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
    s3_instruction(c, 0x008d58d2u, 1u, 0x50ull, 0x0ull);
    {   /* 008d58d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d58d3u, 5u, 0xffb5343be8ull, 0x0ull);
    {   /* 008d58d3 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d58d8u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008d58d8u);
    s3_instruction(c, 0x008d58d8u, 1u, 0x59ull, 0x0ull);
    {   /* 008d58d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008d58d9: ;
    s3_instruction(c, 0x008d58d9u, 3u, 0xb5d38ull, 0x0ull);
    {   /* 008d58d9 CMP byte ptr [EBP + 0xb],BL */
        uint32_t ad_ = (c->r[5] + 0xbu);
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
    s3_instruction(c, 0x008d58dcu, 2u, 0x4775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008d5925; }  /* 008d58dc JNE 0x8d5925 */
    s3_instruction(c, 0x008d58deu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008d58de LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d58e1u, 5u, 0xd4d68ull, 0x0ull);
    {   /* 008d58e1 PUSH 0xd4d */
        uint32_t v_ = 0xd4du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d58e6u, 1u, 0x50ull, 0x0ull);
    {   /* 008d58e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d58e7u, 5u, 0xffec8f19e8ull, 0x0ull);
    {   /* 008d58e7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d58ecu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008d58ecu);
    s3_instruction(c, 0x008d58ecu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d58ec MOV ECX,EAX */
    s3_instruction(c, 0x008d58eeu, 5u, 0xffb30b62e8ull, 0x0ull);
    {   /* 008d58ee CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d58f3u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008d58f3u);
    s3_instruction(c, 0x008d58f3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008d58f3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008d58f5u, 1u, 0x53ull, 0x0ull);
    {   /* 008d58f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d58f6u, 1u, 0x53ull, 0x0ull);
    {   /* 008d58f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d58f7u, 1u, 0x50ull, 0x0ull);
    {   /* 008d58f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d58f8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008d58f8 MOV ECX,ESI */
    s3_instruction(c, 0x008d58fau, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008d58fa MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008d58feu, 5u, 0xffb9170de8ull, 0x0ull);
    {   /* 008d58fe CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5903u);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x008d5903u);
    s3_instruction(c, 0x008d5903u, 2u, 0xc085ull, 0x0ull);
    {   /* 008d5903 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5905u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008d5905 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d5908u, 4u, 0xb459d0full, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)((c->eflags_sf == c->eflags_of) ? 1u : 0u));  /* 008d5908 SETGE byte ptr [EBP + 0xb] */
    s3_instruction(c, 0x008d590cu, 2u, 0xc33bull, 0x0ull);
    {   /* 008d590c CMP EAX,EBX */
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
    s3_instruction(c, 0x008d590eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008d590e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008d5911u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d591d; }  /* 008d5911 JE 0x8d591d */
    s3_instruction(c, 0x008d5913u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008d5913 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008d5916u, 1u, 0x50ull, 0x0ull);
    {   /* 008d5916 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5917u, 5u, 0xffb533f7e8ull, 0x0ull);
    {   /* 008d5917 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d591cu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008d591cu);
    s3_instruction(c, 0x008d591cu, 1u, 0x59ull, 0x0ull);
    {   /* 008d591c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008d591d: ;
    s3_instruction(c, 0x008d591du, 3u, 0xb5d38ull, 0x0ull);
    {   /* 008d591d CMP byte ptr [EBP + 0xb],BL */
        uint32_t ad_ = (c->r[5] + 0xbu);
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
    s3_instruction(c, 0x008d5920u, 3u, 0xb5d88ull, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)((uint8_t)c->r[3]));  /* 008d5920 MOV byte ptr [EBP + 0xb],BL */
    s3_instruction(c, 0x008d5923u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d5929; }  /* 008d5923 JE 0x8d5929 */
L_008d5925: ;
    s3_instruction(c, 0x008d5925u, 4u, 0x10b45c6ull, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)(0x1u));  /* 008d5925 MOV byte ptr [EBP + 0xb],0x1 */
L_008d5929: ;
    s3_instruction(c, 0x008d5929u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008d5929 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d592du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008d592d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008d5930u, 5u, 0xffb309aae8ull, 0x0ull);
    {   /* 008d5930 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5935u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008d5935u);
    s3_instruction(c, 0x008d5935u, 3u, 0xb5d38ull, 0x0ull);
    {   /* 008d5935 CMP byte ptr [EBP + 0xb],BL */
        uint32_t ad_ = (c->r[5] + 0xbu);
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
    s3_instruction(c, 0x008d5938u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d5942; }  /* 008d5938 JE 0x8d5942 */
    s3_instruction(c, 0x008d593au, 2u, 0x716aull, 0x0ull);
    {   /* 008d593a PUSH 0x71 */
        uint32_t v_ = 0x71u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d593cu, 1u, 0x58ull, 0x0ull);
    {   /* 008d593c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008d593du, 5u, 0xfbe9ull, 0x0ull);
    goto L_008d5a3d;  /* 008d593d JMP 0x8d5a3d */
L_008d5942: ;
    s3_instruction(c, 0x008d5942u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008d5942 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008d5945u, 5u, 0xd4e68ull, 0x0ull);
    {   /* 008d5945 PUSH 0xd4e */
        uint32_t v_ = 0xd4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d594au, 1u, 0x50ull, 0x0ull);
    {   /* 008d594a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d594bu, 5u, 0xffec8eb5e8ull, 0x0ull);
    {   /* 008d594b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5950u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008d5950u);
    s3_instruction(c, 0x008d5950u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d5950 MOV ECX,EAX */
    s3_instruction(c, 0x008d5952u, 5u, 0xffb30afee8ull, 0x0ull);
    {   /* 008d5952 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5957u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008d5957u);
    s3_instruction(c, 0x008d5957u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008d5957 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008d5959u, 1u, 0x53ull, 0x0ull);
    {   /* 008d5959 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d595au, 1u, 0x53ull, 0x0ull);
    {   /* 008d595a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d595bu, 1u, 0x50ull, 0x0ull);
    {   /* 008d595b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d595cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008d595c MOV ECX,ESI */
    s3_instruction(c, 0x008d595eu, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 008d595e MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008d5965u, 5u, 0xffb916a6e8ull, 0x0ull);
    {   /* 008d5965 CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d596au);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x008d596au);
    s3_instruction(c, 0x008d596au, 2u, 0xc085ull, 0x0ull);
    {   /* 008d596a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d596cu, 6u, 0xb48d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008d5a26; }  /* 008d596c JGE 0x8d5a26 */
    s3_instruction(c, 0x008d5972u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008d5972 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008d5975u, 5u, 0xd4f68ull, 0x0ull);
    {   /* 008d5975 PUSH 0xd4f */
        uint32_t v_ = 0xd4fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d597au, 1u, 0x50ull, 0x0ull);
    {   /* 008d597a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d597bu, 5u, 0xffec8e85e8ull, 0x0ull);
    {   /* 008d597b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5980u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008d5980u);
    s3_instruction(c, 0x008d5980u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d5980 MOV ECX,EAX */
    s3_instruction(c, 0x008d5982u, 5u, 0xffb30acee8ull, 0x0ull);
    {   /* 008d5982 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5987u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008d5987u);
    s3_instruction(c, 0x008d5987u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008d5987 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008d5989u, 1u, 0x53ull, 0x0ull);
    {   /* 008d5989 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d598au, 1u, 0x53ull, 0x0ull);
    {   /* 008d598a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d598bu, 1u, 0x50ull, 0x0ull);
    {   /* 008d598b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d598cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008d598c MOV ECX,ESI */
    s3_instruction(c, 0x008d598eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008d598e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008d5992u, 5u, 0xffb91679e8ull, 0x0ull);
    {   /* 008d5992 CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5997u);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x008d5997u);
    s3_instruction(c, 0x008d5997u, 2u, 0xc085ull, 0x0ull);
    {   /* 008d5997 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5999u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008d5999 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008d599cu, 4u, 0xb459d0full, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)((c->eflags_sf == c->eflags_of) ? 1u : 0u));  /* 008d599c SETGE byte ptr [EBP + 0xb] */
    s3_instruction(c, 0x008d59a0u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008d59a0 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008d59a4u, 5u, 0xffb30936e8ull, 0x0ull);
    {   /* 008d59a4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8d59a9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008d59a9u);
    s3_instruction(c, 0x008d59a9u, 3u, 0xb5d38ull, 0x0ull);
    {   /* 008d59a9 CMP byte ptr [EBP + 0xb],BL */
        uint32_t ad_ = (c->r[5] + 0xbu);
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
    s3_instruction(c, 0x008d59acu, 2u, 0x7875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008d5a26; }  /* 008d59ac JNE 0x8d5a26 */
    s3_instruction(c, 0x008d59aeu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 008d59ae LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008d59b1u, 5u, 0x15f668ull, 0x0ull);
    {   /* 008d59b1 PUSH 0x15f6 */
        uint32_t v_ = 0x15f6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d59b6u, 1u, 0x50ull, 0x0ull);
    {   /* 008d59b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d59b7u, 5u, 0xffec8e49e8ull, 0x0ull);
    {   /* 008d59b7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d59bcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008d59bcu);
    s3_instruction(c, 0x008d59bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d59bc MOV ECX,EAX */
    s3_instruction(c, 0x008d59beu, 5u, 0xffb30a92e8ull, 0x0ull);
    {   /* 008d59be CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d59c3u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008d59c3u);
    s3_instruction(c, 0x008d59c3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008d59c3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008d59c5u, 1u, 0x53ull, 0x0ull);
    {   /* 008d59c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d59c6u, 1u, 0x53ull, 0x0ull);
    {   /* 008d59c6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d59c7u, 1u, 0x50ull, 0x0ull);
    {   /* 008d59c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d59c8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008d59c8 MOV ECX,ESI */
    s3_instruction(c, 0x008d59cau, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008d59ca MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008d59ceu, 5u, 0xffb9163de8ull, 0x0ull);
    {   /* 008d59ce CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d59d3u);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x008d59d3u);
    s3_instruction(c, 0x008d59d3u, 2u, 0xc085ull, 0x0ull);
    {   /* 008d59d3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d59d5u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008d59d5 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008d59d8u, 4u, 0xb459d0full, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)((c->eflags_sf == c->eflags_of) ? 1u : 0u));  /* 008d59d8 SETGE byte ptr [EBP + 0xb] */
    s3_instruction(c, 0x008d59dcu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008d59dc MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008d59e0u, 5u, 0xffb308fae8ull, 0x0ull);
    {   /* 008d59e0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8d59e5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008d59e5u);
    s3_instruction(c, 0x008d59e5u, 3u, 0xb5d38ull, 0x0ull);
    {   /* 008d59e5 CMP byte ptr [EBP + 0xb],BL */
        uint32_t ad_ = (c->r[5] + 0xbu);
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
    s3_instruction(c, 0x008d59e8u, 2u, 0x3c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008d5a26; }  /* 008d59e8 JNE 0x8d5a26 */
    s3_instruction(c, 0x008d59eau, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008d59ea LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008d59edu, 5u, 0xd5068ull, 0x0ull);
    {   /* 008d59ed PUSH 0xd50 */
        uint32_t v_ = 0xd50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d59f2u, 1u, 0x50ull, 0x0ull);
    {   /* 008d59f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d59f3u, 5u, 0xffec8e0de8ull, 0x0ull);
    {   /* 008d59f3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d59f8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008d59f8u);
    s3_instruction(c, 0x008d59f8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d59f8 MOV ECX,EAX */
    s3_instruction(c, 0x008d59fau, 5u, 0xffb30a56e8ull, 0x0ull);
    {   /* 008d59fa CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d59ffu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008d59ffu);
    s3_instruction(c, 0x008d59ffu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008d59ff MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008d5a01u, 1u, 0x53ull, 0x0ull);
    {   /* 008d5a01 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5a02u, 1u, 0x53ull, 0x0ull);
    {   /* 008d5a02 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5a03u, 1u, 0x50ull, 0x0ull);
    {   /* 008d5a03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5a04u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008d5a04 MOV ECX,ESI */
    s3_instruction(c, 0x008d5a06u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008d5a06 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008d5a0au, 5u, 0xffb91601e8ull, 0x0ull);
    {   /* 008d5a0a CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5a0fu);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x008d5a0fu);
    s3_instruction(c, 0x008d5a0fu, 2u, 0xc085ull, 0x0ull);
    {   /* 008d5a0f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5a11u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 008d5a11 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008d5a14u, 4u, 0xb459d0full, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)((c->eflags_sf == c->eflags_of) ? 1u : 0u));  /* 008d5a14 SETGE byte ptr [EBP + 0xb] */
    s3_instruction(c, 0x008d5a18u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008d5a18 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008d5a1cu, 5u, 0xffb308bee8ull, 0x0ull);
    {   /* 008d5a1c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5a21u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008d5a21u);
    s3_instruction(c, 0x008d5a21u, 3u, 0xb5d38ull, 0x0ull);
    {   /* 008d5a21 CMP byte ptr [EBP + 0xb],BL */
        uint32_t ad_ = (c->r[5] + 0xbu);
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
    s3_instruction(c, 0x008d5a24u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d5a28; }  /* 008d5a24 JE 0x8d5a28 */
L_008d5a26: ;
    s3_instruction(c, 0x008d5a26u, 2u, 0x1b3ull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 008d5a26 MOV BL,0x1 */
L_008d5a28: ;
    s3_instruction(c, 0x008d5a28u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008d5a28 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5a2cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008d5a2c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008d5a2fu, 5u, 0xffb308abe8ull, 0x0ull);
    {   /* 008d5a2f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5a34u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008d5a34u);
    s3_instruction(c, 0x008d5a34u, 2u, 0xdbf6ull, 0x0ull);
    {   /* 008d5a34 NEG BL */
        uint32_t b_ = (uint8_t)c->r[3], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5a36u, 2u, 0xdb1bull, 0x0ull);
    {   /* 008d5a36 SBB EBX,EBX */
        uint32_t a_ = c->r[3], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5a38u, 3u, 0x73e383ull, 0x0ull);
    {   /* 008d5a38 AND EBX,0x73 */
        uint32_t r_ = (c->r[3] & 0x73u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5a3bu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 008d5a3b MOV EAX,EBX */
L_008d5a3d: ;
    s3_instruction(c, 0x008d5a3du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008d5a3d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008d5a40u, 1u, 0x5eull, 0x0ull);
    {   /* 008d5a40 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008d5a41u, 1u, 0x5bull, 0x0ull);
    {   /* 008d5a41 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008d5a42u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008d5a42 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008d5a49u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008d5a49 LEAVE */
    s3_instruction(c, 0x008d5a4au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008d5a4a RET 0x4 */
}
void fn_008d5aaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008d5aafu, 7u, 0x200000d00b983ull, 0x0ull);
    {   /* 008d5aaf CMP dword ptr [ECX + 0xd00],0x2 */
        uint32_t ad_ = (c->r[1] + 0xd00u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5ab6u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008d5abf; }  /* 008d5ab6 JNE 0x8d5abf */
    s3_instruction(c, 0x008d5ab8u, 2u, 0x16aull, 0x0ull);
    {   /* 008d5ab8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5abau, 5u, 0xffffefaee8ull, 0x0ull);
    {   /* 008d5aba CALL 0x8d4a6d */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5abfu);
        recomp_call(c, 0x8d4a6du);
    }
    s3_verify_return(c, 0x008d5abfu);
L_008d5abf: ;
    s3_instruction(c, 0x008d5abfu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 008d5abf MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x008d5ac5u, 2u, 0x6aull, 0x0ull);
    {   /* 008d5ac5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5ac7u, 5u, 0x10d798e8ull, 0x0ull);
    {   /* 008d5ac7 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d5accu);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x008d5accu);
    s3_instruction(c, 0x008d5accu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008d5acc RET */
}
void fn_008defff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008defffu, 5u, 0xad31b0b8ull, 0x0ull);
    c->r[0] = 0xad31b0u;  /* 008defff MOV EAX,0xad31b0 */
    s3_instruction(c, 0x008df004u, 5u, 0x181b8fe8ull, 0x0ull);
    {   /* 008df004 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df009u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008df009u);
    s3_instruction(c, 0x008df009u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 008df009 SUB ESP,0x24 */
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
    s3_instruction(c, 0x008df00cu, 1u, 0x53ull, 0x0ull);
    {   /* 008df00c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df00du, 1u, 0x56ull, 0x0ull);
    {   /* 008df00d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df00eu, 1u, 0x57ull, 0x0ull);
    {   /* 008df00e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df00fu, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 008df00f MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008df015u, 6u, 0x20b8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x20b8u));  /* 008df015 MOV EAX,dword ptr [EDI + 0x20b8] */
    s3_instruction(c, 0x008df01bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 008df01b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008df01du, 2u, 0xc33bull, 0x0ull);
    {   /* 008df01d CMP EAX,EBX */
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
    s3_instruction(c, 0x008df01fu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 008df01f MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x008df022u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008df029; }  /* 008df022 JE 0x8df029 */
    s3_instruction(c, 0x008df024u, 3u, 0x4c083ull, 0x0ull);
    {   /* 008df024 ADD EAX,0x4 */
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
    s3_instruction(c, 0x008df027u, 2u, 0x2ebull, 0x0ull);
    goto L_008df02b;  /* 008df027 JMP 0x8df02b */
L_008df029: ;
    s3_instruction(c, 0x008df029u, 2u, 0xc033ull, 0x0ull);
    {   /* 008df029 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008df02b: ;
    s3_instruction(c, 0x008df02bu, 2u, 0xff6aull, 0x0ull);
    {   /* 008df02b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df02du, 1u, 0x50ull, 0x0ull);
    {   /* 008df02d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df02eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008df02e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008df031u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 008df031 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x008df034u, 5u, 0xffb355dee8ull, 0x0ull);
    {   /* 008df034 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df039u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x008df039u);
    s3_instruction(c, 0x008df039u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008df039 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008df03cu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 008df03c MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x008df03fu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008df03f LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008df042u, 1u, 0x50ull, 0x0ull);
    {   /* 008df042 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df043u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008df043 MOV ECX,EDI */
    s3_instruction(c, 0x008df045u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008df045 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008df049u, 5u, 0xffb46cbde8ull, 0x0ull);
    {   /* 008df049 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x8df04eu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x008df04eu);
    s3_instruction(c, 0x008df04eu, 3u, 0xe45d39ull, 0x0ull);
    {   /* 008df04e CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x008df051u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 008df051 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008df054u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008df062; }  /* 008df054 JE 0x8df062 */
    s3_instruction(c, 0x008df056u, 1u, 0x53ull, 0x0ull);
    {   /* 008df056 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df057u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008df057 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008df05au, 5u, 0xffb49be5e8ull, 0x0ull);
    {   /* 008df05a CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df05fu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x008df05fu);
    s3_instruction(c, 0x008df05fu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 008df05f MOV dword ptr [EBP + -0x1c],EBX */
L_008df062: ;
    s3_instruction(c, 0x008df062u, 6u, 0x5579e39ull, 0x0ull);
    {   /* 008df062 CMP dword ptr [ESI + 0x557],EBX */
        uint32_t ad_ = (c->r[6] + 0x557u);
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
    s3_instruction(c, 0x008df068u, 2u, 0x7b76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_008df0e5; }  /* 008df068 JBE 0x8df0e5 */
    s3_instruction(c, 0x008df06au, 6u, 0x202c9f39ull, 0x0ull);
    {   /* 008df06a CMP dword ptr [EDI + 0x202c],EBX */
        uint32_t ad_ = (c->r[7] + 0x202cu);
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
    s3_instruction(c, 0x008df070u, 6u, 0x55bb68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x55bu));  /* 008df070 MOV ESI,dword ptr [ESI + 0x55b] */
    s3_instruction(c, 0x008df076u, 3u, 0x23468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x23u);  /* 008df076 LEA EAX,dword ptr [ESI + 0x23] */
    s3_instruction(c, 0x008df079u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008df07e; }  /* 008df079 JE 0x8df07e */
    s3_instruction(c, 0x008df07bu, 3u, 0x16468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x16u);  /* 008df07b LEA EAX,dword ptr [ESI + 0x16] */
L_008df07e: ;
    s3_instruction(c, 0x008df07eu, 2u, 0xff6aull, 0x0ull);
    {   /* 008df07e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df080u, 1u, 0x50ull, 0x0ull);
    {   /* 008df080 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df081u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008df081 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008df084u, 5u, 0xffb3558ee8ull, 0x0ull);
    {   /* 008df084 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df089u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x008df089u);
    s3_instruction(c, 0x008df089u, 2u, 0x796aull, 0x0ull);
    {   /* 008df089 PUSH 0x79 */
        uint32_t v_ = 0x79u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df08bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008df08b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008df08eu, 5u, 0xffe0d93be8ull, 0x0ull);
    {   /* 008df08e CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x8df093u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x008df093u);
    s3_instruction(c, 0x008df093u, 1u, 0x51ull, 0x0ull);
    {   /* 008df093 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df094u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008df094 MOV ECX,ESP */
    s3_instruction(c, 0x008df096u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008df096 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008df099u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008df099 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008df09cu, 1u, 0x50ull, 0x0ull);
    {   /* 008df09c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df09du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008df09d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008df0a1u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 008df0a1 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x008df0a3u, 5u, 0xffb39121e8ull, 0x0ull);
    {   /* 008df0a3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df0a8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008df0a8u);
    s3_instruction(c, 0x008df0a8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008df0a8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008df0abu, 5u, 0xffb9031fe8ull, 0x0ull);
    {   /* 008df0ab CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x8df0b0u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x008df0b0u);
    s3_instruction(c, 0x008df0b0u, 1u, 0x51ull, 0x0ull);
    {   /* 008df0b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df0b1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008df0b1 MOV ECX,ESP */
    s3_instruction(c, 0x008df0b3u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008df0b3 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008df0b6u, 3u, 0x875ffull, 0x0ull);
    {   /* 008df0b6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df0b9u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 008df0b9 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x008df0bbu, 5u, 0xffb39109e8ull, 0x0ull);
    {   /* 008df0bb CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df0c0u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008df0c0u);
    s3_instruction(c, 0x008df0c0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008df0c0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008df0c3u, 5u, 0xffb90307e8ull, 0x0ull);
    {   /* 008df0c3 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x8df0c8u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x008df0c8u);
    s3_instruction(c, 0x008df0c8u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 008df0c8 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x008df0ceu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008df0ce LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008df0d1u, 1u, 0x50ull, 0x0ull);
    {   /* 008df0d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df0d2u, 5u, 0xffbb72a4e8ull, 0x0ull);
    {   /* 008df0d2 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x8df0d7u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x008df0d7u);
    s3_instruction(c, 0x008df0d7u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 008df0d7 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008df0dau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008df0da MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008df0deu, 5u, 0xffb49c0ee8ull, 0x0ull);
    {   /* 008df0de CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df0e3u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x008df0e3u);
    s3_instruction(c, 0x008df0e3u, 2u, 0x48ebull, 0x0ull);
    goto L_008df12d;  /* 008df0e3 JMP 0x8df12d */
L_008df0e5: ;
    s3_instruction(c, 0x008df0e5u, 1u, 0x51ull, 0x0ull);
    {   /* 008df0e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df0e6u, 1u, 0x51ull, 0x0ull);
    {   /* 008df0e6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df0e7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008df0e7 MOV EAX,ESP */
    s3_instruction(c, 0x008df0e9u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 008df0e9 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x008df0ecu, 3u, 0x45889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 008df0ec MOV dword ptr [EAX + 0x4],EBX */
    s3_instruction(c, 0x008df0efu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008df0ef LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008df0f2u, 5u, 0x9f68ull, 0x0ull);
    {   /* 008df0f2 PUSH 0x9f */
        uint32_t v_ = 0x9fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df0f7u, 1u, 0x50ull, 0x0ull);
    {   /* 008df0f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df0f8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008df0f8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008df0fcu, 5u, 0xffebf704e8ull, 0x0ull);
    {   /* 008df0fc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df101u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008df101u);
    s3_instruction(c, 0x008df101u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008df101 MOV ECX,EAX */
    s3_instruction(c, 0x008df103u, 5u, 0xffb2734de8ull, 0x0ull);
    {   /* 008df103 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df108u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008df108u);
    s3_instruction(c, 0x008df108u, 1u, 0x53ull, 0x0ull);
    {   /* 008df108 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df109u, 2u, 0xff6aull, 0x0ull);
    {   /* 008df109 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df10bu, 2u, 0xc6aull, 0x0ull);
    {   /* 008df10b PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df10du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008df10d MOV ECX,EAX */
    s3_instruction(c, 0x008df10fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008df10f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008df113u, 5u, 0xffb4910ee8ull, 0x0ull);
    {   /* 008df113 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df118u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008df118u);
    s3_instruction(c, 0x008df118u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 008df118 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008df11bu, 1u, 0x50ull, 0x0ull);
    {   /* 008df11b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df11cu, 5u, 0xffffbf4fe8ull, 0x0ull);
    {   /* 008df11c CALL 0x8db070 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df121u);
        recomp_call(c, 0x8db070u);
    }
    s3_verify_return(c, 0x008df121u);
    s3_instruction(c, 0x008df121u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008df121 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008df124u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008df124 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008df128u, 5u, 0xffb271b2e8ull, 0x0ull);
    {   /* 008df128 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8df12du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008df12du);
L_008df12d: ;
    s3_instruction(c, 0x008df12du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008df12d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008df130u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008df130 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008df133u, 5u, 0xffb271a7e8ull, 0x0ull);
    {   /* 008df133 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8df138u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008df138u);
    s3_instruction(c, 0x008df138u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008df138 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008df13cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008df13c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008df13fu, 5u, 0xffb2719be8ull, 0x0ull);
    {   /* 008df13f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8df144u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008df144u);
    s3_instruction(c, 0x008df144u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008df144 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008df147u, 1u, 0x5full, 0x0ull);
    {   /* 008df147 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008df148u, 1u, 0x5eull, 0x0ull);
    {   /* 008df148 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008df149u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008df149 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008df150u, 1u, 0x5bull, 0x0ull);
    {   /* 008df150 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008df151u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008df151 LEAVE */
    s3_instruction(c, 0x008df152u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008df152 RET 0x4 */
}
void fn_008df155(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008df155u, 5u, 0xad321cb8ull, 0x0ull);
    c->r[0] = 0xad321cu;  /* 008df155 MOV EAX,0xad321c */
    s3_instruction(c, 0x008df15au, 5u, 0x181a39e8ull, 0x0ull);
    {   /* 008df15a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df15fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008df15fu);
    s3_instruction(c, 0x008df15fu, 3u, 0x34ec83ull, 0x0ull);
    {   /* 008df15f SUB ESP,0x34 */
        uint32_t a_ = c->r[4], b_ = 0x34u;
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
    s3_instruction(c, 0x008df162u, 1u, 0x53ull, 0x0ull);
    {   /* 008df162 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df163u, 1u, 0x56ull, 0x0ull);
    {   /* 008df163 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df164u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008df164 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008df166u, 1u, 0x57ull, 0x0ull);
    {   /* 008df166 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df167u, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 008df167 MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008df16du, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 008df16d MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x008df170u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 008df170 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x008df173u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008df173 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008df176u, 2u, 0xc32bull, 0x0ull);
    {   /* 008df176 SUB EAX,EBX */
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
    s3_instruction(c, 0x008df178u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008df178 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008df17bu, 6u, 0x1c0840full, 0x0ull);
    if (c->eflags_zf) { goto L_008df341; }  /* 008df17b JE 0x8df341 */
    s3_instruction(c, 0x008df181u, 1u, 0x48ull, 0x0ull);
    {   /* 008df181 DEC EAX */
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
    s3_instruction(c, 0x008df182u, 6u, 0x143840full, 0x0ull);
    if (c->eflags_zf) { goto L_008df2cb; }  /* 008df182 JE 0x8df2cb */
    s3_instruction(c, 0x008df188u, 1u, 0x48ull, 0x0ull);
    {   /* 008df188 DEC EAX */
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
    s3_instruction(c, 0x008df189u, 6u, 0xc9840full, 0x0ull);
    if (c->eflags_zf) { goto L_008df258; }  /* 008df189 JE 0x8df258 */
    s3_instruction(c, 0x008df18fu, 1u, 0x48ull, 0x0ull);
    {   /* 008df18f DEC EAX */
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
    s3_instruction(c, 0x008df190u, 2u, 0x5374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008df1e5; }  /* 008df190 JE 0x8df1e5 */
    s3_instruction(c, 0x008df192u, 1u, 0x48ull, 0x0ull);
    {   /* 008df192 DEC EAX */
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
    s3_instruction(c, 0x008df193u, 6u, 0x214850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008df3ad; }  /* 008df193 JNE 0x8df3ad */
    s3_instruction(c, 0x008df199u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008df199 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008df19cu, 1u, 0x50ull, 0x0ull);
    {   /* 008df19c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df19du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008df19d MOV ECX,EDI */
    s3_instruction(c, 0x008df19fu, 7u, 0x3e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x3u));  /* 008df19f MOV dword ptr [EBP + -0x18],0x3 */
    s3_instruction(c, 0x008df1a6u, 7u, 0x50845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x5u));  /* 008df1a6 MOV dword ptr [EBP + 0x8],0x5 */
    s3_instruction(c, 0x008df1adu, 5u, 0x15b9cce8ull, 0x0ull);
    {   /* 008df1ad CALL 0xa3ab7e */
        c->r[4] -= 4; wr32(c->r[4], 0x8df1b2u);
        CALL_FN(00a3ab7e);
    }
    s3_verify_return(c, 0x008df1b2u);
    s3_instruction(c, 0x008df1b2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008df1b2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008df1b5u, 2u, 0xc33bull, 0x0ull);
    {   /* 008df1b5 CMP EAX,EBX */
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
    s3_instruction(c, 0x008df1b7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008df1c4; }  /* 008df1b7 JE 0x8df1c4 */
    s3_instruction(c, 0x008df1b9u, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 008df1b9 MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x008df1bcu, 2u, 0xf33bull, 0x0ull);
    {   /* 008df1bc CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008df1beu, 6u, 0x1ec850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008df3b0; }  /* 008df1be JNE 0x8df3b0 */
L_008df1c4: ;
    s3_instruction(c, 0x008df1c4u, 1u, 0x51ull, 0x0ull);
    {   /* 008df1c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df1c5u, 1u, 0x51ull, 0x0ull);
    {   /* 008df1c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df1c6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008df1c6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008df1c9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008df1c9 MOV EAX,ESP */
    s3_instruction(c, 0x008df1cbu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008df1cb MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008df1ceu, 1u, 0x53ull, 0x0ull);
    {   /* 008df1ce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df1cfu, 2u, 0xff6aull, 0x0ull);
    {   /* 008df1cf PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df1d1u, 2u, 0xc6aull, 0x0ull);
    {   /* 008df1d1 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df1d3u, 5u, 0xb3bbac68ull, 0x0ull);
    {   /* 008df1d3 PUSH 0xb3bbac */
        uint32_t v_ = 0xb3bbacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df1d8u, 3u, 0x45889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 008df1d8 MOV dword ptr [EAX + 0x4],EBX */
    s3_instruction(c, 0x008df1dbu, 5u, 0xffffbe90e8ull, 0x0ull);
    {   /* 008df1db CALL 0x8db070 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df1e0u);
        recomp_call(c, 0x8db070u);
    }
    s3_verify_return(c, 0x008df1e0u);
    s3_instruction(c, 0x008df1e0u, 5u, 0x2afe9ull, 0x0ull);
    goto L_008df494;  /* 008df1e0 JMP 0x8df494 */
L_008df1e5: ;
    s3_instruction(c, 0x008df1e5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008df1e5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008df1e8u, 1u, 0x50ull, 0x0ull);
    {   /* 008df1e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df1e9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008df1e9 MOV ECX,EDI */
    s3_instruction(c, 0x008df1ebu, 5u, 0x15a019e8ull, 0x0ull);
    {   /* 008df1eb CALL 0xa39209 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df1f0u);
        CALL_FN(00a39209);
    }
    s3_verify_return(c, 0x008df1f0u);
    s3_instruction(c, 0x008df1f0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008df1f0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008df1f3u, 2u, 0xc33bull, 0x0ull);
    {   /* 008df1f3 CMP EAX,EBX */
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
    s3_instruction(c, 0x008df1f5u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008df1fe; }  /* 008df1f5 JE 0x8df1fe */
    s3_instruction(c, 0x008df1f7u, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 008df1f7 MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x008df1fau, 2u, 0xf33bull, 0x0ull);
    {   /* 008df1fa CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008df1fcu, 2u, 0x4775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008df245; }  /* 008df1fc JNE 0x8df245 */
L_008df1fe: ;
    s3_instruction(c, 0x008df1feu, 1u, 0x51ull, 0x0ull);
    {   /* 008df1fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df1ffu, 1u, 0x51ull, 0x0ull);
    {   /* 008df1ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df200u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008df200 MOV EAX,ESP */
    s3_instruction(c, 0x008df202u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008df202 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008df205u, 3u, 0x45889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 008df205 MOV dword ptr [EAX + 0x4],EBX */
    s3_instruction(c, 0x008df208u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008df208 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008df20bu, 5u, 0xa168ull, 0x0ull);
    {   /* 008df20b PUSH 0xa1 */
        uint32_t v_ = 0xa1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df210u, 1u, 0x50ull, 0x0ull);
    {   /* 008df210 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df211u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008df211 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008df215u, 5u, 0xffebf5ebe8ull, 0x0ull);
    {   /* 008df215 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df21au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008df21au);
    s3_instruction(c, 0x008df21au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008df21a MOV ECX,EAX */
    s3_instruction(c, 0x008df21cu, 5u, 0xffb27234e8ull, 0x0ull);
    {   /* 008df21c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df221u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008df221u);
    s3_instruction(c, 0x008df221u, 1u, 0x53ull, 0x0ull);
    {   /* 008df221 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df222u, 2u, 0xff6aull, 0x0ull);
    {   /* 008df222 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df224u, 2u, 0xc6aull, 0x0ull);
    {   /* 008df224 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df226u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008df226 MOV ECX,EAX */
    s3_instruction(c, 0x008df228u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008df228 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008df22cu, 5u, 0xffb48ff5e8ull, 0x0ull);
    {   /* 008df22c CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df231u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008df231u);
    s3_instruction(c, 0x008df231u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008df231 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008df234u, 1u, 0x50ull, 0x0ull);
    {   /* 008df234 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df235u, 5u, 0xffffbe36e8ull, 0x0ull);
    {   /* 008df235 CALL 0x8db070 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df23au);
        recomp_call(c, 0x8db070u);
    }
    s3_verify_return(c, 0x008df23au);
    s3_instruction(c, 0x008df23au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008df23a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008df23du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008df23d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008df240u, 5u, 0x24ae9ull, 0x0ull);
    goto L_008df48f;  /* 008df240 JMP 0x8df48f */
L_008df245: ;
    s3_instruction(c, 0x008df245u, 7u, 0x2e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x2u));  /* 008df245 MOV dword ptr [EBP + -0x18],0x2 */
    s3_instruction(c, 0x008df24cu, 7u, 0x40845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x4u));  /* 008df24c MOV dword ptr [EBP + 0x8],0x4 */
    s3_instruction(c, 0x008df253u, 5u, 0x158e9ull, 0x0ull);
    goto L_008df3b0;  /* 008df253 JMP 0x8df3b0 */
L_008df258: ;
    s3_instruction(c, 0x008df258u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008df258 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008df25bu, 1u, 0x50ull, 0x0ull);
    {   /* 008df25b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df25cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008df25c MOV ECX,EDI */
    s3_instruction(c, 0x008df25eu, 5u, 0x160712e8ull, 0x0ull);
    {   /* 008df25e CALL 0xa3f975 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df263u);
        CALL_FN(00a3f975);
    }
    s3_verify_return(c, 0x008df263u);
    s3_instruction(c, 0x008df263u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008df263 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008df266u, 2u, 0xc33bull, 0x0ull);
    {   /* 008df266 CMP EAX,EBX */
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
    s3_instruction(c, 0x008df268u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008df271; }  /* 008df268 JE 0x8df271 */
    s3_instruction(c, 0x008df26au, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 008df26a MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x008df26du, 2u, 0xf33bull, 0x0ull);
    {   /* 008df26d CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008df26fu, 2u, 0x4775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008df2b8; }  /* 008df26f JNE 0x8df2b8 */
L_008df271: ;
    s3_instruction(c, 0x008df271u, 1u, 0x51ull, 0x0ull);
    {   /* 008df271 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df272u, 1u, 0x51ull, 0x0ull);
    {   /* 008df272 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df273u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008df273 MOV EAX,ESP */
    s3_instruction(c, 0x008df275u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008df275 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008df278u, 3u, 0x45889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 008df278 MOV dword ptr [EAX + 0x4],EBX */
    s3_instruction(c, 0x008df27bu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008df27b LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008df27eu, 5u, 0x9e68ull, 0x0ull);
    {   /* 008df27e PUSH 0x9e */
        uint32_t v_ = 0x9eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df283u, 1u, 0x50ull, 0x0ull);
    {   /* 008df283 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df284u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008df284 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008df288u, 5u, 0xffebf578e8ull, 0x0ull);
    {   /* 008df288 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df28du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008df28du);
    s3_instruction(c, 0x008df28du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008df28d MOV ECX,EAX */
    s3_instruction(c, 0x008df28fu, 5u, 0xffb271c1e8ull, 0x0ull);
    {   /* 008df28f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df294u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008df294u);
    s3_instruction(c, 0x008df294u, 1u, 0x53ull, 0x0ull);
    {   /* 008df294 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df295u, 2u, 0xff6aull, 0x0ull);
    {   /* 008df295 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df297u, 2u, 0xc6aull, 0x0ull);
    {   /* 008df297 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df299u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008df299 MOV ECX,EAX */
    s3_instruction(c, 0x008df29bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008df29b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008df29fu, 5u, 0xffb48f82e8ull, 0x0ull);
    {   /* 008df29f CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df2a4u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008df2a4u);
    s3_instruction(c, 0x008df2a4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008df2a4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008df2a7u, 1u, 0x50ull, 0x0ull);
    {   /* 008df2a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df2a8u, 5u, 0xffffbdc3e8ull, 0x0ull);
    {   /* 008df2a8 CALL 0x8db070 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df2adu);
        recomp_call(c, 0x8db070u);
    }
    s3_verify_return(c, 0x008df2adu);
    s3_instruction(c, 0x008df2adu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008df2ad MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008df2b0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008df2b0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008df2b3u, 5u, 0x1d7e9ull, 0x0ull);
    goto L_008df48f;  /* 008df2b3 JMP 0x8df48f */
L_008df2b8: ;
    s3_instruction(c, 0x008df2b8u, 7u, 0x1e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x1u));  /* 008df2b8 MOV dword ptr [EBP + -0x18],0x1 */
    s3_instruction(c, 0x008df2bfu, 7u, 0x20845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x2u));  /* 008df2bf MOV dword ptr [EBP + 0x8],0x2 */
    s3_instruction(c, 0x008df2c6u, 5u, 0xe5e9ull, 0x0ull);
    goto L_008df3b0;  /* 008df2c6 JMP 0x8df3b0 */
L_008df2cb: ;
    s3_instruction(c, 0x008df2cbu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008df2cb LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008df2ceu, 1u, 0x50ull, 0x0ull);
    {   /* 008df2ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df2cfu, 1u, 0x51ull, 0x0ull);
    {   /* 008df2cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df2d0u, 6u, 0xc6c818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xc6cu);  /* 008df2d0 LEA EAX,dword ptr [ECX + 0xc6c] */
    s3_instruction(c, 0x008df2d6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008df2d6 MOV ECX,ESP */
    s3_instruction(c, 0x008df2d8u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008df2d8 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008df2dbu, 1u, 0x50ull, 0x0ull);
    {   /* 008df2db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df2dcu, 5u, 0xffb48f30e8ull, 0x0ull);
    {   /* 008df2dc CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df2e1u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x008df2e1u);
    s3_instruction(c, 0x008df2e1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008df2e1 MOV ECX,EDI */
    s3_instruction(c, 0x008df2e3u, 5u, 0x1608dee8ull, 0x0ull);
    {   /* 008df2e3 CALL 0xa3fbc6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df2e8u);
        CALL_FN(00a3fbc6);
    }
    s3_verify_return(c, 0x008df2e8u);
    s3_instruction(c, 0x008df2e8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008df2e8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008df2ebu, 2u, 0xc33bull, 0x0ull);
    {   /* 008df2eb CMP EAX,EBX */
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
    s3_instruction(c, 0x008df2edu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008df2fa; }  /* 008df2ed JE 0x8df2fa */
    s3_instruction(c, 0x008df2efu, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 008df2ef MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x008df2f2u, 2u, 0xf33bull, 0x0ull);
    {   /* 008df2f2 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008df2f4u, 6u, 0xa7850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008df3a1; }  /* 008df2f4 JNE 0x8df3a1 */
L_008df2fa: ;
    s3_instruction(c, 0x008df2fau, 1u, 0x51ull, 0x0ull);
    {   /* 008df2fa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df2fbu, 1u, 0x51ull, 0x0ull);
    {   /* 008df2fb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df2fcu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008df2fc MOV EAX,ESP */
    s3_instruction(c, 0x008df2feu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008df2fe MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008df301u, 3u, 0x45889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 008df301 MOV dword ptr [EAX + 0x4],EBX */
    s3_instruction(c, 0x008df304u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 008df304 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008df307u, 5u, 0xa068ull, 0x0ull);
    {   /* 008df307 PUSH 0xa0 */
        uint32_t v_ = 0xa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df30cu, 1u, 0x50ull, 0x0ull);
    {   /* 008df30c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df30du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008df30d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008df311u, 5u, 0xffebf4efe8ull, 0x0ull);
    {   /* 008df311 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df316u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008df316u);
    s3_instruction(c, 0x008df316u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008df316 MOV ECX,EAX */
    s3_instruction(c, 0x008df318u, 5u, 0xffb27138e8ull, 0x0ull);
    {   /* 008df318 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df31du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008df31du);
    s3_instruction(c, 0x008df31du, 1u, 0x53ull, 0x0ull);
    {   /* 008df31d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df31eu, 2u, 0xff6aull, 0x0ull);
    {   /* 008df31e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df320u, 2u, 0xc6aull, 0x0ull);
    {   /* 008df320 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df322u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008df322 MOV ECX,EAX */
    s3_instruction(c, 0x008df324u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008df324 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008df328u, 5u, 0xffb48ef9e8ull, 0x0ull);
    {   /* 008df328 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df32du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008df32du);
    s3_instruction(c, 0x008df32du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008df32d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008df330u, 1u, 0x50ull, 0x0ull);
    {   /* 008df330 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df331u, 5u, 0xffffbd3ae8ull, 0x0ull);
    {   /* 008df331 CALL 0x8db070 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df336u);
        recomp_call(c, 0x8db070u);
    }
    s3_verify_return(c, 0x008df336u);
    s3_instruction(c, 0x008df336u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008df336 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008df339u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008df339 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008df33cu, 5u, 0x14ee9ull, 0x0ull);
    goto L_008df48f;  /* 008df33c JMP 0x8df48f */
L_008df341: ;
    s3_instruction(c, 0x008df341u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008df341 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008df344u, 1u, 0x50ull, 0x0ull);
    {   /* 008df344 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df345u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008df345 MOV ECX,EDI */
    s3_instruction(c, 0x008df347u, 5u, 0x160806e8ull, 0x0ull);
    {   /* 008df347 CALL 0xa3fb52 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df34cu);
        CALL_FN(00a3fb52);
    }
    s3_verify_return(c, 0x008df34cu);
    s3_instruction(c, 0x008df34cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008df34c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008df34fu, 2u, 0xc33bull, 0x0ull);
    {   /* 008df34f CMP EAX,EBX */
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
    s3_instruction(c, 0x008df351u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008df35a; }  /* 008df351 JE 0x8df35a */
    s3_instruction(c, 0x008df353u, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 008df353 MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x008df356u, 2u, 0xf33bull, 0x0ull);
    {   /* 008df356 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008df358u, 2u, 0x4775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008df3a1; }  /* 008df358 JNE 0x8df3a1 */
L_008df35a: ;
    s3_instruction(c, 0x008df35au, 1u, 0x51ull, 0x0ull);
    {   /* 008df35a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df35bu, 1u, 0x51ull, 0x0ull);
    {   /* 008df35b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df35cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008df35c MOV EAX,ESP */
    s3_instruction(c, 0x008df35eu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008df35e MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008df361u, 3u, 0x45889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 008df361 MOV dword ptr [EAX + 0x4],EBX */
    s3_instruction(c, 0x008df364u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008df364 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008df367u, 5u, 0xa068ull, 0x0ull);
    {   /* 008df367 PUSH 0xa0 */
        uint32_t v_ = 0xa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df36cu, 1u, 0x50ull, 0x0ull);
    {   /* 008df36c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df36du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008df36d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008df371u, 5u, 0xffebf48fe8ull, 0x0ull);
    {   /* 008df371 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df376u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008df376u);
    s3_instruction(c, 0x008df376u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008df376 MOV ECX,EAX */
    s3_instruction(c, 0x008df378u, 5u, 0xffb270d8e8ull, 0x0ull);
    {   /* 008df378 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df37du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008df37du);
    s3_instruction(c, 0x008df37du, 1u, 0x53ull, 0x0ull);
    {   /* 008df37d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df37eu, 2u, 0xff6aull, 0x0ull);
    {   /* 008df37e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df380u, 2u, 0xc6aull, 0x0ull);
    {   /* 008df380 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df382u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008df382 MOV ECX,EAX */
    s3_instruction(c, 0x008df384u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008df384 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008df388u, 5u, 0xffb48e99e8ull, 0x0ull);
    {   /* 008df388 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df38du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008df38du);
    s3_instruction(c, 0x008df38du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008df38d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008df390u, 1u, 0x50ull, 0x0ull);
    {   /* 008df390 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df391u, 5u, 0xffffbcdae8ull, 0x0ull);
    {   /* 008df391 CALL 0x8db070 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df396u);
        recomp_call(c, 0x8db070u);
    }
    s3_verify_return(c, 0x008df396u);
    s3_instruction(c, 0x008df396u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008df396 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008df399u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 008df399 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008df39cu, 5u, 0xeee9ull, 0x0ull);
    goto L_008df48f;  /* 008df39c JMP 0x8df48f */
L_008df3a1: ;
    s3_instruction(c, 0x008df3a1u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 008df3a1 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x008df3a4u, 7u, 0x30845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x3u));  /* 008df3a4 MOV dword ptr [EBP + 0x8],0x3 */
    s3_instruction(c, 0x008df3abu, 2u, 0x3ebull, 0x0ull);
    goto L_008df3b0;  /* 008df3ab JMP 0x8df3b0 */
L_008df3ad: ;
    s3_instruction(c, 0x008df3adu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 008df3ad MOV ESI,dword ptr [EBP + 0x8] */
L_008df3b0: ;
    s3_instruction(c, 0x008df3b0u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 008df3b0 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x008df3b3u, 6u, 0x20b8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x20b8u));  /* 008df3b3 MOV EAX,dword ptr [EDI + 0x20b8] */
    s3_instruction(c, 0x008df3b9u, 2u, 0xc33bull, 0x0ull);
    {   /* 008df3b9 CMP EAX,EBX */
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
    s3_instruction(c, 0x008df3bbu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008df3bb MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008df3bfu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008df3c9; }  /* 008df3bf JE 0x8df3c9 */
    s3_instruction(c, 0x008df3c1u, 3u, 0x4c083ull, 0x0ull);
    {   /* 008df3c1 ADD EAX,0x4 */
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
    s3_instruction(c, 0x008df3c4u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008df3c4 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008df3c7u, 2u, 0x3ebull, 0x0ull);
    goto L_008df3cc;  /* 008df3c7 JMP 0x8df3cc */
L_008df3c9: ;
    s3_instruction(c, 0x008df3c9u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 008df3c9 MOV dword ptr [EBP + -0x14],EBX */
L_008df3cc: ;
    s3_instruction(c, 0x008df3ccu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008df3cc LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008df3cfu, 5u, 0x70468ull, 0x0ull);
    {   /* 008df3cf PUSH 0x704 */
        uint32_t v_ = 0x704u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df3d4u, 1u, 0x50ull, 0x0ull);
    {   /* 008df3d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df3d5u, 5u, 0xffebf42be8ull, 0x0ull);
    {   /* 008df3d5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df3dau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008df3dau);
    s3_instruction(c, 0x008df3dau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008df3da MOV ECX,EAX */
    s3_instruction(c, 0x008df3dcu, 5u, 0xffb27074e8ull, 0x0ull);
    {   /* 008df3dc CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df3e1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008df3e1u);
    s3_instruction(c, 0x008df3e1u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 008df3e1 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008df3e4u, 2u, 0x37ffull, 0x0ull);
    {   /* 008df3e4 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df3e6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008df3e6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008df3e8u, 3u, 0xec75ffull, 0x0ull);
    {   /* 008df3e8 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df3ebu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008df3eb MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008df3efu, 1u, 0x50ull, 0x0ull);
    {   /* 008df3ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df3f0u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008df3f0 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008df3f3u, 1u, 0x50ull, 0x0ull);
    {   /* 008df3f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df3f4u, 5u, 0xffb66752e8ull, 0x0ull);
    {   /* 008df3f4 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8df3f9u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008df3f9u);
    s3_instruction(c, 0x008df3f9u, 3u, 0x10c483ull, 0x0ull);
    {   /* 008df3f9 ADD ESP,0x10 */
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
    s3_instruction(c, 0x008df3fcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008df3fc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008df3ffu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008df3ff MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008df403u, 5u, 0xffb26ed7e8ull, 0x0ull);
    {   /* 008df403 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8df408u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008df408u);
    s3_instruction(c, 0x008df408u, 3u, 0x875ffull, 0x0ull);
    {   /* 008df408 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df40bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008df40b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008df40eu, 1u, 0x50ull, 0x0ull);
    {   /* 008df40e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df40fu, 5u, 0xffbb12a1e8ull, 0x0ull);
    {   /* 008df40f CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df414u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x008df414u);
    s3_instruction(c, 0x008df414u, 1u, 0x59ull, 0x0ull);
    {   /* 008df414 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008df415u, 1u, 0x59ull, 0x0ull);
    {   /* 008df415 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008df416u, 2u, 0x776aull, 0x0ull);
    {   /* 008df416 PUSH 0x77 */
        uint32_t v_ = 0x77u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df418u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008df418 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008df41bu, 5u, 0xffe0d5aee8ull, 0x0ull);
    {   /* 008df41b CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x8df420u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x008df420u);
    s3_instruction(c, 0x008df420u, 3u, 0xe875ffull, 0x0ull);
    {   /* 008df420 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df423u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008df423 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008df426u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 008df426 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x008df42au, 5u, 0xffb2711ae8ull, 0x0ull);
    {   /* 008df42a CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df42fu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x008df42fu);
    s3_instruction(c, 0x008df42fu, 1u, 0x56ull, 0x0ull);
    {   /* 008df42f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df430u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008df430 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008df433u, 5u, 0xffb27111e8ull, 0x0ull);
    {   /* 008df433 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df438u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x008df438u);
    s3_instruction(c, 0x008df438u, 2u, 0xf33bull, 0x0ull);
    {   /* 008df438 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008df43au, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 008df43a MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x008df43du, 2u, 0x197eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008df458; }  /* 008df43d JLE 0x8df458 */
L_008df43f: ;
    s3_instruction(c, 0x008df43fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008df43f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008df442u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008df442 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008df445u, 3u, 0x8834ffull, 0x0ull);
    {   /* 008df445 PUSH dword ptr [EAX + ECX*0x4] */
        uint32_t v_ = rd32((c->r[0] + c->r[1] * 4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df448u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008df448 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008df44bu, 5u, 0xffb27156e8ull, 0x0ull);
    {   /* 008df44b CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df450u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x008df450u);
    s3_instruction(c, 0x008df450u, 3u, 0x845ffull, 0x0ull);
    {   /* 008df450 INC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x008df453u, 3u, 0x87539ull, 0x0ull);
    {   /* 008df453 CMP dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x008df456u, 2u, 0xe77cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_008df43f; }  /* 008df456 JL 0x8df43f */
L_008df458: ;
    s3_instruction(c, 0x008df458u, 1u, 0x51ull, 0x0ull);
    {   /* 008df458 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df459u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008df459 MOV ECX,ESP */
    s3_instruction(c, 0x008df45bu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008df45b MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008df45eu, 1u, 0x57ull, 0x0ull);
    {   /* 008df45e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df45fu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 008df45f MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x008df461u, 5u, 0xffb38d63e8ull, 0x0ull);
    {   /* 008df461 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df466u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008df466u);
    s3_instruction(c, 0x008df466u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008df466 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008df469u, 5u, 0xffb8ff61e8ull, 0x0ull);
    {   /* 008df469 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x8df46eu);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x008df46eu);
    s3_instruction(c, 0x008df46eu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 008df46e MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x008df474u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008df474 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008df477u, 1u, 0x50ull, 0x0ull);
    {   /* 008df477 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008df478u, 5u, 0xffbb6efee8ull, 0x0ull);
    {   /* 008df478 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x8df47du);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x008df47du);
    s3_instruction(c, 0x008df47du, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 008df47d LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008df480u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008df480 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008df484u, 5u, 0xffb49868e8ull, 0x0ull);
    {   /* 008df484 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df489u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x008df489u);
    s3_instruction(c, 0x008df489u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008df489 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008df48cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008df48c LEA ECX,dword ptr [EBP + -0x1c] */
L_008df48f: ;
    s3_instruction(c, 0x008df48fu, 5u, 0xffb26e4be8ull, 0x0ull);
    {   /* 008df48f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8df494u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008df494u);
L_008df494: ;
    s3_instruction(c, 0x008df494u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008df494 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008df498u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008df498 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008df49bu, 5u, 0xffbc02c2e8ull, 0x0ull);
    {   /* 008df49b CALL 0x49f762 */
        c->r[4] -= 4; wr32(c->r[4], 0x8df4a0u);
        recomp_call(c, 0x49f762u);
    }
    s3_verify_return(c, 0x008df4a0u);
    s3_instruction(c, 0x008df4a0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008df4a0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008df4a3u, 1u, 0x5full, 0x0ull);
    {   /* 008df4a3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008df4a4u, 1u, 0x5eull, 0x0ull);
    {   /* 008df4a4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008df4a5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008df4a5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008df4acu, 1u, 0x5bull, 0x0ull);
    {   /* 008df4ac POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008df4adu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008df4ad LEAVE */
    s3_instruction(c, 0x008df4aeu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008df4ae RET 0x8 */
}
