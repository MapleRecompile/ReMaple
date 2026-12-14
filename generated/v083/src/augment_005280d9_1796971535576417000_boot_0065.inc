#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0065006f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065006fu, 2u, 0x212ull, 0x0ull);
    {   /* 0065006f ADC AL,byte ptr [EDX] */
        uint32_t a_ = (uint8_t)c->r[0], b_ = rd8(c->r[2]);
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650071u, 2u, 0x0ull, 0x0ull);
    {   /* 00650071 ADD byte ptr [EAX],AL */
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
    s3_instruction(c, 0x00650073u, 2u, 0xc82bull, 0x0ull);
    {   /* 00650073 SUB ECX,EAX */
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
    s3_instruction(c, 0x00650075u, 5u, 0x9668ull, 0x0ull);
    {   /* 00650075 PUSH 0x96 */
        uint32_t v_ = 0x96u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065007au, 1u, 0x51ull, 0x0ull);
    {   /* 0065007a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065007bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0065007b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0065007eu, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 0065007e MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x00650082u, 5u, 0xffdc44efe8ull, 0x0ull);
    {   /* 00650082 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x650087u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00650087u);
    s3_instruction(c, 0x00650087u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00650087 MOV ECX,EAX */
    s3_instruction(c, 0x00650089u, 5u, 0xffdd771fe8ull, 0x0ull);
    {   /* 00650089 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x65008eu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0065008eu);
    s3_instruction(c, 0x0065008eu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0065008e LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650091u, 1u, 0x50ull, 0x0ull);
    {   /* 00650091 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650092u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00650092 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00650096u, 5u, 0xffdb2882e8ull, 0x0ull);
    {   /* 00650096 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x65009bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0065009bu);
    s3_instruction(c, 0x0065009bu, 2u, 0xc63bull, 0x0ull);
    {   /* 0065009b CMP EAX,ESI */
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
    s3_instruction(c, 0x0065009du, 1u, 0x59ull, 0x0ull);
    {   /* 0065009d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065009eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006500a6; }  /* 0065009e JGE 0x6500a6 */
    s3_instruction(c, 0x006500a0u, 1u, 0x50ull, 0x0ull);
    {   /* 006500a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006500a1u, 5u, 0x40fd3ee8ull, 0x0ull);
    {   /* 006500a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6500a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006500a6u);
L_006500a6: ;
    s3_instruction(c, 0x006500a6u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006500a6 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006500a9u, 1u, 0x50ull, 0x0ull);
    {   /* 006500a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006500aau, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006500aa MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006500aeu, 5u, 0xffdb286ae8ull, 0x0ull);
    {   /* 006500ae CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6500b3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006500b3u);
    s3_instruction(c, 0x006500b3u, 2u, 0xc63bull, 0x0ull);
    {   /* 006500b3 CMP EAX,ESI */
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
    s3_instruction(c, 0x006500b5u, 1u, 0x59ull, 0x0ull);
    {   /* 006500b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006500b6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006500be; }  /* 006500b6 JGE 0x6500be */
    s3_instruction(c, 0x006500b8u, 1u, 0x50ull, 0x0ull);
    {   /* 006500b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006500b9u, 5u, 0x40fd26e8ull, 0x0ull);
    {   /* 006500b9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6500beu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006500beu);
L_006500be: ;
    s3_instruction(c, 0x006500beu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006500be MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006500c1u, 6u, 0x14c808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14cu));  /* 006500c1 MOV EAX,dword ptr [EAX + 0x14c] */
    s3_instruction(c, 0x006500c7u, 1u, 0x56ull, 0x0ull);
    {   /* 006500c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006500c8u, 3u, 0x1070ffull, 0x0ull);
    {   /* 006500c8 PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006500cbu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006500cb LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006500ceu, 1u, 0x50ull, 0x0ull);
    {   /* 006500ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006500cfu, 5u, 0x3385bce8ull, 0x0ull);
    {   /* 006500cf CALL 0x988690 */
        c->r[4] -= 4; wr32(c->r[4], 0x6500d4u);
        recomp_call(c, 0x988690u);
    }
    s3_verify_return(c, 0x006500d4u);
    s3_instruction(c, 0x006500d4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006500d4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006500d7u, 6u, 0x14c808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14cu));  /* 006500d7 MOV EAX,dword ptr [EAX + 0x14c] */
    s3_instruction(c, 0x006500ddu, 1u, 0x56ull, 0x0ull);
    {   /* 006500dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006500deu, 3u, 0x470ffull, 0x0ull);
    {   /* 006500de PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006500e1u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006500e1 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006500e4u, 1u, 0x50ull, 0x0ull);
    {   /* 006500e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006500e5u, 5u, 0x3385a6e8ull, 0x0ull);
    {   /* 006500e5 CALL 0x988690 */
        c->r[4] -= 4; wr32(c->r[4], 0x6500eau);
        recomp_call(c, 0x988690u);
    }
    s3_verify_return(c, 0x006500eau);
    s3_instruction(c, 0x006500eau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006500ea MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006500edu, 6u, 0x14c808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14cu));  /* 006500ed MOV EAX,dword ptr [EAX + 0x14c] */
    s3_instruction(c, 0x006500f3u, 1u, 0x56ull, 0x0ull);
    {   /* 006500f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006500f4u, 3u, 0xc70ffull, 0x0ull);
    {   /* 006500f4 PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006500f7u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 006500f7 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006500fau, 1u, 0x50ull, 0x0ull);
    {   /* 006500fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006500fbu, 5u, 0x338590e8ull, 0x0ull);
    {   /* 006500fb CALL 0x988690 */
        c->r[4] -= 4; wr32(c->r[4], 0x650100u);
        recomp_call(c, 0x988690u);
    }
    s3_verify_return(c, 0x00650100u);
    s3_instruction(c, 0x00650100u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00650100 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650103u, 6u, 0x14c808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14cu));  /* 00650103 MOV EAX,dword ptr [EAX + 0x14c] */
    s3_instruction(c, 0x00650109u, 1u, 0x56ull, 0x0ull);
    {   /* 00650109 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065010au, 3u, 0x870ffull, 0x0ull);
    {   /* 0065010a PUSH dword ptr [EAX + 0x8] */
        uint32_t v_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065010du, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0065010d LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00650110u, 1u, 0x50ull, 0x0ull);
    {   /* 00650110 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650111u, 5u, 0x33857ae8ull, 0x0ull);
    {   /* 00650111 CALL 0x988690 */
        c->r[4] -= 4; wr32(c->r[4], 0x650116u);
        recomp_call(c, 0x988690u);
    }
    s3_verify_return(c, 0x00650116u);
    s3_instruction(c, 0x00650116u, 3u, 0x30c483ull, 0x0ull);
    {   /* 00650116 ADD ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x00650119u, 1u, 0x53ull, 0x0ull);
    {   /* 00650119 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065011au, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0065011a LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0065011du, 5u, 0xffdb2e63e8ull, 0x0ull);
    {   /* 0065011d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x650122u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00650122u);
    s3_instruction(c, 0x00650122u, 1u, 0x53ull, 0x0ull);
    {   /* 00650122 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650123u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00650123 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00650126u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 00650126 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x0065012au, 5u, 0xffdb2e56e8ull, 0x0ull);
    {   /* 0065012a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x65012fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0065012fu);
    s3_instruction(c, 0x0065012fu, 1u, 0x56ull, 0x0ull);
    {   /* 0065012f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650130u, 1u, 0x56ull, 0x0ull);
    {   /* 00650130 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650131u, 1u, 0x57ull, 0x0ull);
    {   /* 00650131 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650132u, 3u, 0xb475ffull, 0x0ull);
    {   /* 00650132 PUSH dword ptr [EBP + -0x4c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650135u, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 00650135 MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x00650139u, 1u, 0x56ull, 0x0ull);
    {   /* 00650139 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065013au, 1u, 0x56ull, 0x0ull);
    {   /* 0065013a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065013bu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 0065013b CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x650141u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650141u);
    s3_instruction(c, 0x00650141u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00650141 SHL EAX,0x1 */
    s3_instruction(c, 0x00650143u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00650143 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00650146u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00650146 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650149u, 5u, 0x411042e8ull, 0x0ull);
    {   /* 00650149 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x65014eu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0065014eu);
    s3_instruction(c, 0x0065014eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0065014e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00650151u, 1u, 0x53ull, 0x0ull);
    {   /* 00650151 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650152u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00650152 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650155u, 5u, 0xffdb2e2be8ull, 0x0ull);
    {   /* 00650155 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x65015au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0065015au);
    s3_instruction(c, 0x0065015au, 1u, 0x56ull, 0x0ull);
    {   /* 0065015a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065015bu, 1u, 0x56ull, 0x0ull);
    {   /* 0065015b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065015cu, 1u, 0x57ull, 0x0ull);
    {   /* 0065015c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065015du, 3u, 0xb475ffull, 0x0ull);
    {   /* 0065015d PUSH dword ptr [EBP + -0x4c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650160u, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 00650160 MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x00650164u, 1u, 0x56ull, 0x0ull);
    {   /* 00650164 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650165u, 1u, 0x56ull, 0x0ull);
    {   /* 00650165 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650166u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00650166 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x65016cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0065016cu);
    s3_instruction(c, 0x0065016cu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0065016c SHL EAX,0x1 */
    s3_instruction(c, 0x0065016eu, 3u, 0x3c083ull, 0x0ull);
    {   /* 0065016e ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00650171u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00650171 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650174u, 5u, 0x411017e8ull, 0x0ull);
    {   /* 00650174 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x650179u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00650179u);
    s3_instruction(c, 0x00650179u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00650179 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0065017cu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0065017c LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0065017fu, 1u, 0x50ull, 0x0ull);
    {   /* 0065017f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650180u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00650180 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00650183u, 1u, 0x50ull, 0x0ull);
    {   /* 00650183 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650184u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00650184 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650187u, 6u, 0x218888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x218u);  /* 00650187 LEA ECX,dword ptr [EAX + 0x218] */
    s3_instruction(c, 0x0065018du, 5u, 0xffdd8313e8ull, 0x0ull);
    {   /* 0065018d CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x650192u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00650192u);
    s3_instruction(c, 0x00650192u, 1u, 0x50ull, 0x0ull);
    {   /* 00650192 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650193u, 1u, 0x57ull, 0x0ull);
    {   /* 00650193 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650194u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00650194 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650197u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00650197 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0065019au, 5u, 0xffdd8087e8ull, 0x0ull);
    {   /* 0065019a CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x65019fu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0065019fu);
    s3_instruction(c, 0x0065019fu, 1u, 0x50ull, 0x0ull);
    {   /* 0065019f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006501a0u, 5u, 0xffe1aa0de8ull, 0x0ull);
    {   /* 006501a0 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6501a5u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x006501a5u);
    s3_instruction(c, 0x006501a5u, 1u, 0x59ull, 0x0ull);
    {   /* 006501a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006501a6u, 1u, 0x59ull, 0x0ull);
    {   /* 006501a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006501a7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006501a7 MOV ECX,ESP */
    s3_instruction(c, 0x006501a9u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006501a9 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006501acu, 1u, 0x50ull, 0x0ull);
    {   /* 006501ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006501adu, 5u, 0xffdb31d0e8ull, 0x0ull);
    {   /* 006501ad CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6501b2u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006501b2u);
    s3_instruction(c, 0x006501b2u, 5u, 0xa968ull, 0x0ull);
    {   /* 006501b2 PUSH 0xa9 */
        uint32_t v_ = 0xa9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006501b7u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006501b7 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006501bau, 1u, 0x50ull, 0x0ull);
    {   /* 006501ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006501bbu, 1u, 0x57ull, 0x0ull);
    {   /* 006501bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006501bcu, 3u, 0xe475ffull, 0x0ull);
    {   /* 006501bc PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006501bfu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006501bf LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006501c2u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 006501c2 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x006501c6u, 5u, 0xffdd805be8ull, 0x0ull);
    {   /* 006501c6 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6501cbu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006501cbu);
    s3_instruction(c, 0x006501cbu, 1u, 0x50ull, 0x0ull);
    {   /* 006501cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006501ccu, 5u, 0xffe1a9e1e8ull, 0x0ull);
    {   /* 006501cc CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6501d1u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x006501d1u);
    s3_instruction(c, 0x006501d1u, 1u, 0x59ull, 0x0ull);
    {   /* 006501d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006501d2u, 1u, 0x59ull, 0x0ull);
    {   /* 006501d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006501d3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006501d3 MOV ECX,ESP */
    s3_instruction(c, 0x006501d5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006501d5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006501d8u, 1u, 0x50ull, 0x0ull);
    {   /* 006501d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006501d9u, 5u, 0xffdb31a4e8ull, 0x0ull);
    {   /* 006501d9 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6501deu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006501deu);
    s3_instruction(c, 0x006501deu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006501de MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006501e1u, 6u, 0x218888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x218u);  /* 006501e1 LEA ECX,dword ptr [EAX + 0x218] */
    s3_instruction(c, 0x006501e7u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 006501e7 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x006501ebu, 5u, 0xffdd82b8e8ull, 0x0ull);
    {   /* 006501eb CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6501f0u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x006501f0u);
    s3_instruction(c, 0x006501f0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006501f0 MOV ECX,EAX */
    s3_instruction(c, 0x006501f2u, 5u, 0xffdd7637e8ull, 0x0ull);
    {   /* 006501f2 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x6501f7u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x006501f7u);
    s3_instruction(c, 0x006501f7u, 5u, 0x21ab9ull, 0x0ull);
    c->r[1] = 0x21au;  /* 006501f7 MOV ECX,0x21a */
    s3_instruction(c, 0x006501fcu, 2u, 0xc82bull, 0x0ull);
    {   /* 006501fc SUB ECX,EAX */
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
    s3_instruction(c, 0x006501feu, 1u, 0x51ull, 0x0ull);
    {   /* 006501fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006501ffu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006501ff LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00650202u, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 00650202 MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x00650206u, 5u, 0xffdc436be8ull, 0x0ull);
    {   /* 00650206 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x65020bu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0065020bu);
    s3_instruction(c, 0x0065020bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0065020b MOV ECX,EAX */
    s3_instruction(c, 0x0065020du, 5u, 0xffdd759be8ull, 0x0ull);
    {   /* 0065020d CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x650212u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00650212u);
    s3_instruction(c, 0x00650212u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00650212 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650215u, 1u, 0x50ull, 0x0ull);
    {   /* 00650215 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650216u, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 00650216 MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x0065021au, 5u, 0xffdb26fee8ull, 0x0ull);
    {   /* 0065021a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x65021fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0065021fu);
    s3_instruction(c, 0x0065021fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0065021f CMP EAX,ESI */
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
    s3_instruction(c, 0x00650221u, 1u, 0x59ull, 0x0ull);
    {   /* 00650221 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650222u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0065022a; }  /* 00650222 JGE 0x65022a */
    s3_instruction(c, 0x00650224u, 1u, 0x50ull, 0x0ull);
    {   /* 00650224 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650225u, 5u, 0x40fbbae8ull, 0x0ull);
    {   /* 00650225 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x65022au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0065022au);
L_0065022a: ;
    s3_instruction(c, 0x0065022au, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0065022a LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0065022du, 1u, 0x50ull, 0x0ull);
    {   /* 0065022d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065022eu, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 0065022e MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x00650232u, 5u, 0xffdb26e6e8ull, 0x0ull);
    {   /* 00650232 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650237u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650237u);
    s3_instruction(c, 0x00650237u, 2u, 0xc63bull, 0x0ull);
    {   /* 00650237 CMP EAX,ESI */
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
    s3_instruction(c, 0x00650239u, 1u, 0x59ull, 0x0ull);
    {   /* 00650239 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065023au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650242; }  /* 0065023a JGE 0x650242 */
    s3_instruction(c, 0x0065023cu, 1u, 0x50ull, 0x0ull);
    {   /* 0065023c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065023du, 5u, 0x40fba2e8ull, 0x0ull);
    {   /* 0065023d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650242u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650242u);
L_00650242: ;
    s3_instruction(c, 0x00650242u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650242 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650245u, 1u, 0x50ull, 0x0ull);
    {   /* 00650245 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650246u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00650246 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0065024au, 5u, 0xffdb26cee8ull, 0x0ull);
    {   /* 0065024a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x65024fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0065024fu);
    s3_instruction(c, 0x0065024fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0065024f CMP EAX,ESI */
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
    s3_instruction(c, 0x00650251u, 1u, 0x59ull, 0x0ull);
    {   /* 00650251 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650252u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0065025a; }  /* 00650252 JGE 0x65025a */
    s3_instruction(c, 0x00650254u, 1u, 0x50ull, 0x0ull);
    {   /* 00650254 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650255u, 5u, 0x40fb8ae8ull, 0x0ull);
    {   /* 00650255 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x65025au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0065025au);
L_0065025a: ;
    s3_instruction(c, 0x0065025au, 1u, 0x53ull, 0x0ull);
    {   /* 0065025a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065025bu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0065025b LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0065025eu, 5u, 0xffdb2d22e8ull, 0x0ull);
    {   /* 0065025e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x650263u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00650263u);
    s3_instruction(c, 0x00650263u, 1u, 0x53ull, 0x0ull);
    {   /* 00650263 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650264u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00650264 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00650267u, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 00650267 MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x0065026bu, 5u, 0xffdb2d15e8ull, 0x0ull);
    {   /* 0065026b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x650270u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00650270u);
    s3_instruction(c, 0x00650270u, 1u, 0x56ull, 0x0ull);
    {   /* 00650270 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650271u, 1u, 0x56ull, 0x0ull);
    {   /* 00650271 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650272u, 1u, 0x57ull, 0x0ull);
    {   /* 00650272 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650273u, 3u, 0xb875ffull, 0x0ull);
    {   /* 00650273 PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650276u, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 00650276 MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x0065027au, 1u, 0x56ull, 0x0ull);
    {   /* 0065027a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065027bu, 1u, 0x56ull, 0x0ull);
    {   /* 0065027b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065027cu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 0065027c CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x650282u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650282u);
    s3_instruction(c, 0x00650282u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00650282 SHL EAX,0x1 */
    s3_instruction(c, 0x00650284u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00650284 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00650287u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00650287 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065028au, 5u, 0x410f01e8ull, 0x0ull);
    {   /* 0065028a CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x65028fu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0065028fu);
    s3_instruction(c, 0x0065028fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0065028f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00650292u, 1u, 0x53ull, 0x0ull);
    {   /* 00650292 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650293u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00650293 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650296u, 5u, 0xffdb2ceae8ull, 0x0ull);
    {   /* 00650296 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x65029bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0065029bu);
    s3_instruction(c, 0x0065029bu, 1u, 0x56ull, 0x0ull);
    {   /* 0065029b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065029cu, 1u, 0x56ull, 0x0ull);
    {   /* 0065029c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065029du, 1u, 0x57ull, 0x0ull);
    {   /* 0065029d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065029eu, 3u, 0xb875ffull, 0x0ull);
    {   /* 0065029e PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006502a1u, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 006502a1 MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x006502a5u, 1u, 0x56ull, 0x0ull);
    {   /* 006502a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006502a6u, 1u, 0x56ull, 0x0ull);
    {   /* 006502a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006502a7u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 006502a7 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6502adu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006502adu);
    s3_instruction(c, 0x006502adu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 006502ad SHL EAX,0x1 */
    s3_instruction(c, 0x006502afu, 3u, 0x3c083ull, 0x0ull);
    {   /* 006502af ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x006502b2u, 3u, 0xfce083ull, 0x0ull);
    {   /* 006502b2 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006502b5u, 5u, 0x410ed6e8ull, 0x0ull);
    {   /* 006502b5 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6502bau);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006502bau);
    s3_instruction(c, 0x006502bau, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 006502ba MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x006502bdu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006502bd LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006502c0u, 1u, 0x50ull, 0x0ull);
    {   /* 006502c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006502c1u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006502c1 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006502c4u, 1u, 0x50ull, 0x0ull);
    {   /* 006502c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006502c5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006502c5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006502c8u, 6u, 0x218888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x218u);  /* 006502c8 LEA ECX,dword ptr [EAX + 0x218] */
    s3_instruction(c, 0x006502ceu, 5u, 0xffdd81d2e8ull, 0x0ull);
    {   /* 006502ce CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6502d3u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006502d3u);
    s3_instruction(c, 0x006502d3u, 1u, 0x50ull, 0x0ull);
    {   /* 006502d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006502d4u, 1u, 0x57ull, 0x0ull);
    {   /* 006502d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006502d5u, 3u, 0xf075ffull, 0x0ull);
    {   /* 006502d5 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006502d8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 006502d8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006502dbu, 5u, 0xffdd7f46e8ull, 0x0ull);
    {   /* 006502db CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6502e0u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006502e0u);
    s3_instruction(c, 0x006502e0u, 1u, 0x50ull, 0x0ull);
    {   /* 006502e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006502e1u, 5u, 0xffe1a8cce8ull, 0x0ull);
    {   /* 006502e1 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6502e6u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x006502e6u);
    s3_instruction(c, 0x006502e6u, 1u, 0x59ull, 0x0ull);
    {   /* 006502e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006502e7u, 1u, 0x59ull, 0x0ull);
    {   /* 006502e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006502e8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006502e8 MOV ECX,ESP */
    s3_instruction(c, 0x006502eau, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006502ea MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006502edu, 1u, 0x50ull, 0x0ull);
    {   /* 006502ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006502eeu, 5u, 0xffdb308fe8ull, 0x0ull);
    {   /* 006502ee CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6502f3u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006502f3u);
    s3_instruction(c, 0x006502f3u, 5u, 0xbb68ull, 0x0ull);
    {   /* 006502f3 PUSH 0xbb */
        uint32_t v_ = 0xbbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006502f8u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006502f8 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006502fbu, 1u, 0x50ull, 0x0ull);
    {   /* 006502fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006502fcu, 1u, 0x57ull, 0x0ull);
    {   /* 006502fc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006502fdu, 3u, 0xe475ffull, 0x0ull);
    {   /* 006502fd PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650300u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00650300 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00650303u, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 00650303 MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x00650307u, 5u, 0xffdd7f1ae8ull, 0x0ull);
    {   /* 00650307 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x65030cu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0065030cu);
    s3_instruction(c, 0x0065030cu, 1u, 0x50ull, 0x0ull);
    {   /* 0065030c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065030du, 5u, 0xffe1a8a0e8ull, 0x0ull);
    {   /* 0065030d CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x650312u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x00650312u);
    s3_instruction(c, 0x00650312u, 1u, 0x59ull, 0x0ull);
    {   /* 00650312 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650313u, 1u, 0x59ull, 0x0ull);
    {   /* 00650313 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650314u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00650314 MOV ECX,ESP */
    s3_instruction(c, 0x00650316u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00650316 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00650319u, 1u, 0x50ull, 0x0ull);
    {   /* 00650319 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065031au, 5u, 0xffdb3063e8ull, 0x0ull);
    {   /* 0065031a CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x65031fu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0065031fu);
    s3_instruction(c, 0x0065031fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0065031f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650322u, 6u, 0x218888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x218u);  /* 00650322 LEA ECX,dword ptr [EAX + 0x218] */
    s3_instruction(c, 0x00650328u, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 00650328 MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x0065032cu, 5u, 0xffdd8177e8ull, 0x0ull);
    {   /* 0065032c CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x650331u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00650331u);
    s3_instruction(c, 0x00650331u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00650331 MOV ECX,EAX */
    s3_instruction(c, 0x00650333u, 5u, 0xffdd74f6e8ull, 0x0ull);
    {   /* 00650333 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x650338u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00650338u);
    s3_instruction(c, 0x00650338u, 5u, 0x227b9ull, 0x0ull);
    c->r[1] = 0x227u;  /* 00650338 MOV ECX,0x227 */
    s3_instruction(c, 0x0065033du, 2u, 0xc82bull, 0x0ull);
    {   /* 0065033d SUB ECX,EAX */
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
    s3_instruction(c, 0x0065033fu, 1u, 0x51ull, 0x0ull);
    {   /* 0065033f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650340u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00650340 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00650343u, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 00650343 MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x00650347u, 5u, 0xffdc422ae8ull, 0x0ull);
    {   /* 00650347 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x65034cu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0065034cu);
    s3_instruction(c, 0x0065034cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0065034c MOV ECX,EAX */
    s3_instruction(c, 0x0065034eu, 5u, 0xffdd745ae8ull, 0x0ull);
    {   /* 0065034e CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x650353u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00650353u);
    s3_instruction(c, 0x00650353u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00650353 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650356u, 1u, 0x50ull, 0x0ull);
    {   /* 00650356 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650357u, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 00650357 MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x0065035bu, 5u, 0xffdb25bde8ull, 0x0ull);
    {   /* 0065035b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650360u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650360u);
    s3_instruction(c, 0x00650360u, 2u, 0xc63bull, 0x0ull);
    {   /* 00650360 CMP EAX,ESI */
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
    s3_instruction(c, 0x00650362u, 1u, 0x59ull, 0x0ull);
    {   /* 00650362 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650363u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0065036b; }  /* 00650363 JGE 0x65036b */
    s3_instruction(c, 0x00650365u, 1u, 0x50ull, 0x0ull);
    {   /* 00650365 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650366u, 5u, 0x40fa79e8ull, 0x0ull);
    {   /* 00650366 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x65036bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0065036bu);
L_0065036b: ;
    s3_instruction(c, 0x0065036bu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0065036b LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0065036eu, 1u, 0x50ull, 0x0ull);
    {   /* 0065036e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065036fu, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 0065036f MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x00650373u, 5u, 0xffdb25a5e8ull, 0x0ull);
    {   /* 00650373 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650378u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650378u);
    s3_instruction(c, 0x00650378u, 2u, 0xc63bull, 0x0ull);
    {   /* 00650378 CMP EAX,ESI */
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
    s3_instruction(c, 0x0065037au, 1u, 0x59ull, 0x0ull);
    {   /* 0065037a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065037bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650383; }  /* 0065037b JGE 0x650383 */
    s3_instruction(c, 0x0065037du, 1u, 0x50ull, 0x0ull);
    {   /* 0065037d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065037eu, 5u, 0x40fa61e8ull, 0x0ull);
    {   /* 0065037e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650383u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650383u);
L_00650383: ;
    s3_instruction(c, 0x00650383u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650383 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650386u, 1u, 0x50ull, 0x0ull);
    {   /* 00650386 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650387u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00650387 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0065038bu, 5u, 0xffdb258de8ull, 0x0ull);
    {   /* 0065038b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650390u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650390u);
    s3_instruction(c, 0x00650390u, 2u, 0xc63bull, 0x0ull);
    {   /* 00650390 CMP EAX,ESI */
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
    s3_instruction(c, 0x00650392u, 1u, 0x59ull, 0x0ull);
    {   /* 00650392 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650393u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0065039b; }  /* 00650393 JGE 0x65039b */
    s3_instruction(c, 0x00650395u, 1u, 0x50ull, 0x0ull);
    {   /* 00650395 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650396u, 5u, 0x40fa49e8ull, 0x0ull);
    {   /* 00650396 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x65039bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0065039bu);
L_0065039b: ;
    s3_instruction(c, 0x0065039bu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0065039b LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0065039eu, 1u, 0x50ull, 0x0ull);
    {   /* 0065039e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065039fu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0065039f CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6503a5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006503a5u);
    s3_instruction(c, 0x006503a5u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006503a5 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006503a8u, 1u, 0x53ull, 0x0ull);
    {   /* 006503a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006503a9u, 1u, 0x50ull, 0x0ull);
    {   /* 006503a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006503aau, 5u, 0xffdb27dde8ull, 0x0ull);
    {   /* 006503aa CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6503afu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006503afu);
    s3_instruction(c, 0x006503afu, 2u, 0xc63bull, 0x0ull);
    {   /* 006503af CMP EAX,ESI */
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
    s3_instruction(c, 0x006503b1u, 1u, 0x59ull, 0x0ull);
    {   /* 006503b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006503b2u, 1u, 0x59ull, 0x0ull);
    {   /* 006503b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006503b3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006503bb; }  /* 006503b3 JGE 0x6503bb */
    s3_instruction(c, 0x006503b5u, 1u, 0x50ull, 0x0ull);
    {   /* 006503b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006503b6u, 5u, 0x40fa29e8ull, 0x0ull);
    {   /* 006503b6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6503bbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006503bbu);
L_006503bb: ;
    s3_instruction(c, 0x006503bbu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006503bb LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006503beu, 1u, 0x50ull, 0x0ull);
    {   /* 006503be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006503bfu, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 006503bf MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x006503c3u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006503c3 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6503c9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006503c9u);
    s3_instruction(c, 0x006503c9u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006503c9 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006503ccu, 1u, 0x53ull, 0x0ull);
    {   /* 006503cc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006503cdu, 1u, 0x50ull, 0x0ull);
    {   /* 006503cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006503ceu, 5u, 0xffdb27b9e8ull, 0x0ull);
    {   /* 006503ce CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6503d3u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006503d3u);
    s3_instruction(c, 0x006503d3u, 2u, 0xc63bull, 0x0ull);
    {   /* 006503d3 CMP EAX,ESI */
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
    s3_instruction(c, 0x006503d5u, 1u, 0x59ull, 0x0ull);
    {   /* 006503d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006503d6u, 1u, 0x59ull, 0x0ull);
    {   /* 006503d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006503d7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006503df; }  /* 006503d7 JGE 0x6503df */
    s3_instruction(c, 0x006503d9u, 1u, 0x50ull, 0x0ull);
    {   /* 006503d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006503dau, 5u, 0x40fa05e8ull, 0x0ull);
    {   /* 006503da CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6503dfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006503dfu);
L_006503df: ;
    s3_instruction(c, 0x006503dfu, 1u, 0x56ull, 0x0ull);
    {   /* 006503df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006503e0u, 1u, 0x56ull, 0x0ull);
    {   /* 006503e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006503e1u, 1u, 0x57ull, 0x0ull);
    {   /* 006503e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006503e2u, 3u, 0xb075ffull, 0x0ull);
    {   /* 006503e2 PUSH dword ptr [EBP + -0x50] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006503e5u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 006503e5 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x006503e9u, 1u, 0x56ull, 0x0ull);
    {   /* 006503e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006503eau, 1u, 0x56ull, 0x0ull);
    {   /* 006503ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006503ebu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 006503eb CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6503f1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006503f1u);
    s3_instruction(c, 0x006503f1u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 006503f1 SHL EAX,0x1 */
    s3_instruction(c, 0x006503f3u, 3u, 0x3c083ull, 0x0ull);
    {   /* 006503f3 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x006503f6u, 3u, 0xfce083ull, 0x0ull);
    {   /* 006503f6 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006503f9u, 5u, 0x410d92e8ull, 0x0ull);
    {   /* 006503f9 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6503feu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006503feu);
    s3_instruction(c, 0x006503feu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006503fe LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00650404u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00650404 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00650407u, 1u, 0x50ull, 0x0ull);
    {   /* 00650407 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650408u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00650408 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x65040eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0065040eu);
    s3_instruction(c, 0x0065040eu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0065040e LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00650414u, 1u, 0x53ull, 0x0ull);
    {   /* 00650414 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650415u, 1u, 0x50ull, 0x0ull);
    {   /* 00650415 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650416u, 5u, 0xffdb2771e8ull, 0x0ull);
    {   /* 00650416 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x65041bu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0065041bu);
    s3_instruction(c, 0x0065041bu, 2u, 0xc63bull, 0x0ull);
    {   /* 0065041b CMP EAX,ESI */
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
    s3_instruction(c, 0x0065041du, 1u, 0x59ull, 0x0ull);
    {   /* 0065041d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065041eu, 1u, 0x59ull, 0x0ull);
    {   /* 0065041e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065041fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650427; }  /* 0065041f JGE 0x650427 */
    s3_instruction(c, 0x00650421u, 1u, 0x50ull, 0x0ull);
    {   /* 00650421 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650422u, 5u, 0x40f9bde8ull, 0x0ull);
    {   /* 00650422 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650427u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650427u);
L_00650427: ;
    s3_instruction(c, 0x00650427u, 1u, 0x56ull, 0x0ull);
    {   /* 00650427 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650428u, 1u, 0x56ull, 0x0ull);
    {   /* 00650428 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650429u, 1u, 0x57ull, 0x0ull);
    {   /* 00650429 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065042au, 3u, 0xb075ffull, 0x0ull);
    {   /* 0065042a PUSH dword ptr [EBP + -0x50] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065042du, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 0065042d MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x00650431u, 1u, 0x56ull, 0x0ull);
    {   /* 00650431 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650432u, 1u, 0x56ull, 0x0ull);
    {   /* 00650432 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650433u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00650433 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x650439u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650439u);
    s3_instruction(c, 0x00650439u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00650439 SHL EAX,0x1 */
    s3_instruction(c, 0x0065043bu, 3u, 0x3c083ull, 0x0ull);
    {   /* 0065043b ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x0065043eu, 3u, 0xfce083ull, 0x0ull);
    {   /* 0065043e AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650441u, 5u, 0x410d4ae8ull, 0x0ull);
    {   /* 00650441 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x650446u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00650446u);
    s3_instruction(c, 0x00650446u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00650446 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00650449u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650449 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0065044cu, 1u, 0x50ull, 0x0ull);
    {   /* 0065044c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065044du, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0065044d LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00650450u, 1u, 0x50ull, 0x0ull);
    {   /* 00650450 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650451u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00650451 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650454u, 6u, 0x218888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x218u);  /* 00650454 LEA ECX,dword ptr [EAX + 0x218] */
    s3_instruction(c, 0x0065045au, 5u, 0xffdd8046e8ull, 0x0ull);
    {   /* 0065045a CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x65045fu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0065045fu);
    s3_instruction(c, 0x0065045fu, 1u, 0x50ull, 0x0ull);
    {   /* 0065045f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650460u, 1u, 0x57ull, 0x0ull);
    {   /* 00650460 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650461u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00650461 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650464u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00650464 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00650467u, 5u, 0xffdd7dbae8ull, 0x0ull);
    {   /* 00650467 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x65046cu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0065046cu);
    s3_instruction(c, 0x0065046cu, 1u, 0x50ull, 0x0ull);
    {   /* 0065046c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065046du, 5u, 0xffe1a740e8ull, 0x0ull);
    {   /* 0065046d CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x650472u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x00650472u);
    s3_instruction(c, 0x00650472u, 1u, 0x59ull, 0x0ull);
    {   /* 00650472 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650473u, 1u, 0x59ull, 0x0ull);
    {   /* 00650473 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650474u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00650474 MOV ECX,ESP */
    s3_instruction(c, 0x00650476u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00650476 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00650479u, 1u, 0x50ull, 0x0ull);
    {   /* 00650479 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065047au, 5u, 0xffdb2f03e8ull, 0x0ull);
    {   /* 0065047a CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x65047fu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0065047fu);
    s3_instruction(c, 0x0065047fu, 5u, 0xc968ull, 0x0ull);
    {   /* 0065047f PUSH 0xc9 */
        uint32_t v_ = 0xc9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650484u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00650484 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0065048au, 1u, 0x50ull, 0x0ull);
    {   /* 0065048a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065048bu, 1u, 0x57ull, 0x0ull);
    {   /* 0065048b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065048cu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0065048c PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065048fu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0065048f LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00650492u, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 00650492 MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x00650496u, 5u, 0xffdd7d8be8ull, 0x0ull);
    {   /* 00650496 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x65049bu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0065049bu);
    s3_instruction(c, 0x0065049bu, 1u, 0x50ull, 0x0ull);
    {   /* 0065049b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065049cu, 5u, 0xffe1a711e8ull, 0x0ull);
    {   /* 0065049c CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6504a1u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x006504a1u);
    s3_instruction(c, 0x006504a1u, 1u, 0x59ull, 0x0ull);
    {   /* 006504a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006504a2u, 1u, 0x59ull, 0x0ull);
    {   /* 006504a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006504a3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006504a3 MOV ECX,ESP */
    s3_instruction(c, 0x006504a5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006504a5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006504a8u, 1u, 0x50ull, 0x0ull);
    {   /* 006504a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006504a9u, 5u, 0xffdb2ed4e8ull, 0x0ull);
    {   /* 006504a9 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6504aeu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006504aeu);
    s3_instruction(c, 0x006504aeu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006504ae MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006504b1u, 6u, 0x218888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x218u);  /* 006504b1 LEA ECX,dword ptr [EAX + 0x218] */
    s3_instruction(c, 0x006504b7u, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 006504b7 MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x006504bbu, 5u, 0xffdd7fe8e8ull, 0x0ull);
    {   /* 006504bb CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6504c0u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x006504c0u);
    s3_instruction(c, 0x006504c0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006504c0 MOV ECX,EAX */
    s3_instruction(c, 0x006504c2u, 5u, 0xffdd7367e8ull, 0x0ull);
    {   /* 006504c2 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x6504c7u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x006504c7u);
    s3_instruction(c, 0x006504c7u, 5u, 0x227b9ull, 0x0ull);
    c->r[1] = 0x227u;  /* 006504c7 MOV ECX,0x227 */
    s3_instruction(c, 0x006504ccu, 2u, 0xc82bull, 0x0ull);
    {   /* 006504cc SUB ECX,EAX */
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
    s3_instruction(c, 0x006504ceu, 1u, 0x51ull, 0x0ull);
    {   /* 006504ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006504cfu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006504cf LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006504d2u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 006504d2 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x006504d6u, 5u, 0xffdc409be8ull, 0x0ull);
    {   /* 006504d6 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6504dbu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006504dbu);
    s3_instruction(c, 0x006504dbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006504db MOV ECX,EAX */
    s3_instruction(c, 0x006504ddu, 5u, 0xffdd72cbe8ull, 0x0ull);
    {   /* 006504dd CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6504e2u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006504e2u);
    s3_instruction(c, 0x006504e2u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006504e2 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006504e8u, 1u, 0x50ull, 0x0ull);
    {   /* 006504e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006504e9u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 006504e9 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x006504edu, 5u, 0xffdb242be8ull, 0x0ull);
    {   /* 006504ed CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6504f2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006504f2u);
    s3_instruction(c, 0x006504f2u, 2u, 0xc63bull, 0x0ull);
    {   /* 006504f2 CMP EAX,ESI */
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
    s3_instruction(c, 0x006504f4u, 1u, 0x59ull, 0x0ull);
    {   /* 006504f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006504f5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006504fd; }  /* 006504f5 JGE 0x6504fd */
    s3_instruction(c, 0x006504f7u, 1u, 0x50ull, 0x0ull);
    {   /* 006504f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006504f8u, 5u, 0x40f8e7e8ull, 0x0ull);
    {   /* 006504f8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6504fdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006504fdu);
L_006504fd: ;
    s3_instruction(c, 0x006504fdu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006504fd LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00650500u, 1u, 0x50ull, 0x0ull);
    {   /* 00650500 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650501u, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 00650501 MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x00650505u, 5u, 0xffdb2413e8ull, 0x0ull);
    {   /* 00650505 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x65050au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0065050au);
    s3_instruction(c, 0x0065050au, 2u, 0xc63bull, 0x0ull);
    {   /* 0065050a CMP EAX,ESI */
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
    s3_instruction(c, 0x0065050cu, 1u, 0x59ull, 0x0ull);
    {   /* 0065050c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065050du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650515; }  /* 0065050d JGE 0x650515 */
    s3_instruction(c, 0x0065050fu, 1u, 0x50ull, 0x0ull);
    {   /* 0065050f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650510u, 5u, 0x40f8cfe8ull, 0x0ull);
    {   /* 00650510 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650515u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650515u);
L_00650515: ;
    s3_instruction(c, 0x00650515u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650515 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650518u, 1u, 0x50ull, 0x0ull);
    {   /* 00650518 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650519u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00650519 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0065051du, 5u, 0xffdb23fbe8ull, 0x0ull);
    {   /* 0065051d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650522u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650522u);
    s3_instruction(c, 0x00650522u, 2u, 0xc63bull, 0x0ull);
    {   /* 00650522 CMP EAX,ESI */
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
    s3_instruction(c, 0x00650524u, 1u, 0x59ull, 0x0ull);
    {   /* 00650524 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650525u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0065052d; }  /* 00650525 JGE 0x65052d */
    s3_instruction(c, 0x00650527u, 1u, 0x50ull, 0x0ull);
    {   /* 00650527 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650528u, 5u, 0x40f8b7e8ull, 0x0ull);
    {   /* 00650528 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x65052du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0065052du);
L_0065052d: ;
    s3_instruction(c, 0x0065052du, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0065052d LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00650533u, 1u, 0x50ull, 0x0ull);
    {   /* 00650533 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650534u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00650534 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x65053au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0065053au);
    s3_instruction(c, 0x0065053au, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0065053a LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00650540u, 1u, 0x53ull, 0x0ull);
    {   /* 00650540 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650541u, 1u, 0x50ull, 0x0ull);
    {   /* 00650541 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650542u, 5u, 0xffdb2645e8ull, 0x0ull);
    {   /* 00650542 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x650547u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00650547u);
    s3_instruction(c, 0x00650547u, 2u, 0xc63bull, 0x0ull);
    {   /* 00650547 CMP EAX,ESI */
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
    s3_instruction(c, 0x00650549u, 1u, 0x59ull, 0x0ull);
    {   /* 00650549 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065054au, 1u, 0x59ull, 0x0ull);
    {   /* 0065054a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065054bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650553; }  /* 0065054b JGE 0x650553 */
    s3_instruction(c, 0x0065054du, 1u, 0x50ull, 0x0ull);
    {   /* 0065054d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065054eu, 5u, 0x40f891e8ull, 0x0ull);
    {   /* 0065054e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650553u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650553u);
L_00650553: ;
    s3_instruction(c, 0x00650553u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00650553 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00650556u, 1u, 0x50ull, 0x0ull);
    {   /* 00650556 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650557u, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 00650557 MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x0065055bu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0065055b CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x650561u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650561u);
    s3_instruction(c, 0x00650561u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00650561 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00650564u, 1u, 0x53ull, 0x0ull);
    {   /* 00650564 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650565u, 1u, 0x50ull, 0x0ull);
    {   /* 00650565 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650566u, 5u, 0xffdb2621e8ull, 0x0ull);
    {   /* 00650566 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x65056bu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0065056bu);
    s3_instruction(c, 0x0065056bu, 2u, 0xc63bull, 0x0ull);
    {   /* 0065056b CMP EAX,ESI */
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
    s3_instruction(c, 0x0065056du, 1u, 0x59ull, 0x0ull);
    {   /* 0065056d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065056eu, 1u, 0x59ull, 0x0ull);
    {   /* 0065056e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065056fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650577; }  /* 0065056f JGE 0x650577 */
    s3_instruction(c, 0x00650571u, 1u, 0x50ull, 0x0ull);
    {   /* 00650571 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650572u, 5u, 0x40f86de8ull, 0x0ull);
    {   /* 00650572 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650577u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650577u);
L_00650577: ;
    s3_instruction(c, 0x00650577u, 1u, 0x56ull, 0x0ull);
    {   /* 00650577 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650578u, 1u, 0x56ull, 0x0ull);
    {   /* 00650578 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650579u, 1u, 0x57ull, 0x0ull);
    {   /* 00650579 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065057au, 3u, 0xbc75ffull, 0x0ull);
    {   /* 0065057a PUSH dword ptr [EBP + -0x44] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065057du, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 0065057d MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x00650581u, 1u, 0x56ull, 0x0ull);
    {   /* 00650581 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650582u, 1u, 0x56ull, 0x0ull);
    {   /* 00650582 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650583u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00650583 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x650589u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650589u);
    s3_instruction(c, 0x00650589u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00650589 SHL EAX,0x1 */
    s3_instruction(c, 0x0065058bu, 3u, 0x3c083ull, 0x0ull);
    {   /* 0065058b ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x0065058eu, 3u, 0xfce083ull, 0x0ull);
    {   /* 0065058e AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650591u, 5u, 0x410bfae8ull, 0x0ull);
    {   /* 00650591 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x650596u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00650596u);
    s3_instruction(c, 0x00650596u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650596 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650599u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00650599 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0065059cu, 1u, 0x50ull, 0x0ull);
    {   /* 0065059c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065059du, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0065059d CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6505a3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006505a3u);
    s3_instruction(c, 0x006505a3u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006505a3 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006505a6u, 1u, 0x53ull, 0x0ull);
    {   /* 006505a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505a7u, 1u, 0x50ull, 0x0ull);
    {   /* 006505a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505a8u, 5u, 0xffdb25dfe8ull, 0x0ull);
    {   /* 006505a8 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6505adu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006505adu);
    s3_instruction(c, 0x006505adu, 2u, 0xc63bull, 0x0ull);
    {   /* 006505ad CMP EAX,ESI */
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
    s3_instruction(c, 0x006505afu, 1u, 0x59ull, 0x0ull);
    {   /* 006505af POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006505b0u, 1u, 0x59ull, 0x0ull);
    {   /* 006505b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006505b1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006505b9; }  /* 006505b1 JGE 0x6505b9 */
    s3_instruction(c, 0x006505b3u, 1u, 0x50ull, 0x0ull);
    {   /* 006505b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505b4u, 5u, 0x40f82be8ull, 0x0ull);
    {   /* 006505b4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6505b9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006505b9u);
L_006505b9: ;
    s3_instruction(c, 0x006505b9u, 1u, 0x56ull, 0x0ull);
    {   /* 006505b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505bau, 1u, 0x56ull, 0x0ull);
    {   /* 006505ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505bbu, 1u, 0x57ull, 0x0ull);
    {   /* 006505bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505bcu, 3u, 0xbc75ffull, 0x0ull);
    {   /* 006505bc PUSH dword ptr [EBP + -0x44] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505bfu, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 006505bf MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x006505c3u, 1u, 0x56ull, 0x0ull);
    {   /* 006505c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505c4u, 1u, 0x56ull, 0x0ull);
    {   /* 006505c4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505c5u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 006505c5 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6505cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006505cbu);
    s3_instruction(c, 0x006505cbu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 006505cb SHL EAX,0x1 */
    s3_instruction(c, 0x006505cdu, 3u, 0x3c083ull, 0x0ull);
    {   /* 006505cd ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x006505d0u, 3u, 0xfce083ull, 0x0ull);
    {   /* 006505d0 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006505d3u, 5u, 0x410bb8e8ull, 0x0ull);
    {   /* 006505d3 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6505d8u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006505d8u);
    s3_instruction(c, 0x006505d8u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 006505d8 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x006505dbu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006505db LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006505e1u, 1u, 0x50ull, 0x0ull);
    {   /* 006505e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505e2u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006505e2 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006505e5u, 1u, 0x50ull, 0x0ull);
    {   /* 006505e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505e6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006505e6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006505e9u, 6u, 0x218888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x218u);  /* 006505e9 LEA ECX,dword ptr [EAX + 0x218] */
    s3_instruction(c, 0x006505efu, 5u, 0xffdd7eb1e8ull, 0x0ull);
    {   /* 006505ef CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6505f4u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006505f4u);
    s3_instruction(c, 0x006505f4u, 1u, 0x50ull, 0x0ull);
    {   /* 006505f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505f5u, 1u, 0x57ull, 0x0ull);
    {   /* 006505f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505f6u, 3u, 0xf075ffull, 0x0ull);
    {   /* 006505f6 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505f9u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006505f9 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006505fcu, 5u, 0xffdd7c25e8ull, 0x0ull);
    {   /* 006505fc CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x650601u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00650601u);
    s3_instruction(c, 0x00650601u, 1u, 0x50ull, 0x0ull);
    {   /* 00650601 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650602u, 5u, 0xffe1a5abe8ull, 0x0ull);
    {   /* 00650602 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x650607u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x00650607u);
    s3_instruction(c, 0x00650607u, 1u, 0x59ull, 0x0ull);
    {   /* 00650607 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650608u, 1u, 0x59ull, 0x0ull);
    {   /* 00650608 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650609u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00650609 MOV ECX,ESP */
    s3_instruction(c, 0x0065060bu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0065060b MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0065060eu, 1u, 0x50ull, 0x0ull);
    {   /* 0065060e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065060fu, 5u, 0xffdb2d6ee8ull, 0x0ull);
    {   /* 0065060f CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x650614u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00650614u);
    s3_instruction(c, 0x00650614u, 5u, 0xd768ull, 0x0ull);
    {   /* 00650614 PUSH 0xd7 */
        uint32_t v_ = 0xd7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650619u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650619 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0065061cu, 1u, 0x50ull, 0x0ull);
    {   /* 0065061c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065061du, 1u, 0x57ull, 0x0ull);
    {   /* 0065061d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065061eu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0065061e PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650621u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00650621 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00650624u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00650624 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x00650628u, 5u, 0xffdd7bf9e8ull, 0x0ull);
    {   /* 00650628 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x65062du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0065062du);
    s3_instruction(c, 0x0065062du, 1u, 0x50ull, 0x0ull);
    {   /* 0065062d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065062eu, 5u, 0xffe1a57fe8ull, 0x0ull);
    {   /* 0065062e CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x650633u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x00650633u);
    s3_instruction(c, 0x00650633u, 1u, 0x59ull, 0x0ull);
    {   /* 00650633 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650634u, 1u, 0x59ull, 0x0ull);
    {   /* 00650634 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650635u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00650635 MOV ECX,ESP */
    s3_instruction(c, 0x00650637u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00650637 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0065063au, 1u, 0x50ull, 0x0ull);
    {   /* 0065063a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065063bu, 5u, 0xffdb2d42e8ull, 0x0ull);
    {   /* 0065063b CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x650640u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00650640u);
    s3_instruction(c, 0x00650640u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00650640 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650643u, 6u, 0x218888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x218u);  /* 00650643 LEA ECX,dword ptr [EAX + 0x218] */
    s3_instruction(c, 0x00650649u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00650649 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x0065064du, 5u, 0xffdd7e56e8ull, 0x0ull);
    {   /* 0065064d CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x650652u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00650652u);
    s3_instruction(c, 0x00650652u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00650652 MOV ECX,EAX */
    s3_instruction(c, 0x00650654u, 5u, 0xffdd71d5e8ull, 0x0ull);
    {   /* 00650654 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x650659u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00650659u);
    s3_instruction(c, 0x00650659u, 5u, 0x227b9ull, 0x0ull);
    c->r[1] = 0x227u;  /* 00650659 MOV ECX,0x227 */
    s3_instruction(c, 0x0065065eu, 2u, 0xc82bull, 0x0ull);
    {   /* 0065065e SUB ECX,EAX */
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
    s3_instruction(c, 0x00650660u, 1u, 0x51ull, 0x0ull);
    {   /* 00650660 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650661u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00650661 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00650664u, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 00650664 MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x00650668u, 5u, 0xffdc3f09e8ull, 0x0ull);
    {   /* 00650668 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x65066du);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0065066du);
    s3_instruction(c, 0x0065066du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0065066d MOV ECX,EAX */
    s3_instruction(c, 0x0065066fu, 5u, 0xffdd7139e8ull, 0x0ull);
    {   /* 0065066f CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x650674u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00650674u);
    s3_instruction(c, 0x00650674u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650674 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650677u, 1u, 0x50ull, 0x0ull);
    {   /* 00650677 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650678u, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 00650678 MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x0065067cu, 5u, 0xffdb229ce8ull, 0x0ull);
    {   /* 0065067c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650681u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650681u);
    s3_instruction(c, 0x00650681u, 2u, 0xc63bull, 0x0ull);
    {   /* 00650681 CMP EAX,ESI */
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
    s3_instruction(c, 0x00650683u, 1u, 0x59ull, 0x0ull);
    {   /* 00650683 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650684u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0065068c; }  /* 00650684 JGE 0x65068c */
    s3_instruction(c, 0x00650686u, 1u, 0x50ull, 0x0ull);
    {   /* 00650686 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650687u, 5u, 0x40f758e8ull, 0x0ull);
    {   /* 00650687 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x65068cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0065068cu);
L_0065068c: ;
    s3_instruction(c, 0x0065068cu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0065068c LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0065068fu, 1u, 0x50ull, 0x0ull);
    {   /* 0065068f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650690u, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 00650690 MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x00650694u, 5u, 0xffdb2284e8ull, 0x0ull);
    {   /* 00650694 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650699u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650699u);
    s3_instruction(c, 0x00650699u, 2u, 0xc63bull, 0x0ull);
    {   /* 00650699 CMP EAX,ESI */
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
    s3_instruction(c, 0x0065069bu, 1u, 0x59ull, 0x0ull);
    {   /* 0065069b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065069cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006506a4; }  /* 0065069c JGE 0x6506a4 */
    s3_instruction(c, 0x0065069eu, 1u, 0x50ull, 0x0ull);
    {   /* 0065069e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065069fu, 5u, 0x40f740e8ull, 0x0ull);
    {   /* 0065069f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6506a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006506a4u);
L_006506a4: ;
    s3_instruction(c, 0x006506a4u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006506a4 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006506aau, 1u, 0x50ull, 0x0ull);
    {   /* 006506aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006506abu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006506ab MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006506afu, 5u, 0xffdb2269e8ull, 0x0ull);
    {   /* 006506af CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6506b4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006506b4u);
    s3_instruction(c, 0x006506b4u, 2u, 0xc63bull, 0x0ull);
    {   /* 006506b4 CMP EAX,ESI */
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
    s3_instruction(c, 0x006506b6u, 1u, 0x59ull, 0x0ull);
    {   /* 006506b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006506b7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006506bf; }  /* 006506b7 JGE 0x6506bf */
    s3_instruction(c, 0x006506b9u, 1u, 0x50ull, 0x0ull);
    {   /* 006506b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006506bau, 5u, 0x40f725e8ull, 0x0ull);
    {   /* 006506ba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6506bfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006506bfu);
L_006506bf: ;
    s3_instruction(c, 0x006506bfu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006506bf MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006506c2u, 7u, 0x100000744b883ull, 0x0ull);
    {   /* 006506c2 CMP dword ptr [EAX + 0x744],0x1 */
        uint32_t ad_ = (c->r[0] + 0x744u);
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
    s3_instruction(c, 0x006506c9u, 6u, 0x8d2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00650fa1; }  /* 006506c9 JNE 0x650fa1 */
    s3_instruction(c, 0x006506cfu, 2u, 0xff33ull, 0x0ull);
    {   /* 006506cf XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006506d1u, 3u, 0x947d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[7]));  /* 006506d1 MOV dword ptr [EBP + -0x6c],EDI */
    s3_instruction(c, 0x006506d4u, 3u, 0xd07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[7]));  /* 006506d4 MOV dword ptr [EBP + -0x30],EDI */
    s3_instruction(c, 0x006506d7u, 5u, 0x1d4beull, 0x0ull);
    c->r[6] = 0x1d4u;  /* 006506d7 MOV ESI,0x1d4 */
    s3_instruction(c, 0x006506dcu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006506dc LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006506dfu, 1u, 0x56ull, 0x0ull);
    {   /* 006506df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006506e0u, 1u, 0x50ull, 0x0ull);
    {   /* 006506e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006506e1u, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 006506e1 MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x006506e5u, 5u, 0x14e11be8ull, 0x0ull);
    {   /* 006506e5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6506eau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006506eau);
    s3_instruction(c, 0x006506eau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006506ea MOV ECX,EAX */
    s3_instruction(c, 0x006506ecu, 5u, 0xffdb5d64e8ull, 0x0ull);
    {   /* 006506ec CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6506f1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006506f1u);
    s3_instruction(c, 0x006506f1u, 3u, 0xa875ffull, 0x0ull);
    {   /* 006506f1 PUSH dword ptr [EBP + -0x58] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006506f4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006506f4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006506f6u, 1u, 0x50ull, 0x0ull);
    {   /* 006506f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006506f7u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006506f7 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006506fau, 1u, 0x50ull, 0x0ull);
    {   /* 006506fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006506fbu, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 006506fb MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x006506ffu, 5u, 0xffdf5447e8ull, 0x0ull);
    {   /* 006506ff CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x650704u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00650704u);
    s3_instruction(c, 0x00650704u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00650704 ADD ESP,0xc */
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
    s3_instruction(c, 0x00650707u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00650707 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0065070au, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 0065070a MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x0065070eu, 5u, 0xffdb5bcce8ull, 0x0ull);
    {   /* 0065070e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x650713u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00650713u);
    s3_instruction(c, 0x00650713u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00650713 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00650716u, 1u, 0x56ull, 0x0ull);
    {   /* 00650716 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650717u, 1u, 0x50ull, 0x0ull);
    {   /* 00650717 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650718u, 5u, 0x14e0e8e8ull, 0x0ull);
    {   /* 00650718 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x65071du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0065071du);
    s3_instruction(c, 0x0065071du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0065071d MOV ECX,EAX */
    s3_instruction(c, 0x0065071fu, 5u, 0xffdb5d31e8ull, 0x0ull);
    {   /* 0065071f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x650724u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00650724u);
    s3_instruction(c, 0x00650724u, 3u, 0xac75ffull, 0x0ull);
    {   /* 00650724 PUSH dword ptr [EBP + -0x54] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650727u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00650727 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00650729u, 1u, 0x50ull, 0x0ull);
    {   /* 00650729 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065072au, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0065072a LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0065072du, 1u, 0x50ull, 0x0ull);
    {   /* 0065072d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065072eu, 4u, 0x4afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4au));  /* 0065072e MOV byte ptr [EBP + -0x4],0x4a */
    s3_instruction(c, 0x00650732u, 5u, 0xffdf5414e8ull, 0x0ull);
    {   /* 00650732 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x650737u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00650737u);
    s3_instruction(c, 0x00650737u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00650737 ADD ESP,0xc */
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
    s3_instruction(c, 0x0065073au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0065073a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0065073du, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 0065073d MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x00650741u, 5u, 0xffdb5b99e8ull, 0x0ull);
    {   /* 00650741 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x650746u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00650746u);
    s3_instruction(c, 0x00650746u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 00650746 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x00650749u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00650749 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0065074cu, 1u, 0x50ull, 0x0ull);
    {   /* 0065074c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065074du, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 0065074d MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x00650751u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00650751 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x650757u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650757u);
    s3_instruction(c, 0x00650757u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00650757 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0065075au, 1u, 0x53ull, 0x0ull);
    {   /* 0065075a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065075bu, 1u, 0x50ull, 0x0ull);
    {   /* 0065075b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065075cu, 5u, 0xffdb242be8ull, 0x0ull);
    {   /* 0065075c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x650761u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00650761u);
    s3_instruction(c, 0x00650761u, 2u, 0xc73bull, 0x0ull);
    {   /* 00650761 CMP EAX,EDI */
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
    s3_instruction(c, 0x00650763u, 1u, 0x59ull, 0x0ull);
    {   /* 00650763 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650764u, 1u, 0x59ull, 0x0ull);
    {   /* 00650764 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650765u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0065076d; }  /* 00650765 JGE 0x65076d */
    s3_instruction(c, 0x00650767u, 1u, 0x50ull, 0x0ull);
    {   /* 00650767 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650768u, 5u, 0x40f677e8ull, 0x0ull);
    {   /* 00650768 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x65076du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0065076du);
L_0065076d: ;
    s3_instruction(c, 0x0065076du, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0065076d LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650770u, 1u, 0x50ull, 0x0ull);
    {   /* 00650770 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650771u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 00650771 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x00650775u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00650775 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x65077bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0065077bu);
    s3_instruction(c, 0x0065077bu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0065077b LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0065077eu, 1u, 0x53ull, 0x0ull);
    {   /* 0065077e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065077fu, 1u, 0x50ull, 0x0ull);
    {   /* 0065077f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650780u, 5u, 0xffdb2407e8ull, 0x0ull);
    {   /* 00650780 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x650785u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00650785u);
    s3_instruction(c, 0x00650785u, 2u, 0xc73bull, 0x0ull);
    {   /* 00650785 CMP EAX,EDI */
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
    s3_instruction(c, 0x00650787u, 1u, 0x59ull, 0x0ull);
    {   /* 00650787 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650788u, 1u, 0x59ull, 0x0ull);
    {   /* 00650788 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650789u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650791; }  /* 00650789 JGE 0x650791 */
    s3_instruction(c, 0x0065078bu, 1u, 0x50ull, 0x0ull);
    {   /* 0065078b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065078cu, 5u, 0x40f653e8ull, 0x0ull);
    {   /* 0065078c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650791u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650791u);
L_00650791: ;
    s3_instruction(c, 0x00650791u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 00650791 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650794u, 6u, 0x73cbe39ull, 0x0ull);
    {   /* 00650794 CMP dword ptr [ESI + 0x73c],EDI */
        uint32_t ad_ = (c->r[6] + 0x73cu);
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
    s3_instruction(c, 0x0065079au, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 0065079a MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x0065079eu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006507b0; }  /* 0065079e JE 0x6507b0 */
    s3_instruction(c, 0x006507a0u, 6u, 0xc8be39ull, 0x0ull);
    {   /* 006507a0 CMP dword ptr [ESI + 0xc8],EDI */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x006507a6u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006507a6 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006507a9u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006507be; }  /* 006507a9 JE 0x6507be */
    s3_instruction(c, 0x006507abu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006507ab LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006507aeu, 2u, 0xeebull, 0x0ull);
    goto L_006507be;  /* 006507ae JMP 0x6507be */
L_006507b0: ;
    s3_instruction(c, 0x006507b0u, 6u, 0xc8be39ull, 0x0ull);
    {   /* 006507b0 CMP dword ptr [ESI + 0xc8],EDI */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x006507b6u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006507b6 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006507b9u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006507be; }  /* 006507b9 JE 0x6507be */
    s3_instruction(c, 0x006507bbu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006507bb LEA EAX,dword ptr [EBP + -0x6c] */
L_006507be: ;
    s3_instruction(c, 0x006507beu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006507be MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006507c0u, 1u, 0x57ull, 0x0ull);
    {   /* 006507c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006507c1u, 1u, 0x57ull, 0x0ull);
    {   /* 006507c1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006507c2u, 2u, 0xff6aull, 0x0ull);
    {   /* 006507c2 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006507c4u, 1u, 0x50ull, 0x0ull);
    {   /* 006507c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006507c5u, 1u, 0x57ull, 0x0ull);
    {   /* 006507c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006507c6u, 1u, 0x57ull, 0x0ull);
    {   /* 006507c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006507c7u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 006507c7 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6507cdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006507cdu);
    s3_instruction(c, 0x006507cdu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 006507cd SHL EAX,0x1 */
    s3_instruction(c, 0x006507cfu, 3u, 0x3c083ull, 0x0ull);
    {   /* 006507cf ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x006507d2u, 3u, 0xfce083ull, 0x0ull);
    {   /* 006507d2 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006507d5u, 5u, 0x4109b6e8ull, 0x0ull);
    {   /* 006507d5 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6507dau);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006507dau);
    s3_instruction(c, 0x006507dau, 6u, 0x73cbe39ull, 0x0ull);
    {   /* 006507da CMP dword ptr [ESI + 0x73c],EDI */
        uint32_t ad_ = (c->r[6] + 0x73cu);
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
    s3_instruction(c, 0x006507e0u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006507e0 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006507e3u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006507f5; }  /* 006507e3 JE 0x6507f5 */
    s3_instruction(c, 0x006507e5u, 6u, 0xc8be39ull, 0x0ull);
    {   /* 006507e5 CMP dword ptr [ESI + 0xc8],EDI */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x006507ebu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006507eb LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006507eeu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00650803; }  /* 006507ee JE 0x650803 */
    s3_instruction(c, 0x006507f0u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006507f0 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006507f3u, 2u, 0xeebull, 0x0ull);
    goto L_00650803;  /* 006507f3 JMP 0x650803 */
L_006507f5: ;
    s3_instruction(c, 0x006507f5u, 6u, 0xc8be39ull, 0x0ull);
    {   /* 006507f5 CMP dword ptr [ESI + 0xc8],EDI */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x006507fbu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006507fb LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006507feu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00650803; }  /* 006507fe JE 0x650803 */
    s3_instruction(c, 0x00650800u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00650800 LEA EAX,dword ptr [EBP + -0x6c] */
L_00650803: ;
    s3_instruction(c, 0x00650803u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00650803 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00650806u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00650806 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00650809u, 1u, 0x50ull, 0x0ull);
    {   /* 00650809 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065080au, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0065080a LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0065080du, 1u, 0x50ull, 0x0ull);
    {   /* 0065080d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065080eu, 6u, 0x2188e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x218u);  /* 0065080e LEA ECX,dword ptr [ESI + 0x218] */
    s3_instruction(c, 0x00650814u, 5u, 0xffdd7c8ce8ull, 0x0ull);
    {   /* 00650814 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x650819u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00650819u);
    s3_instruction(c, 0x00650819u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00650819 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0065081cu, 1u, 0x50ull, 0x0ull);
    {   /* 0065081c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065081du, 2u, 0xff6aull, 0x0ull);
    {   /* 0065081d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065081fu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0065081f PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650822u, 5u, 0xffdd79ffe8ull, 0x0ull);
    {   /* 00650822 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x650827u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00650827u);
    s3_instruction(c, 0x00650827u, 1u, 0x50ull, 0x0ull);
    {   /* 00650827 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650828u, 5u, 0xffe1a385e8ull, 0x0ull);
    {   /* 00650828 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x65082du);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x0065082du);
    s3_instruction(c, 0x0065082du, 1u, 0x59ull, 0x0ull);
    {   /* 0065082d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065082eu, 1u, 0x59ull, 0x0ull);
    {   /* 0065082e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065082fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0065082f MOV ECX,ESP */
    s3_instruction(c, 0x00650831u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00650831 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00650834u, 1u, 0x50ull, 0x0ull);
    {   /* 00650834 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650835u, 5u, 0xffdb2b48e8ull, 0x0ull);
    {   /* 00650835 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x65083au);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0065083au);
    s3_instruction(c, 0x0065083au, 5u, 0x19468ull, 0x0ull);
    {   /* 0065083a PUSH 0x194 */
        uint32_t v_ = 0x194u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065083fu, 2u, 0xd6aull, 0x0ull);
    {   /* 0065083f PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650841u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00650841 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00650844u, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 00650844 MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x00650848u, 5u, 0xffdc3d29e8ull, 0x0ull);
    {   /* 00650848 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x65084du);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0065084du);
    s3_instruction(c, 0x0065084du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0065084d MOV ECX,EAX */
    s3_instruction(c, 0x0065084fu, 5u, 0xffdd6f59e8ull, 0x0ull);
    {   /* 0065084f CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x650854u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00650854u);
    s3_instruction(c, 0x00650854u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650854 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650857u, 1u, 0x50ull, 0x0ull);
    {   /* 00650857 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650858u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 00650858 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x0065085cu, 5u, 0xffdb20bce8ull, 0x0ull);
    {   /* 0065085c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650861u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650861u);
    s3_instruction(c, 0x00650861u, 2u, 0xc73bull, 0x0ull);
    {   /* 00650861 CMP EAX,EDI */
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
    s3_instruction(c, 0x00650863u, 1u, 0x59ull, 0x0ull);
    {   /* 00650863 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650864u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0065086c; }  /* 00650864 JGE 0x65086c */
    s3_instruction(c, 0x00650866u, 1u, 0x50ull, 0x0ull);
    {   /* 00650866 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650867u, 5u, 0x40f578e8ull, 0x0ull);
    {   /* 00650867 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x65086cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0065086cu);
L_0065086c: ;
    s3_instruction(c, 0x0065086cu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0065086c LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0065086fu, 1u, 0x50ull, 0x0ull);
    {   /* 0065086f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650870u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 00650870 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x00650874u, 5u, 0xffdb20a4e8ull, 0x0ull);
    {   /* 00650874 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650879u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650879u);
    s3_instruction(c, 0x00650879u, 2u, 0xc73bull, 0x0ull);
    {   /* 00650879 CMP EAX,EDI */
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
    s3_instruction(c, 0x0065087bu, 1u, 0x59ull, 0x0ull);
    {   /* 0065087b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065087cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650884; }  /* 0065087c JGE 0x650884 */
    s3_instruction(c, 0x0065087eu, 1u, 0x50ull, 0x0ull);
    {   /* 0065087e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065087fu, 5u, 0x40f560e8ull, 0x0ull);
    {   /* 0065087f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650884u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650884u);
L_00650884: ;
    s3_instruction(c, 0x00650884u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00650884 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00650887u, 5u, 0x1d368ull, 0x0ull);
    {   /* 00650887 PUSH 0x1d3 */
        uint32_t v_ = 0x1d3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065088cu, 1u, 0x50ull, 0x0ull);
    {   /* 0065088c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065088du, 5u, 0x14df73e8ull, 0x0ull);
    {   /* 0065088d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x650892u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00650892u);
    s3_instruction(c, 0x00650892u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00650892 MOV ECX,EAX */
    s3_instruction(c, 0x00650894u, 5u, 0xffdb5bbce8ull, 0x0ull);
    {   /* 00650894 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x650899u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00650899u);
    s3_instruction(c, 0x00650899u, 6u, 0x760b6ffull, 0x0ull);
    {   /* 00650899 PUSH dword ptr [ESI + 0x760] */
        uint32_t v_ = rd32((c->r[6] + 0x760u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065089fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0065089f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006508a1u, 1u, 0x50ull, 0x0ull);
    {   /* 006508a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006508a2u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006508a2 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006508a5u, 1u, 0x50ull, 0x0ull);
    {   /* 006508a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006508a6u, 4u, 0x4ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4fu));  /* 006508a6 MOV byte ptr [EBP + -0x4],0x4f */
    s3_instruction(c, 0x006508aau, 5u, 0xffdf529ce8ull, 0x0ull);
    {   /* 006508aa CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6508afu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x006508afu);
    s3_instruction(c, 0x006508afu, 3u, 0xcc483ull, 0x0ull);
    {   /* 006508af ADD ESP,0xc */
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
    s3_instruction(c, 0x006508b2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006508b2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006508b5u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006508b5 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006508b9u, 5u, 0xffdb5a21e8ull, 0x0ull);
    {   /* 006508b9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6508beu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006508beu);
    s3_instruction(c, 0x006508beu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006508be LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006508c1u, 1u, 0x50ull, 0x0ull);
    {   /* 006508c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006508c2u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006508c2 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6508c8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006508c8u);
    s3_instruction(c, 0x006508c8u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006508c8 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006508cbu, 1u, 0x53ull, 0x0ull);
    {   /* 006508cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006508ccu, 1u, 0x50ull, 0x0ull);
    {   /* 006508cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006508cdu, 5u, 0xffdb22bae8ull, 0x0ull);
    {   /* 006508cd CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6508d2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006508d2u);
    s3_instruction(c, 0x006508d2u, 2u, 0xc73bull, 0x0ull);
    {   /* 006508d2 CMP EAX,EDI */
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
    s3_instruction(c, 0x006508d4u, 1u, 0x59ull, 0x0ull);
    {   /* 006508d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006508d5u, 1u, 0x59ull, 0x0ull);
    {   /* 006508d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006508d6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006508de; }  /* 006508d6 JGE 0x6508de */
    s3_instruction(c, 0x006508d8u, 1u, 0x50ull, 0x0ull);
    {   /* 006508d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006508d9u, 5u, 0x40f506e8ull, 0x0ull);
    {   /* 006508d9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6508deu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006508deu);
L_006508de: ;
    s3_instruction(c, 0x006508deu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006508de LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006508e1u, 1u, 0x50ull, 0x0ull);
    {   /* 006508e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006508e2u, 4u, 0x50fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x50u));  /* 006508e2 MOV byte ptr [EBP + -0x4],0x50 */
    s3_instruction(c, 0x006508e6u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006508e6 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6508ecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006508ecu);
    s3_instruction(c, 0x006508ecu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006508ec LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006508efu, 1u, 0x53ull, 0x0ull);
    {   /* 006508ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006508f0u, 1u, 0x50ull, 0x0ull);
    {   /* 006508f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006508f1u, 5u, 0xffdb2296e8ull, 0x0ull);
    {   /* 006508f1 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6508f6u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006508f6u);
    s3_instruction(c, 0x006508f6u, 2u, 0xc73bull, 0x0ull);
    {   /* 006508f6 CMP EAX,EDI */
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
    s3_instruction(c, 0x006508f8u, 1u, 0x59ull, 0x0ull);
    {   /* 006508f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006508f9u, 1u, 0x59ull, 0x0ull);
    {   /* 006508f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006508fau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650902; }  /* 006508fa JGE 0x650902 */
    s3_instruction(c, 0x006508fcu, 1u, 0x50ull, 0x0ull);
    {   /* 006508fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006508fdu, 5u, 0x40f4e2e8ull, 0x0ull);
    {   /* 006508fd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650902u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650902u);
L_00650902: ;
    s3_instruction(c, 0x00650902u, 1u, 0x57ull, 0x0ull);
    {   /* 00650902 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650903u, 1u, 0x57ull, 0x0ull);
    {   /* 00650903 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650904u, 2u, 0xff6aull, 0x0ull);
    {   /* 00650904 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650906u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00650906 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650909u, 4u, 0x51fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x51u));  /* 00650909 MOV byte ptr [EBP + -0x4],0x51 */
    s3_instruction(c, 0x0065090du, 1u, 0x57ull, 0x0ull);
    {   /* 0065090d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065090eu, 1u, 0x57ull, 0x0ull);
    {   /* 0065090e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065090fu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 0065090f CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x650915u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650915u);
    s3_instruction(c, 0x00650915u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00650915 SHL EAX,0x1 */
    s3_instruction(c, 0x00650917u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00650917 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x0065091au, 3u, 0xfce083ull, 0x0ull);
    {   /* 0065091a AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065091du, 5u, 0x41086ee8ull, 0x0ull);
    {   /* 0065091d CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x650922u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00650922u);
    s3_instruction(c, 0x00650922u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00650922 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00650925u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00650925 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00650928u, 1u, 0x50ull, 0x0ull);
    {   /* 00650928 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650929u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650929 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0065092cu, 1u, 0x50ull, 0x0ull);
    {   /* 0065092c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065092du, 6u, 0x2188e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x218u);  /* 0065092d LEA ECX,dword ptr [ESI + 0x218] */
    s3_instruction(c, 0x00650933u, 5u, 0xffdd7b6de8ull, 0x0ull);
    {   /* 00650933 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x650938u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00650938u);
    s3_instruction(c, 0x00650938u, 1u, 0x50ull, 0x0ull);
    {   /* 00650938 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650939u, 2u, 0xff6aull, 0x0ull);
    {   /* 00650939 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065093bu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0065093b PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065093eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0065093e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00650941u, 5u, 0xffdd78e0e8ull, 0x0ull);
    {   /* 00650941 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x650946u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00650946u);
    s3_instruction(c, 0x00650946u, 1u, 0x50ull, 0x0ull);
    {   /* 00650946 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650947u, 5u, 0xffe1a266e8ull, 0x0ull);
    {   /* 00650947 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x65094cu);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x0065094cu);
    s3_instruction(c, 0x0065094cu, 1u, 0x59ull, 0x0ull);
    {   /* 0065094c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065094du, 1u, 0x59ull, 0x0ull);
    {   /* 0065094d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065094eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0065094e MOV ECX,ESP */
    s3_instruction(c, 0x00650950u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00650950 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00650953u, 1u, 0x50ull, 0x0ull);
    {   /* 00650953 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650954u, 5u, 0xffdb2a29e8ull, 0x0ull);
    {   /* 00650954 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x650959u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00650959u);
    s3_instruction(c, 0x00650959u, 5u, 0x19468ull, 0x0ull);
    {   /* 00650959 PUSH 0x194 */
        uint32_t v_ = 0x194u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065095eu, 5u, 0x12768ull, 0x0ull);
    {   /* 0065095e PUSH 0x127 */
        uint32_t v_ = 0x127u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650963u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00650963 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00650966u, 4u, 0x51fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x51u));  /* 00650966 MOV byte ptr [EBP + -0x4],0x51 */
    s3_instruction(c, 0x0065096au, 5u, 0xffdc3c07e8ull, 0x0ull);
    {   /* 0065096a CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x65096fu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0065096fu);
    s3_instruction(c, 0x0065096fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0065096f MOV ECX,EAX */
    s3_instruction(c, 0x00650971u, 5u, 0xffdd6e37e8ull, 0x0ull);
    {   /* 00650971 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x650976u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00650976u);
    s3_instruction(c, 0x00650976u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650976 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650979u, 1u, 0x50ull, 0x0ull);
    {   /* 00650979 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065097au, 4u, 0x50fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x50u));  /* 0065097a MOV byte ptr [EBP + -0x4],0x50 */
    s3_instruction(c, 0x0065097eu, 5u, 0xffdb1f9ae8ull, 0x0ull);
    {   /* 0065097e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650983u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650983u);
    s3_instruction(c, 0x00650983u, 2u, 0xc73bull, 0x0ull);
    {   /* 00650983 CMP EAX,EDI */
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
    s3_instruction(c, 0x00650985u, 1u, 0x59ull, 0x0ull);
    {   /* 00650985 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650986u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0065098e; }  /* 00650986 JGE 0x65098e */
    s3_instruction(c, 0x00650988u, 1u, 0x50ull, 0x0ull);
    {   /* 00650988 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650989u, 5u, 0x40f456e8ull, 0x0ull);
    {   /* 00650989 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x65098eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0065098eu);
L_0065098e: ;
    s3_instruction(c, 0x0065098eu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0065098e LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00650991u, 1u, 0x50ull, 0x0ull);
    {   /* 00650991 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650992u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 00650992 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x00650996u, 5u, 0xffdb1f82e8ull, 0x0ull);
    {   /* 00650996 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x65099bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0065099bu);
    s3_instruction(c, 0x0065099bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0065099b CMP EAX,EDI */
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
    s3_instruction(c, 0x0065099du, 1u, 0x59ull, 0x0ull);
    {   /* 0065099d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065099eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006509a6; }  /* 0065099e JGE 0x6509a6 */
    s3_instruction(c, 0x006509a0u, 1u, 0x50ull, 0x0ull);
    {   /* 006509a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006509a1u, 5u, 0x40f43ee8ull, 0x0ull);
    {   /* 006509a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6509a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006509a6u);
L_006509a6: ;
    s3_instruction(c, 0x006509a6u, 6u, 0x208be39ull, 0x0ull);
    {   /* 006509a6 CMP dword ptr [ESI + 0x208],EDI */
        uint32_t ad_ = (c->r[6] + 0x208u);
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
    s3_instruction(c, 0x006509acu, 6u, 0x208868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x208u);  /* 006509ac LEA EAX,dword ptr [ESI + 0x208] */
    s3_instruction(c, 0x006509b2u, 6u, 0x44e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00650e06; }  /* 006509b2 JNE 0x650e06 */
    s3_instruction(c, 0x006509b8u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006509b8 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006509bbu, 1u, 0x50ull, 0x0ull);
    {   /* 006509bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006509bcu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006509bc CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6509c2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006509c2u);
    s3_instruction(c, 0x006509c2u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006509c2 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006509c5u, 1u, 0x53ull, 0x0ull);
    {   /* 006509c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006509c6u, 1u, 0x50ull, 0x0ull);
    {   /* 006509c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006509c7u, 5u, 0xffdb21c0e8ull, 0x0ull);
    {   /* 006509c7 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6509ccu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006509ccu);
    s3_instruction(c, 0x006509ccu, 2u, 0xc085ull, 0x0ull);
    {   /* 006509cc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006509ceu, 1u, 0x59ull, 0x0ull);
    {   /* 006509ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006509cfu, 1u, 0x59ull, 0x0ull);
    {   /* 006509cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006509d0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006509d8; }  /* 006509d0 JGE 0x6509d8 */
    s3_instruction(c, 0x006509d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006509d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006509d3u, 5u, 0x40f40ce8ull, 0x0ull);
    {   /* 006509d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6509d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006509d8u);
L_006509d8: ;
    s3_instruction(c, 0x006509d8u, 2u, 0x36aull, 0x0ull);
    {   /* 006509d8 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006509dau, 2u, 0x6aull, 0x0ull);
    {   /* 006509da PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006509dcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006509dc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006509dfu, 4u, 0x53fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x53u));  /* 006509df MOV byte ptr [EBP + -0x4],0x53 */
    s3_instruction(c, 0x006509e3u, 5u, 0xffdb25c3e8ull, 0x0ull);
    {   /* 006509e3 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6509e8u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006509e8u);
    s3_instruction(c, 0x006509e8u, 7u, 0xbf14ec3d83ull, 0x0ull);
    {   /* 006509e8 CMP dword ptr [0xbf14ec],0x0 */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x006509efu, 4u, 0x54fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x54u));  /* 006509ef MOV byte ptr [EBP + -0x4],0x54 */
    s3_instruction(c, 0x006509f3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006509ff; }  /* 006509f3 JNE 0x6509ff */
    s3_instruction(c, 0x006509f5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006509f5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006509fau, 5u, 0x40f3e5e8ull, 0x0ull);
    {   /* 006509fa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6509ffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006509ffu);
L_006509ff: ;
    s3_instruction(c, 0x006509ffu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 006509ff MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00650a05u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650a05 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650a08u, 1u, 0x50ull, 0x0ull);
    {   /* 00650a08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a09u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00650a09 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650a0cu, 1u, 0x50ull, 0x0ull);
    {   /* 00650a0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a0du, 2u, 0x56aull, 0x0ull);
    {   /* 00650a0d PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a0fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00650a0f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650a11u, 1u, 0x50ull, 0x0ull);
    {   /* 00650a11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a12u, 1u, 0x50ull, 0x0ull);
    {   /* 00650a12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a13u, 1u, 0x50ull, 0x0ull);
    {   /* 00650a13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a14u, 1u, 0x50ull, 0x0ull);
    {   /* 00650a14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a15u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00650a15 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00650a18u, 1u, 0x50ull, 0x0ull);
    {   /* 00650a18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a19u, 5u, 0xffdd6260e8ull, 0x0ull);
    {   /* 00650a19 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x650a1eu);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x00650a1eu);
    s3_instruction(c, 0x00650a1eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00650a1e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650a21u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00650a21 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00650a23u, 6u, 0x208b98bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x208u));  /* 00650a23 MOV EDI,dword ptr [ECX + 0x208] */
    s3_instruction(c, 0x00650a29u, 2u, 0xf83bull, 0x0ull);
    {   /* 00650a29 CMP EDI,EAX */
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
    s3_instruction(c, 0x00650a2bu, 6u, 0x208b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x208u);  /* 00650a2b LEA ESI,dword ptr [ECX + 0x208] */
    s3_instruction(c, 0x00650a31u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00650a31 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00650a35u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00650a4a; }  /* 00650a35 JE 0x650a4a */
    s3_instruction(c, 0x00650a37u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00650a37 MOV ECX,ESI */
    s3_instruction(c, 0x00650a39u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00650a39 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00650a3bu, 5u, 0xffde22f8e8ull, 0x0ull);
    {   /* 00650a3b CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x650a40u);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x00650a40u);
    s3_instruction(c, 0x00650a40u, 2u, 0xff85ull, 0x0ull);
    {   /* 00650a40 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650a42u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00650a4a; }  /* 00650a42 JE 0x650a4a */
    s3_instruction(c, 0x00650a44u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00650a44 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00650a46u, 1u, 0x57ull, 0x0ull);
    {   /* 00650a46 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a47u, 3u, 0x850ffull, 0x0ull);
    {   /* 00650a47 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x650a4au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650a4au);
L_00650a4a: ;
    s3_instruction(c, 0x00650a4au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00650a4a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00650a4du, 2u, 0xc085ull, 0x0ull);
    {   /* 00650a4d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650a4fu, 4u, 0x54fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x54u));  /* 00650a4f MOV byte ptr [EBP + -0x4],0x54 */
    s3_instruction(c, 0x00650a53u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00650a5b; }  /* 00650a53 JE 0x650a5b */
    s3_instruction(c, 0x00650a55u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00650a55 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00650a57u, 1u, 0x50ull, 0x0ull);
    {   /* 00650a57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a58u, 3u, 0x851ffull, 0x0ull);
    {   /* 00650a58 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x650a5bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650a5bu);
L_00650a5b: ;
    s3_instruction(c, 0x00650a5bu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00650a5b LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650a5eu, 1u, 0x50ull, 0x0ull);
    {   /* 00650a5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a5fu, 4u, 0x53fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x53u));  /* 00650a5f MOV byte ptr [EBP + -0x4],0x53 */
    s3_instruction(c, 0x00650a63u, 5u, 0xffdb1eb5e8ull, 0x0ull);
    {   /* 00650a63 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650a68u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650a68u);
    s3_instruction(c, 0x00650a68u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650a68 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650a6au, 1u, 0x59ull, 0x0ull);
    {   /* 00650a6a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650a6bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650a73; }  /* 00650a6b JGE 0x650a73 */
    s3_instruction(c, 0x00650a6du, 1u, 0x50ull, 0x0ull);
    {   /* 00650a6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a6eu, 5u, 0x40f371e8ull, 0x0ull);
    {   /* 00650a6e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650a73u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650a73u);
L_00650a73: ;
    s3_instruction(c, 0x00650a73u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650a73 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650a76u, 1u, 0x50ull, 0x0ull);
    {   /* 00650a76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a77u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 00650a77 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x00650a7bu, 5u, 0xffdb1e9de8ull, 0x0ull);
    {   /* 00650a7b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650a80u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650a80u);
    s3_instruction(c, 0x00650a80u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650a80 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650a82u, 1u, 0x59ull, 0x0ull);
    {   /* 00650a82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650a83u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650a8b; }  /* 00650a83 JGE 0x650a8b */
    s3_instruction(c, 0x00650a85u, 1u, 0x50ull, 0x0ull);
    {   /* 00650a85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a86u, 5u, 0x40f359e8ull, 0x0ull);
    {   /* 00650a86 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650a8bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650a8bu);
L_00650a8b: ;
    s3_instruction(c, 0x00650a8bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00650a8b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650a8eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00650a8e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00650a91u, 1u, 0x50ull, 0x0ull);
    {   /* 00650a91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a92u, 5u, 0xffdd5b6de8ull, 0x0ull);
    {   /* 00650a92 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x650a97u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00650a97u);
    s3_instruction(c, 0x00650a97u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00650a97 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00650a99u, 6u, 0xdc045c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffc0u), (uint16_t)(0xdu));  /* 00650a99 MOV word ptr [EBP + -0x40],0xd */
    s3_instruction(c, 0x00650a9fu, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00650a9f MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00650aa2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00650aa2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00650aa4u, 1u, 0x50ull, 0x0ull);
    {   /* 00650aa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650aa5u, 4u, 0x56fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x56u));  /* 00650aa5 MOV byte ptr [EBP + -0x4],0x56 */
    s3_instruction(c, 0x00650aa9u, 3u, 0x451ffull, 0x0ull);
    {   /* 00650aa9 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x650aacu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650aacu);
    s3_instruction(c, 0x00650aacu, 3u, 0x3e83ull, 0x0ull);
    {   /* 00650aac CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00650aafu, 4u, 0x57fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x57u));  /* 00650aaf MOV byte ptr [EBP + -0x4],0x57 */
    s3_instruction(c, 0x00650ab3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00650abf; }  /* 00650ab3 JNE 0x650abf */
    s3_instruction(c, 0x00650ab5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00650ab5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650abau, 5u, 0x40f325e8ull, 0x0ull);
    {   /* 00650aba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650abfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650abfu);
L_00650abf: ;
    s3_instruction(c, 0x00650abfu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00650abf MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650ac2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00650ac2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00650ac5u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00650ac5 MOV EDI,ESP */
    s3_instruction(c, 0x00650ac7u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00650ac7 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650acau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650aca MOVSD */
    s3_instruction(c, 0x00650acbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650acb MOVSD */
    s3_instruction(c, 0x00650accu, 5u, 0x20805ull, 0x0ull);
    {   /* 00650acc ADD EAX,0x208 */
        uint32_t a_ = c->r[0], b_ = 0x208u;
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
    s3_instruction(c, 0x00650ad1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00650ad1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00650ad3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00650ad3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00650ad5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650ad5 MOVSD */
    s3_instruction(c, 0x00650ad6u, 1u, 0x50ull, 0x0ull);
    {   /* 00650ad6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650ad7u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00650ad7 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00650adau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650ada MOVSD */
    s3_instruction(c, 0x00650adbu, 3u, 0x6451ffull, 0x0ull);
    {   /* 00650adb CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x650adeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650adeu);
    s3_instruction(c, 0x00650adeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00650ade TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650ae0u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650af0; }  /* 00650ae0 JGE 0x650af0 */
    s3_instruction(c, 0x00650ae2u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00650ae2 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650ae7u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00650ae7 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650aeau, 1u, 0x50ull, 0x0ull);
    {   /* 00650aea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650aebu, 5u, 0x40f302e8ull, 0x0ull);
    {   /* 00650aeb CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x650af0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00650af0u);
L_00650af0: ;
    s3_instruction(c, 0x00650af0u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650af0 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650af3u, 1u, 0x50ull, 0x0ull);
    {   /* 00650af3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650af4u, 4u, 0x56fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x56u));  /* 00650af4 MOV byte ptr [EBP + -0x4],0x56 */
    s3_instruction(c, 0x00650af8u, 5u, 0xffdb1e20e8ull, 0x0ull);
    {   /* 00650af8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650afdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650afdu);
    s3_instruction(c, 0x00650afdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00650afd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650affu, 1u, 0x59ull, 0x0ull);
    {   /* 00650aff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650b00u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650b08; }  /* 00650b00 JGE 0x650b08 */
    s3_instruction(c, 0x00650b02u, 1u, 0x50ull, 0x0ull);
    {   /* 00650b02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650b03u, 5u, 0x40f2dce8ull, 0x0ull);
    {   /* 00650b03 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650b08u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650b08u);
L_00650b08: ;
    s3_instruction(c, 0x00650b08u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00650b08 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00650b0bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00650b0b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650b0du, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 00650b0d MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x00650b11u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00650b19; }  /* 00650b11 JE 0x650b19 */
    s3_instruction(c, 0x00650b13u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00650b13 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00650b15u, 1u, 0x50ull, 0x0ull);
    {   /* 00650b15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650b16u, 3u, 0x851ffull, 0x0ull);
    {   /* 00650b16 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x650b19u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650b19u);
L_00650b19: ;
    s3_instruction(c, 0x00650b19u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 00650b19 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650b1cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00650b1c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00650b1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00650b1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650b20u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00650b20 MOV ECX,ESI */
    s3_instruction(c, 0x00650b22u, 5u, 0xffdd5adde8ull, 0x0ull);
    {   /* 00650b22 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x650b27u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00650b27u);
    s3_instruction(c, 0x00650b27u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00650b27 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00650b29u, 6u, 0xdc045c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffc0u), (uint16_t)(0xdu));  /* 00650b29 MOV word ptr [EBP + -0x40],0xd */
    s3_instruction(c, 0x00650b2fu, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00650b2f MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00650b32u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00650b32 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00650b34u, 1u, 0x50ull, 0x0ull);
    {   /* 00650b34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650b35u, 4u, 0x58fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x58u));  /* 00650b35 MOV byte ptr [EBP + -0x4],0x58 */
    s3_instruction(c, 0x00650b39u, 3u, 0x451ffull, 0x0ull);
    {   /* 00650b39 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x650b3cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650b3cu);
    s3_instruction(c, 0x00650b3cu, 7u, 0x208be83ull, 0x0ull);
    {   /* 00650b3c CMP dword ptr [ESI + 0x208],0x0 */
        uint32_t ad_ = (c->r[6] + 0x208u);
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
    s3_instruction(c, 0x00650b43u, 6u, 0x208868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x208u);  /* 00650b43 LEA EAX,dword ptr [ESI + 0x208] */
    s3_instruction(c, 0x00650b49u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 00650b49 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x00650b4du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00650b59; }  /* 00650b4d JNE 0x650b59 */
    s3_instruction(c, 0x00650b4fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00650b4f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650b54u, 5u, 0x40f28be8ull, 0x0ull);
    {   /* 00650b54 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650b59u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650b59u);
L_00650b59: ;
    s3_instruction(c, 0x00650b59u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00650b59 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650b5cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00650b5c SUB ESP,0x10 */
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
    s3_instruction(c, 0x00650b5fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00650b5f MOV EDI,ESP */
    s3_instruction(c, 0x00650b61u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00650b61 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650b64u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650b64 MOVSD */
    s3_instruction(c, 0x00650b65u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650b65 MOVSD */
    s3_instruction(c, 0x00650b66u, 5u, 0x20805ull, 0x0ull);
    {   /* 00650b66 ADD EAX,0x208 */
        uint32_t a_ = c->r[0], b_ = 0x208u;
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
    s3_instruction(c, 0x00650b6bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00650b6b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00650b6du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00650b6d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00650b6fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650b6f MOVSD */
    s3_instruction(c, 0x00650b70u, 1u, 0x50ull, 0x0ull);
    {   /* 00650b70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650b71u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00650b71 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00650b74u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650b74 MOVSD */
    s3_instruction(c, 0x00650b75u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 00650b75 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x650b7bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650b7bu);
    s3_instruction(c, 0x00650b7bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00650b7b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650b7du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650b8d; }  /* 00650b7d JGE 0x650b8d */
    s3_instruction(c, 0x00650b7fu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00650b7f PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650b84u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00650b84 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650b87u, 1u, 0x50ull, 0x0ull);
    {   /* 00650b87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650b88u, 5u, 0x40f265e8ull, 0x0ull);
    {   /* 00650b88 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x650b8du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00650b8du);
L_00650b8d: ;
    s3_instruction(c, 0x00650b8du, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650b8d LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650b90u, 1u, 0x50ull, 0x0ull);
    {   /* 00650b90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650b91u, 4u, 0x58fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x58u));  /* 00650b91 MOV byte ptr [EBP + -0x4],0x58 */
    s3_instruction(c, 0x00650b95u, 5u, 0xffdb1d83e8ull, 0x0ull);
    {   /* 00650b95 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650b9au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650b9au);
    s3_instruction(c, 0x00650b9au, 2u, 0xc085ull, 0x0ull);
    {   /* 00650b9a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650b9cu, 1u, 0x59ull, 0x0ull);
    {   /* 00650b9c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650b9du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650ba5; }  /* 00650b9d JGE 0x650ba5 */
    s3_instruction(c, 0x00650b9fu, 1u, 0x50ull, 0x0ull);
    {   /* 00650b9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650ba0u, 5u, 0x40f23fe8ull, 0x0ull);
    {   /* 00650ba0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650ba5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650ba5u);
L_00650ba5: ;
    s3_instruction(c, 0x00650ba5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00650ba5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00650ba8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650ba8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650baau, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 00650baa MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x00650baeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00650bb6; }  /* 00650bae JE 0x650bb6 */
    s3_instruction(c, 0x00650bb0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00650bb0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00650bb2u, 1u, 0x50ull, 0x0ull);
    {   /* 00650bb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650bb3u, 3u, 0x851ffull, 0x0ull);
    {   /* 00650bb3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x650bb6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650bb6u);
L_00650bb6: ;
    s3_instruction(c, 0x00650bb6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00650bb6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650bb9u, 7u, 0x208b883ull, 0x0ull);
    {   /* 00650bb9 CMP dword ptr [EAX + 0x208],0x0 */
        uint32_t ad_ = (c->r[0] + 0x208u);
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
    s3_instruction(c, 0x00650bc0u, 6u, 0x208b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x208u);  /* 00650bc0 LEA EDI,dword ptr [EAX + 0x208] */
    s3_instruction(c, 0x00650bc6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00650bd2; }  /* 00650bc6 JNE 0x650bd2 */
    s3_instruction(c, 0x00650bc8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00650bc8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650bcdu, 5u, 0x40f212e8ull, 0x0ull);
    {   /* 00650bcd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650bd2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650bd2u);
L_00650bd2: ;
    s3_instruction(c, 0x00650bd2u, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 00650bd2 MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x00650bd4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00650bd4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00650bd6u, 2u, 0xff6aull, 0x0ull);
    {   /* 00650bd6 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650bd8u, 1u, 0x56ull, 0x0ull);
    {   /* 00650bd8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650bd9u, 6u, 0xe090ffull, 0x0ull);
    {   /* 00650bd9 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x650bdfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650bdfu);
    s3_instruction(c, 0x00650bdfu, 2u, 0xc085ull, 0x0ull);
    {   /* 00650bdf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650be1u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650bef; }  /* 00650be1 JGE 0x650bef */
    s3_instruction(c, 0x00650be3u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00650be3 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650be8u, 1u, 0x56ull, 0x0ull);
    {   /* 00650be8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650be9u, 1u, 0x50ull, 0x0ull);
    {   /* 00650be9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650beau, 5u, 0x40f203e8ull, 0x0ull);
    {   /* 00650bea CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x650befu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00650befu);
L_00650bef: ;
    s3_instruction(c, 0x00650befu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00650bef MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00650bf5u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00650bf5 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650bf8u, 1u, 0x50ull, 0x0ull);
    {   /* 00650bf8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650bf9u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00650bf9 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x650bfbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650bfbu);
    s3_instruction(c, 0x00650bfbu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00650bfb LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650bfeu, 1u, 0x53ull, 0x0ull);
    {   /* 00650bfe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650bffu, 1u, 0x50ull, 0x0ull);
    {   /* 00650bff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c00u, 5u, 0xffdb1f87e8ull, 0x0ull);
    {   /* 00650c00 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x650c05u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00650c05u);
    s3_instruction(c, 0x00650c05u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650c05 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650c07u, 1u, 0x59ull, 0x0ull);
    {   /* 00650c07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650c08u, 1u, 0x59ull, 0x0ull);
    {   /* 00650c08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650c09u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650c11; }  /* 00650c09 JGE 0x650c11 */
    s3_instruction(c, 0x00650c0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00650c0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c0cu, 5u, 0x40f1d3e8ull, 0x0ull);
    {   /* 00650c0c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650c11u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650c11u);
L_00650c11: ;
    s3_instruction(c, 0x00650c11u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00650c11 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00650c14u, 1u, 0x50ull, 0x0ull);
    {   /* 00650c14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c15u, 4u, 0x5afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5au));  /* 00650c15 MOV byte ptr [EBP + -0x4],0x5a */
    s3_instruction(c, 0x00650c19u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00650c19 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x650c1bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650c1bu);
    s3_instruction(c, 0x00650c1bu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00650c1b LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00650c1eu, 1u, 0x53ull, 0x0ull);
    {   /* 00650c1e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00650c1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c20u, 5u, 0xffdb1f67e8ull, 0x0ull);
    {   /* 00650c20 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x650c25u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00650c25u);
    s3_instruction(c, 0x00650c25u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650c25 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650c27u, 1u, 0x59ull, 0x0ull);
    {   /* 00650c27 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650c28u, 1u, 0x59ull, 0x0ull);
    {   /* 00650c28 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650c29u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650c31; }  /* 00650c29 JGE 0x650c31 */
    s3_instruction(c, 0x00650c2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00650c2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c2cu, 5u, 0x40f1b3e8ull, 0x0ull);
    {   /* 00650c2c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650c31u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650c31u);
L_00650c31: ;
    s3_instruction(c, 0x00650c31u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00650c31 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00650c37u, 1u, 0x50ull, 0x0ull);
    {   /* 00650c37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c38u, 4u, 0x5bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5bu));  /* 00650c38 MOV byte ptr [EBP + -0x4],0x5b */
    s3_instruction(c, 0x00650c3cu, 2u, 0xd6ffull, 0x0ull);
    {   /* 00650c3c CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x650c3eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650c3eu);
    s3_instruction(c, 0x00650c3eu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00650c3e LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00650c44u, 1u, 0x53ull, 0x0ull);
    {   /* 00650c44 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c45u, 1u, 0x50ull, 0x0ull);
    {   /* 00650c45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c46u, 5u, 0xffdb1f41e8ull, 0x0ull);
    {   /* 00650c46 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x650c4bu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00650c4bu);
    s3_instruction(c, 0x00650c4bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00650c4b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650c4du, 1u, 0x59ull, 0x0ull);
    {   /* 00650c4d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650c4eu, 1u, 0x59ull, 0x0ull);
    {   /* 00650c4e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650c4fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650c57; }  /* 00650c4f JGE 0x650c57 */
    s3_instruction(c, 0x00650c51u, 1u, 0x50ull, 0x0ull);
    {   /* 00650c51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c52u, 5u, 0x40f18de8ull, 0x0ull);
    {   /* 00650c52 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650c57u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650c57u);
L_00650c57: ;
    s3_instruction(c, 0x00650c57u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00650c57 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00650c5au, 1u, 0x50ull, 0x0ull);
    {   /* 00650c5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c5bu, 4u, 0x5cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5cu));  /* 00650c5b MOV byte ptr [EBP + -0x4],0x5c */
    s3_instruction(c, 0x00650c5fu, 2u, 0xd6ffull, 0x0ull);
    {   /* 00650c5f CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x650c61u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650c61u);
    s3_instruction(c, 0x00650c61u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00650c61 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00650c64u, 1u, 0x53ull, 0x0ull);
    {   /* 00650c64 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c65u, 1u, 0x50ull, 0x0ull);
    {   /* 00650c65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c66u, 5u, 0xffdb1f21e8ull, 0x0ull);
    {   /* 00650c66 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x650c6bu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00650c6bu);
    s3_instruction(c, 0x00650c6bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00650c6b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650c6du, 1u, 0x59ull, 0x0ull);
    {   /* 00650c6d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650c6eu, 1u, 0x59ull, 0x0ull);
    {   /* 00650c6e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650c6fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650c77; }  /* 00650c6f JGE 0x650c77 */
    s3_instruction(c, 0x00650c71u, 1u, 0x50ull, 0x0ull);
    {   /* 00650c71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c72u, 5u, 0x40f16de8ull, 0x0ull);
    {   /* 00650c72 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650c77u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650c77u);
L_00650c77: ;
    s3_instruction(c, 0x00650c77u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650c77 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650c7au, 1u, 0x50ull, 0x0ull);
    {   /* 00650c7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c7bu, 4u, 0x5dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5du));  /* 00650c7b MOV byte ptr [EBP + -0x4],0x5d */
    s3_instruction(c, 0x00650c7fu, 2u, 0xd6ffull, 0x0ull);
    {   /* 00650c7f CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x650c81u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650c81u);
    s3_instruction(c, 0x00650c81u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650c81 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650c84u, 1u, 0x53ull, 0x0ull);
    {   /* 00650c84 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c85u, 1u, 0x50ull, 0x0ull);
    {   /* 00650c85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c86u, 5u, 0xffdb1f01e8ull, 0x0ull);
    {   /* 00650c86 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x650c8bu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00650c8bu);
    s3_instruction(c, 0x00650c8bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00650c8b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650c8du, 1u, 0x59ull, 0x0ull);
    {   /* 00650c8d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650c8eu, 1u, 0x59ull, 0x0ull);
    {   /* 00650c8e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650c8fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650c97; }  /* 00650c8f JGE 0x650c97 */
    s3_instruction(c, 0x00650c91u, 1u, 0x50ull, 0x0ull);
    {   /* 00650c91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c92u, 5u, 0x40f14de8ull, 0x0ull);
    {   /* 00650c92 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650c97u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650c97u);
L_00650c97: ;
    s3_instruction(c, 0x00650c97u, 2u, 0xf633ull, 0x0ull);
    {   /* 00650c97 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650c99u, 1u, 0x56ull, 0x0ull);
    {   /* 00650c99 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c9au, 1u, 0x56ull, 0x0ull);
    {   /* 00650c9a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c9bu, 1u, 0x51ull, 0x0ull);
    {   /* 00650c9b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c9cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00650c9c MOV EAX,ESP */
    s3_instruction(c, 0x00650c9eu, 6u, 0xffffff70a589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff70u), (uint32_t)(c->r[4]));  /* 00650c9e MOV dword ptr [EBP + -0x90],ESP */
    s3_instruction(c, 0x00650ca4u, 5u, 0x62868ull, 0x0ull);
    {   /* 00650ca4 PUSH 0x628 */
        uint32_t v_ = 0x628u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650ca9u, 1u, 0x50ull, 0x0ull);
    {   /* 00650ca9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650caau, 4u, 0x5efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5eu));  /* 00650caa MOV byte ptr [EBP + -0x4],0x5e */
    s3_instruction(c, 0x00650caeu, 5u, 0x14db52e8ull, 0x0ull);
    {   /* 00650cae CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x650cb3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00650cb3u);
    s3_instruction(c, 0x00650cb3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00650cb3 MOV ECX,EAX */
    s3_instruction(c, 0x00650cb5u, 5u, 0xffdb55d8e8ull, 0x0ull);
    {   /* 00650cb5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x650cbau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00650cbau);
    s3_instruction(c, 0x00650cbau, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00650cba LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00650cc0u, 1u, 0x50ull, 0x0ull);
    {   /* 00650cc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650cc1u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00650cc1 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650cc4u, 6u, 0x1d8888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x1d8u);  /* 00650cc4 LEA ECX,dword ptr [EAX + 0x1d8] */
    s3_instruction(c, 0x00650ccau, 4u, 0x5efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5eu));  /* 00650cca MOV byte ptr [EBP + -0x4],0x5e */
    s3_instruction(c, 0x00650cceu, 5u, 0xffdb1968e8ull, 0x0ull);
    {   /* 00650cce CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x650cd3u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00650cd3u);
    s3_instruction(c, 0x00650cd3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00650cd3 MOV ECX,EAX */
    s3_instruction(c, 0x00650cd5u, 5u, 0xffdb2c5be8ull, 0x0ull);
    {   /* 00650cd5 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x650cdau);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00650cdau);
    s3_instruction(c, 0x00650cdau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00650cda MOV ECX,EAX */
    s3_instruction(c, 0x00650cdcu, 4u, 0x60fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x60u));  /* 00650cdc MOV byte ptr [EBP + -0x4],0x60 */
    s3_instruction(c, 0x00650ce0u, 5u, 0xffdb25cde8ull, 0x0ull);
    {   /* 00650ce0 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x650ce5u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00650ce5u);
    s3_instruction(c, 0x00650ce5u, 2u, 0xc63bull, 0x0ull);
    {   /* 00650ce5 CMP EAX,ESI */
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
    s3_instruction(c, 0x00650ce7u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00650ce7 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00650ceau, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00650cea MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00650cedu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00650d0c; }  /* 00650ced JE 0x650d0c */
    s3_instruction(c, 0x00650cefu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00650cef LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00650cf2u, 1u, 0x50ull, 0x0ull);
    {   /* 00650cf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650cf3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00650cf3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00650cf6u, 5u, 0xffdcd82ce8ull, 0x0ull);
    {   /* 00650cf6 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x650cfbu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00650cfbu);
    s3_instruction(c, 0x00650cfbu, 2u, 0xc63bull, 0x0ull);
    {   /* 00650cfb CMP EAX,ESI */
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
    s3_instruction(c, 0x00650cfdu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650d0c; }  /* 00650cfd JGE 0x650d0c */
    s3_instruction(c, 0x00650cffu, 5u, 0x800040023dull, 0x0ull);
    {   /* 00650cff CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00650d04u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00650d0c; }  /* 00650d04 JE 0x650d0c */
    s3_instruction(c, 0x00650d06u, 1u, 0x50ull, 0x0ull);
    {   /* 00650d06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d07u, 5u, 0x40f0d8e8ull, 0x0ull);
    {   /* 00650d07 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650d0cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650d0cu);
L_00650d0c: ;
    s3_instruction(c, 0x00650d0cu, 3u, 0x3f83ull, 0x0ull);
    {   /* 00650d0c CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00650d0fu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00650d0f MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00650d12u, 4u, 0x61fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x61u));  /* 00650d12 MOV byte ptr [EBP + -0x4],0x61 */
    s3_instruction(c, 0x00650d16u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00650d22; }  /* 00650d16 JNE 0x650d22 */
    s3_instruction(c, 0x00650d18u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00650d18 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d1du, 5u, 0x40f0c2e8ull, 0x0ull);
    {   /* 00650d1d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650d22u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650d22u);
L_00650d22: ;
    s3_instruction(c, 0x00650d22u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00650d22 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00650d24u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00650d24 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650d27u, 1u, 0x50ull, 0x0ull);
    {   /* 00650d27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d28u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00650d28 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00650d2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00650d2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d2cu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00650d2c LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00650d32u, 1u, 0x50ull, 0x0ull);
    {   /* 00650d32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d33u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00650d33 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00650d36u, 1u, 0x50ull, 0x0ull);
    {   /* 00650d36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d37u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650d37 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650d3au, 1u, 0x50ull, 0x0ull);
    {   /* 00650d3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d3bu, 1u, 0x56ull, 0x0ull);
    {   /* 00650d3b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d3cu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00650d3c LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00650d42u, 1u, 0x50ull, 0x0ull);
    {   /* 00650d42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d43u, 5u, 0xffdd5e63e8ull, 0x0ull);
    {   /* 00650d43 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x650d48u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00650d48u);
    s3_instruction(c, 0x00650d48u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00650d48 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00650d4eu, 1u, 0x50ull, 0x0ull);
    {   /* 00650d4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d4fu, 5u, 0xffdb1bc9e8ull, 0x0ull);
    {   /* 00650d4f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650d54u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650d54u);
    s3_instruction(c, 0x00650d54u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650d54 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650d56u, 1u, 0x59ull, 0x0ull);
    {   /* 00650d56 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650d57u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650d5f; }  /* 00650d57 JGE 0x650d5f */
    s3_instruction(c, 0x00650d59u, 1u, 0x50ull, 0x0ull);
    {   /* 00650d59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d5au, 5u, 0x40f085e8ull, 0x0ull);
    {   /* 00650d5a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650d5fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650d5fu);
L_00650d5f: ;
    s3_instruction(c, 0x00650d5fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00650d5f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00650d62u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650d62 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650d64u, 4u, 0x60fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x60u));  /* 00650d64 MOV byte ptr [EBP + -0x4],0x60 */
    s3_instruction(c, 0x00650d68u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00650d70; }  /* 00650d68 JE 0x650d70 */
    s3_instruction(c, 0x00650d6au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00650d6a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00650d6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00650d6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d6du, 3u, 0x851ffull, 0x0ull);
    {   /* 00650d6d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x650d70u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650d70u);
L_00650d70: ;
    s3_instruction(c, 0x00650d70u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00650d70 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00650d76u, 1u, 0x50ull, 0x0ull);
    {   /* 00650d76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d77u, 4u, 0x5efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5eu));  /* 00650d77 MOV byte ptr [EBP + -0x4],0x5e */
    s3_instruction(c, 0x00650d7bu, 5u, 0xffdb1b9de8ull, 0x0ull);
    {   /* 00650d7b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650d80u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650d80u);
    s3_instruction(c, 0x00650d80u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650d80 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650d82u, 1u, 0x59ull, 0x0ull);
    {   /* 00650d82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650d83u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650d8b; }  /* 00650d83 JGE 0x650d8b */
    s3_instruction(c, 0x00650d85u, 1u, 0x50ull, 0x0ull);
    {   /* 00650d85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d86u, 5u, 0x40f059e8ull, 0x0ull);
    {   /* 00650d86 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650d8bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650d8bu);
L_00650d8b: ;
    s3_instruction(c, 0x00650d8bu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650d8b LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650d8eu, 1u, 0x50ull, 0x0ull);
    {   /* 00650d8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d8fu, 4u, 0x5dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5du));  /* 00650d8f MOV byte ptr [EBP + -0x4],0x5d */
    s3_instruction(c, 0x00650d93u, 5u, 0xffdb1b85e8ull, 0x0ull);
    {   /* 00650d93 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650d98u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650d98u);
    s3_instruction(c, 0x00650d98u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650d98 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650d9au, 1u, 0x59ull, 0x0ull);
    {   /* 00650d9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650d9bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650da3; }  /* 00650d9b JGE 0x650da3 */
    s3_instruction(c, 0x00650d9du, 1u, 0x50ull, 0x0ull);
    {   /* 00650d9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d9eu, 5u, 0x40f041e8ull, 0x0ull);
    {   /* 00650d9e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650da3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650da3u);
L_00650da3: ;
    s3_instruction(c, 0x00650da3u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00650da3 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00650da6u, 1u, 0x50ull, 0x0ull);
    {   /* 00650da6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650da7u, 4u, 0x5cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5cu));  /* 00650da7 MOV byte ptr [EBP + -0x4],0x5c */
    s3_instruction(c, 0x00650dabu, 5u, 0xffdb1b6de8ull, 0x0ull);
    {   /* 00650dab CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650db0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650db0u);
    s3_instruction(c, 0x00650db0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650db0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650db2u, 1u, 0x59ull, 0x0ull);
    {   /* 00650db2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650db3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650dbb; }  /* 00650db3 JGE 0x650dbb */
    s3_instruction(c, 0x00650db5u, 1u, 0x50ull, 0x0ull);
    {   /* 00650db5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650db6u, 5u, 0x40f029e8ull, 0x0ull);
    {   /* 00650db6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650dbbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650dbbu);
L_00650dbb: ;
    s3_instruction(c, 0x00650dbbu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00650dbb LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00650dc1u, 1u, 0x50ull, 0x0ull);
    {   /* 00650dc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650dc2u, 4u, 0x5bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5bu));  /* 00650dc2 MOV byte ptr [EBP + -0x4],0x5b */
    s3_instruction(c, 0x00650dc6u, 5u, 0xffdb1b52e8ull, 0x0ull);
    {   /* 00650dc6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650dcbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650dcbu);
    s3_instruction(c, 0x00650dcbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00650dcb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650dcdu, 1u, 0x59ull, 0x0ull);
    {   /* 00650dcd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650dceu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650dd6; }  /* 00650dce JGE 0x650dd6 */
    s3_instruction(c, 0x00650dd0u, 1u, 0x50ull, 0x0ull);
    {   /* 00650dd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650dd1u, 5u, 0x40f00ee8ull, 0x0ull);
    {   /* 00650dd1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650dd6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650dd6u);
L_00650dd6: ;
    s3_instruction(c, 0x00650dd6u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00650dd6 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00650dd9u, 1u, 0x50ull, 0x0ull);
    {   /* 00650dd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650ddau, 4u, 0x5afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5au));  /* 00650dda MOV byte ptr [EBP + -0x4],0x5a */
    s3_instruction(c, 0x00650ddeu, 5u, 0xffdb1b3ae8ull, 0x0ull);
    {   /* 00650dde CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650de3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650de3u);
    s3_instruction(c, 0x00650de3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650de3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650de5u, 1u, 0x59ull, 0x0ull);
    {   /* 00650de5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650de6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650dee; }  /* 00650de6 JGE 0x650dee */
    s3_instruction(c, 0x00650de8u, 1u, 0x50ull, 0x0ull);
    {   /* 00650de8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650de9u, 5u, 0x40eff6e8ull, 0x0ull);
    {   /* 00650de9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650deeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650deeu);
L_00650dee: ;
    s3_instruction(c, 0x00650deeu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00650dee LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650df1u, 1u, 0x50ull, 0x0ull);
    {   /* 00650df1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650df2u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 00650df2 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x00650df6u, 5u, 0xffdb1b22e8ull, 0x0ull);
    {   /* 00650df6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650dfbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650dfbu);
    s3_instruction(c, 0x00650dfbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00650dfb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650dfdu, 1u, 0x59ull, 0x0ull);
    {   /* 00650dfd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650dfeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650e06; }  /* 00650dfe JGE 0x650e06 */
    s3_instruction(c, 0x00650e00u, 1u, 0x50ull, 0x0ull);
    {   /* 00650e00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650e01u, 5u, 0x40efdee8ull, 0x0ull);
    {   /* 00650e01 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650e06u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650e06u);
L_00650e06: ;
    s3_instruction(c, 0x00650e06u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00650e06 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00650e0cu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00650e0c LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00650e0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00650e0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650e10u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00650e10 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x650e12u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650e12u);
    s3_instruction(c, 0x00650e12u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00650e12 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00650e15u, 1u, 0x53ull, 0x0ull);
    {   /* 00650e15 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650e16u, 1u, 0x50ull, 0x0ull);
    {   /* 00650e16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650e17u, 5u, 0xffdb1d70e8ull, 0x0ull);
    {   /* 00650e17 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x650e1cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00650e1cu);
    s3_instruction(c, 0x00650e1cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00650e1c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650e1eu, 1u, 0x59ull, 0x0ull);
    {   /* 00650e1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650e1fu, 1u, 0x59ull, 0x0ull);
    {   /* 00650e1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650e20u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650e28; }  /* 00650e20 JGE 0x650e28 */
    s3_instruction(c, 0x00650e22u, 1u, 0x50ull, 0x0ull);
    {   /* 00650e22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650e23u, 5u, 0x40efbce8ull, 0x0ull);
    {   /* 00650e23 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650e28u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650e28u);
L_00650e28: ;
    s3_instruction(c, 0x00650e28u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00650e28 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650e2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00650e2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650e2cu, 4u, 0x62fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x62u));  /* 00650e2c MOV byte ptr [EBP + -0x4],0x62 */
    s3_instruction(c, 0x00650e30u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00650e30 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x650e32u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650e32u);
    s3_instruction(c, 0x00650e32u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00650e32 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650e35u, 1u, 0x53ull, 0x0ull);
    {   /* 00650e35 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650e36u, 1u, 0x50ull, 0x0ull);
    {   /* 00650e36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650e37u, 5u, 0xffdb1d50e8ull, 0x0ull);
    {   /* 00650e37 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x650e3cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00650e3cu);
    s3_instruction(c, 0x00650e3cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00650e3c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650e3eu, 1u, 0x59ull, 0x0ull);
    {   /* 00650e3e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650e3fu, 1u, 0x59ull, 0x0ull);
    {   /* 00650e3f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650e40u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650e48; }  /* 00650e40 JGE 0x650e48 */
    s3_instruction(c, 0x00650e42u, 1u, 0x50ull, 0x0ull);
    {   /* 00650e42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650e43u, 5u, 0x40ef9ce8ull, 0x0ull);
    {   /* 00650e43 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650e48u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650e48u);
L_00650e48: ;
    s3_instruction(c, 0x00650e48u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00650e48 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650e4bu, 7u, 0x73cb983ull, 0x0ull);
    {   /* 00650e4b CMP dword ptr [ECX + 0x73c],0x0 */
        uint32_t ad_ = (c->r[1] + 0x73cu);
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
    s3_instruction(c, 0x00650e52u, 6u, 0xc8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xc8u));  /* 00650e52 MOV EAX,dword ptr [ECX + 0xc8] */
    s3_instruction(c, 0x00650e58u, 4u, 0x63fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x63u));  /* 00650e58 MOV byte ptr [EBP + -0x4],0x63 */
    s3_instruction(c, 0x00650e5cu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00650e6c; }  /* 00650e5c JE 0x650e6c */
    s3_instruction(c, 0x00650e5eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00650e5e NEG EAX */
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
    s3_instruction(c, 0x00650e60u, 2u, 0xc01bull, 0x0ull);
    {   /* 00650e60 SBB EAX,EAX */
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
    s3_instruction(c, 0x00650e62u, 3u, 0x56e083ull, 0x0ull);
    {   /* 00650e62 AND EAX,0x56 */
        uint32_t r_ = (c->r[0] & 0x56u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650e65u, 5u, 0x19205ull, 0x0ull);
    {   /* 00650e65 ADD EAX,0x192 */
        uint32_t a_ = c->r[0], b_ = 0x192u;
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
    s3_instruction(c, 0x00650e6au, 2u, 0xcebull, 0x0ull);
    goto L_00650e78;  /* 00650e6a JMP 0x650e78 */
L_00650e6c: ;
    s3_instruction(c, 0x00650e6cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00650e6c NEG EAX */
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
    s3_instruction(c, 0x00650e6eu, 2u, 0xc01bull, 0x0ull);
    {   /* 00650e6e SBB EAX,EAX */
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
    s3_instruction(c, 0x00650e70u, 3u, 0xaae083ull, 0x0ull);
    {   /* 00650e70 AND EAX,0xffffffaa */
        uint32_t r_ = (c->r[0] & 0xffffffaau) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650e73u, 5u, 0x1e805ull, 0x0ull);
    {   /* 00650e73 ADD EAX,0x1e8 */
        uint32_t a_ = c->r[0], b_ = 0x1e8u;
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
L_00650e78: ;
    s3_instruction(c, 0x00650e78u, 7u, 0x208b983ull, 0x0ull);
    {   /* 00650e78 CMP dword ptr [ECX + 0x208],0x0 */
        uint32_t ad_ = (c->r[1] + 0x208u);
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
    s3_instruction(c, 0x00650e7fu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00650e7f MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00650e82u, 6u, 0x208818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x208u);  /* 00650e82 LEA EAX,dword ptr [ECX + 0x208] */
    s3_instruction(c, 0x00650e88u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00650e94; }  /* 00650e88 JNE 0x650e94 */
    s3_instruction(c, 0x00650e8au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00650e8a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650e8fu, 5u, 0x40ef50e8ull, 0x0ull);
    {   /* 00650e8f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650e94u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650e94u);
L_00650e94: ;
    s3_instruction(c, 0x00650e94u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00650e94 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00650e97u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00650e97 MOV EDI,ESP */
    s3_instruction(c, 0x00650e99u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00650e99 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650e9cu, 6u, 0x208988bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x208u));  /* 00650e9c MOV EBX,dword ptr [EAX + 0x208] */
    s3_instruction(c, 0x00650ea2u, 3u, 0x98758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff98u);  /* 00650ea2 LEA ESI,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00650ea5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650ea5 MOVSD */
    s3_instruction(c, 0x00650ea6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650ea6 MOVSD */
    s3_instruction(c, 0x00650ea7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650ea7 MOVSD */
    s3_instruction(c, 0x00650ea8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650ea8 MOVSD */
    s3_instruction(c, 0x00650ea9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00650ea9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00650eacu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00650eac MOV EDI,ESP */
    s3_instruction(c, 0x00650eaeu, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00650eae LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650eb1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650eb1 MOVSD */
    s3_instruction(c, 0x00650eb2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650eb2 MOVSD */
    s3_instruction(c, 0x00650eb3u, 2u, 0x376aull, 0x0ull);
    {   /* 00650eb3 PUSH 0x37 */
        uint32_t v_ = 0x37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650eb5u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00650eb5 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650eb8u, 5u, 0x20805ull, 0x0ull);
    {   /* 00650eb8 ADD EAX,0x208 */
        uint32_t a_ = c->r[0], b_ = 0x208u;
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
    s3_instruction(c, 0x00650ebdu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00650ebd MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00650ebfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650ebf MOVSD */
    s3_instruction(c, 0x00650ec0u, 1u, 0x53ull, 0x0ull);
    {   /* 00650ec0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650ec1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650ec1 MOVSD */
    s3_instruction(c, 0x00650ec2u, 6u, 0x9090ffull, 0x0ull);
    {   /* 00650ec2 CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x650ec8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650ec8u);
    s3_instruction(c, 0x00650ec8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650ec8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650ecau, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650ed8; }  /* 00650eca JGE 0x650ed8 */
    s3_instruction(c, 0x00650eccu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00650ecc PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650ed1u, 1u, 0x53ull, 0x0ull);
    {   /* 00650ed1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650ed2u, 1u, 0x50ull, 0x0ull);
    {   /* 00650ed2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650ed3u, 5u, 0x40ef1ae8ull, 0x0ull);
    {   /* 00650ed3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x650ed8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00650ed8u);
L_00650ed8: ;
    s3_instruction(c, 0x00650ed8u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00650ed8 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650edbu, 1u, 0x50ull, 0x0ull);
    {   /* 00650edb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650edcu, 4u, 0x62fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x62u));  /* 00650edc MOV byte ptr [EBP + -0x4],0x62 */
    s3_instruction(c, 0x00650ee0u, 5u, 0xffdb1a38e8ull, 0x0ull);
    {   /* 00650ee0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650ee5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650ee5u);
    s3_instruction(c, 0x00650ee5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650ee5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650ee7u, 1u, 0x59ull, 0x0ull);
    {   /* 00650ee7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650ee8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650ef0; }  /* 00650ee8 JGE 0x650ef0 */
    s3_instruction(c, 0x00650eeau, 1u, 0x50ull, 0x0ull);
    {   /* 00650eea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650eebu, 5u, 0x40eef4e8ull, 0x0ull);
    {   /* 00650eeb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650ef0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650ef0u);
L_00650ef0: ;
    s3_instruction(c, 0x00650ef0u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00650ef0 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00650ef3u, 1u, 0x50ull, 0x0ull);
    {   /* 00650ef3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650ef4u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 00650ef4 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x00650ef8u, 5u, 0xffdb1a20e8ull, 0x0ull);
    {   /* 00650ef8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650efdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650efdu);
    s3_instruction(c, 0x00650efdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00650efd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650effu, 1u, 0x59ull, 0x0ull);
    {   /* 00650eff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650f00u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650f08; }  /* 00650f00 JGE 0x650f08 */
    s3_instruction(c, 0x00650f02u, 1u, 0x50ull, 0x0ull);
    {   /* 00650f02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650f03u, 5u, 0x40eedce8ull, 0x0ull);
    {   /* 00650f03 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650f08u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650f08u);
L_00650f08: ;
    s3_instruction(c, 0x00650f08u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00650f08 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00650f0bu, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 00650f0b MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x00650f0fu, 5u, 0xffdb53cbe8ull, 0x0ull);
    {   /* 00650f0f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x650f14u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00650f14u);
    s3_instruction(c, 0x00650f14u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00650f14 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00650f17u, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 00650f17 MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x00650f1bu, 5u, 0xffdb53bfe8ull, 0x0ull);
    {   /* 00650f1b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x650f20u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00650f20u);
    s3_instruction(c, 0x00650f20u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00650f20 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00650f23u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00650f23 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00650f27u, 5u, 0xffdb53b3e8ull, 0x0ull);
    {   /* 00650f27 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x650f2cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00650f2cu);
    s3_instruction(c, 0x00650f2cu, 2u, 0x73ebull, 0x0ull);
    goto L_00650fa1;  /* 00650f2c JMP 0x650fa1 */
L_00650fa1: ;
    s3_instruction(c, 0x00650fa1u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 00650fa1 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650fa4u, 7u, 0x200000744be83ull, 0x0ull);
    {   /* 00650fa4 CMP dword ptr [ESI + 0x744],0x2 */
        uint32_t ad_ = (c->r[6] + 0x744u);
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
    s3_instruction(c, 0x00650fabu, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00650fcf; }  /* 00650fab JNE 0x650fcf */
    s3_instruction(c, 0x00650fadu, 1u, 0x51ull, 0x0ull);
    {   /* 00650fad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650faeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00650fae MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00650fb1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00650fb1 MOV EAX,ESP */
    s3_instruction(c, 0x00650fb3u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00650fb3 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00650fb5u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00650fb5 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00650fb8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650fb8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650fbau, 6u, 0xffffff70a589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff70u), (uint32_t)(c->r[4]));  /* 00650fba MOV dword ptr [EBP + -0x90],ESP */
    s3_instruction(c, 0x00650fc0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00650fc8; }  /* 00650fc0 JE 0x650fc8 */
    s3_instruction(c, 0x00650fc2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00650fc2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00650fc4u, 1u, 0x50ull, 0x0ull);
    {   /* 00650fc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650fc5u, 3u, 0x451ffull, 0x0ull);
    {   /* 00650fc5 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x650fc8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650fc8u);
L_00650fc8: ;
    s3_instruction(c, 0x00650fc8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00650fc8 MOV ECX,ESI */
    s3_instruction(c, 0x00650fcau, 5u, 0x1a0ae8ull, 0x0ull);
    {   /* 00650fca CALL 0x6529d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x650fcfu);
        recomp_call(c, 0x6529d9u);
    }
    s3_verify_return(c, 0x00650fcfu);
L_00650fcf: ;
    s3_instruction(c, 0x00650fcfu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00650fcf LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00650fd2u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00650fd2 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00650fd6u, 5u, 0xffdb5304e8ull, 0x0ull);
    {   /* 00650fd6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x650fdbu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00650fdbu);
    s3_instruction(c, 0x00650fdbu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00650fdb LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00650fdeu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00650fde MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00650fe2u, 5u, 0xffdb52f8e8ull, 0x0ull);
    {   /* 00650fe2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x650fe7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00650fe7u);
    s3_instruction(c, 0x00650fe7u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00650fe7 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00650feau, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00650fea MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00650feeu, 5u, 0xffdb52ece8ull, 0x0ull);
    {   /* 00650fee CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x650ff3u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00650ff3u);
    s3_instruction(c, 0x00650ff3u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00650ff3 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00650ff6u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00650ff6 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00650ffau, 5u, 0xffdb52e0e8ull, 0x0ull);
    {   /* 00650ffa CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x650fffu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00650fffu);
    s3_instruction(c, 0x00650fffu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00650fff LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00651002u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00651002 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00651006u, 5u, 0xffdb52d4e8ull, 0x0ull);
    {   /* 00651006 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x65100bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0065100bu);
    s3_instruction(c, 0x0065100bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0065100b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065100fu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0065100f LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00651012u, 5u, 0xffdb52c8e8ull, 0x0ull);
    {   /* 00651012 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x651017u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00651017u);
    s3_instruction(c, 0x00651017u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00651017 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0065101au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0065101a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065101eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0065101e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00651020u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00651028; }  /* 00651020 JE 0x651028 */
    s3_instruction(c, 0x00651022u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00651022 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00651024u, 1u, 0x50ull, 0x0ull);
    {   /* 00651024 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00651025u, 3u, 0x851ffull, 0x0ull);
    {   /* 00651025 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x651028u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00651028u);
L_00651028: ;
    s3_instruction(c, 0x00651028u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00651028 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0065102bu, 6u, 0xffffff44a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff44u);  /* 0065102b LEA ESP,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00651031u, 1u, 0x5full, 0x0ull);
    {   /* 00651031 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00651032u, 1u, 0x5eull, 0x0ull);
    {   /* 00651032 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00651033u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00651033 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0065103au, 1u, 0x5bull, 0x0ull);
    {   /* 0065103a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0065103bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0065103b LEAVE */
    s3_instruction(c, 0x0065103cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0065103c RET 0x4 */
}
void fn_00650073(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00650073u, 2u, 0xc82bull, 0x0ull);
    {   /* 00650073 SUB ECX,EAX */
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
    s3_instruction(c, 0x00650075u, 5u, 0x9668ull, 0x0ull);
    {   /* 00650075 PUSH 0x96 */
        uint32_t v_ = 0x96u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065007au, 1u, 0x51ull, 0x0ull);
    {   /* 0065007a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065007bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0065007b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0065007eu, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 0065007e MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x00650082u, 5u, 0xffdc44efe8ull, 0x0ull);
    {   /* 00650082 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x650087u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00650087u);
    s3_instruction(c, 0x00650087u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00650087 MOV ECX,EAX */
    s3_instruction(c, 0x00650089u, 5u, 0xffdd771fe8ull, 0x0ull);
    {   /* 00650089 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x65008eu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0065008eu);
    s3_instruction(c, 0x0065008eu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0065008e LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650091u, 1u, 0x50ull, 0x0ull);
    {   /* 00650091 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650092u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00650092 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00650096u, 5u, 0xffdb2882e8ull, 0x0ull);
    {   /* 00650096 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x65009bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0065009bu);
    s3_instruction(c, 0x0065009bu, 2u, 0xc63bull, 0x0ull);
    {   /* 0065009b CMP EAX,ESI */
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
    s3_instruction(c, 0x0065009du, 1u, 0x59ull, 0x0ull);
    {   /* 0065009d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065009eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006500a6; }  /* 0065009e JGE 0x6500a6 */
    s3_instruction(c, 0x006500a0u, 1u, 0x50ull, 0x0ull);
    {   /* 006500a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006500a1u, 5u, 0x40fd3ee8ull, 0x0ull);
    {   /* 006500a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6500a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006500a6u);
L_006500a6: ;
    s3_instruction(c, 0x006500a6u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006500a6 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006500a9u, 1u, 0x50ull, 0x0ull);
    {   /* 006500a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006500aau, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006500aa MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006500aeu, 5u, 0xffdb286ae8ull, 0x0ull);
    {   /* 006500ae CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6500b3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006500b3u);
    s3_instruction(c, 0x006500b3u, 2u, 0xc63bull, 0x0ull);
    {   /* 006500b3 CMP EAX,ESI */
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
    s3_instruction(c, 0x006500b5u, 1u, 0x59ull, 0x0ull);
    {   /* 006500b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006500b6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006500be; }  /* 006500b6 JGE 0x6500be */
    s3_instruction(c, 0x006500b8u, 1u, 0x50ull, 0x0ull);
    {   /* 006500b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006500b9u, 5u, 0x40fd26e8ull, 0x0ull);
    {   /* 006500b9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6500beu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006500beu);
L_006500be: ;
    s3_instruction(c, 0x006500beu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006500be MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006500c1u, 6u, 0x14c808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14cu));  /* 006500c1 MOV EAX,dword ptr [EAX + 0x14c] */
    s3_instruction(c, 0x006500c7u, 1u, 0x56ull, 0x0ull);
    {   /* 006500c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006500c8u, 3u, 0x1070ffull, 0x0ull);
    {   /* 006500c8 PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006500cbu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006500cb LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006500ceu, 1u, 0x50ull, 0x0ull);
    {   /* 006500ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006500cfu, 5u, 0x3385bce8ull, 0x0ull);
    {   /* 006500cf CALL 0x988690 */
        c->r[4] -= 4; wr32(c->r[4], 0x6500d4u);
        recomp_call(c, 0x988690u);
    }
    s3_verify_return(c, 0x006500d4u);
    s3_instruction(c, 0x006500d4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006500d4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006500d7u, 6u, 0x14c808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14cu));  /* 006500d7 MOV EAX,dword ptr [EAX + 0x14c] */
    s3_instruction(c, 0x006500ddu, 1u, 0x56ull, 0x0ull);
    {   /* 006500dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006500deu, 3u, 0x470ffull, 0x0ull);
    {   /* 006500de PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006500e1u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006500e1 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006500e4u, 1u, 0x50ull, 0x0ull);
    {   /* 006500e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006500e5u, 5u, 0x3385a6e8ull, 0x0ull);
    {   /* 006500e5 CALL 0x988690 */
        c->r[4] -= 4; wr32(c->r[4], 0x6500eau);
        recomp_call(c, 0x988690u);
    }
    s3_verify_return(c, 0x006500eau);
    s3_instruction(c, 0x006500eau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006500ea MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006500edu, 6u, 0x14c808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14cu));  /* 006500ed MOV EAX,dword ptr [EAX + 0x14c] */
    s3_instruction(c, 0x006500f3u, 1u, 0x56ull, 0x0ull);
    {   /* 006500f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006500f4u, 3u, 0xc70ffull, 0x0ull);
    {   /* 006500f4 PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006500f7u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 006500f7 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006500fau, 1u, 0x50ull, 0x0ull);
    {   /* 006500fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006500fbu, 5u, 0x338590e8ull, 0x0ull);
    {   /* 006500fb CALL 0x988690 */
        c->r[4] -= 4; wr32(c->r[4], 0x650100u);
        recomp_call(c, 0x988690u);
    }
    s3_verify_return(c, 0x00650100u);
    s3_instruction(c, 0x00650100u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00650100 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650103u, 6u, 0x14c808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14cu));  /* 00650103 MOV EAX,dword ptr [EAX + 0x14c] */
    s3_instruction(c, 0x00650109u, 1u, 0x56ull, 0x0ull);
    {   /* 00650109 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065010au, 3u, 0x870ffull, 0x0ull);
    {   /* 0065010a PUSH dword ptr [EAX + 0x8] */
        uint32_t v_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065010du, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0065010d LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00650110u, 1u, 0x50ull, 0x0ull);
    {   /* 00650110 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650111u, 5u, 0x33857ae8ull, 0x0ull);
    {   /* 00650111 CALL 0x988690 */
        c->r[4] -= 4; wr32(c->r[4], 0x650116u);
        recomp_call(c, 0x988690u);
    }
    s3_verify_return(c, 0x00650116u);
    s3_instruction(c, 0x00650116u, 3u, 0x30c483ull, 0x0ull);
    {   /* 00650116 ADD ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x00650119u, 1u, 0x53ull, 0x0ull);
    {   /* 00650119 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065011au, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0065011a LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0065011du, 5u, 0xffdb2e63e8ull, 0x0ull);
    {   /* 0065011d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x650122u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00650122u);
    s3_instruction(c, 0x00650122u, 1u, 0x53ull, 0x0ull);
    {   /* 00650122 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650123u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00650123 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00650126u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 00650126 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x0065012au, 5u, 0xffdb2e56e8ull, 0x0ull);
    {   /* 0065012a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x65012fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0065012fu);
    s3_instruction(c, 0x0065012fu, 1u, 0x56ull, 0x0ull);
    {   /* 0065012f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650130u, 1u, 0x56ull, 0x0ull);
    {   /* 00650130 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650131u, 1u, 0x57ull, 0x0ull);
    {   /* 00650131 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650132u, 3u, 0xb475ffull, 0x0ull);
    {   /* 00650132 PUSH dword ptr [EBP + -0x4c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650135u, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 00650135 MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x00650139u, 1u, 0x56ull, 0x0ull);
    {   /* 00650139 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065013au, 1u, 0x56ull, 0x0ull);
    {   /* 0065013a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065013bu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 0065013b CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x650141u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650141u);
    s3_instruction(c, 0x00650141u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00650141 SHL EAX,0x1 */
    s3_instruction(c, 0x00650143u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00650143 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00650146u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00650146 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650149u, 5u, 0x411042e8ull, 0x0ull);
    {   /* 00650149 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x65014eu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0065014eu);
    s3_instruction(c, 0x0065014eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0065014e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00650151u, 1u, 0x53ull, 0x0ull);
    {   /* 00650151 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650152u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00650152 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650155u, 5u, 0xffdb2e2be8ull, 0x0ull);
    {   /* 00650155 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x65015au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0065015au);
    s3_instruction(c, 0x0065015au, 1u, 0x56ull, 0x0ull);
    {   /* 0065015a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065015bu, 1u, 0x56ull, 0x0ull);
    {   /* 0065015b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065015cu, 1u, 0x57ull, 0x0ull);
    {   /* 0065015c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065015du, 3u, 0xb475ffull, 0x0ull);
    {   /* 0065015d PUSH dword ptr [EBP + -0x4c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650160u, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 00650160 MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x00650164u, 1u, 0x56ull, 0x0ull);
    {   /* 00650164 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650165u, 1u, 0x56ull, 0x0ull);
    {   /* 00650165 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650166u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00650166 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x65016cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0065016cu);
    s3_instruction(c, 0x0065016cu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0065016c SHL EAX,0x1 */
    s3_instruction(c, 0x0065016eu, 3u, 0x3c083ull, 0x0ull);
    {   /* 0065016e ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00650171u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00650171 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650174u, 5u, 0x411017e8ull, 0x0ull);
    {   /* 00650174 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x650179u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00650179u);
    s3_instruction(c, 0x00650179u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00650179 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0065017cu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0065017c LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0065017fu, 1u, 0x50ull, 0x0ull);
    {   /* 0065017f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650180u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00650180 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00650183u, 1u, 0x50ull, 0x0ull);
    {   /* 00650183 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650184u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00650184 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650187u, 6u, 0x218888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x218u);  /* 00650187 LEA ECX,dword ptr [EAX + 0x218] */
    s3_instruction(c, 0x0065018du, 5u, 0xffdd8313e8ull, 0x0ull);
    {   /* 0065018d CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x650192u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00650192u);
    s3_instruction(c, 0x00650192u, 1u, 0x50ull, 0x0ull);
    {   /* 00650192 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650193u, 1u, 0x57ull, 0x0ull);
    {   /* 00650193 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650194u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00650194 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650197u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00650197 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0065019au, 5u, 0xffdd8087e8ull, 0x0ull);
    {   /* 0065019a CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x65019fu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0065019fu);
    s3_instruction(c, 0x0065019fu, 1u, 0x50ull, 0x0ull);
    {   /* 0065019f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006501a0u, 5u, 0xffe1aa0de8ull, 0x0ull);
    {   /* 006501a0 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6501a5u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x006501a5u);
    s3_instruction(c, 0x006501a5u, 1u, 0x59ull, 0x0ull);
    {   /* 006501a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006501a6u, 1u, 0x59ull, 0x0ull);
    {   /* 006501a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006501a7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006501a7 MOV ECX,ESP */
    s3_instruction(c, 0x006501a9u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006501a9 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006501acu, 1u, 0x50ull, 0x0ull);
    {   /* 006501ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006501adu, 5u, 0xffdb31d0e8ull, 0x0ull);
    {   /* 006501ad CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6501b2u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006501b2u);
    s3_instruction(c, 0x006501b2u, 5u, 0xa968ull, 0x0ull);
    {   /* 006501b2 PUSH 0xa9 */
        uint32_t v_ = 0xa9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006501b7u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006501b7 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006501bau, 1u, 0x50ull, 0x0ull);
    {   /* 006501ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006501bbu, 1u, 0x57ull, 0x0ull);
    {   /* 006501bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006501bcu, 3u, 0xe475ffull, 0x0ull);
    {   /* 006501bc PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006501bfu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006501bf LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006501c2u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 006501c2 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x006501c6u, 5u, 0xffdd805be8ull, 0x0ull);
    {   /* 006501c6 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6501cbu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006501cbu);
    s3_instruction(c, 0x006501cbu, 1u, 0x50ull, 0x0ull);
    {   /* 006501cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006501ccu, 5u, 0xffe1a9e1e8ull, 0x0ull);
    {   /* 006501cc CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6501d1u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x006501d1u);
    s3_instruction(c, 0x006501d1u, 1u, 0x59ull, 0x0ull);
    {   /* 006501d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006501d2u, 1u, 0x59ull, 0x0ull);
    {   /* 006501d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006501d3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006501d3 MOV ECX,ESP */
    s3_instruction(c, 0x006501d5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006501d5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006501d8u, 1u, 0x50ull, 0x0ull);
    {   /* 006501d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006501d9u, 5u, 0xffdb31a4e8ull, 0x0ull);
    {   /* 006501d9 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6501deu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006501deu);
    s3_instruction(c, 0x006501deu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006501de MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006501e1u, 6u, 0x218888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x218u);  /* 006501e1 LEA ECX,dword ptr [EAX + 0x218] */
    s3_instruction(c, 0x006501e7u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 006501e7 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x006501ebu, 5u, 0xffdd82b8e8ull, 0x0ull);
    {   /* 006501eb CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6501f0u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x006501f0u);
    s3_instruction(c, 0x006501f0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006501f0 MOV ECX,EAX */
    s3_instruction(c, 0x006501f2u, 5u, 0xffdd7637e8ull, 0x0ull);
    {   /* 006501f2 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x6501f7u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x006501f7u);
    s3_instruction(c, 0x006501f7u, 5u, 0x21ab9ull, 0x0ull);
    c->r[1] = 0x21au;  /* 006501f7 MOV ECX,0x21a */
    s3_instruction(c, 0x006501fcu, 2u, 0xc82bull, 0x0ull);
    {   /* 006501fc SUB ECX,EAX */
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
    s3_instruction(c, 0x006501feu, 1u, 0x51ull, 0x0ull);
    {   /* 006501fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006501ffu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006501ff LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00650202u, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 00650202 MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x00650206u, 5u, 0xffdc436be8ull, 0x0ull);
    {   /* 00650206 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x65020bu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0065020bu);
    s3_instruction(c, 0x0065020bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0065020b MOV ECX,EAX */
    s3_instruction(c, 0x0065020du, 5u, 0xffdd759be8ull, 0x0ull);
    {   /* 0065020d CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x650212u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00650212u);
    s3_instruction(c, 0x00650212u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00650212 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650215u, 1u, 0x50ull, 0x0ull);
    {   /* 00650215 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650216u, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 00650216 MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x0065021au, 5u, 0xffdb26fee8ull, 0x0ull);
    {   /* 0065021a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x65021fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0065021fu);
    s3_instruction(c, 0x0065021fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0065021f CMP EAX,ESI */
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
    s3_instruction(c, 0x00650221u, 1u, 0x59ull, 0x0ull);
    {   /* 00650221 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650222u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0065022a; }  /* 00650222 JGE 0x65022a */
    s3_instruction(c, 0x00650224u, 1u, 0x50ull, 0x0ull);
    {   /* 00650224 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650225u, 5u, 0x40fbbae8ull, 0x0ull);
    {   /* 00650225 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x65022au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0065022au);
L_0065022a: ;
    s3_instruction(c, 0x0065022au, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0065022a LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0065022du, 1u, 0x50ull, 0x0ull);
    {   /* 0065022d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065022eu, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 0065022e MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x00650232u, 5u, 0xffdb26e6e8ull, 0x0ull);
    {   /* 00650232 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650237u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650237u);
    s3_instruction(c, 0x00650237u, 2u, 0xc63bull, 0x0ull);
    {   /* 00650237 CMP EAX,ESI */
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
    s3_instruction(c, 0x00650239u, 1u, 0x59ull, 0x0ull);
    {   /* 00650239 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065023au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650242; }  /* 0065023a JGE 0x650242 */
    s3_instruction(c, 0x0065023cu, 1u, 0x50ull, 0x0ull);
    {   /* 0065023c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065023du, 5u, 0x40fba2e8ull, 0x0ull);
    {   /* 0065023d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650242u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650242u);
L_00650242: ;
    s3_instruction(c, 0x00650242u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650242 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650245u, 1u, 0x50ull, 0x0ull);
    {   /* 00650245 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650246u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00650246 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0065024au, 5u, 0xffdb26cee8ull, 0x0ull);
    {   /* 0065024a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x65024fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0065024fu);
    s3_instruction(c, 0x0065024fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0065024f CMP EAX,ESI */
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
    s3_instruction(c, 0x00650251u, 1u, 0x59ull, 0x0ull);
    {   /* 00650251 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650252u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0065025a; }  /* 00650252 JGE 0x65025a */
    s3_instruction(c, 0x00650254u, 1u, 0x50ull, 0x0ull);
    {   /* 00650254 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650255u, 5u, 0x40fb8ae8ull, 0x0ull);
    {   /* 00650255 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x65025au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0065025au);
L_0065025a: ;
    s3_instruction(c, 0x0065025au, 1u, 0x53ull, 0x0ull);
    {   /* 0065025a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065025bu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0065025b LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0065025eu, 5u, 0xffdb2d22e8ull, 0x0ull);
    {   /* 0065025e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x650263u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00650263u);
    s3_instruction(c, 0x00650263u, 1u, 0x53ull, 0x0ull);
    {   /* 00650263 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650264u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00650264 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00650267u, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 00650267 MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x0065026bu, 5u, 0xffdb2d15e8ull, 0x0ull);
    {   /* 0065026b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x650270u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00650270u);
    s3_instruction(c, 0x00650270u, 1u, 0x56ull, 0x0ull);
    {   /* 00650270 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650271u, 1u, 0x56ull, 0x0ull);
    {   /* 00650271 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650272u, 1u, 0x57ull, 0x0ull);
    {   /* 00650272 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650273u, 3u, 0xb875ffull, 0x0ull);
    {   /* 00650273 PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650276u, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 00650276 MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x0065027au, 1u, 0x56ull, 0x0ull);
    {   /* 0065027a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065027bu, 1u, 0x56ull, 0x0ull);
    {   /* 0065027b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065027cu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 0065027c CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x650282u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650282u);
    s3_instruction(c, 0x00650282u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00650282 SHL EAX,0x1 */
    s3_instruction(c, 0x00650284u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00650284 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00650287u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00650287 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065028au, 5u, 0x410f01e8ull, 0x0ull);
    {   /* 0065028a CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x65028fu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0065028fu);
    s3_instruction(c, 0x0065028fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0065028f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00650292u, 1u, 0x53ull, 0x0ull);
    {   /* 00650292 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650293u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00650293 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650296u, 5u, 0xffdb2ceae8ull, 0x0ull);
    {   /* 00650296 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x65029bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0065029bu);
    s3_instruction(c, 0x0065029bu, 1u, 0x56ull, 0x0ull);
    {   /* 0065029b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065029cu, 1u, 0x56ull, 0x0ull);
    {   /* 0065029c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065029du, 1u, 0x57ull, 0x0ull);
    {   /* 0065029d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065029eu, 3u, 0xb875ffull, 0x0ull);
    {   /* 0065029e PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006502a1u, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 006502a1 MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x006502a5u, 1u, 0x56ull, 0x0ull);
    {   /* 006502a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006502a6u, 1u, 0x56ull, 0x0ull);
    {   /* 006502a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006502a7u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 006502a7 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6502adu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006502adu);
    s3_instruction(c, 0x006502adu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 006502ad SHL EAX,0x1 */
    s3_instruction(c, 0x006502afu, 3u, 0x3c083ull, 0x0ull);
    {   /* 006502af ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x006502b2u, 3u, 0xfce083ull, 0x0ull);
    {   /* 006502b2 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006502b5u, 5u, 0x410ed6e8ull, 0x0ull);
    {   /* 006502b5 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6502bau);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006502bau);
    s3_instruction(c, 0x006502bau, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 006502ba MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x006502bdu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006502bd LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006502c0u, 1u, 0x50ull, 0x0ull);
    {   /* 006502c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006502c1u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006502c1 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006502c4u, 1u, 0x50ull, 0x0ull);
    {   /* 006502c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006502c5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006502c5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006502c8u, 6u, 0x218888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x218u);  /* 006502c8 LEA ECX,dword ptr [EAX + 0x218] */
    s3_instruction(c, 0x006502ceu, 5u, 0xffdd81d2e8ull, 0x0ull);
    {   /* 006502ce CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6502d3u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006502d3u);
    s3_instruction(c, 0x006502d3u, 1u, 0x50ull, 0x0ull);
    {   /* 006502d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006502d4u, 1u, 0x57ull, 0x0ull);
    {   /* 006502d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006502d5u, 3u, 0xf075ffull, 0x0ull);
    {   /* 006502d5 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006502d8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 006502d8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006502dbu, 5u, 0xffdd7f46e8ull, 0x0ull);
    {   /* 006502db CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6502e0u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006502e0u);
    s3_instruction(c, 0x006502e0u, 1u, 0x50ull, 0x0ull);
    {   /* 006502e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006502e1u, 5u, 0xffe1a8cce8ull, 0x0ull);
    {   /* 006502e1 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6502e6u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x006502e6u);
    s3_instruction(c, 0x006502e6u, 1u, 0x59ull, 0x0ull);
    {   /* 006502e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006502e7u, 1u, 0x59ull, 0x0ull);
    {   /* 006502e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006502e8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006502e8 MOV ECX,ESP */
    s3_instruction(c, 0x006502eau, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006502ea MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006502edu, 1u, 0x50ull, 0x0ull);
    {   /* 006502ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006502eeu, 5u, 0xffdb308fe8ull, 0x0ull);
    {   /* 006502ee CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6502f3u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006502f3u);
    s3_instruction(c, 0x006502f3u, 5u, 0xbb68ull, 0x0ull);
    {   /* 006502f3 PUSH 0xbb */
        uint32_t v_ = 0xbbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006502f8u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006502f8 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006502fbu, 1u, 0x50ull, 0x0ull);
    {   /* 006502fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006502fcu, 1u, 0x57ull, 0x0ull);
    {   /* 006502fc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006502fdu, 3u, 0xe475ffull, 0x0ull);
    {   /* 006502fd PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650300u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00650300 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00650303u, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 00650303 MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x00650307u, 5u, 0xffdd7f1ae8ull, 0x0ull);
    {   /* 00650307 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x65030cu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0065030cu);
    s3_instruction(c, 0x0065030cu, 1u, 0x50ull, 0x0ull);
    {   /* 0065030c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065030du, 5u, 0xffe1a8a0e8ull, 0x0ull);
    {   /* 0065030d CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x650312u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x00650312u);
    s3_instruction(c, 0x00650312u, 1u, 0x59ull, 0x0ull);
    {   /* 00650312 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650313u, 1u, 0x59ull, 0x0ull);
    {   /* 00650313 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650314u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00650314 MOV ECX,ESP */
    s3_instruction(c, 0x00650316u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00650316 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00650319u, 1u, 0x50ull, 0x0ull);
    {   /* 00650319 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065031au, 5u, 0xffdb3063e8ull, 0x0ull);
    {   /* 0065031a CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x65031fu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0065031fu);
    s3_instruction(c, 0x0065031fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0065031f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650322u, 6u, 0x218888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x218u);  /* 00650322 LEA ECX,dword ptr [EAX + 0x218] */
    s3_instruction(c, 0x00650328u, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 00650328 MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x0065032cu, 5u, 0xffdd8177e8ull, 0x0ull);
    {   /* 0065032c CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x650331u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00650331u);
    s3_instruction(c, 0x00650331u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00650331 MOV ECX,EAX */
    s3_instruction(c, 0x00650333u, 5u, 0xffdd74f6e8ull, 0x0ull);
    {   /* 00650333 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x650338u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00650338u);
    s3_instruction(c, 0x00650338u, 5u, 0x227b9ull, 0x0ull);
    c->r[1] = 0x227u;  /* 00650338 MOV ECX,0x227 */
    s3_instruction(c, 0x0065033du, 2u, 0xc82bull, 0x0ull);
    {   /* 0065033d SUB ECX,EAX */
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
    s3_instruction(c, 0x0065033fu, 1u, 0x51ull, 0x0ull);
    {   /* 0065033f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650340u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00650340 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00650343u, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 00650343 MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x00650347u, 5u, 0xffdc422ae8ull, 0x0ull);
    {   /* 00650347 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x65034cu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0065034cu);
    s3_instruction(c, 0x0065034cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0065034c MOV ECX,EAX */
    s3_instruction(c, 0x0065034eu, 5u, 0xffdd745ae8ull, 0x0ull);
    {   /* 0065034e CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x650353u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00650353u);
    s3_instruction(c, 0x00650353u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00650353 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650356u, 1u, 0x50ull, 0x0ull);
    {   /* 00650356 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650357u, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 00650357 MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x0065035bu, 5u, 0xffdb25bde8ull, 0x0ull);
    {   /* 0065035b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650360u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650360u);
    s3_instruction(c, 0x00650360u, 2u, 0xc63bull, 0x0ull);
    {   /* 00650360 CMP EAX,ESI */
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
    s3_instruction(c, 0x00650362u, 1u, 0x59ull, 0x0ull);
    {   /* 00650362 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650363u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0065036b; }  /* 00650363 JGE 0x65036b */
    s3_instruction(c, 0x00650365u, 1u, 0x50ull, 0x0ull);
    {   /* 00650365 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650366u, 5u, 0x40fa79e8ull, 0x0ull);
    {   /* 00650366 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x65036bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0065036bu);
L_0065036b: ;
    s3_instruction(c, 0x0065036bu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0065036b LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0065036eu, 1u, 0x50ull, 0x0ull);
    {   /* 0065036e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065036fu, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 0065036f MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x00650373u, 5u, 0xffdb25a5e8ull, 0x0ull);
    {   /* 00650373 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650378u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650378u);
    s3_instruction(c, 0x00650378u, 2u, 0xc63bull, 0x0ull);
    {   /* 00650378 CMP EAX,ESI */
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
    s3_instruction(c, 0x0065037au, 1u, 0x59ull, 0x0ull);
    {   /* 0065037a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065037bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650383; }  /* 0065037b JGE 0x650383 */
    s3_instruction(c, 0x0065037du, 1u, 0x50ull, 0x0ull);
    {   /* 0065037d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065037eu, 5u, 0x40fa61e8ull, 0x0ull);
    {   /* 0065037e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650383u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650383u);
L_00650383: ;
    s3_instruction(c, 0x00650383u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650383 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650386u, 1u, 0x50ull, 0x0ull);
    {   /* 00650386 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650387u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00650387 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0065038bu, 5u, 0xffdb258de8ull, 0x0ull);
    {   /* 0065038b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650390u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650390u);
    s3_instruction(c, 0x00650390u, 2u, 0xc63bull, 0x0ull);
    {   /* 00650390 CMP EAX,ESI */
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
    s3_instruction(c, 0x00650392u, 1u, 0x59ull, 0x0ull);
    {   /* 00650392 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650393u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0065039b; }  /* 00650393 JGE 0x65039b */
    s3_instruction(c, 0x00650395u, 1u, 0x50ull, 0x0ull);
    {   /* 00650395 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650396u, 5u, 0x40fa49e8ull, 0x0ull);
    {   /* 00650396 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x65039bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0065039bu);
L_0065039b: ;
    s3_instruction(c, 0x0065039bu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0065039b LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0065039eu, 1u, 0x50ull, 0x0ull);
    {   /* 0065039e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065039fu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0065039f CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6503a5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006503a5u);
    s3_instruction(c, 0x006503a5u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006503a5 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006503a8u, 1u, 0x53ull, 0x0ull);
    {   /* 006503a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006503a9u, 1u, 0x50ull, 0x0ull);
    {   /* 006503a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006503aau, 5u, 0xffdb27dde8ull, 0x0ull);
    {   /* 006503aa CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6503afu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006503afu);
    s3_instruction(c, 0x006503afu, 2u, 0xc63bull, 0x0ull);
    {   /* 006503af CMP EAX,ESI */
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
    s3_instruction(c, 0x006503b1u, 1u, 0x59ull, 0x0ull);
    {   /* 006503b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006503b2u, 1u, 0x59ull, 0x0ull);
    {   /* 006503b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006503b3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006503bb; }  /* 006503b3 JGE 0x6503bb */
    s3_instruction(c, 0x006503b5u, 1u, 0x50ull, 0x0ull);
    {   /* 006503b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006503b6u, 5u, 0x40fa29e8ull, 0x0ull);
    {   /* 006503b6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6503bbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006503bbu);
L_006503bb: ;
    s3_instruction(c, 0x006503bbu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006503bb LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006503beu, 1u, 0x50ull, 0x0ull);
    {   /* 006503be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006503bfu, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 006503bf MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x006503c3u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006503c3 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6503c9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006503c9u);
    s3_instruction(c, 0x006503c9u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006503c9 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006503ccu, 1u, 0x53ull, 0x0ull);
    {   /* 006503cc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006503cdu, 1u, 0x50ull, 0x0ull);
    {   /* 006503cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006503ceu, 5u, 0xffdb27b9e8ull, 0x0ull);
    {   /* 006503ce CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6503d3u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006503d3u);
    s3_instruction(c, 0x006503d3u, 2u, 0xc63bull, 0x0ull);
    {   /* 006503d3 CMP EAX,ESI */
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
    s3_instruction(c, 0x006503d5u, 1u, 0x59ull, 0x0ull);
    {   /* 006503d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006503d6u, 1u, 0x59ull, 0x0ull);
    {   /* 006503d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006503d7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006503df; }  /* 006503d7 JGE 0x6503df */
    s3_instruction(c, 0x006503d9u, 1u, 0x50ull, 0x0ull);
    {   /* 006503d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006503dau, 5u, 0x40fa05e8ull, 0x0ull);
    {   /* 006503da CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6503dfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006503dfu);
L_006503df: ;
    s3_instruction(c, 0x006503dfu, 1u, 0x56ull, 0x0ull);
    {   /* 006503df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006503e0u, 1u, 0x56ull, 0x0ull);
    {   /* 006503e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006503e1u, 1u, 0x57ull, 0x0ull);
    {   /* 006503e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006503e2u, 3u, 0xb075ffull, 0x0ull);
    {   /* 006503e2 PUSH dword ptr [EBP + -0x50] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006503e5u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 006503e5 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x006503e9u, 1u, 0x56ull, 0x0ull);
    {   /* 006503e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006503eau, 1u, 0x56ull, 0x0ull);
    {   /* 006503ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006503ebu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 006503eb CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6503f1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006503f1u);
    s3_instruction(c, 0x006503f1u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 006503f1 SHL EAX,0x1 */
    s3_instruction(c, 0x006503f3u, 3u, 0x3c083ull, 0x0ull);
    {   /* 006503f3 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x006503f6u, 3u, 0xfce083ull, 0x0ull);
    {   /* 006503f6 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006503f9u, 5u, 0x410d92e8ull, 0x0ull);
    {   /* 006503f9 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6503feu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006503feu);
    s3_instruction(c, 0x006503feu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006503fe LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00650404u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00650404 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00650407u, 1u, 0x50ull, 0x0ull);
    {   /* 00650407 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650408u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00650408 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x65040eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0065040eu);
    s3_instruction(c, 0x0065040eu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0065040e LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00650414u, 1u, 0x53ull, 0x0ull);
    {   /* 00650414 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650415u, 1u, 0x50ull, 0x0ull);
    {   /* 00650415 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650416u, 5u, 0xffdb2771e8ull, 0x0ull);
    {   /* 00650416 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x65041bu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0065041bu);
    s3_instruction(c, 0x0065041bu, 2u, 0xc63bull, 0x0ull);
    {   /* 0065041b CMP EAX,ESI */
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
    s3_instruction(c, 0x0065041du, 1u, 0x59ull, 0x0ull);
    {   /* 0065041d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065041eu, 1u, 0x59ull, 0x0ull);
    {   /* 0065041e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065041fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650427; }  /* 0065041f JGE 0x650427 */
    s3_instruction(c, 0x00650421u, 1u, 0x50ull, 0x0ull);
    {   /* 00650421 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650422u, 5u, 0x40f9bde8ull, 0x0ull);
    {   /* 00650422 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650427u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650427u);
L_00650427: ;
    s3_instruction(c, 0x00650427u, 1u, 0x56ull, 0x0ull);
    {   /* 00650427 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650428u, 1u, 0x56ull, 0x0ull);
    {   /* 00650428 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650429u, 1u, 0x57ull, 0x0ull);
    {   /* 00650429 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065042au, 3u, 0xb075ffull, 0x0ull);
    {   /* 0065042a PUSH dword ptr [EBP + -0x50] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065042du, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 0065042d MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x00650431u, 1u, 0x56ull, 0x0ull);
    {   /* 00650431 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650432u, 1u, 0x56ull, 0x0ull);
    {   /* 00650432 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650433u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00650433 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x650439u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650439u);
    s3_instruction(c, 0x00650439u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00650439 SHL EAX,0x1 */
    s3_instruction(c, 0x0065043bu, 3u, 0x3c083ull, 0x0ull);
    {   /* 0065043b ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x0065043eu, 3u, 0xfce083ull, 0x0ull);
    {   /* 0065043e AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650441u, 5u, 0x410d4ae8ull, 0x0ull);
    {   /* 00650441 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x650446u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00650446u);
    s3_instruction(c, 0x00650446u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00650446 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00650449u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650449 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0065044cu, 1u, 0x50ull, 0x0ull);
    {   /* 0065044c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065044du, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0065044d LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00650450u, 1u, 0x50ull, 0x0ull);
    {   /* 00650450 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650451u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00650451 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650454u, 6u, 0x218888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x218u);  /* 00650454 LEA ECX,dword ptr [EAX + 0x218] */
    s3_instruction(c, 0x0065045au, 5u, 0xffdd8046e8ull, 0x0ull);
    {   /* 0065045a CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x65045fu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0065045fu);
    s3_instruction(c, 0x0065045fu, 1u, 0x50ull, 0x0ull);
    {   /* 0065045f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650460u, 1u, 0x57ull, 0x0ull);
    {   /* 00650460 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650461u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00650461 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650464u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00650464 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00650467u, 5u, 0xffdd7dbae8ull, 0x0ull);
    {   /* 00650467 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x65046cu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0065046cu);
    s3_instruction(c, 0x0065046cu, 1u, 0x50ull, 0x0ull);
    {   /* 0065046c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065046du, 5u, 0xffe1a740e8ull, 0x0ull);
    {   /* 0065046d CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x650472u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x00650472u);
    s3_instruction(c, 0x00650472u, 1u, 0x59ull, 0x0ull);
    {   /* 00650472 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650473u, 1u, 0x59ull, 0x0ull);
    {   /* 00650473 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650474u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00650474 MOV ECX,ESP */
    s3_instruction(c, 0x00650476u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00650476 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00650479u, 1u, 0x50ull, 0x0ull);
    {   /* 00650479 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065047au, 5u, 0xffdb2f03e8ull, 0x0ull);
    {   /* 0065047a CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x65047fu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0065047fu);
    s3_instruction(c, 0x0065047fu, 5u, 0xc968ull, 0x0ull);
    {   /* 0065047f PUSH 0xc9 */
        uint32_t v_ = 0xc9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650484u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00650484 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0065048au, 1u, 0x50ull, 0x0ull);
    {   /* 0065048a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065048bu, 1u, 0x57ull, 0x0ull);
    {   /* 0065048b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065048cu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0065048c PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065048fu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0065048f LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00650492u, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 00650492 MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x00650496u, 5u, 0xffdd7d8be8ull, 0x0ull);
    {   /* 00650496 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x65049bu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0065049bu);
    s3_instruction(c, 0x0065049bu, 1u, 0x50ull, 0x0ull);
    {   /* 0065049b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065049cu, 5u, 0xffe1a711e8ull, 0x0ull);
    {   /* 0065049c CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6504a1u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x006504a1u);
    s3_instruction(c, 0x006504a1u, 1u, 0x59ull, 0x0ull);
    {   /* 006504a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006504a2u, 1u, 0x59ull, 0x0ull);
    {   /* 006504a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006504a3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006504a3 MOV ECX,ESP */
    s3_instruction(c, 0x006504a5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006504a5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006504a8u, 1u, 0x50ull, 0x0ull);
    {   /* 006504a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006504a9u, 5u, 0xffdb2ed4e8ull, 0x0ull);
    {   /* 006504a9 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6504aeu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006504aeu);
    s3_instruction(c, 0x006504aeu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006504ae MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006504b1u, 6u, 0x218888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x218u);  /* 006504b1 LEA ECX,dword ptr [EAX + 0x218] */
    s3_instruction(c, 0x006504b7u, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 006504b7 MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x006504bbu, 5u, 0xffdd7fe8e8ull, 0x0ull);
    {   /* 006504bb CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6504c0u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x006504c0u);
    s3_instruction(c, 0x006504c0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006504c0 MOV ECX,EAX */
    s3_instruction(c, 0x006504c2u, 5u, 0xffdd7367e8ull, 0x0ull);
    {   /* 006504c2 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x6504c7u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x006504c7u);
    s3_instruction(c, 0x006504c7u, 5u, 0x227b9ull, 0x0ull);
    c->r[1] = 0x227u;  /* 006504c7 MOV ECX,0x227 */
    s3_instruction(c, 0x006504ccu, 2u, 0xc82bull, 0x0ull);
    {   /* 006504cc SUB ECX,EAX */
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
    s3_instruction(c, 0x006504ceu, 1u, 0x51ull, 0x0ull);
    {   /* 006504ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006504cfu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006504cf LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006504d2u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 006504d2 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x006504d6u, 5u, 0xffdc409be8ull, 0x0ull);
    {   /* 006504d6 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6504dbu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006504dbu);
    s3_instruction(c, 0x006504dbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006504db MOV ECX,EAX */
    s3_instruction(c, 0x006504ddu, 5u, 0xffdd72cbe8ull, 0x0ull);
    {   /* 006504dd CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6504e2u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006504e2u);
    s3_instruction(c, 0x006504e2u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006504e2 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006504e8u, 1u, 0x50ull, 0x0ull);
    {   /* 006504e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006504e9u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 006504e9 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x006504edu, 5u, 0xffdb242be8ull, 0x0ull);
    {   /* 006504ed CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6504f2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006504f2u);
    s3_instruction(c, 0x006504f2u, 2u, 0xc63bull, 0x0ull);
    {   /* 006504f2 CMP EAX,ESI */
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
    s3_instruction(c, 0x006504f4u, 1u, 0x59ull, 0x0ull);
    {   /* 006504f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006504f5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006504fd; }  /* 006504f5 JGE 0x6504fd */
    s3_instruction(c, 0x006504f7u, 1u, 0x50ull, 0x0ull);
    {   /* 006504f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006504f8u, 5u, 0x40f8e7e8ull, 0x0ull);
    {   /* 006504f8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6504fdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006504fdu);
L_006504fd: ;
    s3_instruction(c, 0x006504fdu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006504fd LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00650500u, 1u, 0x50ull, 0x0ull);
    {   /* 00650500 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650501u, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 00650501 MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x00650505u, 5u, 0xffdb2413e8ull, 0x0ull);
    {   /* 00650505 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x65050au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0065050au);
    s3_instruction(c, 0x0065050au, 2u, 0xc63bull, 0x0ull);
    {   /* 0065050a CMP EAX,ESI */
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
    s3_instruction(c, 0x0065050cu, 1u, 0x59ull, 0x0ull);
    {   /* 0065050c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065050du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650515; }  /* 0065050d JGE 0x650515 */
    s3_instruction(c, 0x0065050fu, 1u, 0x50ull, 0x0ull);
    {   /* 0065050f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650510u, 5u, 0x40f8cfe8ull, 0x0ull);
    {   /* 00650510 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650515u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650515u);
L_00650515: ;
    s3_instruction(c, 0x00650515u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650515 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650518u, 1u, 0x50ull, 0x0ull);
    {   /* 00650518 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650519u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00650519 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0065051du, 5u, 0xffdb23fbe8ull, 0x0ull);
    {   /* 0065051d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650522u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650522u);
    s3_instruction(c, 0x00650522u, 2u, 0xc63bull, 0x0ull);
    {   /* 00650522 CMP EAX,ESI */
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
    s3_instruction(c, 0x00650524u, 1u, 0x59ull, 0x0ull);
    {   /* 00650524 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650525u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0065052d; }  /* 00650525 JGE 0x65052d */
    s3_instruction(c, 0x00650527u, 1u, 0x50ull, 0x0ull);
    {   /* 00650527 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650528u, 5u, 0x40f8b7e8ull, 0x0ull);
    {   /* 00650528 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x65052du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0065052du);
L_0065052d: ;
    s3_instruction(c, 0x0065052du, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0065052d LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00650533u, 1u, 0x50ull, 0x0ull);
    {   /* 00650533 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650534u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00650534 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x65053au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0065053au);
    s3_instruction(c, 0x0065053au, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0065053a LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00650540u, 1u, 0x53ull, 0x0ull);
    {   /* 00650540 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650541u, 1u, 0x50ull, 0x0ull);
    {   /* 00650541 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650542u, 5u, 0xffdb2645e8ull, 0x0ull);
    {   /* 00650542 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x650547u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00650547u);
    s3_instruction(c, 0x00650547u, 2u, 0xc63bull, 0x0ull);
    {   /* 00650547 CMP EAX,ESI */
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
    s3_instruction(c, 0x00650549u, 1u, 0x59ull, 0x0ull);
    {   /* 00650549 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065054au, 1u, 0x59ull, 0x0ull);
    {   /* 0065054a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065054bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650553; }  /* 0065054b JGE 0x650553 */
    s3_instruction(c, 0x0065054du, 1u, 0x50ull, 0x0ull);
    {   /* 0065054d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065054eu, 5u, 0x40f891e8ull, 0x0ull);
    {   /* 0065054e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650553u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650553u);
L_00650553: ;
    s3_instruction(c, 0x00650553u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00650553 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00650556u, 1u, 0x50ull, 0x0ull);
    {   /* 00650556 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650557u, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 00650557 MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x0065055bu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0065055b CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x650561u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650561u);
    s3_instruction(c, 0x00650561u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00650561 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00650564u, 1u, 0x53ull, 0x0ull);
    {   /* 00650564 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650565u, 1u, 0x50ull, 0x0ull);
    {   /* 00650565 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650566u, 5u, 0xffdb2621e8ull, 0x0ull);
    {   /* 00650566 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x65056bu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0065056bu);
    s3_instruction(c, 0x0065056bu, 2u, 0xc63bull, 0x0ull);
    {   /* 0065056b CMP EAX,ESI */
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
    s3_instruction(c, 0x0065056du, 1u, 0x59ull, 0x0ull);
    {   /* 0065056d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065056eu, 1u, 0x59ull, 0x0ull);
    {   /* 0065056e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065056fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650577; }  /* 0065056f JGE 0x650577 */
    s3_instruction(c, 0x00650571u, 1u, 0x50ull, 0x0ull);
    {   /* 00650571 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650572u, 5u, 0x40f86de8ull, 0x0ull);
    {   /* 00650572 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650577u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650577u);
L_00650577: ;
    s3_instruction(c, 0x00650577u, 1u, 0x56ull, 0x0ull);
    {   /* 00650577 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650578u, 1u, 0x56ull, 0x0ull);
    {   /* 00650578 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650579u, 1u, 0x57ull, 0x0ull);
    {   /* 00650579 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065057au, 3u, 0xbc75ffull, 0x0ull);
    {   /* 0065057a PUSH dword ptr [EBP + -0x44] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065057du, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 0065057d MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x00650581u, 1u, 0x56ull, 0x0ull);
    {   /* 00650581 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650582u, 1u, 0x56ull, 0x0ull);
    {   /* 00650582 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650583u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00650583 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x650589u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650589u);
    s3_instruction(c, 0x00650589u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00650589 SHL EAX,0x1 */
    s3_instruction(c, 0x0065058bu, 3u, 0x3c083ull, 0x0ull);
    {   /* 0065058b ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x0065058eu, 3u, 0xfce083ull, 0x0ull);
    {   /* 0065058e AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650591u, 5u, 0x410bfae8ull, 0x0ull);
    {   /* 00650591 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x650596u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00650596u);
    s3_instruction(c, 0x00650596u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650596 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650599u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00650599 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0065059cu, 1u, 0x50ull, 0x0ull);
    {   /* 0065059c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065059du, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0065059d CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6505a3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006505a3u);
    s3_instruction(c, 0x006505a3u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006505a3 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006505a6u, 1u, 0x53ull, 0x0ull);
    {   /* 006505a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505a7u, 1u, 0x50ull, 0x0ull);
    {   /* 006505a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505a8u, 5u, 0xffdb25dfe8ull, 0x0ull);
    {   /* 006505a8 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6505adu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006505adu);
    s3_instruction(c, 0x006505adu, 2u, 0xc63bull, 0x0ull);
    {   /* 006505ad CMP EAX,ESI */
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
    s3_instruction(c, 0x006505afu, 1u, 0x59ull, 0x0ull);
    {   /* 006505af POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006505b0u, 1u, 0x59ull, 0x0ull);
    {   /* 006505b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006505b1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006505b9; }  /* 006505b1 JGE 0x6505b9 */
    s3_instruction(c, 0x006505b3u, 1u, 0x50ull, 0x0ull);
    {   /* 006505b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505b4u, 5u, 0x40f82be8ull, 0x0ull);
    {   /* 006505b4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6505b9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006505b9u);
L_006505b9: ;
    s3_instruction(c, 0x006505b9u, 1u, 0x56ull, 0x0ull);
    {   /* 006505b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505bau, 1u, 0x56ull, 0x0ull);
    {   /* 006505ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505bbu, 1u, 0x57ull, 0x0ull);
    {   /* 006505bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505bcu, 3u, 0xbc75ffull, 0x0ull);
    {   /* 006505bc PUSH dword ptr [EBP + -0x44] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505bfu, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 006505bf MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x006505c3u, 1u, 0x56ull, 0x0ull);
    {   /* 006505c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505c4u, 1u, 0x56ull, 0x0ull);
    {   /* 006505c4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505c5u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 006505c5 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6505cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006505cbu);
    s3_instruction(c, 0x006505cbu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 006505cb SHL EAX,0x1 */
    s3_instruction(c, 0x006505cdu, 3u, 0x3c083ull, 0x0ull);
    {   /* 006505cd ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x006505d0u, 3u, 0xfce083ull, 0x0ull);
    {   /* 006505d0 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006505d3u, 5u, 0x410bb8e8ull, 0x0ull);
    {   /* 006505d3 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6505d8u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006505d8u);
    s3_instruction(c, 0x006505d8u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 006505d8 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x006505dbu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006505db LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006505e1u, 1u, 0x50ull, 0x0ull);
    {   /* 006505e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505e2u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006505e2 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006505e5u, 1u, 0x50ull, 0x0ull);
    {   /* 006505e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505e6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006505e6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006505e9u, 6u, 0x218888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x218u);  /* 006505e9 LEA ECX,dword ptr [EAX + 0x218] */
    s3_instruction(c, 0x006505efu, 5u, 0xffdd7eb1e8ull, 0x0ull);
    {   /* 006505ef CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6505f4u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006505f4u);
    s3_instruction(c, 0x006505f4u, 1u, 0x50ull, 0x0ull);
    {   /* 006505f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505f5u, 1u, 0x57ull, 0x0ull);
    {   /* 006505f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505f6u, 3u, 0xf075ffull, 0x0ull);
    {   /* 006505f6 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006505f9u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006505f9 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006505fcu, 5u, 0xffdd7c25e8ull, 0x0ull);
    {   /* 006505fc CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x650601u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00650601u);
    s3_instruction(c, 0x00650601u, 1u, 0x50ull, 0x0ull);
    {   /* 00650601 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650602u, 5u, 0xffe1a5abe8ull, 0x0ull);
    {   /* 00650602 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x650607u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x00650607u);
    s3_instruction(c, 0x00650607u, 1u, 0x59ull, 0x0ull);
    {   /* 00650607 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650608u, 1u, 0x59ull, 0x0ull);
    {   /* 00650608 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650609u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00650609 MOV ECX,ESP */
    s3_instruction(c, 0x0065060bu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0065060b MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0065060eu, 1u, 0x50ull, 0x0ull);
    {   /* 0065060e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065060fu, 5u, 0xffdb2d6ee8ull, 0x0ull);
    {   /* 0065060f CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x650614u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00650614u);
    s3_instruction(c, 0x00650614u, 5u, 0xd768ull, 0x0ull);
    {   /* 00650614 PUSH 0xd7 */
        uint32_t v_ = 0xd7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650619u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650619 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0065061cu, 1u, 0x50ull, 0x0ull);
    {   /* 0065061c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065061du, 1u, 0x57ull, 0x0ull);
    {   /* 0065061d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065061eu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0065061e PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650621u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00650621 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00650624u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00650624 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x00650628u, 5u, 0xffdd7bf9e8ull, 0x0ull);
    {   /* 00650628 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x65062du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0065062du);
    s3_instruction(c, 0x0065062du, 1u, 0x50ull, 0x0ull);
    {   /* 0065062d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065062eu, 5u, 0xffe1a57fe8ull, 0x0ull);
    {   /* 0065062e CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x650633u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x00650633u);
    s3_instruction(c, 0x00650633u, 1u, 0x59ull, 0x0ull);
    {   /* 00650633 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650634u, 1u, 0x59ull, 0x0ull);
    {   /* 00650634 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650635u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00650635 MOV ECX,ESP */
    s3_instruction(c, 0x00650637u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00650637 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0065063au, 1u, 0x50ull, 0x0ull);
    {   /* 0065063a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065063bu, 5u, 0xffdb2d42e8ull, 0x0ull);
    {   /* 0065063b CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x650640u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00650640u);
    s3_instruction(c, 0x00650640u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00650640 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650643u, 6u, 0x218888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x218u);  /* 00650643 LEA ECX,dword ptr [EAX + 0x218] */
    s3_instruction(c, 0x00650649u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00650649 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x0065064du, 5u, 0xffdd7e56e8ull, 0x0ull);
    {   /* 0065064d CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x650652u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00650652u);
    s3_instruction(c, 0x00650652u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00650652 MOV ECX,EAX */
    s3_instruction(c, 0x00650654u, 5u, 0xffdd71d5e8ull, 0x0ull);
    {   /* 00650654 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x650659u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00650659u);
    s3_instruction(c, 0x00650659u, 5u, 0x227b9ull, 0x0ull);
    c->r[1] = 0x227u;  /* 00650659 MOV ECX,0x227 */
    s3_instruction(c, 0x0065065eu, 2u, 0xc82bull, 0x0ull);
    {   /* 0065065e SUB ECX,EAX */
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
    s3_instruction(c, 0x00650660u, 1u, 0x51ull, 0x0ull);
    {   /* 00650660 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650661u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00650661 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00650664u, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 00650664 MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x00650668u, 5u, 0xffdc3f09e8ull, 0x0ull);
    {   /* 00650668 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x65066du);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0065066du);
    s3_instruction(c, 0x0065066du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0065066d MOV ECX,EAX */
    s3_instruction(c, 0x0065066fu, 5u, 0xffdd7139e8ull, 0x0ull);
    {   /* 0065066f CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x650674u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00650674u);
    s3_instruction(c, 0x00650674u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650674 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650677u, 1u, 0x50ull, 0x0ull);
    {   /* 00650677 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650678u, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 00650678 MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x0065067cu, 5u, 0xffdb229ce8ull, 0x0ull);
    {   /* 0065067c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650681u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650681u);
    s3_instruction(c, 0x00650681u, 2u, 0xc63bull, 0x0ull);
    {   /* 00650681 CMP EAX,ESI */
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
    s3_instruction(c, 0x00650683u, 1u, 0x59ull, 0x0ull);
    {   /* 00650683 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650684u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0065068c; }  /* 00650684 JGE 0x65068c */
    s3_instruction(c, 0x00650686u, 1u, 0x50ull, 0x0ull);
    {   /* 00650686 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650687u, 5u, 0x40f758e8ull, 0x0ull);
    {   /* 00650687 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x65068cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0065068cu);
L_0065068c: ;
    s3_instruction(c, 0x0065068cu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0065068c LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0065068fu, 1u, 0x50ull, 0x0ull);
    {   /* 0065068f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650690u, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 00650690 MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x00650694u, 5u, 0xffdb2284e8ull, 0x0ull);
    {   /* 00650694 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650699u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650699u);
    s3_instruction(c, 0x00650699u, 2u, 0xc63bull, 0x0ull);
    {   /* 00650699 CMP EAX,ESI */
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
    s3_instruction(c, 0x0065069bu, 1u, 0x59ull, 0x0ull);
    {   /* 0065069b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065069cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006506a4; }  /* 0065069c JGE 0x6506a4 */
    s3_instruction(c, 0x0065069eu, 1u, 0x50ull, 0x0ull);
    {   /* 0065069e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065069fu, 5u, 0x40f740e8ull, 0x0ull);
    {   /* 0065069f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6506a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006506a4u);
L_006506a4: ;
    s3_instruction(c, 0x006506a4u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006506a4 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006506aau, 1u, 0x50ull, 0x0ull);
    {   /* 006506aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006506abu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006506ab MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006506afu, 5u, 0xffdb2269e8ull, 0x0ull);
    {   /* 006506af CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6506b4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006506b4u);
    s3_instruction(c, 0x006506b4u, 2u, 0xc63bull, 0x0ull);
    {   /* 006506b4 CMP EAX,ESI */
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
    s3_instruction(c, 0x006506b6u, 1u, 0x59ull, 0x0ull);
    {   /* 006506b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006506b7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006506bf; }  /* 006506b7 JGE 0x6506bf */
    s3_instruction(c, 0x006506b9u, 1u, 0x50ull, 0x0ull);
    {   /* 006506b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006506bau, 5u, 0x40f725e8ull, 0x0ull);
    {   /* 006506ba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6506bfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006506bfu);
L_006506bf: ;
    s3_instruction(c, 0x006506bfu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006506bf MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006506c2u, 7u, 0x100000744b883ull, 0x0ull);
    {   /* 006506c2 CMP dword ptr [EAX + 0x744],0x1 */
        uint32_t ad_ = (c->r[0] + 0x744u);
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
    s3_instruction(c, 0x006506c9u, 6u, 0x8d2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00650fa1; }  /* 006506c9 JNE 0x650fa1 */
    s3_instruction(c, 0x006506cfu, 2u, 0xff33ull, 0x0ull);
    {   /* 006506cf XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006506d1u, 3u, 0x947d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[7]));  /* 006506d1 MOV dword ptr [EBP + -0x6c],EDI */
    s3_instruction(c, 0x006506d4u, 3u, 0xd07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[7]));  /* 006506d4 MOV dword ptr [EBP + -0x30],EDI */
    s3_instruction(c, 0x006506d7u, 5u, 0x1d4beull, 0x0ull);
    c->r[6] = 0x1d4u;  /* 006506d7 MOV ESI,0x1d4 */
    s3_instruction(c, 0x006506dcu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006506dc LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006506dfu, 1u, 0x56ull, 0x0ull);
    {   /* 006506df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006506e0u, 1u, 0x50ull, 0x0ull);
    {   /* 006506e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006506e1u, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 006506e1 MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x006506e5u, 5u, 0x14e11be8ull, 0x0ull);
    {   /* 006506e5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6506eau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006506eau);
    s3_instruction(c, 0x006506eau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006506ea MOV ECX,EAX */
    s3_instruction(c, 0x006506ecu, 5u, 0xffdb5d64e8ull, 0x0ull);
    {   /* 006506ec CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6506f1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006506f1u);
    s3_instruction(c, 0x006506f1u, 3u, 0xa875ffull, 0x0ull);
    {   /* 006506f1 PUSH dword ptr [EBP + -0x58] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006506f4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006506f4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006506f6u, 1u, 0x50ull, 0x0ull);
    {   /* 006506f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006506f7u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006506f7 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006506fau, 1u, 0x50ull, 0x0ull);
    {   /* 006506fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006506fbu, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 006506fb MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x006506ffu, 5u, 0xffdf5447e8ull, 0x0ull);
    {   /* 006506ff CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x650704u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00650704u);
    s3_instruction(c, 0x00650704u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00650704 ADD ESP,0xc */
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
    s3_instruction(c, 0x00650707u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00650707 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0065070au, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 0065070a MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x0065070eu, 5u, 0xffdb5bcce8ull, 0x0ull);
    {   /* 0065070e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x650713u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00650713u);
    s3_instruction(c, 0x00650713u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00650713 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00650716u, 1u, 0x56ull, 0x0ull);
    {   /* 00650716 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650717u, 1u, 0x50ull, 0x0ull);
    {   /* 00650717 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650718u, 5u, 0x14e0e8e8ull, 0x0ull);
    {   /* 00650718 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x65071du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0065071du);
    s3_instruction(c, 0x0065071du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0065071d MOV ECX,EAX */
    s3_instruction(c, 0x0065071fu, 5u, 0xffdb5d31e8ull, 0x0ull);
    {   /* 0065071f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x650724u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00650724u);
    s3_instruction(c, 0x00650724u, 3u, 0xac75ffull, 0x0ull);
    {   /* 00650724 PUSH dword ptr [EBP + -0x54] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650727u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00650727 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00650729u, 1u, 0x50ull, 0x0ull);
    {   /* 00650729 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065072au, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0065072a LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0065072du, 1u, 0x50ull, 0x0ull);
    {   /* 0065072d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065072eu, 4u, 0x4afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4au));  /* 0065072e MOV byte ptr [EBP + -0x4],0x4a */
    s3_instruction(c, 0x00650732u, 5u, 0xffdf5414e8ull, 0x0ull);
    {   /* 00650732 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x650737u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00650737u);
    s3_instruction(c, 0x00650737u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00650737 ADD ESP,0xc */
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
    s3_instruction(c, 0x0065073au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0065073a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0065073du, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 0065073d MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x00650741u, 5u, 0xffdb5b99e8ull, 0x0ull);
    {   /* 00650741 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x650746u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00650746u);
    s3_instruction(c, 0x00650746u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 00650746 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x00650749u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00650749 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0065074cu, 1u, 0x50ull, 0x0ull);
    {   /* 0065074c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065074du, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 0065074d MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x00650751u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00650751 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x650757u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650757u);
    s3_instruction(c, 0x00650757u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00650757 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0065075au, 1u, 0x53ull, 0x0ull);
    {   /* 0065075a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065075bu, 1u, 0x50ull, 0x0ull);
    {   /* 0065075b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065075cu, 5u, 0xffdb242be8ull, 0x0ull);
    {   /* 0065075c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x650761u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00650761u);
    s3_instruction(c, 0x00650761u, 2u, 0xc73bull, 0x0ull);
    {   /* 00650761 CMP EAX,EDI */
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
    s3_instruction(c, 0x00650763u, 1u, 0x59ull, 0x0ull);
    {   /* 00650763 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650764u, 1u, 0x59ull, 0x0ull);
    {   /* 00650764 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650765u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0065076d; }  /* 00650765 JGE 0x65076d */
    s3_instruction(c, 0x00650767u, 1u, 0x50ull, 0x0ull);
    {   /* 00650767 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650768u, 5u, 0x40f677e8ull, 0x0ull);
    {   /* 00650768 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x65076du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0065076du);
L_0065076d: ;
    s3_instruction(c, 0x0065076du, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0065076d LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650770u, 1u, 0x50ull, 0x0ull);
    {   /* 00650770 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650771u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 00650771 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x00650775u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00650775 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x65077bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0065077bu);
    s3_instruction(c, 0x0065077bu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0065077b LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0065077eu, 1u, 0x53ull, 0x0ull);
    {   /* 0065077e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065077fu, 1u, 0x50ull, 0x0ull);
    {   /* 0065077f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650780u, 5u, 0xffdb2407e8ull, 0x0ull);
    {   /* 00650780 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x650785u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00650785u);
    s3_instruction(c, 0x00650785u, 2u, 0xc73bull, 0x0ull);
    {   /* 00650785 CMP EAX,EDI */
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
    s3_instruction(c, 0x00650787u, 1u, 0x59ull, 0x0ull);
    {   /* 00650787 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650788u, 1u, 0x59ull, 0x0ull);
    {   /* 00650788 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650789u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650791; }  /* 00650789 JGE 0x650791 */
    s3_instruction(c, 0x0065078bu, 1u, 0x50ull, 0x0ull);
    {   /* 0065078b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065078cu, 5u, 0x40f653e8ull, 0x0ull);
    {   /* 0065078c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650791u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650791u);
L_00650791: ;
    s3_instruction(c, 0x00650791u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 00650791 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650794u, 6u, 0x73cbe39ull, 0x0ull);
    {   /* 00650794 CMP dword ptr [ESI + 0x73c],EDI */
        uint32_t ad_ = (c->r[6] + 0x73cu);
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
    s3_instruction(c, 0x0065079au, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 0065079a MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x0065079eu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006507b0; }  /* 0065079e JE 0x6507b0 */
    s3_instruction(c, 0x006507a0u, 6u, 0xc8be39ull, 0x0ull);
    {   /* 006507a0 CMP dword ptr [ESI + 0xc8],EDI */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x006507a6u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006507a6 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006507a9u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006507be; }  /* 006507a9 JE 0x6507be */
    s3_instruction(c, 0x006507abu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006507ab LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006507aeu, 2u, 0xeebull, 0x0ull);
    goto L_006507be;  /* 006507ae JMP 0x6507be */
L_006507b0: ;
    s3_instruction(c, 0x006507b0u, 6u, 0xc8be39ull, 0x0ull);
    {   /* 006507b0 CMP dword ptr [ESI + 0xc8],EDI */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x006507b6u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006507b6 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006507b9u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006507be; }  /* 006507b9 JE 0x6507be */
    s3_instruction(c, 0x006507bbu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006507bb LEA EAX,dword ptr [EBP + -0x6c] */
L_006507be: ;
    s3_instruction(c, 0x006507beu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006507be MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006507c0u, 1u, 0x57ull, 0x0ull);
    {   /* 006507c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006507c1u, 1u, 0x57ull, 0x0ull);
    {   /* 006507c1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006507c2u, 2u, 0xff6aull, 0x0ull);
    {   /* 006507c2 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006507c4u, 1u, 0x50ull, 0x0ull);
    {   /* 006507c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006507c5u, 1u, 0x57ull, 0x0ull);
    {   /* 006507c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006507c6u, 1u, 0x57ull, 0x0ull);
    {   /* 006507c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006507c7u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 006507c7 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6507cdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006507cdu);
    s3_instruction(c, 0x006507cdu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 006507cd SHL EAX,0x1 */
    s3_instruction(c, 0x006507cfu, 3u, 0x3c083ull, 0x0ull);
    {   /* 006507cf ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x006507d2u, 3u, 0xfce083ull, 0x0ull);
    {   /* 006507d2 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006507d5u, 5u, 0x4109b6e8ull, 0x0ull);
    {   /* 006507d5 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6507dau);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006507dau);
    s3_instruction(c, 0x006507dau, 6u, 0x73cbe39ull, 0x0ull);
    {   /* 006507da CMP dword ptr [ESI + 0x73c],EDI */
        uint32_t ad_ = (c->r[6] + 0x73cu);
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
    s3_instruction(c, 0x006507e0u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006507e0 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006507e3u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006507f5; }  /* 006507e3 JE 0x6507f5 */
    s3_instruction(c, 0x006507e5u, 6u, 0xc8be39ull, 0x0ull);
    {   /* 006507e5 CMP dword ptr [ESI + 0xc8],EDI */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x006507ebu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006507eb LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006507eeu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00650803; }  /* 006507ee JE 0x650803 */
    s3_instruction(c, 0x006507f0u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006507f0 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006507f3u, 2u, 0xeebull, 0x0ull);
    goto L_00650803;  /* 006507f3 JMP 0x650803 */
L_006507f5: ;
    s3_instruction(c, 0x006507f5u, 6u, 0xc8be39ull, 0x0ull);
    {   /* 006507f5 CMP dword ptr [ESI + 0xc8],EDI */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x006507fbu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006507fb LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006507feu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00650803; }  /* 006507fe JE 0x650803 */
    s3_instruction(c, 0x00650800u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00650800 LEA EAX,dword ptr [EBP + -0x6c] */
L_00650803: ;
    s3_instruction(c, 0x00650803u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00650803 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00650806u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00650806 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00650809u, 1u, 0x50ull, 0x0ull);
    {   /* 00650809 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065080au, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0065080a LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0065080du, 1u, 0x50ull, 0x0ull);
    {   /* 0065080d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065080eu, 6u, 0x2188e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x218u);  /* 0065080e LEA ECX,dword ptr [ESI + 0x218] */
    s3_instruction(c, 0x00650814u, 5u, 0xffdd7c8ce8ull, 0x0ull);
    {   /* 00650814 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x650819u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00650819u);
    s3_instruction(c, 0x00650819u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00650819 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0065081cu, 1u, 0x50ull, 0x0ull);
    {   /* 0065081c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065081du, 2u, 0xff6aull, 0x0ull);
    {   /* 0065081d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065081fu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0065081f PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650822u, 5u, 0xffdd79ffe8ull, 0x0ull);
    {   /* 00650822 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x650827u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00650827u);
    s3_instruction(c, 0x00650827u, 1u, 0x50ull, 0x0ull);
    {   /* 00650827 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650828u, 5u, 0xffe1a385e8ull, 0x0ull);
    {   /* 00650828 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x65082du);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x0065082du);
    s3_instruction(c, 0x0065082du, 1u, 0x59ull, 0x0ull);
    {   /* 0065082d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065082eu, 1u, 0x59ull, 0x0ull);
    {   /* 0065082e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065082fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0065082f MOV ECX,ESP */
    s3_instruction(c, 0x00650831u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00650831 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00650834u, 1u, 0x50ull, 0x0ull);
    {   /* 00650834 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650835u, 5u, 0xffdb2b48e8ull, 0x0ull);
    {   /* 00650835 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x65083au);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0065083au);
    s3_instruction(c, 0x0065083au, 5u, 0x19468ull, 0x0ull);
    {   /* 0065083a PUSH 0x194 */
        uint32_t v_ = 0x194u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065083fu, 2u, 0xd6aull, 0x0ull);
    {   /* 0065083f PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650841u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00650841 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00650844u, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 00650844 MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x00650848u, 5u, 0xffdc3d29e8ull, 0x0ull);
    {   /* 00650848 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x65084du);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0065084du);
    s3_instruction(c, 0x0065084du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0065084d MOV ECX,EAX */
    s3_instruction(c, 0x0065084fu, 5u, 0xffdd6f59e8ull, 0x0ull);
    {   /* 0065084f CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x650854u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00650854u);
    s3_instruction(c, 0x00650854u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650854 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650857u, 1u, 0x50ull, 0x0ull);
    {   /* 00650857 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650858u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 00650858 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x0065085cu, 5u, 0xffdb20bce8ull, 0x0ull);
    {   /* 0065085c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650861u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650861u);
    s3_instruction(c, 0x00650861u, 2u, 0xc73bull, 0x0ull);
    {   /* 00650861 CMP EAX,EDI */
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
    s3_instruction(c, 0x00650863u, 1u, 0x59ull, 0x0ull);
    {   /* 00650863 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650864u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0065086c; }  /* 00650864 JGE 0x65086c */
    s3_instruction(c, 0x00650866u, 1u, 0x50ull, 0x0ull);
    {   /* 00650866 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650867u, 5u, 0x40f578e8ull, 0x0ull);
    {   /* 00650867 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x65086cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0065086cu);
L_0065086c: ;
    s3_instruction(c, 0x0065086cu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0065086c LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0065086fu, 1u, 0x50ull, 0x0ull);
    {   /* 0065086f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650870u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 00650870 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x00650874u, 5u, 0xffdb20a4e8ull, 0x0ull);
    {   /* 00650874 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650879u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650879u);
    s3_instruction(c, 0x00650879u, 2u, 0xc73bull, 0x0ull);
    {   /* 00650879 CMP EAX,EDI */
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
    s3_instruction(c, 0x0065087bu, 1u, 0x59ull, 0x0ull);
    {   /* 0065087b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065087cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650884; }  /* 0065087c JGE 0x650884 */
    s3_instruction(c, 0x0065087eu, 1u, 0x50ull, 0x0ull);
    {   /* 0065087e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065087fu, 5u, 0x40f560e8ull, 0x0ull);
    {   /* 0065087f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650884u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650884u);
L_00650884: ;
    s3_instruction(c, 0x00650884u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00650884 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00650887u, 5u, 0x1d368ull, 0x0ull);
    {   /* 00650887 PUSH 0x1d3 */
        uint32_t v_ = 0x1d3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065088cu, 1u, 0x50ull, 0x0ull);
    {   /* 0065088c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065088du, 5u, 0x14df73e8ull, 0x0ull);
    {   /* 0065088d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x650892u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00650892u);
    s3_instruction(c, 0x00650892u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00650892 MOV ECX,EAX */
    s3_instruction(c, 0x00650894u, 5u, 0xffdb5bbce8ull, 0x0ull);
    {   /* 00650894 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x650899u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00650899u);
    s3_instruction(c, 0x00650899u, 6u, 0x760b6ffull, 0x0ull);
    {   /* 00650899 PUSH dword ptr [ESI + 0x760] */
        uint32_t v_ = rd32((c->r[6] + 0x760u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065089fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0065089f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006508a1u, 1u, 0x50ull, 0x0ull);
    {   /* 006508a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006508a2u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006508a2 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006508a5u, 1u, 0x50ull, 0x0ull);
    {   /* 006508a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006508a6u, 4u, 0x4ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4fu));  /* 006508a6 MOV byte ptr [EBP + -0x4],0x4f */
    s3_instruction(c, 0x006508aau, 5u, 0xffdf529ce8ull, 0x0ull);
    {   /* 006508aa CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6508afu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x006508afu);
    s3_instruction(c, 0x006508afu, 3u, 0xcc483ull, 0x0ull);
    {   /* 006508af ADD ESP,0xc */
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
    s3_instruction(c, 0x006508b2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006508b2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006508b5u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006508b5 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006508b9u, 5u, 0xffdb5a21e8ull, 0x0ull);
    {   /* 006508b9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6508beu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006508beu);
    s3_instruction(c, 0x006508beu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006508be LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006508c1u, 1u, 0x50ull, 0x0ull);
    {   /* 006508c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006508c2u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006508c2 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6508c8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006508c8u);
    s3_instruction(c, 0x006508c8u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006508c8 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006508cbu, 1u, 0x53ull, 0x0ull);
    {   /* 006508cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006508ccu, 1u, 0x50ull, 0x0ull);
    {   /* 006508cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006508cdu, 5u, 0xffdb22bae8ull, 0x0ull);
    {   /* 006508cd CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6508d2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006508d2u);
    s3_instruction(c, 0x006508d2u, 2u, 0xc73bull, 0x0ull);
    {   /* 006508d2 CMP EAX,EDI */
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
    s3_instruction(c, 0x006508d4u, 1u, 0x59ull, 0x0ull);
    {   /* 006508d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006508d5u, 1u, 0x59ull, 0x0ull);
    {   /* 006508d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006508d6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006508de; }  /* 006508d6 JGE 0x6508de */
    s3_instruction(c, 0x006508d8u, 1u, 0x50ull, 0x0ull);
    {   /* 006508d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006508d9u, 5u, 0x40f506e8ull, 0x0ull);
    {   /* 006508d9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6508deu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006508deu);
L_006508de: ;
    s3_instruction(c, 0x006508deu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006508de LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006508e1u, 1u, 0x50ull, 0x0ull);
    {   /* 006508e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006508e2u, 4u, 0x50fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x50u));  /* 006508e2 MOV byte ptr [EBP + -0x4],0x50 */
    s3_instruction(c, 0x006508e6u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006508e6 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6508ecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006508ecu);
    s3_instruction(c, 0x006508ecu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006508ec LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006508efu, 1u, 0x53ull, 0x0ull);
    {   /* 006508ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006508f0u, 1u, 0x50ull, 0x0ull);
    {   /* 006508f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006508f1u, 5u, 0xffdb2296e8ull, 0x0ull);
    {   /* 006508f1 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6508f6u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006508f6u);
    s3_instruction(c, 0x006508f6u, 2u, 0xc73bull, 0x0ull);
    {   /* 006508f6 CMP EAX,EDI */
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
    s3_instruction(c, 0x006508f8u, 1u, 0x59ull, 0x0ull);
    {   /* 006508f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006508f9u, 1u, 0x59ull, 0x0ull);
    {   /* 006508f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006508fau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650902; }  /* 006508fa JGE 0x650902 */
    s3_instruction(c, 0x006508fcu, 1u, 0x50ull, 0x0ull);
    {   /* 006508fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006508fdu, 5u, 0x40f4e2e8ull, 0x0ull);
    {   /* 006508fd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650902u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650902u);
L_00650902: ;
    s3_instruction(c, 0x00650902u, 1u, 0x57ull, 0x0ull);
    {   /* 00650902 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650903u, 1u, 0x57ull, 0x0ull);
    {   /* 00650903 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650904u, 2u, 0xff6aull, 0x0ull);
    {   /* 00650904 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650906u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00650906 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650909u, 4u, 0x51fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x51u));  /* 00650909 MOV byte ptr [EBP + -0x4],0x51 */
    s3_instruction(c, 0x0065090du, 1u, 0x57ull, 0x0ull);
    {   /* 0065090d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065090eu, 1u, 0x57ull, 0x0ull);
    {   /* 0065090e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065090fu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 0065090f CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x650915u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650915u);
    s3_instruction(c, 0x00650915u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00650915 SHL EAX,0x1 */
    s3_instruction(c, 0x00650917u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00650917 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x0065091au, 3u, 0xfce083ull, 0x0ull);
    {   /* 0065091a AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065091du, 5u, 0x41086ee8ull, 0x0ull);
    {   /* 0065091d CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x650922u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00650922u);
    s3_instruction(c, 0x00650922u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00650922 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00650925u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00650925 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00650928u, 1u, 0x50ull, 0x0ull);
    {   /* 00650928 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650929u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650929 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0065092cu, 1u, 0x50ull, 0x0ull);
    {   /* 0065092c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065092du, 6u, 0x2188e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x218u);  /* 0065092d LEA ECX,dword ptr [ESI + 0x218] */
    s3_instruction(c, 0x00650933u, 5u, 0xffdd7b6de8ull, 0x0ull);
    {   /* 00650933 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x650938u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00650938u);
    s3_instruction(c, 0x00650938u, 1u, 0x50ull, 0x0ull);
    {   /* 00650938 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650939u, 2u, 0xff6aull, 0x0ull);
    {   /* 00650939 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065093bu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0065093b PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065093eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0065093e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00650941u, 5u, 0xffdd78e0e8ull, 0x0ull);
    {   /* 00650941 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x650946u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00650946u);
    s3_instruction(c, 0x00650946u, 1u, 0x50ull, 0x0ull);
    {   /* 00650946 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650947u, 5u, 0xffe1a266e8ull, 0x0ull);
    {   /* 00650947 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x65094cu);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x0065094cu);
    s3_instruction(c, 0x0065094cu, 1u, 0x59ull, 0x0ull);
    {   /* 0065094c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065094du, 1u, 0x59ull, 0x0ull);
    {   /* 0065094d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065094eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0065094e MOV ECX,ESP */
    s3_instruction(c, 0x00650950u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00650950 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00650953u, 1u, 0x50ull, 0x0ull);
    {   /* 00650953 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650954u, 5u, 0xffdb2a29e8ull, 0x0ull);
    {   /* 00650954 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x650959u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00650959u);
    s3_instruction(c, 0x00650959u, 5u, 0x19468ull, 0x0ull);
    {   /* 00650959 PUSH 0x194 */
        uint32_t v_ = 0x194u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065095eu, 5u, 0x12768ull, 0x0ull);
    {   /* 0065095e PUSH 0x127 */
        uint32_t v_ = 0x127u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650963u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00650963 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00650966u, 4u, 0x51fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x51u));  /* 00650966 MOV byte ptr [EBP + -0x4],0x51 */
    s3_instruction(c, 0x0065096au, 5u, 0xffdc3c07e8ull, 0x0ull);
    {   /* 0065096a CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x65096fu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0065096fu);
    s3_instruction(c, 0x0065096fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0065096f MOV ECX,EAX */
    s3_instruction(c, 0x00650971u, 5u, 0xffdd6e37e8ull, 0x0ull);
    {   /* 00650971 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x650976u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00650976u);
    s3_instruction(c, 0x00650976u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650976 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650979u, 1u, 0x50ull, 0x0ull);
    {   /* 00650979 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065097au, 4u, 0x50fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x50u));  /* 0065097a MOV byte ptr [EBP + -0x4],0x50 */
    s3_instruction(c, 0x0065097eu, 5u, 0xffdb1f9ae8ull, 0x0ull);
    {   /* 0065097e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650983u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650983u);
    s3_instruction(c, 0x00650983u, 2u, 0xc73bull, 0x0ull);
    {   /* 00650983 CMP EAX,EDI */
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
    s3_instruction(c, 0x00650985u, 1u, 0x59ull, 0x0ull);
    {   /* 00650985 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650986u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0065098e; }  /* 00650986 JGE 0x65098e */
    s3_instruction(c, 0x00650988u, 1u, 0x50ull, 0x0ull);
    {   /* 00650988 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650989u, 5u, 0x40f456e8ull, 0x0ull);
    {   /* 00650989 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x65098eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0065098eu);
L_0065098e: ;
    s3_instruction(c, 0x0065098eu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0065098e LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00650991u, 1u, 0x50ull, 0x0ull);
    {   /* 00650991 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650992u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 00650992 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x00650996u, 5u, 0xffdb1f82e8ull, 0x0ull);
    {   /* 00650996 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x65099bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0065099bu);
    s3_instruction(c, 0x0065099bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0065099b CMP EAX,EDI */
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
    s3_instruction(c, 0x0065099du, 1u, 0x59ull, 0x0ull);
    {   /* 0065099d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065099eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006509a6; }  /* 0065099e JGE 0x6509a6 */
    s3_instruction(c, 0x006509a0u, 1u, 0x50ull, 0x0ull);
    {   /* 006509a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006509a1u, 5u, 0x40f43ee8ull, 0x0ull);
    {   /* 006509a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6509a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006509a6u);
L_006509a6: ;
    s3_instruction(c, 0x006509a6u, 6u, 0x208be39ull, 0x0ull);
    {   /* 006509a6 CMP dword ptr [ESI + 0x208],EDI */
        uint32_t ad_ = (c->r[6] + 0x208u);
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
    s3_instruction(c, 0x006509acu, 6u, 0x208868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x208u);  /* 006509ac LEA EAX,dword ptr [ESI + 0x208] */
    s3_instruction(c, 0x006509b2u, 6u, 0x44e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00650e06; }  /* 006509b2 JNE 0x650e06 */
    s3_instruction(c, 0x006509b8u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006509b8 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006509bbu, 1u, 0x50ull, 0x0ull);
    {   /* 006509bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006509bcu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006509bc CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6509c2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006509c2u);
    s3_instruction(c, 0x006509c2u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006509c2 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006509c5u, 1u, 0x53ull, 0x0ull);
    {   /* 006509c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006509c6u, 1u, 0x50ull, 0x0ull);
    {   /* 006509c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006509c7u, 5u, 0xffdb21c0e8ull, 0x0ull);
    {   /* 006509c7 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6509ccu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006509ccu);
    s3_instruction(c, 0x006509ccu, 2u, 0xc085ull, 0x0ull);
    {   /* 006509cc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006509ceu, 1u, 0x59ull, 0x0ull);
    {   /* 006509ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006509cfu, 1u, 0x59ull, 0x0ull);
    {   /* 006509cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006509d0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006509d8; }  /* 006509d0 JGE 0x6509d8 */
    s3_instruction(c, 0x006509d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006509d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006509d3u, 5u, 0x40f40ce8ull, 0x0ull);
    {   /* 006509d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6509d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006509d8u);
L_006509d8: ;
    s3_instruction(c, 0x006509d8u, 2u, 0x36aull, 0x0ull);
    {   /* 006509d8 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006509dau, 2u, 0x6aull, 0x0ull);
    {   /* 006509da PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006509dcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006509dc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006509dfu, 4u, 0x53fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x53u));  /* 006509df MOV byte ptr [EBP + -0x4],0x53 */
    s3_instruction(c, 0x006509e3u, 5u, 0xffdb25c3e8ull, 0x0ull);
    {   /* 006509e3 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6509e8u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006509e8u);
    s3_instruction(c, 0x006509e8u, 7u, 0xbf14ec3d83ull, 0x0ull);
    {   /* 006509e8 CMP dword ptr [0xbf14ec],0x0 */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x006509efu, 4u, 0x54fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x54u));  /* 006509ef MOV byte ptr [EBP + -0x4],0x54 */
    s3_instruction(c, 0x006509f3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006509ff; }  /* 006509f3 JNE 0x6509ff */
    s3_instruction(c, 0x006509f5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006509f5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006509fau, 5u, 0x40f3e5e8ull, 0x0ull);
    {   /* 006509fa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6509ffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006509ffu);
L_006509ff: ;
    s3_instruction(c, 0x006509ffu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 006509ff MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00650a05u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650a05 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650a08u, 1u, 0x50ull, 0x0ull);
    {   /* 00650a08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a09u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00650a09 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650a0cu, 1u, 0x50ull, 0x0ull);
    {   /* 00650a0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a0du, 2u, 0x56aull, 0x0ull);
    {   /* 00650a0d PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a0fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00650a0f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650a11u, 1u, 0x50ull, 0x0ull);
    {   /* 00650a11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a12u, 1u, 0x50ull, 0x0ull);
    {   /* 00650a12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a13u, 1u, 0x50ull, 0x0ull);
    {   /* 00650a13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a14u, 1u, 0x50ull, 0x0ull);
    {   /* 00650a14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a15u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00650a15 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00650a18u, 1u, 0x50ull, 0x0ull);
    {   /* 00650a18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a19u, 5u, 0xffdd6260e8ull, 0x0ull);
    {   /* 00650a19 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x650a1eu);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x00650a1eu);
    s3_instruction(c, 0x00650a1eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00650a1e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650a21u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00650a21 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00650a23u, 6u, 0x208b98bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x208u));  /* 00650a23 MOV EDI,dword ptr [ECX + 0x208] */
    s3_instruction(c, 0x00650a29u, 2u, 0xf83bull, 0x0ull);
    {   /* 00650a29 CMP EDI,EAX */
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
    s3_instruction(c, 0x00650a2bu, 6u, 0x208b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x208u);  /* 00650a2b LEA ESI,dword ptr [ECX + 0x208] */
    s3_instruction(c, 0x00650a31u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00650a31 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00650a35u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00650a4a; }  /* 00650a35 JE 0x650a4a */
    s3_instruction(c, 0x00650a37u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00650a37 MOV ECX,ESI */
    s3_instruction(c, 0x00650a39u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00650a39 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00650a3bu, 5u, 0xffde22f8e8ull, 0x0ull);
    {   /* 00650a3b CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x650a40u);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x00650a40u);
    s3_instruction(c, 0x00650a40u, 2u, 0xff85ull, 0x0ull);
    {   /* 00650a40 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650a42u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00650a4a; }  /* 00650a42 JE 0x650a4a */
    s3_instruction(c, 0x00650a44u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00650a44 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00650a46u, 1u, 0x57ull, 0x0ull);
    {   /* 00650a46 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a47u, 3u, 0x850ffull, 0x0ull);
    {   /* 00650a47 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x650a4au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650a4au);
L_00650a4a: ;
    s3_instruction(c, 0x00650a4au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00650a4a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00650a4du, 2u, 0xc085ull, 0x0ull);
    {   /* 00650a4d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650a4fu, 4u, 0x54fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x54u));  /* 00650a4f MOV byte ptr [EBP + -0x4],0x54 */
    s3_instruction(c, 0x00650a53u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00650a5b; }  /* 00650a53 JE 0x650a5b */
    s3_instruction(c, 0x00650a55u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00650a55 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00650a57u, 1u, 0x50ull, 0x0ull);
    {   /* 00650a57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a58u, 3u, 0x851ffull, 0x0ull);
    {   /* 00650a58 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x650a5bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650a5bu);
L_00650a5b: ;
    s3_instruction(c, 0x00650a5bu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00650a5b LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650a5eu, 1u, 0x50ull, 0x0ull);
    {   /* 00650a5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a5fu, 4u, 0x53fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x53u));  /* 00650a5f MOV byte ptr [EBP + -0x4],0x53 */
    s3_instruction(c, 0x00650a63u, 5u, 0xffdb1eb5e8ull, 0x0ull);
    {   /* 00650a63 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650a68u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650a68u);
    s3_instruction(c, 0x00650a68u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650a68 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650a6au, 1u, 0x59ull, 0x0ull);
    {   /* 00650a6a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650a6bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650a73; }  /* 00650a6b JGE 0x650a73 */
    s3_instruction(c, 0x00650a6du, 1u, 0x50ull, 0x0ull);
    {   /* 00650a6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a6eu, 5u, 0x40f371e8ull, 0x0ull);
    {   /* 00650a6e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650a73u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650a73u);
L_00650a73: ;
    s3_instruction(c, 0x00650a73u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650a73 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650a76u, 1u, 0x50ull, 0x0ull);
    {   /* 00650a76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a77u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 00650a77 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x00650a7bu, 5u, 0xffdb1e9de8ull, 0x0ull);
    {   /* 00650a7b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650a80u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650a80u);
    s3_instruction(c, 0x00650a80u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650a80 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650a82u, 1u, 0x59ull, 0x0ull);
    {   /* 00650a82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650a83u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650a8b; }  /* 00650a83 JGE 0x650a8b */
    s3_instruction(c, 0x00650a85u, 1u, 0x50ull, 0x0ull);
    {   /* 00650a85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a86u, 5u, 0x40f359e8ull, 0x0ull);
    {   /* 00650a86 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650a8bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650a8bu);
L_00650a8b: ;
    s3_instruction(c, 0x00650a8bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00650a8b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650a8eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00650a8e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00650a91u, 1u, 0x50ull, 0x0ull);
    {   /* 00650a91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650a92u, 5u, 0xffdd5b6de8ull, 0x0ull);
    {   /* 00650a92 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x650a97u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00650a97u);
    s3_instruction(c, 0x00650a97u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00650a97 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00650a99u, 6u, 0xdc045c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffc0u), (uint16_t)(0xdu));  /* 00650a99 MOV word ptr [EBP + -0x40],0xd */
    s3_instruction(c, 0x00650a9fu, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00650a9f MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00650aa2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00650aa2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00650aa4u, 1u, 0x50ull, 0x0ull);
    {   /* 00650aa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650aa5u, 4u, 0x56fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x56u));  /* 00650aa5 MOV byte ptr [EBP + -0x4],0x56 */
    s3_instruction(c, 0x00650aa9u, 3u, 0x451ffull, 0x0ull);
    {   /* 00650aa9 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x650aacu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650aacu);
    s3_instruction(c, 0x00650aacu, 3u, 0x3e83ull, 0x0ull);
    {   /* 00650aac CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00650aafu, 4u, 0x57fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x57u));  /* 00650aaf MOV byte ptr [EBP + -0x4],0x57 */
    s3_instruction(c, 0x00650ab3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00650abf; }  /* 00650ab3 JNE 0x650abf */
    s3_instruction(c, 0x00650ab5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00650ab5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650abau, 5u, 0x40f325e8ull, 0x0ull);
    {   /* 00650aba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650abfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650abfu);
L_00650abf: ;
    s3_instruction(c, 0x00650abfu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00650abf MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650ac2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00650ac2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00650ac5u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00650ac5 MOV EDI,ESP */
    s3_instruction(c, 0x00650ac7u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00650ac7 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650acau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650aca MOVSD */
    s3_instruction(c, 0x00650acbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650acb MOVSD */
    s3_instruction(c, 0x00650accu, 5u, 0x20805ull, 0x0ull);
    {   /* 00650acc ADD EAX,0x208 */
        uint32_t a_ = c->r[0], b_ = 0x208u;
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
    s3_instruction(c, 0x00650ad1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00650ad1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00650ad3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00650ad3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00650ad5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650ad5 MOVSD */
    s3_instruction(c, 0x00650ad6u, 1u, 0x50ull, 0x0ull);
    {   /* 00650ad6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650ad7u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00650ad7 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00650adau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650ada MOVSD */
    s3_instruction(c, 0x00650adbu, 3u, 0x6451ffull, 0x0ull);
    {   /* 00650adb CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x650adeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650adeu);
    s3_instruction(c, 0x00650adeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00650ade TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650ae0u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650af0; }  /* 00650ae0 JGE 0x650af0 */
    s3_instruction(c, 0x00650ae2u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00650ae2 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650ae7u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00650ae7 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650aeau, 1u, 0x50ull, 0x0ull);
    {   /* 00650aea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650aebu, 5u, 0x40f302e8ull, 0x0ull);
    {   /* 00650aeb CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x650af0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00650af0u);
L_00650af0: ;
    s3_instruction(c, 0x00650af0u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650af0 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650af3u, 1u, 0x50ull, 0x0ull);
    {   /* 00650af3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650af4u, 4u, 0x56fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x56u));  /* 00650af4 MOV byte ptr [EBP + -0x4],0x56 */
    s3_instruction(c, 0x00650af8u, 5u, 0xffdb1e20e8ull, 0x0ull);
    {   /* 00650af8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650afdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650afdu);
    s3_instruction(c, 0x00650afdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00650afd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650affu, 1u, 0x59ull, 0x0ull);
    {   /* 00650aff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650b00u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650b08; }  /* 00650b00 JGE 0x650b08 */
    s3_instruction(c, 0x00650b02u, 1u, 0x50ull, 0x0ull);
    {   /* 00650b02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650b03u, 5u, 0x40f2dce8ull, 0x0ull);
    {   /* 00650b03 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650b08u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650b08u);
L_00650b08: ;
    s3_instruction(c, 0x00650b08u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00650b08 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00650b0bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00650b0b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650b0du, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 00650b0d MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x00650b11u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00650b19; }  /* 00650b11 JE 0x650b19 */
    s3_instruction(c, 0x00650b13u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00650b13 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00650b15u, 1u, 0x50ull, 0x0ull);
    {   /* 00650b15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650b16u, 3u, 0x851ffull, 0x0ull);
    {   /* 00650b16 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x650b19u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650b19u);
L_00650b19: ;
    s3_instruction(c, 0x00650b19u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 00650b19 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650b1cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00650b1c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00650b1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00650b1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650b20u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00650b20 MOV ECX,ESI */
    s3_instruction(c, 0x00650b22u, 5u, 0xffdd5adde8ull, 0x0ull);
    {   /* 00650b22 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x650b27u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00650b27u);
    s3_instruction(c, 0x00650b27u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00650b27 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00650b29u, 6u, 0xdc045c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffc0u), (uint16_t)(0xdu));  /* 00650b29 MOV word ptr [EBP + -0x40],0xd */
    s3_instruction(c, 0x00650b2fu, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00650b2f MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00650b32u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00650b32 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00650b34u, 1u, 0x50ull, 0x0ull);
    {   /* 00650b34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650b35u, 4u, 0x58fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x58u));  /* 00650b35 MOV byte ptr [EBP + -0x4],0x58 */
    s3_instruction(c, 0x00650b39u, 3u, 0x451ffull, 0x0ull);
    {   /* 00650b39 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x650b3cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650b3cu);
    s3_instruction(c, 0x00650b3cu, 7u, 0x208be83ull, 0x0ull);
    {   /* 00650b3c CMP dword ptr [ESI + 0x208],0x0 */
        uint32_t ad_ = (c->r[6] + 0x208u);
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
    s3_instruction(c, 0x00650b43u, 6u, 0x208868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x208u);  /* 00650b43 LEA EAX,dword ptr [ESI + 0x208] */
    s3_instruction(c, 0x00650b49u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 00650b49 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x00650b4du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00650b59; }  /* 00650b4d JNE 0x650b59 */
    s3_instruction(c, 0x00650b4fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00650b4f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650b54u, 5u, 0x40f28be8ull, 0x0ull);
    {   /* 00650b54 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650b59u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650b59u);
L_00650b59: ;
    s3_instruction(c, 0x00650b59u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00650b59 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650b5cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00650b5c SUB ESP,0x10 */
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
    s3_instruction(c, 0x00650b5fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00650b5f MOV EDI,ESP */
    s3_instruction(c, 0x00650b61u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00650b61 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650b64u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650b64 MOVSD */
    s3_instruction(c, 0x00650b65u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650b65 MOVSD */
    s3_instruction(c, 0x00650b66u, 5u, 0x20805ull, 0x0ull);
    {   /* 00650b66 ADD EAX,0x208 */
        uint32_t a_ = c->r[0], b_ = 0x208u;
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
    s3_instruction(c, 0x00650b6bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00650b6b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00650b6du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00650b6d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00650b6fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650b6f MOVSD */
    s3_instruction(c, 0x00650b70u, 1u, 0x50ull, 0x0ull);
    {   /* 00650b70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650b71u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00650b71 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00650b74u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650b74 MOVSD */
    s3_instruction(c, 0x00650b75u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 00650b75 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x650b7bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650b7bu);
    s3_instruction(c, 0x00650b7bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00650b7b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650b7du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650b8d; }  /* 00650b7d JGE 0x650b8d */
    s3_instruction(c, 0x00650b7fu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00650b7f PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650b84u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00650b84 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650b87u, 1u, 0x50ull, 0x0ull);
    {   /* 00650b87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650b88u, 5u, 0x40f265e8ull, 0x0ull);
    {   /* 00650b88 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x650b8du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00650b8du);
L_00650b8d: ;
    s3_instruction(c, 0x00650b8du, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650b8d LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650b90u, 1u, 0x50ull, 0x0ull);
    {   /* 00650b90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650b91u, 4u, 0x58fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x58u));  /* 00650b91 MOV byte ptr [EBP + -0x4],0x58 */
    s3_instruction(c, 0x00650b95u, 5u, 0xffdb1d83e8ull, 0x0ull);
    {   /* 00650b95 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650b9au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650b9au);
    s3_instruction(c, 0x00650b9au, 2u, 0xc085ull, 0x0ull);
    {   /* 00650b9a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650b9cu, 1u, 0x59ull, 0x0ull);
    {   /* 00650b9c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650b9du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650ba5; }  /* 00650b9d JGE 0x650ba5 */
    s3_instruction(c, 0x00650b9fu, 1u, 0x50ull, 0x0ull);
    {   /* 00650b9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650ba0u, 5u, 0x40f23fe8ull, 0x0ull);
    {   /* 00650ba0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650ba5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650ba5u);
L_00650ba5: ;
    s3_instruction(c, 0x00650ba5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00650ba5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00650ba8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650ba8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650baau, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 00650baa MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x00650baeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00650bb6; }  /* 00650bae JE 0x650bb6 */
    s3_instruction(c, 0x00650bb0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00650bb0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00650bb2u, 1u, 0x50ull, 0x0ull);
    {   /* 00650bb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650bb3u, 3u, 0x851ffull, 0x0ull);
    {   /* 00650bb3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x650bb6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650bb6u);
L_00650bb6: ;
    s3_instruction(c, 0x00650bb6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00650bb6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650bb9u, 7u, 0x208b883ull, 0x0ull);
    {   /* 00650bb9 CMP dword ptr [EAX + 0x208],0x0 */
        uint32_t ad_ = (c->r[0] + 0x208u);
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
    s3_instruction(c, 0x00650bc0u, 6u, 0x208b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x208u);  /* 00650bc0 LEA EDI,dword ptr [EAX + 0x208] */
    s3_instruction(c, 0x00650bc6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00650bd2; }  /* 00650bc6 JNE 0x650bd2 */
    s3_instruction(c, 0x00650bc8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00650bc8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650bcdu, 5u, 0x40f212e8ull, 0x0ull);
    {   /* 00650bcd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650bd2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650bd2u);
L_00650bd2: ;
    s3_instruction(c, 0x00650bd2u, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 00650bd2 MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x00650bd4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00650bd4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00650bd6u, 2u, 0xff6aull, 0x0ull);
    {   /* 00650bd6 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650bd8u, 1u, 0x56ull, 0x0ull);
    {   /* 00650bd8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650bd9u, 6u, 0xe090ffull, 0x0ull);
    {   /* 00650bd9 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x650bdfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650bdfu);
    s3_instruction(c, 0x00650bdfu, 2u, 0xc085ull, 0x0ull);
    {   /* 00650bdf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650be1u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650bef; }  /* 00650be1 JGE 0x650bef */
    s3_instruction(c, 0x00650be3u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00650be3 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650be8u, 1u, 0x56ull, 0x0ull);
    {   /* 00650be8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650be9u, 1u, 0x50ull, 0x0ull);
    {   /* 00650be9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650beau, 5u, 0x40f203e8ull, 0x0ull);
    {   /* 00650bea CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x650befu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00650befu);
L_00650bef: ;
    s3_instruction(c, 0x00650befu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00650bef MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00650bf5u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00650bf5 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650bf8u, 1u, 0x50ull, 0x0ull);
    {   /* 00650bf8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650bf9u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00650bf9 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x650bfbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650bfbu);
    s3_instruction(c, 0x00650bfbu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00650bfb LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650bfeu, 1u, 0x53ull, 0x0ull);
    {   /* 00650bfe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650bffu, 1u, 0x50ull, 0x0ull);
    {   /* 00650bff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c00u, 5u, 0xffdb1f87e8ull, 0x0ull);
    {   /* 00650c00 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x650c05u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00650c05u);
    s3_instruction(c, 0x00650c05u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650c05 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650c07u, 1u, 0x59ull, 0x0ull);
    {   /* 00650c07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650c08u, 1u, 0x59ull, 0x0ull);
    {   /* 00650c08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650c09u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650c11; }  /* 00650c09 JGE 0x650c11 */
    s3_instruction(c, 0x00650c0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00650c0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c0cu, 5u, 0x40f1d3e8ull, 0x0ull);
    {   /* 00650c0c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650c11u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650c11u);
L_00650c11: ;
    s3_instruction(c, 0x00650c11u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00650c11 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00650c14u, 1u, 0x50ull, 0x0ull);
    {   /* 00650c14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c15u, 4u, 0x5afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5au));  /* 00650c15 MOV byte ptr [EBP + -0x4],0x5a */
    s3_instruction(c, 0x00650c19u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00650c19 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x650c1bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650c1bu);
    s3_instruction(c, 0x00650c1bu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00650c1b LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00650c1eu, 1u, 0x53ull, 0x0ull);
    {   /* 00650c1e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00650c1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c20u, 5u, 0xffdb1f67e8ull, 0x0ull);
    {   /* 00650c20 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x650c25u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00650c25u);
    s3_instruction(c, 0x00650c25u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650c25 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650c27u, 1u, 0x59ull, 0x0ull);
    {   /* 00650c27 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650c28u, 1u, 0x59ull, 0x0ull);
    {   /* 00650c28 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650c29u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650c31; }  /* 00650c29 JGE 0x650c31 */
    s3_instruction(c, 0x00650c2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00650c2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c2cu, 5u, 0x40f1b3e8ull, 0x0ull);
    {   /* 00650c2c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650c31u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650c31u);
L_00650c31: ;
    s3_instruction(c, 0x00650c31u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00650c31 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00650c37u, 1u, 0x50ull, 0x0ull);
    {   /* 00650c37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c38u, 4u, 0x5bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5bu));  /* 00650c38 MOV byte ptr [EBP + -0x4],0x5b */
    s3_instruction(c, 0x00650c3cu, 2u, 0xd6ffull, 0x0ull);
    {   /* 00650c3c CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x650c3eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650c3eu);
    s3_instruction(c, 0x00650c3eu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00650c3e LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00650c44u, 1u, 0x53ull, 0x0ull);
    {   /* 00650c44 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c45u, 1u, 0x50ull, 0x0ull);
    {   /* 00650c45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c46u, 5u, 0xffdb1f41e8ull, 0x0ull);
    {   /* 00650c46 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x650c4bu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00650c4bu);
    s3_instruction(c, 0x00650c4bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00650c4b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650c4du, 1u, 0x59ull, 0x0ull);
    {   /* 00650c4d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650c4eu, 1u, 0x59ull, 0x0ull);
    {   /* 00650c4e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650c4fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650c57; }  /* 00650c4f JGE 0x650c57 */
    s3_instruction(c, 0x00650c51u, 1u, 0x50ull, 0x0ull);
    {   /* 00650c51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c52u, 5u, 0x40f18de8ull, 0x0ull);
    {   /* 00650c52 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650c57u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650c57u);
L_00650c57: ;
    s3_instruction(c, 0x00650c57u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00650c57 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00650c5au, 1u, 0x50ull, 0x0ull);
    {   /* 00650c5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c5bu, 4u, 0x5cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5cu));  /* 00650c5b MOV byte ptr [EBP + -0x4],0x5c */
    s3_instruction(c, 0x00650c5fu, 2u, 0xd6ffull, 0x0ull);
    {   /* 00650c5f CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x650c61u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650c61u);
    s3_instruction(c, 0x00650c61u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00650c61 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00650c64u, 1u, 0x53ull, 0x0ull);
    {   /* 00650c64 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c65u, 1u, 0x50ull, 0x0ull);
    {   /* 00650c65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c66u, 5u, 0xffdb1f21e8ull, 0x0ull);
    {   /* 00650c66 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x650c6bu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00650c6bu);
    s3_instruction(c, 0x00650c6bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00650c6b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650c6du, 1u, 0x59ull, 0x0ull);
    {   /* 00650c6d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650c6eu, 1u, 0x59ull, 0x0ull);
    {   /* 00650c6e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650c6fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650c77; }  /* 00650c6f JGE 0x650c77 */
    s3_instruction(c, 0x00650c71u, 1u, 0x50ull, 0x0ull);
    {   /* 00650c71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c72u, 5u, 0x40f16de8ull, 0x0ull);
    {   /* 00650c72 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650c77u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650c77u);
L_00650c77: ;
    s3_instruction(c, 0x00650c77u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650c77 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650c7au, 1u, 0x50ull, 0x0ull);
    {   /* 00650c7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c7bu, 4u, 0x5dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5du));  /* 00650c7b MOV byte ptr [EBP + -0x4],0x5d */
    s3_instruction(c, 0x00650c7fu, 2u, 0xd6ffull, 0x0ull);
    {   /* 00650c7f CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x650c81u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650c81u);
    s3_instruction(c, 0x00650c81u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650c81 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650c84u, 1u, 0x53ull, 0x0ull);
    {   /* 00650c84 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c85u, 1u, 0x50ull, 0x0ull);
    {   /* 00650c85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c86u, 5u, 0xffdb1f01e8ull, 0x0ull);
    {   /* 00650c86 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x650c8bu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00650c8bu);
    s3_instruction(c, 0x00650c8bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00650c8b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650c8du, 1u, 0x59ull, 0x0ull);
    {   /* 00650c8d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650c8eu, 1u, 0x59ull, 0x0ull);
    {   /* 00650c8e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650c8fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650c97; }  /* 00650c8f JGE 0x650c97 */
    s3_instruction(c, 0x00650c91u, 1u, 0x50ull, 0x0ull);
    {   /* 00650c91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c92u, 5u, 0x40f14de8ull, 0x0ull);
    {   /* 00650c92 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650c97u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650c97u);
L_00650c97: ;
    s3_instruction(c, 0x00650c97u, 2u, 0xf633ull, 0x0ull);
    {   /* 00650c97 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650c99u, 1u, 0x56ull, 0x0ull);
    {   /* 00650c99 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c9au, 1u, 0x56ull, 0x0ull);
    {   /* 00650c9a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c9bu, 1u, 0x51ull, 0x0ull);
    {   /* 00650c9b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650c9cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00650c9c MOV EAX,ESP */
    s3_instruction(c, 0x00650c9eu, 6u, 0xffffff70a589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff70u), (uint32_t)(c->r[4]));  /* 00650c9e MOV dword ptr [EBP + -0x90],ESP */
    s3_instruction(c, 0x00650ca4u, 5u, 0x62868ull, 0x0ull);
    {   /* 00650ca4 PUSH 0x628 */
        uint32_t v_ = 0x628u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650ca9u, 1u, 0x50ull, 0x0ull);
    {   /* 00650ca9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650caau, 4u, 0x5efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5eu));  /* 00650caa MOV byte ptr [EBP + -0x4],0x5e */
    s3_instruction(c, 0x00650caeu, 5u, 0x14db52e8ull, 0x0ull);
    {   /* 00650cae CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x650cb3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00650cb3u);
    s3_instruction(c, 0x00650cb3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00650cb3 MOV ECX,EAX */
    s3_instruction(c, 0x00650cb5u, 5u, 0xffdb55d8e8ull, 0x0ull);
    {   /* 00650cb5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x650cbau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00650cbau);
    s3_instruction(c, 0x00650cbau, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00650cba LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00650cc0u, 1u, 0x50ull, 0x0ull);
    {   /* 00650cc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650cc1u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00650cc1 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650cc4u, 6u, 0x1d8888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x1d8u);  /* 00650cc4 LEA ECX,dword ptr [EAX + 0x1d8] */
    s3_instruction(c, 0x00650ccau, 4u, 0x5efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5eu));  /* 00650cca MOV byte ptr [EBP + -0x4],0x5e */
    s3_instruction(c, 0x00650cceu, 5u, 0xffdb1968e8ull, 0x0ull);
    {   /* 00650cce CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x650cd3u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00650cd3u);
    s3_instruction(c, 0x00650cd3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00650cd3 MOV ECX,EAX */
    s3_instruction(c, 0x00650cd5u, 5u, 0xffdb2c5be8ull, 0x0ull);
    {   /* 00650cd5 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x650cdau);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00650cdau);
    s3_instruction(c, 0x00650cdau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00650cda MOV ECX,EAX */
    s3_instruction(c, 0x00650cdcu, 4u, 0x60fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x60u));  /* 00650cdc MOV byte ptr [EBP + -0x4],0x60 */
    s3_instruction(c, 0x00650ce0u, 5u, 0xffdb25cde8ull, 0x0ull);
    {   /* 00650ce0 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x650ce5u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00650ce5u);
    s3_instruction(c, 0x00650ce5u, 2u, 0xc63bull, 0x0ull);
    {   /* 00650ce5 CMP EAX,ESI */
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
    s3_instruction(c, 0x00650ce7u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00650ce7 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00650ceau, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00650cea MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00650cedu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00650d0c; }  /* 00650ced JE 0x650d0c */
    s3_instruction(c, 0x00650cefu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00650cef LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00650cf2u, 1u, 0x50ull, 0x0ull);
    {   /* 00650cf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650cf3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00650cf3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00650cf6u, 5u, 0xffdcd82ce8ull, 0x0ull);
    {   /* 00650cf6 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x650cfbu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00650cfbu);
    s3_instruction(c, 0x00650cfbu, 2u, 0xc63bull, 0x0ull);
    {   /* 00650cfb CMP EAX,ESI */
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
    s3_instruction(c, 0x00650cfdu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650d0c; }  /* 00650cfd JGE 0x650d0c */
    s3_instruction(c, 0x00650cffu, 5u, 0x800040023dull, 0x0ull);
    {   /* 00650cff CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00650d04u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00650d0c; }  /* 00650d04 JE 0x650d0c */
    s3_instruction(c, 0x00650d06u, 1u, 0x50ull, 0x0ull);
    {   /* 00650d06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d07u, 5u, 0x40f0d8e8ull, 0x0ull);
    {   /* 00650d07 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650d0cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650d0cu);
L_00650d0c: ;
    s3_instruction(c, 0x00650d0cu, 3u, 0x3f83ull, 0x0ull);
    {   /* 00650d0c CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00650d0fu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00650d0f MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00650d12u, 4u, 0x61fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x61u));  /* 00650d12 MOV byte ptr [EBP + -0x4],0x61 */
    s3_instruction(c, 0x00650d16u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00650d22; }  /* 00650d16 JNE 0x650d22 */
    s3_instruction(c, 0x00650d18u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00650d18 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d1du, 5u, 0x40f0c2e8ull, 0x0ull);
    {   /* 00650d1d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650d22u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650d22u);
L_00650d22: ;
    s3_instruction(c, 0x00650d22u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00650d22 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00650d24u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00650d24 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650d27u, 1u, 0x50ull, 0x0ull);
    {   /* 00650d27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d28u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00650d28 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00650d2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00650d2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d2cu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00650d2c LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00650d32u, 1u, 0x50ull, 0x0ull);
    {   /* 00650d32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d33u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00650d33 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00650d36u, 1u, 0x50ull, 0x0ull);
    {   /* 00650d36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d37u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650d37 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650d3au, 1u, 0x50ull, 0x0ull);
    {   /* 00650d3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d3bu, 1u, 0x56ull, 0x0ull);
    {   /* 00650d3b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d3cu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00650d3c LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00650d42u, 1u, 0x50ull, 0x0ull);
    {   /* 00650d42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d43u, 5u, 0xffdd5e63e8ull, 0x0ull);
    {   /* 00650d43 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x650d48u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00650d48u);
    s3_instruction(c, 0x00650d48u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00650d48 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00650d4eu, 1u, 0x50ull, 0x0ull);
    {   /* 00650d4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d4fu, 5u, 0xffdb1bc9e8ull, 0x0ull);
    {   /* 00650d4f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650d54u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650d54u);
    s3_instruction(c, 0x00650d54u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650d54 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650d56u, 1u, 0x59ull, 0x0ull);
    {   /* 00650d56 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650d57u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650d5f; }  /* 00650d57 JGE 0x650d5f */
    s3_instruction(c, 0x00650d59u, 1u, 0x50ull, 0x0ull);
    {   /* 00650d59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d5au, 5u, 0x40f085e8ull, 0x0ull);
    {   /* 00650d5a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650d5fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650d5fu);
L_00650d5f: ;
    s3_instruction(c, 0x00650d5fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00650d5f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00650d62u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650d62 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650d64u, 4u, 0x60fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x60u));  /* 00650d64 MOV byte ptr [EBP + -0x4],0x60 */
    s3_instruction(c, 0x00650d68u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00650d70; }  /* 00650d68 JE 0x650d70 */
    s3_instruction(c, 0x00650d6au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00650d6a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00650d6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00650d6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d6du, 3u, 0x851ffull, 0x0ull);
    {   /* 00650d6d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x650d70u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650d70u);
L_00650d70: ;
    s3_instruction(c, 0x00650d70u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00650d70 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00650d76u, 1u, 0x50ull, 0x0ull);
    {   /* 00650d76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d77u, 4u, 0x5efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5eu));  /* 00650d77 MOV byte ptr [EBP + -0x4],0x5e */
    s3_instruction(c, 0x00650d7bu, 5u, 0xffdb1b9de8ull, 0x0ull);
    {   /* 00650d7b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650d80u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650d80u);
    s3_instruction(c, 0x00650d80u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650d80 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650d82u, 1u, 0x59ull, 0x0ull);
    {   /* 00650d82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650d83u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650d8b; }  /* 00650d83 JGE 0x650d8b */
    s3_instruction(c, 0x00650d85u, 1u, 0x50ull, 0x0ull);
    {   /* 00650d85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d86u, 5u, 0x40f059e8ull, 0x0ull);
    {   /* 00650d86 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650d8bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650d8bu);
L_00650d8b: ;
    s3_instruction(c, 0x00650d8bu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00650d8b LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00650d8eu, 1u, 0x50ull, 0x0ull);
    {   /* 00650d8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d8fu, 4u, 0x5dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5du));  /* 00650d8f MOV byte ptr [EBP + -0x4],0x5d */
    s3_instruction(c, 0x00650d93u, 5u, 0xffdb1b85e8ull, 0x0ull);
    {   /* 00650d93 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650d98u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650d98u);
    s3_instruction(c, 0x00650d98u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650d98 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650d9au, 1u, 0x59ull, 0x0ull);
    {   /* 00650d9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650d9bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650da3; }  /* 00650d9b JGE 0x650da3 */
    s3_instruction(c, 0x00650d9du, 1u, 0x50ull, 0x0ull);
    {   /* 00650d9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650d9eu, 5u, 0x40f041e8ull, 0x0ull);
    {   /* 00650d9e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650da3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650da3u);
L_00650da3: ;
    s3_instruction(c, 0x00650da3u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00650da3 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00650da6u, 1u, 0x50ull, 0x0ull);
    {   /* 00650da6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650da7u, 4u, 0x5cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5cu));  /* 00650da7 MOV byte ptr [EBP + -0x4],0x5c */
    s3_instruction(c, 0x00650dabu, 5u, 0xffdb1b6de8ull, 0x0ull);
    {   /* 00650dab CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650db0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650db0u);
    s3_instruction(c, 0x00650db0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650db0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650db2u, 1u, 0x59ull, 0x0ull);
    {   /* 00650db2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650db3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650dbb; }  /* 00650db3 JGE 0x650dbb */
    s3_instruction(c, 0x00650db5u, 1u, 0x50ull, 0x0ull);
    {   /* 00650db5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650db6u, 5u, 0x40f029e8ull, 0x0ull);
    {   /* 00650db6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650dbbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650dbbu);
L_00650dbb: ;
    s3_instruction(c, 0x00650dbbu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00650dbb LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00650dc1u, 1u, 0x50ull, 0x0ull);
    {   /* 00650dc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650dc2u, 4u, 0x5bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5bu));  /* 00650dc2 MOV byte ptr [EBP + -0x4],0x5b */
    s3_instruction(c, 0x00650dc6u, 5u, 0xffdb1b52e8ull, 0x0ull);
    {   /* 00650dc6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650dcbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650dcbu);
    s3_instruction(c, 0x00650dcbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00650dcb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650dcdu, 1u, 0x59ull, 0x0ull);
    {   /* 00650dcd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650dceu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650dd6; }  /* 00650dce JGE 0x650dd6 */
    s3_instruction(c, 0x00650dd0u, 1u, 0x50ull, 0x0ull);
    {   /* 00650dd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650dd1u, 5u, 0x40f00ee8ull, 0x0ull);
    {   /* 00650dd1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650dd6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650dd6u);
L_00650dd6: ;
    s3_instruction(c, 0x00650dd6u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00650dd6 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00650dd9u, 1u, 0x50ull, 0x0ull);
    {   /* 00650dd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650ddau, 4u, 0x5afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5au));  /* 00650dda MOV byte ptr [EBP + -0x4],0x5a */
    s3_instruction(c, 0x00650ddeu, 5u, 0xffdb1b3ae8ull, 0x0ull);
    {   /* 00650dde CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650de3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650de3u);
    s3_instruction(c, 0x00650de3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650de3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650de5u, 1u, 0x59ull, 0x0ull);
    {   /* 00650de5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650de6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650dee; }  /* 00650de6 JGE 0x650dee */
    s3_instruction(c, 0x00650de8u, 1u, 0x50ull, 0x0ull);
    {   /* 00650de8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650de9u, 5u, 0x40eff6e8ull, 0x0ull);
    {   /* 00650de9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650deeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650deeu);
L_00650dee: ;
    s3_instruction(c, 0x00650deeu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00650dee LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650df1u, 1u, 0x50ull, 0x0ull);
    {   /* 00650df1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650df2u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 00650df2 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x00650df6u, 5u, 0xffdb1b22e8ull, 0x0ull);
    {   /* 00650df6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650dfbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650dfbu);
    s3_instruction(c, 0x00650dfbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00650dfb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650dfdu, 1u, 0x59ull, 0x0ull);
    {   /* 00650dfd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650dfeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650e06; }  /* 00650dfe JGE 0x650e06 */
    s3_instruction(c, 0x00650e00u, 1u, 0x50ull, 0x0ull);
    {   /* 00650e00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650e01u, 5u, 0x40efdee8ull, 0x0ull);
    {   /* 00650e01 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650e06u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650e06u);
L_00650e06: ;
    s3_instruction(c, 0x00650e06u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00650e06 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00650e0cu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00650e0c LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00650e0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00650e0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650e10u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00650e10 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x650e12u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650e12u);
    s3_instruction(c, 0x00650e12u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00650e12 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00650e15u, 1u, 0x53ull, 0x0ull);
    {   /* 00650e15 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650e16u, 1u, 0x50ull, 0x0ull);
    {   /* 00650e16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650e17u, 5u, 0xffdb1d70e8ull, 0x0ull);
    {   /* 00650e17 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x650e1cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00650e1cu);
    s3_instruction(c, 0x00650e1cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00650e1c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650e1eu, 1u, 0x59ull, 0x0ull);
    {   /* 00650e1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650e1fu, 1u, 0x59ull, 0x0ull);
    {   /* 00650e1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650e20u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650e28; }  /* 00650e20 JGE 0x650e28 */
    s3_instruction(c, 0x00650e22u, 1u, 0x50ull, 0x0ull);
    {   /* 00650e22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650e23u, 5u, 0x40efbce8ull, 0x0ull);
    {   /* 00650e23 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650e28u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650e28u);
L_00650e28: ;
    s3_instruction(c, 0x00650e28u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00650e28 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650e2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00650e2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650e2cu, 4u, 0x62fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x62u));  /* 00650e2c MOV byte ptr [EBP + -0x4],0x62 */
    s3_instruction(c, 0x00650e30u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00650e30 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x650e32u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650e32u);
    s3_instruction(c, 0x00650e32u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00650e32 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650e35u, 1u, 0x53ull, 0x0ull);
    {   /* 00650e35 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650e36u, 1u, 0x50ull, 0x0ull);
    {   /* 00650e36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650e37u, 5u, 0xffdb1d50e8ull, 0x0ull);
    {   /* 00650e37 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x650e3cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00650e3cu);
    s3_instruction(c, 0x00650e3cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00650e3c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650e3eu, 1u, 0x59ull, 0x0ull);
    {   /* 00650e3e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650e3fu, 1u, 0x59ull, 0x0ull);
    {   /* 00650e3f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650e40u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650e48; }  /* 00650e40 JGE 0x650e48 */
    s3_instruction(c, 0x00650e42u, 1u, 0x50ull, 0x0ull);
    {   /* 00650e42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650e43u, 5u, 0x40ef9ce8ull, 0x0ull);
    {   /* 00650e43 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650e48u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650e48u);
L_00650e48: ;
    s3_instruction(c, 0x00650e48u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00650e48 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650e4bu, 7u, 0x73cb983ull, 0x0ull);
    {   /* 00650e4b CMP dword ptr [ECX + 0x73c],0x0 */
        uint32_t ad_ = (c->r[1] + 0x73cu);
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
    s3_instruction(c, 0x00650e52u, 6u, 0xc8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xc8u));  /* 00650e52 MOV EAX,dword ptr [ECX + 0xc8] */
    s3_instruction(c, 0x00650e58u, 4u, 0x63fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x63u));  /* 00650e58 MOV byte ptr [EBP + -0x4],0x63 */
    s3_instruction(c, 0x00650e5cu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00650e6c; }  /* 00650e5c JE 0x650e6c */
    s3_instruction(c, 0x00650e5eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00650e5e NEG EAX */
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
    s3_instruction(c, 0x00650e60u, 2u, 0xc01bull, 0x0ull);
    {   /* 00650e60 SBB EAX,EAX */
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
    s3_instruction(c, 0x00650e62u, 3u, 0x56e083ull, 0x0ull);
    {   /* 00650e62 AND EAX,0x56 */
        uint32_t r_ = (c->r[0] & 0x56u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650e65u, 5u, 0x19205ull, 0x0ull);
    {   /* 00650e65 ADD EAX,0x192 */
        uint32_t a_ = c->r[0], b_ = 0x192u;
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
    s3_instruction(c, 0x00650e6au, 2u, 0xcebull, 0x0ull);
    goto L_00650e78;  /* 00650e6a JMP 0x650e78 */
L_00650e6c: ;
    s3_instruction(c, 0x00650e6cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00650e6c NEG EAX */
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
    s3_instruction(c, 0x00650e6eu, 2u, 0xc01bull, 0x0ull);
    {   /* 00650e6e SBB EAX,EAX */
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
    s3_instruction(c, 0x00650e70u, 3u, 0xaae083ull, 0x0ull);
    {   /* 00650e70 AND EAX,0xffffffaa */
        uint32_t r_ = (c->r[0] & 0xffffffaau) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650e73u, 5u, 0x1e805ull, 0x0ull);
    {   /* 00650e73 ADD EAX,0x1e8 */
        uint32_t a_ = c->r[0], b_ = 0x1e8u;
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
L_00650e78: ;
    s3_instruction(c, 0x00650e78u, 7u, 0x208b983ull, 0x0ull);
    {   /* 00650e78 CMP dword ptr [ECX + 0x208],0x0 */
        uint32_t ad_ = (c->r[1] + 0x208u);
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
    s3_instruction(c, 0x00650e7fu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00650e7f MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00650e82u, 6u, 0x208818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x208u);  /* 00650e82 LEA EAX,dword ptr [ECX + 0x208] */
    s3_instruction(c, 0x00650e88u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00650e94; }  /* 00650e88 JNE 0x650e94 */
    s3_instruction(c, 0x00650e8au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00650e8a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650e8fu, 5u, 0x40ef50e8ull, 0x0ull);
    {   /* 00650e8f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650e94u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650e94u);
L_00650e94: ;
    s3_instruction(c, 0x00650e94u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00650e94 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00650e97u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00650e97 MOV EDI,ESP */
    s3_instruction(c, 0x00650e99u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00650e99 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650e9cu, 6u, 0x208988bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x208u));  /* 00650e9c MOV EBX,dword ptr [EAX + 0x208] */
    s3_instruction(c, 0x00650ea2u, 3u, 0x98758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff98u);  /* 00650ea2 LEA ESI,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00650ea5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650ea5 MOVSD */
    s3_instruction(c, 0x00650ea6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650ea6 MOVSD */
    s3_instruction(c, 0x00650ea7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650ea7 MOVSD */
    s3_instruction(c, 0x00650ea8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650ea8 MOVSD */
    s3_instruction(c, 0x00650ea9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00650ea9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00650eacu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00650eac MOV EDI,ESP */
    s3_instruction(c, 0x00650eaeu, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00650eae LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650eb1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650eb1 MOVSD */
    s3_instruction(c, 0x00650eb2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650eb2 MOVSD */
    s3_instruction(c, 0x00650eb3u, 2u, 0x376aull, 0x0ull);
    {   /* 00650eb3 PUSH 0x37 */
        uint32_t v_ = 0x37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650eb5u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00650eb5 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650eb8u, 5u, 0x20805ull, 0x0ull);
    {   /* 00650eb8 ADD EAX,0x208 */
        uint32_t a_ = c->r[0], b_ = 0x208u;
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
    s3_instruction(c, 0x00650ebdu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00650ebd MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00650ebfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650ebf MOVSD */
    s3_instruction(c, 0x00650ec0u, 1u, 0x53ull, 0x0ull);
    {   /* 00650ec0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650ec1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00650ec1 MOVSD */
    s3_instruction(c, 0x00650ec2u, 6u, 0x9090ffull, 0x0ull);
    {   /* 00650ec2 CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x650ec8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650ec8u);
    s3_instruction(c, 0x00650ec8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650ec8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650ecau, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650ed8; }  /* 00650eca JGE 0x650ed8 */
    s3_instruction(c, 0x00650eccu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00650ecc PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650ed1u, 1u, 0x53ull, 0x0ull);
    {   /* 00650ed1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650ed2u, 1u, 0x50ull, 0x0ull);
    {   /* 00650ed2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650ed3u, 5u, 0x40ef1ae8ull, 0x0ull);
    {   /* 00650ed3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x650ed8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00650ed8u);
L_00650ed8: ;
    s3_instruction(c, 0x00650ed8u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00650ed8 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00650edbu, 1u, 0x50ull, 0x0ull);
    {   /* 00650edb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650edcu, 4u, 0x62fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x62u));  /* 00650edc MOV byte ptr [EBP + -0x4],0x62 */
    s3_instruction(c, 0x00650ee0u, 5u, 0xffdb1a38e8ull, 0x0ull);
    {   /* 00650ee0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650ee5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650ee5u);
    s3_instruction(c, 0x00650ee5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650ee5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650ee7u, 1u, 0x59ull, 0x0ull);
    {   /* 00650ee7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650ee8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650ef0; }  /* 00650ee8 JGE 0x650ef0 */
    s3_instruction(c, 0x00650eeau, 1u, 0x50ull, 0x0ull);
    {   /* 00650eea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650eebu, 5u, 0x40eef4e8ull, 0x0ull);
    {   /* 00650eeb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650ef0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650ef0u);
L_00650ef0: ;
    s3_instruction(c, 0x00650ef0u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00650ef0 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00650ef3u, 1u, 0x50ull, 0x0ull);
    {   /* 00650ef3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650ef4u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 00650ef4 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x00650ef8u, 5u, 0xffdb1a20e8ull, 0x0ull);
    {   /* 00650ef8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x650efdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00650efdu);
    s3_instruction(c, 0x00650efdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00650efd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650effu, 1u, 0x59ull, 0x0ull);
    {   /* 00650eff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00650f00u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00650f08; }  /* 00650f00 JGE 0x650f08 */
    s3_instruction(c, 0x00650f02u, 1u, 0x50ull, 0x0ull);
    {   /* 00650f02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650f03u, 5u, 0x40eedce8ull, 0x0ull);
    {   /* 00650f03 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x650f08u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00650f08u);
L_00650f08: ;
    s3_instruction(c, 0x00650f08u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00650f08 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00650f0bu, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 00650f0b MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x00650f0fu, 5u, 0xffdb53cbe8ull, 0x0ull);
    {   /* 00650f0f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x650f14u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00650f14u);
    s3_instruction(c, 0x00650f14u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00650f14 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00650f17u, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 00650f17 MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x00650f1bu, 5u, 0xffdb53bfe8ull, 0x0ull);
    {   /* 00650f1b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x650f20u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00650f20u);
    s3_instruction(c, 0x00650f20u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00650f20 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00650f23u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00650f23 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00650f27u, 5u, 0xffdb53b3e8ull, 0x0ull);
    {   /* 00650f27 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x650f2cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00650f2cu);
    s3_instruction(c, 0x00650f2cu, 2u, 0x73ebull, 0x0ull);
    goto L_00650fa1;  /* 00650f2c JMP 0x650fa1 */
L_00650fa1: ;
    s3_instruction(c, 0x00650fa1u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 00650fa1 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00650fa4u, 7u, 0x200000744be83ull, 0x0ull);
    {   /* 00650fa4 CMP dword ptr [ESI + 0x744],0x2 */
        uint32_t ad_ = (c->r[6] + 0x744u);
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
    s3_instruction(c, 0x00650fabu, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00650fcf; }  /* 00650fab JNE 0x650fcf */
    s3_instruction(c, 0x00650fadu, 1u, 0x51ull, 0x0ull);
    {   /* 00650fad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650faeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00650fae MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00650fb1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00650fb1 MOV EAX,ESP */
    s3_instruction(c, 0x00650fb3u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00650fb3 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00650fb5u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00650fb5 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00650fb8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00650fb8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00650fbau, 6u, 0xffffff70a589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff70u), (uint32_t)(c->r[4]));  /* 00650fba MOV dword ptr [EBP + -0x90],ESP */
    s3_instruction(c, 0x00650fc0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00650fc8; }  /* 00650fc0 JE 0x650fc8 */
    s3_instruction(c, 0x00650fc2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00650fc2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00650fc4u, 1u, 0x50ull, 0x0ull);
    {   /* 00650fc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00650fc5u, 3u, 0x451ffull, 0x0ull);
    {   /* 00650fc5 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x650fc8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00650fc8u);
L_00650fc8: ;
    s3_instruction(c, 0x00650fc8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00650fc8 MOV ECX,ESI */
    s3_instruction(c, 0x00650fcau, 5u, 0x1a0ae8ull, 0x0ull);
    {   /* 00650fca CALL 0x6529d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x650fcfu);
        recomp_call(c, 0x6529d9u);
    }
    s3_verify_return(c, 0x00650fcfu);
L_00650fcf: ;
    s3_instruction(c, 0x00650fcfu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00650fcf LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00650fd2u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00650fd2 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00650fd6u, 5u, 0xffdb5304e8ull, 0x0ull);
    {   /* 00650fd6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x650fdbu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00650fdbu);
    s3_instruction(c, 0x00650fdbu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00650fdb LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00650fdeu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00650fde MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00650fe2u, 5u, 0xffdb52f8e8ull, 0x0ull);
    {   /* 00650fe2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x650fe7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00650fe7u);
    s3_instruction(c, 0x00650fe7u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00650fe7 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00650feau, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00650fea MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00650feeu, 5u, 0xffdb52ece8ull, 0x0ull);
    {   /* 00650fee CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x650ff3u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00650ff3u);
    s3_instruction(c, 0x00650ff3u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00650ff3 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00650ff6u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00650ff6 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00650ffau, 5u, 0xffdb52e0e8ull, 0x0ull);
    {   /* 00650ffa CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x650fffu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00650fffu);
    s3_instruction(c, 0x00650fffu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00650fff LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00651002u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00651002 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00651006u, 5u, 0xffdb52d4e8ull, 0x0ull);
    {   /* 00651006 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x65100bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0065100bu);
    s3_instruction(c, 0x0065100bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0065100b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065100fu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0065100f LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00651012u, 5u, 0xffdb52c8e8ull, 0x0ull);
    {   /* 00651012 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x651017u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00651017u);
    s3_instruction(c, 0x00651017u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00651017 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0065101au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0065101a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065101eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0065101e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00651020u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00651028; }  /* 00651020 JE 0x651028 */
    s3_instruction(c, 0x00651022u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00651022 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00651024u, 1u, 0x50ull, 0x0ull);
    {   /* 00651024 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00651025u, 3u, 0x851ffull, 0x0ull);
    {   /* 00651025 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x651028u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00651028u);
L_00651028: ;
    s3_instruction(c, 0x00651028u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00651028 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0065102bu, 6u, 0xffffff44a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff44u);  /* 0065102b LEA ESP,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00651031u, 1u, 0x5full, 0x0ull);
    {   /* 00651031 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00651032u, 1u, 0x5eull, 0x0ull);
    {   /* 00651032 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00651033u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00651033 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0065103au, 1u, 0x5bull, 0x0ull);
    {   /* 0065103a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0065103bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0065103b LEAVE */
    s3_instruction(c, 0x0065103cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0065103c RET 0x4 */
}
void fn_0065dace(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065daceu, 1u, 0x56ull, 0x0ull);
    {   /* 0065dace PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065dacfu, 2u, 0xc6aull, 0x0ull);
    {   /* 0065dacf PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065dad1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0065dad1 MOV ESI,ECX */
    s3_instruction(c, 0x0065dad3u, 2u, 0x6aull, 0x0ull);
    {   /* 0065dad3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065dad5u, 1u, 0x56ull, 0x0ull);
    {   /* 0065dad5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065dad6u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0065dad6 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0065dadcu, 5u, 0x40355fe8ull, 0x0ull);
    {   /* 0065dadc CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x65dae1u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0065dae1u);
    s3_instruction(c, 0x0065dae1u, 7u, 0xaf81580c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf8158u));  /* 0065dae1 MOV dword ptr [ESI + 0xc],0xaf8158 */
    s3_instruction(c, 0x0065dae8u, 4u, 0x146683ull, 0x0ull);
    {   /* 0065dae8 AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065daecu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0065daec ADD ESP,0xc */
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
    s3_instruction(c, 0x0065daefu, 6u, 0xaf815406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8154u));  /* 0065daef MOV dword ptr [ESI],0xaf8154 */
    s3_instruction(c, 0x0065daf5u, 7u, 0xaf81500c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf8150u));  /* 0065daf5 MOV dword ptr [ESI + 0xc],0xaf8150 */
    s3_instruction(c, 0x0065dafcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0065dafc MOV EAX,ESI */
    s3_instruction(c, 0x0065dafeu, 1u, 0x5eull, 0x0ull);
    {   /* 0065dafe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0065daffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065daff RET */
}
void fn_0065db9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065db9eu, 5u, 0xaa0a00b8ull, 0x0ull);
    c->r[0] = 0xaa0a00u;  /* 0065db9e MOV EAX,0xaa0a00 */
    s3_instruction(c, 0x0065dba3u, 5u, 0x402ff0e8ull, 0x0ull);
    {   /* 0065dba3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x65dba8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0065dba8u);
    s3_instruction(c, 0x0065dba8u, 1u, 0x51ull, 0x0ull);
    {   /* 0065dba8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065dba9u, 1u, 0x56ull, 0x0ull);
    {   /* 0065dba9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065dbaau, 1u, 0x57ull, 0x0ull);
    {   /* 0065dbaa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065dbabu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0065dbab MOV EDI,ECX */
    s3_instruction(c, 0x0065dbadu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0065dbad LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0065dbb0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0065dbb0 MOV ECX,ESI */
    s3_instruction(c, 0x0065dbb2u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0065dbb2 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0065dbb5u, 5u, 0xffda55ace8ull, 0x0ull);
    {   /* 0065dbb5 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x65dbbau);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0065dbbau);
    s3_instruction(c, 0x0065dbbau, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0065dbba AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065dbbeu, 3u, 0x14c783ull, 0x0ull);
    {   /* 0065dbbe ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x0065dbc1u, 3u, 0x3f83ull, 0x0ull);
    {   /* 0065dbc1 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0065dbc4u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0065dbd3; }  /* 0065dbc4 JNE 0x65dbd3 */
    s3_instruction(c, 0x0065dbc6u, 2u, 0x106aull, 0x0ull);
    {   /* 0065dbc6 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065dbc8u, 2u, 0x186aull, 0x0ull);
    {   /* 0065dbc8 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065dbcau, 5u, 0xffda55c7e8ull, 0x0ull);
    {   /* 0065dbca CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x65dbcfu);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x0065dbcfu);
    s3_instruction(c, 0x0065dbcfu, 1u, 0x59ull, 0x0ull);
    {   /* 0065dbcf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065dbd0u, 1u, 0x59ull, 0x0ull);
    {   /* 0065dbd0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065dbd1u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0065dbd1 MOV dword ptr [EDI],EAX */
L_0065dbd3: ;
    s3_instruction(c, 0x0065dbd3u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0065dbd3 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0065dbd5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0065dbd5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0065dbd7u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0065dbd7 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x0065dbd9u, 3u, 0x44effull, 0x0ull);
    {   /* 0065dbd9 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0065dbdcu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0065dbe1; }  /* 0065dbdc JNE 0x65dbe1 */
    s3_instruction(c, 0x0065dbdeu, 3u, 0x2683ull, 0x0ull);
    {   /* 0065dbde AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0065dbe1: ;
    s3_instruction(c, 0x0065dbe1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0065dbe1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0065dbe4u, 1u, 0x5full, 0x0ull);
    {   /* 0065dbe4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0065dbe5u, 1u, 0x5eull, 0x0ull);
    {   /* 0065dbe5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0065dbe6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0065dbe6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0065dbedu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0065dbed LEAVE */
    s3_instruction(c, 0x0065dbeeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065dbee RET */
}
