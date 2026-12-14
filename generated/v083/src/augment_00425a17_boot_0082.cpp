#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0082317f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082317fu, 5u, 0xac2724b8ull, 0x0ull);
    c->r[0] = 0xac2724u;  /* 0082317f MOV EAX,0xac2724 */
    s3_instruction(c, 0x00823184u, 5u, 0x23da0fe8ull, 0x0ull);
    {   /* 00823184 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x823189u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00823189u);
    s3_instruction(c, 0x00823189u, 3u, 0x40ec83ull, 0x0ull);
    {   /* 00823189 SUB ESP,0x40 */
        uint32_t a_ = c->r[4], b_ = 0x40u;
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
    s3_instruction(c, 0x0082318cu, 1u, 0x53ull, 0x0ull);
    {   /* 0082318c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082318du, 1u, 0x56ull, 0x0ull);
    {   /* 0082318d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082318eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0082318e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823190u, 5u, 0xaf1218beull, 0x0ull);
    c->r[6] = 0xaf1218u;  /* 00823190 MOV ESI,0xaf1218 */
    s3_instruction(c, 0x00823195u, 1u, 0x57ull, 0x0ull);
    {   /* 00823195 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823196u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00823196 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00823199u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00823199 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x0082319cu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0082319c MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0082319fu, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 0082319f MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x008231a2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008231a2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008231a5u, 3u, 0xbc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[3]));  /* 008231a5 MOV dword ptr [EBP + -0x44],EBX */
    s3_instruction(c, 0x008231a8u, 3u, 0xc05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[3]));  /* 008231a8 MOV dword ptr [EBP + -0x40],EBX */
    s3_instruction(c, 0x008231abu, 3u, 0xc45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 008231ab MOV dword ptr [EBP + -0x3c],EBX */
    s3_instruction(c, 0x008231aeu, 3u, 0xb47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[6]));  /* 008231ae MOV dword ptr [EBP + -0x4c],ESI */
    s3_instruction(c, 0x008231b1u, 6u, 0xbf0edc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0edcu);  /* 008231b1 MOV ECX,dword ptr [0xbf0edc] */
    s3_instruction(c, 0x008231b7u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008231b7 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008231bau, 1u, 0x50ull, 0x0ull);
    {   /* 008231ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008231bbu, 1u, 0x53ull, 0x0ull);
    {   /* 008231bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008231bcu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008231bc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008231c0u, 5u, 0xffdc5977e8ull, 0x0ull);
    {   /* 008231c0 CALL 0x5e8b3c */
        c->r[4] -= 4; wr32(c->r[4], 0x8231c5u);
        CALL_FN(005e8b3c);
    }
    s3_verify_return(c, 0x008231c5u);
    s3_instruction(c, 0x008231c5u, 2u, 0x16aull, 0x0ull);
    {   /* 008231c5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008231c7u, 1u, 0x5full, 0x0ull);
    {   /* 008231c7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_008231c8: ;
    s3_instruction(c, 0x008231c8u, 3u, 0xff478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xffffffffu);  /* 008231c8 LEA EAX,dword ptr [EDI + -0x1] */
    s3_instruction(c, 0x008231cbu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008231cb MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008231ceu, 3u, 0xf045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff0u)));  /* 008231ce FILD dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008231d1u, 1u, 0x51ull, 0x0ull);
    {   /* 008231d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008231d2u, 1u, 0x51ull, 0x0ull);
    {   /* 008231d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008231d3u, 3u, 0x241cddull, 0x0ull);
    {   /* 008231d3 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x008231d6u, 1u, 0x51ull, 0x0ull);
    {   /* 008231d6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008231d7u, 6u, 0xafe90805ddull, 0x0ull);
    fpush(c, rdf64(0xafe908u));  /* 008231d7 FLD double ptr [0xafe908] */
    s3_instruction(c, 0x008231ddu, 1u, 0x51ull, 0x0ull);
    {   /* 008231dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008231deu, 3u, 0x241cddull, 0x0ull);
    {   /* 008231de FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x008231e1u, 5u, 0x2407e3e8ull, 0x0ull);
    {   /* 008231e1 CALL 0xa639c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8231e6u);
        recomp_call(c, 0xa639c9u);
    }
    s3_verify_return(c, 0x008231e6u);
    s3_instruction(c, 0x008231e6u, 3u, 0x10c483ull, 0x0ull);
    {   /* 008231e6 ADD ESP,0x10 */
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
    s3_instruction(c, 0x008231e9u, 5u, 0x23ee2ae8ull, 0x0ull);
    {   /* 008231e9 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x8231eeu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x008231eeu);
    s3_instruction(c, 0x008231eeu, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 008231ee MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x008231f1u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 008231f1 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x008231f4u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 008231f4 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x008231f7u, 3u, 0xc87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[6]));  /* 008231f7 MOV dword ptr [EBP + -0x38],ESI */
    s3_instruction(c, 0x008231fau, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 008231fa LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008231fdu, 1u, 0x51ull, 0x0ull);
    {   /* 008231fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008231feu, 6u, 0xbf0edc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0edcu);  /* 008231fe MOV ECX,dword ptr [0xbf0edc] */
    s3_instruction(c, 0x00823204u, 1u, 0x50ull, 0x0ull);
    {   /* 00823204 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823205u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00823205 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00823209u, 5u, 0xffdc592ee8ull, 0x0ull);
    {   /* 00823209 CALL 0x5e8b3c */
        c->r[4] -= 4; wr32(c->r[4], 0x82320eu);
        CALL_FN(005e8b3c);
    }
    s3_verify_return(c, 0x0082320eu);
    s3_instruction(c, 0x0082320eu, 3u, 0xd05d39ull, 0x0ull);
    {   /* 0082320e CMP dword ptr [EBP + -0x30],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x00823211u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00823249; }  /* 00823211 JE 0x823249 */
    s3_instruction(c, 0x00823213u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00823213 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00823216u, 1u, 0x50ull, 0x0ull);
    {   /* 00823216 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823217u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00823217 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0082321au, 5u, 0x4564e8ull, 0x0ull);
    {   /* 0082321a CALL 0x827783 */
        c->r[4] -= 4; wr32(c->r[4], 0x82321fu);
        CALL_FN(00827783);
    }
    s3_verify_return(c, 0x0082321fu);
    s3_instruction(c, 0x0082321fu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0082321f LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00823222u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00823222 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00823226u, 3u, 0xc87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[6]));  /* 00823226 MOV dword ptr [EBP + -0x38],ESI */
    s3_instruction(c, 0x00823229u, 5u, 0xffc22958e8ull, 0x0ull);
    {   /* 00823229 CALL 0x445b86 */
        c->r[4] -= 4; wr32(c->r[4], 0x82322eu);
        recomp_call(c, 0x445b86u);
    }
    s3_verify_return(c, 0x0082322eu);
    s3_instruction(c, 0x0082322eu, 1u, 0x47ull, 0x0ull);
    {   /* 0082322e INC EDI */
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
    s3_instruction(c, 0x0082322fu, 3u, 0x5ff83ull, 0x0ull);
    {   /* 0082322f CMP EDI,0x5 */
        uint32_t a_ = c->r[7], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823232u, 2u, 0x947eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_008231c8; }  /* 00823232 JLE 0x8231c8 */
    s3_instruction(c, 0x00823234u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00823234 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00823237u, 1u, 0x50ull, 0x0ull);
    {   /* 00823237 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823238u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00823238 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0082323bu, 5u, 0x4543e8ull, 0x0ull);
    {   /* 0082323b CALL 0x827783 */
        c->r[4] -= 4; wr32(c->r[4], 0x823240u);
        CALL_FN(00827783);
    }
    s3_verify_return(c, 0x00823240u);
    s3_instruction(c, 0x00823240u, 3u, 0xe45d39ull, 0x0ull);
    {   /* 00823240 CMP dword ptr [EBP + -0x1c],EBX */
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
    s3_instruction(c, 0x00823243u, 2u, 0x3475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00823279; }  /* 00823243 JNE 0x823279 */
    s3_instruction(c, 0x00823245u, 2u, 0xff33ull, 0x0ull);
    {   /* 00823245 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823247u, 2u, 0x46ebull, 0x0ull);
    goto L_0082328f;  /* 00823247 JMP 0x82328f */
L_00823249: ;
    s3_instruction(c, 0x00823249u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00823249 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0082324cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0082324c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00823250u, 3u, 0xc87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[6]));  /* 00823250 MOV dword ptr [EBP + -0x38],ESI */
    s3_instruction(c, 0x00823253u, 5u, 0xffc2292ee8ull, 0x0ull);
    {   /* 00823253 CALL 0x445b86 */
        c->r[4] -= 4; wr32(c->r[4], 0x823258u);
        recomp_call(c, 0x445b86u);
    }
    s3_verify_return(c, 0x00823258u);
    s3_instruction(c, 0x00823258u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00823258 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0082325bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0082325b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0082325eu, 3u, 0xb47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[6]));  /* 0082325e MOV dword ptr [EBP + -0x4c],ESI */
    s3_instruction(c, 0x00823261u, 5u, 0xffc22920e8ull, 0x0ull);
    {   /* 00823261 CALL 0x445b86 */
        c->r[4] -= 4; wr32(c->r[4], 0x823266u);
        recomp_call(c, 0x445b86u);
    }
    s3_verify_return(c, 0x00823266u);
    s3_instruction(c, 0x00823266u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00823266 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082326au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0082326a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0082326du, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 0082326d MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x00823270u, 5u, 0xffc22911e8ull, 0x0ull);
    {   /* 00823270 CALL 0x445b86 */
        c->r[4] -= 4; wr32(c->r[4], 0x823275u);
        recomp_call(c, 0x445b86u);
    }
    s3_verify_return(c, 0x00823275u);
    s3_instruction(c, 0x00823275u, 2u, 0xc033ull, 0x0ull);
    {   /* 00823275 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823277u, 2u, 0x35ebull, 0x0ull);
    goto L_008232ae;  /* 00823277 JMP 0x8232ae */
L_00823279: ;
    s3_instruction(c, 0x00823279u, 1u, 0x53ull, 0x0ull);
    {   /* 00823279 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082327au, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0082327a LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0082327du, 1u, 0x50ull, 0x0ull);
    {   /* 0082327d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082327eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0082327e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00823281u, 5u, 0xffdb9ceae8ull, 0x0ull);
    {   /* 00823281 CALL 0x5dcf70 */
        c->r[4] -= 4; wr32(c->r[4], 0x823286u);
        recomp_call(c, 0x5dcf70u);
    }
    s3_verify_return(c, 0x00823286u);
    s3_instruction(c, 0x00823286u, 2u, 0xc933ull, 0x0ull);
    {   /* 00823286 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823288u, 2u, 0xc33bull, 0x0ull);
    {   /* 00823288 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082328au, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0082328a SETNE CL */
    s3_instruction(c, 0x0082328du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0082328d MOV EDI,ECX */
L_0082328f: ;
    s3_instruction(c, 0x0082328fu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0082328f LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00823292u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00823292 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00823295u, 3u, 0xb47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[6]));  /* 00823295 MOV dword ptr [EBP + -0x4c],ESI */
    s3_instruction(c, 0x00823298u, 5u, 0xffc228e9e8ull, 0x0ull);
    {   /* 00823298 CALL 0x445b86 */
        c->r[4] -= 4; wr32(c->r[4], 0x82329du);
        recomp_call(c, 0x445b86u);
    }
    s3_verify_return(c, 0x0082329du);
    s3_instruction(c, 0x0082329du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082329d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008232a1u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008232a1 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008232a4u, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 008232a4 MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x008232a7u, 5u, 0xffc228dae8ull, 0x0ull);
    {   /* 008232a7 CALL 0x445b86 */
        c->r[4] -= 4; wr32(c->r[4], 0x8232acu);
        recomp_call(c, 0x445b86u);
    }
    s3_verify_return(c, 0x008232acu);
    s3_instruction(c, 0x008232acu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 008232ac MOV EAX,EDI */
L_008232ae: ;
    s3_instruction(c, 0x008232aeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008232ae MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008232b1u, 1u, 0x5full, 0x0ull);
    {   /* 008232b1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008232b2u, 1u, 0x5eull, 0x0ull);
    {   /* 008232b2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008232b3u, 1u, 0x5bull, 0x0ull);
    {   /* 008232b3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008232b4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008232b4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008232bbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008232bb LEAVE */
    s3_instruction(c, 0x008232bcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008232bc RET 0x4 */
}
void fn_00825d15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00825d15u, 1u, 0x55ull, 0x0ull);
    {   /* 00825d15 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825d16u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00825d16 MOV EBP,ESP */
    s3_instruction(c, 0x00825d18u, 1u, 0x53ull, 0x0ull);
    {   /* 00825d18 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825d19u, 1u, 0x56ull, 0x0ull);
    {   /* 00825d19 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825d1au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00825d1a MOV ESI,ECX */
    s3_instruction(c, 0x00825d1cu, 2u, 0xc933ull, 0x0ull);
    {   /* 00825d1c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00825d1eu, 3u, 0x84d39ull, 0x0ull);
    {   /* 00825d1e CMP dword ptr [EBP + 0x8],ECX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00825d21u, 1u, 0x57ull, 0x0ull);
    {   /* 00825d21 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825d22u, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00825d66; }  /* 00825d22 JE 0x825d66 */
    s3_instruction(c, 0x00825d24u, 6u, 0x5b0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5b0u));  /* 00825d24 MOV EAX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x00825d2au, 2u, 0xc13bull, 0x0ull);
    {   /* 00825d2a CMP EAX,ECX */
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
    s3_instruction(c, 0x00825d2cu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00825d33; }  /* 00825d2c JE 0x825d33 */
    s3_instruction(c, 0x00825d2eu, 3u, 0x1f883ull, 0x0ull);
    {   /* 00825d2e CMP EAX,0x1 */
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
    s3_instruction(c, 0x00825d31u, 2u, 0x3375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00825d66; }  /* 00825d31 JNE 0x825d66 */
L_00825d33: ;
    s3_instruction(c, 0x00825d33u, 6u, 0x5cc8e39ull, 0x0ull);
    {   /* 00825d33 CMP dword ptr [ESI + 0x5cc],ECX */
        uint32_t ad_ = (c->r[6] + 0x5ccu);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00825d39u, 3u, 0x147d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x14u));  /* 00825d39 MOV EDI,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00825d3cu, 3u, 0x185d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x18u));  /* 00825d3c MOV EBX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00825d3fu, 2u, 0x2e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00825d6f; }  /* 00825d3f JNE 0x825d6f */
    s3_instruction(c, 0x00825d41u, 1u, 0x51ull, 0x0ull);
    {   /* 00825d41 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825d42u, 2u, 0x16aull, 0x0ull);
    {   /* 00825d42 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825d44u, 1u, 0x51ull, 0x0ull);
    {   /* 00825d44 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825d45u, 1u, 0x51ull, 0x0ull);
    {   /* 00825d45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825d46u, 1u, 0x51ull, 0x0ull);
    {   /* 00825d46 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825d47u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00825d47 MOV EAX,ESP */
    s3_instruction(c, 0x00825d49u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00825d49 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00825d4cu, 5u, 0x2e168ull, 0x0ull);
    {   /* 00825d4c PUSH 0x2e1 */
        uint32_t v_ = 0x2e1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825d51u, 1u, 0x50ull, 0x0ull);
    {   /* 00825d51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825d52u, 5u, 0xfff78aaee8ull, 0x0ull);
    {   /* 00825d52 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x825d57u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00825d57u);
    s3_instruction(c, 0x00825d57u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00825d57 MOV ECX,EAX */
    s3_instruction(c, 0x00825d59u, 5u, 0xffbe06f7e8ull, 0x0ull);
    {   /* 00825d59 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x825d5eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00825d5eu);
    s3_instruction(c, 0x00825d5eu, 5u, 0x16cc7ae8ull, 0x0ull);
    {   /* 00825d5e CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x825d63u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00825d63u);
    s3_instruction(c, 0x00825d63u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00825d63 ADD ESP,0x14 */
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
L_00825d66: ;
    s3_instruction(c, 0x00825d66u, 2u, 0xc033ull, 0x0ull);
    {   /* 00825d66 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00825d68: ;
    s3_instruction(c, 0x00825d68u, 1u, 0x5full, 0x0ull);
    {   /* 00825d68 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00825d69u, 1u, 0x5eull, 0x0ull);
    {   /* 00825d69 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00825d6au, 1u, 0x5bull, 0x0ull);
    {   /* 00825d6a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00825d6bu, 1u, 0x5dull, 0x0ull);
    {   /* 00825d6b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00825d6cu, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 00825d6c RET 0x14 */
L_00825d6f: ;
    s3_instruction(c, 0x00825d6fu, 1u, 0x53ull, 0x0ull);
    {   /* 00825d6f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825d70u, 1u, 0x57ull, 0x0ull);
    {   /* 00825d70 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825d71u, 6u, 0xcd8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcd8u);  /* 00825d71 LEA EAX,dword ptr [ESI + 0xcd8] */
    s3_instruction(c, 0x00825d77u, 1u, 0x50ull, 0x0ull);
    {   /* 00825d77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825d78u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00825d78 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x825d7eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00825d7eu);
    s3_instruction(c, 0x00825d7eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00825d7e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00825d80u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00825d94; }  /* 00825d80 JE 0x825d94 */
    s3_instruction(c, 0x00825d82u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00825d82 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825d85u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00825d85 MOV ECX,ESI */
    s3_instruction(c, 0x00825d87u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00825d87 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825d8au, 3u, 0x875ffull, 0x0ull);
    {   /* 00825d8a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825d8du, 5u, 0x40e8ull, 0x0ull);
    {   /* 00825d8d CALL 0x825dd2 */
        c->r[4] -= 4; wr32(c->r[4], 0x825d92u);
        CALL_FN(00825dd2);
    }
    s3_verify_return(c, 0x00825d92u);
    s3_instruction(c, 0x00825d92u, 2u, 0xd4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00825d68;  /* 00825d92 JMP 0x825d68 */
L_00825d94: ;
    s3_instruction(c, 0x00825d94u, 1u, 0x53ull, 0x0ull);
    {   /* 00825d94 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825d95u, 1u, 0x57ull, 0x0ull);
    {   /* 00825d95 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825d96u, 6u, 0xce8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xce8u);  /* 00825d96 LEA EAX,dword ptr [ESI + 0xce8] */
    s3_instruction(c, 0x00825d9cu, 1u, 0x50ull, 0x0ull);
    {   /* 00825d9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825d9du, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00825d9d CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x825da3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00825da3u);
    s3_instruction(c, 0x00825da3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00825da3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00825da5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00825db3; }  /* 00825da5 JE 0x825db3 */
    s3_instruction(c, 0x00825da7u, 3u, 0x875ffull, 0x0ull);
    {   /* 00825da7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825daau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00825daa MOV ECX,ESI */
    s3_instruction(c, 0x00825dacu, 5u, 0x7f0e8ull, 0x0ull);
    {   /* 00825dac CALL 0x8265a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x825db1u);
        CALL_FN(008265a1);
    }
    s3_verify_return(c, 0x00825db1u);
    s3_instruction(c, 0x00825db1u, 2u, 0xb5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00825d68;  /* 00825db1 JMP 0x825d68 */
L_00825db3: ;
    s3_instruction(c, 0x00825db3u, 1u, 0x53ull, 0x0ull);
    {   /* 00825db3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825db4u, 1u, 0x57ull, 0x0ull);
    {   /* 00825db4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825db5u, 6u, 0xcf8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcf8u);  /* 00825db5 LEA EAX,dword ptr [ESI + 0xcf8] */
    s3_instruction(c, 0x00825dbbu, 1u, 0x50ull, 0x0ull);
    {   /* 00825dbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825dbcu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00825dbc CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x825dc2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00825dc2u);
    s3_instruction(c, 0x00825dc2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00825dc2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00825dc4u, 2u, 0xa074ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00825d66; }  /* 00825dc4 JE 0x825d66 */
    s3_instruction(c, 0x00825dc6u, 3u, 0x875ffull, 0x0ull);
    {   /* 00825dc6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825dc9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00825dc9 MOV ECX,ESI */
    s3_instruction(c, 0x00825dcbu, 5u, 0x5aee8ull, 0x0ull);
    {   /* 00825dcb CALL 0x82637e */
        c->r[4] -= 4; wr32(c->r[4], 0x825dd0u);
        CALL_FN(0082637e);
    }
    s3_verify_return(c, 0x00825dd0u);
    s3_instruction(c, 0x00825dd0u, 2u, 0x96ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00825d68;  /* 00825dd0 JMP 0x825d68 */
}
static void body_00825dd2(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x825fc1u: goto L_00825fc1;
    case 0x825fecu: goto L_00825fec;
    default: break;
    }
    s3_instruction(c, 0x00825dd2u, 5u, 0xac2b52b8ull, 0x0ull);
    c->r[0] = 0xac2b52u;  /* 00825dd2 MOV EAX,0xac2b52 */
    s3_instruction(c, 0x00825dd7u, 5u, 0x23adbce8ull, 0x0ull);
    {   /* 00825dd7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x825ddcu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00825ddcu);
    s3_instruction(c, 0x00825ddcu, 3u, 0x30ec83ull, 0x0ull);
    {   /* 00825ddc SUB ESP,0x30 */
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
    s3_instruction(c, 0x00825ddfu, 1u, 0x53ull, 0x0ull);
    {   /* 00825ddf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825de0u, 1u, 0x56ull, 0x0ull);
    {   /* 00825de0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825de1u, 1u, 0x57ull, 0x0ull);
    {   /* 00825de1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825de2u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00825de2 MOV EBX,ECX */
    s3_instruction(c, 0x00825de4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00825de4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00825de7u, 2u, 0xff33ull, 0x0ull);
    {   /* 00825de7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00825de9u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00825de9 CMP ECX,EDI */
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
    s3_instruction(c, 0x00825debu, 6u, 0x1d0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00825fc1; }  /* 00825deb JE 0x825fc1 */
    s3_instruction(c, 0x00825df1u, 6u, 0x704838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x704u));  /* 00825df1 MOV EAX,dword ptr [EBX + 0x704] */
    s3_instruction(c, 0x00825df7u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00825df7 CMP EAX,0x2 */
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
    s3_instruction(c, 0x00825dfau, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00825e0a; }  /* 00825dfa JE 0x825e0a */
    s3_instruction(c, 0x00825dfcu, 3u, 0x3f883ull, 0x0ull);
    {   /* 00825dfc CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00825dffu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00825e0a; }  /* 00825dff JE 0x825e0a */
    s3_instruction(c, 0x00825e01u, 3u, 0x4f883ull, 0x0ull);
    {   /* 00825e01 CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00825e04u, 6u, 0x1b7850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00825fc1; }  /* 00825e04 JNE 0x825fc1 */
L_00825e0a: ;
    s3_instruction(c, 0x00825e0au, 6u, 0x708838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x708u));  /* 00825e0a MOV EAX,dword ptr [EBX + 0x708] */
    s3_instruction(c, 0x00825e10u, 6u, 0x70c8339ull, 0x0ull);
    {   /* 00825e10 CMP dword ptr [EBX + 0x70c],EAX */
        uint32_t ad_ = (c->r[3] + 0x70cu);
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
    s3_instruction(c, 0x00825e16u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00825e16 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00825e19u, 2u, 0x157cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00825e30; }  /* 00825e19 JL 0x825e30 */
    s3_instruction(c, 0x00825e1bu, 1u, 0x57ull, 0x0ull);
    {   /* 00825e1b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825e1cu, 2u, 0x16aull, 0x0ull);
    {   /* 00825e1c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825e1eu, 1u, 0x57ull, 0x0ull);
    {   /* 00825e1e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825e1fu, 1u, 0x57ull, 0x0ull);
    {   /* 00825e1f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825e20u, 1u, 0x51ull, 0x0ull);
    {   /* 00825e20 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825e21u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00825e21 MOV EAX,ESP */
    s3_instruction(c, 0x00825e23u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00825e23 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00825e26u, 5u, 0x2e568ull, 0x0ull);
    {   /* 00825e26 PUSH 0x2e5 */
        uint32_t v_ = 0x2e5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825e2bu, 5u, 0x284e9ull, 0x0ull);
    goto L_008260b4;  /* 00825e2b JMP 0x8260b4 */
L_00825e30: ;
    s3_instruction(c, 0x00825e30u, 2u, 0xc73bull, 0x0ull);
    {   /* 00825e30 CMP EAX,EDI */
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
    s3_instruction(c, 0x00825e32u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00825e32 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00825e35u, 2u, 0x3b7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00825e72; }  /* 00825e35 JLE 0x825e72 */
    s3_instruction(c, 0x00825e37u, 6u, 0x600b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x600u);  /* 00825e37 LEA ESI,dword ptr [EBX + 0x600] */
L_00825e3d: ;
    s3_instruction(c, 0x00825e3du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00825e3d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00825e3fu, 2u, 0xc73bull, 0x0ull);
    {   /* 00825e3f CMP EAX,EDI */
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
    s3_instruction(c, 0x00825e41u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00825e61; }  /* 00825e41 JE 0x825e61 */
    s3_instruction(c, 0x00825e43u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00825e43 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00825e46u, 5u, 0xffc028f2e8ull, 0x0ull);
    {   /* 00825e46 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x825e4bu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00825e4bu);
    s3_instruction(c, 0x00825e4bu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00825e4b MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00825e4eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00825e4e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00825e51u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00825e51 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00825e54u, 5u, 0xffc028e4e8ull, 0x0ull);
    {   /* 00825e54 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x825e59u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00825e59u);
    s3_instruction(c, 0x00825e59u, 3u, 0xdc453bull, 0x0ull);
    {   /* 00825e59 CMP EAX,dword ptr [EBP + -0x24] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffdcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00825e5cu, 2u, 0x5a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00825eb8; }  /* 00825e5c JE 0x825eb8 */
    s3_instruction(c, 0x00825e5eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00825e5e MOV ECX,dword ptr [EBP + 0x8] */
L_00825e61: ;
    s3_instruction(c, 0x00825e61u, 3u, 0xf045ffull, 0x0ull);
    {   /* 00825e61 INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00825e64u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00825e64 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00825e67u, 3u, 0x2cc683ull, 0x0ull);
    {   /* 00825e67 ADD ESI,0x2c */
        uint32_t a_ = c->r[6], b_ = 0x2cu;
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
    s3_instruction(c, 0x00825e6au, 6u, 0x708833bull, 0x0ull);
    {   /* 00825e6a CMP EAX,dword ptr [EBX + 0x708] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x708u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00825e70u, 2u, 0xcb7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00825e3d; }  /* 00825e70 JL 0x825e3d */
L_00825e72: ;
    s3_instruction(c, 0x00825e72u, 6u, 0x704838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x704u));  /* 00825e72 MOV EAX,dword ptr [EBX + 0x704] */
    s3_instruction(c, 0x00825e78u, 3u, 0x3f883ull, 0x0ull);
    {   /* 00825e78 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00825e7bu, 2u, 0x5075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00825ecd; }  /* 00825e7b JNE 0x825ecd */
    s3_instruction(c, 0x00825e7du, 6u, 0xbf0edc358bull, 0x0ull);
    c->r[6] = rd32(0xbf0edcu);  /* 00825e7d MOV ESI,dword ptr [0xbf0edc] */
    s3_instruction(c, 0x00825e83u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00825e83 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00825e86u, 1u, 0x50ull, 0x0ull);
    {   /* 00825e86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825e87u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00825e87 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x00825e8au, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 00825e8a MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x00825e8du, 5u, 0xffc028abe8ull, 0x0ull);
    {   /* 00825e8d CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x825e92u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00825e92u);
    s3_instruction(c, 0x00825e92u, 1u, 0x50ull, 0x0ull);
    {   /* 00825e92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825e93u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00825e93 MOV ECX,ESI */
    s3_instruction(c, 0x00825e95u, 5u, 0xffdc2d65e8ull, 0x0ull);
    {   /* 00825e95 CALL 0x5e8bff */
        c->r[4] -= 4; wr32(c->r[4], 0x825e9au);
        CALL_FN(005e8bff);
    }
    s3_verify_return(c, 0x00825e9au);
    s3_instruction(c, 0x00825e9au, 3u, 0xc7d39ull, 0x0ull);
    {   /* 00825e9a CMP dword ptr [EBP + 0xc],EDI */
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
    s3_instruction(c, 0x00825e9du, 6u, 0x149850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00825fec; }  /* 00825e9d JNE 0x825fec */
    s3_instruction(c, 0x00825ea3u, 1u, 0x57ull, 0x0ull);
    {   /* 00825ea3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825ea4u, 2u, 0x16aull, 0x0ull);
    {   /* 00825ea4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825ea6u, 1u, 0x57ull, 0x0ull);
    {   /* 00825ea6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825ea7u, 1u, 0x57ull, 0x0ull);
    {   /* 00825ea7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825ea8u, 1u, 0x51ull, 0x0ull);
    {   /* 00825ea8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825ea9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00825ea9 MOV EAX,ESP */
    s3_instruction(c, 0x00825eabu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00825eab MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00825eaeu, 5u, 0x2ed68ull, 0x0ull);
    {   /* 00825eae PUSH 0x2ed */
        uint32_t v_ = 0x2edu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825eb3u, 5u, 0x1fce9ull, 0x0ull);
    goto L_008260b4;  /* 00825eb3 JMP 0x8260b4 */
L_00825eb8: ;
    s3_instruction(c, 0x00825eb8u, 1u, 0x57ull, 0x0ull);
    {   /* 00825eb8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825eb9u, 2u, 0x16aull, 0x0ull);
    {   /* 00825eb9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825ebbu, 1u, 0x57ull, 0x0ull);
    {   /* 00825ebb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825ebcu, 1u, 0x57ull, 0x0ull);
    {   /* 00825ebc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825ebdu, 1u, 0x51ull, 0x0ull);
    {   /* 00825ebd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825ebeu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00825ebe MOV EAX,ESP */
    s3_instruction(c, 0x00825ec0u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00825ec0 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00825ec3u, 5u, 0x2e468ull, 0x0ull);
    {   /* 00825ec3 PUSH 0x2e4 */
        uint32_t v_ = 0x2e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825ec8u, 5u, 0x1e7e9ull, 0x0ull);
    goto L_008260b4;  /* 00825ec8 JMP 0x8260b4 */
L_00825ecd: ;
    s3_instruction(c, 0x00825ecdu, 3u, 0x2f883ull, 0x0ull);
    {   /* 00825ecd CMP EAX,0x2 */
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
    s3_instruction(c, 0x00825ed0u, 6u, 0x13a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00826010; }  /* 00825ed0 JNE 0x826010 */
    s3_instruction(c, 0x00825ed6u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00825ed6 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00825edcu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00825edc LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00825edfu, 1u, 0x50ull, 0x0ull);
    {   /* 00825edf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825ee0u, 5u, 0xffbffe26e8ull, 0x0ull);
    {   /* 00825ee0 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x825ee5u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00825ee5u);
    s3_instruction(c, 0x00825ee5u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 00825ee5 CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00825ee8u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00825ef3; }  /* 00825ee8 JE 0x825ef3 */
    s3_instruction(c, 0x00825eeau, 1u, 0x57ull, 0x0ull);
    {   /* 00825eea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825eebu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00825eeb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00825eeeu, 5u, 0xffc02d51e8ull, 0x0ull);
    {   /* 00825eee CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x825ef3u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00825ef3u);
L_00825ef3: ;
    s3_instruction(c, 0x00825ef3u, 5u, 0x6e868ull, 0x0ull);
    {   /* 00825ef3 PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825ef8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00825ef8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00825efdu, 5u, 0xffbdd163e8ull, 0x0ull);
    {   /* 00825efd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x825f02u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00825f02u);
    TAIL_FN2(00825f02); return;
L_00825fc1: ;
    s3_instruction(c, 0x00825fc1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00825fc1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00825fc3: ;
    s3_instruction(c, 0x00825fc3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00825fc3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00825fc6u, 1u, 0x5full, 0x0ull);
    {   /* 00825fc6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00825fc7u, 1u, 0x5eull, 0x0ull);
    {   /* 00825fc7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00825fc8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00825fc8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00825fcfu, 1u, 0x5bull, 0x0ull);
    {   /* 00825fcf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00825fd0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00825fd0 LEAVE */
    s3_instruction(c, 0x00825fd1u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00825fd1 RET 0xc */
L_00825fec: ;
    s3_instruction(c, 0x00825fecu, 6u, 0x70c938bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x70cu));  /* 00825fec MOV EDX,dword ptr [EBX + 0x70c] */
    s3_instruction(c, 0x00825ff2u, 2u, 0xc033ull, 0x0ull);
    {   /* 00825ff2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00825ff4u, 2u, 0xd73bull, 0x0ull);
    {   /* 00825ff4 CMP EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00825ff6u, 2u, 0xc97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00825fc1; }  /* 00825ff6 JL 0x825fc1 */
    s3_instruction(c, 0x00825ff8u, 6u, 0x6008b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x600u);  /* 00825ff8 LEA ECX,dword ptr [EBX + 0x600] */
L_00825ffe: ;
    s3_instruction(c, 0x00825ffeu, 2u, 0x3939ull, 0x0ull);
    {   /* 00825ffe CMP dword ptr [ECX],EDI */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x00826000u, 6u, 0xc8840full, 0x0ull);
    if (c->eflags_zf) { goto L_008260ce; }  /* 00826000 JE 0x8260ce */
    s3_instruction(c, 0x00826006u, 1u, 0x40ull, 0x0ull);
    {   /* 00826006 INC EAX */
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
    s3_instruction(c, 0x00826007u, 3u, 0x2cc183ull, 0x0ull);
    {   /* 00826007 ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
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
    s3_instruction(c, 0x0082600au, 2u, 0xc23bull, 0x0ull);
    {   /* 0082600a CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082600cu, 2u, 0xf07eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00825ffe; }  /* 0082600c JLE 0x825ffe */
    s3_instruction(c, 0x0082600eu, 2u, 0xb1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00825fc1;  /* 0082600e JMP 0x825fc1 */
L_00826010: ;
    s3_instruction(c, 0x00826010u, 3u, 0x4f883ull, 0x0ull);
    {   /* 00826010 CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826013u, 2u, 0xd775ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00825fec; }  /* 00826013 JNE 0x825fec */
    s3_instruction(c, 0x00826015u, 3u, 0xc718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0xcu);  /* 00826015 LEA ESI,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00826018u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00826018 MOV ECX,ESI */
    s3_instruction(c, 0x0082601au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0082601a MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0082601du, 5u, 0xffc0271be8ull, 0x0ull);
    {   /* 0082601d CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x826022u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00826022u);
    s3_instruction(c, 0x00826022u, 1u, 0x50ull, 0x0ull);
    {   /* 00826022 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826023u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00826023 MOV ECX,EBX */
    s3_instruction(c, 0x00826025u, 5u, 0xffffd155e8ull, 0x0ull);
    {   /* 00826025 CALL 0x82317f */
        c->r[4] -= 4; wr32(c->r[4], 0x82602au);
        CALL_FN(0082317f);
    }
    s3_verify_return(c, 0x0082602au);
    s3_instruction(c, 0x0082602au, 2u, 0xc085ull, 0x0ull);
    {   /* 0082602a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082602cu, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008260a4; }  /* 0082602c JE 0x8260a4 */
    s3_instruction(c, 0x0082602eu, 5u, 0xbe78d8a1ull, 0x0ull);
    c->r[0] = rd32(0xbe78d8u);  /* 0082602e MOV EAX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00826033u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00826033 MOV ECX,ESI */
    s3_instruction(c, 0x00826035u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00826035 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00826038u, 5u, 0xffc02700e8ull, 0x0ull);
    {   /* 00826038 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x82603du);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0082603du);
    s3_instruction(c, 0x0082603du, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0082603d MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00826040u, 1u, 0x50ull, 0x0ull);
    {   /* 00826040 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826041u, 5u, 0xffda473fe8ull, 0x0ull);
    {   /* 00826041 CALL 0x5ca785 */
        c->r[4] -= 4; wr32(c->r[4], 0x826046u);
        recomp_call(c, 0x5ca785u);
    }
    s3_verify_return(c, 0x00826046u);
    s3_instruction(c, 0x00826046u, 2u, 0xc085ull, 0x0ull);
    {   /* 00826046 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826048u, 2u, 0x5a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008260a4; }  /* 00826048 JE 0x8260a4 */
    s3_instruction(c, 0x0082604au, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0082604a MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0082604du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0082604d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00826050u, 6u, 0x7bc8389ull, 0x0ull);
    wr32((c->r[3] + 0x7bcu), (uint32_t)(c->r[0]));  /* 00826050 MOV dword ptr [EBX + 0x7bc],EAX */
    s3_instruction(c, 0x00826056u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00826056 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00826059u, 6u, 0x7c08389ull, 0x0ull);
    wr32((c->r[3] + 0x7c0u), (uint32_t)(c->r[0]));  /* 00826059 MOV dword ptr [EBX + 0x7c0],EAX */
    s3_instruction(c, 0x0082605fu, 6u, 0xbf0edc358bull, 0x0ull);
    c->r[6] = rd32(0xbf0edcu);  /* 0082605f MOV ESI,dword ptr [0xbf0edc] */
    s3_instruction(c, 0x00826065u, 5u, 0xffc026d3e8ull, 0x0ull);
    {   /* 00826065 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x82606au);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0082606au);
    s3_instruction(c, 0x0082606au, 1u, 0x50ull, 0x0ull);
    {   /* 0082606a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082606bu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0082606b LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0082606eu, 1u, 0x50ull, 0x0ull);
    {   /* 0082606e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082606fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082606f MOV ECX,ESI */
    s3_instruction(c, 0x00826071u, 5u, 0xffdc2a64e8ull, 0x0ull);
    {   /* 00826071 CALL 0x5e8ada */
        c->r[4] -= 4; wr32(c->r[4], 0x826076u);
        recomp_call(c, 0x5e8adau);
    }
    s3_verify_return(c, 0x00826076u);
    s3_instruction(c, 0x00826076u, 1u, 0x50ull, 0x0ull);
    {   /* 00826076 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826077u, 6u, 0x5d08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x5d0u);  /* 00826077 LEA ECX,dword ptr [EBX + 0x5d0] */
    s3_instruction(c, 0x0082607du, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0082607d MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00826084u, 5u, 0xffdc4235e8ull, 0x0ull);
    {   /* 00826084 CALL 0x5ea2be */
        c->r[4] -= 4; wr32(c->r[4], 0x826089u);
        recomp_call(c, 0x5ea2beu);
    }
    s3_verify_return(c, 0x00826089u);
    s3_instruction(c, 0x00826089u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00826089 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082608du, 3u, 0xdc7d39ull, 0x0ull);
    {   /* 0082608d CMP dword ptr [EBP + -0x24],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00826090u, 6u, 0xffffff56840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00825fec; }  /* 00826090 JE 0x825fec */
    s3_instruction(c, 0x00826096u, 1u, 0x57ull, 0x0ull);
    {   /* 00826096 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826097u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00826097 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0082609au, 5u, 0xffdc2c2ce8ull, 0x0ull);
    {   /* 0082609a CALL 0x5e8ccb */
        c->r[4] -= 4; wr32(c->r[4], 0x82609fu);
        recomp_call(c, 0x5e8ccbu);
    }
    s3_verify_return(c, 0x0082609fu);
    s3_instruction(c, 0x0082609fu, 5u, 0xffffff48e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00825fec;  /* 0082609f JMP 0x825fec */
L_008260a4: ;
    s3_instruction(c, 0x008260a4u, 1u, 0x57ull, 0x0ull);
    {   /* 008260a4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008260a5u, 2u, 0x16aull, 0x0ull);
    {   /* 008260a5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008260a7u, 1u, 0x57ull, 0x0ull);
    {   /* 008260a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008260a8u, 1u, 0x57ull, 0x0ull);
    {   /* 008260a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008260a9u, 1u, 0x51ull, 0x0ull);
    {   /* 008260a9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008260aau, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008260aa MOV EAX,ESP */
    s3_instruction(c, 0x008260acu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008260ac MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008260afu, 5u, 0x11cf68ull, 0x0ull);
    {   /* 008260af PUSH 0x11cf */
        uint32_t v_ = 0x11cfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008260b4: ;
    s3_instruction(c, 0x008260b4u, 1u, 0x50ull, 0x0ull);
    {   /* 008260b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008260b5u, 5u, 0xfff7874be8ull, 0x0ull);
    {   /* 008260b5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8260bau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008260bau);
    s3_instruction(c, 0x008260bau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008260ba MOV ECX,EAX */
    s3_instruction(c, 0x008260bcu, 5u, 0xffbe0394e8ull, 0x0ull);
    {   /* 008260bc CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8260c1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008260c1u);
    s3_instruction(c, 0x008260c1u, 5u, 0x16c917e8ull, 0x0ull);
    {   /* 008260c1 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8260c6u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x008260c6u);
    s3_instruction(c, 0x008260c6u, 3u, 0x14c483ull, 0x0ull);
    {   /* 008260c6 ADD ESP,0x14 */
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
    s3_instruction(c, 0x008260c9u, 5u, 0xfffffef3e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00825fc1;  /* 008260c9 JMP 0x825fc1 */
L_008260ce: ;
    s3_instruction(c, 0x008260ceu, 3u, 0x875ffull, 0x0ull);
    {   /* 008260ce PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008260d1u, 3u, 0x2cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x2cu);  /* 008260d1 IMUL EAX,EAX,0x2c */
    s3_instruction(c, 0x008260d4u, 3u, 0x18348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[3]);  /* 008260d4 LEA ESI,dword ptr [EAX + EBX*0x1] */
    s3_instruction(c, 0x008260d7u, 6u, 0x5fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5fcu);  /* 008260d7 LEA ECX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x008260ddu, 5u, 0xffc02166e8ull, 0x0ull);
    {   /* 008260dd CALL 0x428248 */
        c->r[4] -= 4; wr32(c->r[4], 0x8260e2u);
        recomp_call(c, 0x428248u);
    }
    s3_verify_return(c, 0x008260e2u);
    s3_instruction(c, 0x008260e2u, 5u, 0xbe78d8a1ull, 0x0ull);
    c->r[0] = rd32(0xbe78d8u);  /* 008260e2 MOV EAX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x008260e7u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 008260e7 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x008260eau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008260ea MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008260edu, 1u, 0x57ull, 0x0ull);
    {   /* 008260ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008260eeu, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 008260ee LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x008260f1u, 1u, 0x57ull, 0x0ull);
    {   /* 008260f1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008260f2u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 008260f2 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x008260f5u, 5u, 0xffc02643e8ull, 0x0ull);
    {   /* 008260f5 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x8260fau);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x008260fau);
    s3_instruction(c, 0x008260fau, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 008260fa MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008260fdu, 1u, 0x50ull, 0x0ull);
    {   /* 008260fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008260feu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 008260fe LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00826101u, 1u, 0x50ull, 0x0ull);
    {   /* 00826101 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826102u, 5u, 0xffdadad1e8ull, 0x0ull);
    {   /* 00826102 CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x826107u);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x00826107u);
    s3_instruction(c, 0x00826107u, 6u, 0x614968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x614u));  /* 00826107 MOV EDX,dword ptr [ESI + 0x614] */
    s3_instruction(c, 0x0082610du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0082610d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0082610fu, 2u, 0xd03bull, 0x0ull);
    {   /* 0082610f CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826111u, 6u, 0x6148e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x614u);  /* 00826111 LEA ECX,dword ptr [ESI + 0x614] */
    s3_instruction(c, 0x00826117u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00826117 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0082611eu, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 0082611e MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x00826121u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 00826121 MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x00826124u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082613a; }  /* 00826124 JE 0x82613a */
    s3_instruction(c, 0x00826126u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00826126 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00826128u, 5u, 0xffbef58be8ull, 0x0ull);
    {   /* 00826128 CALL 0x4156b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x82612du);
        recomp_call(c, 0x4156b8u);
    }
    s3_verify_return(c, 0x0082612du);
    s3_instruction(c, 0x0082612du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0082612d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00826130u, 2u, 0xc73bull, 0x0ull);
    {   /* 00826130 CMP EAX,EDI */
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
    s3_instruction(c, 0x00826132u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082613a; }  /* 00826132 JE 0x82613a */
    s3_instruction(c, 0x00826134u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00826134 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00826136u, 1u, 0x50ull, 0x0ull);
    {   /* 00826136 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826137u, 3u, 0x851ffull, 0x0ull);
    {   /* 00826137 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x82613au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082613au);
L_0082613a: ;
    s3_instruction(c, 0x0082613au, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0082613a MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0082613du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082613d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826141u, 2u, 0xc73bull, 0x0ull);
    {   /* 00826141 CMP EAX,EDI */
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
    s3_instruction(c, 0x00826143u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082614b; }  /* 00826143 JE 0x82614b */
    s3_instruction(c, 0x00826145u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00826145 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00826147u, 1u, 0x50ull, 0x0ull);
    {   /* 00826147 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826148u, 3u, 0x851ffull, 0x0ull);
    {   /* 00826148 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x82614bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082614bu);
L_0082614b: ;
    s3_instruction(c, 0x0082614bu, 7u, 0x200000704bb83ull, 0x0ull);
    {   /* 0082614b CMP dword ptr [EBX + 0x704],0x2 */
        uint32_t ad_ = (c->r[3] + 0x704u);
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
    s3_instruction(c, 0x00826152u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00826159; }  /* 00826152 JNE 0x826159 */
    s3_instruction(c, 0x00826154u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00826154 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00826157u, 2u, 0x19ebull, 0x0ull);
    goto L_00826172;  /* 00826157 JMP 0x826172 */
L_00826159: ;
    s3_instruction(c, 0x00826159u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00826159 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0082615eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0082615e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00826161u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00826161 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00826164u, 5u, 0xffc025d4e8ull, 0x0ull);
    {   /* 00826164 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x826169u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00826169u);
    s3_instruction(c, 0x00826169u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00826169 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0082616cu, 1u, 0x50ull, 0x0ull);
    {   /* 0082616c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082616du, 5u, 0x20241ae8ull, 0x0ull);
    {   /* 0082616d CALL 0xa2858c */
        c->r[4] -= 4; wr32(c->r[4], 0x826172u);
        recomp_call(c, 0xa2858cu);
    }
    s3_verify_return(c, 0x00826172u);
L_00826172: ;
    s3_instruction(c, 0x00826172u, 6u, 0x6208689ull, 0x0ull);
    wr32((c->r[6] + 0x620u), (uint32_t)(c->r[0]));  /* 00826172 MOV dword ptr [ESI + 0x620],EAX */
    s3_instruction(c, 0x00826178u, 6u, 0x70c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x70cu));  /* 00826178 MOV EAX,dword ptr [EBX + 0x70c] */
    s3_instruction(c, 0x0082617eu, 3u, 0x6f883ull, 0x0ull);
    {   /* 0082617e CMP EAX,0x6 */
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
    s3_instruction(c, 0x00826181u, 2u, 0x77dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082618a; }  /* 00826181 JGE 0x82618a */
    s3_instruction(c, 0x00826183u, 1u, 0x40ull, 0x0ull);
    {   /* 00826183 INC EAX */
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
    s3_instruction(c, 0x00826184u, 6u, 0x70c8389ull, 0x0ull);
    wr32((c->r[3] + 0x70cu), (uint32_t)(c->r[0]));  /* 00826184 MOV dword ptr [EBX + 0x70c],EAX */
L_0082618a: ;
    s3_instruction(c, 0x0082618au, 7u, 0x300000704bb83ull, 0x0ull);
    {   /* 0082618a CMP dword ptr [EBX + 0x704],0x3 */
        uint32_t ad_ = (c->r[3] + 0x704u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826191u, 6u, 0x1a7850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0082633e; }  /* 00826191 JNE 0x82633e */
    s3_instruction(c, 0x00826197u, 6u, 0x618c681ull, 0x0ull);
    {   /* 00826197 ADD ESI,0x618 */
        uint32_t a_ = c->r[6], b_ = 0x618u;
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
    s3_instruction(c, 0x0082619du, 1u, 0x57ull, 0x0ull);
    {   /* 0082619d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082619eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082619e MOV ECX,ESI */
    s3_instruction(c, 0x008261a0u, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 008261a0 MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x008261a3u, 5u, 0x15bae8ull, 0x0ull);
    {   /* 008261a3 CALL 0x827762 */
        c->r[4] -= 4; wr32(c->r[4], 0x8261a8u);
        recomp_call(c, 0x827762u);
    }
    s3_verify_return(c, 0x008261a8u);
    s3_instruction(c, 0x008261a8u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 008261a8 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008261abu, 5u, 0x3bc68ull, 0x0ull);
    {   /* 008261ab PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008261b0u, 1u, 0x50ull, 0x0ull);
    {   /* 008261b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008261b1u, 5u, 0xfff7864fe8ull, 0x0ull);
    {   /* 008261b1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8261b6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008261b6u);
    s3_instruction(c, 0x008261b6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008261b6 MOV ECX,EAX */
    s3_instruction(c, 0x008261b8u, 5u, 0xffbe00b9e8ull, 0x0ull);
    {   /* 008261b8 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8261bdu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008261bdu);
    s3_instruction(c, 0x008261bdu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008261bd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008261bfu, 1u, 0x57ull, 0x0ull);
    {   /* 008261bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008261c0u, 1u, 0x56ull, 0x0ull);
    {   /* 008261c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008261c1u, 1u, 0x50ull, 0x0ull);
    {   /* 008261c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008261c2u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 008261c2 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008261c9u, 5u, 0xffbdd64be8ull, 0x0ull);
    {   /* 008261c9 CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x8261ceu);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x008261ceu);
    s3_instruction(c, 0x008261ceu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008261ce OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008261d2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008261d2 ADD ESP,0xc */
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
    s3_instruction(c, 0x008261d5u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008261d5 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008261d8u, 5u, 0xffbdc481e8ull, 0x0ull);
    {   /* 008261d8 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8261ddu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008261ddu);
    s3_instruction(c, 0x008261ddu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008261dd LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008261e0u, 1u, 0x50ull, 0x0ull);
    {   /* 008261e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008261e1u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 008261e1 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x8261e7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008261e7u);
    s3_instruction(c, 0x008261e7u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008261e7 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008261eau, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008261ea PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008261efu, 1u, 0x50ull, 0x0ull);
    {   /* 008261ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008261f0u, 5u, 0xffbdc997e8ull, 0x0ull);
    {   /* 008261f0 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8261f5u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008261f5u);
    s3_instruction(c, 0x008261f5u, 2u, 0xc73bull, 0x0ull);
    {   /* 008261f5 CMP EAX,EDI */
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
    s3_instruction(c, 0x008261f7u, 1u, 0x59ull, 0x0ull);
    {   /* 008261f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008261f8u, 1u, 0x59ull, 0x0ull);
    {   /* 008261f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008261f9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00826201; }  /* 008261f9 JGE 0x826201 */
    s3_instruction(c, 0x008261fbu, 1u, 0x50ull, 0x0ull);
    {   /* 008261fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008261fcu, 5u, 0x239be3e8ull, 0x0ull);
    {   /* 008261fc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x826201u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00826201u);
L_00826201: ;
    s3_instruction(c, 0x00826201u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00826201 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00826204u, 1u, 0x50ull, 0x0ull);
    {   /* 00826204 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826205u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 00826205 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0082620cu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0082620c CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x826212u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00826212u);
    s3_instruction(c, 0x00826212u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00826212 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00826215u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00826215 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082621au, 1u, 0x50ull, 0x0ull);
    {   /* 0082621a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082621bu, 5u, 0xffbdc96ce8ull, 0x0ull);
    {   /* 0082621b CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x826220u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00826220u);
    s3_instruction(c, 0x00826220u, 2u, 0xc73bull, 0x0ull);
    {   /* 00826220 CMP EAX,EDI */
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
    s3_instruction(c, 0x00826222u, 1u, 0x59ull, 0x0ull);
    {   /* 00826222 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00826223u, 1u, 0x59ull, 0x0ull);
    {   /* 00826223 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00826224u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082622c; }  /* 00826224 JGE 0x82622c */
    s3_instruction(c, 0x00826226u, 1u, 0x50ull, 0x0ull);
    {   /* 00826226 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826227u, 5u, 0x239bb8e8ull, 0x0ull);
    {   /* 00826227 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82622cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082622cu);
L_0082622c: ;
    s3_instruction(c, 0x0082622cu, 2u, 0x3e39ull, 0x0ull);
    {   /* 0082622c CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0082622eu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0082622e MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00826232u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0082623e; }  /* 00826232 JNE 0x82623e */
    s3_instruction(c, 0x00826234u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00826234 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826239u, 5u, 0x239ba6e8ull, 0x0ull);
    {   /* 00826239 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82623eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082623eu);
L_0082623e: ;
    s3_instruction(c, 0x0082623eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0082623e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00826240u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00826240 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00826243u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00826243 MOV EDI,ESP */
    s3_instruction(c, 0x00826245u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 00826245 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00826248u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00826248 MOVSD */
    s3_instruction(c, 0x00826249u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00826249 MOVSD */
    s3_instruction(c, 0x0082624au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082624a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082624cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0082624c MOVSD */
    s3_instruction(c, 0x0082624du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0082624d MOVSD */
    s3_instruction(c, 0x0082624eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0082624e SUB ESP,0x10 */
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
    s3_instruction(c, 0x00826251u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00826251 MOV EDI,ESP */
    s3_instruction(c, 0x00826253u, 3u, 0xe0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe0u);  /* 00826253 LEA ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00826256u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00826256 MOVSD */
    s3_instruction(c, 0x00826257u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00826257 MOVSD */
    s3_instruction(c, 0x00826258u, 2u, 0x646aull, 0x0ull);
    {   /* 00826258 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082625au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0082625a MOVSD */
    s3_instruction(c, 0x0082625bu, 2u, 0x646aull, 0x0ull);
    {   /* 0082625b PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082625du, 1u, 0x50ull, 0x0ull);
    {   /* 0082625d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082625eu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0082625e MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00826261u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00826261 MOVSD */
    s3_instruction(c, 0x00826262u, 3u, 0x2c51ffull, 0x0ull);
    {   /* 00826262 CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x826265u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00826265u);
    s3_instruction(c, 0x00826265u, 2u, 0xc085ull, 0x0ull);
    {   /* 00826265 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826267u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00826277; }  /* 00826267 JGE 0x826277 */
    s3_instruction(c, 0x00826269u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00826269 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082626eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0082626e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826271u, 1u, 0x50ull, 0x0ull);
    {   /* 00826271 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826272u, 5u, 0x239b7be8ull, 0x0ull);
    {   /* 00826272 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x826277u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00826277u);
L_00826277: ;
    s3_instruction(c, 0x00826277u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00826277 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0082627au, 1u, 0x50ull, 0x0ull);
    {   /* 0082627a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082627bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0082627b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0082627fu, 5u, 0xffbdc699e8ull, 0x0ull);
    {   /* 0082627f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x826284u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00826284u);
    s3_instruction(c, 0x00826284u, 2u, 0xc085ull, 0x0ull);
    {   /* 00826284 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826286u, 1u, 0x59ull, 0x0ull);
    {   /* 00826286 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00826287u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082628f; }  /* 00826287 JGE 0x82628f */
    s3_instruction(c, 0x00826289u, 1u, 0x50ull, 0x0ull);
    {   /* 00826289 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082628au, 5u, 0x239b55e8ull, 0x0ull);
    {   /* 0082628a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82628fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082628fu);
L_0082628f: ;
    s3_instruction(c, 0x0082628fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082628f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826293u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00826293 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00826296u, 1u, 0x50ull, 0x0ull);
    {   /* 00826296 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826297u, 5u, 0xffbdc681e8ull, 0x0ull);
    {   /* 00826297 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x82629cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0082629cu);
    s3_instruction(c, 0x0082629cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0082629c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082629eu, 1u, 0x59ull, 0x0ull);
    {   /* 0082629e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082629fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008262a7; }  /* 0082629f JGE 0x8262a7 */
    s3_instruction(c, 0x008262a1u, 1u, 0x50ull, 0x0ull);
    {   /* 008262a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008262a2u, 5u, 0x239b3de8ull, 0x0ull);
    {   /* 008262a2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8262a7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008262a7u);
L_008262a7: ;
    s3_instruction(c, 0x008262a7u, 2u, 0x36aull, 0x0ull);
    {   /* 008262a7 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008262a9u, 2u, 0x646aull, 0x0ull);
    {   /* 008262a9 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008262abu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 008262ab LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008262aeu, 5u, 0xffbdccf8e8ull, 0x0ull);
    {   /* 008262ae CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x8262b3u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x008262b3u);
    s3_instruction(c, 0x008262b3u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 008262b3 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008262b6u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 008262b6 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008262b9u, 3u, 0x3e83ull, 0x0ull);
    {   /* 008262b9 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x008262bcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008262bc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008262beu, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 008262be MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008262c5u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 008262c5 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x008262c8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008262d4; }  /* 008262c8 JNE 0x8262d4 */
    s3_instruction(c, 0x008262cau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008262ca PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008262cfu, 5u, 0x239b10e8ull, 0x0ull);
    {   /* 008262cf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8262d4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008262d4u);
L_008262d4: ;
    s3_instruction(c, 0x008262d4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008262d4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008262d6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008262d6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008262d8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008262d8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008262dbu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008262db MOV EDI,ESP */
    s3_instruction(c, 0x008262ddu, 3u, 0xc75ffull, 0x0ull);
    {   /* 008262dd PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008262e0u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 008262e0 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008262e3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008262e3 MOVSD */
    s3_instruction(c, 0x008262e4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008262e4 MOVSD */
    s3_instruction(c, 0x008262e5u, 2u, 0x6aull, 0x0ull);
    {   /* 008262e5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008262e7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008262e7 MOVSD */
    s3_instruction(c, 0x008262e8u, 2u, 0x6aull, 0x0ull);
    {   /* 008262e8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008262eau, 1u, 0x50ull, 0x0ull);
    {   /* 008262ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008262ebu, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 008262eb MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x008262eeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008262ee MOVSD */
    s3_instruction(c, 0x008262efu, 6u, 0x8091ffull, 0x0ull);
    {   /* 008262ef CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x8262f5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008262f5u);
    s3_instruction(c, 0x008262f5u, 2u, 0xc085ull, 0x0ull);
    {   /* 008262f5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008262f7u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00826307; }  /* 008262f7 JGE 0x826307 */
    s3_instruction(c, 0x008262f9u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 008262f9 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008262feu, 3u, 0x1075ffull, 0x0ull);
    {   /* 008262fe PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826301u, 1u, 0x50ull, 0x0ull);
    {   /* 00826301 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826302u, 5u, 0x239aebe8ull, 0x0ull);
    {   /* 00826302 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x826307u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00826307u);
L_00826307: ;
    s3_instruction(c, 0x00826307u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00826307 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082630bu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0082630b LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0082630eu, 1u, 0x50ull, 0x0ull);
    {   /* 0082630e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082630fu, 5u, 0xffbdc609e8ull, 0x0ull);
    {   /* 0082630f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x826314u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00826314u);
    s3_instruction(c, 0x00826314u, 2u, 0xc085ull, 0x0ull);
    {   /* 00826314 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826316u, 1u, 0x59ull, 0x0ull);
    {   /* 00826316 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00826317u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082631f; }  /* 00826317 JGE 0x82631f */
    s3_instruction(c, 0x00826319u, 1u, 0x50ull, 0x0ull);
    {   /* 00826319 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082631au, 5u, 0x239ac5e8ull, 0x0ull);
    {   /* 0082631a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82631fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082631fu);
L_0082631f: ;
    s3_instruction(c, 0x0082631fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0082631f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00826322u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00826322 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00826324u, 2u, 0xc085ull, 0x0ull);
    {   /* 00826324 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826326u, 1u, 0x51ull, 0x0ull);
    {   /* 00826326 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826327u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00826327 MOV ECX,ESP */
    s3_instruction(c, 0x00826329u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00826329 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0082632cu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0082632c MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0082632eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00826336; }  /* 0082632e JE 0x826336 */
    s3_instruction(c, 0x00826330u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00826330 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00826332u, 1u, 0x50ull, 0x0ull);
    {   /* 00826332 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826333u, 3u, 0x451ffull, 0x0ull);
    {   /* 00826333 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x826336u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00826336u);
L_00826336: ;
    s3_instruction(c, 0x00826336u, 5u, 0x167a28e8ull, 0x0ull);
    {   /* 00826336 CALL 0x98dd63 */
        c->r[4] -= 4; wr32(c->r[4], 0x82633bu);
        recomp_call(c, 0x98dd63u);
    }
    s3_verify_return(c, 0x0082633bu);
    s3_instruction(c, 0x0082633bu, 1u, 0x59ull, 0x0ull);
    {   /* 0082633b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082633cu, 2u, 0xff33ull, 0x0ull);
    {   /* 0082633c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0082633e: ;
    s3_instruction(c, 0x0082633eu, 1u, 0x57ull, 0x0ull);
    {   /* 0082633e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082633fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0082633f MOV ECX,EBX */
    s3_instruction(c, 0x00826341u, 5u, 0x1ba183e8ull, 0x0ull);
    {   /* 00826341 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x826346u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00826346u);
    s3_instruction(c, 0x00826346u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00826346 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00826349u, 5u, 0x4d268ull, 0x0ull);
    {   /* 00826349 PUSH 0x4d2 */
        uint32_t v_ = 0x4d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082634eu, 1u, 0x50ull, 0x0ull);
    {   /* 0082634e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082634fu, 5u, 0xfff784b1e8ull, 0x0ull);
    {   /* 0082634f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x826354u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00826354u);
    s3_instruction(c, 0x00826354u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00826354 MOV ECX,EAX */
    s3_instruction(c, 0x00826356u, 5u, 0xffbdff1be8ull, 0x0ull);
    {   /* 00826356 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x82635bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0082635bu);
    s3_instruction(c, 0x0082635bu, 2u, 0x30ffull, 0x0ull);
    {   /* 0082635b PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082635du, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 0082635d MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00826364u, 5u, 0x16321fe8ull, 0x0ull);
    {   /* 00826364 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x826369u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x00826369u);
    s3_instruction(c, 0x00826369u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00826369 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082636du, 1u, 0x59ull, 0x0ull);
    {   /* 0082636d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082636eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0082636e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00826371u, 5u, 0xffbdc2e8e8ull, 0x0ull);
    {   /* 00826371 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x826376u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00826376u);
    s3_instruction(c, 0x00826376u, 2u, 0x16aull, 0x0ull);
    {   /* 00826376 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826378u, 1u, 0x58ull, 0x0ull);
    {   /* 00826378 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00826379u, 5u, 0xfffffc45e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00825fc3;  /* 00826379 JMP 0x825fc3 */
}
void fn_00825dd2(X86 *RECOMP_CTX c) { body_00825dd2(c, 0u); }
void fn_00825fc1(X86 *RECOMP_CTX c) { body_00825dd2(c, 0x825fc1u); }
void fn_00825fec(X86 *RECOMP_CTX c) { body_00825dd2(c, 0x825fecu); }
void fn_00825f02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00825f02u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00825f02 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00825f05u, 2u, 0xc73bull, 0x0ull);
    {   /* 00825f05 CMP EAX,EDI */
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
    s3_instruction(c, 0x00825f07u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00825f07 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00825f0au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00825f15; }  /* 00825f0a JE 0x825f15 */
    s3_instruction(c, 0x00825f0cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00825f0c MOV ECX,EAX */
    s3_instruction(c, 0x00825f0eu, 5u, 0x17d29ae8ull, 0x0ull);
    {   /* 00825f0e CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x825f13u);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x00825f13u);
    s3_instruction(c, 0x00825f13u, 2u, 0x2ebull, 0x0ull);
    goto L_00825f17;  /* 00825f13 JMP 0x825f17 */
L_00825f15: ;
    s3_instruction(c, 0x00825f15u, 2u, 0xc033ull, 0x0ull);
    {   /* 00825f15 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00825f17: ;
    s3_instruction(c, 0x00825f17u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00825f17 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00825f1bu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00825f1b LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00825f1eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00825f1e NEG EAX */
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
    s3_instruction(c, 0x00825f20u, 2u, 0xc01bull, 0x0ull);
    {   /* 00825f20 SBB EAX,EAX */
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
    s3_instruction(c, 0x00825f22u, 2u, 0xc123ull, 0x0ull);
    {   /* 00825f22 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00825f24u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00825f24 MOV ECX,EAX */
    s3_instruction(c, 0x00825f26u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00825f26 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00825f29u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00825f29 NEG ECX */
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
    s3_instruction(c, 0x00825f2bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00825f2b SBB ECX,ECX */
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
    s3_instruction(c, 0x00825f2du, 2u, 0xc823ull, 0x0ull);
    {   /* 00825f2d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00825f2fu, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 00825f2f MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x00825f32u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00825f32 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00825f35u, 5u, 0xffc02a93e8ull, 0x0ull);
    {   /* 00825f35 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x825f3au);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x00825f3au);
    s3_instruction(c, 0x00825f3au, 2u, 0x16aull, 0x0ull);
    {   /* 00825f3a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825f3cu, 1u, 0x5eull, 0x0ull);
    {   /* 00825f3c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00825f3du, 1u, 0x57ull, 0x0ull);
    {   /* 00825f3d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825f3eu, 1u, 0x56ull, 0x0ull);
    {   /* 00825f3e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825f3fu, 1u, 0x51ull, 0x0ull);
    {   /* 00825f3f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825f40u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00825f40 MOV EAX,ESP */
    s3_instruction(c, 0x00825f42u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00825f42 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00825f45u, 5u, 0x2f368ull, 0x0ull);
    {   /* 00825f45 PUSH 0x2f3 */
        uint32_t v_ = 0x2f3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825f4au, 1u, 0x50ull, 0x0ull);
    {   /* 00825f4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825f4bu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00825f4b MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00825f4eu, 5u, 0xfff788b2e8ull, 0x0ull);
    {   /* 00825f4e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x825f53u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00825f53u);
    s3_instruction(c, 0x00825f53u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00825f53 MOV ECX,EAX */
    s3_instruction(c, 0x00825f55u, 5u, 0xffbe04fbe8ull, 0x0ull);
    {   /* 00825f55 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x825f5au);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00825f5au);
    s3_instruction(c, 0x00825f5au, 1u, 0x57ull, 0x0ull);
    {   /* 00825f5a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825f5bu, 2u, 0x26aull, 0x0ull);
    {   /* 00825f5b PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825f5du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00825f5d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00825f60u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00825f60 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00825f64u, 5u, 0xffc0271fe8ull, 0x0ull);
    {   /* 00825f64 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x825f69u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x00825f69u);
    s3_instruction(c, 0x00825f69u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00825f69 MOV ECX,EAX */
    s3_instruction(c, 0x00825f6bu, 5u, 0x1865e2e8ull, 0x0ull);
    {   /* 00825f6b CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x825f70u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x00825f70u);
    s3_instruction(c, 0x00825f70u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00825f70 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00825f75u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00825f75 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00825f78u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00825f78 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00825f7bu, 1u, 0x57ull, 0x0ull);
    {   /* 00825f7b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825f7cu, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00825f7c MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x00825f7fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00825f7f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00825f82u, 2u, 0xa6aull, 0x0ull);
    {   /* 00825f82 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825f84u, 1u, 0x57ull, 0x0ull);
    {   /* 00825f84 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825f85u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00825f85 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00825f88u, 5u, 0xffc027b0e8ull, 0x0ull);
    {   /* 00825f88 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x825f8du);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00825f8du);
    s3_instruction(c, 0x00825f8du, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00825f8d MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00825f90u, 1u, 0x50ull, 0x0ull);
    {   /* 00825f90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825f91u, 5u, 0x2025f6e8ull, 0x0ull);
    {   /* 00825f91 CALL 0xa2858c */
        c->r[4] -= 4; wr32(c->r[4], 0x825f96u);
        recomp_call(c, 0xa2858cu);
    }
    s3_verify_return(c, 0x00825f96u);
    s3_instruction(c, 0x00825f96u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00825f96 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00825f99u, 1u, 0x50ull, 0x0ull);
    {   /* 00825f99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825f9au, 1u, 0x56ull, 0x0ull);
    {   /* 00825f9a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825f9bu, 1u, 0x56ull, 0x0ull);
    {   /* 00825f9b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00825f9cu, 5u, 0x186791e8ull, 0x0ull);
    {   /* 00825f9c CALL 0x9ac732 */
        c->r[4] -= 4; wr32(c->r[4], 0x825fa1u);
        recomp_call(c, 0x9ac732u);
    }
    s3_verify_return(c, 0x00825fa1u);
    s3_instruction(c, 0x00825fa1u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00825fa1 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00825fa4u, 5u, 0x17de8fe8ull, 0x0ull);
    {   /* 00825fa4 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x825fa9u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x00825fa9u);
    s3_instruction(c, 0x00825fa9u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00825fa9 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00825facu, 5u, 0xffcc7bf0e8ull, 0x0ull);
    {   /* 00825fac CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x825fb1u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00825fb1u);
    s3_instruction(c, 0x00825fb1u, 2u, 0xc63bull, 0x0ull);
    {   /* 00825fb1 CMP EAX,ESI */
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
    s3_instruction(c, 0x00825fb3u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00825fd4); return; }  /* 00825fb3 JE 0x825fd4 */
    s3_instruction(c, 0x00825fb5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00825fb5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00825fb9u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00825fb9 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00825fbcu, 5u, 0xffc02a29e8ull, 0x0ull);
    {   /* 00825fbc CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x825fc1u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00825fc1u);
    TAIL_FN(00825fc1); return;
}
void fn_00825fd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00825fd4u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00825fd4 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00825fd7u, 6u, 0xd8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xd8u));  /* 00825fd7 MOV EAX,dword ptr [EAX + 0xd8] */
    s3_instruction(c, 0x00825fddu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00825fdd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00825fe1u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00825fe1 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00825fe4u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00825fe4 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00825fe7u, 5u, 0xffc029fee8ull, 0x0ull);
    {   /* 00825fe7 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x825fecu);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00825fecu);
    TAIL_FN(00825fec); return;
}
void fn_0082637e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082637eu, 5u, 0xac2b64b8ull, 0x0ull);
    c->r[0] = 0xac2b64u;  /* 0082637e MOV EAX,0xac2b64 */
    s3_instruction(c, 0x00826383u, 5u, 0x23a810e8ull, 0x0ull);
    {   /* 00826383 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x826388u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00826388u);
    s3_instruction(c, 0x00826388u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00826388 SUB ESP,0xc */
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
    s3_instruction(c, 0x0082638bu, 1u, 0x53ull, 0x0ull);
    {   /* 0082638b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082638cu, 1u, 0x56ull, 0x0ull);
    {   /* 0082638c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082638du, 1u, 0x57ull, 0x0ull);
    {   /* 0082638d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082638eu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0082638e MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00826391u, 2u, 0xff85ull, 0x0ull);
    {   /* 00826391 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826393u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00826393 MOV ESI,ECX */
    s3_instruction(c, 0x00826395u, 6u, 0x157840full, 0x0ull);
    if (c->eflags_zf) { goto L_008264f2; }  /* 00826395 JE 0x8264f2 */
    s3_instruction(c, 0x0082639bu, 3u, 0xcc783ull, 0x0ull);
    {   /* 0082639b ADD EDI,0xc */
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
    s3_instruction(c, 0x0082639eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0082639e MOV ECX,EDI */
    s3_instruction(c, 0x008263a0u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 008263a0 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x008263a3u, 5u, 0xffc02395e8ull, 0x0ull);
    {   /* 008263a3 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x8263a8u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x008263a8u);
    s3_instruction(c, 0x008263a8u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008263a8 CDQ */
    s3_instruction(c, 0x008263a9u, 5u, 0x2710bbull, 0x0ull);
    c->r[3] = 0x2710u;  /* 008263a9 MOV EBX,0x2710 */
    s3_instruction(c, 0x008263aeu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008263ae MOV ECX,EBX */
    s3_instruction(c, 0x008263b0u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8263b0u);  /* 008263b0 IDIV ECX */
    s3_instruction(c, 0x008263b2u, 2u, 0x646aull, 0x0ull);
    {   /* 008263b2 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008263b4u, 1u, 0x59ull, 0x0ull);
    {   /* 008263b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008263b5u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 008263b5 MOV EAX,EDX */
    s3_instruction(c, 0x008263b7u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008263b7 CDQ */
    s3_instruction(c, 0x008263b8u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8263b8u);  /* 008263b8 IDIV ECX */
    s3_instruction(c, 0x008263bau, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008263ba MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008263bdu, 6u, 0x794868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x794u));  /* 008263bd MOV EAX,dword ptr [ESI + 0x794] */
    s3_instruction(c, 0x008263c3u, 6u, 0x790863bull, 0x0ull);
    {   /* 008263c3 CMP EAX,dword ptr [ESI + 0x790] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x790u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008263c9u, 2u, 0x177cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008263e2; }  /* 008263c9 JL 0x8263e2 */
    s3_instruction(c, 0x008263cbu, 2u, 0xc033ull, 0x0ull);
    {   /* 008263cb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008263cdu, 1u, 0x50ull, 0x0ull);
    {   /* 008263cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008263ceu, 2u, 0x16aull, 0x0ull);
    {   /* 008263ce PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008263d0u, 1u, 0x50ull, 0x0ull);
    {   /* 008263d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008263d1u, 1u, 0x50ull, 0x0ull);
    {   /* 008263d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008263d2u, 1u, 0x51ull, 0x0ull);
    {   /* 008263d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008263d3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008263d3 MOV EAX,ESP */
    s3_instruction(c, 0x008263d5u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008263d5 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008263d8u, 5u, 0x2e768ull, 0x0ull);
    {   /* 008263d8 PUSH 0x2e7 */
        uint32_t v_ = 0x2e7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008263ddu, 5u, 0xc6e9ull, 0x0ull);
    goto L_008264a8;  /* 008263dd JMP 0x8264a8 */
L_008263e2: ;
    s3_instruction(c, 0x008263e2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008263e2 MOV ECX,EDI */
    s3_instruction(c, 0x008263e4u, 5u, 0xffc02354e8ull, 0x0ull);
    {   /* 008263e4 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x8263e9u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x008263e9u);
    s3_instruction(c, 0x008263e9u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008263e9 CDQ */
    s3_instruction(c, 0x008263eau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008263ea MOV ECX,EBX */
    s3_instruction(c, 0x008263ecu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8263ecu);  /* 008263ec IDIV ECX */
    s3_instruction(c, 0x008263eeu, 5u, 0x1a93dull, 0x0ull);
    {   /* 008263ee CMP EAX,0x1a9 */
        uint32_t a_ = c->r[0], b_ = 0x1a9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008263f3u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082640c; }  /* 008263f3 JE 0x82640c */
    s3_instruction(c, 0x008263f5u, 2u, 0xc033ull, 0x0ull);
    {   /* 008263f5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008263f7u, 1u, 0x50ull, 0x0ull);
    {   /* 008263f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008263f8u, 2u, 0x16aull, 0x0ull);
    {   /* 008263f8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008263fau, 1u, 0x50ull, 0x0ull);
    {   /* 008263fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008263fbu, 1u, 0x50ull, 0x0ull);
    {   /* 008263fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008263fcu, 1u, 0x51ull, 0x0ull);
    {   /* 008263fc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008263fdu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008263fd MOV EAX,ESP */
    s3_instruction(c, 0x008263ffu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008263ff MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00826402u, 5u, 0x2e668ull, 0x0ull);
    {   /* 00826402 PUSH 0x2e6 */
        uint32_t v_ = 0x2e6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826407u, 5u, 0x9ce9ull, 0x0ull);
    goto L_008264a8;  /* 00826407 JMP 0x8264a8 */
L_0082640c: ;
    s3_instruction(c, 0x0082640cu, 4u, 0xf06583ull, 0x0ull);
    {   /* 0082640c AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826410u, 7u, 0x790be83ull, 0x0ull);
    {   /* 00826410 CMP dword ptr [ESI + 0x790],0x0 */
        uint32_t ad_ = (c->r[6] + 0x790u);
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
    s3_instruction(c, 0x00826417u, 2u, 0x457eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0082645e; }  /* 00826417 JLE 0x82645e */
    s3_instruction(c, 0x00826419u, 6u, 0x714be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x714u);  /* 00826419 LEA EDI,dword ptr [ESI + 0x714] */
L_0082641f: ;
    s3_instruction(c, 0x0082641fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0082641f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00826421u, 2u, 0xc085ull, 0x0ull);
    {   /* 00826421 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826423u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082644d; }  /* 00826423 JE 0x82644d */
    s3_instruction(c, 0x00826425u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00826425 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00826428u, 5u, 0xffc02310e8ull, 0x0ull);
    {   /* 00826428 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x82642du);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0082642du);
    s3_instruction(c, 0x0082642du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0082642d CDQ */
    s3_instruction(c, 0x0082642eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0082642e MOV ECX,EBX */
    s3_instruction(c, 0x00826430u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x826430u);  /* 00826430 IDIV ECX */
    s3_instruction(c, 0x00826432u, 2u, 0x646aull, 0x0ull);
    {   /* 00826432 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826434u, 1u, 0x59ull, 0x0ull);
    {   /* 00826434 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00826435u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00826435 MOV EAX,EDX */
    s3_instruction(c, 0x00826437u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00826437 CDQ */
    s3_instruction(c, 0x00826438u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x826438u);  /* 00826438 IDIV ECX */
    s3_instruction(c, 0x0082643au, 3u, 0xec4539ull, 0x0ull);
    {   /* 0082643a CMP dword ptr [EBP + -0x14],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0082643du, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0082644d; }  /* 0082643d JNE 0x82644d */
    s3_instruction(c, 0x0082643fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0082643f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00826441u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00826441 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00826444u, 5u, 0xffc022f4e8ull, 0x0ull);
    {   /* 00826444 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x826449u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00826449u);
    s3_instruction(c, 0x00826449u, 2u, 0xc085ull, 0x0ull);
    {   /* 00826449 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082644bu, 2u, 0x7275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008264bf; }  /* 0082644b JNE 0x8264bf */
L_0082644d: ;
    s3_instruction(c, 0x0082644du, 3u, 0xf045ffull, 0x0ull);
    {   /* 0082644d INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00826450u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00826450 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00826453u, 3u, 0x20c783ull, 0x0ull);
    {   /* 00826453 ADD EDI,0x20 */
        uint32_t a_ = c->r[7], b_ = 0x20u;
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
    s3_instruction(c, 0x00826456u, 6u, 0x790863bull, 0x0ull);
    {   /* 00826456 CMP EAX,dword ptr [ESI + 0x790] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x790u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082645cu, 2u, 0xc17cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0082641f; }  /* 0082645c JL 0x82641f */
L_0082645e: ;
    s3_instruction(c, 0x0082645eu, 7u, 0x200000704be83ull, 0x0ull);
    {   /* 0082645e CMP dword ptr [ESI + 0x704],0x2 */
        uint32_t ad_ = (c->r[6] + 0x704u);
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
    s3_instruction(c, 0x00826465u, 2u, 0x6c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008264d3; }  /* 00826465 JE 0x8264d3 */
    s3_instruction(c, 0x00826467u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 00826467 CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0082646bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00826473; }  /* 0082646b JE 0x826473 */
    s3_instruction(c, 0x0082646du, 4u, 0x1ec7d83ull, 0x0ull);
    {   /* 0082646d CMP dword ptr [EBP + -0x14],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826471u, 2u, 0x6075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008264d3; }  /* 00826471 JNE 0x8264d3 */
L_00826473: ;
    s3_instruction(c, 0x00826473u, 6u, 0x5ccb6ffull, 0x0ull);
    {   /* 00826473 PUSH dword ptr [ESI + 0x5cc] */
        uint32_t v_ = rd32((c->r[6] + 0x5ccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826479u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00826479 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0082647cu, 1u, 0x50ull, 0x0ull);
    {   /* 0082647c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082647du, 5u, 0xffda357ae8ull, 0x0ull);
    {   /* 0082647d CALL 0x5c99fc */
        c->r[4] -= 4; wr32(c->r[4], 0x826482u);
        recomp_call(c, 0x5c99fcu);
    }
    s3_verify_return(c, 0x00826482u);
    s3_instruction(c, 0x00826482u, 3u, 0x3883ull, 0x0ull);
    {   /* 00826482 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00826485u, 1u, 0x59ull, 0x0ull);
    {   /* 00826485 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00826486u, 1u, 0x59ull, 0x0ull);
    {   /* 00826486 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00826487u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00826487 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0082648au, 3u, 0xc3940full, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0082648a SETE BL */
    s3_instruction(c, 0x0082648du, 5u, 0xffbdfe4de8ull, 0x0ull);
    {   /* 0082648d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x826492u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00826492u);
    s3_instruction(c, 0x00826492u, 2u, 0xdb84ull, 0x0ull);
    {   /* 00826492 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826494u, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008264d3; }  /* 00826494 JE 0x8264d3 */
    s3_instruction(c, 0x00826496u, 2u, 0xc033ull, 0x0ull);
    {   /* 00826496 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826498u, 1u, 0x50ull, 0x0ull);
    {   /* 00826498 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826499u, 2u, 0x16aull, 0x0ull);
    {   /* 00826499 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082649bu, 1u, 0x50ull, 0x0ull);
    {   /* 0082649b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082649cu, 1u, 0x50ull, 0x0ull);
    {   /* 0082649c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082649du, 1u, 0x51ull, 0x0ull);
    {   /* 0082649d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082649eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0082649e MOV EAX,ESP */
    s3_instruction(c, 0x008264a0u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008264a0 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008264a3u, 5u, 0x2e968ull, 0x0ull);
    {   /* 008264a3 PUSH 0x2e9 */
        uint32_t v_ = 0x2e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008264a8: ;
    s3_instruction(c, 0x008264a8u, 1u, 0x50ull, 0x0ull);
    {   /* 008264a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008264a9u, 5u, 0xfff78357e8ull, 0x0ull);
    {   /* 008264a9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8264aeu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008264aeu);
    s3_instruction(c, 0x008264aeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008264ae MOV ECX,EAX */
    s3_instruction(c, 0x008264b0u, 5u, 0xffbdffa0e8ull, 0x0ull);
    {   /* 008264b0 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8264b5u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008264b5u);
    s3_instruction(c, 0x008264b5u, 5u, 0x16c523e8ull, 0x0ull);
    {   /* 008264b5 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8264bau);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x008264bau);
    s3_instruction(c, 0x008264bau, 3u, 0x14c483ull, 0x0ull);
    {   /* 008264ba ADD ESP,0x14 */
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
    s3_instruction(c, 0x008264bdu, 2u, 0x33ebull, 0x0ull);
    goto L_008264f2;  /* 008264bd JMP 0x8264f2 */
L_008264bf: ;
    s3_instruction(c, 0x008264bfu, 2u, 0xc033ull, 0x0ull);
    {   /* 008264bf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008264c1u, 1u, 0x50ull, 0x0ull);
    {   /* 008264c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008264c2u, 2u, 0x16aull, 0x0ull);
    {   /* 008264c2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008264c4u, 1u, 0x50ull, 0x0ull);
    {   /* 008264c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008264c5u, 1u, 0x50ull, 0x0ull);
    {   /* 008264c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008264c6u, 1u, 0x51ull, 0x0ull);
    {   /* 008264c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008264c7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008264c7 MOV EAX,ESP */
    s3_instruction(c, 0x008264c9u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008264c9 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008264ccu, 5u, 0x2e868ull, 0x0ull);
    {   /* 008264cc PUSH 0x2e8 */
        uint32_t v_ = 0x2e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008264d1u, 2u, 0xd5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008264a8;  /* 008264d1 JMP 0x8264a8 */
L_008264d3: ;
    s3_instruction(c, 0x008264d3u, 6u, 0x790968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x790u));  /* 008264d3 MOV EDX,dword ptr [ESI + 0x790] */
    s3_instruction(c, 0x008264d9u, 2u, 0xc033ull, 0x0ull);
    {   /* 008264d9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008264dbu, 2u, 0xd285ull, 0x0ull);
    {   /* 008264db TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008264ddu, 2u, 0x137cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008264f2; }  /* 008264dd JL 0x8264f2 */
    s3_instruction(c, 0x008264dfu, 6u, 0x7148e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x714u);  /* 008264df LEA ECX,dword ptr [ESI + 0x714] */
L_008264e5: ;
    s3_instruction(c, 0x008264e5u, 3u, 0x3983ull, 0x0ull);
    {   /* 008264e5 CMP dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x008264e8u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00826505; }  /* 008264e8 JE 0x826505 */
    s3_instruction(c, 0x008264eau, 1u, 0x40ull, 0x0ull);
    {   /* 008264ea INC EAX */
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
    s3_instruction(c, 0x008264ebu, 3u, 0x20c183ull, 0x0ull);
    {   /* 008264eb ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x008264eeu, 2u, 0xc23bull, 0x0ull);
    {   /* 008264ee CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008264f0u, 2u, 0xf37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_008264e5; }  /* 008264f0 JLE 0x8264e5 */
L_008264f2: ;
    s3_instruction(c, 0x008264f2u, 2u, 0xc033ull, 0x0ull);
    {   /* 008264f2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008264f4: ;
    s3_instruction(c, 0x008264f4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008264f4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008264f7u, 1u, 0x5full, 0x0ull);
    {   /* 008264f7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008264f8u, 1u, 0x5eull, 0x0ull);
    {   /* 008264f8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008264f9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008264f9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00826500u, 1u, 0x5bull, 0x0ull);
    {   /* 00826500 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00826501u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00826501 LEAVE */
    s3_instruction(c, 0x00826502u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00826502 RET 0x4 */
L_00826505: ;
    s3_instruction(c, 0x00826505u, 3u, 0x875ffull, 0x0ull);
    {   /* 00826505 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826508u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00826508 SHL EAX,0x5 */
    s3_instruction(c, 0x0082650bu, 3u, 0x303c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[6]);  /* 0082650b LEA EDI,dword ptr [EAX + ESI*0x1] */
    s3_instruction(c, 0x0082650eu, 6u, 0x7108f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x710u);  /* 0082650e LEA ECX,dword ptr [EDI + 0x710] */
    s3_instruction(c, 0x00826514u, 5u, 0xffc01d2fe8ull, 0x0ull);
    {   /* 00826514 CALL 0x428248 */
        c->r[4] -= 4; wr32(c->r[4], 0x826519u);
        recomp_call(c, 0x428248u);
    }
    s3_verify_return(c, 0x00826519u);
    s3_instruction(c, 0x00826519u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00826519 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0082651cu, 6u, 0xbe78d81d8bull, 0x0ull);
    c->r[3] = rd32(0xbe78d8u);  /* 0082651c MOV EBX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00826522u, 2u, 0x6aull, 0x0ull);
    {   /* 00826522 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826524u, 2u, 0x6aull, 0x0ull);
    {   /* 00826524 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826526u, 5u, 0xffc02212e8ull, 0x0ull);
    {   /* 00826526 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x82652bu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0082652bu);
    s3_instruction(c, 0x0082652bu, 1u, 0x50ull, 0x0ull);
    {   /* 0082652b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082652cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0082652c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0082652fu, 1u, 0x50ull, 0x0ull);
    {   /* 0082652f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826530u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00826530 MOV ECX,EBX */
    s3_instruction(c, 0x00826532u, 5u, 0xffdad6a1e8ull, 0x0ull);
    {   /* 00826532 CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x826537u);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x00826537u);
    s3_instruction(c, 0x00826537u, 2u, 0x30ffull, 0x0ull);
    {   /* 00826537 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826539u, 6u, 0x7288f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x728u);  /* 00826539 LEA ECX,dword ptr [EDI + 0x728] */
    s3_instruction(c, 0x0082653fu, 5u, 0xffbdeca1e8ull, 0x0ull);
    {   /* 0082653f CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x826544u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x00826544u);
    s3_instruction(c, 0x00826544u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00826544 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00826547u, 2u, 0xc085ull, 0x0ull);
    {   /* 00826547 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826549u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00826551; }  /* 00826549 JE 0x826551 */
    s3_instruction(c, 0x0082654bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082654b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082654du, 1u, 0x50ull, 0x0ull);
    {   /* 0082654d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082654eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0082654e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x826551u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00826551u);
L_00826551: ;
    s3_instruction(c, 0x00826551u, 6u, 0x794868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x794u));  /* 00826551 MOV EAX,dword ptr [ESI + 0x794] */
    s3_instruction(c, 0x00826557u, 3u, 0x4f883ull, 0x0ull);
    {   /* 00826557 CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082655au, 2u, 0x77dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00826563; }  /* 0082655a JGE 0x826563 */
    s3_instruction(c, 0x0082655cu, 1u, 0x40ull, 0x0ull);
    {   /* 0082655c INC EAX */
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
    s3_instruction(c, 0x0082655du, 6u, 0x7948689ull, 0x0ull);
    wr32((c->r[6] + 0x794u), (uint32_t)(c->r[0]));  /* 0082655d MOV dword ptr [ESI + 0x794],EAX */
L_00826563: ;
    s3_instruction(c, 0x00826563u, 2u, 0x6aull, 0x0ull);
    {   /* 00826563 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826565u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00826565 MOV ECX,ESI */
    s3_instruction(c, 0x00826567u, 5u, 0x1b9f5de8ull, 0x0ull);
    {   /* 00826567 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x82656cu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0082656cu);
    s3_instruction(c, 0x0082656cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0082656c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082656fu, 5u, 0x4d268ull, 0x0ull);
    {   /* 0082656f PUSH 0x4d2 */
        uint32_t v_ = 0x4d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826574u, 1u, 0x50ull, 0x0ull);
    {   /* 00826574 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826575u, 5u, 0xfff7828be8ull, 0x0ull);
    {   /* 00826575 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82657au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082657au);
    s3_instruction(c, 0x0082657au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082657a MOV ECX,EAX */
    s3_instruction(c, 0x0082657cu, 5u, 0xffbdfcf5e8ull, 0x0ull);
    {   /* 0082657c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x826581u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00826581u);
    s3_instruction(c, 0x00826581u, 2u, 0x30ffull, 0x0ull);
    {   /* 00826581 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826583u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00826583 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826587u, 5u, 0x162ffce8ull, 0x0ull);
    {   /* 00826587 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x82658cu);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x0082658cu);
    s3_instruction(c, 0x0082658cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082658c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826590u, 1u, 0x59ull, 0x0ull);
    {   /* 00826590 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00826591u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00826591 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00826594u, 5u, 0xffbdc0c5e8ull, 0x0ull);
    {   /* 00826594 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x826599u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00826599u);
    s3_instruction(c, 0x00826599u, 2u, 0x16aull, 0x0ull);
    {   /* 00826599 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082659bu, 1u, 0x58ull, 0x0ull);
    {   /* 0082659b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0082659cu, 5u, 0xffffff53e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008264f4;  /* 0082659c JMP 0x8264f4 */
}
void fn_008265a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008265a1u, 5u, 0xac2b78b8ull, 0x0ull);
    c->r[0] = 0xac2b78u;  /* 008265a1 MOV EAX,0xac2b78 */
    s3_instruction(c, 0x008265a6u, 5u, 0x23a5ede8ull, 0x0ull);
    {   /* 008265a6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8265abu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008265abu);
    s3_instruction(c, 0x008265abu, 1u, 0x51ull, 0x0ull);
    {   /* 008265ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008265acu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008265ac MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008265afu, 1u, 0x53ull, 0x0ull);
    {   /* 008265af PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008265b0u, 1u, 0x56ull, 0x0ull);
    {   /* 008265b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008265b1u, 1u, 0x57ull, 0x0ull);
    {   /* 008265b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008265b2u, 2u, 0xff33ull, 0x0ull);
    {   /* 008265b2 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008265b4u, 2u, 0xc73bull, 0x0ull);
    {   /* 008265b4 CMP EAX,EDI */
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
    s3_instruction(c, 0x008265b6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008265b6 MOV ESI,ECX */
    s3_instruction(c, 0x008265b8u, 6u, 0x95840full, 0x0ull);
    if (c->eflags_zf) { goto L_00826653; }  /* 008265b8 JE 0x826653 */
    s3_instruction(c, 0x008265beu, 7u, 0x1000007b8be83ull, 0x0ull);
    {   /* 008265be CMP dword ptr [ESI + 0x7b8],0x1 */
        uint32_t ad_ = (c->r[6] + 0x7b8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008265c5u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008265d9; }  /* 008265c5 JNE 0x8265d9 */
    s3_instruction(c, 0x008265c7u, 1u, 0x57ull, 0x0ull);
    {   /* 008265c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008265c8u, 2u, 0x16aull, 0x0ull);
    {   /* 008265c8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008265cau, 1u, 0x57ull, 0x0ull);
    {   /* 008265ca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008265cbu, 1u, 0x57ull, 0x0ull);
    {   /* 008265cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008265ccu, 1u, 0x51ull, 0x0ull);
    {   /* 008265cc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008265cdu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008265cd MOV EAX,ESP */
    s3_instruction(c, 0x008265cfu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 008265cf MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x008265d2u, 5u, 0x2eb68ull, 0x0ull);
    {   /* 008265d2 PUSH 0x2eb */
        uint32_t v_ = 0x2ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008265d7u, 2u, 0x65ebull, 0x0ull);
    goto L_0082663e;  /* 008265d7 JMP 0x82663e */
L_008265d9: ;
    s3_instruction(c, 0x008265d9u, 3u, 0xc588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0xcu);  /* 008265d9 LEA EBX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x008265dcu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008265dc MOV ECX,EBX */
    s3_instruction(c, 0x008265deu, 5u, 0xffc0215ae8ull, 0x0ull);
    {   /* 008265de CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x8265e3u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x008265e3u);
    s3_instruction(c, 0x008265e3u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008265e3 CDQ */
    s3_instruction(c, 0x008265e4u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 008265e4 MOV ECX,0x3e8 */
    s3_instruction(c, 0x008265e9u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8265e9u);  /* 008265e9 IDIV ECX */
    s3_instruction(c, 0x008265ebu, 5u, 0x10223dull, 0x0ull);
    {   /* 008265eb CMP EAX,0x1022 */
        uint32_t a_ = c->r[0], b_ = 0x1022u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008265f0u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00826604; }  /* 008265f0 JE 0x826604 */
    s3_instruction(c, 0x008265f2u, 1u, 0x57ull, 0x0ull);
    {   /* 008265f2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008265f3u, 2u, 0x16aull, 0x0ull);
    {   /* 008265f3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008265f5u, 1u, 0x57ull, 0x0ull);
    {   /* 008265f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008265f6u, 1u, 0x57ull, 0x0ull);
    {   /* 008265f6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008265f7u, 1u, 0x51ull, 0x0ull);
    {   /* 008265f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008265f8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008265f8 MOV EAX,ESP */
    s3_instruction(c, 0x008265fau, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 008265fa MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x008265fdu, 5u, 0x2ea68ull, 0x0ull);
    {   /* 008265fd PUSH 0x2ea */
        uint32_t v_ = 0x2eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826602u, 2u, 0x3aebull, 0x0ull);
    goto L_0082663e;  /* 00826602 JMP 0x82663e */
L_00826604: ;
    s3_instruction(c, 0x00826604u, 7u, 0x200000704be83ull, 0x0ull);
    {   /* 00826604 CMP dword ptr [ESI + 0x704],0x2 */
        uint32_t ad_ = (c->r[6] + 0x704u);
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
    s3_instruction(c, 0x0082660bu, 2u, 0x4d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082665a; }  /* 0082660b JE 0x82665a */
    s3_instruction(c, 0x0082660du, 6u, 0x79c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x79cu));  /* 0082660d MOV EAX,dword ptr [ESI + 0x79c] */
    s3_instruction(c, 0x00826613u, 2u, 0xc73bull, 0x0ull);
    {   /* 00826613 CMP EAX,EDI */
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
    s3_instruction(c, 0x00826615u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082665a; }  /* 00826615 JE 0x82665a */
    s3_instruction(c, 0x00826617u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00826617 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x0082661au, 5u, 0xffc0211ee8ull, 0x0ull);
    {   /* 0082661a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x82661fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0082661fu);
    s3_instruction(c, 0x0082661fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0082661f MOV ECX,EBX */
    s3_instruction(c, 0x00826621u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00826621 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00826624u, 5u, 0xffc02114e8ull, 0x0ull);
    {   /* 00826624 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x826629u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00826629u);
    s3_instruction(c, 0x00826629u, 3u, 0xf0453bull, 0x0ull);
    {   /* 00826629 CMP EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082662cu, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082665a; }  /* 0082662c JE 0x82665a */
    s3_instruction(c, 0x0082662eu, 1u, 0x57ull, 0x0ull);
    {   /* 0082662e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082662fu, 2u, 0x16aull, 0x0ull);
    {   /* 0082662f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826631u, 1u, 0x57ull, 0x0ull);
    {   /* 00826631 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826632u, 1u, 0x57ull, 0x0ull);
    {   /* 00826632 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826633u, 1u, 0x51ull, 0x0ull);
    {   /* 00826633 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826634u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00826634 MOV EAX,ESP */
    s3_instruction(c, 0x00826636u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00826636 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00826639u, 5u, 0x2ec68ull, 0x0ull);
    {   /* 00826639 PUSH 0x2ec */
        uint32_t v_ = 0x2ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0082663e: ;
    s3_instruction(c, 0x0082663eu, 1u, 0x50ull, 0x0ull);
    {   /* 0082663e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082663fu, 5u, 0xfff781c1e8ull, 0x0ull);
    {   /* 0082663f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x826644u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00826644u);
    s3_instruction(c, 0x00826644u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00826644 MOV ECX,EAX */
    s3_instruction(c, 0x00826646u, 5u, 0xffbdfe0ae8ull, 0x0ull);
    {   /* 00826646 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x82664bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0082664bu);
    s3_instruction(c, 0x0082664bu, 5u, 0x16c38de8ull, 0x0ull);
    {   /* 0082664b CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x826650u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00826650u);
    s3_instruction(c, 0x00826650u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00826650 ADD ESP,0x14 */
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
L_00826653: ;
    s3_instruction(c, 0x00826653u, 2u, 0xc033ull, 0x0ull);
    {   /* 00826653 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826655u, 5u, 0x86e9ull, 0x0ull);
    goto L_008266e0;  /* 00826655 JMP 0x8266e0 */
L_0082665a: ;
    s3_instruction(c, 0x0082665au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0082665a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0082665du, 6u, 0xbe78d81d8bull, 0x0ull);
    c->r[3] = rd32(0xbe78d8u);  /* 0082665d MOV EBX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00826663u, 1u, 0x57ull, 0x0ull);
    {   /* 00826663 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826664u, 1u, 0x57ull, 0x0ull);
    {   /* 00826664 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826665u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00826665 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00826668u, 5u, 0xffc020d0e8ull, 0x0ull);
    {   /* 00826668 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x82666du);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0082666du);
    s3_instruction(c, 0x0082666du, 1u, 0x50ull, 0x0ull);
    {   /* 0082666d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082666eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0082666e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00826671u, 1u, 0x50ull, 0x0ull);
    {   /* 00826671 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826672u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00826672 MOV ECX,EBX */
    s3_instruction(c, 0x00826674u, 5u, 0xffdad55fe8ull, 0x0ull);
    {   /* 00826674 CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x826679u);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x00826679u);
    s3_instruction(c, 0x00826679u, 2u, 0x30ffull, 0x0ull);
    {   /* 00826679 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082667bu, 6u, 0x7b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7b0u);  /* 0082667b LEA ECX,dword ptr [ESI + 0x7b0] */
    s3_instruction(c, 0x00826681u, 5u, 0xffbdeb5fe8ull, 0x0ull);
    {   /* 00826681 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x826686u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x00826686u);
    s3_instruction(c, 0x00826686u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00826686 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00826689u, 2u, 0xc73bull, 0x0ull);
    {   /* 00826689 CMP EAX,EDI */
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
    s3_instruction(c, 0x0082668bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00826693; }  /* 0082668b JE 0x826693 */
    s3_instruction(c, 0x0082668du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082668d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082668fu, 1u, 0x50ull, 0x0ull);
    {   /* 0082668f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826690u, 3u, 0x851ffull, 0x0ull);
    {   /* 00826690 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x826693u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00826693u);
L_00826693: ;
    s3_instruction(c, 0x00826693u, 3u, 0x875ffull, 0x0ull);
    {   /* 00826693 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826696u, 6u, 0x7988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x798u);  /* 00826696 LEA ECX,dword ptr [ESI + 0x798] */
    s3_instruction(c, 0x0082669cu, 5u, 0xffc01ba7e8ull, 0x0ull);
    {   /* 0082669c CALL 0x428248 */
        c->r[4] -= 4; wr32(c->r[4], 0x8266a1u);
        recomp_call(c, 0x428248u);
    }
    s3_verify_return(c, 0x008266a1u);
    s3_instruction(c, 0x008266a1u, 2u, 0x16aull, 0x0ull);
    {   /* 008266a1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008266a3u, 1u, 0x5bull, 0x0ull);
    {   /* 008266a3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008266a4u, 1u, 0x57ull, 0x0ull);
    {   /* 008266a4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008266a5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008266a5 MOV ECX,ESI */
    s3_instruction(c, 0x008266a7u, 6u, 0x7b89e89ull, 0x0ull);
    wr32((c->r[6] + 0x7b8u), (uint32_t)(c->r[3]));  /* 008266a7 MOV dword ptr [ESI + 0x7b8],EBX */
    s3_instruction(c, 0x008266adu, 5u, 0x1b9e17e8ull, 0x0ull);
    {   /* 008266ad CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8266b2u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x008266b2u);
    s3_instruction(c, 0x008266b2u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008266b2 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008266b5u, 5u, 0x4d268ull, 0x0ull);
    {   /* 008266b5 PUSH 0x4d2 */
        uint32_t v_ = 0x4d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008266bau, 1u, 0x50ull, 0x0ull);
    {   /* 008266ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008266bbu, 5u, 0xfff78145e8ull, 0x0ull);
    {   /* 008266bb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8266c0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008266c0u);
    s3_instruction(c, 0x008266c0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008266c0 MOV ECX,EAX */
    s3_instruction(c, 0x008266c2u, 5u, 0xffbdfbafe8ull, 0x0ull);
    {   /* 008266c2 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8266c7u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008266c7u);
    s3_instruction(c, 0x008266c7u, 2u, 0x30ffull, 0x0ull);
    {   /* 008266c7 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008266c9u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008266c9 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008266ccu, 5u, 0x162eb7e8ull, 0x0ull);
    {   /* 008266cc CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x8266d1u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x008266d1u);
    s3_instruction(c, 0x008266d1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008266d1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008266d5u, 1u, 0x59ull, 0x0ull);
    {   /* 008266d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008266d6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008266d6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008266d9u, 5u, 0xffbdbf80e8ull, 0x0ull);
    {   /* 008266d9 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8266deu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008266deu);
    s3_instruction(c, 0x008266deu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 008266de MOV EAX,EBX */
L_008266e0: ;
    s3_instruction(c, 0x008266e0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008266e0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008266e3u, 1u, 0x5full, 0x0ull);
    {   /* 008266e3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008266e4u, 1u, 0x5eull, 0x0ull);
    {   /* 008266e4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008266e5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008266e5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008266ecu, 1u, 0x5bull, 0x0ull);
    {   /* 008266ec POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008266edu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008266ed LEAVE */
    s3_instruction(c, 0x008266eeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008266ee RET 0x4 */
}
void fn_00827783(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00827783u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00827783 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00827787u, 1u, 0x53ull, 0x0ull);
    {   /* 00827787 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827788u, 1u, 0x56ull, 0x0ull);
    {   /* 00827788 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827789u, 3u, 0x10708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x10u));  /* 00827789 MOV ESI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0082778cu, 2u, 0xf685ull, 0x0ull);
    {   /* 0082778c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082778eu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0082778e MOV EBX,ECX */
    s3_instruction(c, 0x00827790u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008277c0; }  /* 00827790 JE 0x8277c0 */
    s3_instruction(c, 0x00827792u, 1u, 0x57ull, 0x0ull);
    {   /* 00827792 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00827793: ;
    s3_instruction(c, 0x00827793u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00827793 MOV EAX,ESI */
    s3_instruction(c, 0x00827795u, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 00827795 MOV EDI,ESI */
    s3_instruction(c, 0x00827797u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 00827797 ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0082779au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0082779a NEG EAX */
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
    s3_instruction(c, 0x0082779cu, 2u, 0xc01bull, 0x0ull);
    {   /* 0082779c SBB EAX,EAX */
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
    s3_instruction(c, 0x0082779eu, 2u, 0xc623ull, 0x0ull);
    {   /* 0082779e AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008277a0u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 008277a0 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x008277a3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008277a3 MOV ECX,EAX */
    s3_instruction(c, 0x008277a5u, 3u, 0x10c083ull, 0x0ull);
    {   /* 008277a5 ADD EAX,0x10 */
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
    s3_instruction(c, 0x008277a8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008277a8 NEG ECX */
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
    s3_instruction(c, 0x008277aau, 2u, 0xc91bull, 0x0ull);
    {   /* 008277aa SBB ECX,ECX */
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
    s3_instruction(c, 0x008277acu, 2u, 0xc823ull, 0x0ull);
    {   /* 008277ac AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008277aeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008277ae MOV ESI,ECX */
    s3_instruction(c, 0x008277b0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008277b0 MOV ECX,EBX */
    s3_instruction(c, 0x008277b2u, 5u, 0xfffa8db7e8ull, 0x0ull);
    {   /* 008277b2 CALL 0x7d056e */
        c->r[4] -= 4; wr32(c->r[4], 0x8277b7u);
        recomp_call(c, 0x7d056eu);
    }
    s3_verify_return(c, 0x008277b7u);
    s3_instruction(c, 0x008277b7u, 2u, 0xf685ull, 0x0ull);
    {   /* 008277b7 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008277b9u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 008277b9 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x008277bbu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 008277bb MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x008277bdu, 2u, 0xd475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00827793; }  /* 008277bd JNE 0x827793 */
    s3_instruction(c, 0x008277bfu, 1u, 0x5full, 0x0ull);
    {   /* 008277bf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_008277c0: ;
    s3_instruction(c, 0x008277c0u, 1u, 0x5eull, 0x0ull);
    {   /* 008277c0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008277c1u, 1u, 0x5bull, 0x0ull);
    {   /* 008277c1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008277c2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008277c2 RET 0x4 */
}
void fn_0082a5c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082a5c1u, 1u, 0x55ull, 0x0ull);
    {   /* 0082a5c1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a5c2u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0082a5c2 MOV EBP,ESP */
    s3_instruction(c, 0x0082a5c4u, 1u, 0x53ull, 0x0ull);
    {   /* 0082a5c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a5c5u, 1u, 0x56ull, 0x0ull);
    {   /* 0082a5c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a5c6u, 1u, 0x57ull, 0x0ull);
    {   /* 0082a5c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a5c7u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0082a5c7 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0082a5cau, 2u, 0xdb33ull, 0x0ull);
    {   /* 0082a5ca XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a5ccu, 2u, 0xfb3bull, 0x0ull);
    {   /* 0082a5cc CMP EDI,EBX */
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
    s3_instruction(c, 0x0082a5ceu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0082a5ce MOV ESI,ECX */
    s3_instruction(c, 0x0082a5d0u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0082a5d9; }  /* 0082a5d0 JNE 0x82a5d9 */
    s3_instruction(c, 0x0082a5d2u, 2u, 0xc033ull, 0x0ull);
    {   /* 0082a5d2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a5d4u, 5u, 0xa7e9ull, 0x0ull);
    goto L_0082a680;  /* 0082a5d4 JMP 0x82a680 */
L_0082a5d9: ;
    s3_instruction(c, 0x0082a5d9u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 0082a5d9 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0082a5dcu, 5u, 0xffbfe15ce8ull, 0x0ull);
    {   /* 0082a5dc CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x82a5e1u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0082a5e1u);
    s3_instruction(c, 0x0082a5e1u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0082a5e1 CDQ */
    s3_instruction(c, 0x0082a5e2u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 0082a5e2 MOV ECX,0x2710 */
    s3_instruction(c, 0x0082a5e7u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x82a5e7u);  /* 0082a5e7 IDIV ECX */
    s3_instruction(c, 0x0082a5e9u, 5u, 0xc83dull, 0x0ull);
    {   /* 0082a5e9 CMP EAX,0xc8 */
        uint32_t a_ = c->r[0], b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a5eeu, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082a621; }  /* 0082a5ee JE 0x82a621 */
    s3_instruction(c, 0x0082a5f0u, 5u, 0xc93dull, 0x0ull);
    {   /* 0082a5f0 CMP EAX,0xc9 */
        uint32_t a_ = c->r[0], b_ = 0xc9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a5f5u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082a621; }  /* 0082a5f5 JE 0x82a621 */
    s3_instruction(c, 0x0082a5f7u, 5u, 0xca3dull, 0x0ull);
    {   /* 0082a5f7 CMP EAX,0xca */
        uint32_t a_ = c->r[0], b_ = 0xcau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a5fcu, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082a621; }  /* 0082a5fc JE 0x82a621 */
    s3_instruction(c, 0x0082a5feu, 5u, 0xcd3dull, 0x0ull);
    {   /* 0082a5fe CMP EAX,0xcd */
        uint32_t a_ = c->r[0], b_ = 0xcdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a603u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082a621; }  /* 0082a603 JE 0x82a621 */
    s3_instruction(c, 0x0082a605u, 5u, 0xdd3dull, 0x0ull);
    {   /* 0082a605 CMP EAX,0xdd */
        uint32_t a_ = c->r[0], b_ = 0xddu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a60au, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082a621; }  /* 0082a60a JE 0x82a621 */
    s3_instruction(c, 0x0082a60cu, 5u, 0xec3dull, 0x0ull);
    {   /* 0082a60c CMP EAX,0xec */
        uint32_t a_ = c->r[0], b_ = 0xecu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a611u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082a621; }  /* 0082a611 JE 0x82a621 */
    s3_instruction(c, 0x0082a613u, 5u, 0xee3dull, 0x0ull);
    {   /* 0082a613 CMP EAX,0xee */
        uint32_t a_ = c->r[0], b_ = 0xeeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a618u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082a621; }  /* 0082a618 JE 0x82a621 */
    s3_instruction(c, 0x0082a61au, 5u, 0xf53dull, 0x0ull);
    {   /* 0082a61a CMP EAX,0xf5 */
        uint32_t a_ = c->r[0], b_ = 0xf5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a61fu, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0082a645; }  /* 0082a61f JNE 0x82a645 */
L_0082a621: ;
    s3_instruction(c, 0x0082a621u, 1u, 0x53ull, 0x0ull);
    {   /* 0082a621 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a622u, 1u, 0x53ull, 0x0ull);
    {   /* 0082a622 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a623u, 1u, 0x53ull, 0x0ull);
    {   /* 0082a623 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a624u, 1u, 0x53ull, 0x0ull);
    {   /* 0082a624 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a625u, 1u, 0x51ull, 0x0ull);
    {   /* 0082a625 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a626u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0082a626 MOV EAX,ESP */
    s3_instruction(c, 0x0082a628u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0082a628 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0082a62bu, 5u, 0xd5b68ull, 0x0ull);
    {   /* 0082a62b PUSH 0xd5b */
        uint32_t v_ = 0xd5bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a630u, 1u, 0x50ull, 0x0ull);
    {   /* 0082a630 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a631u, 5u, 0xfff741cfe8ull, 0x0ull);
    {   /* 0082a631 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a636u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082a636u);
    s3_instruction(c, 0x0082a636u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082a636 MOV ECX,EAX */
    s3_instruction(c, 0x0082a638u, 5u, 0xffbdbe18e8ull, 0x0ull);
    {   /* 0082a638 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a63du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0082a63du);
    s3_instruction(c, 0x0082a63du, 5u, 0x16839be8ull, 0x0ull);
    {   /* 0082a63d CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x82a642u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0082a642u);
    s3_instruction(c, 0x0082a642u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0082a642 ADD ESP,0x14 */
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
L_0082a645: ;
    s3_instruction(c, 0x0082a645u, 1u, 0x57ull, 0x0ull);
    {   /* 0082a645 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a646u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 0082a646 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0082a64cu, 5u, 0xffbfdbf7e8ull, 0x0ull);
    {   /* 0082a64c CALL 0x428248 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a651u);
        recomp_call(c, 0x428248u);
    }
    s3_verify_return(c, 0x0082a651u);
    s3_instruction(c, 0x0082a651u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0082a651 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0082a654u, 6u, 0x5ac8689ull, 0x0ull);
    wr32((c->r[6] + 0x5acu), (uint32_t)(c->r[0]));  /* 0082a654 MOV dword ptr [ESI + 0x5ac],EAX */
    s3_instruction(c, 0x0082a65au, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0082a65a MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0082a65du, 6u, 0x5b08689ull, 0x0ull);
    wr32((c->r[6] + 0x5b0u), (uint32_t)(c->r[0]));  /* 0082a65d MOV dword ptr [ESI + 0x5b0],EAX */
    s3_instruction(c, 0x0082a663u, 3u, 0x20478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x20u));  /* 0082a663 MOV EAX,dword ptr [EDI + 0x20] */
    s3_instruction(c, 0x0082a666u, 6u, 0x5c88689ull, 0x0ull);
    wr32((c->r[6] + 0x5c8u), (uint32_t)(c->r[0]));  /* 0082a666 MOV dword ptr [ESI + 0x5c8],EAX */
    s3_instruction(c, 0x0082a66cu, 3u, 0x24478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x24u));  /* 0082a66c MOV EAX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x0082a66fu, 1u, 0x53ull, 0x0ull);
    {   /* 0082a66f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a670u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082a670 MOV ECX,ESI */
    s3_instruction(c, 0x0082a672u, 6u, 0x5cc8689ull, 0x0ull);
    wr32((c->r[6] + 0x5ccu), (uint32_t)(c->r[0]));  /* 0082a672 MOV dword ptr [ESI + 0x5cc],EAX */
    s3_instruction(c, 0x0082a678u, 5u, 0x1b5e4ce8ull, 0x0ull);
    {   /* 0082a678 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a67du);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0082a67du);
    s3_instruction(c, 0x0082a67du, 2u, 0x16aull, 0x0ull);
    {   /* 0082a67d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a67fu, 1u, 0x58ull, 0x0ull);
    {   /* 0082a67f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0082a680: ;
    s3_instruction(c, 0x0082a680u, 1u, 0x5full, 0x0ull);
    {   /* 0082a680 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0082a681u, 1u, 0x5eull, 0x0ull);
    {   /* 0082a681 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082a682u, 1u, 0x5bull, 0x0ull);
    {   /* 0082a682 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0082a683u, 1u, 0x5dull, 0x0ull);
    {   /* 0082a683 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0082a684u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0082a684 RET 0xc */
}
void fn_0082b14e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082b14eu, 5u, 0x4247c83ull, 0x0ull);
    {   /* 0082b14e CMP dword ptr [ESP + 0x4],0x0 */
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
    s3_instruction(c, 0x0082b153u, 1u, 0x56ull, 0x0ull);
    {   /* 0082b153 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b154u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0082b154 MOV ESI,ECX */
    s3_instruction(c, 0x0082b156u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082b161; }  /* 0082b156 JE 0x82b161 */
    s3_instruction(c, 0x0082b158u, 7u, 0x80be83ull, 0x0ull);
    {   /* 0082b158 CMP dword ptr [ESI + 0x80],0x0 */
        uint32_t ad_ = (c->r[6] + 0x80u);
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
    s3_instruction(c, 0x0082b15fu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082b165; }  /* 0082b15f JE 0x82b165 */
L_0082b161: ;
    s3_instruction(c, 0x0082b161u, 2u, 0xc033ull, 0x0ull);
    {   /* 0082b161 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082b163u, 2u, 0x4febull, 0x0ull);
    goto L_0082b1b4;  /* 0082b163 JMP 0x82b1b4 */
L_0082b165: ;
    s3_instruction(c, 0x0082b165u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0082b165 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b169u, 6u, 0xb08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb0u);  /* 0082b169 LEA ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x0082b16fu, 5u, 0xffbfd0d4e8ull, 0x0ull);
    {   /* 0082b16f CALL 0x428248 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b174u);
        recomp_call(c, 0x428248u);
    }
    s3_verify_return(c, 0x0082b174u);
    s3_instruction(c, 0x0082b174u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0082b174 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0082b178u, 6u, 0xcc8689ull, 0x0ull);
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[0]));  /* 0082b178 MOV dword ptr [ESI + 0xcc],EAX */
    s3_instruction(c, 0x0082b17eu, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 0082b17e MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0082b182u, 6u, 0xd08689ull, 0x0ull);
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[0]));  /* 0082b182 MOV dword ptr [ESI + 0xd0],EAX */
    s3_instruction(c, 0x0082b188u, 6u, 0xac868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xacu));  /* 0082b188 MOV EAX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x0082b18eu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0082b18e LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0082b191u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0082b191 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0082b193u, 2u, 0x16aull, 0x0ull);
    {   /* 0082b193 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b195u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0082b195 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x82b198u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082b198u);
    s3_instruction(c, 0x0082b198u, 6u, 0xa4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa4u));  /* 0082b198 MOV EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0082b19eu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0082b19e LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0082b1a1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0082b1a1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0082b1a3u, 2u, 0x16aull, 0x0ull);
    {   /* 0082b1a3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b1a5u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0082b1a5 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x82b1a8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082b1a8u);
    s3_instruction(c, 0x0082b1a8u, 2u, 0x6aull, 0x0ull);
    {   /* 0082b1a8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b1aau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082b1aa MOV ECX,ESI */
    s3_instruction(c, 0x0082b1acu, 5u, 0x1b5318e8ull, 0x0ull);
    {   /* 0082b1ac CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b1b1u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0082b1b1u);
    s3_instruction(c, 0x0082b1b1u, 2u, 0x16aull, 0x0ull);
    {   /* 0082b1b1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b1b3u, 1u, 0x58ull, 0x0ull);
    {   /* 0082b1b3 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0082b1b4: ;
    s3_instruction(c, 0x0082b1b4u, 1u, 0x5eull, 0x0ull);
    {   /* 0082b1b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082b1b5u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0082b1b5 RET 0xc */
}
void fn_0082ce58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082ce58u, 5u, 0xac3538b8ull, 0x0ull);
    c->r[0] = 0xac3538u;  /* 0082ce58 MOV EAX,0xac3538 */
    s3_instruction(c, 0x0082ce5du, 5u, 0x233d36e8ull, 0x0ull);
    {   /* 0082ce5d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x82ce62u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0082ce62u);
    s3_instruction(c, 0x0082ce62u, 6u, 0x88ec81ull, 0x0ull);
    {   /* 0082ce62 SUB ESP,0x88 */
        uint32_t a_ = c->r[4], b_ = 0x88u;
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
    s3_instruction(c, 0x0082ce68u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0082ce68 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0082ce6bu, 1u, 0x53ull, 0x0ull);
    {   /* 0082ce6b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082ce6cu, 1u, 0x56ull, 0x0ull);
    {   /* 0082ce6c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082ce6du, 1u, 0x57ull, 0x0ull);
    {   /* 0082ce6d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082ce6eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0082ce6e MOV EDI,ECX */
    s3_instruction(c, 0x0082ce70u, 3u, 0xc708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xcu);  /* 0082ce70 LEA ESI,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x0082ce73u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082ce73 MOV ECX,ESI */
    s3_instruction(c, 0x0082ce75u, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 0082ce75 MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x0082ce78u, 5u, 0xffbfb8c0e8ull, 0x0ull);
    {   /* 0082ce78 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x82ce7du);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0082ce7du);
    s3_instruction(c, 0x0082ce7du, 4u, 0x10c7d83ull, 0x0ull);
    {   /* 0082ce7d CMP dword ptr [EBP + 0xc],0x1 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082ce81u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082ce81 MOV ECX,EAX */
    s3_instruction(c, 0x0082ce83u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 0082ce83 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x0082ce86u, 2u, 0x6275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0082ceea; }  /* 0082ce86 JNE 0x82ceea */
    s3_instruction(c, 0x0082ce88u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082ce88 MOV ECX,ESI */
    s3_instruction(c, 0x0082ce8au, 5u, 0xffbfb8aee8ull, 0x0ull);
    {   /* 0082ce8a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x82ce8fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0082ce8fu);
    s3_instruction(c, 0x0082ce8fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0082ce8f CDQ */
    s3_instruction(c, 0x0082ce90u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 0082ce90 MOV ECX,0xf4240 */
    s3_instruction(c, 0x0082ce95u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x82ce95u);  /* 0082ce95 IDIV ECX */
    s3_instruction(c, 0x0082ce97u, 3u, 0x1f883ull, 0x0ull);
    {   /* 0082ce97 CMP EAX,0x1 */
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
    s3_instruction(c, 0x0082ce9au, 6u, 0x882850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0082d722; }  /* 0082ce9a JNE 0x82d722 */
    s3_instruction(c, 0x0082cea0u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0082cea0 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0082cea3u, 3u, 0x2a76ffull, 0x0ull);
    {   /* 0082cea3 PUSH dword ptr [ESI + 0x2a] */
        uint32_t v_ = rd32((c->r[6] + 0x2au));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082cea6u, 3u, 0x28468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x28u);  /* 0082cea6 LEA EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x0082cea9u, 1u, 0x50ull, 0x0ull);
    {   /* 0082cea9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082ceaau, 5u, 0xffc477aee8ull, 0x0ull);
    {   /* 0082ceaa CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x82ceafu);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x0082ceafu);
    s3_instruction(c, 0x0082ceafu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0082ceaf XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082ceb1u, 2u, 0xc33aull, 0x0ull);
    {   /* 0082ceb1 CMP AL,BL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082ceb3u, 1u, 0x59ull, 0x0ull);
    {   /* 0082ceb3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082ceb4u, 1u, 0x59ull, 0x0ull);
    {   /* 0082ceb4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082ceb5u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0082cec6; }  /* 0082ceb5 JNE 0x82cec6 */
    s3_instruction(c, 0x0082ceb7u, 1u, 0x53ull, 0x0ull);
    {   /* 0082ceb7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082ceb8u, 1u, 0x53ull, 0x0ull);
    {   /* 0082ceb8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082ceb9u, 1u, 0x53ull, 0x0ull);
    {   /* 0082ceb9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082cebau, 1u, 0x53ull, 0x0ull);
    {   /* 0082ceba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082cebbu, 1u, 0x51ull, 0x0ull);
    {   /* 0082cebb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082cebcu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0082cebc MOV EAX,ESP */
    s3_instruction(c, 0x0082cebeu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0082cebe MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0082cec1u, 5u, 0x868e9ull, 0x0ull);
    goto L_0082d72e;  /* 0082cec1 JMP 0x82d72e */
L_0082cec6: ;
    s3_instruction(c, 0x0082cec6u, 1u, 0x56ull, 0x0ull);
    {   /* 0082cec6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082cec7u, 6u, 0x5f08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x5f0u);  /* 0082cec7 LEA ECX,dword ptr [EDI + 0x5f0] */
    s3_instruction(c, 0x0082cecdu, 5u, 0xffbfb376e8ull, 0x0ull);
    {   /* 0082cecd CALL 0x428248 */
        c->r[4] -= 4; wr32(c->r[4], 0x82ced2u);
        recomp_call(c, 0x428248u);
    }
    s3_verify_return(c, 0x0082ced2u);
    s3_instruction(c, 0x0082ced2u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0082ced2 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0082ced5u, 10u, 0x1000005b887c7ull, 0x0ull);
    wr32((c->r[7] + 0x5b8u), (uint32_t)(0x1u));  /* 0082ced5 MOV dword ptr [EDI + 0x5b8],0x1 */
    s3_instruction(c, 0x0082cedfu, 6u, 0x5bc8789ull, 0x0ull);
    wr32((c->r[7] + 0x5bcu), (uint32_t)(c->r[0]));  /* 0082cedf MOV dword ptr [EDI + 0x5bc],EAX */
    s3_instruction(c, 0x0082cee5u, 5u, 0x7f8e9ull, 0x0ull);
    goto L_0082d6e2;  /* 0082cee5 JMP 0x82d6e2 */
L_0082ceea: ;
    s3_instruction(c, 0x0082ceeau, 4u, 0x20c7d83ull, 0x0ull);
    {   /* 0082ceea CMP dword ptr [EBP + 0xc],0x2 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0082ceeeu, 6u, 0x82e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0082d722; }  /* 0082ceee JNE 0x82d722 */
    s3_instruction(c, 0x0082cef4u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0082cef4 MOV EAX,ECX */
    s3_instruction(c, 0x0082cef6u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0082cef6 CDQ */
    s3_instruction(c, 0x0082cef7u, 5u, 0x2710beull, 0x0ull);
    c->r[6] = 0x2710u;  /* 0082cef7 MOV ESI,0x2710 */
    s3_instruction(c, 0x0082cefcu, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x82cefcu);  /* 0082cefc IDIV ESI */
    s3_instruction(c, 0x0082cefeu, 5u, 0xcc3dull, 0x0ull);
    {   /* 0082cefe CMP EAX,0xcc */
        uint32_t a_ = c->r[0], b_ = 0xccu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082cf03u, 6u, 0x819850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0082d722; }  /* 0082cf03 JNE 0x82d722 */
    s3_instruction(c, 0x0082cf09u, 6u, 0x1f257bf981ull, 0x0ull);
    {   /* 0082cf09 CMP ECX,0x1f257b */
        uint32_t a_ = c->r[1], b_ = 0x1f257bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082cf0fu, 6u, 0x7fa840full, 0x0ull);
    if (c->eflags_zf) { goto L_0082d70f; }  /* 0082cf0f JE 0x82d70f */
    s3_instruction(c, 0x0082cf15u, 6u, 0x1f257cf981ull, 0x0ull);
    {   /* 0082cf15 CMP ECX,0x1f257c */
        uint32_t a_ = c->r[1], b_ = 0x1f257cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082cf1bu, 6u, 0x7ee840full, 0x0ull);
    if (c->eflags_zf) { goto L_0082d70f; }  /* 0082cf1b JE 0x82d70f */
    s3_instruction(c, 0x0082cf21u, 6u, 0x1f444cf981ull, 0x0ull);
    {   /* 0082cf21 CMP ECX,0x1f444c */
        uint32_t a_ = c->r[1], b_ = 0x1f444cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082cf27u, 6u, 0x7e2840full, 0x0ull);
    if (c->eflags_zf) { goto L_0082d70f; }  /* 0082cf27 JE 0x82d70f */
    s3_instruction(c, 0x0082cf2du, 1u, 0x51ull, 0x0ull);
    {   /* 0082cf2d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082cf2eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0082cf2e MOV ECX,EDI */
    s3_instruction(c, 0x0082cf30u, 5u, 0xb14e8ull, 0x0ull);
    {   /* 0082cf30 CALL 0x82da49 */
        c->r[4] -= 4; wr32(c->r[4], 0x82cf35u);
        CALL_FN(0082da49);
    }
    s3_verify_return(c, 0x0082cf35u);
    s3_instruction(c, 0x0082cf35u, 2u, 0xc085ull, 0x0ull);
    {   /* 0082cf35 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082cf37u, 6u, 0x7d2840full, 0x0ull);
    if (c->eflags_zf) { goto L_0082d70f; }  /* 0082cf37 JE 0x82d70f */
    s3_instruction(c, 0x0082cf3du, 2u, 0xdb33ull, 0x0ull);
    {   /* 0082cf3d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082cf3fu, 6u, 0x809f39ull, 0x0ull);
    {   /* 0082cf3f CMP dword ptr [EDI + 0x80],EBX */
        uint32_t ad_ = (c->r[7] + 0x80u);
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
    s3_instruction(c, 0x0082cf45u, 6u, 0x3a9850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0082d2f4; }  /* 0082cf45 JNE 0x82d2f4 */
    s3_instruction(c, 0x0082cf4bu, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 0082cf4b MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x0082cf4eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0082cf4e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082cf51u, 5u, 0x92c68ull, 0x0ull);
    {   /* 0082cf51 PUSH 0x92c */
        uint32_t v_ = 0x92cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082cf56u, 1u, 0x50ull, 0x0ull);
    {   /* 0082cf56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082cf57u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0082cf57 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0082cf5au, 5u, 0xfff718a6e8ull, 0x0ull);
    {   /* 0082cf5a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82cf5fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082cf5fu);
    s3_instruction(c, 0x0082cf5fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082cf5f MOV ECX,EAX */
    s3_instruction(c, 0x0082cf61u, 5u, 0xffbd94efe8ull, 0x0ull);
    {   /* 0082cf61 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x82cf66u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0082cf66u);
    s3_instruction(c, 0x0082cf66u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0082cf66 MOV ESI,EAX */
    s3_instruction(c, 0x0082cf68u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0082cf68 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0082cf6bu, 5u, 0x94068ull, 0x0ull);
    {   /* 0082cf6b PUSH 0x940 */
        uint32_t v_ = 0x940u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082cf70u, 1u, 0x50ull, 0x0ull);
    {   /* 0082cf70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082cf71u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0082cf71 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0082cf75u, 5u, 0xfff7188be8ull, 0x0ull);
    {   /* 0082cf75 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82cf7au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082cf7au);
    s3_instruction(c, 0x0082cf7au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082cf7a MOV ECX,EAX */
    s3_instruction(c, 0x0082cf7cu, 5u, 0xffbd94d4e8ull, 0x0ull);
    {   /* 0082cf7c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x82cf81u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0082cf81u);
    s3_instruction(c, 0x0082cf81u, 2u, 0x36ffull, 0x0ull);
    {   /* 0082cf81 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082cf83u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0082cf83 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0082cf85u, 1u, 0x50ull, 0x0ull);
    {   /* 0082cf85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082cf86u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0082cf86 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0082cf89u, 1u, 0x50ull, 0x0ull);
    {   /* 0082cf89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082cf8au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0082cf8a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0082cf8eu, 5u, 0xffc18bb8e8ull, 0x0ull);
    {   /* 0082cf8e CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x82cf93u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0082cf93u);
    s3_instruction(c, 0x0082cf93u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0082cf93 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0082cf96u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0082cf96 ADD ESP,0xc */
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
    s3_instruction(c, 0x0082cf99u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082cf99 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082cf9bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0082cf9b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0082cf9fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082cfab; }  /* 0082cf9f JE 0x82cfab */
    s3_instruction(c, 0x0082cfa1u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0082cfa1 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0082cfa4u, 1u, 0x50ull, 0x0ull);
    {   /* 0082cfa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082cfa5u, 5u, 0xffbfbd69e8ull, 0x0ull);
    {   /* 0082cfa5 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x82cfaau);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0082cfaau);
    s3_instruction(c, 0x0082cfaau, 1u, 0x59ull, 0x0ull);
    {   /* 0082cfaa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0082cfab: ;
    s3_instruction(c, 0x0082cfabu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0082cfab MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082cfaeu, 2u, 0xc33bull, 0x0ull);
    {   /* 0082cfae CMP EAX,EBX */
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
    s3_instruction(c, 0x0082cfb0u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0082cfb0 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0082cfb3u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082cfbf; }  /* 0082cfb3 JE 0x82cfbf */
    s3_instruction(c, 0x0082cfb5u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0082cfb5 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0082cfb8u, 1u, 0x50ull, 0x0ull);
    {   /* 0082cfb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082cfb9u, 5u, 0xffbfbd55e8ull, 0x0ull);
    {   /* 0082cfb9 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x82cfbeu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0082cfbeu);
    s3_instruction(c, 0x0082cfbeu, 1u, 0x59ull, 0x0ull);
    {   /* 0082cfbe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0082cfbf: ;
    s3_instruction(c, 0x0082cfbfu, 5u, 0xb39630beull, 0x0ull);
    c->r[6] = 0xb39630u;  /* 0082cfbf MOV ESI,0xb39630 */
    s3_instruction(c, 0x0082cfc4u, 1u, 0x56ull, 0x0ull);
    {   /* 0082cfc4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082cfc5u, 5u, 0x2344c6e8ull, 0x0ull);
    {   /* 0082cfc5 CALL 0xa61490 */
        c->r[4] -= 4; wr32(c->r[4], 0x82cfcau);
        recomp_call(c, 0xa61490u);
    }
    s3_verify_return(c, 0x0082cfcau);
    s3_instruction(c, 0x0082cfcau, 1u, 0x59ull, 0x0ull);
    {   /* 0082cfca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082cfcbu, 1u, 0x50ull, 0x0ull);
    {   /* 0082cfcb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082cfccu, 1u, 0x56ull, 0x0ull);
    {   /* 0082cfcc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082cfcdu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0082cfcd LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0082cfd0u, 5u, 0xffbfbd5be8ull, 0x0ull);
    {   /* 0082cfd0 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x82cfd5u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x0082cfd5u);
    s3_instruction(c, 0x0082cfd5u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0082cfd5 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0082cfdau, 1u, 0x56ull, 0x0ull);
    {   /* 0082cfda PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082cfdbu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0082cfdb LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0082cfdeu, 5u, 0xffbd5fa2e8ull, 0x0ull);
    {   /* 0082cfde CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x82cfe3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0082cfe3u);
    s3_instruction(c, 0x0082cfe3u, 1u, 0x56ull, 0x0ull);
    {   /* 0082cfe3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082cfe4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0082cfe4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0082cfe7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0082cfe7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0082cfebu, 5u, 0xffbd5f95e8ull, 0x0ull);
    {   /* 0082cfeb CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x82cff0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0082cff0u);
    s3_instruction(c, 0x0082cff0u, 1u, 0x53ull, 0x0ull);
    {   /* 0082cff0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082cff1u, 1u, 0x53ull, 0x0ull);
    {   /* 0082cff1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082cff2u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0082cff2 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0082cff5u, 1u, 0x50ull, 0x0ull);
    {   /* 0082cff5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082cff6u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0082cff6 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0082cff9u, 1u, 0x50ull, 0x0ull);
    {   /* 0082cff9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082cffau, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0082cffa LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0082cffdu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0082cffd MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0082d001u, 5u, 0xffbfb220e8ull, 0x0ull);
    {   /* 0082d001 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d006u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0082d006u);
    s3_instruction(c, 0x0082d006u, 1u, 0x51ull, 0x0ull);
    {   /* 0082d006 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d007u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0082d007 MOV ECX,ESP */
    s3_instruction(c, 0x0082d009u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0082d009 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0082d00cu, 1u, 0x50ull, 0x0ull);
    {   /* 0082d00c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d00du, 5u, 0xffbf8acbe8ull, 0x0ull);
    {   /* 0082d00d CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x82d012u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0082d012u);
    s3_instruction(c, 0x0082d012u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0082d012 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0082d018u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d018 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d019u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0082d019 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0082d01du, 5u, 0xffbd9450e8ull, 0x0ull);
    {   /* 0082d01d CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d022u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0082d022u);
    s3_instruction(c, 0x0082d022u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d022 MOV ECX,EAX */
    s3_instruction(c, 0x0082d024u, 5u, 0xffbd5657e8ull, 0x0ull);
    {   /* 0082d024 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d029u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0082d029u);
    s3_instruction(c, 0x0082d029u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d029 MOV ECX,EAX */
    s3_instruction(c, 0x0082d02bu, 5u, 0xffbd6a63e8ull, 0x0ull);
    {   /* 0082d02b CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d030u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0082d030u);
    s3_instruction(c, 0x0082d030u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d030 MOV ECX,EAX */
    s3_instruction(c, 0x0082d032u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0082d032 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0082d036u, 5u, 0xffbd6277e8ull, 0x0ull);
    {   /* 0082d036 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d03bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0082d03bu);
    s3_instruction(c, 0x0082d03bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d03b CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d03du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0082d03d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0082d040u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0082d040 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0082d043u, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 0082d043 MOV ESI,0x80004002 */
    s3_instruction(c, 0x0082d048u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d064; }  /* 0082d048 JE 0x82d064 */
    s3_instruction(c, 0x0082d04au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0082d04a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0082d04du, 1u, 0x50ull, 0x0ull);
    {   /* 0082d04d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d04eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0082d04e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0082d051u, 5u, 0xffbd8257e8ull, 0x0ull);
    {   /* 0082d051 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x82d056u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0082d056u);
    s3_instruction(c, 0x0082d056u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d056 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d058u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082d064; }  /* 0082d058 JGE 0x82d064 */
    s3_instruction(c, 0x0082d05au, 2u, 0xc63bull, 0x0ull);
    {   /* 0082d05a CMP EAX,ESI */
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
    s3_instruction(c, 0x0082d05cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d064; }  /* 0082d05c JE 0x82d064 */
    s3_instruction(c, 0x0082d05eu, 1u, 0x50ull, 0x0ull);
    {   /* 0082d05e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d05fu, 5u, 0x232d80e8ull, 0x0ull);
    {   /* 0082d05f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d064u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082d064u);
L_0082d064: ;
    s3_instruction(c, 0x0082d064u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0082d064 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0082d06au, 1u, 0x50ull, 0x0ull);
    {   /* 0082d06a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d06bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0082d06b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0082d06fu, 5u, 0xffbd58a9e8ull, 0x0ull);
    {   /* 0082d06f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x82d074u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0082d074u);
    s3_instruction(c, 0x0082d074u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d074 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d076u, 1u, 0x59ull, 0x0ull);
    {   /* 0082d076 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082d077u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082d07f; }  /* 0082d077 JGE 0x82d07f */
    s3_instruction(c, 0x0082d079u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d079 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d07au, 5u, 0x232d65e8ull, 0x0ull);
    {   /* 0082d07a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d07fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082d07fu);
L_0082d07f: ;
    s3_instruction(c, 0x0082d07fu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0082d07f LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0082d082u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d082 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d083u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0082d083 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0082d087u, 5u, 0xffbd5891e8ull, 0x0ull);
    {   /* 0082d087 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x82d08cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0082d08cu);
    s3_instruction(c, 0x0082d08cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d08c CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d08eu, 1u, 0x59ull, 0x0ull);
    {   /* 0082d08e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082d08fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082d097; }  /* 0082d08f JGE 0x82d097 */
    s3_instruction(c, 0x0082d091u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d091 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d092u, 5u, 0x232d4de8ull, 0x0ull);
    {   /* 0082d092 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d097u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082d097u);
L_0082d097: ;
    s3_instruction(c, 0x0082d097u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0082d097 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0082d09au, 1u, 0x50ull, 0x0ull);
    {   /* 0082d09a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d09bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0082d09b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0082d09fu, 5u, 0xffbd5879e8ull, 0x0ull);
    {   /* 0082d09f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x82d0a4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0082d0a4u);
    s3_instruction(c, 0x0082d0a4u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d0a4 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d0a6u, 1u, 0x59ull, 0x0ull);
    {   /* 0082d0a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082d0a7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082d0af; }  /* 0082d0a7 JGE 0x82d0af */
    s3_instruction(c, 0x0082d0a9u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d0a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d0aau, 5u, 0x232d35e8ull, 0x0ull);
    {   /* 0082d0aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d0afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082d0afu);
L_0082d0af: ;
    s3_instruction(c, 0x0082d0afu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 0082d0af MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x0082d0b2u, 3u, 0xe475ffull, 0x0ull);
    {   /* 0082d0b2 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d0b5u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0082d0b5 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0082d0b8u, 5u, 0xb3962868ull, 0x0ull);
    {   /* 0082d0b8 PUSH 0xb39628 */
        uint32_t v_ = 0xb39628u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d0bdu, 1u, 0x50ull, 0x0ull);
    {   /* 0082d0bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d0beu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0082d0be MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0082d0c2u, 5u, 0xffc18a84e8ull, 0x0ull);
    {   /* 0082d0c2 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x82d0c7u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0082d0c7u);
    s3_instruction(c, 0x0082d0c7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0082d0c7 ADD ESP,0xc */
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
    s3_instruction(c, 0x0082d0cau, 1u, 0x53ull, 0x0ull);
    {   /* 0082d0ca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d0cbu, 1u, 0x53ull, 0x0ull);
    {   /* 0082d0cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d0ccu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0082d0cc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0082d0cfu, 5u, 0xffbfb152e8ull, 0x0ull);
    {   /* 0082d0cf CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d0d4u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0082d0d4u);
    s3_instruction(c, 0x0082d0d4u, 1u, 0x51ull, 0x0ull);
    {   /* 0082d0d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d0d5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0082d0d5 MOV ECX,ESP */
    s3_instruction(c, 0x0082d0d7u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0082d0d7 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0082d0dau, 1u, 0x50ull, 0x0ull);
    {   /* 0082d0da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d0dbu, 5u, 0xffbf89fde8ull, 0x0ull);
    {   /* 0082d0db CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x82d0e0u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0082d0e0u);
    s3_instruction(c, 0x0082d0e0u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0082d0e0 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0082d0e3u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d0e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d0e4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0082d0e4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0082d0e7u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0082d0e7 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0082d0ebu, 5u, 0xffbd554be8ull, 0x0ull);
    {   /* 0082d0eb CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x82d0f0u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0082d0f0u);
    s3_instruction(c, 0x0082d0f0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d0f0 MOV ECX,EAX */
    s3_instruction(c, 0x0082d0f2u, 5u, 0xffbd683ee8ull, 0x0ull);
    {   /* 0082d0f2 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d0f7u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0082d0f7u);
    s3_instruction(c, 0x0082d0f7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d0f7 MOV ECX,EAX */
    s3_instruction(c, 0x0082d0f9u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0082d0f9 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0082d0fdu, 5u, 0xffbd61b0e8ull, 0x0ull);
    {   /* 0082d0fd CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d102u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0082d102u);
    s3_instruction(c, 0x0082d102u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d102 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d104u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0082d104 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0082d107u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 0082d107 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x0082d10au, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d126; }  /* 0082d10a JE 0x82d126 */
    s3_instruction(c, 0x0082d10cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0082d10c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0082d10fu, 1u, 0x50ull, 0x0ull);
    {   /* 0082d10f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d110u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0082d110 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0082d113u, 5u, 0xffbd8195e8ull, 0x0ull);
    {   /* 0082d113 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x82d118u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0082d118u);
    s3_instruction(c, 0x0082d118u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d118 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d11au, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082d126; }  /* 0082d11a JGE 0x82d126 */
    s3_instruction(c, 0x0082d11cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0082d11c CMP EAX,ESI */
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
    s3_instruction(c, 0x0082d11eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d126; }  /* 0082d11e JE 0x82d126 */
    s3_instruction(c, 0x0082d120u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d120 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d121u, 5u, 0x232cbee8ull, 0x0ull);
    {   /* 0082d121 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d126u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082d126u);
L_0082d126: ;
    s3_instruction(c, 0x0082d126u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0082d126 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0082d129u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d129 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d12au, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0082d12a MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0082d12eu, 5u, 0xffbd57eae8ull, 0x0ull);
    {   /* 0082d12e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x82d133u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0082d133u);
    s3_instruction(c, 0x0082d133u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d133 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d135u, 1u, 0x59ull, 0x0ull);
    {   /* 0082d135 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082d136u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082d13e; }  /* 0082d136 JGE 0x82d13e */
    s3_instruction(c, 0x0082d138u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d138 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d139u, 5u, 0x232ca6e8ull, 0x0ull);
    {   /* 0082d139 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d13eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082d13eu);
L_0082d13e: ;
    s3_instruction(c, 0x0082d13eu, 1u, 0x53ull, 0x0ull);
    {   /* 0082d13e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d13fu, 1u, 0x53ull, 0x0ull);
    {   /* 0082d13f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d140u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0082d140 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0082d143u, 5u, 0x3c168ull, 0x0ull);
    {   /* 0082d143 PUSH 0x3c1 */
        uint32_t v_ = 0x3c1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d148u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d148 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d149u, 5u, 0xfff716b7e8ull, 0x0ull);
    {   /* 0082d149 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d14eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082d14eu);
    s3_instruction(c, 0x0082d14eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d14e MOV ECX,EAX */
    s3_instruction(c, 0x0082d150u, 5u, 0xffbd9300e8ull, 0x0ull);
    {   /* 0082d150 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d155u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0082d155u);
    s3_instruction(c, 0x0082d155u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d155 MOV ECX,EAX */
    s3_instruction(c, 0x0082d157u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0082d157 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0082d15bu, 5u, 0xffbfb0c6e8ull, 0x0ull);
    {   /* 0082d15b CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d160u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0082d160u);
    s3_instruction(c, 0x0082d160u, 1u, 0x51ull, 0x0ull);
    {   /* 0082d160 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d161u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0082d161 MOV ECX,ESP */
    s3_instruction(c, 0x0082d163u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0082d163 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0082d166u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d166 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d167u, 5u, 0xffbf8971e8ull, 0x0ull);
    {   /* 0082d167 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x82d16cu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0082d16cu);
    s3_instruction(c, 0x0082d16cu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0082d16c LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0082d16fu, 1u, 0x50ull, 0x0ull);
    {   /* 0082d16f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d170u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0082d170 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0082d173u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0082d173 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0082d177u, 5u, 0xffbd54bfe8ull, 0x0ull);
    {   /* 0082d177 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x82d17cu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0082d17cu);
    s3_instruction(c, 0x0082d17cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d17c MOV ECX,EAX */
    s3_instruction(c, 0x0082d17eu, 5u, 0xffbd67b2e8ull, 0x0ull);
    {   /* 0082d17e CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d183u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0082d183u);
    s3_instruction(c, 0x0082d183u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d183 MOV ECX,EAX */
    s3_instruction(c, 0x0082d185u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0082d185 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0082d189u, 5u, 0xffbd6124e8ull, 0x0ull);
    {   /* 0082d189 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d18eu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0082d18eu);
    s3_instruction(c, 0x0082d18eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d18e CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d190u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0082d190 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0082d193u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 0082d193 MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x0082d196u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d1b2; }  /* 0082d196 JE 0x82d1b2 */
    s3_instruction(c, 0x0082d198u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0082d198 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082d19bu, 1u, 0x50ull, 0x0ull);
    {   /* 0082d19b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d19cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0082d19c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0082d19fu, 5u, 0xffbd8109e8ull, 0x0ull);
    {   /* 0082d19f CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x82d1a4u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0082d1a4u);
    s3_instruction(c, 0x0082d1a4u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d1a4 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d1a6u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082d1b2; }  /* 0082d1a6 JGE 0x82d1b2 */
    s3_instruction(c, 0x0082d1a8u, 2u, 0xc63bull, 0x0ull);
    {   /* 0082d1a8 CMP EAX,ESI */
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
    s3_instruction(c, 0x0082d1aau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d1b2; }  /* 0082d1aa JE 0x82d1b2 */
    s3_instruction(c, 0x0082d1acu, 1u, 0x50ull, 0x0ull);
    {   /* 0082d1ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d1adu, 5u, 0x232c32e8ull, 0x0ull);
    {   /* 0082d1ad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d1b2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082d1b2u);
L_0082d1b2: ;
    s3_instruction(c, 0x0082d1b2u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0082d1b2 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0082d1b5u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d1b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d1b6u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0082d1b6 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0082d1bau, 5u, 0xffbd575ee8ull, 0x0ull);
    {   /* 0082d1ba CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x82d1bfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0082d1bfu);
    s3_instruction(c, 0x0082d1bfu, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d1bf CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d1c1u, 1u, 0x59ull, 0x0ull);
    {   /* 0082d1c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082d1c2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082d1ca; }  /* 0082d1c2 JGE 0x82d1ca */
    s3_instruction(c, 0x0082d1c4u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d1c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d1c5u, 5u, 0x232c1ae8ull, 0x0ull);
    {   /* 0082d1c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d1cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082d1cau);
L_0082d1ca: ;
    s3_instruction(c, 0x0082d1cau, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0082d1ca LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0082d1cdu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0082d1cd MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0082d1d1u, 5u, 0xffbd9109e8ull, 0x0ull);
    {   /* 0082d1d1 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x82d1d6u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0082d1d6u);
    s3_instruction(c, 0x0082d1d6u, 1u, 0x53ull, 0x0ull);
    {   /* 0082d1d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d1d7u, 1u, 0x51ull, 0x0ull);
    {   /* 0082d1d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d1d8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0082d1d8 MOV EAX,ESP */
    s3_instruction(c, 0x0082d1dau, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0082d1da MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0082d1ddu, 5u, 0x161668ull, 0x0ull);
    {   /* 0082d1dd PUSH 0x1616 */
        uint32_t v_ = 0x1616u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d1e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d1e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d1e3u, 5u, 0xfff7161de8ull, 0x0ull);
    {   /* 0082d1e3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d1e8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082d1e8u);
    s3_instruction(c, 0x0082d1e8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d1e8 MOV ECX,EAX */
    s3_instruction(c, 0x0082d1eau, 5u, 0xffbd90a3e8ull, 0x0ull);
    {   /* 0082d1ea CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d1efu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0082d1efu);
    s3_instruction(c, 0x0082d1efu, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0082d1ef LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0082d1f5u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d1f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d1f6u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0082d1f6 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0082d1f9u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0082d1f9 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0082d1fdu, 5u, 0xffbd5439e8ull, 0x0ull);
    {   /* 0082d1fd CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x82d202u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0082d202u);
    s3_instruction(c, 0x0082d202u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d202 MOV ECX,EAX */
    s3_instruction(c, 0x0082d204u, 5u, 0xffbd672ce8ull, 0x0ull);
    {   /* 0082d204 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d209u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0082d209u);
    s3_instruction(c, 0x0082d209u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d209 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d20au, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0082d20a MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0082d20eu, 5u, 0xffbe7b2de8ull, 0x0ull);
    {   /* 0082d20e CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d213u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0082d213u);
    s3_instruction(c, 0x0082d213u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0082d213 MOV ESI,EAX */
    s3_instruction(c, 0x0082d215u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0082d215 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0082d21bu, 1u, 0x50ull, 0x0ull);
    {   /* 0082d21b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d21cu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0082d21c MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0082d220u, 5u, 0xffbd56f8e8ull, 0x0ull);
    {   /* 0082d220 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x82d225u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0082d225u);
    s3_instruction(c, 0x0082d225u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0082d225 ADD ESP,0xc */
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
    s3_instruction(c, 0x0082d228u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d228 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d22au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082d232; }  /* 0082d22a JGE 0x82d232 */
    s3_instruction(c, 0x0082d22cu, 1u, 0x50ull, 0x0ull);
    {   /* 0082d22c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d22du, 5u, 0x232bb2e8ull, 0x0ull);
    {   /* 0082d22d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d232u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082d232u);
L_0082d232: ;
    s3_instruction(c, 0x0082d232u, 3u, 0xafe83ull, 0x0ull);
    {   /* 0082d232 CMP ESI,0xa */
        uint32_t a_ = c->r[6], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082d235u, 2u, 0x6e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d2a5; }  /* 0082d235 JE 0x82d2a5 */
    s3_instruction(c, 0x0082d237u, 1u, 0x53ull, 0x0ull);
    {   /* 0082d237 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d238u, 1u, 0x53ull, 0x0ull);
    {   /* 0082d238 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d239u, 1u, 0x53ull, 0x0ull);
    {   /* 0082d239 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d23au, 1u, 0x53ull, 0x0ull);
    {   /* 0082d23a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d23bu, 1u, 0x51ull, 0x0ull);
    {   /* 0082d23b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d23cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0082d23c MOV EAX,ESP */
    s3_instruction(c, 0x0082d23eu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0082d23e MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0082d241u, 5u, 0x151a68ull, 0x0ull);
    {   /* 0082d241 PUSH 0x151a */
        uint32_t v_ = 0x151au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d246u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d246 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d247u, 5u, 0xfff715b9e8ull, 0x0ull);
    {   /* 0082d247 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d24cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082d24cu);
    s3_instruction(c, 0x0082d24cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d24c MOV ECX,EAX */
    s3_instruction(c, 0x0082d24eu, 5u, 0xffbd9202e8ull, 0x0ull);
    {   /* 0082d24e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d253u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0082d253u);
    s3_instruction(c, 0x0082d253u, 5u, 0x165785e8ull, 0x0ull);
    {   /* 0082d253 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x82d258u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0082d258u);
    s3_instruction(c, 0x0082d258u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 0082d258 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0082d25bu, 3u, 0x14c483ull, 0x0ull);
    {   /* 0082d25b ADD ESP,0x14 */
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
    s3_instruction(c, 0x0082d25eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d25e CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d260u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0082d260 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0082d264u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d26c; }  /* 0082d264 JE 0x82d26c */
    s3_instruction(c, 0x0082d266u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082d266 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082d268u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d268 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d269u, 3u, 0x851ffull, 0x0ull);
    {   /* 0082d269 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x82d26cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082d26cu);
L_0082d26c: ;
    s3_instruction(c, 0x0082d26cu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0082d26c MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0082d26fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d26f CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d271u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0082d271 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0082d275u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d27d; }  /* 0082d275 JE 0x82d27d */
    s3_instruction(c, 0x0082d277u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082d277 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082d279u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d279 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d27au, 3u, 0x851ffull, 0x0ull);
    {   /* 0082d27a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x82d27du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082d27du);
L_0082d27d: ;
    s3_instruction(c, 0x0082d27du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0082d27d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0082d280u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0082d280 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0082d284u, 5u, 0xffbd9056e8ull, 0x0ull);
    {   /* 0082d284 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x82d289u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0082d289u);
    s3_instruction(c, 0x0082d289u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0082d289 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0082d28cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d28c CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d28eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0082d28e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0082d291u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d299; }  /* 0082d291 JE 0x82d299 */
    s3_instruction(c, 0x0082d293u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082d293 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082d295u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d295 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d296u, 3u, 0x851ffull, 0x0ull);
    {   /* 0082d296 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x82d299u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082d299u);
L_0082d299: ;
    s3_instruction(c, 0x0082d299u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082d299 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082d29du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0082d29d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0082d2a0u, 5u, 0x3c4e9ull, 0x0ull);
    goto L_0082d669;  /* 0082d2a0 JMP 0x82d669 */
L_0082d2a5: ;
    s3_instruction(c, 0x0082d2a5u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 0082d2a5 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0082d2a8u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d2a8 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d2aau, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0082d2aa MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0082d2aeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d2b6; }  /* 0082d2ae JE 0x82d2b6 */
    s3_instruction(c, 0x0082d2b0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082d2b0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082d2b2u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d2b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d2b3u, 3u, 0x851ffull, 0x0ull);
    {   /* 0082d2b3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x82d2b6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082d2b6u);
L_0082d2b6: ;
    s3_instruction(c, 0x0082d2b6u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0082d2b6 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0082d2b9u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d2b9 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d2bbu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0082d2bb MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0082d2bfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d2c7; }  /* 0082d2bf JE 0x82d2c7 */
    s3_instruction(c, 0x0082d2c1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082d2c1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082d2c3u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d2c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d2c4u, 3u, 0x851ffull, 0x0ull);
    {   /* 0082d2c4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x82d2c7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082d2c7u);
L_0082d2c7: ;
    s3_instruction(c, 0x0082d2c7u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0082d2c7 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0082d2cau, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0082d2ca MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0082d2ceu, 5u, 0xffbd900ce8ull, 0x0ull);
    {   /* 0082d2ce CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x82d2d3u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0082d2d3u);
    s3_instruction(c, 0x0082d2d3u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0082d2d3 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0082d2d6u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d2d6 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d2d8u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0082d2d8 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0082d2dbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d2e3; }  /* 0082d2db JE 0x82d2e3 */
    s3_instruction(c, 0x0082d2ddu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082d2dd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082d2dfu, 1u, 0x50ull, 0x0ull);
    {   /* 0082d2df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d2e0u, 3u, 0x851ffull, 0x0ull);
    {   /* 0082d2e0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x82d2e3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082d2e3u);
L_0082d2e3: ;
    s3_instruction(c, 0x0082d2e3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082d2e3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082d2e7u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0082d2e7 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0082d2eau, 5u, 0xffbd8ff0e8ull, 0x0ull);
    {   /* 0082d2ea CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x82d2efu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0082d2efu);
    s3_instruction(c, 0x0082d2efu, 5u, 0x3cde9ull, 0x0ull);
    goto L_0082d6c1;  /* 0082d2ef JMP 0x82d6c1 */
L_0082d2f4: ;
    s3_instruction(c, 0x0082d2f4u, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 0082d2f4 MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x0082d2f7u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0082d2f7 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0082d2fau, 5u, 0x92c68ull, 0x0ull);
    {   /* 0082d2fa PUSH 0x92c */
        uint32_t v_ = 0x92cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d2ffu, 1u, 0x50ull, 0x0ull);
    {   /* 0082d2ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d300u, 7u, 0x18fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x18u));  /* 0082d300 MOV dword ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0082d307u, 5u, 0xfff714f9e8ull, 0x0ull);
    {   /* 0082d307 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d30cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082d30cu);
    s3_instruction(c, 0x0082d30cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d30c MOV ECX,EAX */
    s3_instruction(c, 0x0082d30eu, 5u, 0xffbd9142e8ull, 0x0ull);
    {   /* 0082d30e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d313u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0082d313u);
    s3_instruction(c, 0x0082d313u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0082d313 MOV ESI,EAX */
    s3_instruction(c, 0x0082d315u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0082d315 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0082d318u, 5u, 0x94068ull, 0x0ull);
    {   /* 0082d318 PUSH 0x940 */
        uint32_t v_ = 0x940u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d31du, 1u, 0x50ull, 0x0ull);
    {   /* 0082d31d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d31eu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0082d31e MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0082d322u, 5u, 0xfff714dee8ull, 0x0ull);
    {   /* 0082d322 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d327u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082d327u);
    s3_instruction(c, 0x0082d327u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d327 MOV ECX,EAX */
    s3_instruction(c, 0x0082d329u, 5u, 0xffbd9127e8ull, 0x0ull);
    {   /* 0082d329 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d32eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0082d32eu);
    s3_instruction(c, 0x0082d32eu, 2u, 0x36ffull, 0x0ull);
    {   /* 0082d32e PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d330u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0082d330 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0082d332u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d332 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d333u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0082d333 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0082d336u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d336 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d337u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0082d337 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0082d33bu, 5u, 0xffc1880be8ull, 0x0ull);
    {   /* 0082d33b CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x82d340u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0082d340u);
    s3_instruction(c, 0x0082d340u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0082d340 ADD ESP,0xc */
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
    s3_instruction(c, 0x0082d343u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0082d343 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0082d346u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0082d346 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0082d34au, 5u, 0xffbd8f90e8ull, 0x0ull);
    {   /* 0082d34a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x82d34fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0082d34fu);
    s3_instruction(c, 0x0082d34fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0082d34f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0082d352u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0082d352 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0082d356u, 5u, 0xffbd8f84e8ull, 0x0ull);
    {   /* 0082d356 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x82d35bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0082d35bu);
    s3_instruction(c, 0x0082d35bu, 5u, 0xb39630beull, 0x0ull);
    c->r[6] = 0xb39630u;  /* 0082d35b MOV ESI,0xb39630 */
    s3_instruction(c, 0x0082d360u, 1u, 0x56ull, 0x0ull);
    {   /* 0082d360 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d361u, 5u, 0x23412ae8ull, 0x0ull);
    {   /* 0082d361 CALL 0xa61490 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d366u);
        recomp_call(c, 0xa61490u);
    }
    s3_verify_return(c, 0x0082d366u);
    s3_instruction(c, 0x0082d366u, 1u, 0x59ull, 0x0ull);
    {   /* 0082d366 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082d367u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d367 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d368u, 1u, 0x56ull, 0x0ull);
    {   /* 0082d368 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d369u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0082d369 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0082d36cu, 5u, 0xffbfb9bfe8ull, 0x0ull);
    {   /* 0082d36c CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d371u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x0082d371u);
    s3_instruction(c, 0x0082d371u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 0082d371 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0082d377u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0082d377 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0082d37au, 1u, 0x50ull, 0x0ull);
    {   /* 0082d37a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d37bu, 2u, 0xd7ffull, 0x0ull);
    {   /* 0082d37b CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x82d37du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082d37du);
    s3_instruction(c, 0x0082d37du, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0082d37d MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0082d382u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0082d382 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0082d385u, 1u, 0x56ull, 0x0ull);
    {   /* 0082d385 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d386u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d386 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d387u, 5u, 0xffbd5800e8ull, 0x0ull);
    {   /* 0082d387 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x82d38cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0082d38cu);
    s3_instruction(c, 0x0082d38cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d38c CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d38eu, 1u, 0x59ull, 0x0ull);
    {   /* 0082d38e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082d38fu, 1u, 0x59ull, 0x0ull);
    {   /* 0082d38f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082d390u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082d398; }  /* 0082d390 JGE 0x82d398 */
    s3_instruction(c, 0x0082d392u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d392 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d393u, 5u, 0x232a4ce8ull, 0x0ull);
    {   /* 0082d393 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d398u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082d398u);
L_0082d398: ;
    s3_instruction(c, 0x0082d398u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0082d398 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0082d39bu, 1u, 0x50ull, 0x0ull);
    {   /* 0082d39b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d39cu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0082d39c MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0082d3a0u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0082d3a0 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x82d3a2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082d3a2u);
    s3_instruction(c, 0x0082d3a2u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0082d3a2 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0082d3a5u, 1u, 0x56ull, 0x0ull);
    {   /* 0082d3a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d3a6u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d3a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d3a7u, 5u, 0xffbd57e0e8ull, 0x0ull);
    {   /* 0082d3a7 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x82d3acu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0082d3acu);
    s3_instruction(c, 0x0082d3acu, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d3ac CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d3aeu, 1u, 0x59ull, 0x0ull);
    {   /* 0082d3ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082d3afu, 1u, 0x59ull, 0x0ull);
    {   /* 0082d3af POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082d3b0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082d3b8; }  /* 0082d3b0 JGE 0x82d3b8 */
    s3_instruction(c, 0x0082d3b2u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d3b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d3b3u, 5u, 0x232a2ce8ull, 0x0ull);
    {   /* 0082d3b3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d3b8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082d3b8u);
L_0082d3b8: ;
    s3_instruction(c, 0x0082d3b8u, 1u, 0x53ull, 0x0ull);
    {   /* 0082d3b8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d3b9u, 1u, 0x53ull, 0x0ull);
    {   /* 0082d3b9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d3bau, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0082d3ba LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0082d3bdu, 1u, 0x50ull, 0x0ull);
    {   /* 0082d3bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d3beu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0082d3be LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0082d3c1u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d3c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d3c2u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0082d3c2 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0082d3c5u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0082d3c5 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0082d3c9u, 5u, 0xffbfae58e8ull, 0x0ull);
    {   /* 0082d3c9 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d3ceu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0082d3ceu);
    s3_instruction(c, 0x0082d3ceu, 1u, 0x51ull, 0x0ull);
    {   /* 0082d3ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d3cfu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0082d3cf MOV ECX,ESP */
    s3_instruction(c, 0x0082d3d1u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0082d3d1 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0082d3d4u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d3d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d3d5u, 5u, 0xffbf8703e8ull, 0x0ull);
    {   /* 0082d3d5 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x82d3dau);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0082d3dau);
    s3_instruction(c, 0x0082d3dau, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0082d3da LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0082d3e0u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d3e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d3e1u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0082d3e1 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0082d3e5u, 5u, 0xffbd9088e8ull, 0x0ull);
    {   /* 0082d3e5 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d3eau);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0082d3eau);
    s3_instruction(c, 0x0082d3eau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d3ea MOV ECX,EAX */
    s3_instruction(c, 0x0082d3ecu, 5u, 0xffbd528fe8ull, 0x0ull);
    {   /* 0082d3ec CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d3f1u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0082d3f1u);
    s3_instruction(c, 0x0082d3f1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d3f1 MOV ECX,EAX */
    s3_instruction(c, 0x0082d3f3u, 5u, 0xffbd669be8ull, 0x0ull);
    {   /* 0082d3f3 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d3f8u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0082d3f8u);
    s3_instruction(c, 0x0082d3f8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d3f8 MOV ECX,EAX */
    s3_instruction(c, 0x0082d3fau, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0082d3fa MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0082d3feu, 5u, 0xffbd5eafe8ull, 0x0ull);
    {   /* 0082d3fe CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d403u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0082d403u);
    s3_instruction(c, 0x0082d403u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d403 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d405u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0082d405 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0082d408u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0082d408 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x0082d40bu, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 0082d40b MOV ESI,0x80004002 */
    s3_instruction(c, 0x0082d410u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d42c; }  /* 0082d410 JE 0x82d42c */
    s3_instruction(c, 0x0082d412u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0082d412 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0082d415u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d415 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d416u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0082d416 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0082d419u, 5u, 0xffbd7e8fe8ull, 0x0ull);
    {   /* 0082d419 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x82d41eu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0082d41eu);
    s3_instruction(c, 0x0082d41eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d41e CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d420u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082d42c; }  /* 0082d420 JGE 0x82d42c */
    s3_instruction(c, 0x0082d422u, 2u, 0xc63bull, 0x0ull);
    {   /* 0082d422 CMP EAX,ESI */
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
    s3_instruction(c, 0x0082d424u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d42c; }  /* 0082d424 JE 0x82d42c */
    s3_instruction(c, 0x0082d426u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d426 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d427u, 5u, 0x2329b8e8ull, 0x0ull);
    {   /* 0082d427 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d42cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082d42cu);
L_0082d42c: ;
    s3_instruction(c, 0x0082d42cu, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0082d42c LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0082d432u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d432 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d433u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0082d433 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0082d437u, 5u, 0xffbd54e1e8ull, 0x0ull);
    {   /* 0082d437 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x82d43cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0082d43cu);
    s3_instruction(c, 0x0082d43cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d43c CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d43eu, 1u, 0x59ull, 0x0ull);
    {   /* 0082d43e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082d43fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082d447; }  /* 0082d43f JGE 0x82d447 */
    s3_instruction(c, 0x0082d441u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d441 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d442u, 5u, 0x23299de8ull, 0x0ull);
    {   /* 0082d442 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d447u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082d447u);
L_0082d447: ;
    s3_instruction(c, 0x0082d447u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0082d447 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0082d44au, 1u, 0x50ull, 0x0ull);
    {   /* 0082d44a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d44bu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0082d44b MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0082d44fu, 5u, 0xffbd54c9e8ull, 0x0ull);
    {   /* 0082d44f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x82d454u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0082d454u);
    s3_instruction(c, 0x0082d454u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d454 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d456u, 1u, 0x59ull, 0x0ull);
    {   /* 0082d456 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082d457u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082d45f; }  /* 0082d457 JGE 0x82d45f */
    s3_instruction(c, 0x0082d459u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d459 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d45au, 5u, 0x232985e8ull, 0x0ull);
    {   /* 0082d45a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d45fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082d45fu);
L_0082d45f: ;
    s3_instruction(c, 0x0082d45fu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0082d45f LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0082d462u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d462 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d463u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0082d463 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0082d467u, 5u, 0xffbd54b1e8ull, 0x0ull);
    {   /* 0082d467 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x82d46cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0082d46cu);
    s3_instruction(c, 0x0082d46cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d46c CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d46eu, 1u, 0x59ull, 0x0ull);
    {   /* 0082d46e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082d46fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082d477; }  /* 0082d46f JGE 0x82d477 */
    s3_instruction(c, 0x0082d471u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d471 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d472u, 5u, 0x23296de8ull, 0x0ull);
    {   /* 0082d472 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d477u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082d477u);
L_0082d477: ;
    s3_instruction(c, 0x0082d477u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0082d477 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0082d47au, 3u, 0xe475ffull, 0x0ull);
    {   /* 0082d47a PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d47du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0082d47d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082d480u, 5u, 0xb3962868ull, 0x0ull);
    {   /* 0082d480 PUSH 0xb39628 */
        uint32_t v_ = 0xb39628u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d485u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d485 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d486u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0082d486 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0082d48au, 5u, 0xffc186bce8ull, 0x0ull);
    {   /* 0082d48a CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x82d48fu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0082d48fu);
    s3_instruction(c, 0x0082d48fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0082d48f ADD ESP,0xc */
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
    s3_instruction(c, 0x0082d492u, 1u, 0x53ull, 0x0ull);
    {   /* 0082d492 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d493u, 1u, 0x53ull, 0x0ull);
    {   /* 0082d493 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d494u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0082d494 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082d497u, 5u, 0xffbfad8ae8ull, 0x0ull);
    {   /* 0082d497 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d49cu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0082d49cu);
    s3_instruction(c, 0x0082d49cu, 1u, 0x51ull, 0x0ull);
    {   /* 0082d49c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d49du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0082d49d MOV ECX,ESP */
    s3_instruction(c, 0x0082d49fu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0082d49f MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0082d4a2u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d4a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d4a3u, 5u, 0xffbf8635e8ull, 0x0ull);
    {   /* 0082d4a3 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x82d4a8u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0082d4a8u);
    s3_instruction(c, 0x0082d4a8u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0082d4a8 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0082d4abu, 1u, 0x50ull, 0x0ull);
    {   /* 0082d4ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d4acu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0082d4ac LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0082d4afu, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0082d4af MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0082d4b3u, 5u, 0xffbd5183e8ull, 0x0ull);
    {   /* 0082d4b3 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x82d4b8u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0082d4b8u);
    s3_instruction(c, 0x0082d4b8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d4b8 MOV ECX,EAX */
    s3_instruction(c, 0x0082d4bau, 5u, 0xffbd6476e8ull, 0x0ull);
    {   /* 0082d4ba CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d4bfu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0082d4bfu);
    s3_instruction(c, 0x0082d4bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d4bf MOV ECX,EAX */
    s3_instruction(c, 0x0082d4c1u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0082d4c1 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0082d4c5u, 5u, 0xffbd5de8e8ull, 0x0ull);
    {   /* 0082d4c5 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d4cau);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0082d4cau);
    s3_instruction(c, 0x0082d4cau, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d4ca CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d4ccu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0082d4cc MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0082d4cfu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 0082d4cf MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x0082d4d2u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d4ee; }  /* 0082d4d2 JE 0x82d4ee */
    s3_instruction(c, 0x0082d4d4u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0082d4d4 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0082d4d7u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d4d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d4d8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0082d4d8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0082d4dbu, 5u, 0xffbd7dcde8ull, 0x0ull);
    {   /* 0082d4db CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x82d4e0u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0082d4e0u);
    s3_instruction(c, 0x0082d4e0u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d4e0 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d4e2u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082d4ee; }  /* 0082d4e2 JGE 0x82d4ee */
    s3_instruction(c, 0x0082d4e4u, 2u, 0xc63bull, 0x0ull);
    {   /* 0082d4e4 CMP EAX,ESI */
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
    s3_instruction(c, 0x0082d4e6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d4ee; }  /* 0082d4e6 JE 0x82d4ee */
    s3_instruction(c, 0x0082d4e8u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d4e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d4e9u, 5u, 0x2328f6e8ull, 0x0ull);
    {   /* 0082d4e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d4eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082d4eeu);
L_0082d4ee: ;
    s3_instruction(c, 0x0082d4eeu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0082d4ee LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0082d4f1u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d4f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d4f2u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 0082d4f2 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x0082d4f6u, 5u, 0xffbd5422e8ull, 0x0ull);
    {   /* 0082d4f6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x82d4fbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0082d4fbu);
    s3_instruction(c, 0x0082d4fbu, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d4fb CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d4fdu, 1u, 0x59ull, 0x0ull);
    {   /* 0082d4fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082d4feu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082d506; }  /* 0082d4fe JGE 0x82d506 */
    s3_instruction(c, 0x0082d500u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d500 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d501u, 5u, 0x2328dee8ull, 0x0ull);
    {   /* 0082d501 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d506u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082d506u);
L_0082d506: ;
    s3_instruction(c, 0x0082d506u, 1u, 0x53ull, 0x0ull);
    {   /* 0082d506 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d507u, 1u, 0x53ull, 0x0ull);
    {   /* 0082d507 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d508u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0082d508 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0082d50bu, 5u, 0x3c168ull, 0x0ull);
    {   /* 0082d50b PUSH 0x3c1 */
        uint32_t v_ = 0x3c1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d510u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d510 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d511u, 5u, 0xfff712efe8ull, 0x0ull);
    {   /* 0082d511 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d516u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082d516u);
    s3_instruction(c, 0x0082d516u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d516 MOV ECX,EAX */
    s3_instruction(c, 0x0082d518u, 5u, 0xffbd8f38e8ull, 0x0ull);
    {   /* 0082d518 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d51du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0082d51du);
    s3_instruction(c, 0x0082d51du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d51d MOV ECX,EAX */
    s3_instruction(c, 0x0082d51fu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0082d51f MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0082d523u, 5u, 0xffbfacfee8ull, 0x0ull);
    {   /* 0082d523 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d528u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0082d528u);
    s3_instruction(c, 0x0082d528u, 1u, 0x51ull, 0x0ull);
    {   /* 0082d528 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d529u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0082d529 MOV ECX,ESP */
    s3_instruction(c, 0x0082d52bu, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 0082d52b MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x0082d52eu, 1u, 0x50ull, 0x0ull);
    {   /* 0082d52e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d52fu, 5u, 0xffbf85a9e8ull, 0x0ull);
    {   /* 0082d52f CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x82d534u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0082d534u);
    s3_instruction(c, 0x0082d534u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0082d534 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0082d537u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d537 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d538u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0082d538 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0082d53bu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0082d53b MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0082d53fu, 5u, 0xffbd50f7e8ull, 0x0ull);
    {   /* 0082d53f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x82d544u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0082d544u);
    s3_instruction(c, 0x0082d544u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d544 MOV ECX,EAX */
    s3_instruction(c, 0x0082d546u, 5u, 0xffbd63eae8ull, 0x0ull);
    {   /* 0082d546 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d54bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0082d54bu);
    s3_instruction(c, 0x0082d54bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d54b MOV ECX,EAX */
    s3_instruction(c, 0x0082d54du, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 0082d54d MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x0082d551u, 5u, 0xffbd5d5ce8ull, 0x0ull);
    {   /* 0082d551 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d556u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0082d556u);
    s3_instruction(c, 0x0082d556u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d556 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d558u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0082d558 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0082d55bu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 0082d55b MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x0082d55eu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d57a; }  /* 0082d55e JE 0x82d57a */
    s3_instruction(c, 0x0082d560u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0082d560 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0082d563u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d563 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d564u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0082d564 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0082d567u, 5u, 0xffbd7d41e8ull, 0x0ull);
    {   /* 0082d567 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x82d56cu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0082d56cu);
    s3_instruction(c, 0x0082d56cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d56c CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d56eu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082d57a; }  /* 0082d56e JGE 0x82d57a */
    s3_instruction(c, 0x0082d570u, 2u, 0xc63bull, 0x0ull);
    {   /* 0082d570 CMP EAX,ESI */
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
    s3_instruction(c, 0x0082d572u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d57a; }  /* 0082d572 JE 0x82d57a */
    s3_instruction(c, 0x0082d574u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d574 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d575u, 5u, 0x23286ae8ull, 0x0ull);
    {   /* 0082d575 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d57au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082d57au);
L_0082d57a: ;
    s3_instruction(c, 0x0082d57au, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0082d57a LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0082d57du, 1u, 0x50ull, 0x0ull);
    {   /* 0082d57d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d57eu, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 0082d57e MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x0082d582u, 5u, 0xffbd5396e8ull, 0x0ull);
    {   /* 0082d582 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x82d587u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0082d587u);
    s3_instruction(c, 0x0082d587u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d587 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d589u, 1u, 0x59ull, 0x0ull);
    {   /* 0082d589 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082d58au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082d592; }  /* 0082d58a JGE 0x82d592 */
    s3_instruction(c, 0x0082d58cu, 1u, 0x50ull, 0x0ull);
    {   /* 0082d58c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d58du, 5u, 0x232852e8ull, 0x0ull);
    {   /* 0082d58d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d592u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082d592u);
L_0082d592: ;
    s3_instruction(c, 0x0082d592u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0082d592 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0082d595u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 0082d595 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x0082d599u, 5u, 0xffbd8d41e8ull, 0x0ull);
    {   /* 0082d599 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x82d59eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0082d59eu);
    s3_instruction(c, 0x0082d59eu, 1u, 0x53ull, 0x0ull);
    {   /* 0082d59e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d59fu, 1u, 0x51ull, 0x0ull);
    {   /* 0082d59f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d5a0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0082d5a0 MOV EAX,ESP */
    s3_instruction(c, 0x0082d5a2u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 0082d5a2 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x0082d5a5u, 5u, 0x161668ull, 0x0ull);
    {   /* 0082d5a5 PUSH 0x1616 */
        uint32_t v_ = 0x1616u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d5aau, 1u, 0x50ull, 0x0ull);
    {   /* 0082d5aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d5abu, 5u, 0xfff71255e8ull, 0x0ull);
    {   /* 0082d5ab CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d5b0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082d5b0u);
    s3_instruction(c, 0x0082d5b0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d5b0 MOV ECX,EAX */
    s3_instruction(c, 0x0082d5b2u, 5u, 0xffbd8cdbe8ull, 0x0ull);
    {   /* 0082d5b2 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d5b7u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0082d5b7u);
    s3_instruction(c, 0x0082d5b7u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0082d5b7 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0082d5bdu, 1u, 0x50ull, 0x0ull);
    {   /* 0082d5bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d5beu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0082d5be LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0082d5c1u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 0082d5c1 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x0082d5c5u, 5u, 0xffbd5071e8ull, 0x0ull);
    {   /* 0082d5c5 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x82d5cau);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0082d5cau);
    s3_instruction(c, 0x0082d5cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d5ca MOV ECX,EAX */
    s3_instruction(c, 0x0082d5ccu, 5u, 0xffbd6364e8ull, 0x0ull);
    {   /* 0082d5cc CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d5d1u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0082d5d1u);
    s3_instruction(c, 0x0082d5d1u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d5d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d5d2u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 0082d5d2 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x0082d5d6u, 5u, 0xffbe7765e8ull, 0x0ull);
    {   /* 0082d5d6 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d5dbu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0082d5dbu);
    s3_instruction(c, 0x0082d5dbu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0082d5db MOV ESI,EAX */
    s3_instruction(c, 0x0082d5ddu, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0082d5dd LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0082d5e3u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d5e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d5e4u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 0082d5e4 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x0082d5e8u, 5u, 0xffbd5330e8ull, 0x0ull);
    {   /* 0082d5e8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x82d5edu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0082d5edu);
    s3_instruction(c, 0x0082d5edu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0082d5ed ADD ESP,0xc */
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
    s3_instruction(c, 0x0082d5f0u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d5f0 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d5f2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082d5fa; }  /* 0082d5f2 JGE 0x82d5fa */
    s3_instruction(c, 0x0082d5f4u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d5f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d5f5u, 5u, 0x2327eae8ull, 0x0ull);
    {   /* 0082d5f5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d5fau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082d5fau);
L_0082d5fa: ;
    s3_instruction(c, 0x0082d5fau, 3u, 0x3cfe83ull, 0x0ull);
    {   /* 0082d5fa CMP ESI,0x3c */
        uint32_t a_ = c->r[6], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082d5fdu, 2u, 0x7474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d673; }  /* 0082d5fd JE 0x82d673 */
    s3_instruction(c, 0x0082d5ffu, 1u, 0x53ull, 0x0ull);
    {   /* 0082d5ff PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d600u, 1u, 0x53ull, 0x0ull);
    {   /* 0082d600 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d601u, 1u, 0x53ull, 0x0ull);
    {   /* 0082d601 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d602u, 1u, 0x53ull, 0x0ull);
    {   /* 0082d602 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d603u, 1u, 0x51ull, 0x0ull);
    {   /* 0082d603 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d604u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0082d604 MOV EAX,ESP */
    s3_instruction(c, 0x0082d606u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0082d606 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0082d609u, 5u, 0x151a68ull, 0x0ull);
    {   /* 0082d609 PUSH 0x151a */
        uint32_t v_ = 0x151au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d60eu, 1u, 0x50ull, 0x0ull);
    {   /* 0082d60e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d60fu, 5u, 0xfff711f1e8ull, 0x0ull);
    {   /* 0082d60f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d614u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082d614u);
    s3_instruction(c, 0x0082d614u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d614 MOV ECX,EAX */
    s3_instruction(c, 0x0082d616u, 5u, 0xffbd8e3ae8ull, 0x0ull);
    {   /* 0082d616 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d61bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0082d61bu);
    s3_instruction(c, 0x0082d61bu, 5u, 0x1653bde8ull, 0x0ull);
    {   /* 0082d61b CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x82d620u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0082d620u);
    s3_instruction(c, 0x0082d620u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0082d620 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0082d623u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0082d623 ADD ESP,0x14 */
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
    s3_instruction(c, 0x0082d626u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d626 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d628u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 0082d628 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x0082d62cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d634; }  /* 0082d62c JE 0x82d634 */
    s3_instruction(c, 0x0082d62eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082d62e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082d630u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d630 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d631u, 3u, 0x851ffull, 0x0ull);
    {   /* 0082d631 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x82d634u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082d634u);
L_0082d634: ;
    s3_instruction(c, 0x0082d634u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0082d634 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0082d637u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d637 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d639u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0082d639 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0082d63du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d645; }  /* 0082d63d JE 0x82d645 */
    s3_instruction(c, 0x0082d63fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082d63f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082d641u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d641 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d642u, 3u, 0x851ffull, 0x0ull);
    {   /* 0082d642 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x82d645u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082d645u);
L_0082d645: ;
    s3_instruction(c, 0x0082d645u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0082d645 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082d648u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0082d648 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0082d64cu, 5u, 0xffbd8c8ee8ull, 0x0ull);
    {   /* 0082d64c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x82d651u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0082d651u);
    s3_instruction(c, 0x0082d651u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0082d651 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0082d654u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d654 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d656u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0082d656 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0082d65au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d662; }  /* 0082d65a JE 0x82d662 */
    s3_instruction(c, 0x0082d65cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082d65c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082d65eu, 1u, 0x50ull, 0x0ull);
    {   /* 0082d65e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d65fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0082d65f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x82d662u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082d662u);
L_0082d662: ;
    s3_instruction(c, 0x0082d662u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082d662 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082d666u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0082d666 LEA ECX,dword ptr [EBP + -0x34] */
L_0082d669: ;
    s3_instruction(c, 0x0082d669u, 5u, 0xffbd8c71e8ull, 0x0ull);
    {   /* 0082d669 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x82d66eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0082d66eu);
    s3_instruction(c, 0x0082d66eu, 5u, 0xd5e9ull, 0x0ull);
    goto L_0082d748;  /* 0082d66e JMP 0x82d748 */
L_0082d673: ;
    s3_instruction(c, 0x0082d673u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0082d673 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0082d676u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d676 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d678u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 0082d678 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x0082d67cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d684; }  /* 0082d67c JE 0x82d684 */
    s3_instruction(c, 0x0082d67eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082d67e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082d680u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d680 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d681u, 3u, 0x851ffull, 0x0ull);
    {   /* 0082d681 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x82d684u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082d684u);
L_0082d684: ;
    s3_instruction(c, 0x0082d684u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0082d684 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0082d687u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d687 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d689u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0082d689 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0082d68du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d695; }  /* 0082d68d JE 0x82d695 */
    s3_instruction(c, 0x0082d68fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082d68f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082d691u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d691 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d692u, 3u, 0x851ffull, 0x0ull);
    {   /* 0082d692 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x82d695u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082d695u);
L_0082d695: ;
    s3_instruction(c, 0x0082d695u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0082d695 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082d698u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0082d698 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0082d69cu, 5u, 0xffbd8c3ee8ull, 0x0ull);
    {   /* 0082d69c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x82d6a1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0082d6a1u);
    s3_instruction(c, 0x0082d6a1u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0082d6a1 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0082d6a4u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082d6a4 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082d6a6u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0082d6a6 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0082d6aau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d6b2; }  /* 0082d6aa JE 0x82d6b2 */
    s3_instruction(c, 0x0082d6acu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082d6ac MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082d6aeu, 1u, 0x50ull, 0x0ull);
    {   /* 0082d6ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d6afu, 3u, 0x851ffull, 0x0ull);
    {   /* 0082d6af CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x82d6b2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082d6b2u);
L_0082d6b2: ;
    s3_instruction(c, 0x0082d6b2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082d6b2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082d6b6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0082d6b6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0082d6b9u, 5u, 0xffbd8c21e8ull, 0x0ull);
    {   /* 0082d6b9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x82d6beu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0082d6beu);
    s3_instruction(c, 0x0082d6beu, 3u, 0xd47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd4u));  /* 0082d6be MOV EDI,dword ptr [EBP + -0x2c] */
L_0082d6c1: ;
    s3_instruction(c, 0x0082d6c1u, 3u, 0x875ffull, 0x0ull);
    {   /* 0082d6c1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d6c4u, 6u, 0x5f88f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x5f8u);  /* 0082d6c4 LEA ECX,dword ptr [EDI + 0x5f8] */
    s3_instruction(c, 0x0082d6cau, 5u, 0xffbfab79e8ull, 0x0ull);
    {   /* 0082d6ca CALL 0x428248 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d6cfu);
        recomp_call(c, 0x428248u);
    }
    s3_verify_return(c, 0x0082d6cfu);
    s3_instruction(c, 0x0082d6cfu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0082d6cf MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0082d6d2u, 10u, 0x2000005c087c7ull, 0x0ull);
    wr32((c->r[7] + 0x5c0u), (uint32_t)(0x2u));  /* 0082d6d2 MOV dword ptr [EDI + 0x5c0],0x2 */
    s3_instruction(c, 0x0082d6dcu, 6u, 0x5c48789ull, 0x0ull);
    wr32((c->r[7] + 0x5c4u), (uint32_t)(c->r[0]));  /* 0082d6dc MOV dword ptr [EDI + 0x5c4],EAX */
L_0082d6e2: ;
    s3_instruction(c, 0x0082d6e2u, 6u, 0x5f49f39ull, 0x0ull);
    {   /* 0082d6e2 CMP dword ptr [EDI + 0x5f4],EBX */
        uint32_t ad_ = (c->r[7] + 0x5f4u);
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
    s3_instruction(c, 0x0082d6e8u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d702; }  /* 0082d6e8 JE 0x82d702 */
    s3_instruction(c, 0x0082d6eau, 6u, 0x5fc9f39ull, 0x0ull);
    {   /* 0082d6ea CMP dword ptr [EDI + 0x5fc],EBX */
        uint32_t ad_ = (c->r[7] + 0x5fcu);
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
    s3_instruction(c, 0x0082d6f0u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d702; }  /* 0082d6f0 JE 0x82d702 */
    s3_instruction(c, 0x0082d6f2u, 6u, 0x5e4878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x5e4u));  /* 0082d6f2 MOV EAX,dword ptr [EDI + 0x5e4] */
    s3_instruction(c, 0x0082d6f8u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0082d6f8 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0082d6fbu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0082d6fb MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0082d6fdu, 2u, 0x16aull, 0x0ull);
    {   /* 0082d6fd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d6ffu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0082d6ff CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x82d702u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082d702u);
L_0082d702: ;
    s3_instruction(c, 0x0082d702u, 1u, 0x53ull, 0x0ull);
    {   /* 0082d702 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d703u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0082d703 MOV ECX,EDI */
    s3_instruction(c, 0x0082d705u, 5u, 0x1b2dbfe8ull, 0x0ull);
    {   /* 0082d705 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d70au);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0082d70au);
    s3_instruction(c, 0x0082d70au, 2u, 0x16aull, 0x0ull);
    {   /* 0082d70a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d70cu, 1u, 0x58ull, 0x0ull);
    {   /* 0082d70c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0082d70du, 2u, 0x3bebull, 0x0ull);
    goto L_0082d74a;  /* 0082d70d JMP 0x82d74a */
L_0082d70f: ;
    s3_instruction(c, 0x0082d70fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0082d70f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082d711u, 1u, 0x53ull, 0x0ull);
    {   /* 0082d711 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d712u, 1u, 0x53ull, 0x0ull);
    {   /* 0082d712 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d713u, 1u, 0x53ull, 0x0ull);
    {   /* 0082d713 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d714u, 1u, 0x53ull, 0x0ull);
    {   /* 0082d714 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d715u, 1u, 0x51ull, 0x0ull);
    {   /* 0082d715 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d716u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0082d716 MOV EAX,ESP */
    s3_instruction(c, 0x0082d718u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0082d718 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0082d71bu, 5u, 0x151a68ull, 0x0ull);
    {   /* 0082d71b PUSH 0x151a */
        uint32_t v_ = 0x151au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d720u, 2u, 0x11ebull, 0x0ull);
    goto L_0082d733;  /* 0082d720 JMP 0x82d733 */
L_0082d722: ;
    s3_instruction(c, 0x0082d722u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0082d722 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082d724u, 1u, 0x53ull, 0x0ull);
    {   /* 0082d724 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d725u, 1u, 0x53ull, 0x0ull);
    {   /* 0082d725 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d726u, 1u, 0x53ull, 0x0ull);
    {   /* 0082d726 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d727u, 1u, 0x53ull, 0x0ull);
    {   /* 0082d727 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d728u, 1u, 0x51ull, 0x0ull);
    {   /* 0082d728 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d729u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0082d729 MOV EAX,ESP */
    s3_instruction(c, 0x0082d72bu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0082d72b MOV dword ptr [EBP + 0x8],ESP */
L_0082d72e: ;
    s3_instruction(c, 0x0082d72eu, 5u, 0x15c468ull, 0x0ull);
    {   /* 0082d72e PUSH 0x15c4 */
        uint32_t v_ = 0x15c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0082d733: ;
    s3_instruction(c, 0x0082d733u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d733 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d734u, 5u, 0xfff710cce8ull, 0x0ull);
    {   /* 0082d734 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d739u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082d739u);
    s3_instruction(c, 0x0082d739u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082d739 MOV ECX,EAX */
    s3_instruction(c, 0x0082d73bu, 5u, 0xffbd8d15e8ull, 0x0ull);
    {   /* 0082d73b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d740u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0082d740u);
    s3_instruction(c, 0x0082d740u, 5u, 0x165298e8ull, 0x0ull);
    {   /* 0082d740 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x82d745u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0082d745u);
    s3_instruction(c, 0x0082d745u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0082d745 ADD ESP,0x14 */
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
L_0082d748: ;
    s3_instruction(c, 0x0082d748u, 2u, 0xc033ull, 0x0ull);
    {   /* 0082d748 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0082d74a: ;
    s3_instruction(c, 0x0082d74au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0082d74a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0082d74du, 1u, 0x5full, 0x0ull);
    {   /* 0082d74d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0082d74eu, 1u, 0x5eull, 0x0ull);
    {   /* 0082d74e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082d74fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0082d74f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0082d756u, 1u, 0x5bull, 0x0ull);
    {   /* 0082d756 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0082d757u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0082d757 LEAVE */
    s3_instruction(c, 0x0082d758u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0082d758 RET 0xc */
}
void fn_0082da49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082da49u, 6u, 0x9c818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x9cu));  /* 0082da49 MOV EAX,dword ptr [ECX + 0x9c] */
    s3_instruction(c, 0x0082da4fu, 2u, 0xd233ull, 0x0ull);
    {   /* 0082da4f XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082da51u, 2u, 0xc085ull, 0x0ull);
    {   /* 0082da51 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082da53u, 1u, 0x56ull, 0x0ull);
    {   /* 0082da53 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082da54u, 2u, 0x167eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0082da6c; }  /* 0082da54 JLE 0x82da6c */
    s3_instruction(c, 0x0082da56u, 6u, 0xa0898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xa0u));  /* 0082da56 MOV ECX,dword ptr [ECX + 0xa0] */
L_0082da5c: ;
    s3_instruction(c, 0x0082da5cu, 2u, 0x318bull, 0x0ull);
    c->r[6] = rd32(c->r[1]);  /* 0082da5c MOV ESI,dword ptr [ECX] */
    s3_instruction(c, 0x0082da5eu, 4u, 0x824743bull, 0x0ull);
    {   /* 0082da5e CMP ESI,dword ptr [ESP + 0x8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[4] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082da62u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082da72; }  /* 0082da62 JE 0x82da72 */
    s3_instruction(c, 0x0082da64u, 1u, 0x42ull, 0x0ull);
    {   /* 0082da64 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082da65u, 3u, 0x4c183ull, 0x0ull);
    {   /* 0082da65 ADD ECX,0x4 */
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
    s3_instruction(c, 0x0082da68u, 2u, 0xd03bull, 0x0ull);
    {   /* 0082da68 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082da6au, 2u, 0xf07cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0082da5c; }  /* 0082da6a JL 0x82da5c */
L_0082da6c: ;
    s3_instruction(c, 0x0082da6cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0082da6c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0082da6e: ;
    s3_instruction(c, 0x0082da6eu, 1u, 0x5eull, 0x0ull);
    {   /* 0082da6e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082da6fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0082da6f RET 0x4 */
L_0082da72: ;
    s3_instruction(c, 0x0082da72u, 2u, 0x16aull, 0x0ull);
    {   /* 0082da72 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082da74u, 1u, 0x58ull, 0x0ull);
    {   /* 0082da74 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0082da75u, 2u, 0xf7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0082da6e;  /* 0082da75 JMP 0x82da6e */
}
void fn_0082dc1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082dc1fu, 5u, 0xac364ab8ull, 0x0ull);
    c->r[0] = 0xac364au;  /* 0082dc1f MOV EAX,0xac364a */
    s3_instruction(c, 0x0082dc24u, 5u, 0x232f6fe8ull, 0x0ull);
    {   /* 0082dc24 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x82dc29u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0082dc29u);
    s3_instruction(c, 0x0082dc29u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 0082dc29 SUB ESP,0x1c */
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
    s3_instruction(c, 0x0082dc2cu, 1u, 0x53ull, 0x0ull);
    {   /* 0082dc2c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dc2du, 2u, 0xdb33ull, 0x0ull);
    {   /* 0082dc2d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082dc2fu, 1u, 0x56ull, 0x0ull);
    {   /* 0082dc2f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dc30u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0082dc30 MOV ESI,ECX */
    s3_instruction(c, 0x0082dc32u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0082dc32 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x0082dc35u, 7u, 0x1d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x1u));  /* 0082dc35 MOV dword ptr [EBP + -0x28],0x1 */
    s3_instruction(c, 0x0082dc3cu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 0082dc3c MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x0082dc3fu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 0082dc3f MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x0082dc42u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0082dc42 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082dc45u, 5u, 0x151968ull, 0x0ull);
    {   /* 0082dc45 PUSH 0x1519 */
        uint32_t v_ = 0x1519u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dc4au, 1u, 0x50ull, 0x0ull);
    {   /* 0082dc4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dc4bu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0082dc4b MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0082dc4eu, 5u, 0xfff70bb2e8ull, 0x0ull);
    {   /* 0082dc4e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82dc53u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082dc53u);
    s3_instruction(c, 0x0082dc53u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082dc53 MOV ECX,EAX */
    s3_instruction(c, 0x0082dc55u, 5u, 0xffbd861ce8ull, 0x0ull);
    {   /* 0082dc55 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x82dc5au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0082dc5au);
    s3_instruction(c, 0x0082dc5au, 1u, 0x50ull, 0x0ull);
    {   /* 0082dc5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dc5bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0082dc5b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0082dc5eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0082dc5e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0082dc62u, 5u, 0xffbef32ce8ull, 0x0ull);
    {   /* 0082dc62 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x82dc67u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0082dc67u);
    s3_instruction(c, 0x0082dc67u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0082dc67 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082dc6au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0082dc6a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0082dc6du, 5u, 0xffbd49ece8ull, 0x0ull);
    {   /* 0082dc6d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x82dc72u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0082dc72u);
    s3_instruction(c, 0x0082dc72u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0082dc72 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dc77u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0082dc77 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0082dc7cu, 5u, 0xffbd53e4e8ull, 0x0ull);
    {   /* 0082dc7c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x82dc81u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0082dc81u);
    TAIL_FN(0082dc81); return;
}
void fn_0082dc81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082dc81u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0082dc81 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0082dc84u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082dc84 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082dc86u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0082dc86 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0082dc8au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082dc95; }  /* 0082dc8a JE 0x82dc95 */
    s3_instruction(c, 0x0082dc8cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082dc8c MOV ECX,EAX */
    s3_instruction(c, 0x0082dc8eu, 5u, 0xffbf7c51e8ull, 0x0ull);
    {   /* 0082dc8e CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82dc93u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0082dc93u);
    s3_instruction(c, 0x0082dc93u, 2u, 0x2ebull, 0x0ull);
    goto L_0082dc97;  /* 0082dc93 JMP 0x82dc97 */
L_0082dc95: ;
    s3_instruction(c, 0x0082dc95u, 2u, 0xc033ull, 0x0ull);
    {   /* 0082dc95 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0082dc97: ;
    s3_instruction(c, 0x0082dc97u, 1u, 0x50ull, 0x0ull);
    {   /* 0082dc97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dc98u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 0082dc98 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0082dc9bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0082dc9b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0082dc9eu, 5u, 0xffbfa85ce8ull, 0x0ull);
    {   /* 0082dc9e CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x82dca3u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0082dca3u);
    s3_instruction(c, 0x0082dca3u, 6u, 0x808e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x80u));  /* 0082dca3 MOV ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0082dca9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0082dca9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0082dcabu, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0082dcab LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0082dcaeu, 1u, 0x52ull, 0x0ull);
    {   /* 0082dcae PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dcafu, 1u, 0x53ull, 0x0ull);
    {   /* 0082dcaf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dcb0u, 5u, 0x8768ull, 0x0ull);
    {   /* 0082dcb0 PUSH 0x87 */
        uint32_t v_ = 0x87u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dcb5u, 2u, 0x376aull, 0x0ull);
    {   /* 0082dcb5 PUSH 0x37 */
        uint32_t v_ = 0x37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dcb7u, 2u, 0x16aull, 0x0ull);
    {   /* 0082dcb7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dcb9u, 1u, 0x56ull, 0x0ull);
    {   /* 0082dcb9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dcbau, 3u, 0x2050ffull, 0x0ull);
    {   /* 0082dcba CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x82dcbdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082dcbdu);
    s3_instruction(c, 0x0082dcbdu, 6u, 0x84b6ffull, 0x0ull);
    {   /* 0082dcbd PUSH dword ptr [ESI + 0x84] */
        uint32_t v_ = rd32((c->r[6] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dcc3u, 1u, 0x51ull, 0x0ull);
    {   /* 0082dcc3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dcc4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0082dcc4 MOV EAX,ESP */
    s3_instruction(c, 0x0082dcc6u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0082dcc6 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0082dcc9u, 1u, 0x50ull, 0x0ull);
    {   /* 0082dcc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dccau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082dcca MOV ECX,ESI */
    s3_instruction(c, 0x0082dcccu, 5u, 0xffbf8933e8ull, 0x0ull);
    {   /* 0082dccc CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x82dcd1u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0082dcd1u);
    s3_instruction(c, 0x0082dcd1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0082dcd1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082dcd4u, 1u, 0x50ull, 0x0ull);
    {   /* 0082dcd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dcd5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082dcd5 MOV ECX,ESI */
    s3_instruction(c, 0x0082dcd7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0082dcd7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0082dcdbu, 5u, 0xffbf8924e8ull, 0x0ull);
    {   /* 0082dcdb CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x82dce0u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0082dce0u);
    s3_instruction(c, 0x0082dce0u, 1u, 0x51ull, 0x0ull);
    {   /* 0082dce0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dce1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0082dce1 MOV ECX,ESP */
    s3_instruction(c, 0x0082dce3u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0082dce3 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0082dce6u, 1u, 0x50ull, 0x0ull);
    {   /* 0082dce6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dce7u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0082dce7 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0082dcebu, 5u, 0xffbfb1d4e8ull, 0x0ull);
    {   /* 0082dceb CALL 0x428ec4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82dcf0u);
        recomp_call(c, 0x428ec4u);
    }
    s3_verify_return(c, 0x0082dcf0u);
    s3_instruction(c, 0x0082dcf0u, 1u, 0x53ull, 0x0ull);
    {   /* 0082dcf0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dcf1u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0082dcf1 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0082dcf5u, 5u, 0xffc04fc2e8ull, 0x0ull);
    {   /* 0082dcf5 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x82dcfau);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x0082dcfau);
    s3_instruction(c, 0x0082dcfau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082dcfa MOV ECX,EAX */
    s3_instruction(c, 0x0082dcfcu, 5u, 0xffc0e485e8ull, 0x0ull);
    {   /* 0082dcfc CALL 0x43c186 */
        c->r[4] -= 4; wr32(c->r[4], 0x82dd01u);
        CALL_FN(0043c186);
    }
    s3_verify_return(c, 0x0082dd01u);
    s3_instruction(c, 0x0082dd01u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0082dd01 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082dd04u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082dd04 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082dd06u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0082dd06 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0082dd09u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082dd11; }  /* 0082dd09 JE 0x82dd11 */
    s3_instruction(c, 0x0082dd0bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082dd0b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082dd0du, 1u, 0x50ull, 0x0ull);
    {   /* 0082dd0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dd0eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0082dd0e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x82dd11u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082dd11u);
L_0082dd11: ;
    s3_instruction(c, 0x0082dd11u, 6u, 0x84b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x84u));  /* 0082dd11 MOV ESI,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0082dd17u, 3u, 0x1fe83ull, 0x0ull);
    {   /* 0082dd17 CMP ESI,0x1 */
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
    s3_instruction(c, 0x0082dd1au, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0082dd45); return; }  /* 0082dd1a JNE 0x82dd45 */
    s3_instruction(c, 0x0082dd1cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0082dd1c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082dd1fu, 5u, 0x151f68ull, 0x0ull);
    {   /* 0082dd1f PUSH 0x151f */
        uint32_t v_ = 0x151fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dd24u, 1u, 0x50ull, 0x0ull);
    {   /* 0082dd24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dd25u, 5u, 0xfff70adbe8ull, 0x0ull);
    {   /* 0082dd25 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82dd2au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082dd2au);
    s3_instruction(c, 0x0082dd2au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082dd2a MOV ECX,EAX */
    s3_instruction(c, 0x0082dd2cu, 5u, 0xffbd8545e8ull, 0x0ull);
    {   /* 0082dd2c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x82dd31u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0082dd31u);
    s3_instruction(c, 0x0082dd31u, 2u, 0x30ffull, 0x0ull);
    {   /* 0082dd31 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dd33u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0082dd33 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0082dd37u, 5u, 0x15b84ce8ull, 0x0ull);
    {   /* 0082dd37 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x82dd3cu);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x0082dd3cu);
    s3_instruction(c, 0x0082dd3cu, 1u, 0x59ull, 0x0ull);
    {   /* 0082dd3c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082dd3du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0082dd3d MOV byte ptr [EBP + -0x4],BL */
    TAIL_FN(0082dd40); return;
}
static void body_0082dd40(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x82dd71u: goto L_0082dd71;
    case 0x82dd76u: goto L_0082dd76;
    default: break;
    }
    s3_instruction(c, 0x0082dd40u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0082dd40 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082dd43u, 2u, 0x2cebull, 0x0ull);
    goto L_0082dd71;  /* 0082dd43 JMP 0x82dd71 */
L_0082dd71: ;
    s3_instruction(c, 0x0082dd71u, 5u, 0xffbd48e8e8ull, 0x0ull);
    {   /* 0082dd71 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x82dd76u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0082dd76u);
L_0082dd76: ;
    s3_instruction(c, 0x0082dd76u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082dd76 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082dd7au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0082dd7a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0082dd7du, 5u, 0xffbd48dce8ull, 0x0ull);
    {   /* 0082dd7d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x82dd82u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0082dd82u);
    s3_instruction(c, 0x0082dd82u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0082dd82 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0082dd85u, 1u, 0x5eull, 0x0ull);
    {   /* 0082dd85 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082dd86u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0082dd86 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0082dd8du, 1u, 0x5bull, 0x0ull);
    {   /* 0082dd8d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0082dd8eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0082dd8e LEAVE */
    s3_instruction(c, 0x0082dd8fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0082dd8f RET 0x4 */
}
void fn_0082dd40(X86 *RECOMP_CTX c) { body_0082dd40(c, 0u); }
void fn_0082dd71(X86 *RECOMP_CTX c) { body_0082dd40(c, 0x82dd71u); }
void fn_0082dd76(X86 *RECOMP_CTX c) { body_0082dd40(c, 0x82dd76u); }
void fn_0082dd45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082dd45u, 3u, 0x2fe83ull, 0x0ull);
    {   /* 0082dd45 CMP ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082dd48u, 2u, 0x2c75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0082dd76); return; }  /* 0082dd48 JNE 0x82dd76 */
    s3_instruction(c, 0x0082dd4au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0082dd4a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082dd4du, 5u, 0x152068ull, 0x0ull);
    {   /* 0082dd4d PUSH 0x1520 */
        uint32_t v_ = 0x1520u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dd52u, 1u, 0x50ull, 0x0ull);
    {   /* 0082dd52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dd53u, 5u, 0xfff70aade8ull, 0x0ull);
    {   /* 0082dd53 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82dd58u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082dd58u);
    s3_instruction(c, 0x0082dd58u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082dd58 MOV ECX,EAX */
    s3_instruction(c, 0x0082dd5au, 5u, 0xffbd8517e8ull, 0x0ull);
    {   /* 0082dd5a CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x82dd5fu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0082dd5fu);
    s3_instruction(c, 0x0082dd5fu, 2u, 0x30ffull, 0x0ull);
    {   /* 0082dd5f PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dd61u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0082dd61 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0082dd65u, 5u, 0x15b81ee8ull, 0x0ull);
    {   /* 0082dd65 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x82dd6au);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x0082dd6au);
    s3_instruction(c, 0x0082dd6au, 1u, 0x59ull, 0x0ull);
    {   /* 0082dd6a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082dd6bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0082dd6b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0082dd6eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0082dd6e LEA ECX,dword ptr [EBP + -0x10] */
    TAIL_FN(0082dd71); return;
}
void fn_0082dd92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082dd92u, 5u, 0x104247c83ull, 0x0ull);
    {   /* 0082dd92 CMP dword ptr [ESP + 0x4],0x1 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082dd97u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0082dd9f; }  /* 0082dd97 JNE 0x82dd9f */
    s3_instruction(c, 0x0082dd99u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0082dd99 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0082dd9bu, 2u, 0x16aull, 0x0ull);
    {   /* 0082dd9b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dd9du, 2u, 0xbebull, 0x0ull);
    goto L_0082ddaa;  /* 0082dd9d JMP 0x82ddaa */
L_0082dd9f: ;
    s3_instruction(c, 0x0082dd9fu, 5u, 0x204247c83ull, 0x0ull);
    {   /* 0082dd9f CMP dword ptr [ESP + 0x4],0x2 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x0082dda4u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0082ddad; }  /* 0082dda4 JNE 0x82ddad */
    s3_instruction(c, 0x0082dda6u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0082dda6 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0082dda8u, 2u, 0x26aull, 0x0ull);
    {   /* 0082dda8 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0082ddaa: ;
    s3_instruction(c, 0x0082ddaau, 3u, 0x3450ffull, 0x0ull);
    {   /* 0082ddaa CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x82ddadu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082ddadu);
L_0082ddad: ;
    s3_instruction(c, 0x0082ddadu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0082ddad RET 0x4 */
}
void fn_0082de6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082de6du, 5u, 0xac3664b8ull, 0x0ull);
    c->r[0] = 0xac3664u;  /* 0082de6d MOV EAX,0xac3664 */
    s3_instruction(c, 0x0082de72u, 5u, 0x232d21e8ull, 0x0ull);
    {   /* 0082de72 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x82de77u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0082de77u);
    s3_instruction(c, 0x0082de77u, 1u, 0x51ull, 0x0ull);
    {   /* 0082de77 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082de78u, 1u, 0x53ull, 0x0ull);
    {   /* 0082de78 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082de79u, 1u, 0x56ull, 0x0ull);
    {   /* 0082de79 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082de7au, 3u, 0x875ffull, 0x0ull);
    {   /* 0082de7a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082de7du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0082de7d MOV ESI,ECX */
    s3_instruction(c, 0x0082de7fu, 5u, 0x1b267ee8ull, 0x0ull);
    {   /* 0082de7f CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x82de84u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x0082de84u);
    s3_instruction(c, 0x0082de84u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0082de84 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0082de87u, 1u, 0x50ull, 0x0ull);
    {   /* 0082de87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082de88u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082de88 MOV ECX,ESI */
    s3_instruction(c, 0x0082de8au, 5u, 0xffbf7dbde8ull, 0x0ull);
    {   /* 0082de8a CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x82de8fu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0082de8fu);
    s3_instruction(c, 0x0082de8fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0082de8f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082de91u, 6u, 0x5a09e39ull, 0x0ull);
    {   /* 0082de91 CMP dword ptr [ESI + 0x5a0],EBX */
        uint32_t ad_ = (c->r[6] + 0x5a0u);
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
    s3_instruction(c, 0x0082de97u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0082de97 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0082de9au, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082deda; }  /* 0082de9a JE 0x82deda */
    s3_instruction(c, 0x0082de9cu, 1u, 0x53ull, 0x0ull);
    {   /* 0082de9c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082de9du, 1u, 0x53ull, 0x0ull);
    {   /* 0082de9d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082de9eu, 1u, 0x53ull, 0x0ull);
    {   /* 0082de9e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082de9fu, 1u, 0x53ull, 0x0ull);
    {   /* 0082de9f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dea0u, 1u, 0x53ull, 0x0ull);
    {   /* 0082dea0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dea1u, 1u, 0x53ull, 0x0ull);
    {   /* 0082dea1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dea2u, 2u, 0x616aull, 0x0ull);
    {   /* 0082dea2 PUSH 0x61 */
        uint32_t v_ = 0x61u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dea4u, 2u, 0x3c6aull, 0x0ull);
    {   /* 0082dea4 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dea6u, 6u, 0x59c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x59cu);  /* 0082dea6 LEA ECX,dword ptr [ESI + 0x59c] */
    s3_instruction(c, 0x0082deacu, 5u, 0xffbfa393e8ull, 0x0ull);
    {   /* 0082deac CALL 0x428244 */
        c->r[4] -= 4; wr32(c->r[4], 0x82deb1u);
        recomp_call(c, 0x428244u);
    }
    s3_verify_return(c, 0x0082deb1u);
    s3_instruction(c, 0x0082deb1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082deb1 MOV ECX,EAX */
    s3_instruction(c, 0x0082deb3u, 3u, 0xcc183ull, 0x0ull);
    {   /* 0082deb3 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0082deb6u, 5u, 0xffbfa36ee8ull, 0x0ull);
    {   /* 0082deb6 CALL 0x428229 */
        c->r[4] -= 4; wr32(c->r[4], 0x82debbu);
        recomp_call(c, 0x428229u);
    }
    s3_verify_return(c, 0x0082debbu);
    s3_instruction(c, 0x0082debbu, 1u, 0x50ull, 0x0ull);
    {   /* 0082debb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082debcu, 1u, 0x51ull, 0x0ull);
    {   /* 0082debc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082debdu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0082debd LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0082dec0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0082dec0 MOV ECX,ESP */
    s3_instruction(c, 0x0082dec2u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0082dec2 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0082dec5u, 1u, 0x50ull, 0x0ull);
    {   /* 0082dec5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dec6u, 5u, 0xffbfa312e8ull, 0x0ull);
    {   /* 0082dec6 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x82decbu);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x0082decbu);
    s3_instruction(c, 0x0082decbu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0082decb MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0082deceu, 5u, 0xffbfa525e8ull, 0x0ull);
    {   /* 0082dece CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x82ded3u);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x0082ded3u);
    s3_instruction(c, 0x0082ded3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082ded3 MOV ECX,EAX */
    s3_instruction(c, 0x0082ded5u, 5u, 0xffda857ee8ull, 0x0ull);
    {   /* 0082ded5 CALL 0x5d6458 */
        c->r[4] -= 4; wr32(c->r[4], 0x82dedau);
        recomp_call(c, 0x5d6458u);
    }
    s3_verify_return(c, 0x0082dedau);
L_0082deda: ;
    s3_instruction(c, 0x0082dedau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0082deda MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0082deddu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082dedd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082dee1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0082dee1 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082dee3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082deeb; }  /* 0082dee3 JE 0x82deeb */
    s3_instruction(c, 0x0082dee5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082dee5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082dee7u, 1u, 0x50ull, 0x0ull);
    {   /* 0082dee7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dee8u, 3u, 0x851ffull, 0x0ull);
    {   /* 0082dee8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x82deebu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082deebu);
L_0082deeb: ;
    s3_instruction(c, 0x0082deebu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0082deeb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0082deeeu, 1u, 0x5eull, 0x0ull);
    {   /* 0082deee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082deefu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0082deef MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0082def6u, 1u, 0x5bull, 0x0ull);
    {   /* 0082def6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0082def7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0082def7 LEAVE */
    s3_instruction(c, 0x0082def8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0082def8 RET 0x4 */
}
