#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a10075(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a10075u, 5u, 0xaeabe0b8ull, 0x0ull);
    c->r[0] = 0xaeabe0u;  /* 00a10075 MOV EAX,0xaeabe0 */
    s3_instruction(c, 0x00a1007au, 5u, 0x50b19e8ull, 0x0ull);
    {   /* 00a1007a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1007fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1007fu);
    s3_instruction(c, 0x00a1007fu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00a1007f SUB ESP,0x14 */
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
    s3_instruction(c, 0x00a10082u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a10082 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a10085u, 1u, 0x56ull, 0x0ull);
    {   /* 00a10085 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10086u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a10086 MOV ESI,ECX */
    s3_instruction(c, 0x00a10088u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a10088 CDQ */
    s3_instruction(c, 0x00a10089u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 00a10089 MOV ECX,0x2710 */
    s3_instruction(c, 0x00a1008eu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0xa1008eu);  /* 00a1008e IDIV ECX */
    s3_instruction(c, 0x00a10090u, 1u, 0x57ull, 0x0ull);
    {   /* 00a10090 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10091u, 5u, 0x2213dull, 0x0ull);
    {   /* 00a10091 CMP EAX,0x221 */
        uint32_t a_ = c->r[0], b_ = 0x221u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a10096u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a100a3; }  /* 00a10096 JE 0xa100a3 */
    s3_instruction(c, 0x00a10098u, 5u, 0xef3dull, 0x0ull);
    {   /* 00a10098 CMP EAX,0xef */
        uint32_t a_ = c->r[0], b_ = 0xefu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1009du, 6u, 0xe6850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a10189; }  /* 00a1009d JNE 0xa10189 */
L_00a100a3: ;
    s3_instruction(c, 0x00a100a3u, 2u, 0x6aull, 0x0ull);
    {   /* 00a100a3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a100a5u, 5u, 0xc868ull, 0x0ull);
    {   /* 00a100a5 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a100aau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a100aa MOV ECX,ESI */
    s3_instruction(c, 0x00a100acu, 5u, 0xffa75b46e8ull, 0x0ull);
    {   /* 00a100ac CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa100b1u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x00a100b1u);
    s3_instruction(c, 0x00a100b1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a100b1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a100b3u, 6u, 0xd0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a10189; }  /* 00a100b3 JE 0xa10189 */
    s3_instruction(c, 0x00a100b9u, 5u, 0xffa2794ee8ull, 0x0ull);
    {   /* 00a100b9 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0xa100beu);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00a100beu);
    s3_instruction(c, 0x00a100beu, 6u, 0x144808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x144u));  /* 00a100be MOV EAX,dword ptr [EAX + 0x144] */
    s3_instruction(c, 0x00a100c4u, 2u, 0x16aull, 0x0ull);
    {   /* 00a100c4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a100c6u, 3u, 0x12e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x12u);  /* 00a100c6 SHR EAX,0x12 */
    s3_instruction(c, 0x00a100c9u, 1u, 0x5full, 0x0ull);
    {   /* 00a100c9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a100cau, 2u, 0xc723ull, 0x0ull);
    {   /* 00a100ca AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a100ccu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a100cc MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a100cfu, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a100fd; }  /* 00a100cf JE 0xa100fd */
    s3_instruction(c, 0x00a100d1u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00a100d1 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a100d4u, 5u, 0x11468ull, 0x0ull);
    {   /* 00a100d4 PUSH 0x114 */
        uint32_t v_ = 0x114u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a100d9u, 1u, 0x50ull, 0x0ull);
    {   /* 00a100d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a100dau, 5u, 0xffd8e726e8ull, 0x0ull);
    {   /* 00a100da CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa100dfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a100dfu);
    s3_instruction(c, 0x00a100dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a100df MOV ECX,EAX */
    s3_instruction(c, 0x00a100e1u, 5u, 0xff9f636fe8ull, 0x0ull);
    {   /* 00a100e1 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa100e6u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a100e6u);
    s3_instruction(c, 0x00a100e6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a100e6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a100eau, 2u, 0xc6aull, 0x0ull);
    {   /* 00a100ea PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a100ecu, 1u, 0x50ull, 0x0ull);
    {   /* 00a100ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a100edu, 5u, 0xffa805c3e8ull, 0x0ull);
    {   /* 00a100ed CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa100f2u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a100f2u);
    s3_instruction(c, 0x00a100f2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a100f2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a100f6u, 1u, 0x59ull, 0x0ull);
    {   /* 00a100f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a100f7u, 1u, 0x59ull, 0x0ull);
    {   /* 00a100f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a100f8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a100f8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a100fbu, 2u, 0x32ebull, 0x0ull);
    goto L_00a1012f;  /* 00a100fb JMP 0xa1012f */
L_00a100fd: ;
    s3_instruction(c, 0x00a100fdu, 7u, 0xbe79103d83ull, 0x0ull);
    {   /* 00a100fd CMP dword ptr [0xbe7910],0x0 */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x00a10104u, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a10136; }  /* 00a10104 JE 0xa10136 */
    s3_instruction(c, 0x00a10106u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a10106 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a10109u, 5u, 0x9668ull, 0x0ull);
    {   /* 00a10109 PUSH 0x96 */
        uint32_t v_ = 0x96u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1010eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1010e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1010fu, 5u, 0xffd8e6f1e8ull, 0x0ull);
    {   /* 00a1010f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10114u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a10114u);
    s3_instruction(c, 0x00a10114u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a10114 MOV ECX,EAX */
    s3_instruction(c, 0x00a10116u, 5u, 0xff9f633ae8ull, 0x0ull);
    {   /* 00a10116 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1011bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a1011bu);
    s3_instruction(c, 0x00a1011bu, 2u, 0xc6aull, 0x0ull);
    {   /* 00a1011b PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1011du, 1u, 0x50ull, 0x0ull);
    {   /* 00a1011d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1011eu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00a1011e MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00a10121u, 5u, 0xffa8058fe8ull, 0x0ull);
    {   /* 00a10121 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10126u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a10126u);
    s3_instruction(c, 0x00a10126u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a10126 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1012au, 1u, 0x59ull, 0x0ull);
    {   /* 00a1012a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1012bu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1012b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1012cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a1012c LEA ECX,dword ptr [EBP + 0x8] */
L_00a1012f: ;
    s3_instruction(c, 0x00a1012fu, 5u, 0xff9f61abe8ull, 0x0ull);
    {   /* 00a1012f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa10134u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a10134u);
    s3_instruction(c, 0x00a10134u, 2u, 0x53ebull, 0x0ull);
    goto L_00a10189;  /* 00a10134 JMP 0xa10189 */
L_00a10136: ;
    s3_instruction(c, 0x00a10136u, 2u, 0x6f6aull, 0x0ull);
    {   /* 00a10136 PUSH 0x6f */
        uint32_t v_ = 0x6fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10138u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a10138 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a1013bu, 5u, 0xffcdc88ee8ull, 0x0ull);
    {   /* 00a1013b CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa10140u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a10140u);
    s3_instruction(c, 0x00a10140u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a10140 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10143u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a10143 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a10146u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00a10146 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a1014du, 5u, 0xffa17e22e8ull, 0x0ull);
    {   /* 00a1014d CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10152u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00a10152u);
    s3_instruction(c, 0x00a10152u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a10152 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10155u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a10155 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a10158u, 5u, 0xff9f6449e8ull, 0x0ull);
    {   /* 00a10158 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1015du);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a1015du);
    s3_instruction(c, 0x00a1015du, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a1015d MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a10163u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a10163 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a10166u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10166 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10167u, 5u, 0xffa8620fe8ull, 0x0ull);
    {   /* 00a10167 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa1016cu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a1016cu);
    s3_instruction(c, 0x00a1016cu, 6u, 0x20a4be89ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(c->r[7]));  /* 00a1016c MOV dword ptr [ESI + 0x20a4],EDI */
    s3_instruction(c, 0x00a10172u, 5u, 0xfff770e0e8ull, 0x0ull);
    {   /* 00a10172 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10177u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a10177u);
    s3_instruction(c, 0x00a10177u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a10177 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1017bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a1017b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a1017eu, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 00a1017e MOV dword ptr [ESI + 0x20a8],EAX */
    s3_instruction(c, 0x00a10184u, 5u, 0xffa18b68e8ull, 0x0ull);
    {   /* 00a10184 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10189u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a10189u);
L_00a10189: ;
    s3_instruction(c, 0x00a10189u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a10189 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1018cu, 1u, 0x5full, 0x0ull);
    {   /* 00a1018c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a1018du, 1u, 0x5eull, 0x0ull);
    {   /* 00a1018d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1018eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1018e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a10195u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a10195 LEAVE */
    s3_instruction(c, 0x00a10196u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a10196 RET 0x8 */
}
static void body_00a10199(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa103d6u: goto L_00a103d6;
    default: break;
    }
    s3_instruction(c, 0x00a10199u, 5u, 0xaeac1eb8ull, 0x0ull);
    c->r[0] = 0xaeac1eu;  /* 00a10199 MOV EAX,0xaeac1e */
    s3_instruction(c, 0x00a1019eu, 5u, 0x509f5e8ull, 0x0ull);
    {   /* 00a1019e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa101a3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a101a3u);
    s3_instruction(c, 0x00a101a3u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 00a101a3 SUB ESP,0x30 */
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
    s3_instruction(c, 0x00a101a6u, 1u, 0x53ull, 0x0ull);
    {   /* 00a101a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a101a7u, 1u, 0x56ull, 0x0ull);
    {   /* 00a101a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a101a8u, 1u, 0x57ull, 0x0ull);
    {   /* 00a101a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a101a9u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00a101a9 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a101acu, 1u, 0x50ull, 0x0ull);
    {   /* 00a101ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a101adu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00a101ad MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00a101b0u, 5u, 0xffa15b56e8ull, 0x0ull);
    {   /* 00a101b0 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0xa101b5u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00a101b5u);
    s3_instruction(c, 0x00a101b5u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00a101b5 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a101b8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a101b8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a101bbu, 5u, 0xffa187f7e8ull, 0x0ull);
    {   /* 00a101bb CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa101c0u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x00a101c0u);
    s3_instruction(c, 0x00a101c0u, 6u, 0x557868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x557u));  /* 00a101c0 MOV EAX,dword ptr [ESI + 0x557] */
    s3_instruction(c, 0x00a101c6u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a101c6 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a101c8u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a101c8 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a101cau, 6u, 0x206840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a103d6; }  /* 00a101ca JE 0xa103d6 */
    s3_instruction(c, 0x00a101d0u, 6u, 0x55b868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x55bu));  /* 00a101d0 MOV EAX,dword ptr [ESI + 0x55b] */
    s3_instruction(c, 0x00a101d6u, 2u, 0x16aull, 0x0ull);
    {   /* 00a101d6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a101d8u, 1u, 0x5bull, 0x0ull);
    {   /* 00a101d8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a101d9u, 4u, 0xc583966ull, 0x0ull);
    {   /* 00a101d9 CMP word ptr [EAX + 0xc],BX */
        uint32_t ad_ = (c->r[0] + 0xcu);
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a101ddu, 6u, 0x1f3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a103d6; }  /* 00a101dd JNE 0xa103d6 */
    s3_instruction(c, 0x00a101e3u, 5u, 0x6e868ull, 0x0ull);
    {   /* 00a101e3 PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a101e8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a101e8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a101edu, 5u, 0xff9f2e73e8ull, 0x0ull);
    {   /* 00a101ed CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa101f2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a101f2u);
    TAIL_FN2(00a101f2); return;
L_00a103d6: ;
    s3_instruction(c, 0x00a103d6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a103d6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a103d9u, 1u, 0x5full, 0x0ull);
    {   /* 00a103d9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a103dau, 1u, 0x5eull, 0x0ull);
    {   /* 00a103da POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a103dbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a103db MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a103e2u, 1u, 0x5bull, 0x0ull);
    {   /* 00a103e2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a103e3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a103e3 LEAVE */
    s3_instruction(c, 0x00a103e4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a103e4 RET 0x8 */
}
void fn_00a10199(X86 *RECOMP_CTX c) { body_00a10199(c, 0u); }
void fn_00a103d6(X86 *RECOMP_CTX c) { body_00a10199(c, 0xa103d6u); }
void fn_00a101f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a101f2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a101f2 MOV ECX,EAX */
    s3_instruction(c, 0x00a101f4u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00a101f4 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00a101f7u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00a101f7 CMP ECX,EDI */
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
    s3_instruction(c, 0x00a101f9u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00a101f9 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00a101fcu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a10205; }  /* 00a101fc JE 0xa10205 */
    s3_instruction(c, 0x00a101feu, 5u, 0xfff92faae8ull, 0x0ull);
    {   /* 00a101fe CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0xa10203u);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x00a10203u);
    s3_instruction(c, 0x00a10203u, 2u, 0x2ebull, 0x0ull);
    goto L_00a10207;  /* 00a10203 JMP 0xa10207 */
L_00a10205: ;
    s3_instruction(c, 0x00a10205u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a10205 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a10207: ;
    s3_instruction(c, 0x00a10207u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a10207 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1020bu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a1020b LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a1020eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a1020e NEG EAX */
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
    s3_instruction(c, 0x00a10210u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a10210 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a10212u, 2u, 0xc123ull, 0x0ull);
    {   /* 00a10212 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a10214u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a10214 MOV ECX,EAX */
    s3_instruction(c, 0x00a10216u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00a10216 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00a10219u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a10219 NEG ECX */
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
    s3_instruction(c, 0x00a1021bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a1021b SBB ECX,ECX */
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
    s3_instruction(c, 0x00a1021du, 2u, 0xc823ull, 0x0ull);
    {   /* 00a1021d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1021fu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 00a1021f MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x00a10222u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a10222 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a10225u, 5u, 0xffa187a3e8ull, 0x0ull);
    {   /* 00a10225 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0xa1022au);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x00a1022au);
    s3_instruction(c, 0x00a1022au, 1u, 0x57ull, 0x0ull);
    {   /* 00a1022a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1022bu, 1u, 0x53ull, 0x0ull);
    {   /* 00a1022b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1022cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a1022c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1022du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a1022d MOV EAX,ESP */
    s3_instruction(c, 0x00a1022fu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00a1022f MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00a10232u, 5u, 0x10a168ull, 0x0ull);
    {   /* 00a10232 PUSH 0x10a1 */
        uint32_t v_ = 0x10a1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10237u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10237 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10238u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a10238 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a1023bu, 5u, 0xffd8e5c5e8ull, 0x0ull);
    {   /* 00a1023b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10240u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a10240u);
    s3_instruction(c, 0x00a10240u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a10240 MOV ECX,EAX */
    s3_instruction(c, 0x00a10242u, 5u, 0xff9f620ee8ull, 0x0ull);
    {   /* 00a10242 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10247u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a10247u);
    s3_instruction(c, 0x00a10247u, 1u, 0x57ull, 0x0ull);
    {   /* 00a10247 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10248u, 2u, 0x36aull, 0x0ull);
    {   /* 00a10248 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1024au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a1024a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a1024du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a1024d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a10250u, 5u, 0xffa18433e8ull, 0x0ull);
    {   /* 00a10250 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10255u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x00a10255u);
    s3_instruction(c, 0x00a10255u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a10255 MOV ECX,EAX */
    s3_instruction(c, 0x00a10257u, 5u, 0xfff9c2f6e8ull, 0x0ull);
    {   /* 00a10257 CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1025cu);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x00a1025cu);
    s3_instruction(c, 0x00a1025cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a1025c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a1025fu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1025f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10260u, 1u, 0x57ull, 0x0ull);
    {   /* 00a10260 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10261u, 2u, 0xc6aull, 0x0ull);
    {   /* 00a10261 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10263u, 2u, 0x46aull, 0x0ull);
    {   /* 00a10263 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10265u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00a10265 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1026au, 5u, 0xfff9c55ce8ull, 0x0ull);
    {   /* 00a1026a CALL 0x9ac7cb */
        c->r[4] -= 4; wr32(c->r[4], 0xa1026fu);
        recomp_call(c, 0x9ac7cbu);
    }
    s3_verify_return(c, 0x00a1026fu);
    s3_instruction(c, 0x00a1026fu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a1026f MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a10272u, 5u, 0xfff93bc1e8ull, 0x0ull);
    {   /* 00a10272 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10277u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x00a10277u);
    s3_instruction(c, 0x00a10277u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a10277 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a1027au, 5u, 0xffadd922e8ull, 0x0ull);
    {   /* 00a1027a CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1027fu);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00a1027fu);
    s3_instruction(c, 0x00a1027fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a1027f CMP EAX,EBX */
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
    s3_instruction(c, 0x00a10281u, 6u, 0x143850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(00a103ca); return; }  /* 00a10281 JNE 0xa103ca */
    s3_instruction(c, 0x00a10287u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a10287 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a1028au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a1028a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a1028du, 1u, 0x50ull, 0x0ull);
    {   /* 00a1028d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1028eu, 5u, 0xffb09ba7e8ull, 0x0ull);
    {   /* 00a1028e CALL 0x519e3a */
        c->r[4] -= 4; wr32(c->r[4], 0xa10293u);
        recomp_call(c, 0x519e3au);
    }
    s3_verify_return(c, 0x00a10293u);
    s3_instruction(c, 0x00a10293u, 1u, 0x57ull, 0x0ull);
    {   /* 00a10293 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10294u, 1u, 0x57ull, 0x0ull);
    {   /* 00a10294 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10295u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a10295 MOV ECX,EAX */
    s3_instruction(c, 0x00a10297u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a10297 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a1029bu, 5u, 0xffa64174e8ull, 0x0ull);
    {   /* 00a1029b CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0xa102a0u);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x00a102a0u);
    s3_instruction(c, 0x00a102a0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a102a0 MOV ECX,EAX */
    s3_instruction(c, 0x00a102a2u, 5u, 0xffa64222e8ull, 0x0ull);
    {   /* 00a102a2 CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa102a7u);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x00a102a7u);
    s3_instruction(c, 0x00a102a7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a102a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a102a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a102a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a102abu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00a102ab MOV dword ptr [EBP + -0x10],EDI */
    TAIL_FN(00a102ae); return;
}
void fn_00a102ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a102aeu, 5u, 0xffa07f16e8ull, 0x0ull);
    {   /* 00a102ae CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa102b3u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a102b3u);
    s3_instruction(c, 0x00a102b3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a102b3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a102b6u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a102b6 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a102bau, 5u, 0xff9f6020e8ull, 0x0ull);
    {   /* 00a102ba CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa102bfu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a102bfu);
    s3_instruction(c, 0x00a102bfu, 6u, 0x55b868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x55bu));  /* 00a102bf MOV EAX,dword ptr [ESI + 0x55b] */
    s3_instruction(c, 0x00a102c5u, 6u, 0xbf6b440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b44u);  /* 00a102c5 MOV ECX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00a102cbu, 3u, 0x16c083ull, 0x0ull);
    {   /* 00a102cb ADD EAX,0x16 */
        uint32_t a_ = c->r[0], b_ = 0x16u;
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
    s3_instruction(c, 0x00a102ceu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a102ce CMP EAX,EDI */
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
    s3_instruction(c, 0x00a102d0u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a102d4; }  /* 00a102d0 JNE 0xa102d4 */
    s3_instruction(c, 0x00a102d2u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00a102d2 MOV EAX,ECX */
L_00a102d4: ;
    s3_instruction(c, 0x00a102d4u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 00a102d4 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00a102d7u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a102dc; }  /* 00a102d7 JE 0xa102dc */
    s3_instruction(c, 0x00a102d9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a102d9 MOV ECX,dword ptr [EBP + -0x10] */
L_00a102dc: ;
    s3_instruction(c, 0x00a102dcu, 1u, 0x50ull, 0x0ull);
    {   /* 00a102dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a102ddu, 1u, 0x51ull, 0x0ull);
    {   /* 00a102dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a102deu, 5u, 0x5165de8ull, 0x0ull);
    {   /* 00a102de CALL 0xa61940 */
        c->r[4] -= 4; wr32(c->r[4], 0xa102e3u);
        recomp_call(c, 0xa61940u);
    }
    s3_verify_return(c, 0x00a102e3u);
    s3_instruction(c, 0x00a102e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a102e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a102e5u, 1u, 0x59ull, 0x0ull);
    {   /* 00a102e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a102e6u, 1u, 0x59ull, 0x0ull);
    {   /* 00a102e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a102e7u, 6u, 0xae840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00a1039b); return; }  /* 00a102e7 JE 0xa1039b */
    s3_instruction(c, 0x00a102edu, 6u, 0x55b868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x55bu));  /* 00a102ed MOV EAX,dword ptr [ESI + 0x55b] */
    s3_instruction(c, 0x00a102f3u, 6u, 0xbf6b440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b44u);  /* 00a102f3 MOV ECX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00a102f9u, 3u, 0x23c083ull, 0x0ull);
    {   /* 00a102f9 ADD EAX,0x23 */
        uint32_t a_ = c->r[0], b_ = 0x23u;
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
    s3_instruction(c, 0x00a102fcu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a102fc CMP EAX,EDI */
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
    s3_instruction(c, 0x00a102feu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a10302; }  /* 00a102fe JNE 0xa10302 */
    s3_instruction(c, 0x00a10300u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00a10300 MOV EAX,ECX */
L_00a10302: ;
    s3_instruction(c, 0x00a10302u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 00a10302 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00a10305u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1030a; }  /* 00a10305 JE 0xa1030a */
    s3_instruction(c, 0x00a10307u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a10307 MOV ECX,dword ptr [EBP + -0x10] */
L_00a1030a: ;
    s3_instruction(c, 0x00a1030au, 1u, 0x50ull, 0x0ull);
    {   /* 00a1030a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1030bu, 1u, 0x51ull, 0x0ull);
    {   /* 00a1030b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1030cu, 5u, 0x5162fe8ull, 0x0ull);
    {   /* 00a1030c CALL 0xa61940 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10311u);
        recomp_call(c, 0xa61940u);
    }
    s3_verify_return(c, 0x00a10311u);
    s3_instruction(c, 0x00a10311u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a10311 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a10313u, 1u, 0x59ull, 0x0ull);
    {   /* 00a10313 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10314u, 1u, 0x59ull, 0x0ull);
    {   /* 00a10314 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10315u, 6u, 0x80840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00a1039b); return; }  /* 00a10315 JE 0xa1039b */
    s3_instruction(c, 0x00a1031bu, 5u, 0x8968ull, 0x0ull);
    {   /* 00a1031b PUSH 0x89 */
        uint32_t v_ = 0x89u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10320u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a10320 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a10323u, 5u, 0xffcdc6a6e8ull, 0x0ull);
    {   /* 00a10323 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa10328u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a10328u);
    s3_instruction(c, 0x00a10328u, 2u, 0x56aull, 0x0ull);
    {   /* 00a10328 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1032au, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a1032a LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a1032du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a1032d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a10331u, 5u, 0xff9f6213e8ull, 0x0ull);
    {   /* 00a10331 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10336u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00a10336u);
    s3_instruction(c, 0x00a10336u, 1u, 0x51ull, 0x0ull);
    {   /* 00a10336 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10337u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a10337 MOV ECX,ESP */
    s3_instruction(c, 0x00a10339u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a10339 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a1033cu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00a1033c MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00a1033fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1033f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10340u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 00a10340 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x00a10342u, 5u, 0xffa07e82e8ull, 0x0ull);
    {   /* 00a10342 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10347u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a10347u);
    s3_instruction(c, 0x00a10347u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a10347 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a1034au, 5u, 0xffa5f080e8ull, 0x0ull);
    {   /* 00a1034a CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0xa1034fu);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00a1034fu);
    s3_instruction(c, 0x00a1034fu, 6u, 0x55bb68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x55bu));  /* 00a1034f MOV ESI,dword ptr [ESI + 0x55b] */
    s3_instruction(c, 0x00a10355u, 2u, 0x36ffull, 0x0ull);
    {   /* 00a10355 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10357u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a10357 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a1035au, 5u, 0xff9f6247e8ull, 0x0ull);
    {   /* 00a1035a CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1035fu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a1035fu);
    s3_instruction(c, 0x00a1035fu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a1035f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10362u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a10362 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a10365u, 5u, 0xff9f623ce8ull, 0x0ull);
    {   /* 00a10365 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1036au);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a1036au);
    TAIL_FN(00a1036a); return;
}
static void body_00a1036a(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa103bfu: goto L_00a103bf;
    case 0xa103cau: goto L_00a103ca;
    default: break;
    }
    s3_instruction(c, 0x00a1036au, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a1036a MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a10370u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00a10370 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a10373u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10373 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10374u, 5u, 0xffa86002e8ull, 0x0ull);
    {   /* 00a10374 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa10379u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a10379u);
    s3_instruction(c, 0x00a10379u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 00a10379 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a1037cu, 6u, 0x20a49e89ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(c->r[3]));  /* 00a1037c MOV dword ptr [ESI + 0x20a4],EBX */
    s3_instruction(c, 0x00a10382u, 5u, 0xfff76ed0e8ull, 0x0ull);
    {   /* 00a10382 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10387u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a10387u);
    s3_instruction(c, 0x00a10387u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a10387 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a1038au, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 00a1038a MOV dword ptr [ESI + 0x20a8],EAX */
    s3_instruction(c, 0x00a10390u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a10390 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a10394u, 5u, 0xffa18958e8ull, 0x0ull);
    {   /* 00a10394 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10399u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a10399u);
    s3_instruction(c, 0x00a10399u, 2u, 0x24ebull, 0x0ull);
    goto L_00a103bf;  /* 00a10399 JMP 0xa103bf */
L_00a103bf: ;
    s3_instruction(c, 0x00a103bfu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a103bf LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a103c2u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a103c2 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a103c5u, 5u, 0xff9f5f15e8ull, 0x0ull);
    {   /* 00a103c5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa103cau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a103cau);
L_00a103ca: ;
    s3_instruction(c, 0x00a103cau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a103ca OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a103ceu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a103ce LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a103d1u, 5u, 0xffa18614e8ull, 0x0ull);
    {   /* 00a103d1 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0xa103d6u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00a103d6u);
    TAIL_FN2(00a103d6); return;
}
void fn_00a1036a(X86 *RECOMP_CTX c) { body_00a1036a(c, 0u); }
void fn_00a103bf(X86 *RECOMP_CTX c) { body_00a1036a(c, 0xa103bfu); }
void fn_00a103ca(X86 *RECOMP_CTX c) { body_00a1036a(c, 0xa103cau); }
void fn_00a1039b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1039bu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1039b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1039cu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1039c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1039du, 1u, 0x57ull, 0x0ull);
    {   /* 00a1039d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1039eu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1039e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1039fu, 1u, 0x51ull, 0x0ull);
    {   /* 00a1039f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a103a0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a103a0 MOV EAX,ESP */
    s3_instruction(c, 0x00a103a2u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a103a2 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a103a5u, 5u, 0x10a268ull, 0x0ull);
    {   /* 00a103a5 PUSH 0x10a2 */
        uint32_t v_ = 0x10a2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a103aau, 1u, 0x50ull, 0x0ull);
    {   /* 00a103aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a103abu, 5u, 0xffd8e455e8ull, 0x0ull);
    {   /* 00a103ab CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa103b0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a103b0u);
    s3_instruction(c, 0x00a103b0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a103b0 MOV ECX,EAX */
    s3_instruction(c, 0x00a103b2u, 5u, 0xff9f609ee8ull, 0x0ull);
    {   /* 00a103b2 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa103b7u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a103b7u);
    s3_instruction(c, 0x00a103b7u, 5u, 0xfff82621e8ull, 0x0ull);
    {   /* 00a103b7 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa103bcu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00a103bcu);
    s3_instruction(c, 0x00a103bcu, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a103bc ADD ESP,0x14 */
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
    TAIL_FN(00a103bf); return;
}
void fn_00a103e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a103e7u, 5u, 0xaeac38b8ull, 0x0ull);
    c->r[0] = 0xaeac38u;  /* 00a103e7 MOV EAX,0xaeac38 */
    s3_instruction(c, 0x00a103ecu, 5u, 0x507a7e8ull, 0x0ull);
    {   /* 00a103ec CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa103f1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a103f1u);
    s3_instruction(c, 0x00a103f1u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00a103f1 SUB ESP,0x14 */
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
    s3_instruction(c, 0x00a103f4u, 5u, 0xffa27613e8ull, 0x0ull);
    {   /* 00a103f4 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0xa103f9u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00a103f9u);
    s3_instruction(c, 0x00a103f9u, 6u, 0x144808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x144u));  /* 00a103f9 MOV EAX,dword ptr [EAX + 0x144] */
    s3_instruction(c, 0x00a103ffu, 3u, 0xde8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0xdu);  /* 00a103ff SHR EAX,0xd */
    s3_instruction(c, 0x00a10402u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a10402 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a10405u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a10405 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a10408u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1043b; }  /* 00a10408 JE 0xa1043b */
    s3_instruction(c, 0x00a1040au, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a1040a LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a1040du, 5u, 0x11468ull, 0x0ull);
    {   /* 00a1040d PUSH 0x114 */
        uint32_t v_ = 0x114u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10412u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10412 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10413u, 5u, 0xffd8e3ede8ull, 0x0ull);
    {   /* 00a10413 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10418u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a10418u);
    s3_instruction(c, 0x00a10418u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a10418 MOV ECX,EAX */
    s3_instruction(c, 0x00a1041au, 5u, 0xff9f6036e8ull, 0x0ull);
    {   /* 00a1041a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1041fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a1041fu);
    s3_instruction(c, 0x00a1041fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a1041f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a10423u, 2u, 0xc6aull, 0x0ull);
    {   /* 00a10423 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10425u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10425 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10426u, 5u, 0xffa8028ae8ull, 0x0ull);
    {   /* 00a10426 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1042bu);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a1042bu);
    s3_instruction(c, 0x00a1042bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a1042b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1042fu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1042f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10430u, 1u, 0x59ull, 0x0ull);
    {   /* 00a10430 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10431u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a10431 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a10434u, 5u, 0xff9f5ea6e8ull, 0x0ull);
    {   /* 00a10434 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa10439u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a10439u);
    s3_instruction(c, 0x00a10439u, 2u, 0x4febull, 0x0ull);
    goto L_00a1048a;  /* 00a10439 JMP 0xa1048a */
L_00a1043b: ;
    s3_instruction(c, 0x00a1043bu, 5u, 0x8968ull, 0x0ull);
    {   /* 00a1043b PUSH 0x89 */
        uint32_t v_ = 0x89u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10440u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a10440 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a10443u, 5u, 0xffcdc586e8ull, 0x0ull);
    {   /* 00a10443 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa10448u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a10448u);
    s3_instruction(c, 0x00a10448u, 2u, 0x66aull, 0x0ull);
    {   /* 00a10448 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1044au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a1044a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a1044du, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a1044d MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a10454u, 5u, 0xff9f60f0e8ull, 0x0ull);
    {   /* 00a10454 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10459u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00a10459u);
    s3_instruction(c, 0x00a10459u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a10459 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1045cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a1045c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a1045fu, 5u, 0xff9f6142e8ull, 0x0ull);
    {   /* 00a1045f CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10464u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a10464u);
    s3_instruction(c, 0x00a10464u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a10464 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10467u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a10467 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a1046au, 5u, 0xff9f6137e8ull, 0x0ull);
    {   /* 00a1046a CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1046fu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a1046fu);
    s3_instruction(c, 0x00a1046fu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a1046f MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a10475u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a10475 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a10478u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10478 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10479u, 5u, 0xffa85efde8ull, 0x0ull);
    {   /* 00a10479 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa1047eu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a1047eu);
    s3_instruction(c, 0x00a1047eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a1047e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a10482u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a10482 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a10485u, 5u, 0xffa18867e8ull, 0x0ull);
    {   /* 00a10485 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1048au);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a1048au);
L_00a1048a: ;
    s3_instruction(c, 0x00a1048au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1048a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1048du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1048d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a10494u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a10494 LEAVE */
    s3_instruction(c, 0x00a10495u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a10495 RET 0x8 */
}
void fn_00a10498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a10498u, 5u, 0xaeac4cb8ull, 0x0ull);
    c->r[0] = 0xaeac4cu;  /* 00a10498 MOV EAX,0xaeac4c */
    s3_instruction(c, 0x00a1049du, 5u, 0x506f6e8ull, 0x0ull);
    {   /* 00a1049d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa104a2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a104a2u);
    s3_instruction(c, 0x00a104a2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a104a2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a104a5u, 5u, 0x8968ull, 0x0ull);
    {   /* 00a104a5 PUSH 0x89 */
        uint32_t v_ = 0x89u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a104aau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a104aa LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a104adu, 5u, 0xffcdc51ce8ull, 0x0ull);
    {   /* 00a104ad CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa104b2u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a104b2u);
    s3_instruction(c, 0x00a104b2u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a104b2 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a104b6u, 2u, 0x36aull, 0x0ull);
    {   /* 00a104b6 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a104b8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a104b8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a104bbu, 5u, 0xff9f6089e8ull, 0x0ull);
    {   /* 00a104bb CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0xa104c0u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00a104c0u);
    s3_instruction(c, 0x00a104c0u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a104c0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a104c3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a104c3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a104c6u, 5u, 0xff9f60dbe8ull, 0x0ull);
    {   /* 00a104c6 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa104cbu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a104cbu);
    s3_instruction(c, 0x00a104cbu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a104cb MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a104d1u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a104d1 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a104d4u, 1u, 0x50ull, 0x0ull);
    {   /* 00a104d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a104d5u, 5u, 0xffa85ea1e8ull, 0x0ull);
    {   /* 00a104d5 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa104dau);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a104dau);
    s3_instruction(c, 0x00a104dau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a104da OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a104deu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a104de LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a104e1u, 5u, 0xffa1880be8ull, 0x0ull);
    {   /* 00a104e1 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa104e6u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a104e6u);
    s3_instruction(c, 0x00a104e6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a104e6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a104e9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a104e9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a104f0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a104f0 LEAVE */
    s3_instruction(c, 0x00a104f1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a104f1 RET 0x4 */
}
void fn_00a10617(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a10617u, 5u, 0xaeac90b8ull, 0x0ull);
    c->r[0] = 0xaeac90u;  /* 00a10617 MOV EAX,0xaeac90 */
    s3_instruction(c, 0x00a1061cu, 5u, 0x50577e8ull, 0x0ull);
    {   /* 00a1061c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10621u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a10621u);
    s3_instruction(c, 0x00a10621u, 1u, 0x51ull, 0x0ull);
    {   /* 00a10621 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10622u, 7u, 0xbec2e03d83ull, 0x0ull);
    {   /* 00a10622 CMP dword ptr [0xbec2e0],0x0 */
        uint32_t ad_ = 0xbec2e0u;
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
    s3_instruction(c, 0x00a10629u, 2u, 0x3275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1065d; }  /* 00a10629 JNE 0xa1065d */
    s3_instruction(c, 0x00a1062bu, 5u, 0x43f8e8ull, 0x0ull);
    {   /* 00a1062b CALL 0xa14a28 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10630u);
        CALL_FN(00a14a28);
    }
    s3_verify_return(c, 0x00a10630u);
    s3_instruction(c, 0x00a10630u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a10630 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a10633u, 5u, 0x8fe68ull, 0x0ull);
    {   /* 00a10633 PUSH 0x8fe */
        uint32_t v_ = 0x8feu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10638u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10638 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10639u, 5u, 0xffd8e1c7e8ull, 0x0ull);
    {   /* 00a10639 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1063eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a1063eu);
    s3_instruction(c, 0x00a1063eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1063e MOV ECX,EAX */
    s3_instruction(c, 0x00a10640u, 5u, 0xff9f5c31e8ull, 0x0ull);
    {   /* 00a10640 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10645u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00a10645u);
    s3_instruction(c, 0x00a10645u, 2u, 0x30ffull, 0x0ull);
    {   /* 00a10645 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10647u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a10647 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1064bu, 5u, 0xfff78f38e8ull, 0x0ull);
    {   /* 00a1064b CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10650u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x00a10650u);
    s3_instruction(c, 0x00a10650u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a10650 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a10654u, 1u, 0x59ull, 0x0ull);
    {   /* 00a10654 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10655u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a10655 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a10658u, 5u, 0xff9f2001e8ull, 0x0ull);
    {   /* 00a10658 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1065du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00a1065du);
L_00a1065d: ;
    s3_instruction(c, 0x00a1065du, 3u, 0x875ffull, 0x0ull);
    {   /* 00a1065d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10660u, 6u, 0xbec2e00d8bull, 0x0ull);
    c->r[1] = rd32(0xbec2e0u);  /* 00a10660 MOV ECX,dword ptr [0xbec2e0] */
    s3_instruction(c, 0x00a10666u, 5u, 0xffa52659e8ull, 0x0ull);
    {   /* 00a10666 CALL 0x462cc4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1066bu);
        CALL_FN(00462cc4);
    }
    s3_verify_return(c, 0x00a1066bu);
    s3_instruction(c, 0x00a1066bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1066b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1066eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1066e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a10675u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a10675 LEAVE */
    s3_instruction(c, 0x00a10676u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a10676 RET 0x4 */
}
void fn_00a1211d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1211du, 4u, 0x42474ffull, 0x0ull);
    {   /* 00a1211d PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12121u, 6u, 0x3630898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x3630u));  /* 00a12121 MOV ECX,dword ptr [ECX + 0x3630] */
    s3_instruction(c, 0x00a12127u, 5u, 0xffe80e91e8ull, 0x0ull);
    {   /* 00a12127 CALL 0x892fbd */
        c->r[4] -= 4; wr32(c->r[4], 0xa1212cu);
        CALL_FN(00892fbd);
    }
    s3_verify_return(c, 0x00a1212cu);
    s3_instruction(c, 0x00a1212cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1212c RET 0x4 */
}
void fn_00a1212f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1212fu, 5u, 0xaeb05eb8ull, 0x0ull);
    c->r[0] = 0xaeb05eu;  /* 00a1212f MOV EAX,0xaeb05e */
    s3_instruction(c, 0x00a12134u, 5u, 0x4ea5fe8ull, 0x0ull);
    {   /* 00a12134 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12139u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a12139u);
    s3_instruction(c, 0x00a12139u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00a12139 SUB ESP,0x20 */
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
    s3_instruction(c, 0x00a1213cu, 1u, 0x53ull, 0x0ull);
    {   /* 00a1213c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1213du, 1u, 0x56ull, 0x0ull);
    {   /* 00a1213d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1213eu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1213e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1213fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a1213f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a12142u, 1u, 0x50ull, 0x0ull);
    {   /* 00a12142 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12143u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00a12143 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00a12146u, 7u, 0x2f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x2u));  /* 00a12146 MOV dword ptr [EBP + -0x10],0x2 */
    s3_instruction(c, 0x00a1214du, 5u, 0xffa13bb9e8ull, 0x0ull);
    {   /* 00a1214d CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0xa12152u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00a12152u);
    s3_instruction(c, 0x00a12152u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00a12152 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a12155u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a12155 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a12157u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 00a12157 CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00a1215au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a12168; }  /* 00a1215a JE 0xa12168 */
    s3_instruction(c, 0x00a1215cu, 1u, 0x53ull, 0x0ull);
    {   /* 00a1215c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1215du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a1215d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a12160u, 5u, 0xffa16adfe8ull, 0x0ull);
    {   /* 00a12160 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12165u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00a12165u);
    s3_instruction(c, 0x00a12165u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00a12165 MOV dword ptr [EBP + -0x18],EBX */
L_00a12168: ;
    s3_instruction(c, 0x00a12168u, 6u, 0x45b878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x45bu));  /* 00a12168 MOV EAX,dword ptr [EDI + 0x45b] */
    s3_instruction(c, 0x00a1216eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a1216e CMP EAX,EBX */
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
    s3_instruction(c, 0x00a12170u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a12176; }  /* 00a12170 JNE 0xa12176 */
    s3_instruction(c, 0x00a12172u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a12172 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a12174u, 2u, 0x3ebull, 0x0ull);
    goto L_00a12179;  /* 00a12174 JMP 0xa12179 */
L_00a12176: ;
    s3_instruction(c, 0x00a12176u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00a12176 MOV EAX,dword ptr [EAX + -0x4] */
L_00a12179: ;
    s3_instruction(c, 0x00a12179u, 3u, 0xff708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xffffffffu);  /* 00a12179 LEA ESI,dword ptr [EAX + -0x1] */
L_00a1217c: ;
    s3_instruction(c, 0x00a1217cu, 2u, 0xf33bull, 0x0ull);
    {   /* 00a1217c CMP ESI,EBX */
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
    s3_instruction(c, 0x00a1217eu, 2u, 0x577eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a121d7; }  /* 00a1217e JLE 0xa121d7 */
    s3_instruction(c, 0x00a12180u, 1u, 0x56ull, 0x0ull);
    {   /* 00a12180 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12181u, 2u, 0x56aull, 0x0ull);
    {   /* 00a12181 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12183u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00a12183 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a12186u, 1u, 0x50ull, 0x0ull);
    {   /* 00a12186 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12187u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a12187 MOV ECX,EDI */
    s3_instruction(c, 0x00a12189u, 5u, 0xffa16169e8ull, 0x0ull);
    {   /* 00a12189 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1218eu);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x00a1218eu);
    s3_instruction(c, 0x00a1218eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a1218e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a12191u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a12191 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a12193u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a12193 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a12196u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a121a7; }  /* 00a12196 JE 0xa121a7 */
    s3_instruction(c, 0x00a12198u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00a12198 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00a1219bu, 5u, 0xffa1659de8ull, 0x0ull);
    {   /* 00a1219b CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0xa121a0u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00a121a0u);
    s3_instruction(c, 0x00a121a0u, 5u, 0x53c5503dull, 0x0ull);
    {   /* 00a121a0 CMP EAX,0x53c550 */
        uint32_t a_ = c->r[0], b_ = 0x53c550u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a121a5u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a121bf; }  /* 00a121a5 JE 0xa121bf */
L_00a121a7: ;
    s3_instruction(c, 0x00a121a7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a121a7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a121abu, 3u, 0xe05d39ull, 0x0ull);
    {   /* 00a121ab CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00a121aeu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a121bc; }  /* 00a121ae JE 0xa121bc */
    s3_instruction(c, 0x00a121b0u, 1u, 0x53ull, 0x0ull);
    {   /* 00a121b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a121b1u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a121b1 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a121b4u, 5u, 0xffa16897e8ull, 0x0ull);
    {   /* 00a121b4 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0xa121b9u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00a121b9u);
    s3_instruction(c, 0x00a121b9u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00a121b9 MOV dword ptr [EBP + -0x20],EBX */
L_00a121bc: ;
    s3_instruction(c, 0x00a121bcu, 1u, 0x4eull, 0x0ull);
    {   /* 00a121bc DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a121bdu, 2u, 0xbdebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a1217c;  /* 00a121bd JMP 0xa1217c */
L_00a121bf: ;
    s3_instruction(c, 0x00a121bfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a121bf OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a121c3u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 00a121c3 CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00a121c6u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00a121c6 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00a121c9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a121d7; }  /* 00a121c9 JE 0xa121d7 */
    s3_instruction(c, 0x00a121cbu, 1u, 0x53ull, 0x0ull);
    {   /* 00a121cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a121ccu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a121cc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a121cfu, 5u, 0xffa1687ce8ull, 0x0ull);
    {   /* 00a121cf CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0xa121d4u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00a121d4u);
    s3_instruction(c, 0x00a121d4u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00a121d4 MOV dword ptr [EBP + -0x20],EBX */
L_00a121d7: ;
    s3_instruction(c, 0x00a121d7u, 5u, 0x9468ull, 0x0ull);
    {   /* 00a121d7 PUSH 0x94 */
        uint32_t v_ = 0x94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a121dcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a121dc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a121e1u, 5u, 0xff9f0e7fe8ull, 0x0ull);
    {   /* 00a121e1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa121e6u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a121e6u);
    TAIL_FN(00a121e6); return;
}
void fn_00a121e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a121e6u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00a121e6 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00a121e9u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a121e9 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a121ebu, 2u, 0x16aull, 0x0ull);
    {   /* 00a121eb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a121edu, 1u, 0x5eull, 0x0ull);
    {   /* 00a121ed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a121eeu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00a121ee MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00a121f1u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a12214; }  /* 00a121f1 JE 0xa12214 */
    s3_instruction(c, 0x00a121f3u, 7u, 0x414ec00c7d81ull, 0x0ull);
    {   /* 00a121f3 CMP dword ptr [EBP + 0xc],0x414ec0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x414ec0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a121fau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a12205; }  /* 00a121fa JE 0xa12205 */
    s3_instruction(c, 0x00a121fcu, 7u, 0x414ec20c7d81ull, 0x0ull);
    {   /* 00a121fc CMP dword ptr [EBP + 0xc],0x414ec2 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x414ec2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a12203u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a12207; }  /* 00a12203 JNE 0xa12207 */
L_00a12205: ;
    s3_instruction(c, 0x00a12205u, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 00a12205 MOV EBX,ESI */
L_00a12207: ;
    s3_instruction(c, 0x00a12207u, 1u, 0x53ull, 0x0ull);
    {   /* 00a12207 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12208u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a12208 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1220bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1220b MOV ECX,EAX */
    s3_instruction(c, 0x00a1220du, 5u, 0xfff86d68e8ull, 0x0ull);
    {   /* 00a1220d CALL 0x998f7a */
        c->r[4] -= 4; wr32(c->r[4], 0xa12212u);
        recomp_call(c, 0x998f7au);
    }
    s3_verify_return(c, 0x00a12212u);
    s3_instruction(c, 0x00a12212u, 2u, 0x2ebull, 0x0ull);
    goto L_00a12216;  /* 00a12212 JMP 0xa12216 */
L_00a12214: ;
    s3_instruction(c, 0x00a12214u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a12214 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a12216: ;
    s3_instruction(c, 0x00a12216u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a12216 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1221au, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a1221a LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a1221du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a1221d NEG EAX */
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
    s3_instruction(c, 0x00a1221fu, 2u, 0xc01bull, 0x0ull);
    {   /* 00a1221f SBB EAX,EAX */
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
    s3_instruction(c, 0x00a12221u, 2u, 0xc123ull, 0x0ull);
    {   /* 00a12221 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a12223u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a12223 MOV ECX,EAX */
    s3_instruction(c, 0x00a12225u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00a12225 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00a12228u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a12228 NEG ECX */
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
    s3_instruction(c, 0x00a1222au, 2u, 0xc91bull, 0x0ull);
    {   /* 00a1222a SBB ECX,ECX */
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
    s3_instruction(c, 0x00a1222cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a1222c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1222eu, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 00a1222e MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x00a12231u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a12231 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a12234u, 5u, 0x34afe8ull, 0x0ull);
    {   /* 00a12234 CALL 0xa156e8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12239u);
        recomp_call(c, 0xa156e8u);
    }
    s3_verify_return(c, 0x00a12239u);
    s3_instruction(c, 0x00a12239u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a12239 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a1223cu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00a1223c MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a12243u, 5u, 0xffadb959e8ull, 0x0ull);
    {   /* 00a12243 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12248u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00a12248u);
    s3_instruction(c, 0x00a12248u, 1u, 0x5full, 0x0ull);
    {   /* 00a12248 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a12249u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a12249 CMP EAX,ESI */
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
    s3_instruction(c, 0x00a1224bu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1224b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1224cu, 1u, 0x5bull, 0x0ull);
    {   /* 00a1224c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a1224du, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1225d; }  /* 00a1224d JNE 0xa1225d */
    s3_instruction(c, 0x00a1224fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a1224f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12252u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a12252 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a12255u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a12255 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12258u, 5u, 0x1ae8ull, 0x0ull);
    {   /* 00a12258 CALL 0xa12277 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1225du);
        CALL_FN(00a12277);
    }
    s3_verify_return(c, 0x00a1225du);
L_00a1225d: ;
    s3_instruction(c, 0x00a1225du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a1225d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a12261u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a12261 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a12264u, 5u, 0x349ce8ull, 0x0ull);
    {   /* 00a12264 CALL 0xa15705 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12269u);
        recomp_call(c, 0xa15705u);
    }
    s3_verify_return(c, 0x00a12269u);
    s3_instruction(c, 0x00a12269u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a12269 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1226cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1226c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a12273u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a12273 LEAVE */
    s3_instruction(c, 0x00a12274u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a12274 RET 0x8 */
}
void fn_00a12277(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a12277u, 5u, 0xaeb070b8ull, 0x0ull);
    c->r[0] = 0xaeb070u;  /* 00a12277 MOV EAX,0xaeb070 */
    s3_instruction(c, 0x00a1227cu, 5u, 0x4e917e8ull, 0x0ull);
    {   /* 00a1227c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12281u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a12281u);
    s3_instruction(c, 0x00a12281u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a12281 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a12284u, 2u, 0x736aull, 0x0ull);
    {   /* 00a12284 PUSH 0x73 */
        uint32_t v_ = 0x73u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12286u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a12286 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a12289u, 5u, 0xffcda740e8ull, 0x0ull);
    {   /* 00a12289 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa1228eu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a1228eu);
    s3_instruction(c, 0x00a1228eu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a1228e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12291u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a12291 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a12295u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a12295 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a12298u, 5u, 0xffa15cd7e8ull, 0x0ull);
    {   /* 00a12298 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1229du);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00a1229du);
    s3_instruction(c, 0x00a1229du, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a1229d PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a122a0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a122a0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a122a3u, 5u, 0xff9f42fee8ull, 0x0ull);
    {   /* 00a122a3 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa122a8u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a122a8u);
    s3_instruction(c, 0x00a122a8u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a122a8 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a122aeu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a122ae LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a122b1u, 1u, 0x50ull, 0x0ull);
    {   /* 00a122b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a122b2u, 5u, 0xffa840c4e8ull, 0x0ull);
    {   /* 00a122b2 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa122b7u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a122b7u);
    s3_instruction(c, 0x00a122b7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a122b7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a122bbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a122bb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a122beu, 5u, 0xffa16a2ee8ull, 0x0ull);
    {   /* 00a122be CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa122c3u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a122c3u);
    s3_instruction(c, 0x00a122c3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a122c3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a122c6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a122c6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a122cdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a122cd LEAVE */
    s3_instruction(c, 0x00a122ceu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a122ce RET 0x8 */
}
void fn_00a12685(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a12685u, 5u, 0xaeb0fcb8ull, 0x0ull);
    c->r[0] = 0xaeb0fcu;  /* 00a12685 MOV EAX,0xaeb0fc */
    s3_instruction(c, 0x00a1268au, 5u, 0x4e509e8ull, 0x0ull);
    {   /* 00a1268a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1268fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1268fu);
    s3_instruction(c, 0x00a1268fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a1268f SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a12692u, 1u, 0x56ull, 0x0ull);
    {   /* 00a12692 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12693u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a12693 MOV ESI,ECX */
    s3_instruction(c, 0x00a12695u, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 00a12695 MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00a1269bu, 6u, 0x544818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x544u));  /* 00a1269b MOV EAX,dword ptr [ECX + 0x544] */
    s3_instruction(c, 0x00a126a1u, 1u, 0x57ull, 0x0ull);
    {   /* 00a126a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a126a2u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a126a2 CDQ */
    s3_instruction(c, 0x00a126a3u, 5u, 0x2710bfull, 0x0ull);
    c->r[7] = 0x2710u;  /* 00a126a3 MOV EDI,0x2710 */
    s3_instruction(c, 0x00a126a8u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0xa126a8u);  /* 00a126a8 IDIV EDI */
    s3_instruction(c, 0x00a126aau, 5u, 0xbe3dull, 0x0ull);
    {   /* 00a126aa CMP EAX,0xbe */
        uint32_t a_ = c->r[0], b_ = 0xbeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a126afu, 2u, 0x2f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a126e0; }  /* 00a126af JNE 0xa126e0 */
    s3_instruction(c, 0x00a126b1u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00a126b1 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a126b4u, 5u, 0xee768ull, 0x0ull);
    {   /* 00a126b4 PUSH 0xee7 */
        uint32_t v_ = 0xee7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a126b9u, 1u, 0x50ull, 0x0ull);
    {   /* 00a126b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a126bau, 5u, 0xffd8c146e8ull, 0x0ull);
    {   /* 00a126ba CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa126bfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a126bfu);
    s3_instruction(c, 0x00a126bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a126bf MOV ECX,EAX */
    s3_instruction(c, 0x00a126c1u, 5u, 0xff9f3d8fe8ull, 0x0ull);
    {   /* 00a126c1 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa126c6u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a126c6u);
    s3_instruction(c, 0x00a126c6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a126c6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a126cau, 2u, 0xc6aull, 0x0ull);
    {   /* 00a126ca PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a126ccu, 1u, 0x50ull, 0x0ull);
    {   /* 00a126cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a126cdu, 5u, 0xffa7dfe3e8ull, 0x0ull);
    {   /* 00a126cd CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa126d2u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a126d2u);
    s3_instruction(c, 0x00a126d2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a126d2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a126d6u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a126d6 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a126d9u, 1u, 0x59ull, 0x0ull);
    {   /* 00a126d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a126dau, 1u, 0x59ull, 0x0ull);
    {   /* 00a126da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a126dbu, 5u, 0xe1e9ull, 0x0ull);
    goto L_00a127c1;  /* 00a126db JMP 0xa127c1 */
L_00a126e0: ;
    s3_instruction(c, 0x00a126e0u, 6u, 0x2b7cb1ffull, 0x0ull);
    {   /* 00a126e0 PUSH dword ptr [ECX + 0x2b7c] */
        uint32_t v_ = rd32((c->r[1] + 0x2b7cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a126e6u, 6u, 0x2b74c181ull, 0x0ull);
    {   /* 00a126e6 ADD ECX,0x2b74 */
        uint32_t a_ = c->r[1], b_ = 0x2b74u;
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
    s3_instruction(c, 0x00a126ecu, 1u, 0x51ull, 0x0ull);
    {   /* 00a126ec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a126edu, 5u, 0xffaf63a3e8ull, 0x0ull);
    {   /* 00a126ed CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0xa126f2u);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x00a126f2u);
    s3_instruction(c, 0x00a126f2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a126f2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a126f4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a126f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a126f5u, 1u, 0x59ull, 0x0ull);
    {   /* 00a126f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a126f6u, 6u, 0x183850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1287f; }  /* 00a126f6 JNE 0xa1287f */
    s3_instruction(c, 0x00a126fcu, 6u, 0xbe79100539ull, 0x0ull);
    {   /* 00a126fc CMP dword ptr [0xbe7910],EAX */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x00a12702u, 6u, 0x177850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1287f; }  /* 00a12702 JNE 0xa1287f */
    s3_instruction(c, 0x00a12708u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00a12708 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a1270bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1270b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1270cu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1270c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1270du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1270d MOV ECX,ESI */
    s3_instruction(c, 0x00a1270fu, 5u, 0xffffde65e8ull, 0x0ull);
    {   /* 00a1270f CALL 0xa10579 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12714u);
        recomp_call(c, 0xa10579u);
    }
    s3_verify_return(c, 0x00a12714u);
    s3_instruction(c, 0x00a12714u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a12714 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a12716u, 6u, 0x163840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a1287f; }  /* 00a12716 JE 0xa1287f */
    s3_instruction(c, 0x00a1271cu, 6u, 0x20b8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20b8u));  /* 00a1271c MOV EAX,dword ptr [ESI + 0x20b8] */
    s3_instruction(c, 0x00a12722u, 1u, 0x53ull, 0x0ull);
    {   /* 00a12722 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12723u, 3u, 0x3570ffull, 0x0ull);
    {   /* 00a12723 PUSH dword ptr [EAX + 0x35] */
        uint32_t v_ = rd32((c->r[0] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12726u, 3u, 0x33c083ull, 0x0ull);
    {   /* 00a12726 ADD EAX,0x33 */
        uint32_t a_ = c->r[0], b_ = 0x33u;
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
    s3_instruction(c, 0x00a12729u, 1u, 0x50ull, 0x0ull);
    {   /* 00a12729 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1272au, 5u, 0xffa61f2ee8ull, 0x0ull);
    {   /* 00a1272a CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0xa1272fu);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x00a1272fu);
    s3_instruction(c, 0x00a1272fu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1272f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a12730u, 1u, 0x59ull, 0x0ull);
    {   /* 00a12730 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a12731u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00a12731 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00a12737u, 1u, 0x57ull, 0x0ull);
    {   /* 00a12737 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12738u, 2u, 0xd88aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 00a12738 MOV BL,AL */
    s3_instruction(c, 0x00a1273au, 5u, 0xffbc35b6e8ull, 0x0ull);
    {   /* 00a1273a CALL 0x5d5cf5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1273fu);
        CALL_FN(005d5cf5);
    }
    s3_verify_return(c, 0x00a1273fu);
    s3_instruction(c, 0x00a1273fu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a1273f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a12741u, 2u, 0xcb8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[3]) & 0xffu);  /* 00a12741 MOV CL,BL */
    s3_instruction(c, 0x00a12743u, 1u, 0x5bull, 0x0ull);
    {   /* 00a12743 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a12744u, 2u, 0xc83bull, 0x0ull);
    {   /* 00a12744 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a12746u, 2u, 0x2f7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a12777; }  /* 00a12746 JLE 0xa12777 */
    s3_instruction(c, 0x00a12748u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00a12748 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a1274bu, 5u, 0xc6968ull, 0x0ull);
    {   /* 00a1274b PUSH 0xc69 */
        uint32_t v_ = 0xc69u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12750u, 1u, 0x50ull, 0x0ull);
    {   /* 00a12750 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12751u, 5u, 0xffd8c0afe8ull, 0x0ull);
    {   /* 00a12751 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12756u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a12756u);
    s3_instruction(c, 0x00a12756u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a12756 MOV ECX,EAX */
    s3_instruction(c, 0x00a12758u, 5u, 0xff9f3cf8e8ull, 0x0ull);
    {   /* 00a12758 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1275du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a1275du);
    s3_instruction(c, 0x00a1275du, 2u, 0xc6aull, 0x0ull);
    {   /* 00a1275d PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1275fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1275f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12760u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a12760 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a12767u, 5u, 0xffa7df49e8ull, 0x0ull);
    {   /* 00a12767 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1276cu);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a1276cu);
    s3_instruction(c, 0x00a1276cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a1276c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a12770u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a12770 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a12773u, 1u, 0x59ull, 0x0ull);
    {   /* 00a12773 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a12774u, 1u, 0x59ull, 0x0ull);
    {   /* 00a12774 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a12775u, 2u, 0x4aebull, 0x0ull);
    goto L_00a127c1;  /* 00a12775 JMP 0xa127c1 */
L_00a12777: ;
    s3_instruction(c, 0x00a12777u, 6u, 0x20b8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20b8u));  /* 00a12777 MOV EAX,dword ptr [ESI + 0x20b8] */
    s3_instruction(c, 0x00a1277du, 6u, 0xb9b0ffull, 0x0ull);
    {   /* 00a1277d PUSH dword ptr [EAX + 0xb9] */
        uint32_t v_ = rd32((c->r[0] + 0xb9u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12783u, 5u, 0xb105ull, 0x0ull);
    {   /* 00a12783 ADD EAX,0xb1 */
        uint32_t a_ = c->r[0], b_ = 0xb1u;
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
    s3_instruction(c, 0x00a12788u, 1u, 0x50ull, 0x0ull);
    {   /* 00a12788 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12789u, 5u, 0xffa03dd5e8ull, 0x0ull);
    {   /* 00a12789 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1278eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00a1278eu);
    s3_instruction(c, 0x00a1278eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1278e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a12790u, 1u, 0x59ull, 0x0ull);
    {   /* 00a12790 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a12791u, 1u, 0x59ull, 0x0ull);
    {   /* 00a12791 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a12792u, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a127d8; }  /* 00a12792 JE 0xa127d8 */
    s3_instruction(c, 0x00a12794u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a12794 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a12797u, 5u, 0x12fc68ull, 0x0ull);
    {   /* 00a12797 PUSH 0x12fc */
        uint32_t v_ = 0x12fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1279cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1279c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1279du, 5u, 0xffd8c063e8ull, 0x0ull);
    {   /* 00a1279d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa127a2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a127a2u);
    s3_instruction(c, 0x00a127a2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a127a2 MOV ECX,EAX */
    s3_instruction(c, 0x00a127a4u, 5u, 0xff9f3cace8ull, 0x0ull);
    {   /* 00a127a4 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa127a9u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a127a9u);
    s3_instruction(c, 0x00a127a9u, 2u, 0xc6aull, 0x0ull);
    {   /* 00a127a9 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a127abu, 1u, 0x50ull, 0x0ull);
    {   /* 00a127ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a127acu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00a127ac MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a127b3u, 5u, 0xffa7defde8ull, 0x0ull);
    {   /* 00a127b3 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa127b8u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a127b8u);
    s3_instruction(c, 0x00a127b8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a127b8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a127bcu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a127bc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a127bfu, 1u, 0x59ull, 0x0ull);
    {   /* 00a127bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a127c0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a127c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a127c1: ;
    s3_instruction(c, 0x00a127c1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a127c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a127c3u, 6u, 0xb6840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a1287f; }  /* 00a127c3 JE 0xa1287f */
    s3_instruction(c, 0x00a127c9u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a127c9 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00a127ccu, 1u, 0x50ull, 0x0ull);
    {   /* 00a127cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a127cdu, 5u, 0xffa16541e8ull, 0x0ull);
    {   /* 00a127cd CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa127d2u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a127d2u);
    s3_instruction(c, 0x00a127d2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a127d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a127d3u, 5u, 0xa7e9ull, 0x0ull);
    goto L_00a1287f;  /* 00a127d3 JMP 0xa1287f */
L_00a127d8: ;
    s3_instruction(c, 0x00a127d8u, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 00a127d8 MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00a127deu, 5u, 0xfff396b9e8ull, 0x0ull);
    {   /* 00a127de CALL 0x94be9c */
        c->r[4] -= 4; wr32(c->r[4], 0xa127e3u);
        recomp_call(c, 0x94be9cu);
    }
    s3_verify_return(c, 0x00a127e3u);
    s3_instruction(c, 0x00a127e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a127e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a127e5u, 6u, 0x94850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1287f; }  /* 00a127e5 JNE 0xa1287f */
    s3_instruction(c, 0x00a127ebu, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 00a127eb MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00a127f0u, 7u, 0x3134b883ull, 0x0ull);
    {   /* 00a127f0 CMP dword ptr [EAX + 0x3134],0x0 */
        uint32_t ad_ = (c->r[0] + 0x3134u);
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
    s3_instruction(c, 0x00a127f7u, 6u, 0x82850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1287f; }  /* 00a127f7 JNE 0xa1287f */
    s3_instruction(c, 0x00a127fdu, 2u, 0x6aull, 0x0ull);
    {   /* 00a127fd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a127ffu, 5u, 0x1f468ull, 0x0ull);
    {   /* 00a127ff PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12804u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a12804 MOV ECX,ESI */
    s3_instruction(c, 0x00a12806u, 5u, 0xffa733ece8ull, 0x0ull);
    {   /* 00a12806 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1280bu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x00a1280bu);
    s3_instruction(c, 0x00a1280bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1280b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1280du, 2u, 0x7074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1287f; }  /* 00a1280d JE 0xa1287f */
    s3_instruction(c, 0x00a1280fu, 5u, 0x9d68ull, 0x0ull);
    {   /* 00a1280f PUSH 0x9d */
        uint32_t v_ = 0x9du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12814u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a12814 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a12817u, 5u, 0xffcda1b2e8ull, 0x0ull);
    {   /* 00a12817 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa1281cu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a1281cu);
    s3_instruction(c, 0x00a1281cu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00a1281c MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a12823u, 5u, 0xfff74a2fe8ull, 0x0ull);
    {   /* 00a12823 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12828u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a12828u);
    s3_instruction(c, 0x00a12828u, 1u, 0x50ull, 0x0ull);
    {   /* 00a12828 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12829u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a12829 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a1282cu, 5u, 0xff9f3d75e8ull, 0x0ull);
    {   /* 00a1282c CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12831u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a12831u);
    s3_instruction(c, 0x00a12831u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a12831 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12834u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a12834 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a12837u, 5u, 0xffa15738e8ull, 0x0ull);
    {   /* 00a12837 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1283cu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00a1283cu);
    s3_instruction(c, 0x00a1283cu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1283c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1283du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a1283d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a12840u, 5u, 0xff9f3d61e8ull, 0x0ull);
    {   /* 00a12840 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12845u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a12845u);
    s3_instruction(c, 0x00a12845u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a12845 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a1284bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a1284b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a1284eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1284e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1284fu, 5u, 0xffa83b27e8ull, 0x0ull);
    {   /* 00a1284f CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa12854u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a12854u);
    s3_instruction(c, 0x00a12854u, 10u, 0x1000020a486c7ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(0x1u));  /* 00a12854 MOV dword ptr [ESI + 0x20a4],0x1 */
    s3_instruction(c, 0x00a1285eu, 5u, 0xfff749f4e8ull, 0x0ull);
    {   /* 00a1285e CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12863u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a12863u);
    s3_instruction(c, 0x00a12863u, 2u, 0x296aull, 0x0ull);
    {   /* 00a12863 PUSH 0x29 */
        uint32_t v_ = 0x29u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12865u, 1u, 0x57ull, 0x0ull);
    {   /* 00a12865 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12866u, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 00a12866 MOV dword ptr [ESI + 0x20a8],EAX */
    s3_instruction(c, 0x00a1286cu, 5u, 0xfff76df5e8ull, 0x0ull);
    {   /* 00a1286c CALL 0x989666 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12871u);
        recomp_call(c, 0x989666u);
    }
    s3_verify_return(c, 0x00a12871u);
    s3_instruction(c, 0x00a12871u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a12871 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a12875u, 1u, 0x59ull, 0x0ull);
    {   /* 00a12875 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a12876u, 1u, 0x59ull, 0x0ull);
    {   /* 00a12876 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a12877u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a12877 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a1287au, 5u, 0xffa16472e8ull, 0x0ull);
    {   /* 00a1287a CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1287fu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a1287fu);
L_00a1287f: ;
    s3_instruction(c, 0x00a1287fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1287f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a12882u, 1u, 0x5full, 0x0ull);
    {   /* 00a12882 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a12883u, 1u, 0x5eull, 0x0ull);
    {   /* 00a12883 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a12884u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a12884 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1288bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1288b LEAVE */
    s3_instruction(c, 0x00a1288cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a1288c RET 0x8 */
}
static void body_00a14a28(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa14a61u: goto L_00a14a61;
    default: break;
    }
    s3_instruction(c, 0x00a14a28u, 5u, 0xaeb3eab8ull, 0x0ull);
    c->r[0] = 0xaeb3eau;  /* 00a14a28 MOV EAX,0xaeb3ea */
    s3_instruction(c, 0x00a14a2du, 5u, 0x4c166e8ull, 0x0ull);
    {   /* 00a14a2d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa14a32u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a14a32u);
    s3_instruction(c, 0x00a14a32u, 1u, 0x51ull, 0x0ull);
    {   /* 00a14a32 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14a33u, 5u, 0xbec2e0a1ull, 0x0ull);
    c->r[0] = rd32(0xbec2e0u);  /* 00a14a33 MOV EAX,dword ptr [0xbec2e0] */
    s3_instruction(c, 0x00a14a38u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a14a38 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14a3au, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a14a61; }  /* 00a14a3a JNE 0xa14a61 */
    s3_instruction(c, 0x00a14a3cu, 5u, 0x5c068ull, 0x0ull);
    {   /* 00a14a3c PUSH 0x5c0 */
        uint32_t v_ = 0x5c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14a41u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a14a41 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a14a46u, 5u, 0xff9ee61ae8ull, 0x0ull);
    {   /* 00a14a46 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa14a4bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a14a4bu);
    TAIL_FN2(00a14a4b); return;
L_00a14a61: ;
    s3_instruction(c, 0x00a14a61u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a14a61 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a14a64u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a14a64 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a14a6bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a14a6b LEAVE */
    s3_instruction(c, 0x00a14a6cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a14a6c RET */
}
void fn_00a14a28(X86 *RECOMP_CTX c) { body_00a14a28(c, 0u); }
void fn_00a14a61(X86 *RECOMP_CTX c) { body_00a14a28(c, 0xa14a61u); }
void fn_00a14a4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14a4bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a14a4b MOV ECX,EAX */
    s3_instruction(c, 0x00a14a4du, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00a14a4d MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00a14a50u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a14a50 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14a54u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a14a54 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14a56u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a14a5f; }  /* 00a14a56 JE 0xa14a5f */
    s3_instruction(c, 0x00a14a58u, 5u, 0xffa4d03de8ull, 0x0ull);
    {   /* 00a14a58 CALL 0x461a9a */
        c->r[4] -= 4; wr32(c->r[4], 0xa14a5du);
        CALL_FN(00461a9a);
    }
    s3_verify_return(c, 0x00a14a5du);
    s3_instruction(c, 0x00a14a5du, 2u, 0x2ebull, 0x0ull);
    TAIL_FN(00a14a61); return;  /* 00a14a5d JMP 0xa14a61 */
L_00a14a5f: ;
    s3_instruction(c, 0x00a14a5fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a14a5f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a14a61); return;
}
static void body_00a1d4d8(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa1d652u: goto L_00a1d652;
    case 0xa1d859u: goto L_00a1d859;
    default: break;
    }
    s3_instruction(c, 0x00a1d4d8u, 5u, 0xaeba7cb8ull, 0x0ull);
    c->r[0] = 0xaeba7cu;  /* 00a1d4d8 MOV EAX,0xaeba7c */
    s3_instruction(c, 0x00a1d4ddu, 5u, 0x436b6e8ull, 0x0ull);
    {   /* 00a1d4dd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d4e2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1d4e2u);
    s3_instruction(c, 0x00a1d4e2u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 00a1d4e2 SUB ESP,0x30 */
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
    s3_instruction(c, 0x00a1d4e5u, 1u, 0x53ull, 0x0ull);
    {   /* 00a1d4e5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d4e6u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1d4e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d4e7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1d4e7 MOV ESI,ECX */
    s3_instruction(c, 0x00a1d4e9u, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 00a1d4e9 MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00a1d4efu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1d4ef PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d4f0u, 5u, 0xfff424e4e8ull, 0x0ull);
    {   /* 00a1d4f0 CALL 0x95f9d9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d4f5u);
        recomp_call(c, 0x95f9d9u);
    }
    s3_verify_return(c, 0x00a1d4f5u);
    s3_instruction(c, 0x00a1d4f5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1d4f5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1d4f7u, 6u, 0x35c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1d859; }  /* 00a1d4f7 JNE 0xa1d859 */
    s3_instruction(c, 0x00a1d4fdu, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 00a1d4fd MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00a1d503u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a1d503 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1d505u, 6u, 0x5289939ull, 0x0ull);
    {   /* 00a1d505 CMP dword ptr [ECX + 0x528],EBX */
        uint32_t ad_ = (c->r[1] + 0x528u);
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
    s3_instruction(c, 0x00a1d50bu, 6u, 0x341850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1d852; }  /* 00a1d50b JNE 0xa1d852 */
    s3_instruction(c, 0x00a1d511u, 6u, 0x53c9939ull, 0x0ull);
    {   /* 00a1d511 CMP dword ptr [ECX + 0x53c],EBX */
        uint32_t ad_ = (c->r[1] + 0x53cu);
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
    s3_instruction(c, 0x00a1d517u, 6u, 0x335850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1d852; }  /* 00a1d517 JNE 0xa1d852 */
    s3_instruction(c, 0x00a1d51du, 6u, 0xbe79101d39ull, 0x0ull);
    {   /* 00a1d51d CMP dword ptr [0xbe7910],EBX */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x00a1d523u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1d553; }  /* 00a1d523 JE 0xa1d553 */
    s3_instruction(c, 0x00a1d525u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00a1d525 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a1d528u, 5u, 0x9668ull, 0x0ull);
    {   /* 00a1d528 PUSH 0x96 */
        uint32_t v_ = 0x96u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d52du, 1u, 0x50ull, 0x0ull);
    {   /* 00a1d52d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d52eu, 5u, 0xffd812d2e8ull, 0x0ull);
    {   /* 00a1d52e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d533u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a1d533u);
    s3_instruction(c, 0x00a1d533u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1d533 MOV ECX,EAX */
    s3_instruction(c, 0x00a1d535u, 5u, 0xff9e8f1be8ull, 0x0ull);
    {   /* 00a1d535 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d53au);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a1d53au);
    s3_instruction(c, 0x00a1d53au, 2u, 0xc6aull, 0x0ull);
    {   /* 00a1d53a PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d53cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1d53c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d53du, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a1d53d MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a1d540u, 5u, 0xffa73170e8ull, 0x0ull);
    {   /* 00a1d540 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d545u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a1d545u);
    s3_instruction(c, 0x00a1d545u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a1d545 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1d549u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a1d549 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a1d54cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1d54c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1d54du, 1u, 0x59ull, 0x0ull);
    {   /* 00a1d54d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1d54eu, 5u, 0xffe9ull, 0x0ull);
    goto L_00a1d652;  /* 00a1d54e JMP 0xa1d652 */
L_00a1d553: ;
    s3_instruction(c, 0x00a1d553u, 5u, 0xfff3105ae8ull, 0x0ull);
    {   /* 00a1d553 CALL 0x94e5b2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d558u);
        recomp_call(c, 0x94e5b2u);
    }
    s3_verify_return(c, 0x00a1d558u);
    s3_instruction(c, 0x00a1d558u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1d558 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1d55au, 6u, 0x2f9840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a1d859; }  /* 00a1d55a JE 0xa1d859 */
    s3_instruction(c, 0x00a1d560u, 5u, 0xffa1a4a7e8ull, 0x0ull);
    {   /* 00a1d560 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d565u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00a1d565u);
    s3_instruction(c, 0x00a1d565u, 6u, 0x144808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x144u));  /* 00a1d565 MOV EAX,dword ptr [EAX + 0x144] */
    s3_instruction(c, 0x00a1d56bu, 2u, 0x16aull, 0x0ull);
    {   /* 00a1d56b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d56du, 3u, 0x7e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x7u);  /* 00a1d56d SHR EAX,0x7 */
    s3_instruction(c, 0x00a1d570u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1d570 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1d571u, 2u, 0xc623ull, 0x0ull);
    {   /* 00a1d571 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1d573u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00a1d573 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00a1d576u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1d5a1; }  /* 00a1d576 JE 0xa1d5a1 */
    s3_instruction(c, 0x00a1d578u, 1u, 0x53ull, 0x0ull);
    {   /* 00a1d578 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d579u, 1u, 0x53ull, 0x0ull);
    {   /* 00a1d579 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d57au, 1u, 0x53ull, 0x0ull);
    {   /* 00a1d57a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d57bu, 1u, 0x53ull, 0x0ull);
    {   /* 00a1d57b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d57cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a1d57c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d57du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a1d57d MOV EAX,ESP */
    s3_instruction(c, 0x00a1d57fu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00a1d57f MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00a1d582u, 5u, 0x1b268ull, 0x0ull);
    {   /* 00a1d582 PUSH 0x1b2 */
        uint32_t v_ = 0x1b2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d587u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1d587 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d588u, 5u, 0xffd81278e8ull, 0x0ull);
    {   /* 00a1d588 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d58du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a1d58du);
    s3_instruction(c, 0x00a1d58du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1d58d MOV ECX,EAX */
    s3_instruction(c, 0x00a1d58fu, 5u, 0xff9e8ec1e8ull, 0x0ull);
    {   /* 00a1d58f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d594u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a1d594u);
    s3_instruction(c, 0x00a1d594u, 5u, 0xfff75444e8ull, 0x0ull);
    {   /* 00a1d594 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d599u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00a1d599u);
    s3_instruction(c, 0x00a1d599u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a1d599 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00a1d59cu, 5u, 0x2b8e9ull, 0x0ull);
    goto L_00a1d859;  /* 00a1d59c JMP 0xa1d859 */
L_00a1d5a1: ;
    s3_instruction(c, 0x00a1d5a1u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00a1d5a1 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00a1d5a4u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00a1d5a4 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00a1d5a7u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a1d5a7 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a1d5aau, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a1d5aa MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a1d5adu, 2u, 0x646aull, 0x0ull);
    {   /* 00a1d5ad PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d5afu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a1d5af CDQ */
    s3_instruction(c, 0x00a1d5b0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a1d5b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1d5b1u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0xa1d5b1u);  /* 00a1d5b1 IDIV ECX */
    s3_instruction(c, 0x00a1d5b3u, 2u, 0xa6aull, 0x0ull);
    {   /* 00a1d5b3 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d5b5u, 1u, 0x59ull, 0x0ull);
    {   /* 00a1d5b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1d5b6u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a1d5b6 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a1d5bau, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00a1d5ba MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00a1d5bdu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a1d5bd CDQ */
    s3_instruction(c, 0x00a1d5beu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0xa1d5beu);  /* 00a1d5be IDIV ECX */
    s3_instruction(c, 0x00a1d5c0u, 2u, 0xd32bull, 0x0ull);
    {   /* 00a1d5c0 SUB EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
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
    s3_instruction(c, 0x00a1d5c2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1d5d0; }  /* 00a1d5c2 JE 0xa1d5d0 */
    s3_instruction(c, 0x00a1d5c4u, 1u, 0x4aull, 0x0ull);
    {   /* 00a1d5c4 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1d5c5u, 6u, 0xd7840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a1d6a2; }  /* 00a1d5c5 JE 0xa1d6a2 */
    s3_instruction(c, 0x00a1d5cbu, 5u, 0x289e9ull, 0x0ull);
    goto L_00a1d859;  /* 00a1d5cb JMP 0xa1d859 */
L_00a1d5d0: ;
    s3_instruction(c, 0x00a1d5d0u, 5u, 0xc468ull, 0x0ull);
    {   /* 00a1d5d0 PUSH 0xc4 */
        uint32_t v_ = 0xc4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d5d5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a1d5d5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a1d5dau, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 00a1d5da MOV EDI,ESI */
    s3_instruction(c, 0x00a1d5dcu, 5u, 0xff9e5a84e8ull, 0x0ull);
    {   /* 00a1d5dc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d5e1u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a1d5e1u);
    TAIL_FN2(00a1d5e1); return;
L_00a1d652: ;
    s3_instruction(c, 0x00a1d652u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a1d652 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a1d654u, 6u, 0x1ff840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a1d859; }  /* 00a1d654 JE 0xa1d859 */
    s3_instruction(c, 0x00a1d65au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a1d65a ADD EAX,-0xc */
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
    s3_instruction(c, 0x00a1d65du, 1u, 0x50ull, 0x0ull);
    {   /* 00a1d65d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d65eu, 5u, 0xffa0b6b0e8ull, 0x0ull);
    {   /* 00a1d65e CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d663u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a1d663u);
    s3_instruction(c, 0x00a1d663u, 1u, 0x59ull, 0x0ull);
    {   /* 00a1d663 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1d664u, 5u, 0x1f0e9ull, 0x0ull);
    goto L_00a1d859;  /* 00a1d664 JMP 0xa1d859 */
L_00a1d6a2: ;
    s3_instruction(c, 0x00a1d6a2u, 2u, 0x26aull, 0x0ull);
    {   /* 00a1d6a2 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d6a4u, 1u, 0x5full, 0x0ull);
    {   /* 00a1d6a4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a1d6a5u, 5u, 0xcc68ull, 0x0ull);
    {   /* 00a1d6a5 PUSH 0xcc */
        uint32_t v_ = 0xccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d6aau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a1d6aa MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a1d6afu, 5u, 0xff9e59b1e8ull, 0x0ull);
    {   /* 00a1d6af CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d6b4u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a1d6b4u);
    TAIL_FN2(00a1d6b4); return;
L_00a1d852: ;
    s3_instruction(c, 0x00a1d852u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1d852 MOV ECX,ESI */
    s3_instruction(c, 0x00a1d854u, 5u, 0xc93ae8ull, 0x0ull);
    {   /* 00a1d854 CALL 0xa2a193 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d859u);
        recomp_call(c, 0xa2a193u);
    }
    s3_verify_return(c, 0x00a1d859u);
L_00a1d859: ;
    s3_instruction(c, 0x00a1d859u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1d859 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1d85cu, 1u, 0x5full, 0x0ull);
    {   /* 00a1d85c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a1d85du, 1u, 0x5eull, 0x0ull);
    {   /* 00a1d85d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1d85eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1d85e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1d865u, 1u, 0x5bull, 0x0ull);
    {   /* 00a1d865 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a1d866u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1d866 LEAVE */
    s3_instruction(c, 0x00a1d867u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a1d867 RET 0x8 */
}
void fn_00a1d4d8(X86 *RECOMP_CTX c) { body_00a1d4d8(c, 0u); }
void fn_00a1d652(X86 *RECOMP_CTX c) { body_00a1d4d8(c, 0xa1d652u); }
void fn_00a1d859(X86 *RECOMP_CTX c) { body_00a1d4d8(c, 0xa1d859u); }
void fn_00a1d5e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d5e1u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00a1d5e1 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00a1d5e4u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a1d5e4 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a1d5e6u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a1d5e6 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a1d5eau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1d5f5; }  /* 00a1d5ea JE 0xa1d5f5 */
    s3_instruction(c, 0x00a1d5ecu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1d5ec MOV ECX,EAX */
    s3_instruction(c, 0x00a1d5eeu, 5u, 0x277e8ull, 0x0ull);
    {   /* 00a1d5ee CALL 0xa1d86a */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d5f3u);
        CALL_FN(00a1d86a);
    }
    s3_verify_return(c, 0x00a1d5f3u);
    s3_instruction(c, 0x00a1d5f3u, 2u, 0x2ebull, 0x0ull);
    goto L_00a1d5f7;  /* 00a1d5f3 JMP 0xa1d5f7 */
L_00a1d5f5: ;
    s3_instruction(c, 0x00a1d5f5u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a1d5f5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a1d5f7: ;
    s3_instruction(c, 0x00a1d5f7u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a1d5f7 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a1d5fau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a1d5fa NEG EAX */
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
    s3_instruction(c, 0x00a1d5fcu, 2u, 0xc01bull, 0x0ull);
    {   /* 00a1d5fc SBB EAX,EAX */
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
    s3_instruction(c, 0x00a1d5feu, 2u, 0xc123ull, 0x0ull);
    {   /* 00a1d5fe AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1d600u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1d600 MOV ECX,EAX */
    s3_instruction(c, 0x00a1d602u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00a1d602 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00a1d605u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a1d605 NEG ECX */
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
    s3_instruction(c, 0x00a1d607u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a1d607 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a1d609u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a1d609 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1d60bu, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 00a1d60b MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x00a1d60eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a1d60e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a1d611u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a1d611 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a1d615u, 5u, 0xe286e8ull, 0x0ull);
    {   /* 00a1d615 CALL 0xa2b8a0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d61au);
        CALL_FN(00a2b8a0);
    }
    s3_verify_return(c, 0x00a1d61au);
    s3_instruction(c, 0x00a1d61au, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a1d61a MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a1d61du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a1d61d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a1d621u, 5u, 0xffad057be8ull, 0x0ull);
    {   /* 00a1d621 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d626u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00a1d626u);
    s3_instruction(c, 0x00a1d626u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a1d626 CMP EAX,ESI */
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
    s3_instruction(c, 0x00a1d628u, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1d669; }  /* 00a1d628 JE 0xa1d669 */
    s3_instruction(c, 0x00a1d62au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a1d62a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a1d62du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a1d62d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a1d631u, 5u, 0xe287e8ull, 0x0ull);
    {   /* 00a1d631 CALL 0xa2b8bd */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d636u);
        CALL_FN(00a2b8bd);
    }
    s3_verify_return(c, 0x00a1d636u);
    s3_instruction(c, 0x00a1d636u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a1d636 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a1d639u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a1d639 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a1d63bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a1d63b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a1d63fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1d64b; }  /* 00a1d63f JE 0xa1d64b */
    s3_instruction(c, 0x00a1d641u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a1d641 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00a1d644u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1d644 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d645u, 5u, 0xffa0b6c9e8ull, 0x0ull);
    {   /* 00a1d645 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d64au);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a1d64au);
    s3_instruction(c, 0x00a1d64au, 1u, 0x59ull, 0x0ull);
    {   /* 00a1d64a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a1d64b: ;
    s3_instruction(c, 0x00a1d64bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a1d64b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1d64fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a1d64f MOV EAX,dword ptr [EBP + -0x10] */
    TAIL_FN(00a1d652); return;
L_00a1d669: ;
    s3_instruction(c, 0x00a1d669u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a1d669 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a1d66cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a1d66c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a1d66fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1d66f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d670u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a1d670 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a1d673u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1d673 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d674u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a1d674 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a1d677u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1d677 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d678u, 5u, 0xffdbfee9e8ull, 0x0ull);
    {   /* 00a1d678 CALL 0x7dd566 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d67du);
        CALL_FN(007dd566);
    }
    s3_verify_return(c, 0x00a1d67du);
    s3_instruction(c, 0x00a1d67du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a1d67d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a1d680u, 5u, 0xe238e8ull, 0x0ull);
    {   /* 00a1d680 CALL 0xa2b8bd */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d685u);
        CALL_FN(00a2b8bd);
    }
    s3_verify_return(c, 0x00a1d685u);
    s3_instruction(c, 0x00a1d685u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a1d685 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a1d688u, 2u, 0x646aull, 0x0ull);
    {   /* 00a1d688 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d68au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a1d68a CDQ */
    s3_instruction(c, 0x00a1d68bu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1d68b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1d68cu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0xa1d68cu);  /* 00a1d68c IDIV ECX */
    s3_instruction(c, 0x00a1d68eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a1d68e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a1d691u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a1d691 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a1d695u, 3u, 0xe45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 00a1d695 MOV dword ptr [EBP + -0x1c],EDX */
    s3_instruction(c, 0x00a1d698u, 5u, 0xe220e8ull, 0x0ull);
    {   /* 00a1d698 CALL 0xa2b8bd */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d69du);
        CALL_FN(00a2b8bd);
    }
    s3_verify_return(c, 0x00a1d69du);
    TAIL_FN(00a1d69d); return;
}
void fn_00a1d69d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d69du, 5u, 0x98e9ull, 0x0ull);
    TAIL_FN(00a1d73a); return;  /* 00a1d69d JMP 0xa1d73a */
}
static void body_00a1d6b4(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa1d73au: goto L_00a1d73a;
    default: break;
    }
    s3_instruction(c, 0x00a1d6b4u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00a1d6b4 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00a1d6b7u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a1d6b7 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a1d6b9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a1d6b9 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a1d6bdu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1d6c8; }  /* 00a1d6bd JE 0xa1d6c8 */
    s3_instruction(c, 0x00a1d6bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1d6bf MOV ECX,EAX */
    s3_instruction(c, 0x00a1d6c1u, 5u, 0x391e8ull, 0x0ull);
    {   /* 00a1d6c1 CALL 0xa1da57 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d6c6u);
        CALL_FN(00a1da57);
    }
    s3_verify_return(c, 0x00a1d6c6u);
    s3_instruction(c, 0x00a1d6c6u, 2u, 0x2ebull, 0x0ull);
    goto L_00a1d6ca;  /* 00a1d6c6 JMP 0xa1d6ca */
L_00a1d6c8: ;
    s3_instruction(c, 0x00a1d6c8u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a1d6c8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a1d6ca: ;
    s3_instruction(c, 0x00a1d6cau, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a1d6ca LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a1d6cdu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a1d6cd NEG EAX */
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
    s3_instruction(c, 0x00a1d6cfu, 2u, 0xc01bull, 0x0ull);
    {   /* 00a1d6cf SBB EAX,EAX */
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
    s3_instruction(c, 0x00a1d6d1u, 2u, 0xc123ull, 0x0ull);
    {   /* 00a1d6d1 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1d6d3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1d6d3 MOV ECX,EAX */
    s3_instruction(c, 0x00a1d6d5u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00a1d6d5 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00a1d6d8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a1d6d8 NEG ECX */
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
    s3_instruction(c, 0x00a1d6dau, 2u, 0xc91bull, 0x0ull);
    {   /* 00a1d6da SBB ECX,ECX */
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
    s3_instruction(c, 0x00a1d6dcu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a1d6dc AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1d6deu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 00a1d6de MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x00a1d6e1u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a1d6e1 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a1d6e4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a1d6e4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a1d6e8u, 5u, 0xe1e6e8ull, 0x0ull);
    {   /* 00a1d6e8 CALL 0xa2b8d3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d6edu);
        CALL_FN(00a2b8d3);
    }
    s3_verify_return(c, 0x00a1d6edu);
    s3_instruction(c, 0x00a1d6edu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a1d6ed MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a1d6f0u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a1d6f0 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a1d6f4u, 5u, 0xffad04a8e8ull, 0x0ull);
    {   /* 00a1d6f4 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d6f9u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00a1d6f9u);
    s3_instruction(c, 0x00a1d6f9u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a1d6f9 CMP EAX,ESI */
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
    s3_instruction(c, 0x00a1d6fbu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1d70e; }  /* 00a1d6fb JE 0xa1d70e */
    s3_instruction(c, 0x00a1d6fdu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a1d6fd LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a1d700u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a1d700 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a1d704u, 5u, 0xe1e7e8ull, 0x0ull);
    {   /* 00a1d704 CALL 0xa2b8f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d709u);
        CALL_FN(00a2b8f0);
    }
    s3_verify_return(c, 0x00a1d709u);
    s3_instruction(c, 0x00a1d709u, 5u, 0x12ae9ull, 0x0ull);
    TAIL_FN2(00a1d838); return;  /* 00a1d709 JMP 0xa1d838 */
L_00a1d70e: ;
    s3_instruction(c, 0x00a1d70eu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a1d70e MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a1d711u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a1d711 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a1d714u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1d714 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d715u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a1d715 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a1d718u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1d718 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d719u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a1d719 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a1d71cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1d71c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d71du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a1d71d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a1d720u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1d720 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d721u, 5u, 0xffdc0c7ae8ull, 0x0ull);
    {   /* 00a1d721 CALL 0x7de3a0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d726u);
        CALL_FN(007de3a0);
    }
    s3_verify_return(c, 0x00a1d726u);
    s3_instruction(c, 0x00a1d726u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a1d726 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a1d729u, 5u, 0xe1c2e8ull, 0x0ull);
    {   /* 00a1d729 CALL 0xa2b8f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d72eu);
        CALL_FN(00a2b8f0);
    }
    s3_verify_return(c, 0x00a1d72eu);
    s3_instruction(c, 0x00a1d72eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a1d72e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a1d731u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a1d731 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a1d735u, 5u, 0xe1b6e8ull, 0x0ull);
    {   /* 00a1d735 CALL 0xa2b8f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d73au);
        CALL_FN(00a2b8f0);
    }
    s3_verify_return(c, 0x00a1d73au);
L_00a1d73a: ;
    s3_instruction(c, 0x00a1d73au, 1u, 0x53ull, 0x0ull);
    {   /* 00a1d73a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d73bu, 1u, 0x53ull, 0x0ull);
    {   /* 00a1d73b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d73cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a1d73c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a1d73fu, 5u, 0xffa56cd0e8ull, 0x0ull);
    {   /* 00a1d73f CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d744u);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x00a1d744u);
    s3_instruction(c, 0x00a1d744u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1d744 MOV ECX,EAX */
    s3_instruction(c, 0x00a1d746u, 5u, 0xffa56d7ee8ull, 0x0ull);
    {   /* 00a1d746 CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d74bu);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x00a1d74bu);
    s3_instruction(c, 0x00a1d74bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a1d74b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a1d74eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a1d74e CMP EAX,EBX */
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
    s3_instruction(c, 0x00a1d750u, 6u, 0xe2840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(00a1d838); return; }  /* 00a1d750 JE 0xa1d838 */
    s3_instruction(c, 0x00a1d756u, 2u, 0x1838ull, 0x0ull);
    {   /* 00a1d756 CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x00a1d758u, 6u, 0xda840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(00a1d838); return; }  /* 00a1d758 JE 0xa1d838 */
    s3_instruction(c, 0x00a1d75eu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1d75e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d75fu, 1u, 0x53ull, 0x0ull);
    {   /* 00a1d75f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d760u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1d760 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d761u, 5u, 0x40068ull, 0x0ull);
    {   /* 00a1d761 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d766u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a1d766 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a1d769u, 5u, 0xff9f8f06e8ull, 0x0ull);
    {   /* 00a1d769 CALL 0x416674 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d76eu);
        recomp_call(c, 0x416674u);
    }
    s3_verify_return(c, 0x00a1d76eu);
    s3_instruction(c, 0x00a1d76eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1d76e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d76fu, 5u, 0xffd82f7fe8ull, 0x0ull);
    {   /* 00a1d76f CALL 0x7a06f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d774u);
        recomp_call(c, 0x7a06f3u);
    }
    s3_verify_return(c, 0x00a1d774u);
    TAIL_FN2(00a1d774); return;
}
void fn_00a1d6b4(X86 *RECOMP_CTX c) { body_00a1d6b4(c, 0u); }
void fn_00a1d73a(X86 *RECOMP_CTX c) { body_00a1d6b4(c, 0xa1d73au); }
void fn_00a1d774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d774u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a1d774 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a1d777u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a1d777 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d779u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a1d779 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a1d77cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a1d77c MOV ESI,EAX */
    s3_instruction(c, 0x00a1d77eu, 5u, 0xff9f8f9ce8ull, 0x0ull);
    {   /* 00a1d77e CALL 0x41671f */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d783u);
        recomp_call(c, 0x41671fu);
    }
    s3_verify_return(c, 0x00a1d783u);
    s3_instruction(c, 0x00a1d783u, 2u, 0xf33bull, 0x0ull);
    {   /* 00a1d783 CMP ESI,EBX */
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
    s3_instruction(c, 0x00a1d785u, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1d7b0; }  /* 00a1d785 JNE 0xa1d7b0 */
    s3_instruction(c, 0x00a1d787u, 1u, 0x53ull, 0x0ull);
    {   /* 00a1d787 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d788u, 1u, 0x53ull, 0x0ull);
    {   /* 00a1d788 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d789u, 1u, 0x53ull, 0x0ull);
    {   /* 00a1d789 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d78au, 1u, 0x53ull, 0x0ull);
    {   /* 00a1d78a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d78bu, 1u, 0x51ull, 0x0ull);
    {   /* 00a1d78b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d78cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a1d78c MOV EAX,ESP */
    s3_instruction(c, 0x00a1d78eu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00a1d78e MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00a1d791u, 5u, 0x11068ull, 0x0ull);
    {   /* 00a1d791 PUSH 0x110 */
        uint32_t v_ = 0x110u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d796u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1d796 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d797u, 5u, 0xffd81069e8ull, 0x0ull);
    {   /* 00a1d797 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d79cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a1d79cu);
    s3_instruction(c, 0x00a1d79cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1d79c MOV ECX,EAX */
    s3_instruction(c, 0x00a1d79eu, 5u, 0xff9e8cb2e8ull, 0x0ull);
    {   /* 00a1d79e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d7a3u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a1d7a3u);
    s3_instruction(c, 0x00a1d7a3u, 5u, 0xfff75235e8ull, 0x0ull);
    {   /* 00a1d7a3 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d7a8u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00a1d7a8u);
    s3_instruction(c, 0x00a1d7a8u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a1d7a8 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00a1d7abu, 5u, 0x88e9ull, 0x0ull);
    TAIL_FN(00a1d838); return;  /* 00a1d7ab JMP 0xa1d838 */
L_00a1d7b0: ;
    s3_instruction(c, 0x00a1d7b0u, 2u, 0x7b6aull, 0x0ull);
    {   /* 00a1d7b0 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d7b2u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a1d7b2 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a1d7b5u, 5u, 0xffccf214e8ull, 0x0ull);
    {   /* 00a1d7b5 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d7bau);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a1d7bau);
    s3_instruction(c, 0x00a1d7bau, 1u, 0x53ull, 0x0ull);
    {   /* 00a1d7ba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d7bbu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a1d7bb LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a1d7beu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00a1d7be MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00a1d7c2u, 5u, 0xff9e8d82e8ull, 0x0ull);
    {   /* 00a1d7c2 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d7c7u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00a1d7c7u);
    s3_instruction(c, 0x00a1d7c7u, 1u, 0x57ull, 0x0ull);
    {   /* 00a1d7c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d7c8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a1d7c8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a1d7cbu, 5u, 0xff9e8d79e8ull, 0x0ull);
    {   /* 00a1d7cb CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d7d0u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00a1d7d0u);
    s3_instruction(c, 0x00a1d7d0u, 1u, 0x51ull, 0x0ull);
    {   /* 00a1d7d0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d7d1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a1d7d1 MOV ECX,ESP */
    s3_instruction(c, 0x00a1d7d3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a1d7d3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a1d7d6u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00a1d7d6 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00a1d7d9u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1d7d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d7dau, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00a1d7da MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00a1d7dcu, 5u, 0xff9fa9e8e8ull, 0x0ull);
    {   /* 00a1d7dc CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d7e1u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a1d7e1u);
    s3_instruction(c, 0x00a1d7e1u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a1d7e1 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a1d7e4u, 5u, 0xffa51be6e8ull, 0x0ull);
    {   /* 00a1d7e4 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d7e9u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00a1d7e9u);
    s3_instruction(c, 0x00a1d7e9u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a1d7e9 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d7ecu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a1d7ec LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a1d7efu, 5u, 0xff9e8d55e8ull, 0x0ull);
    {   /* 00a1d7ef CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d7f4u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00a1d7f4u);
    s3_instruction(c, 0x00a1d7f4u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 00a1d7f4 CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00a1d7f7u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1d812; }  /* 00a1d7f7 JE 0xa1d812 */
    s3_instruction(c, 0x00a1d7f9u, 1u, 0x51ull, 0x0ull);
    {   /* 00a1d7f9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d7fau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a1d7fa MOV ECX,ESP */
    s3_instruction(c, 0x00a1d7fcu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a1d7fc LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a1d7ffu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00a1d7ff MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00a1d802u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1d802 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d803u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00a1d803 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00a1d805u, 5u, 0xff9fa9bfe8ull, 0x0ull);
    {   /* 00a1d805 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d80au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a1d80au);
    s3_instruction(c, 0x00a1d80au, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a1d80a LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a1d80du, 5u, 0xffa51bbde8ull, 0x0ull);
    {   /* 00a1d80d CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d812u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00a1d812u);
L_00a1d812: ;
    s3_instruction(c, 0x00a1d812u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a1d812 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d815u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a1d815 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a1d818u, 5u, 0xff9e8d2ce8ull, 0x0ull);
    {   /* 00a1d818 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d81du);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00a1d81du);
    s3_instruction(c, 0x00a1d81du, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a1d81d MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a1d823u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00a1d823 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a1d826u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1d826 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d827u, 5u, 0xffa78b4fe8ull, 0x0ull);
    {   /* 00a1d827 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d82cu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a1d82cu);
    s3_instruction(c, 0x00a1d82cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a1d82c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a1d82fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a1d82f MOV byte ptr [EBP + -0x4],0x2 */
    TAIL_FN(00a1d833); return;
}
static void body_00a1d833(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa1d838u: goto L_00a1d838;
    default: break;
    }
    s3_instruction(c, 0x00a1d833u, 5u, 0xffa0b4b9e8ull, 0x0ull);
    {   /* 00a1d833 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d838u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a1d838u);
L_00a1d838: ;
    s3_instruction(c, 0x00a1d838u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a1d838 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a1d83bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a1d83b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a1d83fu, 5u, 0xff9e8a9be8ull, 0x0ull);
    {   /* 00a1d83f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d844u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a1d844u);
    s3_instruction(c, 0x00a1d844u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a1d844 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1d848u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a1d848 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a1d84bu, 5u, 0xff9e8a8fe8ull, 0x0ull);
    {   /* 00a1d84b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d850u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a1d850u);
    s3_instruction(c, 0x00a1d850u, 2u, 0x7ebull, 0x0ull);
    TAIL_FN2(00a1d859); return;  /* 00a1d850 JMP 0xa1d859 */
}
void fn_00a1d833(X86 *RECOMP_CTX c) { body_00a1d833(c, 0u); }
void fn_00a1d838(X86 *RECOMP_CTX c) { body_00a1d833(c, 0xa1d838u); }
void fn_00a1d86a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d86au, 5u, 0xaebb35b8ull, 0x0ull);
    c->r[0] = 0xaebb35u;  /* 00a1d86a MOV EAX,0xaebb35 */
    s3_instruction(c, 0x00a1d86fu, 5u, 0x43324e8ull, 0x0ull);
    {   /* 00a1d86f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d874u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1d874u);
    s3_instruction(c, 0x00a1d874u, 1u, 0x51ull, 0x0ull);
    {   /* 00a1d874 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d875u, 1u, 0x51ull, 0x0ull);
    {   /* 00a1d875 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d876u, 1u, 0x53ull, 0x0ull);
    {   /* 00a1d876 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d877u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1d877 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d878u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1d878 MOV ESI,ECX */
    s3_instruction(c, 0x00a1d87au, 1u, 0x57ull, 0x0ull);
    {   /* 00a1d87a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d87bu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00a1d87b MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00a1d87eu, 5u, 0xffad0179e8ull, 0x0ull);
    {   /* 00a1d87e CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d883u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x00a1d883u);
    s3_instruction(c, 0x00a1d883u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a1d883 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1d887u, 5u, 0x414569bbull, 0x0ull);
    c->r[3] = 0x414569u;  /* 00a1d887 MOV EBX,0x414569 */
    s3_instruction(c, 0x00a1d88cu, 1u, 0x53ull, 0x0ull);
    {   /* 00a1d88c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d88du, 5u, 0x463414bfull, 0x0ull);
    c->r[7] = 0x463414u;  /* 00a1d88d MOV EDI,0x463414 */
    s3_instruction(c, 0x00a1d892u, 1u, 0x57ull, 0x0ull);
    {   /* 00a1d892 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d893u, 2u, 0x26aull, 0x0ull);
    {   /* 00a1d893 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d895u, 2u, 0x46aull, 0x0ull);
    {   /* 00a1d895 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d897u, 3u, 0x7c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7cu);  /* 00a1d897 LEA EAX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00a1d89au, 1u, 0x50ull, 0x0ull);
    {   /* 00a1d89a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d89bu, 5u, 0x4419ee8ull, 0x0ull);
    {   /* 00a1d89b CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d8a0u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00a1d8a0u);
    s3_instruction(c, 0x00a1d8a0u, 1u, 0x53ull, 0x0ull);
    {   /* 00a1d8a0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d8a1u, 1u, 0x57ull, 0x0ull);
    {   /* 00a1d8a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d8a2u, 2u, 0x26aull, 0x0ull);
    {   /* 00a1d8a2 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d8a4u, 2u, 0x46aull, 0x0ull);
    {   /* 00a1d8a4 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d8a6u, 6u, 0x84868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x84u);  /* 00a1d8a6 LEA EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00a1d8acu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1d8ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d8adu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a1d8ad MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a1d8b1u, 5u, 0x44188e8ull, 0x0ull);
    {   /* 00a1d8b1 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d8b6u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00a1d8b6u);
    s3_instruction(c, 0x00a1d8b6u, 5u, 0x42849868ull, 0x0ull);
    {   /* 00a1d8b6 PUSH 0x428498 */
        uint32_t v_ = 0x428498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d8bbu, 5u, 0x4738a368ull, 0x0ull);
    {   /* 00a1d8bb PUSH 0x4738a3 */
        uint32_t v_ = 0x4738a3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d8c0u, 2u, 0x26aull, 0x0ull);
    {   /* 00a1d8c0 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d8c2u, 2u, 0x46aull, 0x0ull);
    {   /* 00a1d8c2 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d8c4u, 6u, 0x8c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8cu);  /* 00a1d8c4 LEA EAX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x00a1d8cau, 1u, 0x50ull, 0x0ull);
    {   /* 00a1d8ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d8cbu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a1d8cb MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a1d8cfu, 5u, 0x4416ae8ull, 0x0ull);
    {   /* 00a1d8cf CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d8d4u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00a1d8d4u);
    s3_instruction(c, 0x00a1d8d4u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a1d8d4 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1d8d6u, 6u, 0x98be89ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[7]));  /* 00a1d8d6 MOV dword ptr [ESI + 0x98],EDI */
    s3_instruction(c, 0x00a1d8dcu, 6u, 0xa0be89ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[7]));  /* 00a1d8dc MOV dword ptr [ESI + 0xa0],EDI */
    s3_instruction(c, 0x00a1d8e2u, 6u, 0xa8be89ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[7]));  /* 00a1d8e2 MOV dword ptr [ESI + 0xa8],EDI */
    s3_instruction(c, 0x00a1d8e8u, 6u, 0xb0be89ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 00a1d8e8 MOV dword ptr [ESI + 0xb0],EDI */
    s3_instruction(c, 0x00a1d8eeu, 6u, 0xb8be89ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[7]));  /* 00a1d8ee MOV dword ptr [ESI + 0xb8],EDI */
    s3_instruction(c, 0x00a1d8f4u, 6u, 0xc0be89ull, 0x0ull);
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[7]));  /* 00a1d8f4 MOV dword ptr [ESI + 0xc0],EDI */
    s3_instruction(c, 0x00a1d8fau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a1d8fa LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a1d8fdu, 5u, 0x73568ull, 0x0ull);
    {   /* 00a1d8fd PUSH 0x735 */
        uint32_t v_ = 0x735u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d902u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1d902 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d903u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00a1d903 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00a1d907u, 6u, 0xb3ff4006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3ff40u));  /* 00a1d907 MOV dword ptr [ESI],0xb3ff40 */
    s3_instruction(c, 0x00a1d90du, 7u, 0xb3fef40446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3fef4u));  /* 00a1d90d MOV dword ptr [ESI + 0x4],0xb3fef4 */
    s3_instruction(c, 0x00a1d914u, 7u, 0xb3fef00846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3fef0u));  /* 00a1d914 MOV dword ptr [ESI + 0x8],0xb3fef0 */
    s3_instruction(c, 0x00a1d91bu, 5u, 0xffd80ee5e8ull, 0x0ull);
    {   /* 00a1d91b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d920u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a1d920u);
    s3_instruction(c, 0x00a1d920u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1d920 MOV ECX,EAX */
    s3_instruction(c, 0x00a1d922u, 5u, 0xff9e894fe8ull, 0x0ull);
    {   /* 00a1d922 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d927u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00a1d927u);
    s3_instruction(c, 0x00a1d927u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a1d927 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a1d929u, 1u, 0x57ull, 0x0ull);
    {   /* 00a1d929 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d92au, 2u, 0x16aull, 0x0ull);
    {   /* 00a1d92a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d92cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1d92c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d92du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1d92d MOV ECX,ESI */
    s3_instruction(c, 0x00a1d92fu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00a1d92f MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00a1d933u, 5u, 0xffad01b7e8ull, 0x0ull);
    {   /* 00a1d933 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d938u);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x00a1d938u);
    s3_instruction(c, 0x00a1d938u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a1d938 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a1d93bu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00a1d93b MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00a1d93fu, 5u, 0xff9e4d1ae8ull, 0x0ull);
    {   /* 00a1d93f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d944u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00a1d944u);
    s3_instruction(c, 0x00a1d944u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1d944 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1d947u, 1u, 0x5full, 0x0ull);
    {   /* 00a1d947 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a1d948u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1d948 MOV EAX,ESI */
    s3_instruction(c, 0x00a1d94au, 1u, 0x5eull, 0x0ull);
    {   /* 00a1d94a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1d94bu, 1u, 0x5bull, 0x0ull);
    {   /* 00a1d94b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a1d94cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1d94c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1d953u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1d953 LEAVE */
    s3_instruction(c, 0x00a1d954u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1d954 RET */
}
void fn_00a1da57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1da57u, 5u, 0xaebc97b8ull, 0x0ull);
    c->r[0] = 0xaebc97u;  /* 00a1da57 MOV EAX,0xaebc97 */
    s3_instruction(c, 0x00a1da5cu, 5u, 0x43137e8ull, 0x0ull);
    {   /* 00a1da5c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1da61u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1da61u);
    s3_instruction(c, 0x00a1da61u, 1u, 0x51ull, 0x0ull);
    {   /* 00a1da61 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da62u, 1u, 0x51ull, 0x0ull);
    {   /* 00a1da62 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da63u, 1u, 0x53ull, 0x0ull);
    {   /* 00a1da63 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da64u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1da64 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da65u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1da65 MOV ESI,ECX */
    s3_instruction(c, 0x00a1da67u, 1u, 0x57ull, 0x0ull);
    {   /* 00a1da67 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da68u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00a1da68 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00a1da6bu, 5u, 0xffacff8ce8ull, 0x0ull);
    {   /* 00a1da6b CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0xa1da70u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x00a1da70u);
    s3_instruction(c, 0x00a1da70u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a1da70 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da75u, 5u, 0x463414bbull, 0x0ull);
    c->r[3] = 0x463414u;  /* 00a1da75 MOV EBX,0x463414 */
    s3_instruction(c, 0x00a1da7au, 1u, 0x53ull, 0x0ull);
    {   /* 00a1da7a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da7bu, 2u, 0x26aull, 0x0ull);
    {   /* 00a1da7b PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da7du, 2u, 0x46aull, 0x0ull);
    {   /* 00a1da7d PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da7fu, 3u, 0x7c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7cu);  /* 00a1da7f LEA EAX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00a1da82u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a1da82 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1da84u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1da84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da85u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00a1da85 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00a1da88u, 5u, 0x43fb1e8ull, 0x0ull);
    {   /* 00a1da88 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1da8du);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00a1da8du);
    s3_instruction(c, 0x00a1da8du, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a1da8d PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da92u, 1u, 0x53ull, 0x0ull);
    {   /* 00a1da92 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da93u, 2u, 0x26aull, 0x0ull);
    {   /* 00a1da93 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da95u, 2u, 0x46aull, 0x0ull);
    {   /* 00a1da95 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da97u, 6u, 0x84868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x84u);  /* 00a1da97 LEA EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00a1da9du, 1u, 0x50ull, 0x0ull);
    {   /* 00a1da9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da9eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a1da9e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a1daa2u, 5u, 0x43f97e8ull, 0x0ull);
    {   /* 00a1daa2 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1daa7u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00a1daa7u);
    s3_instruction(c, 0x00a1daa7u, 5u, 0x42849868ull, 0x0ull);
    {   /* 00a1daa7 PUSH 0x428498 */
        uint32_t v_ = 0x428498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1daacu, 5u, 0x4738a368ull, 0x0ull);
    {   /* 00a1daac PUSH 0x4738a3 */
        uint32_t v_ = 0x4738a3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dab1u, 2u, 0x26aull, 0x0ull);
    {   /* 00a1dab1 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dab3u, 2u, 0x46aull, 0x0ull);
    {   /* 00a1dab3 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dab5u, 6u, 0x8c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8cu);  /* 00a1dab5 LEA EAX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x00a1dabbu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1dabb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dabcu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a1dabc MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a1dac0u, 5u, 0x43f79e8ull, 0x0ull);
    {   /* 00a1dac0 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dac5u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00a1dac5u);
    s3_instruction(c, 0x00a1dac5u, 6u, 0x98be89ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[7]));  /* 00a1dac5 MOV dword ptr [ESI + 0x98],EDI */
    s3_instruction(c, 0x00a1dacbu, 6u, 0xa0be89ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[7]));  /* 00a1dacb MOV dword ptr [ESI + 0xa0],EDI */
    s3_instruction(c, 0x00a1dad1u, 6u, 0xa8be89ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[7]));  /* 00a1dad1 MOV dword ptr [ESI + 0xa8],EDI */
    s3_instruction(c, 0x00a1dad7u, 6u, 0xb0be89ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 00a1dad7 MOV dword ptr [ESI + 0xb0],EDI */
    s3_instruction(c, 0x00a1daddu, 6u, 0xb8be89ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[7]));  /* 00a1dadd MOV dword ptr [ESI + 0xb8],EDI */
    s3_instruction(c, 0x00a1dae3u, 6u, 0xc0be89ull, 0x0ull);
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[7]));  /* 00a1dae3 MOV dword ptr [ESI + 0xc0],EDI */
    s3_instruction(c, 0x00a1dae9u, 6u, 0xc8be89ull, 0x0ull);
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[7]));  /* 00a1dae9 MOV dword ptr [ESI + 0xc8],EDI */
    s3_instruction(c, 0x00a1daefu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a1daef LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a1daf2u, 5u, 0x73668ull, 0x0ull);
    {   /* 00a1daf2 PUSH 0x736 */
        uint32_t v_ = 0x736u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1daf7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1daf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1daf8u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00a1daf8 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00a1dafcu, 6u, 0xb3ffc806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3ffc8u));  /* 00a1dafc MOV dword ptr [ESI],0xb3ffc8 */
    s3_instruction(c, 0x00a1db02u, 7u, 0xb3ff7c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3ff7cu));  /* 00a1db02 MOV dword ptr [ESI + 0x4],0xb3ff7c */
    s3_instruction(c, 0x00a1db09u, 7u, 0xb3ff780846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3ff78u));  /* 00a1db09 MOV dword ptr [ESI + 0x8],0xb3ff78 */
    s3_instruction(c, 0x00a1db10u, 5u, 0xffd80cf0e8ull, 0x0ull);
    {   /* 00a1db10 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1db15u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a1db15u);
    s3_instruction(c, 0x00a1db15u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1db15 MOV ECX,EAX */
    s3_instruction(c, 0x00a1db17u, 5u, 0xff9e875ae8ull, 0x0ull);
    {   /* 00a1db17 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1db1cu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00a1db1cu);
    s3_instruction(c, 0x00a1db1cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a1db1c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a1db1eu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1db1e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1db1fu, 2u, 0x16aull, 0x0ull);
    {   /* 00a1db1f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1db21u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1db21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1db22u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1db22 MOV ECX,ESI */
    s3_instruction(c, 0x00a1db24u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00a1db24 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00a1db28u, 5u, 0xffacffc2e8ull, 0x0ull);
    {   /* 00a1db28 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0xa1db2du);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x00a1db2du);
    s3_instruction(c, 0x00a1db2du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a1db2d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a1db30u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00a1db30 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00a1db34u, 5u, 0xff9e4b25e8ull, 0x0ull);
    {   /* 00a1db34 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1db39u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00a1db39u);
    s3_instruction(c, 0x00a1db39u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1db39 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1db3cu, 1u, 0x5full, 0x0ull);
    {   /* 00a1db3c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a1db3du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1db3d MOV EAX,ESI */
    s3_instruction(c, 0x00a1db3fu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1db3f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1db40u, 1u, 0x5bull, 0x0ull);
    {   /* 00a1db40 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a1db41u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1db41 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1db48u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1db48 LEAVE */
    s3_instruction(c, 0x00a1db49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1db49 RET */
}
static void body_00a1dc5b(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa1dcd6u: goto L_00a1dcd6;
    default: break;
    }
    s3_instruction(c, 0x00a1dc5bu, 5u, 0xaebd5ab8ull, 0x0ull);
    c->r[0] = 0xaebd5au;  /* 00a1dc5b MOV EAX,0xaebd5a */
    s3_instruction(c, 0x00a1dc60u, 5u, 0x42f33e8ull, 0x0ull);
    {   /* 00a1dc60 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dc65u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1dc65u);
    s3_instruction(c, 0x00a1dc65u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1dc65 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dc66u, 1u, 0x57ull, 0x0ull);
    {   /* 00a1dc66 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dc67u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00a1dc67 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a1dc6au, 1u, 0x57ull, 0x0ull);
    {   /* 00a1dc6a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dc6bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1dc6b MOV ESI,ECX */
    s3_instruction(c, 0x00a1dc6du, 5u, 0xffa68bd3e8ull, 0x0ull);
    {   /* 00a1dc6d CALL 0x486845 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dc72u);
        recomp_call(c, 0x486845u);
    }
    s3_verify_return(c, 0x00a1dc72u);
    s3_instruction(c, 0x00a1dc72u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1dc72 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1dc74u, 1u, 0x59ull, 0x0ull);
    {   /* 00a1dc74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1dc75u, 2u, 0x5f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1dcd6; }  /* 00a1dc75 JE 0xa1dcd6 */
    s3_instruction(c, 0x00a1dc77u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00a1dc77 SUB EAX,0x4 */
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
    s3_instruction(c, 0x00a1dc7au, 2u, 0x4d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1dcc9; }  /* 00a1dc7a JE 0xa1dcc9 */
    s3_instruction(c, 0x00a1dc7cu, 1u, 0x48ull, 0x0ull);
    {   /* 00a1dc7c DEC EAX */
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
    s3_instruction(c, 0x00a1dc7du, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1dcc0; }  /* 00a1dc7d JE 0xa1dcc0 */
    s3_instruction(c, 0x00a1dc7fu, 1u, 0x48ull, 0x0ull);
    {   /* 00a1dc7f DEC EAX */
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
    s3_instruction(c, 0x00a1dc80u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1dcab; }  /* 00a1dc80 JE 0xa1dcab */
    s3_instruction(c, 0x00a1dc82u, 3u, 0x35e883ull, 0x0ull);
    {   /* 00a1dc82 SUB EAX,0x35 */
        uint32_t a_ = c->r[0], b_ = 0x35u;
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
    s3_instruction(c, 0x00a1dc85u, 2u, 0x4f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1dcd6; }  /* 00a1dc85 JNE 0xa1dcd6 */
    s3_instruction(c, 0x00a1dc87u, 5u, 0xdc68ull, 0x0ull);
    {   /* 00a1dc87 PUSH 0xdc */
        uint32_t v_ = 0xdcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dc8cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a1dc8c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a1dc91u, 5u, 0xff9e53cfe8ull, 0x0ull);
    {   /* 00a1dc91 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dc96u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a1dc96u);
    TAIL_FN2(00a1dc96); return;
L_00a1dcab: ;
    s3_instruction(c, 0x00a1dcabu, 2u, 0x646aull, 0x0ull);
    {   /* 00a1dcab PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dcadu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a1dcad MOV EAX,EDI */
    s3_instruction(c, 0x00a1dcafu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1dcaf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1dcb0u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a1dcb0 CDQ */
    s3_instruction(c, 0x00a1dcb1u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0xa1dcb1u);  /* 00a1dcb1 IDIV ECX */
    s3_instruction(c, 0x00a1dcb3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1dcb3 MOV ECX,ESI */
    s3_instruction(c, 0x00a1dcb5u, 3u, 0x8c283ull, 0x0ull);
    {   /* 00a1dcb5 ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1dcb8u, 1u, 0x52ull, 0x0ull);
    {   /* 00a1dcb8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dcb9u, 5u, 0x67b2e8ull, 0x0ull);
    {   /* 00a1dcb9 CALL 0xa24470 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dcbeu);
        recomp_call(c, 0xa24470u);
    }
    s3_verify_return(c, 0x00a1dcbeu);
    s3_instruction(c, 0x00a1dcbeu, 2u, 0x16ebull, 0x0ull);
    goto L_00a1dcd6;  /* 00a1dcbe JMP 0xa1dcd6 */
L_00a1dcc0: ;
    s3_instruction(c, 0x00a1dcc0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1dcc0 MOV ECX,ESI */
    s3_instruction(c, 0x00a1dcc2u, 5u, 0x1fe8ull, 0x0ull);
    {   /* 00a1dcc2 CALL 0xa1dce6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dcc7u);
        CALL_FN(00a1dce6);
    }
    s3_verify_return(c, 0x00a1dcc7u);
    s3_instruction(c, 0x00a1dcc7u, 2u, 0xdebull, 0x0ull);
    goto L_00a1dcd6;  /* 00a1dcc7 JMP 0xa1dcd6 */
L_00a1dcc9: ;
    s3_instruction(c, 0x00a1dcc9u, 2u, 0x6aull, 0x0ull);
    {   /* 00a1dcc9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dccbu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1dccb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dcccu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a1dccc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dccfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1dccf MOV ECX,ESI */
    s3_instruction(c, 0x00a1dcd1u, 5u, 0xc3e8ull, 0x0ull);
    {   /* 00a1dcd1 CALL 0xa1dd99 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dcd6u);
        recomp_call(c, 0xa1dd99u);
    }
    s3_verify_return(c, 0x00a1dcd6u);
L_00a1dcd6: ;
    s3_instruction(c, 0x00a1dcd6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1dcd6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1dcd9u, 1u, 0x5full, 0x0ull);
    {   /* 00a1dcd9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a1dcdau, 1u, 0x5eull, 0x0ull);
    {   /* 00a1dcda POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1dcdbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1dcdb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1dce2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1dce2 LEAVE */
    s3_instruction(c, 0x00a1dce3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a1dce3 RET 0x8 */
}
void fn_00a1dc5b(X86 *RECOMP_CTX c) { body_00a1dc5b(c, 0u); }
void fn_00a1dcd6(X86 *RECOMP_CTX c) { body_00a1dc5b(c, 0xa1dcd6u); }
void fn_00a1dc96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1dc96u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1dc96 MOV ECX,EAX */
    s3_instruction(c, 0x00a1dc98u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00a1dc98 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00a1dc9bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a1dc9b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1dc9fu, 2u, 0xc985ull, 0x0ull);
    {   /* 00a1dc9f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1dca1u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00a1dcd6); return; }  /* 00a1dca1 JE 0xa1dcd6 */
    s3_instruction(c, 0x00a1dca3u, 1u, 0x57ull, 0x0ull);
    {   /* 00a1dca3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dca4u, 5u, 0xffdf33a5e8ull, 0x0ull);
    {   /* 00a1dca4 CALL 0x81104e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dca9u);
        CALL_FN(0081104e);
    }
    s3_verify_return(c, 0x00a1dca9u);
    s3_instruction(c, 0x00a1dca9u, 2u, 0x2bebull, 0x0ull);
    TAIL_FN(00a1dcd6); return;  /* 00a1dca9 JMP 0xa1dcd6 */
}
void fn_00a1dce6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1dce6u, 5u, 0xaebd6cb8ull, 0x0ull);
    c->r[0] = 0xaebd6cu;  /* 00a1dce6 MOV EAX,0xaebd6c */
    s3_instruction(c, 0x00a1dcebu, 5u, 0x42ea8e8ull, 0x0ull);
    {   /* 00a1dceb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dcf0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1dcf0u);
    s3_instruction(c, 0x00a1dcf0u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a1dcf0 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a1dcf3u, 2u, 0x756aull, 0x0ull);
    {   /* 00a1dcf3 PUSH 0x75 */
        uint32_t v_ = 0x75u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dcf5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a1dcf5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a1dcf8u, 5u, 0xffccecd1e8ull, 0x0ull);
    {   /* 00a1dcf8 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dcfdu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a1dcfdu);
    s3_instruction(c, 0x00a1dcfdu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a1dcfd MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a1dd03u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a1dd03 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1dd07u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a1dd07 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a1dd0au, 1u, 0x50ull, 0x0ull);
    {   /* 00a1dd0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dd0bu, 5u, 0xffa7866be8ull, 0x0ull);
    {   /* 00a1dd0b CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dd10u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a1dd10u);
    s3_instruction(c, 0x00a1dd10u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a1dd10 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1dd14u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a1dd14 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a1dd17u, 5u, 0xffa0afd5e8ull, 0x0ull);
    {   /* 00a1dd17 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dd1cu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a1dd1cu);
    s3_instruction(c, 0x00a1dd1cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1dd1c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1dd1fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1dd1f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1dd26u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1dd26 LEAVE */
    s3_instruction(c, 0x00a1dd27u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1dd27 RET */
}
void fn_00a1dd28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1dd28u, 1u, 0x55ull, 0x0ull);
    {   /* 00a1dd28 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dd29u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a1dd29 MOV EBP,ESP */
    s3_instruction(c, 0x00a1dd2bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1dd2b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dd2cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a1dd2c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dd2fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1dd2f MOV ESI,ECX */
    s3_instruction(c, 0x00a1dd31u, 5u, 0xffa68725e8ull, 0x0ull);
    {   /* 00a1dd31 CALL 0x48645b */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dd36u);
        recomp_call(c, 0x48645bu);
    }
    s3_verify_return(c, 0x00a1dd36u);
    s3_instruction(c, 0x00a1dd36u, 3u, 0x8f883ull, 0x0ull);
    {   /* 00a1dd36 CMP EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1dd39u, 1u, 0x59ull, 0x0ull);
    {   /* 00a1dd39 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1dd3au, 2u, 0xa7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a1dd46; }  /* 00a1dd3a JL 0xa1dd46 */
    s3_instruction(c, 0x00a1dd3cu, 3u, 0xbf883ull, 0x0ull);
    {   /* 00a1dd3c CMP EAX,0xb */
        uint32_t a_ = c->r[0], b_ = 0xbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1dd3fu, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a1dd48; }  /* 00a1dd3f JLE 0xa1dd48 */
    s3_instruction(c, 0x00a1dd41u, 3u, 0x26f883ull, 0x0ull);
    {   /* 00a1dd41 CMP EAX,0x26 */
        uint32_t a_ = c->r[0], b_ = 0x26u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1dd44u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1dd48; }  /* 00a1dd44 JE 0xa1dd48 */
L_00a1dd46: ;
    s3_instruction(c, 0x00a1dd46u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a1dd46 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a1dd48: ;
    s3_instruction(c, 0x00a1dd48u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1dd48 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1dd4au, 2u, 0x4874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1dd94; }  /* 00a1dd4a JE 0xa1dd94 */
    s3_instruction(c, 0x00a1dd4cu, 3u, 0x8e883ull, 0x0ull);
    {   /* 00a1dd4c SUB EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x00a1dd4fu, 2u, 0x3974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1dd8a; }  /* 00a1dd4f JE 0xa1dd8a */
    s3_instruction(c, 0x00a1dd51u, 1u, 0x48ull, 0x0ull);
    {   /* 00a1dd51 DEC EAX */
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
    s3_instruction(c, 0x00a1dd52u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1dd7e; }  /* 00a1dd52 JE 0xa1dd7e */
    s3_instruction(c, 0x00a1dd54u, 1u, 0x48ull, 0x0ull);
    {   /* 00a1dd54 DEC EAX */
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
    s3_instruction(c, 0x00a1dd55u, 1u, 0x48ull, 0x0ull);
    {   /* 00a1dd55 DEC EAX */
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
    s3_instruction(c, 0x00a1dd56u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1dd69; }  /* 00a1dd56 JE 0xa1dd69 */
    s3_instruction(c, 0x00a1dd58u, 3u, 0x1be883ull, 0x0ull);
    {   /* 00a1dd58 SUB EAX,0x1b */
        uint32_t a_ = c->r[0], b_ = 0x1bu;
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
    s3_instruction(c, 0x00a1dd5bu, 2u, 0x3775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1dd94; }  /* 00a1dd5b JNE 0xa1dd94 */
    s3_instruction(c, 0x00a1dd5du, 3u, 0x875ffull, 0x0ull);
    {   /* 00a1dd5d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dd60u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1dd60 MOV ECX,ESI */
    s3_instruction(c, 0x00a1dd62u, 5u, 0x689fe8ull, 0x0ull);
    {   /* 00a1dd62 CALL 0xa24606 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dd67u);
        CALL_FN(00a24606);
    }
    s3_verify_return(c, 0x00a1dd67u);
    s3_instruction(c, 0x00a1dd67u, 2u, 0x2bebull, 0x0ull);
    goto L_00a1dd94;  /* 00a1dd67 JMP 0xa1dd94 */
L_00a1dd69: ;
    s3_instruction(c, 0x00a1dd69u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00a1dd69 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dd6cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1dd6c MOV ECX,ESI */
    s3_instruction(c, 0x00a1dd6eu, 3u, 0x1075ffull, 0x0ull);
    {   /* 00a1dd6e PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dd71u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a1dd71 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dd74u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a1dd74 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dd77u, 5u, 0x9e01e8ull, 0x0ull);
    {   /* 00a1dd77 CALL 0xa27b7d */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dd7cu);
        CALL_FN(00a27b7d);
    }
    s3_verify_return(c, 0x00a1dd7cu);
    s3_instruction(c, 0x00a1dd7cu, 2u, 0x16ebull, 0x0ull);
    goto L_00a1dd94;  /* 00a1dd7c JMP 0xa1dd94 */
L_00a1dd7e: ;
    s3_instruction(c, 0x00a1dd7eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a1dd7e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dd81u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1dd81 MOV ECX,ESI */
    s3_instruction(c, 0x00a1dd83u, 5u, 0x67a8e8ull, 0x0ull);
    {   /* 00a1dd83 CALL 0xa24530 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dd88u);
        recomp_call(c, 0xa24530u);
    }
    s3_verify_return(c, 0x00a1dd88u);
    s3_instruction(c, 0x00a1dd88u, 2u, 0xaebull, 0x0ull);
    goto L_00a1dd94;  /* 00a1dd88 JMP 0xa1dd94 */
L_00a1dd8a: ;
    s3_instruction(c, 0x00a1dd8au, 3u, 0x875ffull, 0x0ull);
    {   /* 00a1dd8a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dd8du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1dd8d MOV ECX,ESI */
    s3_instruction(c, 0x00a1dd8fu, 5u, 0x630ee8ull, 0x0ull);
    {   /* 00a1dd8f CALL 0xa240a2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dd94u);
        CALL_FN(00a240a2);
    }
    s3_verify_return(c, 0x00a1dd94u);
L_00a1dd94: ;
    s3_instruction(c, 0x00a1dd94u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1dd94 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1dd95u, 1u, 0x5dull, 0x0ull);
    {   /* 00a1dd95 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a1dd96u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00a1dd96 RET 0x10 */
}
void fn_00a1e1ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1e1ceu, 5u, 0xaebe30b8ull, 0x0ull);
    c->r[0] = 0xaebe30u;  /* 00a1e1ce MOV EAX,0xaebe30 */
    s3_instruction(c, 0x00a1e1d3u, 5u, 0x429c0e8ull, 0x0ull);
    {   /* 00a1e1d3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e1d8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1e1d8u);
    s3_instruction(c, 0x00a1e1d8u, 3u, 0x48ec83ull, 0x0ull);
    {   /* 00a1e1d8 SUB ESP,0x48 */
        uint32_t a_ = c->r[4], b_ = 0x48u;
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
    s3_instruction(c, 0x00a1e1dbu, 1u, 0x53ull, 0x0ull);
    {   /* 00a1e1db PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e1dcu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1e1dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e1ddu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1e1dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e1deu, 2u, 0x16aull, 0x0ull);
    {   /* 00a1e1de PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e1e0u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a1e1e0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e1e3u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 00a1e1e3 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x00a1e1e6u, 5u, 0xffff238ee8ull, 0x0ull);
    {   /* 00a1e1e6 CALL 0xa10579 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e1ebu);
        recomp_call(c, 0xa10579u);
    }
    s3_verify_return(c, 0x00a1e1ebu);
    s3_instruction(c, 0x00a1e1ebu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1e1eb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1e1edu, 6u, 0x288840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a1e47b; }  /* 00a1e1ed JE 0xa1e47b */
    s3_instruction(c, 0x00a1e1f3u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a1e1f3 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a1e1f6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a1e1f6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1e1f8u, 1u, 0x53ull, 0x0ull);
    {   /* 00a1e1f8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e1f9u, 5u, 0x1f468ull, 0x0ull);
    {   /* 00a1e1f9 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e1feu, 5u, 0xffa679f4e8ull, 0x0ull);
    {   /* 00a1e1fe CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e203u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x00a1e203u);
    s3_instruction(c, 0x00a1e203u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1e203 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1e205u, 6u, 0x270840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a1e47b; }  /* 00a1e205 JE 0xa1e47b */
    s3_instruction(c, 0x00a1e20bu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a1e20b PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e20eu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00a1e20e MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00a1e214u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a1e214 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a1e217u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1e217 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e218u, 5u, 0xffbb5105e8ull, 0x0ull);
    {   /* 00a1e218 CALL 0x5d3322 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e21du);
        recomp_call(c, 0x5d3322u);
    }
    s3_verify_return(c, 0x00a1e21du);
    s3_instruction(c, 0x00a1e21du, 1u, 0x53ull, 0x0ull);
    {   /* 00a1e21d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e21eu, 1u, 0x53ull, 0x0ull);
    {   /* 00a1e21e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e21fu, 1u, 0x51ull, 0x0ull);
    {   /* 00a1e21f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e220u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a1e220 MOV EAX,ESP */
    s3_instruction(c, 0x00a1e222u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00a1e222 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00a1e225u, 5u, 0x90268ull, 0x0ull);
    {   /* 00a1e225 PUSH 0x902 */
        uint32_t v_ = 0x902u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e22au, 1u, 0x50ull, 0x0ull);
    {   /* 00a1e22a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e22bu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a1e22b MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a1e22eu, 5u, 0xffd805d2e8ull, 0x0ull);
    {   /* 00a1e22e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e233u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a1e233u);
    s3_instruction(c, 0x00a1e233u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1e233 MOV ECX,EAX */
    s3_instruction(c, 0x00a1e235u, 5u, 0xff9e8058e8ull, 0x0ull);
    {   /* 00a1e235 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e23au);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00a1e23au);
    s3_instruction(c, 0x00a1e23au, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00a1e23a LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a1e23du, 1u, 0x50ull, 0x0ull);
    {   /* 00a1e23d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e23eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a1e23e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a1e241u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a1e241 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a1e244u, 5u, 0xff9e43f2e8ull, 0x0ull);
    {   /* 00a1e244 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e249u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00a1e249u);
    s3_instruction(c, 0x00a1e249u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1e249 MOV ECX,EAX */
    s3_instruction(c, 0x00a1e24bu, 5u, 0xff9e56e5e8ull, 0x0ull);
    {   /* 00a1e24b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e250u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00a1e250u);
    s3_instruction(c, 0x00a1e250u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1e250 MOV ECX,EAX */
    s3_instruction(c, 0x00a1e252u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a1e252 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a1e256u, 5u, 0xff9e5057e8ull, 0x0ull);
    {   /* 00a1e256 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e25bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00a1e25bu);
    s3_instruction(c, 0x00a1e25bu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a1e25b CMP EAX,EBX */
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
    s3_instruction(c, 0x00a1e25du, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00a1e25d MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00a1e260u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00a1e260 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00a1e263u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1e282; }  /* 00a1e263 JE 0xa1e282 */
    s3_instruction(c, 0x00a1e265u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a1e265 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a1e268u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1e268 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e269u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a1e269 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a1e26cu, 5u, 0xff9e703ce8ull, 0x0ull);
    {   /* 00a1e26c CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e271u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00a1e271u);
    s3_instruction(c, 0x00a1e271u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a1e271 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a1e273u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a1e282; }  /* 00a1e273 JGE 0xa1e282 */
    s3_instruction(c, 0x00a1e275u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00a1e275 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00a1e27au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1e282; }  /* 00a1e27a JE 0xa1e282 */
    s3_instruction(c, 0x00a1e27cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1e27c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e27du, 5u, 0x41b62e8ull, 0x0ull);
    {   /* 00a1e27d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e282u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a1e282u);
L_00a1e282: ;
    s3_instruction(c, 0x00a1e282u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00a1e282 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a1e285u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1e285 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e286u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a1e286 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a1e28au, 5u, 0xff9e468ee8ull, 0x0ull);
    {   /* 00a1e28a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e28fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a1e28fu);
    s3_instruction(c, 0x00a1e28fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a1e28f CMP EAX,EBX */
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
    s3_instruction(c, 0x00a1e291u, 1u, 0x59ull, 0x0ull);
    {   /* 00a1e291 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1e292u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a1e29a; }  /* 00a1e292 JGE 0xa1e29a */
    s3_instruction(c, 0x00a1e294u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1e294 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e295u, 5u, 0x41b4ae8ull, 0x0ull);
    {   /* 00a1e295 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e29au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a1e29au);
L_00a1e29a: ;
    s3_instruction(c, 0x00a1e29au, 5u, 0x3b9ac9ffbfull, 0x0ull);
    c->r[7] = 0x3b9ac9ffu;  /* 00a1e29a MOV EDI,0x3b9ac9ff */
    s3_instruction(c, 0x00a1e29fu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1e29f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e2a0u, 1u, 0x51ull, 0x0ull);
    {   /* 00a1e2a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e2a1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a1e2a1 MOV EAX,ESP */
    s3_instruction(c, 0x00a1e2a3u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00a1e2a3 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00a1e2a6u, 5u, 0x90368ull, 0x0ull);
    {   /* 00a1e2a6 PUSH 0x903 */
        uint32_t v_ = 0x903u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e2abu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1e2ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e2acu, 5u, 0xffd80554e8ull, 0x0ull);
    {   /* 00a1e2ac CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e2b1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a1e2b1u);
    s3_instruction(c, 0x00a1e2b1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1e2b1 MOV ECX,EAX */
    s3_instruction(c, 0x00a1e2b3u, 5u, 0xff9e7fdae8ull, 0x0ull);
    {   /* 00a1e2b3 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e2b8u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00a1e2b8u);
    s3_instruction(c, 0x00a1e2b8u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00a1e2b8 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a1e2bbu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1e2bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e2bcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a1e2bc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a1e2bfu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a1e2bf MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a1e2c3u, 5u, 0xff9e4373e8ull, 0x0ull);
    {   /* 00a1e2c3 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e2c8u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00a1e2c8u);
    s3_instruction(c, 0x00a1e2c8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1e2c8 MOV ECX,EAX */
    s3_instruction(c, 0x00a1e2cau, 5u, 0xff9e5666e8ull, 0x0ull);
    {   /* 00a1e2ca CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e2cfu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00a1e2cfu);
    s3_instruction(c, 0x00a1e2cfu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1e2cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e2d0u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a1e2d0 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a1e2d4u, 5u, 0xff9f6a67e8ull, 0x0ull);
    {   /* 00a1e2d4 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e2d9u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00a1e2d9u);
    s3_instruction(c, 0x00a1e2d9u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00a1e2d9 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00a1e2dcu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00a1e2dc LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a1e2dfu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1e2df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e2e0u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a1e2e0 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a1e2e4u, 5u, 0xff9e4634e8ull, 0x0ull);
    {   /* 00a1e2e4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e2e9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a1e2e9u);
    s3_instruction(c, 0x00a1e2e9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a1e2e9 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a1e2ecu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a1e2ec CMP EAX,EBX */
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
    s3_instruction(c, 0x00a1e2eeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a1e2f6; }  /* 00a1e2ee JGE 0xa1e2f6 */
    s3_instruction(c, 0x00a1e2f0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1e2f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e2f1u, 5u, 0x41aeee8ull, 0x0ull);
    {   /* 00a1e2f1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e2f6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a1e2f6u);
L_00a1e2f6: ;
    s3_instruction(c, 0x00a1e2f6u, 1u, 0x53ull, 0x0ull);
    {   /* 00a1e2f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e2f7u, 1u, 0x51ull, 0x0ull);
    {   /* 00a1e2f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e2f8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a1e2f8 MOV EAX,ESP */
    s3_instruction(c, 0x00a1e2fau, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00a1e2fa MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00a1e2fdu, 5u, 0x90568ull, 0x0ull);
    {   /* 00a1e2fd PUSH 0x905 */
        uint32_t v_ = 0x905u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e302u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1e302 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e303u, 5u, 0xffd804fde8ull, 0x0ull);
    {   /* 00a1e303 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e308u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a1e308u);
    s3_instruction(c, 0x00a1e308u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1e308 MOV ECX,EAX */
    s3_instruction(c, 0x00a1e30au, 5u, 0xff9e7f83e8ull, 0x0ull);
    {   /* 00a1e30a CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e30fu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00a1e30fu);
    s3_instruction(c, 0x00a1e30fu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00a1e30f LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a1e312u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1e312 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e313u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a1e313 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a1e316u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a1e316 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a1e31au, 5u, 0xff9e431ce8ull, 0x0ull);
    {   /* 00a1e31a CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e31fu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00a1e31fu);
    s3_instruction(c, 0x00a1e31fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1e31f MOV ECX,EAX */
    s3_instruction(c, 0x00a1e321u, 5u, 0xff9e560fe8ull, 0x0ull);
    {   /* 00a1e321 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e326u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00a1e326u);
    s3_instruction(c, 0x00a1e326u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1e326 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e327u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00a1e327 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00a1e32bu, 5u, 0xff9f6a10e8ull, 0x0ull);
    {   /* 00a1e32b CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e330u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00a1e330u);
    s3_instruction(c, 0x00a1e330u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a1e330 MOV ESI,EAX */
    s3_instruction(c, 0x00a1e332u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00a1e332 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x00a1e334u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00a1e334 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a1e337u, 2u, 0xf61bull, 0x0ull);
    {   /* 00a1e337 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1e339u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1e339 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e33au, 2u, 0xdef7ull, 0x0ull);
    {   /* 00a1e33a NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x00a1e33cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a1e33c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a1e340u, 5u, 0xff9e45d8e8ull, 0x0ull);
    {   /* 00a1e340 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e345u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a1e345u);
    s3_instruction(c, 0x00a1e345u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a1e345 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a1e348u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a1e348 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a1e34au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a1e352; }  /* 00a1e34a JGE 0xa1e352 */
    s3_instruction(c, 0x00a1e34cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1e34c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e34du, 5u, 0x41a92e8ull, 0x0ull);
    {   /* 00a1e34d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e352u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a1e352u);
L_00a1e352: ;
    s3_instruction(c, 0x00a1e352u, 5u, 0xffa196b5e8ull, 0x0ull);
    {   /* 00a1e352 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e357u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00a1e357u);
    s3_instruction(c, 0x00a1e357u, 6u, 0x144808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x144u));  /* 00a1e357 MOV EAX,dword ptr [EAX + 0x144] */
    s3_instruction(c, 0x00a1e35du, 3u, 0x5e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x5u);  /* 00a1e35d SHR EAX,0x5 */
    s3_instruction(c, 0x00a1e360u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a1e360 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1e363u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00a1e363 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00a1e366u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1e379; }  /* 00a1e366 JE 0xa1e379 */
    s3_instruction(c, 0x00a1e368u, 1u, 0x53ull, 0x0ull);
    {   /* 00a1e368 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e369u, 1u, 0x53ull, 0x0ull);
    {   /* 00a1e369 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e36au, 1u, 0x53ull, 0x0ull);
    {   /* 00a1e36a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e36bu, 1u, 0x53ull, 0x0ull);
    {   /* 00a1e36b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e36cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a1e36c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e36du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a1e36d MOV EAX,ESP */
    s3_instruction(c, 0x00a1e36fu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00a1e36f MOV dword ptr [EBP + 0xc],ESP */
L_00a1e372: ;
    s3_instruction(c, 0x00a1e372u, 5u, 0x11468ull, 0x0ull);
    {   /* 00a1e372 PUSH 0x114 */
        uint32_t v_ = 0x114u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e377u, 2u, 0x59ebull, 0x0ull);
    goto L_00a1e3d2;  /* 00a1e377 JMP 0xa1e3d2 */
L_00a1e379: ;
    s3_instruction(c, 0x00a1e379u, 3u, 0xe87d39ull, 0x0ull);
    {   /* 00a1e379 CMP dword ptr [EBP + -0x18],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00a1e37cu, 2u, 0x6b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1e3e9; }  /* 00a1e37c JE 0xa1e3e9 */
    s3_instruction(c, 0x00a1e37eu, 5u, 0xffa19689e8ull, 0x0ull);
    {   /* 00a1e37e CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e383u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00a1e383u);
    s3_instruction(c, 0x00a1e383u, 6u, 0x144808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x144u));  /* 00a1e383 MOV EAX,dword ptr [EAX + 0x144] */
    s3_instruction(c, 0x00a1e389u, 3u, 0x8e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x8u);  /* 00a1e389 SHR EAX,0x8 */
    s3_instruction(c, 0x00a1e38cu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a1e38c AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1e38fu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00a1e38f MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00a1e392u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1e3a0; }  /* 00a1e392 JE 0xa1e3a0 */
    s3_instruction(c, 0x00a1e394u, 1u, 0x53ull, 0x0ull);
    {   /* 00a1e394 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e395u, 1u, 0x53ull, 0x0ull);
    {   /* 00a1e395 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e396u, 1u, 0x53ull, 0x0ull);
    {   /* 00a1e396 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e397u, 1u, 0x53ull, 0x0ull);
    {   /* 00a1e397 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e398u, 1u, 0x51ull, 0x0ull);
    {   /* 00a1e398 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e399u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a1e399 MOV EAX,ESP */
    s3_instruction(c, 0x00a1e39bu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00a1e39b MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00a1e39eu, 2u, 0xd2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a1e372;  /* 00a1e39e JMP 0xa1e372 */
L_00a1e3a0: ;
    s3_instruction(c, 0x00a1e3a0u, 2u, 0xf33bull, 0x0ull);
    {   /* 00a1e3a0 CMP ESI,EBX */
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
    s3_instruction(c, 0x00a1e3a2u, 2u, 0x4575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1e3e9; }  /* 00a1e3a2 JNE 0xa1e3e9 */
    s3_instruction(c, 0x00a1e3a4u, 5u, 0xffa19663e8ull, 0x0ull);
    {   /* 00a1e3a4 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e3a9u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00a1e3a9u);
    s3_instruction(c, 0x00a1e3a9u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a1e3a9 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e3acu, 6u, 0x138888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x138u);  /* 00a1e3ac LEA ECX,dword ptr [EAX + 0x138] */
    s3_instruction(c, 0x00a1e3b2u, 5u, 0xffb1aa9fe8ull, 0x0ull);
    {   /* 00a1e3b2 CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e3b7u);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x00a1e3b7u);
    s3_instruction(c, 0x00a1e3b7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1e3b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e3b8u, 5u, 0x7e6ae8ull, 0x0ull);
    {   /* 00a1e3b8 CALL 0xa26227 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e3bdu);
        CALL_FN(00a26227);
    }
    s3_verify_return(c, 0x00a1e3bdu);
    s3_instruction(c, 0x00a1e3bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1e3bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1e3bfu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1e3bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1e3c0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a1e3c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1e3c1u, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1e3e9; }  /* 00a1e3c1 JNE 0xa1e3e9 */
    s3_instruction(c, 0x00a1e3c3u, 1u, 0x53ull, 0x0ull);
    {   /* 00a1e3c3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e3c4u, 1u, 0x53ull, 0x0ull);
    {   /* 00a1e3c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e3c5u, 1u, 0x53ull, 0x0ull);
    {   /* 00a1e3c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e3c6u, 1u, 0x53ull, 0x0ull);
    {   /* 00a1e3c6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e3c7u, 1u, 0x51ull, 0x0ull);
    {   /* 00a1e3c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e3c8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a1e3c8 MOV EAX,ESP */
    s3_instruction(c, 0x00a1e3cau, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00a1e3ca MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00a1e3cdu, 5u, 0xba868ull, 0x0ull);
    {   /* 00a1e3cd PUSH 0xba8 */
        uint32_t v_ = 0xba8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a1e3d2: ;
    s3_instruction(c, 0x00a1e3d2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1e3d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e3d3u, 5u, 0xffd8042de8ull, 0x0ull);
    {   /* 00a1e3d3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e3d8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a1e3d8u);
    s3_instruction(c, 0x00a1e3d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1e3d8 MOV ECX,EAX */
    s3_instruction(c, 0x00a1e3dau, 5u, 0xff9e8076e8ull, 0x0ull);
    {   /* 00a1e3da CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e3dfu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a1e3dfu);
    s3_instruction(c, 0x00a1e3dfu, 5u, 0xfff745f9e8ull, 0x0ull);
    {   /* 00a1e3df CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e3e4u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00a1e3e4u);
    s3_instruction(c, 0x00a1e3e4u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a1e3e4 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00a1e3e7u, 2u, 0x71ebull, 0x0ull);
    goto L_00a1e45a;  /* 00a1e3e7 JMP 0xa1e45a */
L_00a1e3e9: ;
    s3_instruction(c, 0x00a1e3e9u, 2u, 0x556aull, 0x0ull);
    {   /* 00a1e3e9 PUSH 0x55 */
        uint32_t v_ = 0x55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e3ebu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a1e3eb LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a1e3eeu, 5u, 0xffcce5dbe8ull, 0x0ull);
    {   /* 00a1e3ee CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e3f3u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a1e3f3u);
    s3_instruction(c, 0x00a1e3f3u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00a1e3f3 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00a1e3f7u, 5u, 0xfff68e5be8ull, 0x0ull);
    {   /* 00a1e3f7 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e3fcu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a1e3fcu);
    s3_instruction(c, 0x00a1e3fcu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1e3fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e3fdu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a1e3fd LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a1e400u, 5u, 0xff9e81a1e8ull, 0x0ull);
    {   /* 00a1e400 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e405u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a1e405u);
    s3_instruction(c, 0x00a1e405u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a1e405 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e408u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a1e408 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a1e40bu, 5u, 0xffa09b64e8ull, 0x0ull);
    {   /* 00a1e40b CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e410u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00a1e410u);
    s3_instruction(c, 0x00a1e410u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a1e410 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e413u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a1e413 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a1e416u, 5u, 0xff9e818be8ull, 0x0ull);
    {   /* 00a1e416 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e41bu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a1e41bu);
    s3_instruction(c, 0x00a1e41bu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a1e41b MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a1e421u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00a1e421 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a1e424u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1e424 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e425u, 5u, 0xffa77f51e8ull, 0x0ull);
    {   /* 00a1e425 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e42au);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a1e42au);
    s3_instruction(c, 0x00a1e42au, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 00a1e42a MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a1e42du, 10u, 0x1000020a486c7ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(0x1u));  /* 00a1e42d MOV dword ptr [ESI + 0x20a4],0x1 */
    s3_instruction(c, 0x00a1e437u, 5u, 0xfff68e1be8ull, 0x0ull);
    {   /* 00a1e437 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e43cu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a1e43cu);
    s3_instruction(c, 0x00a1e43cu, 2u, 0x296aull, 0x0ull);
    {   /* 00a1e43c PUSH 0x29 */
        uint32_t v_ = 0x29u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e43eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a1e43e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e441u, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 00a1e441 MOV dword ptr [ESI + 0x20a8],EAX */
    s3_instruction(c, 0x00a1e447u, 5u, 0xfff6b21ae8ull, 0x0ull);
    {   /* 00a1e447 CALL 0x989666 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e44cu);
        recomp_call(c, 0x989666u);
    }
    s3_verify_return(c, 0x00a1e44cu);
    s3_instruction(c, 0x00a1e44cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1e44c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1e44du, 1u, 0x59ull, 0x0ull);
    {   /* 00a1e44d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1e44eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a1e44e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a1e451u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a1e451 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a1e455u, 5u, 0xffa0a897e8ull, 0x0ull);
    {   /* 00a1e455 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1e45au);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a1e45au);
L_00a1e45a: ;
    s3_instruction(c, 0x00a1e45au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a1e45a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a1e45du, 2u, 0xc33bull, 0x0ull);
    {   /* 00a1e45d CMP EAX,EBX */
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
    s3_instruction(c, 0x00a1e45fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a1e45f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a1e462u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1e46a; }  /* 00a1e462 JE 0xa1e46a */
    s3_instruction(c, 0x00a1e464u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a1e464 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a1e466u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1e466 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e467u, 3u, 0x851ffull, 0x0ull);
    {   /* 00a1e467 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0xa1e46au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1e46au);
L_00a1e46a: ;
    s3_instruction(c, 0x00a1e46au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a1e46a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a1e46du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a1e46d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1e471u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a1e471 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a1e473u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1e47b; }  /* 00a1e473 JE 0xa1e47b */
    s3_instruction(c, 0x00a1e475u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a1e475 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a1e477u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1e477 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1e478u, 3u, 0x851ffull, 0x0ull);
    {   /* 00a1e478 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0xa1e47bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1e47bu);
L_00a1e47b: ;
    s3_instruction(c, 0x00a1e47bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1e47b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1e47eu, 1u, 0x5full, 0x0ull);
    {   /* 00a1e47e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a1e47fu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1e47f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1e480u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1e480 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1e487u, 1u, 0x5bull, 0x0ull);
    {   /* 00a1e487 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a1e488u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1e488 LEAVE */
    s3_instruction(c, 0x00a1e489u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a1e489 RET 0x8 */
}
