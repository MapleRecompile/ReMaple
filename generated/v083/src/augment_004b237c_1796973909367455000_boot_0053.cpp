#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00530001(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00530001u, 1u, 0x50ull, 0x0ull);
    {   /* 00530001 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530002u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00530002 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00530009u, 5u, 0xfff606a7e8ull, 0x0ull);
    {   /* 00530009 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x53000eu);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x0053000eu);
    s3_instruction(c, 0x0053000eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0053000e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530012u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00530012 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00530015u, 1u, 0x59ull, 0x0ull);
    {   /* 00530015 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00530016u, 1u, 0x59ull, 0x0ull);
    {   /* 00530016 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00530017u, 2u, 0x3debull, 0x0ull);
    goto L_00530056;  /* 00530017 JMP 0x530056 */
    s3_instruction(c, 0x00530019u, 2u, 0xc085ull, 0x0ull);
    {   /* 00530019 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0053001bu, 2u, 0x4974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00530066; }  /* 0053001b JE 0x530066 */
    s3_instruction(c, 0x0053001du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0053001d MOV ECX,EDI */
    s3_instruction(c, 0x0053001fu, 5u, 0x50f931e8ull, 0x0ull);
    {   /* 0053001f CALL 0xa3f955 */
        c->r[4] -= 4; wr32(c->r[4], 0x530024u);
        recomp_call(c, 0xa3f955u);
    }
    s3_verify_return(c, 0x00530024u);
    s3_instruction(c, 0x00530024u, 3u, 0x6f883ull, 0x0ull);
    {   /* 00530024 CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530027u, 2u, 0x3d7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00530066; }  /* 00530027 JL 0x530066 */
    s3_instruction(c, 0x00530029u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00530029 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0053002cu, 5u, 0x14868ull, 0x0ull);
    {   /* 0053002c PUSH 0x148 */
        uint32_t v_ = 0x148u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530031u, 1u, 0x50ull, 0x0ull);
    {   /* 00530031 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530032u, 5u, 0x26e7cee8ull, 0x0ull);
    {   /* 00530032 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x530037u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00530037u);
    s3_instruction(c, 0x00530037u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00530037 MOV ECX,EAX */
    s3_instruction(c, 0x00530039u, 5u, 0xffed6417e8ull, 0x0ull);
    {   /* 00530039 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x53003eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0053003eu);
    s3_instruction(c, 0x0053003eu, 2u, 0xc6aull, 0x0ull);
    {   /* 0053003e PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530040u, 1u, 0x50ull, 0x0ull);
    {   /* 00530040 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530041u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00530041 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00530048u, 5u, 0xfff60668e8ull, 0x0ull);
    {   /* 00530048 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x53004du);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x0053004du);
    s3_instruction(c, 0x0053004du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0053004d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530051u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00530051 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00530054u, 1u, 0x59ull, 0x0ull);
    {   /* 00530054 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00530055u, 1u, 0x59ull, 0x0ull);
    {   /* 00530055 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00530056: ;
    s3_instruction(c, 0x00530056u, 2u, 0xc085ull, 0x0ull);
    {   /* 00530056 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530058u, 2u, 0x5774ull, 0x0ull);
    if (c->eflags_zf) { goto L_005300b1; }  /* 00530058 JE 0x5300b1 */
    s3_instruction(c, 0x0053005au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0053005a ADD EAX,-0xc */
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
    s3_instruction(c, 0x0053005du, 1u, 0x50ull, 0x0ull);
    {   /* 0053005d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053005eu, 5u, 0xffef8cb0e8ull, 0x0ull);
    {   /* 0053005e CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x530063u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00530063u);
    s3_instruction(c, 0x00530063u, 1u, 0x59ull, 0x0ull);
    {   /* 00530063 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00530064u, 2u, 0x4bebull, 0x0ull);
    goto L_005300b1;  /* 00530064 JMP 0x5300b1 */
L_00530066: ;
    s3_instruction(c, 0x00530066u, 2u, 0x7c6aull, 0x0ull);
    {   /* 00530066 PUSH 0x7c */
        uint32_t v_ = 0x7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530068u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00530068 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0053006bu, 5u, 0x1bc95ee8ull, 0x0ull);
    {   /* 0053006b CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x530070u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00530070u);
    s3_instruction(c, 0x00530070u, 2u, 0x46aull, 0x0ull);
    {   /* 00530070 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530072u, 1u, 0x58ull, 0x0ull);
    {   /* 00530072 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00530073u, 1u, 0x50ull, 0x0ull);
    {   /* 00530073 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530074u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00530074 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00530077u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00530077 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0053007au, 5u, 0xffed64cae8ull, 0x0ull);
    {   /* 0053007a CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x53007fu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0053007fu);
    s3_instruction(c, 0x0053007fu, 1u, 0x51ull, 0x0ull);
    {   /* 0053007f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530080u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00530080 MOV ECX,ESP */
    s3_instruction(c, 0x00530082u, 3u, 0x2183ull, 0x0ull);
    {   /* 00530082 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530085u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00530085 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00530088u, 1u, 0x56ull, 0x0ull);
    {   /* 00530088 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530089u, 5u, 0xffee813be8ull, 0x0ull);
    {   /* 00530089 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x53008eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0053008eu);
    s3_instruction(c, 0x0053008eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0053008e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00530091u, 5u, 0xfff3f339e8ull, 0x0ull);
    {   /* 00530091 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x530096u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00530096u);
    s3_instruction(c, 0x00530096u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00530096 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0053009cu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0053009c LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0053009fu, 1u, 0x50ull, 0x0ull);
    {   /* 0053009f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005300a0u, 5u, 0xfff662d6e8ull, 0x0ull);
    {   /* 005300a0 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5300a5u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005300a5u);
    s3_instruction(c, 0x005300a5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005300a5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005300a9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005300a9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005300acu, 5u, 0xffef8c40e8ull, 0x0ull);
    {   /* 005300ac CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5300b1u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005300b1u);
L_005300b1: ;
    s3_instruction(c, 0x005300b1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005300b1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005300b4u, 1u, 0x5full, 0x0ull);
    {   /* 005300b4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005300b5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005300b5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005300bcu, 1u, 0x5eull, 0x0ull);
    {   /* 005300bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005300bdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005300bd LEAVE */
    s3_instruction(c, 0x005300beu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005300be RET 0x4 */
}
void fn_0053000a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053000au, 1u, 0xa7ull, 0x0ull);
    cmpsd(c);  /* 0053000a CMPSD */
    s3_instruction(c, 0x0053000bu, 1u, 0x6ull, 0x0ull);
    {   /* 0053000b PUSH ES */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053000cu, 2u, 0xfff6ull, 0x0ull);
    idiv8(c, (uint8_t)((uint8_t)(c->r[3] >> 8)), 0x53000cu);  /* 0053000c IDIV BH */
    s3_instruction(c, 0x0053000eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0053000e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530012u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00530012 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00530015u, 1u, 0x59ull, 0x0ull);
    {   /* 00530015 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00530016u, 1u, 0x59ull, 0x0ull);
    {   /* 00530016 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00530017u, 2u, 0x3debull, 0x0ull);
    goto L_00530056;  /* 00530017 JMP 0x530056 */
    s3_instruction(c, 0x00530019u, 2u, 0xc085ull, 0x0ull);
    {   /* 00530019 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0053001bu, 2u, 0x4974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00530066; }  /* 0053001b JE 0x530066 */
    s3_instruction(c, 0x0053001du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0053001d MOV ECX,EDI */
    s3_instruction(c, 0x0053001fu, 5u, 0x50f931e8ull, 0x0ull);
    {   /* 0053001f CALL 0xa3f955 */
        c->r[4] -= 4; wr32(c->r[4], 0x530024u);
        recomp_call(c, 0xa3f955u);
    }
    s3_verify_return(c, 0x00530024u);
    s3_instruction(c, 0x00530024u, 3u, 0x6f883ull, 0x0ull);
    {   /* 00530024 CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530027u, 2u, 0x3d7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00530066; }  /* 00530027 JL 0x530066 */
    s3_instruction(c, 0x00530029u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00530029 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0053002cu, 5u, 0x14868ull, 0x0ull);
    {   /* 0053002c PUSH 0x148 */
        uint32_t v_ = 0x148u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530031u, 1u, 0x50ull, 0x0ull);
    {   /* 00530031 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530032u, 5u, 0x26e7cee8ull, 0x0ull);
    {   /* 00530032 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x530037u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00530037u);
    s3_instruction(c, 0x00530037u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00530037 MOV ECX,EAX */
    s3_instruction(c, 0x00530039u, 5u, 0xffed6417e8ull, 0x0ull);
    {   /* 00530039 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x53003eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0053003eu);
    s3_instruction(c, 0x0053003eu, 2u, 0xc6aull, 0x0ull);
    {   /* 0053003e PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530040u, 1u, 0x50ull, 0x0ull);
    {   /* 00530040 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530041u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00530041 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00530048u, 5u, 0xfff60668e8ull, 0x0ull);
    {   /* 00530048 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x53004du);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x0053004du);
    s3_instruction(c, 0x0053004du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0053004d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530051u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00530051 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00530054u, 1u, 0x59ull, 0x0ull);
    {   /* 00530054 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00530055u, 1u, 0x59ull, 0x0ull);
    {   /* 00530055 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00530056: ;
    s3_instruction(c, 0x00530056u, 2u, 0xc085ull, 0x0ull);
    {   /* 00530056 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530058u, 2u, 0x5774ull, 0x0ull);
    if (c->eflags_zf) { goto L_005300b1; }  /* 00530058 JE 0x5300b1 */
    s3_instruction(c, 0x0053005au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0053005a ADD EAX,-0xc */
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
    s3_instruction(c, 0x0053005du, 1u, 0x50ull, 0x0ull);
    {   /* 0053005d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053005eu, 5u, 0xffef8cb0e8ull, 0x0ull);
    {   /* 0053005e CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x530063u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00530063u);
    s3_instruction(c, 0x00530063u, 1u, 0x59ull, 0x0ull);
    {   /* 00530063 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00530064u, 2u, 0x4bebull, 0x0ull);
    goto L_005300b1;  /* 00530064 JMP 0x5300b1 */
L_00530066: ;
    s3_instruction(c, 0x00530066u, 2u, 0x7c6aull, 0x0ull);
    {   /* 00530066 PUSH 0x7c */
        uint32_t v_ = 0x7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530068u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00530068 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0053006bu, 5u, 0x1bc95ee8ull, 0x0ull);
    {   /* 0053006b CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x530070u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00530070u);
    s3_instruction(c, 0x00530070u, 2u, 0x46aull, 0x0ull);
    {   /* 00530070 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530072u, 1u, 0x58ull, 0x0ull);
    {   /* 00530072 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00530073u, 1u, 0x50ull, 0x0ull);
    {   /* 00530073 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530074u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00530074 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00530077u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00530077 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0053007au, 5u, 0xffed64cae8ull, 0x0ull);
    {   /* 0053007a CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x53007fu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0053007fu);
    s3_instruction(c, 0x0053007fu, 1u, 0x51ull, 0x0ull);
    {   /* 0053007f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530080u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00530080 MOV ECX,ESP */
    s3_instruction(c, 0x00530082u, 3u, 0x2183ull, 0x0ull);
    {   /* 00530082 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530085u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00530085 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00530088u, 1u, 0x56ull, 0x0ull);
    {   /* 00530088 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530089u, 5u, 0xffee813be8ull, 0x0ull);
    {   /* 00530089 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x53008eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0053008eu);
    s3_instruction(c, 0x0053008eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0053008e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00530091u, 5u, 0xfff3f339e8ull, 0x0ull);
    {   /* 00530091 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x530096u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00530096u);
    s3_instruction(c, 0x00530096u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00530096 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0053009cu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0053009c LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0053009fu, 1u, 0x50ull, 0x0ull);
    {   /* 0053009f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005300a0u, 5u, 0xfff662d6e8ull, 0x0ull);
    {   /* 005300a0 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5300a5u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005300a5u);
    s3_instruction(c, 0x005300a5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005300a5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005300a9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005300a9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005300acu, 5u, 0xffef8c40e8ull, 0x0ull);
    {   /* 005300ac CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5300b1u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005300b1u);
L_005300b1: ;
    s3_instruction(c, 0x005300b1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005300b1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005300b4u, 1u, 0x5full, 0x0ull);
    {   /* 005300b4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005300b5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005300b5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005300bcu, 1u, 0x5eull, 0x0ull);
    {   /* 005300bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005300bdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005300bd LEAVE */
    s3_instruction(c, 0x005300beu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005300be RET 0x4 */
}
void fn_0053002f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053002fu, 2u, 0x0ull, 0x0ull);
    {   /* 0053002f ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530031u, 1u, 0x50ull, 0x0ull);
    {   /* 00530031 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530032u, 5u, 0x26e7cee8ull, 0x0ull);
    {   /* 00530032 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x530037u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00530037u);
    s3_instruction(c, 0x00530037u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00530037 MOV ECX,EAX */
    s3_instruction(c, 0x00530039u, 5u, 0xffed6417e8ull, 0x0ull);
    {   /* 00530039 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x53003eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0053003eu);
    s3_instruction(c, 0x0053003eu, 2u, 0xc6aull, 0x0ull);
    {   /* 0053003e PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530040u, 1u, 0x50ull, 0x0ull);
    {   /* 00530040 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530041u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00530041 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00530048u, 5u, 0xfff60668e8ull, 0x0ull);
    {   /* 00530048 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x53004du);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x0053004du);
    s3_instruction(c, 0x0053004du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0053004d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530051u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00530051 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00530054u, 1u, 0x59ull, 0x0ull);
    {   /* 00530054 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00530055u, 1u, 0x59ull, 0x0ull);
    {   /* 00530055 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00530056u, 2u, 0xc085ull, 0x0ull);
    {   /* 00530056 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530058u, 2u, 0x5774ull, 0x0ull);
    if (c->eflags_zf) { goto L_005300b1; }  /* 00530058 JE 0x5300b1 */
    s3_instruction(c, 0x0053005au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0053005a ADD EAX,-0xc */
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
    s3_instruction(c, 0x0053005du, 1u, 0x50ull, 0x0ull);
    {   /* 0053005d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053005eu, 5u, 0xffef8cb0e8ull, 0x0ull);
    {   /* 0053005e CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x530063u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00530063u);
    s3_instruction(c, 0x00530063u, 1u, 0x59ull, 0x0ull);
    {   /* 00530063 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00530064u, 2u, 0x4bebull, 0x0ull);
    goto L_005300b1;  /* 00530064 JMP 0x5300b1 */
    s3_instruction(c, 0x00530066u, 2u, 0x7c6aull, 0x0ull);
    {   /* 00530066 PUSH 0x7c */
        uint32_t v_ = 0x7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530068u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00530068 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0053006bu, 5u, 0x1bc95ee8ull, 0x0ull);
    {   /* 0053006b CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x530070u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00530070u);
    s3_instruction(c, 0x00530070u, 2u, 0x46aull, 0x0ull);
    {   /* 00530070 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530072u, 1u, 0x58ull, 0x0ull);
    {   /* 00530072 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00530073u, 1u, 0x50ull, 0x0ull);
    {   /* 00530073 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530074u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00530074 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00530077u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00530077 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0053007au, 5u, 0xffed64cae8ull, 0x0ull);
    {   /* 0053007a CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x53007fu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0053007fu);
    s3_instruction(c, 0x0053007fu, 1u, 0x51ull, 0x0ull);
    {   /* 0053007f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530080u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00530080 MOV ECX,ESP */
    s3_instruction(c, 0x00530082u, 3u, 0x2183ull, 0x0ull);
    {   /* 00530082 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530085u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00530085 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00530088u, 1u, 0x56ull, 0x0ull);
    {   /* 00530088 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530089u, 5u, 0xffee813be8ull, 0x0ull);
    {   /* 00530089 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x53008eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0053008eu);
    s3_instruction(c, 0x0053008eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0053008e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00530091u, 5u, 0xfff3f339e8ull, 0x0ull);
    {   /* 00530091 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x530096u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00530096u);
    s3_instruction(c, 0x00530096u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00530096 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0053009cu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0053009c LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0053009fu, 1u, 0x50ull, 0x0ull);
    {   /* 0053009f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005300a0u, 5u, 0xfff662d6e8ull, 0x0ull);
    {   /* 005300a0 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5300a5u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005300a5u);
    s3_instruction(c, 0x005300a5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005300a5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005300a9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005300a9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005300acu, 5u, 0xffef8c40e8ull, 0x0ull);
    {   /* 005300ac CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5300b1u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005300b1u);
L_005300b1: ;
    s3_instruction(c, 0x005300b1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005300b1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005300b4u, 1u, 0x5full, 0x0ull);
    {   /* 005300b4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005300b5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005300b5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005300bcu, 1u, 0x5eull, 0x0ull);
    {   /* 005300bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005300bdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005300bd LEAVE */
    s3_instruction(c, 0x005300beu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005300be RET 0x4 */
}
void fn_00530052(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00530052u, 1u, 0x45ull, 0x0ull);
    {   /* 00530052 INC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x530052u; recomp_jump(c, 0x530053u); return;
}
void fn_0053005f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053005fu, 2u, 0x8cb0ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x8cu) & 0xffu);  /* 0053005f MOV AL,0x8c */
    s3_instruction(c, 0x00530061u, 1u, 0xefull, 0x0ull);
    recomp_out(c, (uint16_t)c->r[2], c->r[0], 4);  /* 00530061 OUT DX,EAX */
    s3_instruction(c, 0x00530062u, 3u, 0xeb59ffull, 0x0ull);
    {   /* 00530062 CALL dword ptr [ECX + -0x15] */
        uint32_t t_ = rd32((c->r[1] + 0xffffffebu));
        c->r[4] -= 4; wr32(c->r[4], 0x530065u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00530065u);
    s3_instruction(c, 0x00530065u, 1u, 0x4bull, 0x0ull);
    {   /* 00530065 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530066u, 2u, 0x7c6aull, 0x0ull);
    {   /* 00530066 PUSH 0x7c */
        uint32_t v_ = 0x7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530068u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00530068 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0053006bu, 5u, 0x1bc95ee8ull, 0x0ull);
    {   /* 0053006b CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x530070u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00530070u);
    s3_instruction(c, 0x00530070u, 2u, 0x46aull, 0x0ull);
    {   /* 00530070 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530072u, 1u, 0x58ull, 0x0ull);
    {   /* 00530072 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00530073u, 1u, 0x50ull, 0x0ull);
    {   /* 00530073 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530074u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00530074 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00530077u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00530077 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0053007au, 5u, 0xffed64cae8ull, 0x0ull);
    {   /* 0053007a CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x53007fu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0053007fu);
    s3_instruction(c, 0x0053007fu, 1u, 0x51ull, 0x0ull);
    {   /* 0053007f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530080u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00530080 MOV ECX,ESP */
    s3_instruction(c, 0x00530082u, 3u, 0x2183ull, 0x0ull);
    {   /* 00530082 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530085u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00530085 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00530088u, 1u, 0x56ull, 0x0ull);
    {   /* 00530088 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530089u, 5u, 0xffee813be8ull, 0x0ull);
    {   /* 00530089 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x53008eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0053008eu);
    s3_instruction(c, 0x0053008eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0053008e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00530091u, 5u, 0xfff3f339e8ull, 0x0ull);
    {   /* 00530091 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x530096u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00530096u);
    s3_instruction(c, 0x00530096u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00530096 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0053009cu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0053009c LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0053009fu, 1u, 0x50ull, 0x0ull);
    {   /* 0053009f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005300a0u, 5u, 0xfff662d6e8ull, 0x0ull);
    {   /* 005300a0 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5300a5u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005300a5u);
    s3_instruction(c, 0x005300a5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005300a5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005300a9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005300a9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005300acu, 5u, 0xffef8c40e8ull, 0x0ull);
    {   /* 005300ac CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5300b1u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005300b1u);
    s3_instruction(c, 0x005300b1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005300b1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005300b4u, 1u, 0x5full, 0x0ull);
    {   /* 005300b4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005300b5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005300b5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005300bcu, 1u, 0x5eull, 0x0ull);
    {   /* 005300bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005300bdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005300bd LEAVE */
    s3_instruction(c, 0x005300beu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005300be RET 0x4 */
}
void fn_00530062(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00530062u, 3u, 0xeb59ffull, 0x0ull);
    {   /* 00530062 CALL dword ptr [ECX + -0x15] */
        uint32_t t_ = rd32((c->r[1] + 0xffffffebu));
        c->r[4] -= 4; wr32(c->r[4], 0x530065u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00530065u);
    s3_instruction(c, 0x00530065u, 1u, 0x4bull, 0x0ull);
    {   /* 00530065 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530066u, 2u, 0x7c6aull, 0x0ull);
    {   /* 00530066 PUSH 0x7c */
        uint32_t v_ = 0x7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530068u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00530068 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0053006bu, 5u, 0x1bc95ee8ull, 0x0ull);
    {   /* 0053006b CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x530070u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00530070u);
    s3_instruction(c, 0x00530070u, 2u, 0x46aull, 0x0ull);
    {   /* 00530070 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530072u, 1u, 0x58ull, 0x0ull);
    {   /* 00530072 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00530073u, 1u, 0x50ull, 0x0ull);
    {   /* 00530073 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530074u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00530074 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00530077u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00530077 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0053007au, 5u, 0xffed64cae8ull, 0x0ull);
    {   /* 0053007a CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x53007fu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0053007fu);
    s3_instruction(c, 0x0053007fu, 1u, 0x51ull, 0x0ull);
    {   /* 0053007f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530080u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00530080 MOV ECX,ESP */
    s3_instruction(c, 0x00530082u, 3u, 0x2183ull, 0x0ull);
    {   /* 00530082 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530085u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00530085 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00530088u, 1u, 0x56ull, 0x0ull);
    {   /* 00530088 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530089u, 5u, 0xffee813be8ull, 0x0ull);
    {   /* 00530089 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x53008eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0053008eu);
    s3_instruction(c, 0x0053008eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0053008e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00530091u, 5u, 0xfff3f339e8ull, 0x0ull);
    {   /* 00530091 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x530096u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00530096u);
    s3_instruction(c, 0x00530096u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00530096 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0053009cu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0053009c LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0053009fu, 1u, 0x50ull, 0x0ull);
    {   /* 0053009f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005300a0u, 5u, 0xfff662d6e8ull, 0x0ull);
    {   /* 005300a0 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5300a5u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005300a5u);
    s3_instruction(c, 0x005300a5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005300a5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005300a9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005300a9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005300acu, 5u, 0xffef8c40e8ull, 0x0ull);
    {   /* 005300ac CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5300b1u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005300b1u);
    s3_instruction(c, 0x005300b1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005300b1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005300b4u, 1u, 0x5full, 0x0ull);
    {   /* 005300b4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005300b5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005300b5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005300bcu, 1u, 0x5eull, 0x0ull);
    {   /* 005300bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005300bdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005300bd LEAVE */
    s3_instruction(c, 0x005300beu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005300be RET 0x4 */
}
void fn_00530065(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00530065u, 1u, 0x4bull, 0x0ull);
    {   /* 00530065 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530066u, 2u, 0x7c6aull, 0x0ull);
    {   /* 00530066 PUSH 0x7c */
        uint32_t v_ = 0x7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530068u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00530068 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0053006bu, 5u, 0x1bc95ee8ull, 0x0ull);
    {   /* 0053006b CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x530070u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00530070u);
    s3_instruction(c, 0x00530070u, 2u, 0x46aull, 0x0ull);
    {   /* 00530070 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530072u, 1u, 0x58ull, 0x0ull);
    {   /* 00530072 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00530073u, 1u, 0x50ull, 0x0ull);
    {   /* 00530073 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530074u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00530074 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00530077u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00530077 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0053007au, 5u, 0xffed64cae8ull, 0x0ull);
    {   /* 0053007a CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x53007fu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0053007fu);
    s3_instruction(c, 0x0053007fu, 1u, 0x51ull, 0x0ull);
    {   /* 0053007f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530080u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00530080 MOV ECX,ESP */
    s3_instruction(c, 0x00530082u, 3u, 0x2183ull, 0x0ull);
    {   /* 00530082 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530085u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00530085 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00530088u, 1u, 0x56ull, 0x0ull);
    {   /* 00530088 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530089u, 5u, 0xffee813be8ull, 0x0ull);
    {   /* 00530089 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x53008eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0053008eu);
    s3_instruction(c, 0x0053008eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0053008e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00530091u, 5u, 0xfff3f339e8ull, 0x0ull);
    {   /* 00530091 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x530096u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00530096u);
    s3_instruction(c, 0x00530096u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00530096 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0053009cu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0053009c LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0053009fu, 1u, 0x50ull, 0x0ull);
    {   /* 0053009f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005300a0u, 5u, 0xfff662d6e8ull, 0x0ull);
    {   /* 005300a0 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5300a5u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005300a5u);
    s3_instruction(c, 0x005300a5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005300a5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005300a9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005300a9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005300acu, 5u, 0xffef8c40e8ull, 0x0ull);
    {   /* 005300ac CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5300b1u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005300b1u);
    s3_instruction(c, 0x005300b1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005300b1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005300b4u, 1u, 0x5full, 0x0ull);
    {   /* 005300b4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005300b5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005300b5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005300bcu, 1u, 0x5eull, 0x0ull);
    {   /* 005300bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005300bdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005300bd LEAVE */
    s3_instruction(c, 0x005300beu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005300be RET 0x4 */
}
void fn_0053006f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053006fu, 3u, 0x46a00ull, 0x0ull);
    {   /* 0053006f ADD byte ptr [EDX + 0x4],CH */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530072u, 1u, 0x58ull, 0x0ull);
    {   /* 00530072 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00530073u, 1u, 0x50ull, 0x0ull);
    {   /* 00530073 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530074u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00530074 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00530077u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00530077 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0053007au, 5u, 0xffed64cae8ull, 0x0ull);
    {   /* 0053007a CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x53007fu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0053007fu);
    s3_instruction(c, 0x0053007fu, 1u, 0x51ull, 0x0ull);
    {   /* 0053007f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530080u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00530080 MOV ECX,ESP */
    s3_instruction(c, 0x00530082u, 3u, 0x2183ull, 0x0ull);
    {   /* 00530082 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530085u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00530085 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00530088u, 1u, 0x56ull, 0x0ull);
    {   /* 00530088 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530089u, 5u, 0xffee813be8ull, 0x0ull);
    {   /* 00530089 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x53008eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0053008eu);
    s3_instruction(c, 0x0053008eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0053008e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00530091u, 5u, 0xfff3f339e8ull, 0x0ull);
    {   /* 00530091 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x530096u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00530096u);
    s3_instruction(c, 0x00530096u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00530096 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0053009cu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0053009c LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0053009fu, 1u, 0x50ull, 0x0ull);
    {   /* 0053009f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005300a0u, 5u, 0xfff662d6e8ull, 0x0ull);
    {   /* 005300a0 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5300a5u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005300a5u);
    s3_instruction(c, 0x005300a5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005300a5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005300a9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005300a9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005300acu, 5u, 0xffef8c40e8ull, 0x0ull);
    {   /* 005300ac CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5300b1u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005300b1u);
    s3_instruction(c, 0x005300b1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005300b1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005300b4u, 1u, 0x5full, 0x0ull);
    {   /* 005300b4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005300b5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005300b5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005300bcu, 1u, 0x5eull, 0x0ull);
    {   /* 005300bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005300bdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005300bd LEAVE */
    s3_instruction(c, 0x005300beu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005300be RET 0x4 */
}
void fn_00530074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00530074u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00530074 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00530077u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00530077 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0053007au, 5u, 0xffed64cae8ull, 0x0ull);
    {   /* 0053007a CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x53007fu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0053007fu);
    s3_instruction(c, 0x0053007fu, 1u, 0x51ull, 0x0ull);
    {   /* 0053007f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530080u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00530080 MOV ECX,ESP */
    s3_instruction(c, 0x00530082u, 3u, 0x2183ull, 0x0ull);
    {   /* 00530082 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530085u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00530085 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00530088u, 1u, 0x56ull, 0x0ull);
    {   /* 00530088 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530089u, 5u, 0xffee813be8ull, 0x0ull);
    {   /* 00530089 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x53008eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0053008eu);
    s3_instruction(c, 0x0053008eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0053008e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00530091u, 5u, 0xfff3f339e8ull, 0x0ull);
    {   /* 00530091 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x530096u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00530096u);
    s3_instruction(c, 0x00530096u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00530096 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0053009cu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0053009c LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0053009fu, 1u, 0x50ull, 0x0ull);
    {   /* 0053009f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005300a0u, 5u, 0xfff662d6e8ull, 0x0ull);
    {   /* 005300a0 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5300a5u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005300a5u);
    s3_instruction(c, 0x005300a5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005300a5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005300a9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005300a9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005300acu, 5u, 0xffef8c40e8ull, 0x0ull);
    {   /* 005300ac CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5300b1u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005300b1u);
    s3_instruction(c, 0x005300b1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005300b1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005300b4u, 1u, 0x5full, 0x0ull);
    {   /* 005300b4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005300b5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005300b5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005300bcu, 1u, 0x5eull, 0x0ull);
    {   /* 005300bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005300bdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005300bd LEAVE */
    s3_instruction(c, 0x005300beu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005300be RET 0x4 */
}
void fn_00530079(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00530079u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00530079 CLD */
    s3_instruction(c, 0x0053007au, 5u, 0xffed64cae8ull, 0x0ull);
    {   /* 0053007a CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x53007fu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0053007fu);
    s3_instruction(c, 0x0053007fu, 1u, 0x51ull, 0x0ull);
    {   /* 0053007f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530080u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00530080 MOV ECX,ESP */
    s3_instruction(c, 0x00530082u, 3u, 0x2183ull, 0x0ull);
    {   /* 00530082 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530085u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00530085 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00530088u, 1u, 0x56ull, 0x0ull);
    {   /* 00530088 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530089u, 5u, 0xffee813be8ull, 0x0ull);
    {   /* 00530089 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x53008eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0053008eu);
    s3_instruction(c, 0x0053008eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0053008e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00530091u, 5u, 0xfff3f339e8ull, 0x0ull);
    {   /* 00530091 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x530096u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00530096u);
    s3_instruction(c, 0x00530096u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00530096 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0053009cu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0053009c LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0053009fu, 1u, 0x50ull, 0x0ull);
    {   /* 0053009f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005300a0u, 5u, 0xfff662d6e8ull, 0x0ull);
    {   /* 005300a0 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5300a5u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005300a5u);
    s3_instruction(c, 0x005300a5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005300a5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005300a9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005300a9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005300acu, 5u, 0xffef8c40e8ull, 0x0ull);
    {   /* 005300ac CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5300b1u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005300b1u);
    s3_instruction(c, 0x005300b1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005300b1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005300b4u, 1u, 0x5full, 0x0ull);
    {   /* 005300b4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005300b5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005300b5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005300bcu, 1u, 0x5eull, 0x0ull);
    {   /* 005300bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005300bdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005300bd LEAVE */
    s3_instruction(c, 0x005300beu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005300be RET 0x4 */
}
void fn_0053e126(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053e126u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0053e126 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0053e12bu, 1u, 0x56ull, 0x0ull);
    {   /* 0053e12b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e12cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0053e12c MOV ESI,ECX */
    s3_instruction(c, 0x0053e12eu, 6u, 0xaf474406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf4744u));  /* 0053e12e MOV dword ptr [ESI],0xaf4744 */
    s3_instruction(c, 0x0053e134u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0053e142; }  /* 0053e134 JE 0x53e142 */
    s3_instruction(c, 0x0053e136u, 6u, 0xbf6bb00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bb0u);  /* 0053e136 MOV ECX,dword ptr [0xbf6bb0] */
    s3_instruction(c, 0x0053e13cu, 1u, 0x56ull, 0x0ull);
    {   /* 0053e13c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e13du, 5u, 0xfffffe4be8ull, 0x0ull);
    {   /* 0053e13d CALL 0x53df8d */
        c->r[4] -= 4; wr32(c->r[4], 0x53e142u);
        recomp_call(c, 0x53df8du);
    }
    s3_verify_return(c, 0x0053e142u);
L_0053e142: ;
    s3_instruction(c, 0x0053e142u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0053e142 MOV EAX,ESI */
    s3_instruction(c, 0x0053e144u, 1u, 0x5eull, 0x0ull);
    {   /* 0053e144 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0053e145u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0053e145 RET 0x4 */
}
void fn_0053e17a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053e17au, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0053e17a TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0053e17fu, 1u, 0x56ull, 0x0ull);
    {   /* 0053e17f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e180u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0053e180 MOV ESI,ECX */
    s3_instruction(c, 0x0053e182u, 6u, 0xaf475006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf4750u));  /* 0053e182 MOV dword ptr [ESI],0xaf4750 */
    s3_instruction(c, 0x0053e188u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0053e196; }  /* 0053e188 JE 0x53e196 */
    s3_instruction(c, 0x0053e18au, 6u, 0xbf69b00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69b0u);  /* 0053e18a MOV ECX,dword ptr [0xbf69b0] */
    s3_instruction(c, 0x0053e190u, 1u, 0x56ull, 0x0ull);
    {   /* 0053e190 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e191u, 5u, 0xfffffe63e8ull, 0x0ull);
    {   /* 0053e191 CALL 0x53dff9 */
        c->r[4] -= 4; wr32(c->r[4], 0x53e196u);
        recomp_call(c, 0x53dff9u);
    }
    s3_verify_return(c, 0x0053e196u);
L_0053e196: ;
    s3_instruction(c, 0x0053e196u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0053e196 MOV EAX,ESI */
    s3_instruction(c, 0x0053e198u, 1u, 0x5eull, 0x0ull);
    {   /* 0053e198 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0053e199u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0053e199 RET 0x4 */
}
void fn_0053e1ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053e1ceu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0053e1ce TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0053e1d3u, 1u, 0x56ull, 0x0ull);
    {   /* 0053e1d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e1d4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0053e1d4 MOV ESI,ECX */
    s3_instruction(c, 0x0053e1d6u, 6u, 0xaf475c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf475cu));  /* 0053e1d6 MOV dword ptr [ESI],0xaf475c */
    s3_instruction(c, 0x0053e1dcu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0053e1ea; }  /* 0053e1dc JE 0x53e1ea */
    s3_instruction(c, 0x0053e1deu, 6u, 0xbf69ac0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69acu);  /* 0053e1de MOV ECX,dword ptr [0xbf69ac] */
    s3_instruction(c, 0x0053e1e4u, 1u, 0x56ull, 0x0ull);
    {   /* 0053e1e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e1e5u, 5u, 0xfffffe7be8ull, 0x0ull);
    {   /* 0053e1e5 CALL 0x53e065 */
        c->r[4] -= 4; wr32(c->r[4], 0x53e1eau);
        recomp_call(c, 0x53e065u);
    }
    s3_verify_return(c, 0x0053e1eau);
L_0053e1ea: ;
    s3_instruction(c, 0x0053e1eau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0053e1ea MOV EAX,ESI */
    s3_instruction(c, 0x0053e1ecu, 1u, 0x5eull, 0x0ull);
    {   /* 0053e1ec POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0053e1edu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0053e1ed RET 0x4 */
}
void fn_0053e222(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053e222u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0053e222 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0053e227u, 1u, 0x56ull, 0x0ull);
    {   /* 0053e227 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e228u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0053e228 MOV ESI,ECX */
    s3_instruction(c, 0x0053e22au, 6u, 0xaf476806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf4768u));  /* 0053e22a MOV dword ptr [ESI],0xaf4768 */
    s3_instruction(c, 0x0053e230u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0053e23e; }  /* 0053e230 JE 0x53e23e */
    s3_instruction(c, 0x0053e232u, 6u, 0xbf69a80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69a8u);  /* 0053e232 MOV ECX,dword ptr [0xbf69a8] */
    s3_instruction(c, 0x0053e238u, 1u, 0x56ull, 0x0ull);
    {   /* 0053e238 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e239u, 5u, 0xfffffe93e8ull, 0x0ull);
    {   /* 0053e239 CALL 0x53e0d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x53e23eu);
        recomp_call(c, 0x53e0d1u);
    }
    s3_verify_return(c, 0x0053e23eu);
L_0053e23e: ;
    s3_instruction(c, 0x0053e23eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0053e23e MOV EAX,ESI */
    s3_instruction(c, 0x0053e240u, 1u, 0x5eull, 0x0ull);
    {   /* 0053e240 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0053e241u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0053e241 RET 0x4 */
}
void fn_0053e525(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053e525u, 3u, 0xce983ull, 0x0ull);
    {   /* 0053e525 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0053e528u, 5u, 0xfffffd17e9ull, 0x0ull);
    c->eip = 0x53e528u; recomp_jump(c, 0x53e244u); return;  /* 0053e528 JMP 0x53e244 */
}
void fn_0053e52d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053e52du, 3u, 0xce983ull, 0x0ull);
    {   /* 0053e52d SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0053e530u, 5u, 0xfffffd51e9ull, 0x0ull);
    c->eip = 0x53e530u; recomp_jump(c, 0x53e286u); return;  /* 0053e530 JMP 0x53e286 */
}
void fn_0053e535(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053e535u, 3u, 0xce983ull, 0x0ull);
    {   /* 0053e535 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0053e538u, 5u, 0xfffffd28e9ull, 0x0ull);
    c->eip = 0x53e538u; recomp_jump(c, 0x53e265u); return;  /* 0053e538 JMP 0x53e265 */
}
void fn_0053e53d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053e53du, 3u, 0xce983ull, 0x0ull);
    {   /* 0053e53d SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0053e540u, 5u, 0xfffffd62e9ull, 0x0ull);
    c->eip = 0x53e540u; recomp_jump(c, 0x53e2a7u); return;  /* 0053e540 JMP 0x53e2a7 */
}
