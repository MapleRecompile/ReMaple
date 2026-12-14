#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a50e03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50e03u, 5u, 0xaef267b8ull, 0x0ull);
    c->r[0] = 0xaef267u;  /* 00a50e03 MOV EAX,0xaef267 */
    s3_instruction(c, 0x00a50e08u, 5u, 0xfd8be8ull, 0x0ull);
    {   /* 00a50e08 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50e0du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a50e0du);
    s3_instruction(c, 0x00a50e0du, 1u, 0x51ull, 0x0ull);
    {   /* 00a50e0d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50e0eu, 1u, 0x53ull, 0x0ull);
    {   /* 00a50e0e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50e0fu, 1u, 0x56ull, 0x0ull);
    {   /* 00a50e0f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50e10u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a50e10 MOV ESI,ECX */
    s3_instruction(c, 0x00a50e12u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a50e12 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a50e15u, 5u, 0xffa9cf99e8ull, 0x0ull);
    {   /* 00a50e15 CALL 0x4eddb3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50e1au);
        recomp_call(c, 0x4eddb3u);
    }
    s3_verify_return(c, 0x00a50e1au);
    s3_instruction(c, 0x00a50e1au, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a50e1a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50e1cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a50e1c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a50e1fu, 6u, 0x809e89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[3]));  /* 00a50e1f MOV dword ptr [ESI + 0x80],EBX */
    s3_instruction(c, 0x00a50e25u, 6u, 0x849e89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[3]));  /* 00a50e25 MOV dword ptr [ESI + 0x84],EBX */
    s3_instruction(c, 0x00a50e2bu, 6u, 0x8c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[3]));  /* 00a50e2b MOV dword ptr [ESI + 0x8c],EBX */
    s3_instruction(c, 0x00a50e31u, 6u, 0x949e89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[3]));  /* 00a50e31 MOV dword ptr [ESI + 0x94],EBX */
    s3_instruction(c, 0x00a50e37u, 6u, 0x9c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[3]));  /* 00a50e37 MOV dword ptr [ESI + 0x9c],EBX */
    s3_instruction(c, 0x00a50e3du, 6u, 0xa49e89ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[3]));  /* 00a50e3d MOV dword ptr [ESI + 0xa4],EBX */
    s3_instruction(c, 0x00a50e43u, 6u, 0xac9e89ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[3]));  /* 00a50e43 MOV dword ptr [ESI + 0xac],EBX */
    s3_instruction(c, 0x00a50e49u, 6u, 0xb49e89ull, 0x0ull);
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[3]));  /* 00a50e49 MOV dword ptr [ESI + 0xb4],EBX */
    s3_instruction(c, 0x00a50e4fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a50e4f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a50e52u, 1u, 0x53ull, 0x0ull);
    {   /* 00a50e52 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50e53u, 1u, 0x53ull, 0x0ull);
    {   /* 00a50e53 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50e54u, 1u, 0x51ull, 0x0ull);
    {   /* 00a50e54 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50e55u, 6u, 0xb88689ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[0]));  /* 00a50e55 MOV dword ptr [ESI + 0xb8],EAX */
    s3_instruction(c, 0x00a50e5bu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a50e5b MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a50e5eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a50e5e MOV ECX,ESP */
    s3_instruction(c, 0x00a50e60u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a50e60 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a50e63u, 5u, 0xb4065c68ull, 0x0ull);
    {   /* 00a50e63 PUSH 0xb4065c */
        uint32_t v_ = 0xb4065cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50e68u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00a50e68 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00a50e6cu, 6u, 0xbc8689ull, 0x0ull);
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[0]));  /* 00a50e6c MOV dword ptr [ESI + 0xbc],EAX */
    s3_instruction(c, 0x00a50e72u, 6u, 0xc09e89ull, 0x0ull);
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[3]));  /* 00a50e72 MOV dword ptr [ESI + 0xc0],EBX */
    s3_instruction(c, 0x00a50e78u, 6u, 0xc49e88ull, 0x0ull);
    wr8((c->r[6] + 0xc4u), (uint8_t)((uint8_t)c->r[3]));  /* 00a50e78 MOV byte ptr [ESI + 0xc4],BL */
    s3_instruction(c, 0x00a50e7eu, 6u, 0xb4062006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb40620u));  /* 00a50e7e MOV dword ptr [ESI],0xb40620 */
    s3_instruction(c, 0x00a50e84u, 7u, 0xb405d40446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb405d4u));  /* 00a50e84 MOV dword ptr [ESI + 0x4],0xb405d4 */
    s3_instruction(c, 0x00a50e8bu, 7u, 0xb405d00846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb405d0u));  /* 00a50e8b MOV dword ptr [ESI + 0x8],0xb405d0 */
    s3_instruction(c, 0x00a50e92u, 5u, 0xff9b24ebe8ull, 0x0ull);
    {   /* 00a50e92 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50e97u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00a50e97u);
    s3_instruction(c, 0x00a50e97u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a50e97 MOV ECX,ESI */
    s3_instruction(c, 0x00a50e99u, 5u, 0xfff8fc14e8ull, 0x0ull);
    {   /* 00a50e99 CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50e9eu);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x00a50e9eu);
    s3_instruction(c, 0x00a50e9eu, 2u, 0x16aull, 0x0ull);
    {   /* 00a50e9e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50ea0u, 1u, 0x53ull, 0x0ull);
    {   /* 00a50ea0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50ea1u, 2u, 0x16aull, 0x0ull);
    {   /* 00a50ea1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50ea3u, 2u, 0xa6aull, 0x0ull);
    {   /* 00a50ea3 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50ea5u, 5u, 0xbc68ull, 0x0ull);
    {   /* 00a50ea5 PUSH 0xbc */
        uint32_t v_ = 0xbcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50eaau, 5u, 0x20668ull, 0x0ull);
    {   /* 00a50eaa PUSH 0x206 */
        uint32_t v_ = 0x206u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50eafu, 5u, 0xce68ull, 0x0ull);
    {   /* 00a50eaf PUSH 0xce */
        uint32_t v_ = 0xceu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50eb4u, 5u, 0xdd68ull, 0x0ull);
    {   /* 00a50eb4 PUSH 0xdd */
        uint32_t v_ = 0xddu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50eb9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a50eb9 MOV ECX,ESI */
    s3_instruction(c, 0x00a50ebbu, 5u, 0xfff8d612e8ull, 0x0ull);
    {   /* 00a50ebb CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50ec0u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x00a50ec0u);
    s3_instruction(c, 0x00a50ec0u, 1u, 0x53ull, 0x0ull);
    {   /* 00a50ec0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50ec1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a50ec1 MOV ECX,ESI */
    TAIL_FN(00a50ec3); return;
}
void fn_00a50ec3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50ec3u, 5u, 0xfff8f601e8ull, 0x0ull);
    {   /* 00a50ec3 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50ec8u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00a50ec8u);
    s3_instruction(c, 0x00a50ec8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a50ec8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a50ecbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a50ecb MOV EAX,ESI */
    s3_instruction(c, 0x00a50ecdu, 1u, 0x5eull, 0x0ull);
    {   /* 00a50ecd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a50eceu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a50ece MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a50ed5u, 1u, 0x5bull, 0x0ull);
    {   /* 00a50ed5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a50ed6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a50ed6 LEAVE */
    s3_instruction(c, 0x00a50ed7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a50ed7 RET 0x8 */
}
static void body_00a515fd(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa51638u: goto L_00a51638;
    default: break;
    }
    s3_instruction(c, 0x00a515fdu, 5u, 0xaef3aab8ull, 0x0ull);
    c->r[0] = 0xaef3aau;  /* 00a515fd MOV EAX,0xaef3aa */
    s3_instruction(c, 0x00a51602u, 5u, 0xf591e8ull, 0x0ull);
    {   /* 00a51602 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51607u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a51607u);
    s3_instruction(c, 0x00a51607u, 1u, 0x51ull, 0x0ull);
    {   /* 00a51607 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51608u, 7u, 0xbe79103d83ull, 0x0ull);
    {   /* 00a51608 CMP dword ptr [0xbe7910],0x0 */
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
    s3_instruction(c, 0x00a5160fu, 2u, 0x2775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a51638; }  /* 00a5160f JNE 0xa51638 */
    s3_instruction(c, 0x00a51611u, 5u, 0xc868ull, 0x0ull);
    {   /* 00a51611 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51616u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a51616 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5161bu, 5u, 0xff9b1a45e8ull, 0x0ull);
    {   /* 00a5161b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51620u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a51620u);
    TAIL_FN2(00a51620); return;
L_00a51638: ;
    s3_instruction(c, 0x00a51638u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a51638 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a5163bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a5163b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a51642u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a51642 LEAVE */
    s3_instruction(c, 0x00a51643u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a51643 RET */
}
void fn_00a515fd(X86 *RECOMP_CTX c) { body_00a515fd(c, 0u); }
void fn_00a51638(X86 *RECOMP_CTX c) { body_00a515fd(c, 0xa51638u); }
void fn_00a51620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51620u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a51620 MOV ECX,EAX */
    s3_instruction(c, 0x00a51622u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00a51622 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00a51625u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a51625 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51629u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a51629 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5162bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00a51638); return; }  /* 00a5162b JE 0xa51638 */
    s3_instruction(c, 0x00a5162du, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a5162d PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51630u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a51630 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51633u, 5u, 0xfffff7cbe8ull, 0x0ull);
    {   /* 00a51633 CALL 0xa50e03 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51638u);
        CALL_FN(00a50e03);
    }
    s3_verify_return(c, 0x00a51638u);
    TAIL_FN(00a51638); return;
}
void fn_00a530a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a530a5u, 5u, 0xaef4d0b8ull, 0x0ull);
    c->r[0] = 0xaef4d0u;  /* 00a530a5 MOV EAX,0xaef4d0 */
    s3_instruction(c, 0x00a530aau, 5u, 0xdae9e8ull, 0x0ull);
    {   /* 00a530aa CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa530afu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a530afu);
    s3_instruction(c, 0x00a530afu, 1u, 0x51ull, 0x0ull);
    {   /* 00a530af PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a530b0u, 1u, 0x53ull, 0x0ull);
    {   /* 00a530b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a530b1u, 1u, 0x57ull, 0x0ull);
    {   /* 00a530b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a530b2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a530b2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a530b5u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00a530b5 MOV EBX,ECX */
    s3_instruction(c, 0x00a530b7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a530b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a530b8u, 5u, 0xff9d2b8fe8ull, 0x0ull);
    {   /* 00a530b8 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0xa530bdu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00a530bdu);
    s3_instruction(c, 0x00a530bdu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a530bd AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a530c1u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00a530c1 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x00a530c5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a530d1; }  /* 00a530c5 JNE 0xa530d1 */
    s3_instruction(c, 0x00a530c7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a530c7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a530ccu, 5u, 0xcd13e8ull, 0x0ull);
    {   /* 00a530cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa530d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a530d1u);
L_00a530d1: ;
    s3_instruction(c, 0x00a530d1u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00a530d1 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a530d4u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a530d4 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a530d6u, 5u, 0xffffff68ull, 0x0ull);
    {   /* 00a530d6 PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a530dbu, 5u, 0x8168ull, 0x0ull);
    {   /* 00a530db PUSH 0x81 */
        uint32_t v_ = 0x81u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a530e0u, 5u, 0x10b68ull, 0x0ull);
    {   /* 00a530e0 PUSH 0x10b */
        uint32_t v_ = 0x10bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a530e5u, 2u, 0x6aull, 0x0ull);
    {   /* 00a530e5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a530e7u, 2u, 0x6aull, 0x0ull);
    {   /* 00a530e7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a530e9u, 1u, 0x57ull, 0x0ull);
    {   /* 00a530e9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a530eau, 6u, 0x8c90ffull, 0x0ull);
    {   /* 00a530ea CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0xa530f0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a530f0u);
    s3_instruction(c, 0x00a530f0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a530f0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a530f2u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a53100; }  /* 00a530f2 JGE 0xa53100 */
    s3_instruction(c, 0x00a530f4u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00a530f4 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a530f9u, 1u, 0x57ull, 0x0ull);
    {   /* 00a530f9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a530fau, 1u, 0x50ull, 0x0ull);
    {   /* 00a530fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a530fbu, 5u, 0xccf2e8ull, 0x0ull);
    {   /* 00a530fb CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53100u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00a53100u);
L_00a53100: ;
    s3_instruction(c, 0x00a53100u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a53100 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53103u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a53103 MOV ECX,EBX */
    s3_instruction(c, 0x00a53105u, 5u, 0xfff8d3f8e8ull, 0x0ull);
    {   /* 00a53105 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5310au);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x00a5310au);
    s3_instruction(c, 0x00a5310au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a5310a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a5310du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a5310d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53111u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a53111 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53113u, 1u, 0x5full, 0x0ull);
    {   /* 00a53113 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a53114u, 1u, 0x5bull, 0x0ull);
    {   /* 00a53114 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a53115u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5311d; }  /* 00a53115 JE 0xa5311d */
    s3_instruction(c, 0x00a53117u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a53117 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a53119u, 1u, 0x50ull, 0x0ull);
    {   /* 00a53119 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5311au, 3u, 0x851ffull, 0x0ull);
    {   /* 00a5311a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0xa5311du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a5311du);
L_00a5311d: ;
    s3_instruction(c, 0x00a5311du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a5311d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a53120u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a53120 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a53127u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a53127 LEAVE */
    s3_instruction(c, 0x00a53128u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a53128 RET 0x4 */
}
void fn_00a5312b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5312bu, 5u, 0xaef50ab8ull, 0x0ull);
    c->r[0] = 0xaef50au;  /* 00a5312b MOV EAX,0xaef50a */
    s3_instruction(c, 0x00a53130u, 5u, 0xda63e8ull, 0x0ull);
    {   /* 00a53130 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53135u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a53135u);
    s3_instruction(c, 0x00a53135u, 3u, 0x4cec83ull, 0x0ull);
    {   /* 00a53135 SUB ESP,0x4c */
        uint32_t a_ = c->r[4], b_ = 0x4cu;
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
    s3_instruction(c, 0x00a53138u, 1u, 0x53ull, 0x0ull);
    {   /* 00a53138 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53139u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a53139 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5313bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a5313b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5313cu, 1u, 0x57ull, 0x0ull);
    {   /* 00a5313c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5313du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a5313d MOV ESI,ECX */
    s3_instruction(c, 0x00a5313fu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a5313f MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a53142u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00a53142 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00a53145u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00a53145 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00a53148u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a53148 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5314au, 5u, 0xb408ac68ull, 0x0ull);
    {   /* 00a5314a PUSH 0xb408ac */
        uint32_t v_ = 0xb408acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5314fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a5314f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a53152u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a53152 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a53155u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00a53155 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00a53158u, 5u, 0xff9c8f0fe8ull, 0x0ull);
    {   /* 00a53158 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0xa5315du);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x00a5315du);
    s3_instruction(c, 0x00a5315du, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 00a5315d MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x00a53162u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00a53162 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53167u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a53167 MOV ECX,EDI */
    s3_instruction(c, 0x00a53169u, 5u, 0xff9afef7e8ull, 0x0ull);
    {   /* 00a53169 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5316eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a5316eu);
    TAIL_FN(00a5316e); return;
}
void fn_00a5316e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5316eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a5316e MOV ECX,EAX */
    s3_instruction(c, 0x00a53170u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00a53170 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00a53173u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a53173 CMP ECX,EBX */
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
    s3_instruction(c, 0x00a53175u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a53175 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a53179u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53182; }  /* 00a53179 JE 0xa53182 */
    s3_instruction(c, 0x00a5317bu, 5u, 0xff9d2764e8ull, 0x0ull);
    {   /* 00a5317b CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53180u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00a53180u);
    s3_instruction(c, 0x00a53180u, 2u, 0x2ebull, 0x0ull);
    goto L_00a53184;  /* 00a53180 JMP 0xa53184 */
L_00a53182: ;
    s3_instruction(c, 0x00a53182u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53182 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53184: ;
    s3_instruction(c, 0x00a53184u, 1u, 0x50ull, 0x0ull);
    {   /* 00a53184 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53185u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 00a53185 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00a5318bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a5318b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a5318eu, 5u, 0xff9d536ce8ull, 0x0ull);
    {   /* 00a5318e CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0xa53193u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00a53193u);
    s3_instruction(c, 0x00a53193u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a53193 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a53196u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00a53196 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00a53198u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a53198 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a5319bu, 1u, 0x51ull, 0x0ull);
    {   /* 00a5319b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5319cu, 2u, 0x16aull, 0x0ull);
    {   /* 00a5319c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5319eu, 2u, 0x646aull, 0x0ull);
    {   /* 00a5319e PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a531a0u, 2u, 0x3c6aull, 0x0ull);
    {   /* 00a531a0 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a531a2u, 1u, 0x53ull, 0x0ull);
    {   /* 00a531a2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a531a3u, 1u, 0x56ull, 0x0ull);
    {   /* 00a531a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a531a4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a531a4 MOV ECX,EAX */
    s3_instruction(c, 0x00a531a6u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00a531a6 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0xa531a9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a531a9u);
    s3_instruction(c, 0x00a531a9u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a531a9 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a531abu, 5u, 0xb4086468ull, 0x0ull);
    {   /* 00a531ab PUSH 0xb40864 */
        uint32_t v_ = 0xb40864u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a531b0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a531b0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a531b3u, 5u, 0xff9c8eb4e8ull, 0x0ull);
    {   /* 00a531b3 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0xa531b8u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x00a531b8u);
    s3_instruction(c, 0x00a531b8u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00a531b8 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a531bdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a531bd MOV ECX,EDI */
    s3_instruction(c, 0x00a531bfu, 5u, 0xff9afea1e8ull, 0x0ull);
    {   /* 00a531bf CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa531c4u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a531c4u);
    s3_instruction(c, 0x00a531c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a531c4 MOV ECX,EAX */
    s3_instruction(c, 0x00a531c6u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00a531c6 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00a531c9u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a531c9 CMP ECX,EBX */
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
    s3_instruction(c, 0x00a531cbu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a531cb MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a531cfu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a531d8; }  /* 00a531cf JE 0xa531d8 */
    s3_instruction(c, 0x00a531d1u, 5u, 0xff9d270ee8ull, 0x0ull);
    {   /* 00a531d1 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa531d6u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00a531d6u);
    s3_instruction(c, 0x00a531d6u, 2u, 0x2ebull, 0x0ull);
    goto L_00a531da;  /* 00a531d6 JMP 0xa531da */
L_00a531d8: ;
    s3_instruction(c, 0x00a531d8u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a531d8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a531da: ;
    s3_instruction(c, 0x00a531dau, 1u, 0x50ull, 0x0ull);
    {   /* 00a531da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a531dbu, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 00a531db LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x00a531e1u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a531e1 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a531e4u, 5u, 0xff9d5316e8ull, 0x0ull);
    {   /* 00a531e4 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0xa531e9u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00a531e9u);
    s3_instruction(c, 0x00a531e9u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a531e9 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a531ecu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00a531ec MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00a531eeu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a531ee LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a531f1u, 1u, 0x51ull, 0x0ull);
    {   /* 00a531f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a531f2u, 2u, 0x16aull, 0x0ull);
    {   /* 00a531f2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a531f4u, 2u, 0x646aull, 0x0ull);
    {   /* 00a531f4 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a531f6u, 5u, 0xaa68ull, 0x0ull);
    {   /* 00a531f6 PUSH 0xaa */
        uint32_t v_ = 0xaau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a531fbu, 2u, 0x16aull, 0x0ull);
    {   /* 00a531fb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a531fdu, 1u, 0x56ull, 0x0ull);
    {   /* 00a531fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a531feu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a531fe MOV ECX,EAX */
    s3_instruction(c, 0x00a53200u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00a53200 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0xa53203u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a53203u);
    s3_instruction(c, 0x00a53203u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a53203 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a53206u, 5u, 0xffa75b54e8ull, 0x0ull);
    {   /* 00a53206 CALL 0x4c8d5f */
        c->r[4] -= 4; wr32(c->r[4], 0xa5320bu);
        recomp_call(c, 0x4c8d5fu);
    }
    s3_verify_return(c, 0x00a5320bu);
    s3_instruction(c, 0x00a5320bu, 4u, 0xffcc4d83ull, 0x0ull);
    {   /* 00a5320b OR dword ptr [EBP + -0x34],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5320fu, 2u, 0x26aull, 0x0ull);
    {   /* 00a5320f PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53211u, 1u, 0x58ull, 0x0ull);
    {   /* 00a53211 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a53212u, 1u, 0x50ull, 0x0ull);
    {   /* 00a53212 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53213u, 1u, 0x59ull, 0x0ull);
    {   /* 00a53213 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a53214u, 3u, 0xb84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[1]));  /* 00a53214 MOV dword ptr [EBP + -0x48],ECX */
    s3_instruction(c, 0x00a53217u, 5u, 0xb868ull, 0x0ull);
    {   /* 00a53217 PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5321cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a5321c MOV ECX,EDI */
    s3_instruction(c, 0x00a5321eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a5321e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a53222u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 00a53222 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x00a53225u, 3u, 0xb05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[3]));  /* 00a53225 MOV dword ptr [EBP + -0x50],EBX */
    s3_instruction(c, 0x00a53228u, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 00a53228 MOV dword ptr [EBP + -0x4c],EAX */
    TAIL_FN(00a5322b); return;
}
void fn_00a5322b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5322bu, 7u, 0xcd845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0xcu));  /* 00a5322b MOV dword ptr [EBP + -0x28],0xc */
    s3_instruction(c, 0x00a53232u, 7u, 0xff000000c445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0xff000000u));  /* 00a53232 MOV dword ptr [EBP + -0x3c],0xff000000 */
    s3_instruction(c, 0x00a53239u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 00a53239 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x00a5323cu, 5u, 0xff9afe24e8ull, 0x0ull);
    {   /* 00a5323c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53241u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a53241u);
    s3_instruction(c, 0x00a53241u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a53241 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a53244u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a53244 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a53246u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a53246 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a5324au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53255; }  /* 00a5324a JE 0xa53255 */
    s3_instruction(c, 0x00a5324cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a5324c MOV ECX,EAX */
    s3_instruction(c, 0x00a5324eu, 5u, 0xffa76a1fe8ull, 0x0ull);
    {   /* 00a5324e CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53253u);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x00a53253u);
    s3_instruction(c, 0x00a53253u, 2u, 0x2ebull, 0x0ull);
    goto L_00a53257;  /* 00a53253 JMP 0xa53257 */
L_00a53255: ;
    s3_instruction(c, 0x00a53255u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53255 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53257: ;
    s3_instruction(c, 0x00a53257u, 1u, 0x50ull, 0x0ull);
    {   /* 00a53257 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53258u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 00a53258 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x00a5325eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a5325e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a53262u, 5u, 0xffa206efe8ull, 0x0ull);
    {   /* 00a53262 CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53267u);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x00a53267u);
    s3_instruction(c, 0x00a53267u, 6u, 0x988e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 00a53267 MOV ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x00a5326du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a5326d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a5326fu, 3u, 0xa8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffa8u);  /* 00a5326f LEA EDX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a53272u, 1u, 0x52ull, 0x0ull);
    {   /* 00a53272 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53273u, 2u, 0xe6aull, 0x0ull);
    {   /* 00a53273 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53275u, 5u, 0xc868ull, 0x0ull);
    {   /* 00a53275 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5327au, 2u, 0x366aull, 0x0ull);
    {   /* 00a5327a PUSH 0x36 */
        uint32_t v_ = 0x36u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5327cu, 2u, 0x176aull, 0x0ull);
    {   /* 00a5327c PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5327eu, 2u, 0x26aull, 0x0ull);
    {   /* 00a5327e PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53280u, 1u, 0x56ull, 0x0ull);
    {   /* 00a53280 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53281u, 3u, 0x850ffull, 0x0ull);
    {   /* 00a53281 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0xa53284u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a53284u);
    s3_instruction(c, 0x00a53284u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a53284 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a53287u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a53287 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a5328au, 5u, 0xffa1e8c7e8ull, 0x0ull);
    {   /* 00a5328a CALL 0x471b56 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5328fu);
        recomp_call(c, 0x471b56u);
    }
    s3_verify_return(c, 0x00a5328fu);
    s3_instruction(c, 0x00a5328fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a5328f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53293u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a53293 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a53296u, 5u, 0xff9af3c3e8ull, 0x0ull);
    {   /* 00a53296 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0xa5329bu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00a5329bu);
    s3_instruction(c, 0x00a5329bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a5329b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a5329eu, 1u, 0x5full, 0x0ull);
    {   /* 00a5329e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a5329fu, 1u, 0x5eull, 0x0ull);
    {   /* 00a5329f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a532a0u, 1u, 0x5bull, 0x0ull);
    {   /* 00a532a0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a532a1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a532a1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a532a8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a532a8 LEAVE */
    s3_instruction(c, 0x00a532a9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a532a9 RET 0x4 */
}
void fn_00a532ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a532acu, 1u, 0x56ull, 0x0ull);
    {   /* 00a532ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a532adu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a532ad MOV ESI,ECX */
    s3_instruction(c, 0x00a532afu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00a532af MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a532b3u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00a532b3 MOV EAX,ECX */
    s3_instruction(c, 0x00a532b5u, 3u, 0xe883ull, 0x0ull);
    {   /* 00a532b5 SUB EAX,0x0 */
        uint32_t a_ = c->r[0], b_ = 0x0u;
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
    s3_instruction(c, 0x00a532b8u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a532da; }  /* 00a532b8 JE 0xa532da */
    s3_instruction(c, 0x00a532bau, 1u, 0x48ull, 0x0ull);
    {   /* 00a532ba DEC EAX */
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
    s3_instruction(c, 0x00a532bbu, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a532d6; }  /* 00a532bb JE 0xa532d6 */
    s3_instruction(c, 0x00a532bdu, 3u, 0x1f983ull, 0x0ull);
    {   /* 00a532bd CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a532c0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a532cc; }  /* 00a532c0 JNE 0xa532cc */
    s3_instruction(c, 0x00a532c2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a532c2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a532c4u, 1u, 0x51ull, 0x0ull);
    {   /* 00a532c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a532c5: ;
    s3_instruction(c, 0x00a532c5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a532c5 MOV ECX,ESI */
    s3_instruction(c, 0x00a532c7u, 3u, 0x3450ffull, 0x0ull);
    {   /* 00a532c7 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0xa532cau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a532cau);
    s3_instruction(c, 0x00a532cau, 2u, 0x22ebull, 0x0ull);
    goto L_00a532ee;  /* 00a532ca JMP 0xa532ee */
L_00a532cc: ;
    s3_instruction(c, 0x00a532ccu, 3u, 0x2f983ull, 0x0ull);
    {   /* 00a532cc CMP ECX,0x2 */
        uint32_t a_ = c->r[1], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a532cfu, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a532ee; }  /* 00a532cf JNE 0xa532ee */
    s3_instruction(c, 0x00a532d1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a532d1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a532d3u, 1u, 0x51ull, 0x0ull);
    {   /* 00a532d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a532d4u, 2u, 0xefebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a532c5;  /* 00a532d4 JMP 0xa532c5 */
L_00a532d6: ;
    s3_instruction(c, 0x00a532d6u, 2u, 0x26aull, 0x0ull);
    {   /* 00a532d6 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a532d8u, 2u, 0xdebull, 0x0ull);
    goto L_00a532e7;  /* 00a532d8 JMP 0xa532e7 */
L_00a532da: ;
    s3_instruction(c, 0x00a532dau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a532da MOV ECX,ESI */
    s3_instruction(c, 0x00a532dcu, 5u, 0x9ee8ull, 0x0ull);
    {   /* 00a532dc CALL 0xa5337f */
        c->r[4] -= 4; wr32(c->r[4], 0xa532e1u);
        CALL_FN(00a5337f);
    }
    s3_verify_return(c, 0x00a532e1u);
    s3_instruction(c, 0x00a532e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a532e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a532e3u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a532ee; }  /* 00a532e3 JE 0xa532ee */
    s3_instruction(c, 0x00a532e5u, 2u, 0x16aull, 0x0ull);
    {   /* 00a532e5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a532e7: ;
    s3_instruction(c, 0x00a532e7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a532e7 MOV ECX,ESI */
    s3_instruction(c, 0x00a532e9u, 5u, 0x1c2e8ull, 0x0ull);
    {   /* 00a532e9 CALL 0xa534b0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa532eeu);
        CALL_FN(00a534b0);
    }
    s3_verify_return(c, 0x00a532eeu);
L_00a532ee: ;
    s3_instruction(c, 0x00a532eeu, 1u, 0x5eull, 0x0ull);
    {   /* 00a532ee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a532efu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a532ef RET 0x4 */
}
void fn_00a5337f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5337fu, 5u, 0xaef538b8ull, 0x0ull);
    c->r[0] = 0xaef538u;  /* 00a5337f MOV EAX,0xaef538 */
    s3_instruction(c, 0x00a53384u, 5u, 0xd80fe8ull, 0x0ull);
    {   /* 00a53384 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53389u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a53389u);
    s3_instruction(c, 0x00a53389u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 00a53389 SUB ESP,0x1c */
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
    s3_instruction(c, 0x00a5338cu, 1u, 0x53ull, 0x0ull);
    {   /* 00a5338c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5338du, 1u, 0x56ull, 0x0ull);
    {   /* 00a5338d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5338eu, 1u, 0x57ull, 0x0ull);
    {   /* 00a5338e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5338fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a5338f MOV ESI,ECX */
    s3_instruction(c, 0x00a53391u, 6u, 0x988e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 00a53391 MOV ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x00a53397u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a53397 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a5339au, 1u, 0x50ull, 0x0ull);
    {   /* 00a5339a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5339bu, 5u, 0xffa1dfb3e8ull, 0x0ull);
    {   /* 00a5339b CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0xa533a0u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x00a533a0u);
    s3_instruction(c, 0x00a533a0u, 6u, 0x80be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x80u);  /* 00a533a0 LEA EDI,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00a533a6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a533a6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a533a8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a533a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a533a9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a533a9 MOV ECX,EDI */
    s3_instruction(c, 0x00a533abu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a533ab MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a533aeu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00a533ae MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00a533b1u, 5u, 0xff9c4e13e8ull, 0x0ull);
    {   /* 00a533b1 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa533b6u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a533b6u);
    s3_instruction(c, 0x00a533b6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a533b6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a533bau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a533ba LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a533bdu, 5u, 0xff9b2f1de8ull, 0x0ull);
    {   /* 00a533bd CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa533c2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a533c2u);
    s3_instruction(c, 0x00a533c2u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00a533c2 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00a533c4u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00a533c4 CMP EDI,EBX */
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
    s3_instruction(c, 0x00a533c6u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a533cd; }  /* 00a533c6 JE 0xa533cd */
    s3_instruction(c, 0x00a533c8u, 3u, 0xfc7f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0xfffffffcu));  /* 00a533c8 MOV EDI,dword ptr [EDI + -0x4] */
    s3_instruction(c, 0x00a533cbu, 2u, 0x2ebull, 0x0ull);
    goto L_00a533cf;  /* 00a533cb JMP 0xa533cf */
L_00a533cd: ;
    s3_instruction(c, 0x00a533cdu, 2u, 0xff33ull, 0x0ull);
    {   /* 00a533cd XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a533cf: ;
    s3_instruction(c, 0x00a533cfu, 2u, 0xfb3bull, 0x0ull);
    {   /* 00a533cf CMP EDI,EBX */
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
    s3_instruction(c, 0x00a533d1u, 2u, 0x3f7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a53412; }  /* 00a533d1 JLE 0xa53412 */
    s3_instruction(c, 0x00a533d3u, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 00a533d3 MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00a533d9u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00a533d9 CMP EDI,EBX */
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
    s3_instruction(c, 0x00a533dbu, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53412; }  /* 00a533db JE 0xa53412 */
    s3_instruction(c, 0x00a533ddu, 1u, 0x53ull, 0x0ull);
    {   /* 00a533dd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a533deu, 5u, 0x1f468ull, 0x0ull);
    {   /* 00a533de PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a533e3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a533e3 MOV ECX,EDI */
    s3_instruction(c, 0x00a533e5u, 5u, 0xffa3280de8ull, 0x0ull);
    {   /* 00a533e5 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa533eau);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x00a533eau);
    s3_instruction(c, 0x00a533eau, 2u, 0xc085ull, 0x0ull);
    {   /* 00a533ea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a533ecu, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a53419; }  /* 00a533ec JNE 0xa53419 */
    s3_instruction(c, 0x00a533eeu, 1u, 0x53ull, 0x0ull);
    {   /* 00a533ee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a533efu, 1u, 0x53ull, 0x0ull);
    {   /* 00a533ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a533f0u, 1u, 0x53ull, 0x0ull);
    {   /* 00a533f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a533f1u, 1u, 0x53ull, 0x0ull);
    {   /* 00a533f1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a533f2u, 1u, 0x51ull, 0x0ull);
    {   /* 00a533f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a533f3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a533f3 MOV EAX,ESP */
    s3_instruction(c, 0x00a533f5u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00a533f5 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00a533f8u, 5u, 0x12968ull, 0x0ull);
    {   /* 00a533f8 PUSH 0x129 */
        uint32_t v_ = 0x129u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a533fdu, 1u, 0x50ull, 0x0ull);
    {   /* 00a533fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a533feu, 5u, 0xffd4b402e8ull, 0x0ull);
    {   /* 00a533fe CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53403u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a53403u);
    s3_instruction(c, 0x00a53403u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a53403 MOV ECX,EAX */
    s3_instruction(c, 0x00a53405u, 5u, 0xff9b304be8ull, 0x0ull);
    {   /* 00a53405 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5340au);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a5340au);
    s3_instruction(c, 0x00a5340au, 5u, 0xfff3f5cee8ull, 0x0ull);
    {   /* 00a5340a CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa5340fu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00a5340fu);
    s3_instruction(c, 0x00a5340fu, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a5340f ADD ESP,0x14 */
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
L_00a53412: ;
    s3_instruction(c, 0x00a53412u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53412 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53414u, 5u, 0x88e9ull, 0x0ull);
    goto L_00a534a1;  /* 00a53414 JMP 0xa534a1 */
L_00a53419: ;
    s3_instruction(c, 0x00a53419u, 5u, 0xa068ull, 0x0ull);
    {   /* 00a53419 PUSH 0xa0 */
        uint32_t v_ = 0xa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5341eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a5341e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a53421u, 5u, 0xffc995a8e8ull, 0x0ull);
    {   /* 00a53421 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa53426u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a53426u);
    s3_instruction(c, 0x00a53426u, 2u, 0x16aull, 0x0ull);
    {   /* 00a53426 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53428u, 1u, 0x5bull, 0x0ull);
    {   /* 00a53428 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a53429u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a53429 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a5342cu, 5u, 0xfff33e26e8ull, 0x0ull);
    {   /* 00a5342c CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53431u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a53431u);
    s3_instruction(c, 0x00a53431u, 1u, 0x50ull, 0x0ull);
    {   /* 00a53431 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53432u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a53432 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a53435u, 5u, 0xff9b316ce8ull, 0x0ull);
    {   /* 00a53435 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5343au);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a5343au);
    s3_instruction(c, 0x00a5343au, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5343a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5343cu, 7u, 0x9c868b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + 0x9cu))) & 0xffffu);  /* 00a5343c MOV AX,word ptr [ESI + 0x9c] */
    s3_instruction(c, 0x00a53443u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a53443 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a53446u, 1u, 0x50ull, 0x0ull);
    {   /* 00a53446 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53447u, 5u, 0xff9d4b28e8ull, 0x0ull);
    {   /* 00a53447 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5344cu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00a5344cu);
    s3_instruction(c, 0x00a5344cu, 6u, 0xa0b6ffull, 0x0ull);
    {   /* 00a5344c PUSH dword ptr [ESI + 0xa0] */
        uint32_t v_ = rd32((c->r[6] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53452u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a53452 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a53455u, 5u, 0xff9b314ce8ull, 0x0ull);
    {   /* 00a53455 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5345au);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a5345au);
    s3_instruction(c, 0x00a5345au, 1u, 0x51ull, 0x0ull);
    {   /* 00a5345a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5345bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a5345b MOV ECX,ESP */
    s3_instruction(c, 0x00a5345du, 3u, 0x2183ull, 0x0ull);
    {   /* 00a5345d AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53460u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00a53460 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00a53463u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a53463 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53466u, 5u, 0xff9c4d5ee8ull, 0x0ull);
    {   /* 00a53466 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5346bu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a5346bu);
    s3_instruction(c, 0x00a5346bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a5346b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a5346eu, 5u, 0xffa1bf5ce8ull, 0x0ull);
    {   /* 00a5346e CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0xa53473u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00a53473u);
    s3_instruction(c, 0x00a53473u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a53473 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a53479u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00a53479 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a5347cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5347c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5347du, 5u, 0xffa42ef9e8ull, 0x0ull);
    {   /* 00a5347d CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa53482u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a53482u);
    s3_instruction(c, 0x00a53482u, 6u, 0x20a49f89ull, 0x0ull);
    wr32((c->r[7] + 0x20a4u), (uint32_t)(c->r[3]));  /* 00a53482 MOV dword ptr [EDI + 0x20a4],EBX */
    s3_instruction(c, 0x00a53488u, 5u, 0xfff33dcae8ull, 0x0ull);
    {   /* 00a53488 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5348du);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a5348du);
    s3_instruction(c, 0x00a5348du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a5348d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53491u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a53491 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a53494u, 6u, 0x20a88789ull, 0x0ull);
    wr32((c->r[7] + 0x20a8u), (uint32_t)(c->r[0]));  /* 00a53494 MOV dword ptr [EDI + 0x20a8],EAX */
    s3_instruction(c, 0x00a5349au, 5u, 0xff9d5852e8ull, 0x0ull);
    {   /* 00a5349a CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5349fu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a5349fu);
    s3_instruction(c, 0x00a5349fu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00a5349f MOV EAX,EBX */
L_00a534a1: ;
    s3_instruction(c, 0x00a534a1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a534a1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a534a4u, 1u, 0x5full, 0x0ull);
    {   /* 00a534a4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a534a5u, 1u, 0x5eull, 0x0ull);
    {   /* 00a534a5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a534a6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a534a6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a534adu, 1u, 0x5bull, 0x0ull);
    {   /* 00a534ad POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a534aeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a534ae LEAVE */
    s3_instruction(c, 0x00a534afu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a534af RET */
}
void fn_00a534b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a534b0u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00a534b0 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a534b4u, 5u, 0xff9d0ff8e8ull, 0x0ull);
    {   /* 00a534b4 CALL 0x4244b1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa534b9u);
        recomp_call(c, 0x4244b1u);
    }
    s3_verify_return(c, 0x00a534b9u);
    s3_instruction(c, 0x00a534b9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a534b9 RET 0x4 */
}
