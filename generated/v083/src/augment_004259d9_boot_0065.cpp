#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00650074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00650074u, 4u, 0x9668c8ull, 0x0ull);
    recomp_unmodelled(c, 0x00650074u);  /* 00650074 ENTER -0x6998,0x0 */
    s3_instruction(c, 0x00650078u, 2u, 0x0ull, 0x0ull);
    {   /* 00650078 ADD byte ptr [EAX],AL */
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
    c->eip = 0x650131u; recomp_jump(c, 0x650132u); return;
}
