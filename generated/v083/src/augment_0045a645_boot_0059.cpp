#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00591321(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00591321u, 1u, 0x55ull, 0x0ull);
    {   /* 00591321 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00591322u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00591322 MOV EBP,ESP */
    s3_instruction(c, 0x00591324u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00591324 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00591327u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00591327 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00591329u, 2u, 0xc085ull, 0x0ull);
    {   /* 00591329 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059132bu, 1u, 0x53ull, 0x0ull);
    {   /* 0059132b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059132cu, 1u, 0x56ull, 0x0ull);
    {   /* 0059132c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059132du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059132d MOV ESI,ECX */
    s3_instruction(c, 0x0059132fu, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059136f; }  /* 0059132f JE 0x59136f */
    s3_instruction(c, 0x00591331u, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 00591331 MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00591334u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 00591334 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00591337u, 1u, 0x52ull, 0x0ull);
    {   /* 00591337 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00591338u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00591338 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x0059133bu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0059133b PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00591340u, 1u, 0x50ull, 0x0ull);
    {   /* 00591340 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00591341u, 2u, 0x11ffull, 0x0ull);
    {   /* 00591341 CALL dword ptr [ECX] */
        uint32_t t_ = rd32(c->r[1]);
        c->r[4] -= 4; wr32(c->r[4], 0x591343u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00591343u);
    s3_instruction(c, 0x00591343u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00591343 MOV EBX,EAX */
    s3_instruction(c, 0x00591345u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00591345 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00591347u, 2u, 0x117dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059135a; }  /* 00591347 JGE 0x59135a */
    s3_instruction(c, 0x00591349u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00591349 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0059134bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0059134b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059134du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00591355; }  /* 0059134d JE 0x591355 */
    s3_instruction(c, 0x0059134fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0059134f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00591351u, 1u, 0x50ull, 0x0ull);
    {   /* 00591351 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00591352u, 3u, 0x851ffull, 0x0ull);
    {   /* 00591352 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x591355u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00591355u);
L_00591355: ;
    s3_instruction(c, 0x00591355u, 3u, 0x2683ull, 0x0ull);
    {   /* 00591355 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00591358u, 2u, 0x23ebull, 0x0ull);
    goto L_0059137d;  /* 00591358 JMP 0x59137d */
L_0059135a: ;
    s3_instruction(c, 0x0059135au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0059135a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0059135cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0059135c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059135eu, 1u, 0x57ull, 0x0ull);
    {   /* 0059135e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059135fu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0059135f MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00591362u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059136a; }  /* 00591362 JE 0x59136a */
    s3_instruction(c, 0x00591364u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00591364 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00591366u, 1u, 0x50ull, 0x0ull);
    {   /* 00591366 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00591367u, 3u, 0x851ffull, 0x0ull);
    {   /* 00591367 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x59136au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059136au);
L_0059136a: ;
    s3_instruction(c, 0x0059136au, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 0059136a MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x0059136cu, 1u, 0x5full, 0x0ull);
    {   /* 0059136c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0059136du, 2u, 0xeebull, 0x0ull);
    goto L_0059137d;  /* 0059136d JMP 0x59137d */
L_0059136f: ;
    s3_instruction(c, 0x0059136fu, 2u, 0x6aull, 0x0ull);
    {   /* 0059136f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00591371u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00591371 MOV ECX,ESI */
    s3_instruction(c, 0x00591373u, 5u, 0xffe8eaf1e8ull, 0x0ull);
    {   /* 00591373 CALL 0x41fe69 */
        c->r[4] -= 4; wr32(c->r[4], 0x591378u);
        recomp_call(c, 0x41fe69u);
    }
    s3_verify_return(c, 0x00591378u);
    s3_instruction(c, 0x00591378u, 5u, 0x80004002bbull, 0x0ull);
    c->r[3] = 0x80004002u;  /* 00591378 MOV EBX,0x80004002 */
L_0059137d: ;
    s3_instruction(c, 0x0059137du, 1u, 0x5eull, 0x0ull);
    {   /* 0059137d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059137eu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0059137e MOV EAX,EBX */
    s3_instruction(c, 0x00591380u, 1u, 0x5bull, 0x0ull);
    {   /* 00591380 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00591381u, 1u, 0x5dull, 0x0ull);
    {   /* 00591381 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00591382u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00591382 RET 0x4 */
}
void fn_0059659e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059659eu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0059659e MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005965a2u, 1u, 0x56ull, 0x0ull);
    {   /* 005965a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005965a3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005965a3 MOV ESI,ECX */
    s3_instruction(c, 0x005965a5u, 3u, 0x2683ull, 0x0ull);
    {   /* 005965a5 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005965a8u, 3u, 0x3883ull, 0x0ull);
    {   /* 005965a8 CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x005965abu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_005965c4; }  /* 005965ab JE 0x5965c4 */
    s3_instruction(c, 0x005965adu, 1u, 0x50ull, 0x0ull);
    {   /* 005965ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005965aeu, 5u, 0xd92e8ull, 0x0ull);
    {   /* 005965ae CALL 0x597345 */
        c->r[4] -= 4; wr32(c->r[4], 0x5965b3u);
        CALL_FN(00597345);
    }
    s3_verify_return(c, 0x005965b3u);
    s3_instruction(c, 0x005965b3u, 2u, 0xc085ull, 0x0ull);
    {   /* 005965b3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005965b5u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005965c4; }  /* 005965b5 JGE 0x5965c4 */
    s3_instruction(c, 0x005965b7u, 5u, 0x800040023dull, 0x0ull);
    {   /* 005965b7 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x005965bcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005965c4; }  /* 005965bc JE 0x5965c4 */
    s3_instruction(c, 0x005965beu, 1u, 0x50ull, 0x0ull);
    {   /* 005965be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005965bfu, 5u, 0x4c9820e8ull, 0x0ull);
    {   /* 005965bf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5965c4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005965c4u);
L_005965c4: ;
    s3_instruction(c, 0x005965c4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005965c4 MOV EAX,ESI */
    s3_instruction(c, 0x005965c6u, 1u, 0x5eull, 0x0ull);
    {   /* 005965c6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005965c7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005965c7 RET 0x4 */
}
void fn_00597345(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00597345u, 1u, 0x55ull, 0x0ull);
    {   /* 00597345 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00597346u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00597346 MOV EBP,ESP */
    s3_instruction(c, 0x00597348u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00597348 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0059734bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0059734b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0059734du, 2u, 0xc085ull, 0x0ull);
    {   /* 0059734d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059734fu, 1u, 0x53ull, 0x0ull);
    {   /* 0059734f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00597350u, 1u, 0x56ull, 0x0ull);
    {   /* 00597350 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00597351u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00597351 MOV ESI,ECX */
    s3_instruction(c, 0x00597353u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059738f; }  /* 00597353 JE 0x59738f */
    s3_instruction(c, 0x00597355u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00597355 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00597357u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 00597357 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0059735au, 1u, 0x52ull, 0x0ull);
    {   /* 0059735a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059735bu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0059735b PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00597360u, 1u, 0x50ull, 0x0ull);
    {   /* 00597360 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00597361u, 2u, 0x11ffull, 0x0ull);
    {   /* 00597361 CALL dword ptr [ECX] */
        uint32_t t_ = rd32(c->r[1]);
        c->r[4] -= 4; wr32(c->r[4], 0x597363u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00597363u);
    s3_instruction(c, 0x00597363u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00597363 MOV EBX,EAX */
    s3_instruction(c, 0x00597365u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00597365 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00597367u, 2u, 0x117dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059737a; }  /* 00597367 JGE 0x59737a */
    s3_instruction(c, 0x00597369u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00597369 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0059736bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0059736b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059736du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00597375; }  /* 0059736d JE 0x597375 */
    s3_instruction(c, 0x0059736fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0059736f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00597371u, 1u, 0x50ull, 0x0ull);
    {   /* 00597371 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00597372u, 3u, 0x851ffull, 0x0ull);
    {   /* 00597372 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x597375u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00597375u);
L_00597375: ;
    s3_instruction(c, 0x00597375u, 3u, 0x2683ull, 0x0ull);
    {   /* 00597375 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00597378u, 2u, 0x23ebull, 0x0ull);
    goto L_0059739d;  /* 00597378 JMP 0x59739d */
L_0059737a: ;
    s3_instruction(c, 0x0059737au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0059737a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0059737cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0059737c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059737eu, 1u, 0x57ull, 0x0ull);
    {   /* 0059737e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059737fu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0059737f MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00597382u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059738a; }  /* 00597382 JE 0x59738a */
    s3_instruction(c, 0x00597384u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00597384 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00597386u, 1u, 0x50ull, 0x0ull);
    {   /* 00597386 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00597387u, 3u, 0x851ffull, 0x0ull);
    {   /* 00597387 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x59738au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059738au);
L_0059738a: ;
    s3_instruction(c, 0x0059738au, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 0059738a MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x0059738cu, 1u, 0x5full, 0x0ull);
    {   /* 0059738c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0059738du, 2u, 0xeebull, 0x0ull);
    goto L_0059739d;  /* 0059738d JMP 0x59739d */
L_0059738f: ;
    s3_instruction(c, 0x0059738fu, 2u, 0x6aull, 0x0ull);
    {   /* 0059738f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00597391u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00597391 MOV ECX,ESI */
    s3_instruction(c, 0x00597393u, 5u, 0xffe9137ae8ull, 0x0ull);
    {   /* 00597393 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x597398u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00597398u);
    s3_instruction(c, 0x00597398u, 5u, 0x80004002bbull, 0x0ull);
    c->r[3] = 0x80004002u;  /* 00597398 MOV EBX,0x80004002 */
L_0059739d: ;
    s3_instruction(c, 0x0059739du, 1u, 0x5eull, 0x0ull);
    {   /* 0059739d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059739eu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0059739e MOV EAX,EBX */
    s3_instruction(c, 0x005973a0u, 1u, 0x5bull, 0x0ull);
    {   /* 005973a0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005973a1u, 1u, 0x5dull, 0x0ull);
    {   /* 005973a1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x005973a2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005973a2 RET 0x4 */
}
void fn_00597f2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00597f2bu, 1u, 0x55ull, 0x0ull);
    {   /* 00597f2b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00597f2cu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00597f2c MOV EBP,ESP */
    s3_instruction(c, 0x00597f2eu, 1u, 0x56ull, 0x0ull);
    {   /* 00597f2e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00597f2fu, 1u, 0x57ull, 0x0ull);
    {   /* 00597f2f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00597f30u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00597f30 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00597f33u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00597f33 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00597f35u, 2u, 0xc085ull, 0x0ull);
    {   /* 00597f35 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00597f37u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00597f3d; }  /* 00597f37 JNE 0x597f3d */
    s3_instruction(c, 0x00597f39u, 2u, 0xc933ull, 0x0ull);
    {   /* 00597f39 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00597f3bu, 2u, 0x3ebull, 0x0ull);
    goto L_00597f40;  /* 00597f3b JMP 0x597f40 */
L_00597f3d: ;
    s3_instruction(c, 0x00597f3du, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00597f3d MOV ECX,dword ptr [EAX + -0x4] */
L_00597f40: ;
    s3_instruction(c, 0x00597f40u, 2u, 0x6aull, 0x0ull);
    {   /* 00597f40 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00597f42u, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 00597f42 LEA ECX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x00597f45u, 1u, 0x51ull, 0x0ull);
    {   /* 00597f45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00597f46u, 1u, 0x50ull, 0x0ull);
    {   /* 00597f46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00597f47u, 5u, 0x15f1e8ull, 0x0ull);
    {   /* 00597f47 CALL 0x59953d */
        c->r[4] -= 4; wr32(c->r[4], 0x597f4cu);
        CALL_FN(0059953d);
    }
    s3_verify_return(c, 0x00597f4cu);
    s3_instruction(c, 0x00597f4cu, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 00597f4c MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x00597f4eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00597f4e ADD ESP,0xc */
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
    s3_instruction(c, 0x00597f51u, 2u, 0xf685ull, 0x0ull);
    {   /* 00597f51 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00597f53u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00597f59; }  /* 00597f53 JNE 0x597f59 */
    s3_instruction(c, 0x00597f55u, 2u, 0xc033ull, 0x0ull);
    {   /* 00597f55 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00597f57u, 2u, 0x3ebull, 0x0ull);
    goto L_00597f5c;  /* 00597f57 JMP 0x597f5c */
L_00597f59: ;
    s3_instruction(c, 0x00597f59u, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 00597f59 MOV EAX,dword ptr [ESI + -0x4] */
L_00597f5c: ;
    s3_instruction(c, 0x00597f5cu, 3u, 0x86048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 4u);  /* 00597f5c LEA EAX,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00597f5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00597f5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00597f60u, 1u, 0x56ull, 0x0ull);
    {   /* 00597f60 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00597f61u, 5u, 0x8e7e8ull, 0x0ull);
    {   /* 00597f61 CALL 0x59884d */
        c->r[4] -= 4; wr32(c->r[4], 0x597f66u);
        CALL_FN(0059884d);
    }
    s3_verify_return(c, 0x00597f66u);
    s3_instruction(c, 0x00597f66u, 1u, 0x59ull, 0x0ull);
    {   /* 00597f66 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00597f67u, 1u, 0x59ull, 0x0ull);
    {   /* 00597f67 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00597f68u, 3u, 0xb4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xbu);  /* 00597f68 LEA ECX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00597f6bu, 1u, 0x51ull, 0x0ull);
    {   /* 00597f6b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00597f6cu, 2u, 0xc62bull, 0x0ull);
    {   /* 00597f6c SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x00597f6eu, 3u, 0x2f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 00597f6e SAR EAX,0x2 */
    s3_instruction(c, 0x00597f71u, 2u, 0x6aull, 0x0ull);
    {   /* 00597f71 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00597f73u, 1u, 0x50ull, 0x0ull);
    {   /* 00597f73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00597f74u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00597f74 MOV ECX,EDI */
    s3_instruction(c, 0x00597f76u, 5u, 0x6eee8ull, 0x0ull);
    {   /* 00597f76 CALL 0x598669 */
        c->r[4] -= 4; wr32(c->r[4], 0x597f7bu);
        recomp_call(c, 0x598669u);
    }
    s3_verify_return(c, 0x00597f7bu);
    s3_instruction(c, 0x00597f7bu, 1u, 0x5full, 0x0ull);
    {   /* 00597f7b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00597f7cu, 1u, 0x5eull, 0x0ull);
    {   /* 00597f7c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00597f7du, 1u, 0x5dull, 0x0ull);
    {   /* 00597f7d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00597f7eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00597f7e RET */
}
void fn_00597fd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00597fd7u, 5u, 0xa8ff3cb8ull, 0x0ull);
    c->r[0] = 0xa8ff3cu;  /* 00597fd7 MOV EAX,0xa8ff3c */
    s3_instruction(c, 0x00597fdcu, 5u, 0x4c8bb7e8ull, 0x0ull);
    {   /* 00597fdc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x597fe1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00597fe1u);
    s3_instruction(c, 0x00597fe1u, 1u, 0x51ull, 0x0ull);
    {   /* 00597fe1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00597fe2u, 1u, 0x51ull, 0x0ull);
    {   /* 00597fe2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00597fe3u, 1u, 0x53ull, 0x0ull);
    {   /* 00597fe3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00597fe4u, 1u, 0x56ull, 0x0ull);
    {   /* 00597fe4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00597fe5u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00597fe5 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00597fe8u, 2u, 0xf685ull, 0x0ull);
    {   /* 00597fe8 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00597feau, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00597fea MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00597fedu, 2u, 0x4c7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0059803b; }  /* 00597fed JLE 0x59803b */
    s3_instruction(c, 0x00597fefu, 3u, 0x10598dull, 0x0ull);
    c->r[3] = (c->r[1] + 0x10u);  /* 00597fef LEA EBX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x00597ff2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00597ff2 MOV ECX,EBX */
    s3_instruction(c, 0x00597ff4u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00597ff4 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00597ff7u, 5u, 0xffe6b16ae8ull, 0x0ull);
    {   /* 00597ff7 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x597ffcu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00597ffcu);
    s3_instruction(c, 0x00597ffcu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00597ffc AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598000u, 2u, 0xf685ull, 0x0ull);
    {   /* 00598000 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598002u, 2u, 0x277eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0059802b; }  /* 00598002 JLE 0x59802b */
    s3_instruction(c, 0x00598004u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00598004 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00598007u, 1u, 0x57ull, 0x0ull);
    {   /* 00598007 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598008u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00598008 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0059800bu, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0059800b MOV dword ptr [EBP + 0x8],ESI */
L_0059800e: ;
    s3_instruction(c, 0x0059800eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0059800e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00598011u, 2u, 0xff6aull, 0x0ull);
    {   /* 00598011 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598013u, 5u, 0xfffa1437e8ull, 0x0ull);
    {   /* 00598013 CALL 0x53944f */
        c->r[4] -= 4; wr32(c->r[4], 0x598018u);
        CALL_FN(0053944f);
    }
    s3_verify_return(c, 0x00598018u);
    s3_instruction(c, 0x00598018u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00598018 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0059801bu, 4u, 0x100c4583ull, 0x0ull);
    {   /* 0059801b ADD dword ptr [EBP + 0xc],0x10 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059801fu, 3u, 0x84dffull, 0x0ull);
    {   /* 0059801f DEC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00598022u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00598022 MOV EDI,EAX */
    s3_instruction(c, 0x00598024u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00598024 MOVSD */
    s3_instruction(c, 0x00598025u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00598025 MOVSD */
    s3_instruction(c, 0x00598026u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00598026 MOVSD */
    s3_instruction(c, 0x00598027u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00598027 MOVSD */
    s3_instruction(c, 0x00598028u, 2u, 0xe475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0059800e; }  /* 00598028 JNE 0x59800e */
    s3_instruction(c, 0x0059802au, 1u, 0x5full, 0x0ull);
    {   /* 0059802a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0059802b: ;
    s3_instruction(c, 0x0059802bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0059802b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059802eu, 5u, 0x18e8ull, 0x0ull);
    {   /* 0059802e CALL 0x59804b */
        c->r[4] -= 4; wr32(c->r[4], 0x598033u);
        CALL_FN(0059804b);
    }
    s3_verify_return(c, 0x00598033u);
    s3_instruction(c, 0x00598033u, 3u, 0x44bffull, 0x0ull);
    {   /* 00598033 DEC dword ptr [EBX + 0x4] */
        uint32_t ad_ = (c->r[3] + 0x4u);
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
    s3_instruction(c, 0x00598036u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059803b; }  /* 00598036 JNE 0x59803b */
    s3_instruction(c, 0x00598038u, 3u, 0x2383ull, 0x0ull);
    {   /* 00598038 AND dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0059803b: ;
    s3_instruction(c, 0x0059803bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059803b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059803eu, 1u, 0x5eull, 0x0ull);
    {   /* 0059803e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059803fu, 1u, 0x5bull, 0x0ull);
    {   /* 0059803f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00598040u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00598040 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00598047u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00598047 LEAVE */
    s3_instruction(c, 0x00598048u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00598048 RET 0x8 */
}
void fn_0059804b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059804bu, 5u, 0xa8ff60b8ull, 0x0ull);
    c->r[0] = 0xa8ff60u;  /* 0059804b MOV EAX,0xa8ff60 */
    s3_instruction(c, 0x00598050u, 5u, 0x4c8b43e8ull, 0x0ull);
    {   /* 00598050 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x598055u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00598055u);
    s3_instruction(c, 0x00598055u, 3u, 0x54ec83ull, 0x0ull);
    {   /* 00598055 SUB ESP,0x54 */
        uint32_t a_ = c->r[4], b_ = 0x54u;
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
    s3_instruction(c, 0x00598058u, 1u, 0x53ull, 0x0ull);
    {   /* 00598058 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598059u, 1u, 0x56ull, 0x0ull);
    {   /* 00598059 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059805au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059805a MOV ESI,ECX */
    s3_instruction(c, 0x0059805cu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0059805c LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0059805fu, 1u, 0x57ull, 0x0ull);
    {   /* 0059805f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598060u, 3u, 0xd07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[6]));  /* 00598060 MOV dword ptr [EBP + -0x30],ESI */
    s3_instruction(c, 0x00598063u, 3u, 0xc44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[1]));  /* 00598063 MOV dword ptr [EBP + -0x3c],ECX */
    s3_instruction(c, 0x00598066u, 3u, 0xc04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[1]));  /* 00598066 MOV dword ptr [EBP + -0x40],ECX */
    s3_instruction(c, 0x00598069u, 5u, 0xffe6b0f8e8ull, 0x0ull);
    {   /* 00598069 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x59806eu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0059806eu);
    s3_instruction(c, 0x0059806eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0059806e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598072u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 00598072 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00598075u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00598075 MOV ECX,EDI */
    s3_instruction(c, 0x00598077u, 3u, 0xc87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[7]));  /* 00598077 MOV dword ptr [EBP + -0x38],EDI */
    s3_instruction(c, 0x0059807au, 5u, 0x558e8ull, 0x0ull);
    {   /* 0059807a CALL 0x5985d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x59807fu);
        CALL_FN(005985d7);
    }
    s3_verify_return(c, 0x0059807fu);
    s3_instruction(c, 0x0059807fu, 3u, 0x85e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x8u);  /* 0059807f LEA EBX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00598082u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00598082 MOV ECX,EBX */
    s3_instruction(c, 0x00598084u, 5u, 0x54ee8ull, 0x0ull);
    {   /* 00598084 CALL 0x5985d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x598089u);
        CALL_FN(005985d7);
    }
    s3_verify_return(c, 0x00598089u);
    s3_instruction(c, 0x00598089u, 4u, 0xec6583ull, 0x0ull);
    {   /* 00598089 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059808du, 4u, 0xe86583ull, 0x0ull);
    {   /* 0059808d AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00598091: ;
    s3_instruction(c, 0x00598091u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00598091 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00598093u, 2u, 0xc085ull, 0x0ull);
    {   /* 00598093 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598095u, 2u, 0x6374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005980fa; }  /* 00598095 JE 0x5980fa */
    s3_instruction(c, 0x00598097u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00598097 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0059809au, 3u, 0xfc483bull, 0x0ull);
    {   /* 0059809a CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059809du, 2u, 0x5b73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005980fa; }  /* 0059809d JAE 0x5980fa */
    s3_instruction(c, 0x0059809fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0059809f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005980a2u, 3u, 0x1348dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[0]);  /* 005980a2 LEA ESI,dword ptr [ECX + EAX*0x1] */
    s3_instruction(c, 0x005980a5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005980a5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005980a7u, 2u, 0xff6aull, 0x0ull);
    {   /* 005980a7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005980a9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005980a9 MOV ECX,EDI */
    s3_instruction(c, 0x005980abu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 005980ab MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x005980aeu, 5u, 0x546e8ull, 0x0ull);
    {   /* 005980ae CALL 0x5985f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5980b3u);
        recomp_call(c, 0x5985f9u);
    }
    s3_verify_return(c, 0x005980b3u);
    s3_instruction(c, 0x005980b3u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 005980b3 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005980b6u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005980b6 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005980b8u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 005980b8 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005980bbu, 2u, 0xff6aull, 0x0ull);
    {   /* 005980bb PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005980bdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005980bd MOV ECX,EDI */
    s3_instruction(c, 0x005980bfu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 005980bf MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x005980c2u, 5u, 0x532e8ull, 0x0ull);
    {   /* 005980c2 CALL 0x5985f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5980c7u);
        recomp_call(c, 0x5985f9u);
    }
    s3_verify_return(c, 0x005980c7u);
    s3_instruction(c, 0x005980c7u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 005980c7 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005980cau, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005980ca MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005980ccu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005980cc MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005980cfu, 2u, 0xff6aull, 0x0ull);
    {   /* 005980cf PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005980d1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005980d1 MOV ECX,EBX */
    s3_instruction(c, 0x005980d3u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 005980d3 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x005980d6u, 5u, 0x51ee8ull, 0x0ull);
    {   /* 005980d6 CALL 0x5985f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5980dbu);
        recomp_call(c, 0x5985f9u);
    }
    s3_verify_return(c, 0x005980dbu);
    s3_instruction(c, 0x005980dbu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 005980db MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005980deu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005980de MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005980e0u, 3u, 0xc768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xcu));  /* 005980e0 MOV ESI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005980e3u, 2u, 0xff6aull, 0x0ull);
    {   /* 005980e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005980e5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005980e5 MOV ECX,EBX */
    s3_instruction(c, 0x005980e7u, 5u, 0x50de8ull, 0x0ull);
    {   /* 005980e7 CALL 0x5985f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5980ecu);
        recomp_call(c, 0x5985f9u);
    }
    s3_verify_return(c, 0x005980ecu);
    s3_instruction(c, 0x005980ecu, 3u, 0xec45ffull, 0x0ull);
    {   /* 005980ec INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x005980efu, 4u, 0x10e84583ull, 0x0ull);
    {   /* 005980ef ADD dword ptr [EBP + -0x18],0x10 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005980f3u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 005980f3 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x005980f5u, 3u, 0xd0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd0u));  /* 005980f5 MOV ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005980f8u, 2u, 0x97ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00598091;  /* 005980f8 JMP 0x598091 */
L_005980fa: ;
    s3_instruction(c, 0x005980fau, 1u, 0x57ull, 0x0ull);
    {   /* 005980fa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005980fbu, 5u, 0xfffffe2be8ull, 0x0ull);
    {   /* 005980fb CALL 0x597f2b */
        c->r[4] -= 4; wr32(c->r[4], 0x598100u);
        CALL_FN(00597f2b);
    }
    s3_verify_return(c, 0x00598100u);
    s3_instruction(c, 0x00598100u, 1u, 0x53ull, 0x0ull);
    {   /* 00598100 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598101u, 5u, 0xfffffe25e8ull, 0x0ull);
    {   /* 00598101 CALL 0x597f2b */
        c->r[4] -= 4; wr32(c->r[4], 0x598106u);
        CALL_FN(00597f2b);
    }
    s3_verify_return(c, 0x00598106u);
    s3_instruction(c, 0x00598106u, 1u, 0x59ull, 0x0ull);
    {   /* 00598106 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00598107u, 1u, 0x59ull, 0x0ull);
    {   /* 00598107 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00598108u, 2u, 0xc933ull, 0x0ull);
    {   /* 00598108 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059810au, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 0059810a MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x0059810du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0059810d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00598111u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00598111 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00598114u, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 00598114 MOV dword ptr [EBP + -0x24],ECX */
L_00598117: ;
    s3_instruction(c, 0x00598117u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00598117 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00598119u, 2u, 0xc085ull, 0x0ull);
    {   /* 00598119 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059811bu, 6u, 0x151840full, 0x0ull);
    if (c->eflags_zf) { goto L_00598272; }  /* 0059811b JE 0x598272 */
    s3_instruction(c, 0x00598121u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 00598121 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00598124u, 3u, 0xfc503bull, 0x0ull);
    {   /* 00598124 CMP EDX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598127u, 6u, 0x145830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00598272; }  /* 00598127 JAE 0x598272 */
    s3_instruction(c, 0x0059812du, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0059812d MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00598130u, 2u, 0xc803ull, 0x0ull);
    {   /* 00598130 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00598132u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00598132 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00598134u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00598134 MOV EDX,EAX */
    s3_instruction(c, 0x00598136u, 2u, 0xd285ull, 0x0ull);
    {   /* 00598136 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598138u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00598138 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x0059813bu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00598140; }  /* 0059813b JE 0x598140 */
    s3_instruction(c, 0x0059813du, 3u, 0xfc528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0xfffffffcu));  /* 0059813d MOV EDX,dword ptr [EDX + -0x4] */
L_00598140: ;
    s3_instruction(c, 0x00598140u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00598140 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00598143u, 2u, 0x6aull, 0x0ull);
    {   /* 00598143 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598145u, 1u, 0x51ull, 0x0ull);
    {   /* 00598145 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598146u, 3u, 0x900c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[2] * 4u);  /* 00598146 LEA ECX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x00598149u, 1u, 0x51ull, 0x0ull);
    {   /* 00598149 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059814au, 1u, 0x50ull, 0x0ull);
    {   /* 0059814a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059814bu, 5u, 0x156fe8ull, 0x0ull);
    {   /* 0059814b CALL 0x5996bf */
        c->r[4] -= 4; wr32(c->r[4], 0x598150u);
        CALL_FN(005996bf);
    }
    s3_verify_return(c, 0x00598150u);
    s3_instruction(c, 0x00598150u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00598150 MOV ESI,EAX */
    s3_instruction(c, 0x00598152u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00598152 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00598154u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00598154 MOV ECX,EAX */
    s3_instruction(c, 0x00598156u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00598156 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00598159u, 2u, 0xc985ull, 0x0ull);
    {   /* 00598159 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059815bu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00598160; }  /* 0059815b JE 0x598160 */
    s3_instruction(c, 0x0059815du, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 0059815d MOV ECX,dword ptr [ECX + -0x4] */
L_00598160: ;
    s3_instruction(c, 0x00598160u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 00598160 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00598163u, 2u, 0x6aull, 0x0ull);
    {   /* 00598163 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598165u, 3u, 0xcc283ull, 0x0ull);
    {   /* 00598165 ADD EDX,0xc */
        uint32_t a_ = c->r[2], b_ = 0xcu;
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
    s3_instruction(c, 0x00598168u, 1u, 0x52ull, 0x0ull);
    {   /* 00598168 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598169u, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 00598169 LEA ECX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x0059816cu, 1u, 0x51ull, 0x0ull);
    {   /* 0059816c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059816du, 1u, 0x50ull, 0x0ull);
    {   /* 0059816d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059816eu, 5u, 0x154ce8ull, 0x0ull);
    {   /* 0059816e CALL 0x5996bf */
        c->r[4] -= 4; wr32(c->r[4], 0x598173u);
        CALL_FN(005996bf);
    }
    s3_verify_return(c, 0x00598173u);
    s3_instruction(c, 0x00598173u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00598173 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00598176u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00598176 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00598178u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00598178 MOV ECX,EAX */
    s3_instruction(c, 0x0059817au, 3u, 0x10c483ull, 0x0ull);
    {   /* 0059817a ADD ESP,0x10 */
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
    s3_instruction(c, 0x0059817du, 2u, 0xc985ull, 0x0ull);
    {   /* 0059817d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059817fu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00598184; }  /* 0059817f JE 0x598184 */
    s3_instruction(c, 0x00598181u, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 00598181 MOV ECX,dword ptr [ECX + -0x4] */
L_00598184: ;
    s3_instruction(c, 0x00598184u, 2u, 0x6aull, 0x0ull);
    {   /* 00598184 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598186u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00598186 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598189u, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 00598189 LEA ECX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x0059818cu, 1u, 0x51ull, 0x0ull);
    {   /* 0059818c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059818du, 1u, 0x50ull, 0x0ull);
    {   /* 0059818d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059818eu, 5u, 0x152ce8ull, 0x0ull);
    {   /* 0059818e CALL 0x5996bf */
        c->r[4] -= 4; wr32(c->r[4], 0x598193u);
        CALL_FN(005996bf);
    }
    s3_verify_return(c, 0x00598193u);
    s3_instruction(c, 0x00598193u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00598193 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00598196u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00598196 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00598198u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00598198 MOV ECX,EAX */
    s3_instruction(c, 0x0059819au, 3u, 0x10c483ull, 0x0ull);
    {   /* 0059819a ADD ESP,0x10 */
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
    s3_instruction(c, 0x0059819du, 2u, 0xc985ull, 0x0ull);
    {   /* 0059819d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059819fu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005981a4; }  /* 0059819f JE 0x5981a4 */
    s3_instruction(c, 0x005981a1u, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 005981a1 MOV ECX,dword ptr [ECX + -0x4] */
L_005981a4: ;
    s3_instruction(c, 0x005981a4u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 005981a4 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005981a7u, 3u, 0x8c283ull, 0x0ull);
    {   /* 005981a7 ADD EDX,0x8 */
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
    s3_instruction(c, 0x005981aau, 2u, 0x6aull, 0x0ull);
    {   /* 005981aa PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005981acu, 1u, 0x52ull, 0x0ull);
    {   /* 005981ac PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005981adu, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 005981ad LEA ECX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x005981b0u, 1u, 0x51ull, 0x0ull);
    {   /* 005981b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005981b1u, 1u, 0x50ull, 0x0ull);
    {   /* 005981b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005981b2u, 3u, 0xcc5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[2]));  /* 005981b2 MOV dword ptr [EBP + -0x34],EDX */
    s3_instruction(c, 0x005981b5u, 5u, 0x1505e8ull, 0x0ull);
    {   /* 005981b5 CALL 0x5996bf */
        c->r[4] -= 4; wr32(c->r[4], 0x5981bau);
        CALL_FN(005996bf);
    }
    s3_verify_return(c, 0x005981bau);
    s3_instruction(c, 0x005981bau, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 005981ba MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005981bdu, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 005981bd MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x005981bfu, 3u, 0x4c183ull, 0x0ull);
    {   /* 005981bf ADD ECX,0x4 */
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
    s3_instruction(c, 0x005981c2u, 3u, 0x10c483ull, 0x0ull);
    {   /* 005981c2 ADD ESP,0x10 */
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
    s3_instruction(c, 0x005981c5u, 2u, 0x113bull, 0x0ull);
    {   /* 005981c5 CMP EDX,dword ptr [ECX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[1]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005981c7u, 6u, 0x93850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00598260; }  /* 005981c7 JNE 0x598260 */
    s3_instruction(c, 0x005981cdu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 005981cd MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005981d0u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 005981d0 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x005981d2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 005981d2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005981d5u, 3u, 0xcc183ull, 0x0ull);
    {   /* 005981d5 ADD ECX,0xc */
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
    s3_instruction(c, 0x005981d8u, 2u, 0x113bull, 0x0ull);
    {   /* 005981d8 CMP EDX,dword ptr [ECX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[1]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005981dau, 6u, 0x80850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00598260; }  /* 005981da JNE 0x598260 */
    s3_instruction(c, 0x005981e0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 005981e0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005981e3u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 005981e3 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x005981e5u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 005981e5 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005981e8u, 2u, 0xa3bull, 0x0ull);
    {   /* 005981e8 CMP ECX,dword ptr [EDX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[2]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005981eau, 2u, 0x7475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00598260; }  /* 005981ea JNE 0x598260 */
    s3_instruction(c, 0x005981ecu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005981ec MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005981eeu, 3u, 0xcc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffccu));  /* 005981ee MOV EDX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005981f1u, 2u, 0xa3bull, 0x0ull);
    {   /* 005981f1 CMP ECX,dword ptr [EDX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[2]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005981f3u, 2u, 0x6b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00598260; }  /* 005981f3 JNE 0x598260 */
    s3_instruction(c, 0x005981f5u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 005981f5 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x005981f7u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 005981f7 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005981fau, 2u, 0x332bull, 0x0ull);
    {   /* 005981fa SUB ESI,dword ptr [EBX] */
        uint32_t a_ = c->r[6], b_ = rd32(c->r[3]);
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
    s3_instruction(c, 0x005981fcu, 2u, 0xcf2bull, 0x0ull);
    {   /* 005981fc SUB ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    s3_instruction(c, 0x005981feu, 3u, 0x2f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x2u);  /* 005981fe SAR ECX,0x2 */
    s3_instruction(c, 0x00598201u, 2u, 0xc72bull, 0x0ull);
    {   /* 00598201 SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x00598203u, 3u, 0x2f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 00598203 SAR EAX,0x2 */
    s3_instruction(c, 0x00598206u, 3u, 0xcc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[1]));  /* 00598206 MOV dword ptr [EBP + -0x34],ECX */
    s3_instruction(c, 0x00598209u, 3u, 0xb44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[1]));  /* 00598209 MOV dword ptr [EBP + -0x4c],ECX */
    s3_instruction(c, 0x0059820cu, 3u, 0x2fec1ull, 0x0ull);
    c->r[6] = sar32_f(c, c->r[6], 0x2u);  /* 0059820c SAR ESI,0x2 */
    s3_instruction(c, 0x0059820fu, 2u, 0xff6aull, 0x0ull);
    {   /* 0059820f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598211u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00598211 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00598214u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00598214 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00598217u, 3u, 0xb07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[6]));  /* 00598217 MOV dword ptr [EBP + -0x50],ESI */
    s3_instruction(c, 0x0059821au, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 0059821a MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x0059821du, 4u, 0x1bc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffffbcu), (uint8_t)(0x1u));  /* 0059821d MOV byte ptr [EBP + -0x44],0x1 */
    s3_instruction(c, 0x00598221u, 5u, 0x678e8ull, 0x0ull);
    {   /* 00598221 CALL 0x59889e */
        c->r[4] -= 4; wr32(c->r[4], 0x598226u);
        CALL_FN(0059889e);
    }
    s3_verify_return(c, 0x00598226u);
    s3_instruction(c, 0x00598226u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00598226 MOV EDI,EAX */
    s3_instruction(c, 0x00598228u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00598228 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0059822bu, 4u, 0xac6580ull, 0x0ull);
    {   /* 0059822b AND byte ptr [EBP + -0x54],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffacu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059822fu, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 0059822f LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00598232u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00598232 MOVSD */
    s3_instruction(c, 0x00598233u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00598233 MOVSD */
    s3_instruction(c, 0x00598234u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00598234 MOVSD */
    s3_instruction(c, 0x00598235u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00598235 MOVSD */
    s3_instruction(c, 0x00598236u, 2u, 0x32bull, 0x0ull);
    {   /* 00598236 SUB EAX,dword ptr [EBX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[3]);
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
    s3_instruction(c, 0x00598238u, 2u, 0xff6aull, 0x0ull);
    {   /* 00598238 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059823au, 3u, 0x2f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 0059823a SAR EAX,0x2 */
    s3_instruction(c, 0x0059823du, 3u, 0xa04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[0]));  /* 0059823d MOV dword ptr [EBP + -0x60],EAX */
    s3_instruction(c, 0x00598240u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00598240 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00598243u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 00598243 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x00598246u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00598246 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00598249u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00598249 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0059824cu, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 0059824c MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x0059824fu, 5u, 0x64ae8ull, 0x0ull);
    {   /* 0059824f CALL 0x59889e */
        c->r[4] -= 4; wr32(c->r[4], 0x598254u);
        CALL_FN(0059889e);
    }
    s3_verify_return(c, 0x00598254u);
    s3_instruction(c, 0x00598254u, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 00598254 LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00598257u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00598257 MOV EDI,EAX */
    s3_instruction(c, 0x00598259u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00598259 MOVSD */
    s3_instruction(c, 0x0059825au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0059825a MOVSD */
    s3_instruction(c, 0x0059825bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0059825b MOVSD */
    s3_instruction(c, 0x0059825cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0059825c MOVSD */
    s3_instruction(c, 0x0059825du, 3u, 0xc87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffc8u));  /* 0059825d MOV EDI,dword ptr [EBP + -0x38] */
L_00598260: ;
    s3_instruction(c, 0x00598260u, 3u, 0xec45ffull, 0x0ull);
    {   /* 00598260 INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00598263u, 4u, 0x10dc4583ull, 0x0ull);
    {   /* 00598263 ADD dword ptr [EBP + -0x24],0x10 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598267u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00598267 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0059826au, 3u, 0xd0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd0u));  /* 0059826a MOV ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0059826du, 5u, 0xfffffea5e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00598117;  /* 0059826d JMP 0x598117 */
L_00598272: ;
    s3_instruction(c, 0x00598272u, 2u, 0xc985ull, 0x0ull);
    {   /* 00598272 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598274u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059827a; }  /* 00598274 JNE 0x59827a */
    s3_instruction(c, 0x00598276u, 2u, 0xc033ull, 0x0ull);
    {   /* 00598276 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598278u, 2u, 0x3ebull, 0x0ull);
    goto L_0059827d;  /* 00598278 JMP 0x59827d */
L_0059827a: ;
    s3_instruction(c, 0x0059827au, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 0059827a MOV EAX,dword ptr [ECX + -0x4] */
L_0059827d: ;
    s3_instruction(c, 0x0059827du, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 0059827d SHL EAX,0x4 */
    s3_instruction(c, 0x00598280u, 2u, 0xc103ull, 0x0ull);
    {   /* 00598280 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00598282u, 2u, 0x6aull, 0x0ull);
    {   /* 00598282 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598284u, 1u, 0x50ull, 0x0ull);
    {   /* 00598284 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598285u, 1u, 0x51ull, 0x0ull);
    {   /* 00598285 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598286u, 5u, 0x1473e8ull, 0x0ull);
    {   /* 00598286 CALL 0x5996fe */
        c->r[4] -= 4; wr32(c->r[4], 0x59828bu);
        CALL_FN(005996fe);
    }
    s3_verify_return(c, 0x0059828bu);
    s3_instruction(c, 0x0059828bu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0059828b MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0059828du, 3u, 0xcc483ull, 0x0ull);
    {   /* 0059828d ADD ESP,0xc */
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
    s3_instruction(c, 0x00598290u, 2u, 0xc085ull, 0x0ull);
    {   /* 00598290 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598292u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00598297; }  /* 00598292 JE 0x598297 */
    s3_instruction(c, 0x00598294u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00598294 MOV EAX,dword ptr [EAX + -0x4] */
L_00598297: ;
    s3_instruction(c, 0x00598297u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 00598297 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x0059829au, 1u, 0x51ull, 0x0ull);
    {   /* 0059829a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059829bu, 2u, 0x16aull, 0x0ull);
    {   /* 0059829b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059829du, 3u, 0xc5e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xcu);  /* 0059829d LEA EBX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005982a0u, 1u, 0x50ull, 0x0ull);
    {   /* 005982a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005982a1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005982a1 MOV ECX,EBX */
    s3_instruction(c, 0x005982a3u, 5u, 0x4a1e8ull, 0x0ull);
    {   /* 005982a3 CALL 0x598749 */
        c->r[4] -= 4; wr32(c->r[4], 0x5982a8u);
        CALL_FN(00598749);
    }
    s3_verify_return(c, 0x005982a8u);
    s3_instruction(c, 0x005982a8u, 2u, 0xf633ull, 0x0ull);
    {   /* 005982a8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005982aa: ;
    s3_instruction(c, 0x005982aau, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005982aa MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005982acu, 2u, 0xc085ull, 0x0ull);
    {   /* 005982ac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005982aeu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_005982d2; }  /* 005982ae JE 0x5982d2 */
    s3_instruction(c, 0x005982b0u, 3u, 0xfc703bull, 0x0ull);
    {   /* 005982b0 CMP ESI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005982b3u, 2u, 0x1d73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005982d2; }  /* 005982b3 JAE 0x5982d2 */
    s3_instruction(c, 0x005982b5u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005982b5 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005982b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 005982b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005982b9u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005982be; }  /* 005982b9 JE 0x5982be */
    s3_instruction(c, 0x005982bbu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 005982bb MOV EAX,dword ptr [EAX + -0x4] */
L_005982be: ;
    s3_instruction(c, 0x005982beu, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 005982be LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x005982c1u, 1u, 0x51ull, 0x0ull);
    {   /* 005982c1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005982c2u, 2u, 0x16aull, 0x0ull);
    {   /* 005982c2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005982c4u, 1u, 0x50ull, 0x0ull);
    {   /* 005982c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005982c5u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005982c5 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005982c7u, 3u, 0xb00c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 4u);  /* 005982c7 LEA ECX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x005982cau, 5u, 0x65ee8ull, 0x0ull);
    {   /* 005982ca CALL 0x59892d */
        c->r[4] -= 4; wr32(c->r[4], 0x5982cfu);
        CALL_FN(0059892d);
    }
    s3_verify_return(c, 0x005982cfu);
    s3_instruction(c, 0x005982cfu, 1u, 0x46ull, 0x0ull);
    {   /* 005982cf INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005982d0u, 2u, 0xd8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005982aa;  /* 005982d0 JMP 0x5982aa */
L_005982d2: ;
    s3_instruction(c, 0x005982d2u, 4u, 0xe46583ull, 0x0ull);
    {   /* 005982d2 AND dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005982d6u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 005982d6 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x005982d8u, 2u, 0xff85ull, 0x0ull);
    {   /* 005982d8 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005982dau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005982da MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005982deu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005982e3; }  /* 005982de JE 0x5982e3 */
    s3_instruction(c, 0x005982e0u, 3u, 0xfc7f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0xfffffffcu));  /* 005982e0 MOV EDI,dword ptr [EDI + -0x4] */
L_005982e3: ;
    s3_instruction(c, 0x005982e3u, 3u, 0xf3458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff3u);  /* 005982e3 LEA EAX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x005982e6u, 1u, 0x50ull, 0x0ull);
    {   /* 005982e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005982e7u, 2u, 0x16aull, 0x0ull);
    {   /* 005982e7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005982e9u, 1u, 0x57ull, 0x0ull);
    {   /* 005982e9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005982eau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005982ea LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005982edu, 5u, 0x377e8ull, 0x0ull);
    {   /* 005982ed CALL 0x598669 */
        c->r[4] -= 4; wr32(c->r[4], 0x5982f2u);
        recomp_call(c, 0x598669u);
    }
    s3_verify_return(c, 0x005982f2u);
    s3_instruction(c, 0x005982f2u, 2u, 0xff33ull, 0x0ull);
    {   /* 005982f2 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005982f4u, 2u, 0xc033ull, 0x0ull);
    {   /* 005982f4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005982f6: ;
    s3_instruction(c, 0x005982f6u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 005982f6 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005982f9u, 2u, 0xd73bull, 0x0ull);
    {   /* 005982f9 CMP EDX,EDI */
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
    s3_instruction(c, 0x005982fbu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00598308; }  /* 005982fb JE 0x598308 */
    s3_instruction(c, 0x005982fdu, 3u, 0xfc423bull, 0x0ull);
    {   /* 005982fd CMP EAX,dword ptr [EDX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598300u, 2u, 0x673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00598308; }  /* 00598300 JAE 0x598308 */
    s3_instruction(c, 0x00598302u, 3u, 0x823c89ull, 0x0ull);
    wr32((c->r[2] + c->r[0] * 4u), (uint32_t)(c->r[7]));  /* 00598302 MOV dword ptr [EDX + EAX*0x4],EDI */
    s3_instruction(c, 0x00598305u, 1u, 0x40ull, 0x0ull);
    {   /* 00598305 INC EAX */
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
    s3_instruction(c, 0x00598306u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005982f6;  /* 00598306 JMP 0x5982f6 */
L_00598308: ;
    s3_instruction(c, 0x00598308u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00598308 MOV dword ptr [EBP + -0x14],EDI */
L_0059830b: ;
    s3_instruction(c, 0x0059830bu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0059830b MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0059830eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0059830e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598310u, 2u, 0x5774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00598369; }  /* 00598310 JE 0x598369 */
    s3_instruction(c, 0x00598312u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00598312 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00598315u, 3u, 0xfc483bull, 0x0ull);
    {   /* 00598315 CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598318u, 2u, 0x4f73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00598369; }  /* 00598318 JAE 0x598369 */
    s3_instruction(c, 0x0059831au, 4u, 0x4384c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[7] + 0x4u));  /* 0059831a MOV ECX,dword ptr [EAX + EDI*0x1 + 0x4] */
    s3_instruction(c, 0x0059831eu, 2u, 0xc703ull, 0x0ull);
    {   /* 0059831e ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x00598320u, 3u, 0x8483bull, 0x0ull);
    {   /* 00598320 CMP ECX,dword ptr [EAX + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598323u, 2u, 0x187dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059833d; }  /* 00598323 JGE 0x59833d */
L_00598325: ;
    s3_instruction(c, 0x00598325u, 4u, 0xc7880ull, 0x0ull);
    {   /* 00598325 CMP byte ptr [EAX + 0xc],0x0 */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    s3_instruction(c, 0x00598329u, 3u, 0x8a148dull, 0x0ull);
    c->r[2] = (c->r[2] + c->r[1] * 4u);  /* 00598329 LEA EDX,dword ptr [EDX + ECX*0x4] */
    s3_instruction(c, 0x0059832cu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00598332; }  /* 0059832c JE 0x598332 */
    s3_instruction(c, 0x0059832eu, 2u, 0x2ffull, 0x0ull);
    {   /* 0059832e INC dword ptr [EDX] */
        uint32_t ad_ = c->r[2];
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
    s3_instruction(c, 0x00598330u, 2u, 0x2ebull, 0x0ull);
    goto L_00598334;  /* 00598330 JMP 0x598334 */
L_00598332: ;
    s3_instruction(c, 0x00598332u, 2u, 0xaffull, 0x0ull);
    {   /* 00598332 DEC dword ptr [EDX] */
        uint32_t ad_ = c->r[2];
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
L_00598334: ;
    s3_instruction(c, 0x00598334u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 00598334 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00598337u, 1u, 0x41ull, 0x0ull);
    {   /* 00598337 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598338u, 3u, 0x8483bull, 0x0ull);
    {   /* 00598338 CMP ECX,dword ptr [EAX + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059833bu, 2u, 0xe87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00598325; }  /* 0059833b JL 0x598325 */
L_0059833d: ;
    s3_instruction(c, 0x0059833du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0059833d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0059833fu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0059833f MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00598341u, 3u, 0x81348dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[0] * 4u);  /* 00598341 LEA ESI,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x00598344u, 2u, 0xc033ull, 0x0ull);
    {   /* 00598344 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00598346: ;
    s3_instruction(c, 0x00598346u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00598346 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00598348u, 2u, 0xc985ull, 0x0ull);
    {   /* 00598348 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059834au, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00598361; }  /* 0059834a JE 0x598361 */
    s3_instruction(c, 0x0059834cu, 3u, 0xfc413bull, 0x0ull);
    {   /* 0059834c CMP EAX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059834fu, 2u, 0x1073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00598361; }  /* 0059834f JAE 0x598361 */
    s3_instruction(c, 0x00598351u, 4u, 0x823c83ull, 0x0ull);
    {   /* 00598351 CMP dword ptr [EDX + EAX*0x4],0x0 */
        uint32_t ad_ = (c->r[2] + c->r[0] * 4u);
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
    s3_instruction(c, 0x00598355u, 3u, 0xc29f0full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 00598355 SETG DL */
    s3_instruction(c, 0x00598358u, 3u, 0x11488ull, 0x0ull);
    wr8((c->r[1] + c->r[0]), (uint8_t)((uint8_t)c->r[2]));  /* 00598358 MOV byte ptr [ECX + EAX*0x1],DL */
    s3_instruction(c, 0x0059835bu, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 0059835b MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059835eu, 1u, 0x40ull, 0x0ull);
    {   /* 0059835e INC EAX */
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
    s3_instruction(c, 0x0059835fu, 2u, 0xe5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00598346;  /* 0059835f JMP 0x598346 */
L_00598361: ;
    s3_instruction(c, 0x00598361u, 3u, 0xec45ffull, 0x0ull);
    {   /* 00598361 INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00598364u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00598364 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x00598367u, 2u, 0xa2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0059830b;  /* 00598367 JMP 0x59830b */
L_00598369: ;
    s3_instruction(c, 0x00598369u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00598369 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059836cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0059836c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00598370u, 5u, 0x262e8ull, 0x0ull);
    {   /* 00598370 CALL 0x5985d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x598375u);
        CALL_FN(005985d7);
    }
    s3_verify_return(c, 0x00598375u);
    s3_instruction(c, 0x00598375u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00598375 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598379u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00598379 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0059837cu, 5u, 0x4fbe8ull, 0x0ull);
    {   /* 0059837c CALL 0x59887c */
        c->r[4] -= 4; wr32(c->r[4], 0x598381u);
        CALL_FN(0059887c);
    }
    s3_verify_return(c, 0x00598381u);
    s3_instruction(c, 0x00598381u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 00598381 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00598384u, 2u, 0xc085ull, 0x0ull);
    {   /* 00598384 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598386u, 1u, 0x5full, 0x0ull);
    {   /* 00598386 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00598387u, 1u, 0x5eull, 0x0ull);
    {   /* 00598387 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00598388u, 1u, 0x5bull, 0x0ull);
    {   /* 00598388 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00598389u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00598393; }  /* 00598389 JE 0x598393 */
    s3_instruction(c, 0x0059838bu, 3u, 0x448ffull, 0x0ull);
    {   /* 0059838b DEC dword ptr [EAX + 0x4] */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x0059838eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00598393; }  /* 0059838e JNE 0x598393 */
    s3_instruction(c, 0x00598390u, 3u, 0x2083ull, 0x0ull);
    {   /* 00598390 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00598393: ;
    s3_instruction(c, 0x00598393u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00598393 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00598396u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00598396 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059839du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059839d LEAVE */
    s3_instruction(c, 0x0059839eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059839e RET */
}
void fn_005985d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005985d7u, 1u, 0x51ull, 0x0ull);
    {   /* 005985d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005985d8u, 1u, 0x56ull, 0x0ull);
    {   /* 005985d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005985d9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005985d9 MOV ESI,ECX */
    s3_instruction(c, 0x005985dbu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005985db MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005985ddu, 2u, 0xc085ull, 0x0ull);
    {   /* 005985dd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005985dfu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005985f6; }  /* 005985df JE 0x5985f6 */
    s3_instruction(c, 0x005985e1u, 4u, 0x4244489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[0]));  /* 005985e1 MOV dword ptr [ESP + 0x4],EAX */
    s3_instruction(c, 0x005985e5u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 005985e5 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x005985e8u, 1u, 0x50ull, 0x0ull);
    {   /* 005985e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005985e9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005985e9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005985eeu, 5u, 0xffe6abfae8ull, 0x0ull);
    {   /* 005985ee CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5985f3u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005985f3u);
    s3_instruction(c, 0x005985f3u, 3u, 0x2683ull, 0x0ull);
    {   /* 005985f3 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005985f6: ;
    s3_instruction(c, 0x005985f6u, 1u, 0x5eull, 0x0ull);
    {   /* 005985f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005985f7u, 1u, 0x59ull, 0x0ull);
    {   /* 005985f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005985f8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005985f8 RET */
}
static void body_00598749(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x598838u: goto L_00598838;
    default: break;
    }
    s3_instruction(c, 0x00598749u, 1u, 0x55ull, 0x0ull);
    {   /* 00598749 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059874au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0059874a MOV EBP,ESP */
    s3_instruction(c, 0x0059874cu, 1u, 0x51ull, 0x0ull);
    {   /* 0059874c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059874du, 1u, 0x53ull, 0x0ull);
    {   /* 0059874d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059874eu, 1u, 0x56ull, 0x0ull);
    {   /* 0059874e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059874fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059874f MOV ESI,ECX */
    s3_instruction(c, 0x00598751u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00598751 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00598753u, 2u, 0xc085ull, 0x0ull);
    {   /* 00598753 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598755u, 1u, 0x57ull, 0x0ull);
    {   /* 00598755 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598756u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00598756 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00598759u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059875f; }  /* 00598759 JNE 0x59875f */
    s3_instruction(c, 0x0059875bu, 2u, 0xff33ull, 0x0ull);
    {   /* 0059875b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059875du, 2u, 0x3ebull, 0x0ull);
    goto L_00598762;  /* 0059875d JMP 0x598762 */
L_0059875f: ;
    s3_instruction(c, 0x0059875fu, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 0059875f MOV EDI,dword ptr [EAX + -0x4] */
L_00598762: ;
    s3_instruction(c, 0x00598762u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00598762 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00598765u, 2u, 0xdf3bull, 0x0ull);
    {   /* 00598765 CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598767u, 2u, 0x2577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0059878e; }  /* 00598767 JA 0x59878e */
    s3_instruction(c, 0x00598769u, 3u, 0xb80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 4u);  /* 00598769 LEA ECX,dword ptr [EAX + EDI*0x4] */
    s3_instruction(c, 0x0059876cu, 3u, 0x983c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[3] * 4u);  /* 0059876c LEA EDI,dword ptr [EAX + EBX*0x4] */
    s3_instruction(c, 0x0059876fu, 2u, 0xf93bull, 0x0ull);
    {   /* 0059876f CMP EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598771u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00598771 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00598774u, 6u, 0xc1830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0059883b; }  /* 00598774 JAE 0x59883b */
L_0059877a: ;
    s3_instruction(c, 0x0059877au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0059877a MOV ECX,EDI */
    s3_instruction(c, 0x0059877cu, 5u, 0xff6e8ull, 0x0ull);
    {   /* 0059877c CALL 0x599777 */
        c->r[4] -= 4; wr32(c->r[4], 0x598781u);
        CALL_FN(00599777);
    }
    s3_verify_return(c, 0x00598781u);
    s3_instruction(c, 0x00598781u, 3u, 0x4c783ull, 0x0ull);
    {   /* 00598781 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x00598784u, 3u, 0xc7d3bull, 0x0ull);
    {   /* 00598784 CMP EDI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598787u, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0059877a; }  /* 00598787 JB 0x59877a */
    s3_instruction(c, 0x00598789u, 5u, 0xade9ull, 0x0ull);
    goto L_0059883b;  /* 00598789 JMP 0x59883b */
L_0059878e: ;
    s3_instruction(c, 0x0059878eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0059878e MOV ECX,ESI */
    s3_instruction(c, 0x00598790u, 5u, 0xd7de8ull, 0x0ull);
    {   /* 00598790 CALL 0x599512 */
        c->r[4] -= 4; wr32(c->r[4], 0x598795u);
        CALL_FN(00599512);
    }
    s3_verify_return(c, 0x00598795u);
    s3_instruction(c, 0x00598795u, 2u, 0xd83bull, 0x0ull);
    {   /* 00598795 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598797u, 2u, 0x2877ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_005987c1; }  /* 00598797 JA 0x5987c1 */
    s3_instruction(c, 0x00598799u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 00598799 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059879du, 6u, 0x98850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0059883b; }  /* 0059879d JNE 0x59883b */
    s3_instruction(c, 0x005987a3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005987a3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005987a5u, 3u, 0x98348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[3] * 4u);  /* 005987a5 LEA ESI,dword ptr [EAX + EBX*0x4] */
    s3_instruction(c, 0x005987a8u, 3u, 0xb83c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[7] * 4u);  /* 005987a8 LEA EDI,dword ptr [EAX + EDI*0x4] */
L_005987ab: ;
    s3_instruction(c, 0x005987abu, 2u, 0xfe3bull, 0x0ull);
    {   /* 005987ab CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005987adu, 6u, 0x85830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00598838; }  /* 005987ad JAE 0x598838 */
    s3_instruction(c, 0x005987b3u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 005987b3 MOV EAX,EDI */
    s3_instruction(c, 0x005987b5u, 1u, 0x50ull, 0x0ull);
    {   /* 005987b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005987b6u, 3u, 0x4c783ull, 0x0ull);
    {   /* 005987b6 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x005987b9u, 5u, 0x101ae8ull, 0x0ull);
    {   /* 005987b9 CALL 0x5997d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5987beu);
        CALL_FN(005997d8);
    }
    s3_verify_return(c, 0x005987beu);
    s3_instruction(c, 0x005987beu, 1u, 0x59ull, 0x0ull);
    {   /* 005987be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005987bfu, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005987ab;  /* 005987bf JMP 0x5987ab */
L_005987c1: ;
    s3_instruction(c, 0x005987c1u, 7u, 0x49d048dull, 0x0ull);
    c->r[0] = (c->r[3] * 4u + 0x4u);  /* 005987c1 LEA EAX,dword ptr [EBX*0x4 + 0x4] */
    s3_instruction(c, 0x005987c8u, 1u, 0x50ull, 0x0ull);
    {   /* 005987c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005987c9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005987c9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005987ceu, 5u, 0xffe6a892e8ull, 0x0ull);
    {   /* 005987ce CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5987d3u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005987d3u);
    TAIL_FN2(005987d3); return;
L_00598838: ;
    s3_instruction(c, 0x00598838u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 00598838 MOV ESI,dword ptr [EBP + -0x4] */
L_0059883b: ;
    s3_instruction(c, 0x0059883bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0059883b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0059883du, 2u, 0xc085ull, 0x0ull);
    {   /* 0059883d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059883fu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00598844; }  /* 0059883f JE 0x598844 */
    s3_instruction(c, 0x00598841u, 3u, 0xfc5889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00598841 MOV dword ptr [EAX + -0x4],EBX */
L_00598844: ;
    s3_instruction(c, 0x00598844u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00598844 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00598846u, 1u, 0x5full, 0x0ull);
    {   /* 00598846 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00598847u, 1u, 0x5eull, 0x0ull);
    {   /* 00598847 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00598848u, 1u, 0x5bull, 0x0ull);
    {   /* 00598848 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00598849u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00598849 LEAVE */
    s3_instruction(c, 0x0059884au, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0059884a RET 0xc */
}
void fn_00598749(X86 *RECOMP_CTX c) { body_00598749(c, 0u); }
void fn_00598838(X86 *RECOMP_CTX c) { body_00598749(c, 0x598838u); }
void fn_005987d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005987d3u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005987d3 MOV ESI,EAX */
    s3_instruction(c, 0x005987d5u, 3u, 0x4c683ull, 0x0ull);
    {   /* 005987d5 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x005987d8u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 005987d8 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005987dcu, 2u, 0x2375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00598801; }  /* 005987dc JNE 0x598801 */
    s3_instruction(c, 0x005987deu, 3u, 0xbe0c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[7] * 4u);  /* 005987de LEA ECX,dword ptr [ESI + EDI*0x4] */
    s3_instruction(c, 0x005987e1u, 3u, 0x9e048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[3] * 4u);  /* 005987e1 LEA EAX,dword ptr [ESI + EBX*0x4] */
    s3_instruction(c, 0x005987e4u, 2u, 0xc83bull, 0x0ull);
    {   /* 005987e4 CMP ECX,EAX */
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
    s3_instruction(c, 0x005987e6u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 005987e6 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x005987e9u, 2u, 0x1673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00598801; }  /* 005987e9 JAE 0x598801 */
L_005987eb: ;
    s3_instruction(c, 0x005987ebu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005987eb MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005987eeu, 4u, 0x4084583ull, 0x0ull);
    {   /* 005987ee ADD dword ptr [EBP + 0x8],0x4 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005987f2u, 1u, 0x50ull, 0x0ull);
    {   /* 005987f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005987f3u, 5u, 0xfe0e8ull, 0x0ull);
    {   /* 005987f3 CALL 0x5997d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5987f8u);
        CALL_FN(005997d8);
    }
    s3_verify_return(c, 0x005987f8u);
    s3_instruction(c, 0x005987f8u, 3u, 0x9e048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[3] * 4u);  /* 005987f8 LEA EAX,dword ptr [ESI + EBX*0x4] */
    s3_instruction(c, 0x005987fbu, 3u, 0x84539ull, 0x0ull);
    {   /* 005987fb CMP dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005987feu, 1u, 0x59ull, 0x0ull);
    {   /* 005987fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005987ffu, 2u, 0xea72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_005987eb; }  /* 005987ff JB 0x5987eb */
L_00598801: ;
    s3_instruction(c, 0x00598801u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00598801 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00598804u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00598804 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00598806u, 2u, 0xc085ull, 0x0ull);
    {   /* 00598806 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598808u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00598833; }  /* 00598808 JE 0x598833 */
    s3_instruction(c, 0x0059880au, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 0059880a TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059880eu, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00598820; }  /* 0059880e JNE 0x598820 */
    s3_instruction(c, 0x00598810u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00598810 MOV ECX,EDI */
    s3_instruction(c, 0x00598812u, 3u, 0x2e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x2u);  /* 00598812 SHL ECX,0x2 */
    s3_instruction(c, 0x00598815u, 1u, 0x51ull, 0x0ull);
    {   /* 00598815 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598816u, 1u, 0x50ull, 0x0ull);
    {   /* 00598816 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598817u, 1u, 0x56ull, 0x0ull);
    {   /* 00598817 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598818u, 5u, 0x4c83e3e8ull, 0x0ull);
    {   /* 00598818 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x59881du);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0059881du);
    s3_instruction(c, 0x0059881du, 3u, 0xcc483ull, 0x0ull);
    {   /* 0059881d ADD ESP,0xc */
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
L_00598820: ;
    s3_instruction(c, 0x00598820u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00598820 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00598823u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00598823 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00598825u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00598825 SUB EAX,0x4 */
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
    s3_instruction(c, 0x00598828u, 1u, 0x50ull, 0x0ull);
    {   /* 00598828 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598829u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00598829 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0059882eu, 5u, 0xffe6a9bae8ull, 0x0ull);
    {   /* 0059882e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x598833u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00598833u);
L_00598833: ;
    s3_instruction(c, 0x00598833u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00598833 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00598836u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 00598836 MOV dword ptr [EAX],ESI */
    TAIL_FN(00598838); return;
}
void fn_0059884d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059884du, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 0059884d MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00598851u, 4u, 0x824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 00598851 MOV EDX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00598855u, 2u, 0xca3bull, 0x0ull);
    {   /* 00598855 CMP ECX,EDX */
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
    s3_instruction(c, 0x00598857u, 1u, 0x56ull, 0x0ull);
    {   /* 00598857 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598858u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00598858 MOV EAX,ECX */
    s3_instruction(c, 0x0059885au, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059886d; }  /* 0059885a JE 0x59886d */
L_0059885c: ;
    s3_instruction(c, 0x0059885cu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0059885c ADD EAX,0x4 */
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
    s3_instruction(c, 0x0059885fu, 2u, 0xc23bull, 0x0ull);
    {   /* 0059885f CMP EAX,EDX */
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
    s3_instruction(c, 0x00598861u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059886d; }  /* 00598861 JE 0x59886d */
    s3_instruction(c, 0x00598863u, 2u, 0x318bull, 0x0ull);
    c->r[6] = rd32(c->r[1]);  /* 00598863 MOV ESI,dword ptr [ECX] */
    s3_instruction(c, 0x00598865u, 2u, 0x303bull, 0x0ull);
    {   /* 00598865 CMP ESI,dword ptr [EAX] */
        uint32_t a_ = c->r[6], b_ = rd32(c->r[0]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598867u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059886f; }  /* 00598867 JE 0x59886f */
    s3_instruction(c, 0x00598869u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00598869 MOV ECX,EAX */
    s3_instruction(c, 0x0059886bu, 2u, 0xefebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0059885c;  /* 0059886b JMP 0x59885c */
L_0059886d: ;
    s3_instruction(c, 0x0059886du, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 0059886d MOV ECX,EDX */
L_0059886f: ;
    s3_instruction(c, 0x0059886fu, 1u, 0x51ull, 0x0ull);
    {   /* 0059886f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598870u, 1u, 0x52ull, 0x0ull);
    {   /* 00598870 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598871u, 1u, 0x51ull, 0x0ull);
    {   /* 00598871 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598872u, 5u, 0xd24e8ull, 0x0ull);
    {   /* 00598872 CALL 0x59959b */
        c->r[4] -= 4; wr32(c->r[4], 0x598877u);
        CALL_FN(0059959b);
    }
    s3_verify_return(c, 0x00598877u);
    s3_instruction(c, 0x00598877u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00598877 ADD ESP,0xc */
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
    s3_instruction(c, 0x0059887au, 1u, 0x5eull, 0x0ull);
    {   /* 0059887a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059887bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059887b RET */
}
void fn_0059887c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059887cu, 1u, 0x51ull, 0x0ull);
    {   /* 0059887c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059887du, 1u, 0x56ull, 0x0ull);
    {   /* 0059887d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059887eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059887e MOV ESI,ECX */
    s3_instruction(c, 0x00598880u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00598880 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00598882u, 2u, 0xc085ull, 0x0ull);
    {   /* 00598882 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598884u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059889b; }  /* 00598884 JE 0x59889b */
    s3_instruction(c, 0x00598886u, 4u, 0x4244489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[0]));  /* 00598886 MOV dword ptr [ESP + 0x4],EAX */
    s3_instruction(c, 0x0059888au, 3u, 0xfcc083ull, 0x0ull);
    {   /* 0059888a ADD EAX,-0x4 */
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
    s3_instruction(c, 0x0059888du, 1u, 0x50ull, 0x0ull);
    {   /* 0059888d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059888eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0059888e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00598893u, 5u, 0xffe6a955e8ull, 0x0ull);
    {   /* 00598893 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x598898u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00598898u);
    s3_instruction(c, 0x00598898u, 3u, 0x2683ull, 0x0ull);
    {   /* 00598898 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0059889b: ;
    s3_instruction(c, 0x0059889bu, 1u, 0x5eull, 0x0ull);
    {   /* 0059889b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059889cu, 1u, 0x59ull, 0x0ull);
    {   /* 0059889c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059889du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059889d RET */
}
void fn_0059889e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059889eu, 1u, 0x55ull, 0x0ull);
    {   /* 0059889e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059889fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0059889f MOV EBP,ESP */
    s3_instruction(c, 0x005988a1u, 1u, 0x51ull, 0x0ull);
    {   /* 005988a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005988a2u, 1u, 0x51ull, 0x0ull);
    {   /* 005988a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005988a3u, 1u, 0x53ull, 0x0ull);
    {   /* 005988a3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005988a4u, 1u, 0x56ull, 0x0ull);
    {   /* 005988a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005988a5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005988a5 MOV ESI,ECX */
    s3_instruction(c, 0x005988a7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005988a7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005988a9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005988a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005988abu, 1u, 0x57ull, 0x0ull);
    {   /* 005988ab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005988acu, 3u, 0xf87589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 005988ac MOV dword ptr [EBP + -0x8],ESI */
    s3_instruction(c, 0x005988afu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005988b6; }  /* 005988af JNE 0x5988b6 */
    s3_instruction(c, 0x005988b1u, 3u, 0xfc4521ull, 0x0ull);
    {   /* 005988b1 AND dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005988b4u, 2u, 0x6ebull, 0x0ull);
    goto L_005988bc;  /* 005988b4 JMP 0x5988bc */
L_005988b6: ;
    s3_instruction(c, 0x005988b6u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 005988b6 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x005988b9u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 005988b9 MOV dword ptr [EBP + -0x4],EAX */
L_005988bc: ;
    s3_instruction(c, 0x005988bcu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 005988bc MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005988bfu, 3u, 0xffff83ull, 0x0ull);
    {   /* 005988bf CMP EDI,-0x1 */
        uint32_t a_ = c->r[7], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005988c2u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005988c7; }  /* 005988c2 JNE 0x5988c7 */
    s3_instruction(c, 0x005988c4u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 005988c4 MOV EDI,dword ptr [EBP + -0x4] */
L_005988c7: ;
    s3_instruction(c, 0x005988c7u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 005988c7 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x005988cau, 1u, 0x50ull, 0x0ull);
    {   /* 005988ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005988cbu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 005988cb MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x005988ceu, 2u, 0x26aull, 0x0ull);
    {   /* 005988ce PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005988d0u, 1u, 0x40ull, 0x0ull);
    {   /* 005988d0 INC EAX */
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
    s3_instruction(c, 0x005988d1u, 1u, 0x50ull, 0x0ull);
    {   /* 005988d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005988d2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005988d2 MOV ECX,ESI */
    s3_instruction(c, 0x005988d4u, 5u, 0xcf6e8ull, 0x0ull);
    {   /* 005988d4 CALL 0x5995cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5988d9u);
        CALL_FN(005995cf);
    }
    s3_verify_return(c, 0x005988d9u);
    s3_instruction(c, 0x005988d9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005988d9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005988dbu, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 005988db MOV EBX,EDI */
    s3_instruction(c, 0x005988ddu, 3u, 0x1778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x1u);  /* 005988dd LEA ESI,dword ptr [EDI + 0x1] */
    s3_instruction(c, 0x005988e0u, 6u, 0xfffffffff69ull, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], 0xfffffffu);  /* 005988e0 IMUL EDI,EDI,0xfffffff */
    s3_instruction(c, 0x005988e6u, 3u, 0xfc7d03ull, 0x0ull);
    {   /* 005988e6 ADD EDI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    s3_instruction(c, 0x005988e9u, 3u, 0x4e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x4u);  /* 005988e9 SHL EBX,0x4 */
    s3_instruction(c, 0x005988ecu, 3u, 0x4e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x4u);  /* 005988ec SHL EDI,0x4 */
    s3_instruction(c, 0x005988efu, 3u, 0x30c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[0]);  /* 005988ef LEA ECX,dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x005988f2u, 1u, 0x57ull, 0x0ull);
    {   /* 005988f2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005988f3u, 3u, 0x4e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x4u);  /* 005988f3 SHL ESI,0x4 */
    s3_instruction(c, 0x005988f6u, 1u, 0x51ull, 0x0ull);
    {   /* 005988f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005988f7u, 2u, 0xc603ull, 0x0ull);
    {   /* 005988f7 ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x005988f9u, 1u, 0x50ull, 0x0ull);
    {   /* 005988f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005988fau, 5u, 0x4c8c51e8ull, 0x0ull);
    {   /* 005988fa CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x5988ffu);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x005988ffu);
    s3_instruction(c, 0x005988ffu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 005988ff MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00598902u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00598902 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00598904u, 3u, 0x63c8dull, 0x0ull);
    c->r[7] = (c->r[6] + c->r[0]);  /* 00598904 LEA EDI,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x00598907u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00598907 ADD ESP,0xc */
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
    s3_instruction(c, 0x0059890au, 3u, 0x3348dull, 0x0ull);
    c->r[6] = (c->r[3] + c->r[0]);  /* 0059890a LEA ESI,dword ptr [EBX + EAX*0x1] */
L_0059890d: ;
    s3_instruction(c, 0x0059890du, 2u, 0xf73bull, 0x0ull);
    {   /* 0059890d CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059890fu, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0059891f; }  /* 0059890f JAE 0x59891f */
    s3_instruction(c, 0x00598911u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00598911 MOV EAX,ESI */
    s3_instruction(c, 0x00598913u, 1u, 0x50ull, 0x0ull);
    {   /* 00598913 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598914u, 3u, 0x10c683ull, 0x0ull);
    {   /* 00598914 ADD ESI,0x10 */
        uint32_t a_ = c->r[6], b_ = 0x10u;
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
    s3_instruction(c, 0x00598917u, 5u, 0xecbe8ull, 0x0ull);
    {   /* 00598917 CALL 0x5997e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x59891cu);
        CALL_FN(005997e7);
    }
    s3_verify_return(c, 0x0059891cu);
    s3_instruction(c, 0x0059891cu, 1u, 0x59ull, 0x0ull);
    {   /* 0059891c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059891du, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0059890d;  /* 0059891d JMP 0x59890d */
L_0059891f: ;
    s3_instruction(c, 0x0059891fu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0059891f MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00598922u, 1u, 0x5full, 0x0ull);
    {   /* 00598922 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00598923u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00598923 MOV EAX,EBX */
    s3_instruction(c, 0x00598925u, 2u, 0x103ull, 0x0ull);
    {   /* 00598925 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x00598927u, 1u, 0x5eull, 0x0ull);
    {   /* 00598927 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00598928u, 1u, 0x5bull, 0x0ull);
    {   /* 00598928 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00598929u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00598929 LEAVE */
    s3_instruction(c, 0x0059892au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059892a RET 0x4 */
}
static void body_0059892d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5989c1u: goto L_005989c1;
    default: break;
    }
    s3_instruction(c, 0x0059892du, 1u, 0x55ull, 0x0ull);
    {   /* 0059892d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059892eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0059892e MOV EBP,ESP */
    s3_instruction(c, 0x00598930u, 1u, 0x51ull, 0x0ull);
    {   /* 00598930 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598931u, 1u, 0x51ull, 0x0ull);
    {   /* 00598931 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598932u, 1u, 0x53ull, 0x0ull);
    {   /* 00598932 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598933u, 1u, 0x56ull, 0x0ull);
    {   /* 00598933 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598934u, 1u, 0x57ull, 0x0ull);
    {   /* 00598934 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598935u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00598935 MOV EDI,ECX */
    s3_instruction(c, 0x00598937u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00598937 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00598939u, 2u, 0xc085ull, 0x0ull);
    {   /* 00598939 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059893bu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00598942; }  /* 0059893b JNE 0x598942 */
    s3_instruction(c, 0x0059893du, 3u, 0xfc4521ull, 0x0ull);
    {   /* 0059893d AND dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598940u, 2u, 0x6ebull, 0x0ull);
    goto L_00598948;  /* 00598940 JMP 0x598948 */
L_00598942: ;
    s3_instruction(c, 0x00598942u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00598942 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00598945u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00598945 MOV dword ptr [EBP + -0x4],ECX */
L_00598948: ;
    s3_instruction(c, 0x00598948u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00598948 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0059894bu, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 0059894b MOV EBX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0059894eu, 2u, 0xf33bull, 0x0ull);
    {   /* 0059894e CMP ESI,EBX */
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
    s3_instruction(c, 0x00598950u, 2u, 0x777ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00598959; }  /* 00598950 JA 0x598959 */
    s3_instruction(c, 0x00598952u, 2u, 0xc603ull, 0x0ull);
    {   /* 00598952 ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x00598954u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00598954 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00598957u, 2u, 0x68ebull, 0x0ull);
    goto L_005989c1;  /* 00598957 JMP 0x5989c1 */
L_00598959: ;
    s3_instruction(c, 0x00598959u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00598959 MOV ECX,EDI */
    s3_instruction(c, 0x0059895bu, 5u, 0xbc9e8ull, 0x0ull);
    {   /* 0059895b CALL 0x599529 */
        c->r[4] -= 4; wr32(c->r[4], 0x598960u);
        CALL_FN(00599529);
    }
    s3_verify_return(c, 0x00598960u);
    s3_instruction(c, 0x00598960u, 2u, 0xf03bull, 0x0ull);
    {   /* 00598960 CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598962u, 2u, 0xf77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00598973; }  /* 00598962 JA 0x598973 */
    s3_instruction(c, 0x00598964u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 00598964 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598968u, 2u, 0x5775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005989c1; }  /* 00598968 JNE 0x5989c1 */
    s3_instruction(c, 0x0059896au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0059896a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0059896cu, 2u, 0xc303ull, 0x0ull);
    {   /* 0059896c ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0059896eu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0059896e MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00598971u, 2u, 0x4eebull, 0x0ull);
    goto L_005989c1;  /* 00598971 JMP 0x5989c1 */
L_00598973: ;
    s3_instruction(c, 0x00598973u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00598973 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x00598976u, 5u, 0xbf0b00bbull, 0x0ull);
    c->r[3] = 0xbf0b00u;  /* 00598976 MOV EBX,0xbf0b00 */
    s3_instruction(c, 0x0059897bu, 1u, 0x56ull, 0x0ull);
    {   /* 0059897b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059897cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0059897c MOV ECX,EBX */
    s3_instruction(c, 0x0059897eu, 5u, 0xffe6a6e2e8ull, 0x0ull);
    {   /* 0059897e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x598983u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00598983u);
    TAIL_FN2(00598983); return;
L_005989c1: ;
    s3_instruction(c, 0x005989c1u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005989c1 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005989c3u, 2u, 0xc085ull, 0x0ull);
    {   /* 005989c3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005989c5u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005989ca; }  /* 005989c5 JE 0x5989ca */
    s3_instruction(c, 0x005989c7u, 3u, 0xfc7089ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 005989c7 MOV dword ptr [EAX + -0x4],ESI */
L_005989ca: ;
    s3_instruction(c, 0x005989cau, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005989ca MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005989ccu, 1u, 0x5full, 0x0ull);
    {   /* 005989cc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005989cdu, 1u, 0x5eull, 0x0ull);
    {   /* 005989cd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005989ceu, 1u, 0x5bull, 0x0ull);
    {   /* 005989ce POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005989cfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005989cf LEAVE */
    s3_instruction(c, 0x005989d0u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 005989d0 RET 0xc */
}
void fn_0059892d(X86 *RECOMP_CTX c) { body_0059892d(c, 0u); }
void fn_005989c1(X86 *RECOMP_CTX c) { body_0059892d(c, 0x5989c1u); }
void fn_00598983(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00598983u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00598983 MOV ESI,EAX */
    s3_instruction(c, 0x00598985u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00598985 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x00598988u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 00598988 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059898cu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00598996; }  /* 0059898c JNE 0x598996 */
    s3_instruction(c, 0x0059898eu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0059898e MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00598991u, 2u, 0xc603ull, 0x0ull);
    {   /* 00598991 ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x00598993u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00598993 MOV dword ptr [EBP + -0x8],EAX */
L_00598996: ;
    s3_instruction(c, 0x00598996u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00598996 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00598998u, 2u, 0xc085ull, 0x0ull);
    {   /* 00598998 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059899au, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_005989bc; }  /* 0059899a JE 0x5989bc */
    s3_instruction(c, 0x0059899cu, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 0059899c TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005989a0u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005989af; }  /* 005989a0 JNE 0x5989af */
    s3_instruction(c, 0x005989a2u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 005989a2 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005989a5u, 1u, 0x50ull, 0x0ull);
    {   /* 005989a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005989a6u, 1u, 0x56ull, 0x0ull);
    {   /* 005989a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005989a7u, 5u, 0x4c8254e8ull, 0x0ull);
    {   /* 005989a7 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x5989acu);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x005989acu);
    s3_instruction(c, 0x005989acu, 3u, 0xcc483ull, 0x0ull);
    {   /* 005989ac ADD ESP,0xc */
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
L_005989af: ;
    s3_instruction(c, 0x005989afu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005989af MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005989b1u, 3u, 0x4e883ull, 0x0ull);
    {   /* 005989b1 SUB EAX,0x4 */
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
    s3_instruction(c, 0x005989b4u, 1u, 0x50ull, 0x0ull);
    {   /* 005989b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005989b5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005989b5 MOV ECX,EBX */
    s3_instruction(c, 0x005989b7u, 5u, 0xffe6a831e8ull, 0x0ull);
    {   /* 005989b7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5989bcu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005989bcu);
L_005989bc: ;
    s3_instruction(c, 0x005989bcu, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 005989bc MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x005989beu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 005989be MOV ESI,dword ptr [EBP + 0x8] */
    TAIL_FN(005989c1); return;
}
void fn_00599512(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00599512u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00599512 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00599514u, 2u, 0xc085ull, 0x0ull);
    {   /* 00599514 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599516u, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00599519; }  /* 00599516 JNE 0x599519 */
    s3_instruction(c, 0x00599518u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00599518 RET */
L_00599519: ;
    s3_instruction(c, 0x00599519u, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 00599519 MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x0059951cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0059951c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059951eu, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00599522; }  /* 0059951e JGE 0x599522 */
    s3_instruction(c, 0x00599520u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 00599520 NOT EAX */
L_00599522: ;
    s3_instruction(c, 0x00599522u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00599522 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x00599525u, 3u, 0x2e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x2u);  /* 00599525 SHR EAX,0x2 */
    s3_instruction(c, 0x00599528u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00599528 RET */
}
void fn_00599529(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00599529u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00599529 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0059952bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0059952b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059952du, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00599530; }  /* 0059952d JNE 0x599530 */
    s3_instruction(c, 0x0059952fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059952f RET */
L_00599530: ;
    s3_instruction(c, 0x00599530u, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 00599530 MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x00599533u, 2u, 0xc085ull, 0x0ull);
    {   /* 00599533 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599535u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00599539; }  /* 00599535 JGE 0x599539 */
    s3_instruction(c, 0x00599537u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 00599537 NOT EAX */
L_00599539: ;
    s3_instruction(c, 0x00599539u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00599539 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x0059953cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059953c RET */
}
void fn_0059953d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059953du, 1u, 0x53ull, 0x0ull);
    {   /* 0059953d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059953eu, 4u, 0xc245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0xcu));  /* 0059953e MOV EBX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00599542u, 1u, 0x56ull, 0x0ull);
    {   /* 00599542 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599543u, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 00599543 MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00599547u, 1u, 0x57ull, 0x0ull);
    {   /* 00599547 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599548u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00599548 MOV EAX,EBX */
    s3_instruction(c, 0x0059954au, 2u, 0xc62bull, 0x0ull);
    {   /* 0059954a SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x0059954cu, 2u, 0x6aull, 0x0ull);
    {   /* 0059954c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059954eu, 3u, 0xfce083ull, 0x0ull);
    {   /* 0059954e AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599551u, 3u, 0x40f883ull, 0x0ull);
    {   /* 00599551 CMP EAX,0x40 */
        uint32_t a_ = c->r[0], b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599554u, 1u, 0x53ull, 0x0ull);
    {   /* 00599554 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599555u, 1u, 0x56ull, 0x0ull);
    {   /* 00599555 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599556u, 2u, 0xc7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00599564; }  /* 00599556 JG 0x599564 */
    s3_instruction(c, 0x00599558u, 5u, 0x850e8ull, 0x0ull);
    {   /* 00599558 CALL 0x599dad */
        c->r[4] -= 4; wr32(c->r[4], 0x59955du);
        CALL_FN(00599dad);
    }
    s3_verify_return(c, 0x0059955du);
    s3_instruction(c, 0x0059955du, 3u, 0xcc483ull, 0x0ull);
    {   /* 0059955d ADD ESP,0xc */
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
L_00599560: ;
    s3_instruction(c, 0x00599560u, 1u, 0x5full, 0x0ull);
    {   /* 00599560 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00599561u, 1u, 0x5eull, 0x0ull);
    {   /* 00599561 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00599562u, 1u, 0x5bull, 0x0ull);
    {   /* 00599562 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00599563u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00599563 RET */
L_00599564: ;
    s3_instruction(c, 0x00599564u, 5u, 0x6ace8ull, 0x0ull);
    {   /* 00599564 CALL 0x599c15 */
        c->r[4] -= 4; wr32(c->r[4], 0x599569u);
        CALL_FN(00599c15);
    }
    s3_verify_return(c, 0x00599569u);
    s3_instruction(c, 0x00599569u, 2u, 0x6aull, 0x0ull);
    {   /* 00599569 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059956bu, 3u, 0x407e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x40u);  /* 0059956b LEA EDI,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x0059956eu, 1u, 0x57ull, 0x0ull);
    {   /* 0059956e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059956fu, 1u, 0x56ull, 0x0ull);
    {   /* 0059956f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599570u, 5u, 0x838e8ull, 0x0ull);
    {   /* 00599570 CALL 0x599dad */
        c->r[4] -= 4; wr32(c->r[4], 0x599575u);
        CALL_FN(00599dad);
    }
    s3_verify_return(c, 0x00599575u);
    s3_instruction(c, 0x00599575u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00599575 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00599578u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00599578 MOV ECX,EDI */
L_0059957a: ;
    s3_instruction(c, 0x0059957au, 2u, 0xcb3bull, 0x0ull);
    {   /* 0059957a CMP ECX,EBX */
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
    s3_instruction(c, 0x0059957cu, 2u, 0xe274ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00599560; }  /* 0059957c JE 0x599560 */
    s3_instruction(c, 0x0059957eu, 2u, 0x318bull, 0x0ull);
    c->r[6] = rd32(c->r[1]);  /* 0059957e MOV ESI,dword ptr [ECX] */
    s3_instruction(c, 0x00599580u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00599580 MOV EDX,ECX */
    s3_instruction(c, 0x00599582u, 3u, 0xfc418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffffcu);  /* 00599582 LEA EAX,dword ptr [ECX + -0x4] */
L_00599585: ;
    s3_instruction(c, 0x00599585u, 2u, 0x388bull, 0x0ull);
    c->r[7] = rd32(c->r[0]);  /* 00599585 MOV EDI,dword ptr [EAX] */
    s3_instruction(c, 0x00599587u, 2u, 0xf73bull, 0x0ull);
    {   /* 00599587 CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599589u, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00599594; }  /* 00599589 JGE 0x599594 */
    s3_instruction(c, 0x0059958bu, 2u, 0x3a89ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[7]));  /* 0059958b MOV dword ptr [EDX],EDI */
    s3_instruction(c, 0x0059958du, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0059958d MOV EDX,EAX */
    s3_instruction(c, 0x0059958fu, 3u, 0x4e883ull, 0x0ull);
    {   /* 0059958f SUB EAX,0x4 */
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
    s3_instruction(c, 0x00599592u, 2u, 0xf1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00599585;  /* 00599592 JMP 0x599585 */
L_00599594: ;
    s3_instruction(c, 0x00599594u, 2u, 0x3289ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[6]));  /* 00599594 MOV dword ptr [EDX],ESI */
    s3_instruction(c, 0x00599596u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00599596 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00599599u, 2u, 0xdfebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0059957a;  /* 00599599 JMP 0x59957a */
}
void fn_0059959b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059959bu, 1u, 0x55ull, 0x0ull);
    {   /* 0059959b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059959cu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0059959c MOV EBP,ESP */
    s3_instruction(c, 0x0059959eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0059959e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005995a1u, 3u, 0xc453bull, 0x0ull);
    {   /* 005995a1 CMP EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005995a4u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005995ab; }  /* 005995a4 JNE 0x5995ab */
    s3_instruction(c, 0x005995a6u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 005995a6 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005995a9u, 1u, 0x5dull, 0x0ull);
    {   /* 005995a9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x005995aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005995aa RET */
L_005995ab: ;
    s3_instruction(c, 0x005995abu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 005995ab MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x005995adu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 005995ad MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005995b0u, 1u, 0x56ull, 0x0ull);
    {   /* 005995b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005995b1u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005995b1 MOV ESI,EAX */
L_005995b3: ;
    s3_instruction(c, 0x005995b3u, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 005995b3 MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x005995b5u, 3u, 0x4c183ull, 0x0ull);
    {   /* 005995b5 ADD ECX,0x4 */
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
L_005995b8: ;
    s3_instruction(c, 0x005995b8u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005995b8 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005995bbu, 3u, 0xc453bull, 0x0ull);
    {   /* 005995bb CMP EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005995beu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005995ca; }  /* 005995be JE 0x5995ca */
    s3_instruction(c, 0x005995c0u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 005995c0 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x005995c2u, 2u, 0x1639ull, 0x0ull);
    {   /* 005995c2 CMP dword ptr [ESI],EDX */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005995c4u, 2u, 0xf274ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005995b8; }  /* 005995c4 JE 0x5995b8 */
    s3_instruction(c, 0x005995c6u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005995c6 MOV ESI,EAX */
    s3_instruction(c, 0x005995c8u, 2u, 0xe9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005995b3;  /* 005995c8 JMP 0x5995b3 */
L_005995ca: ;
    s3_instruction(c, 0x005995cau, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005995ca MOV EAX,ECX */
    s3_instruction(c, 0x005995ccu, 1u, 0x5eull, 0x0ull);
    {   /* 005995cc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005995cdu, 1u, 0x5dull, 0x0ull);
    {   /* 005995cd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x005995ceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005995ce RET */
}
static void body_005995cf(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5996aau: goto L_005996aa;
    default: break;
    }
    s3_instruction(c, 0x005995cfu, 1u, 0x55ull, 0x0ull);
    {   /* 005995cf PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005995d0u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005995d0 MOV EBP,ESP */
    s3_instruction(c, 0x005995d2u, 1u, 0x51ull, 0x0ull);
    {   /* 005995d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005995d3u, 1u, 0x51ull, 0x0ull);
    {   /* 005995d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005995d4u, 1u, 0x56ull, 0x0ull);
    {   /* 005995d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005995d5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005995d5 MOV ESI,ECX */
    s3_instruction(c, 0x005995d7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005995d7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005995d9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005995d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005995dbu, 1u, 0x57ull, 0x0ull);
    {   /* 005995db PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005995dcu, 3u, 0xf87589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 005995dc MOV dword ptr [EBP + -0x8],ESI */
    s3_instruction(c, 0x005995dfu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005995e5; }  /* 005995df JNE 0x5995e5 */
    s3_instruction(c, 0x005995e1u, 2u, 0xff33ull, 0x0ull);
    {   /* 005995e1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005995e3u, 2u, 0x3ebull, 0x0ull);
    goto L_005995e8;  /* 005995e3 JMP 0x5995e8 */
L_005995e5: ;
    s3_instruction(c, 0x005995e5u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 005995e5 MOV EDI,dword ptr [EAX + -0x4] */
L_005995e8: ;
    s3_instruction(c, 0x005995e8u, 1u, 0x53ull, 0x0ull);
    {   /* 005995e8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005995e9u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 005995e9 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005995ecu, 2u, 0xdf3bull, 0x0ull);
    {   /* 005995ec CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005995eeu, 2u, 0xd77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_005995fd; }  /* 005995ee JA 0x5995fd */
    s3_instruction(c, 0x005995f0u, 3u, 0x4e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x4u);  /* 005995f0 SHL EBX,0x4 */
    s3_instruction(c, 0x005995f3u, 2u, 0xd803ull, 0x0ull);
    {   /* 005995f3 ADD EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005995f5u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 005995f5 MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x005995f8u, 5u, 0xade9ull, 0x0ull);
    goto L_005996aa;  /* 005995f8 JMP 0x5996aa */
L_005995fd: ;
    s3_instruction(c, 0x005995fdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005995fd MOV ECX,ESI */
    s3_instruction(c, 0x005995ffu, 5u, 0x5fae8ull, 0x0ull);
    {   /* 005995ff CALL 0x599bfe */
        c->r[4] -= 4; wr32(c->r[4], 0x599604u);
        CALL_FN(00599bfe);
    }
    s3_verify_return(c, 0x00599604u);
    s3_instruction(c, 0x00599604u, 2u, 0xd83bull, 0x0ull);
    {   /* 00599604 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599606u, 2u, 0x2c77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00599634; }  /* 00599606 JA 0x599634 */
    s3_instruction(c, 0x00599608u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 00599608 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059960cu, 6u, 0x98850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005996aa; }  /* 0059960c JNE 0x5996aa */
    s3_instruction(c, 0x00599612u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00599612 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00599614u, 3u, 0x4e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x4u);  /* 00599614 SHL EBX,0x4 */
    s3_instruction(c, 0x00599617u, 3u, 0x4e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x4u);  /* 00599617 SHL EDI,0x4 */
    s3_instruction(c, 0x0059961au, 2u, 0xd803ull, 0x0ull);
    {   /* 0059961a ADD EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059961cu, 2u, 0xf803ull, 0x0ull);
    {   /* 0059961c ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
L_0059961e: ;
    s3_instruction(c, 0x0059961eu, 2u, 0xfb3bull, 0x0ull);
    {   /* 0059961e CMP EDI,EBX */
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
    s3_instruction(c, 0x00599620u, 6u, 0x84830full, 0x0ull);
    if (!c->eflags_cf) { goto L_005996aa; }  /* 00599620 JAE 0x5996aa */
    s3_instruction(c, 0x00599626u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00599626 MOV EAX,EDI */
    s3_instruction(c, 0x00599628u, 1u, 0x50ull, 0x0ull);
    {   /* 00599628 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599629u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00599629 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x0059962cu, 5u, 0x1b6e8ull, 0x0ull);
    {   /* 0059962c CALL 0x5997e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x599631u);
        CALL_FN(005997e7);
    }
    s3_verify_return(c, 0x00599631u);
    s3_instruction(c, 0x00599631u, 1u, 0x59ull, 0x0ull);
    {   /* 00599631 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00599632u, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0059961e;  /* 00599632 JMP 0x59961e */
L_00599634: ;
    s3_instruction(c, 0x00599634u, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 00599634 MOV ESI,EBX */
    s3_instruction(c, 0x00599636u, 3u, 0x4e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x4u);  /* 00599636 SHL ESI,0x4 */
    s3_instruction(c, 0x00599639u, 3u, 0x4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4u);  /* 00599639 LEA EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0059963cu, 1u, 0x50ull, 0x0ull);
    {   /* 0059963c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059963du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0059963d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00599642u, 5u, 0xffe69a1ee8ull, 0x0ull);
    {   /* 00599642 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x599647u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00599647u);
    TAIL_FN2(00599647); return;
L_005996aa: ;
    s3_instruction(c, 0x005996aau, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005996aa MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005996acu, 2u, 0xc085ull, 0x0ull);
    {   /* 005996ac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005996aeu, 1u, 0x5bull, 0x0ull);
    {   /* 005996ae POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005996afu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005996b7; }  /* 005996af JE 0x5996b7 */
    s3_instruction(c, 0x005996b1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005996b1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005996b4u, 3u, 0xfc4889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 005996b4 MOV dword ptr [EAX + -0x4],ECX */
L_005996b7: ;
    s3_instruction(c, 0x005996b7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005996b7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005996b9u, 1u, 0x5full, 0x0ull);
    {   /* 005996b9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005996bau, 1u, 0x5eull, 0x0ull);
    {   /* 005996ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005996bbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005996bb LEAVE */
    s3_instruction(c, 0x005996bcu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 005996bc RET 0xc */
}
void fn_005995cf(X86 *RECOMP_CTX c) { body_005995cf(c, 0u); }
void fn_005996aa(X86 *RECOMP_CTX c) { body_005995cf(c, 0x5996aau); }
void fn_00599647(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00599647u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00599647 MOV EBX,EAX */
    s3_instruction(c, 0x00599649u, 3u, 0x4c383ull, 0x0ull);
    {   /* 00599649 ADD EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059964cu, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 0059964c TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599650u, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00599678; }  /* 00599650 JNE 0x599678 */
    s3_instruction(c, 0x00599652u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00599652 MOV EAX,EDI */
    s3_instruction(c, 0x00599654u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 00599654 SHL EAX,0x4 */
    s3_instruction(c, 0x00599657u, 2u, 0xc303ull, 0x0ull);
    {   /* 00599657 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x00599659u, 2u, 0xf303ull, 0x0ull);
    {   /* 00599659 ADD ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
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
    s3_instruction(c, 0x0059965bu, 2u, 0xc63bull, 0x0ull);
    {   /* 0059965b CMP EAX,ESI */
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
    s3_instruction(c, 0x0059965du, 2u, 0x1973ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00599678; }  /* 0059965d JAE 0x599678 */
    s3_instruction(c, 0x0059965fu, 2u, 0x3ebull, 0x0ull);
    goto L_00599664;  /* 0059965f JMP 0x599664 */
L_00599661: ;
    s3_instruction(c, 0x00599661u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00599661 MOV EAX,dword ptr [EBP + -0x4] */
L_00599664: ;
    s3_instruction(c, 0x00599664u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00599664 MOV ECX,EAX */
    s3_instruction(c, 0x00599666u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00599666 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00599669u, 1u, 0x51ull, 0x0ull);
    {   /* 00599669 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059966au, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0059966a MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0059966du, 5u, 0x175e8ull, 0x0ull);
    {   /* 0059966d CALL 0x5997e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x599672u);
        CALL_FN(005997e7);
    }
    s3_verify_return(c, 0x00599672u);
    s3_instruction(c, 0x00599672u, 3u, 0xfc7539ull, 0x0ull);
    {   /* 00599672 CMP dword ptr [EBP + -0x4],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00599675u, 1u, 0x59ull, 0x0ull);
    {   /* 00599675 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00599676u, 2u, 0xe972ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00599661; }  /* 00599676 JB 0x599661 */
L_00599678: ;
    s3_instruction(c, 0x00599678u, 3u, 0xf8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff8u));  /* 00599678 MOV ESI,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0059967bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0059967b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0059967du, 2u, 0xc085ull, 0x0ull);
    {   /* 0059967d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059967fu, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_005996a5; }  /* 0059967f JE 0x5996a5 */
    s3_instruction(c, 0x00599681u, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 00599681 TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599685u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00599695; }  /* 00599685 JNE 0x599695 */
    s3_instruction(c, 0x00599687u, 3u, 0x4e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x4u);  /* 00599687 SHL EDI,0x4 */
    s3_instruction(c, 0x0059968au, 1u, 0x57ull, 0x0ull);
    {   /* 0059968a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059968bu, 1u, 0x50ull, 0x0ull);
    {   /* 0059968b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059968cu, 1u, 0x53ull, 0x0ull);
    {   /* 0059968c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059968du, 5u, 0x4c756ee8ull, 0x0ull);
    {   /* 0059968d CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x599692u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00599692u);
    s3_instruction(c, 0x00599692u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00599692 ADD ESP,0xc */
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
L_00599695: ;
    s3_instruction(c, 0x00599695u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00599695 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00599697u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00599697 SUB EAX,0x4 */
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
    s3_instruction(c, 0x0059969au, 1u, 0x50ull, 0x0ull);
    {   /* 0059969a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059969bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0059969b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005996a0u, 5u, 0xffe69b48e8ull, 0x0ull);
    {   /* 005996a0 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5996a5u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005996a5u);
L_005996a5: ;
    s3_instruction(c, 0x005996a5u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 005996a5 MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x005996a7u, 3u, 0xf8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff8u));  /* 005996a7 MOV ESI,dword ptr [EBP + -0x8] */
    TAIL_FN(005996aa); return;
}
void fn_005996bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005996bfu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 005996bf MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x005996c3u, 1u, 0x56ull, 0x0ull);
    {   /* 005996c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005996c4u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 005996c4 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x005996c8u, 2u, 0xce2bull, 0x0ull);
    {   /* 005996c8 SUB ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    s3_instruction(c, 0x005996cau, 3u, 0x2f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x2u);  /* 005996ca SAR ECX,0x2 */
    s3_instruction(c, 0x005996cdu, 2u, 0xc985ull, 0x0ull);
    {   /* 005996cd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005996cfu, 2u, 0x297eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005996fa; }  /* 005996cf JLE 0x5996fa */
    s3_instruction(c, 0x005996d1u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 005996d1 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x005996d5u, 1u, 0x57ull, 0x0ull);
    {   /* 005996d5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005996d6u, 2u, 0x388bull, 0x0ull);
    c->r[7] = rd32(c->r[0]);  /* 005996d6 MOV EDI,dword ptr [EAX] */
L_005996d8: ;
    s3_instruction(c, 0x005996d8u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005996d8 MOV EAX,ECX */
    s3_instruction(c, 0x005996dau, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 005996da CDQ */
    s3_instruction(c, 0x005996dbu, 2u, 0xc22bull, 0x0ull);
    {   /* 005996db SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x005996ddu, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 005996dd SAR EAX,0x1 */
    s3_instruction(c, 0x005996dfu, 3u, 0x863c39ull, 0x0ull);
    {   /* 005996df CMP dword ptr [ESI + EAX*0x4],EDI */
        uint32_t ad_ = (c->r[6] + c->r[0] * 4u);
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
    s3_instruction(c, 0x005996e2u, 3u, 0x86148dull, 0x0ull);
    c->r[2] = (c->r[6] + c->r[0] * 4u);  /* 005996e2 LEA EDX,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x005996e5u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005996f3; }  /* 005996e5 JGE 0x5996f3 */
    s3_instruction(c, 0x005996e7u, 3u, 0x4728dull, 0x0ull);
    c->r[6] = (c->r[2] + 0x4u);  /* 005996e7 LEA ESI,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x005996eau, 3u, 0xffca83ull, 0x0ull);
    {   /* 005996ea OR EDX,0xffffffff */
        uint32_t r_ = (c->r[2] | 0xffffffffu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005996edu, 2u, 0xd02bull, 0x0ull);
    {   /* 005996ed SUB EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    s3_instruction(c, 0x005996efu, 2u, 0xca03ull, 0x0ull);
    {   /* 005996ef ADD ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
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
    s3_instruction(c, 0x005996f1u, 2u, 0x2ebull, 0x0ull);
    goto L_005996f5;  /* 005996f1 JMP 0x5996f5 */
L_005996f3: ;
    s3_instruction(c, 0x005996f3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005996f3 MOV ECX,EAX */
L_005996f5: ;
    s3_instruction(c, 0x005996f5u, 2u, 0xc985ull, 0x0ull);
    {   /* 005996f5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005996f7u, 2u, 0xdf7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_005996d8; }  /* 005996f7 JG 0x5996d8 */
    s3_instruction(c, 0x005996f9u, 1u, 0x5full, 0x0ull);
    {   /* 005996f9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_005996fa: ;
    s3_instruction(c, 0x005996fau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005996fa MOV EAX,ESI */
    s3_instruction(c, 0x005996fcu, 1u, 0x5eull, 0x0ull);
    {   /* 005996fc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005996fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005996fd RET */
}
void fn_005996fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005996feu, 1u, 0x55ull, 0x0ull);
    {   /* 005996fe PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005996ffu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005996ff MOV EBP,ESP */
    s3_instruction(c, 0x00599701u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00599701 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00599704u, 1u, 0x53ull, 0x0ull);
    {   /* 00599704 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599705u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 00599705 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00599708u, 1u, 0x56ull, 0x0ull);
    {   /* 00599708 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599709u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00599709 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0059970cu, 1u, 0x57ull, 0x0ull);
    {   /* 0059970c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059970du, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0059970d MOV EAX,EBX */
    s3_instruction(c, 0x0059970fu, 2u, 0xc62bull, 0x0ull);
    {   /* 0059970f SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x00599711u, 2u, 0x6aull, 0x0ull);
    {   /* 00599711 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599713u, 3u, 0xf0e083ull, 0x0ull);
    {   /* 00599713 AND EAX,0xfffffff0 */
        uint32_t r_ = (c->r[0] & 0xfffffff0u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599716u, 5u, 0x1003dull, 0x0ull);
    {   /* 00599716 CMP EAX,0x100 */
        uint32_t a_ = c->r[0], b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059971bu, 1u, 0x53ull, 0x0ull);
    {   /* 0059971b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059971cu, 1u, 0x56ull, 0x0ull);
    {   /* 0059971c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059971du, 2u, 0xd7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0059972c; }  /* 0059971d JG 0x59972c */
    s3_instruction(c, 0x0059971fu, 5u, 0x6dfe8ull, 0x0ull);
    {   /* 0059971f CALL 0x599e03 */
        c->r[4] -= 4; wr32(c->r[4], 0x599724u);
        CALL_FN(00599e03);
    }
    s3_verify_return(c, 0x00599724u);
    s3_instruction(c, 0x00599724u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00599724 ADD ESP,0xc */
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
L_00599727: ;
    s3_instruction(c, 0x00599727u, 1u, 0x5full, 0x0ull);
    {   /* 00599727 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00599728u, 1u, 0x5eull, 0x0ull);
    {   /* 00599728 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00599729u, 1u, 0x5bull, 0x0ull);
    {   /* 00599729 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0059972au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059972a LEAVE */
    s3_instruction(c, 0x0059972bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059972b RET */
L_0059972c: ;
    s3_instruction(c, 0x0059972cu, 5u, 0x59ae8ull, 0x0ull);
    {   /* 0059972c CALL 0x599ccb */
        c->r[4] -= 4; wr32(c->r[4], 0x599731u);
        CALL_FN(00599ccb);
    }
    s3_verify_return(c, 0x00599731u);
    s3_instruction(c, 0x00599731u, 2u, 0x6aull, 0x0ull);
    {   /* 00599731 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599733u, 6u, 0x100be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x100u);  /* 00599733 LEA EDI,dword ptr [ESI + 0x100] */
    s3_instruction(c, 0x00599739u, 1u, 0x57ull, 0x0ull);
    {   /* 00599739 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059973au, 1u, 0x56ull, 0x0ull);
    {   /* 0059973a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059973bu, 5u, 0x6c3e8ull, 0x0ull);
    {   /* 0059973b CALL 0x599e03 */
        c->r[4] -= 4; wr32(c->r[4], 0x599740u);
        CALL_FN(00599e03);
    }
    s3_verify_return(c, 0x00599740u);
    s3_instruction(c, 0x00599740u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00599740 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00599743u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00599743 MOV ECX,EDI */
L_00599745: ;
    s3_instruction(c, 0x00599745u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00599745 CMP ECX,EBX */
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
    s3_instruction(c, 0x00599747u, 2u, 0xde74ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00599727; }  /* 00599747 JE 0x599727 */
    s3_instruction(c, 0x00599749u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00599749 MOV ESI,ECX */
    s3_instruction(c, 0x0059974bu, 3u, 0xf07d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xfffffff0u);  /* 0059974b LEA EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059974eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0059974e MOVSD */
    s3_instruction(c, 0x0059974fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0059974f MOVSD */
    s3_instruction(c, 0x00599750u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599750 MOVSD */
    s3_instruction(c, 0x00599751u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599751 MOVSD */
    s3_instruction(c, 0x00599752u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 00599752 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00599755u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00599755 MOV EDI,ECX */
    s3_instruction(c, 0x00599757u, 3u, 0xf0418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff0u);  /* 00599757 LEA EAX,dword ptr [ECX + -0x10] */
L_0059975a: ;
    s3_instruction(c, 0x0059975au, 2u, 0x103bull, 0x0ull);
    {   /* 0059975a CMP EDX,dword ptr [EAX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[0]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059975cu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059976b; }  /* 0059975c JGE 0x59976b */
    s3_instruction(c, 0x0059975eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0059975e MOV ESI,EAX */
    s3_instruction(c, 0x00599760u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599760 MOVSD */
    s3_instruction(c, 0x00599761u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599761 MOVSD */
    s3_instruction(c, 0x00599762u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599762 MOVSD */
    s3_instruction(c, 0x00599763u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599763 MOVSD */
    s3_instruction(c, 0x00599764u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00599764 MOV EDI,EAX */
    s3_instruction(c, 0x00599766u, 3u, 0x10e883ull, 0x0ull);
    {   /* 00599766 SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x00599769u, 2u, 0xefebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0059975a;  /* 00599769 JMP 0x59975a */
L_0059976b: ;
    s3_instruction(c, 0x0059976bu, 3u, 0xf0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffff0u);  /* 0059976b LEA ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059976eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0059976e MOVSD */
    s3_instruction(c, 0x0059976fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0059976f MOVSD */
    s3_instruction(c, 0x00599770u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599770 MOVSD */
    s3_instruction(c, 0x00599771u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599771 MOVSD */
    s3_instruction(c, 0x00599772u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00599772 ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x00599775u, 2u, 0xceebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00599745;  /* 00599775 JMP 0x599745 */
}
void fn_00599777(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00599777u, 1u, 0x51ull, 0x0ull);
    {   /* 00599777 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599778u, 1u, 0x56ull, 0x0ull);
    {   /* 00599778 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599779u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00599779 MOV ESI,ECX */
    s3_instruction(c, 0x0059977bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0059977b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0059977du, 2u, 0xc085ull, 0x0ull);
    {   /* 0059977d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059977fu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00599796; }  /* 0059977f JE 0x599796 */
    s3_instruction(c, 0x00599781u, 4u, 0x4244489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[0]));  /* 00599781 MOV dword ptr [ESP + 0x4],EAX */
    s3_instruction(c, 0x00599785u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00599785 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x00599788u, 1u, 0x50ull, 0x0ull);
    {   /* 00599788 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599789u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00599789 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0059978eu, 5u, 0xffe69a5ae8ull, 0x0ull);
    {   /* 0059978e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x599793u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00599793u);
    s3_instruction(c, 0x00599793u, 3u, 0x2683ull, 0x0ull);
    {   /* 00599793 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00599796: ;
    s3_instruction(c, 0x00599796u, 1u, 0x5eull, 0x0ull);
    {   /* 00599796 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00599797u, 1u, 0x59ull, 0x0ull);
    {   /* 00599797 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00599798u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00599798 RET */
}
void fn_005997d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005997d8u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 005997d8 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005997dcu, 2u, 0xc085ull, 0x0ull);
    {   /* 005997dc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005997deu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_005997e4; }  /* 005997de JE 0x5997e4 */
    s3_instruction(c, 0x005997e0u, 3u, 0x2083ull, 0x0ull);
    {   /* 005997e0 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005997e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005997e3 RET */
L_005997e4: ;
    s3_instruction(c, 0x005997e4u, 2u, 0xc033ull, 0x0ull);
    {   /* 005997e4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005997e6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005997e6 RET */
}
void fn_005997e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005997e7u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 005997e7 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005997ebu, 2u, 0xc085ull, 0x0ull);
    {   /* 005997eb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005997edu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_005997ff; }  /* 005997ed JE 0x5997ff */
    s3_instruction(c, 0x005997efu, 3u, 0xff0883ull, 0x0ull);
    {   /* 005997ef OR dword ptr [EAX],0xffffffff */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005997f2u, 4u, 0xff044883ull, 0x0ull);
    {   /* 005997f2 OR dword ptr [EAX + 0x4],0xffffffff */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005997f6u, 4u, 0xff084883ull, 0x0ull);
    {   /* 005997f6 OR dword ptr [EAX + 0x8],0xffffffff */
        uint32_t ad_ = (c->r[0] + 0x8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005997fau, 4u, 0xc6080ull, 0x0ull);
    {   /* 005997fa AND byte ptr [EAX + 0xc],0x0 */
        uint32_t ad_ = (c->r[0] + 0xcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005997feu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005997fe RET */
L_005997ff: ;
    s3_instruction(c, 0x005997ffu, 2u, 0xc033ull, 0x0ull);
    {   /* 005997ff XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599801u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00599801 RET */
}
void fn_00599bfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00599bfeu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00599bfe MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00599c00u, 2u, 0xc085ull, 0x0ull);
    {   /* 00599c00 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599c02u, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00599c05; }  /* 00599c02 JNE 0x599c05 */
    s3_instruction(c, 0x00599c04u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00599c04 RET */
L_00599c05: ;
    s3_instruction(c, 0x00599c05u, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 00599c05 MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x00599c08u, 2u, 0xc085ull, 0x0ull);
    {   /* 00599c08 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599c0au, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00599c0e; }  /* 00599c0a JGE 0x599c0e */
    s3_instruction(c, 0x00599c0cu, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 00599c0c NOT EAX */
L_00599c0e: ;
    s3_instruction(c, 0x00599c0eu, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00599c0e ADD EAX,-0x4 */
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
    s3_instruction(c, 0x00599c11u, 3u, 0x4e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x4u);  /* 00599c11 SHR EAX,0x4 */
    s3_instruction(c, 0x00599c14u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00599c14 RET */
}
void fn_00599c15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00599c15u, 1u, 0x55ull, 0x0ull);
    {   /* 00599c15 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599c16u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00599c16 MOV EBP,ESP */
    s3_instruction(c, 0x00599c18u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00599c18 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00599c1bu, 1u, 0x57ull, 0x0ull);
    {   /* 00599c1b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599c1cu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00599c1c MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00599c1fu, 2u, 0xc72bull, 0x0ull);
    {   /* 00599c1f SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x00599c21u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00599c21 MOV ECX,EAX */
    s3_instruction(c, 0x00599c23u, 3u, 0xfce183ull, 0x0ull);
    {   /* 00599c23 AND ECX,0xfffffffc */
        uint32_t r_ = (c->r[1] & 0xfffffffcu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599c26u, 3u, 0x40f983ull, 0x0ull);
    {   /* 00599c26 CMP ECX,0x40 */
        uint32_t a_ = c->r[1], b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599c29u, 6u, 0x998e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00599cc8; }  /* 00599c29 JLE 0x599cc8 */
    s3_instruction(c, 0x00599c2fu, 1u, 0x53ull, 0x0ull);
    {   /* 00599c2f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599c30u, 1u, 0x56ull, 0x0ull);
    {   /* 00599c30 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00599c31: ;
    s3_instruction(c, 0x00599c31u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00599c31 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00599c34u, 3u, 0xfc718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0xfffffffcu));  /* 00599c34 MOV ESI,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x00599c37u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00599c37 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00599c39u, 3u, 0x2f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 00599c39 SAR EAX,0x2 */
    s3_instruction(c, 0x00599c3cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00599c3c CDQ */
    s3_instruction(c, 0x00599c3du, 2u, 0xc22bull, 0x0ull);
    {   /* 00599c3d SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00599c3fu, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00599c3f SAR EAX,0x1 */
    s3_instruction(c, 0x00599c41u, 3u, 0x87048bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + c->r[0] * 4u));  /* 00599c41 MOV EAX,dword ptr [EDI + EAX*0x4] */
    s3_instruction(c, 0x00599c44u, 2u, 0xc83bull, 0x0ull);
    {   /* 00599c44 CMP ECX,EAX */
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
    s3_instruction(c, 0x00599c46u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00599c54; }  /* 00599c46 JGE 0x599c54 */
    s3_instruction(c, 0x00599c48u, 2u, 0xc63bull, 0x0ull);
    {   /* 00599c48 CMP EAX,ESI */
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
    s3_instruction(c, 0x00599c4au, 2u, 0x127cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00599c5e; }  /* 00599c4a JL 0x599c5e */
    s3_instruction(c, 0x00599c4cu, 2u, 0xce3bull, 0x0ull);
    {   /* 00599c4c CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599c4eu, 2u, 0x107dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00599c60; }  /* 00599c4e JGE 0x599c60 */
    s3_instruction(c, 0x00599c50u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00599c50 MOV ECX,ESI */
    s3_instruction(c, 0x00599c52u, 2u, 0xcebull, 0x0ull);
    goto L_00599c60;  /* 00599c52 JMP 0x599c60 */
L_00599c54: ;
    s3_instruction(c, 0x00599c54u, 2u, 0xce3bull, 0x0ull);
    {   /* 00599c54 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599c56u, 2u, 0x87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00599c60; }  /* 00599c56 JL 0x599c60 */
    s3_instruction(c, 0x00599c58u, 2u, 0xc63bull, 0x0ull);
    {   /* 00599c58 CMP EAX,ESI */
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
    s3_instruction(c, 0x00599c5au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00599c5a MOV ECX,ESI */
    s3_instruction(c, 0x00599c5cu, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00599c60; }  /* 00599c5c JL 0x599c60 */
L_00599c5e: ;
    s3_instruction(c, 0x00599c5eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00599c5e MOV ECX,EAX */
L_00599c60: ;
    s3_instruction(c, 0x00599c60u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00599c60 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00599c63u, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 00599c63 MOV ESI,EDI */
L_00599c65: ;
    s3_instruction(c, 0x00599c65u, 2u, 0xe39ull, 0x0ull);
    {   /* 00599c65 CMP dword ptr [ESI],ECX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00599c67u, 2u, 0x137cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00599c7c; }  /* 00599c67 JL 0x599c7c */
L_00599c69: ;
    s3_instruction(c, 0x00599c69u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00599c69 SUB EAX,0x4 */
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
    s3_instruction(c, 0x00599c6cu, 2u, 0x83bull, 0x0ull);
    {   /* 00599c6c CMP ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599c6eu, 2u, 0xf97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00599c69; }  /* 00599c6e JL 0x599c69 */
    s3_instruction(c, 0x00599c70u, 2u, 0xc63bull, 0x0ull);
    {   /* 00599c70 CMP EAX,ESI */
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
    s3_instruction(c, 0x00599c72u, 2u, 0xd76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00599c81; }  /* 00599c72 JBE 0x599c81 */
    s3_instruction(c, 0x00599c74u, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 00599c74 MOV EBX,dword ptr [EAX] */
    s3_instruction(c, 0x00599c76u, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 00599c76 MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x00599c78u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 00599c78 MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x00599c7au, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 00599c7a MOV dword ptr [EAX],EDX */
L_00599c7c: ;
    s3_instruction(c, 0x00599c7cu, 3u, 0x4c683ull, 0x0ull);
    {   /* 00599c7c ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x00599c7fu, 2u, 0xe4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00599c65;  /* 00599c7f JMP 0x599c65 */
L_00599c81: ;
    s3_instruction(c, 0x00599c81u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00599c81 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00599c84u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00599c84 MOV ECX,ESI */
    s3_instruction(c, 0x00599c86u, 2u, 0xc62bull, 0x0ull);
    {   /* 00599c86 SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x00599c88u, 2u, 0xcf2bull, 0x0ull);
    {   /* 00599c88 SUB ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    s3_instruction(c, 0x00599c8au, 3u, 0xfce083ull, 0x0ull);
    {   /* 00599c8a AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599c8du, 3u, 0xfce183ull, 0x0ull);
    {   /* 00599c8d AND ECX,0xfffffffc */
        uint32_t r_ = (c->r[1] & 0xfffffffcu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599c90u, 2u, 0xc13bull, 0x0ull);
    {   /* 00599c90 CMP EAX,ECX */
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
    s3_instruction(c, 0x00599c92u, 2u, 0x6aull, 0x0ull);
    {   /* 00599c92 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599c94u, 2u, 0x117full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00599ca7; }  /* 00599c94 JG 0x599ca7 */
    s3_instruction(c, 0x00599c96u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00599c96 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599c99u, 1u, 0x56ull, 0x0ull);
    {   /* 00599c99 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599c9au, 5u, 0xffffff76e8ull, 0x0ull);
    {   /* 00599c9a CALL 0x599c15 */
        c->r[4] -= 4; wr32(c->r[4], 0x599c9fu);
        CALL_FN(00599c15);
    }
    s3_verify_return(c, 0x00599c9fu);
    s3_instruction(c, 0x00599c9fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00599c9f ADD ESP,0xc */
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
    s3_instruction(c, 0x00599ca2u, 3u, 0xc7589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[6]));  /* 00599ca2 MOV dword ptr [EBP + 0xc],ESI */
    s3_instruction(c, 0x00599ca5u, 2u, 0xcebull, 0x0ull);
    goto L_00599cb3;  /* 00599ca5 JMP 0x599cb3 */
L_00599ca7: ;
    s3_instruction(c, 0x00599ca7u, 1u, 0x56ull, 0x0ull);
    {   /* 00599ca7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599ca8u, 1u, 0x57ull, 0x0ull);
    {   /* 00599ca8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599ca9u, 5u, 0xffffff67e8ull, 0x0ull);
    {   /* 00599ca9 CALL 0x599c15 */
        c->r[4] -= 4; wr32(c->r[4], 0x599caeu);
        CALL_FN(00599c15);
    }
    s3_verify_return(c, 0x00599caeu);
    s3_instruction(c, 0x00599caeu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00599cae ADD ESP,0xc */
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
    s3_instruction(c, 0x00599cb1u, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 00599cb1 MOV EDI,ESI */
L_00599cb3: ;
    s3_instruction(c, 0x00599cb3u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00599cb3 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00599cb6u, 2u, 0xc72bull, 0x0ull);
    {   /* 00599cb6 SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x00599cb8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00599cb8 MOV ECX,EAX */
    s3_instruction(c, 0x00599cbau, 3u, 0xfce183ull, 0x0ull);
    {   /* 00599cba AND ECX,0xfffffffc */
        uint32_t r_ = (c->r[1] & 0xfffffffcu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599cbdu, 3u, 0x40f983ull, 0x0ull);
    {   /* 00599cbd CMP ECX,0x40 */
        uint32_t a_ = c->r[1], b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599cc0u, 6u, 0xffffff6b8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00599c31; }  /* 00599cc0 JG 0x599c31 */
    s3_instruction(c, 0x00599cc6u, 1u, 0x5eull, 0x0ull);
    {   /* 00599cc6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00599cc7u, 1u, 0x5bull, 0x0ull);
    {   /* 00599cc7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00599cc8: ;
    s3_instruction(c, 0x00599cc8u, 1u, 0x5full, 0x0ull);
    {   /* 00599cc8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00599cc9u, 1u, 0x5dull, 0x0ull);
    {   /* 00599cc9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00599ccau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00599cca RET */
}
void fn_00599ccb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00599ccbu, 1u, 0x55ull, 0x0ull);
    {   /* 00599ccb PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599cccu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00599ccc MOV EBP,ESP */
    s3_instruction(c, 0x00599cceu, 3u, 0x30ec83ull, 0x0ull);
    {   /* 00599cce SUB ESP,0x30 */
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
    s3_instruction(c, 0x00599cd1u, 1u, 0x53ull, 0x0ull);
    {   /* 00599cd1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599cd2u, 1u, 0x56ull, 0x0ull);
    {   /* 00599cd2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599cd3u, 1u, 0x57ull, 0x0ull);
    {   /* 00599cd3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00599cd4: ;
    s3_instruction(c, 0x00599cd4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00599cd4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00599cd7u, 3u, 0x8452bull, 0x0ull);
    {   /* 00599cd7 SUB EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x00599cdau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00599cda MOV ECX,EAX */
    s3_instruction(c, 0x00599cdcu, 3u, 0xf0e183ull, 0x0ull);
    {   /* 00599cdc AND ECX,0xfffffff0 */
        uint32_t r_ = (c->r[1] & 0xfffffff0u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599cdfu, 6u, 0x100f981ull, 0x0ull);
    {   /* 00599cdf CMP ECX,0x100 */
        uint32_t a_ = c->r[1], b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599ce5u, 6u, 0xbd8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00599da8; }  /* 00599ce5 JLE 0x599da8 */
    s3_instruction(c, 0x00599cebu, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 00599ceb MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00599ceeu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00599cee SUB ESP,0x10 */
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
    s3_instruction(c, 0x00599cf1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00599cf1 MOV EDI,ESP */
    s3_instruction(c, 0x00599cf3u, 3u, 0xf0738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xfffffff0u);  /* 00599cf3 LEA ESI,dword ptr [EBX + -0x10] */
    s3_instruction(c, 0x00599cf6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599cf6 MOVSD */
    s3_instruction(c, 0x00599cf7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599cf7 MOVSD */
    s3_instruction(c, 0x00599cf8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599cf8 MOVSD */
    s3_instruction(c, 0x00599cf9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599cf9 MOVSD */
    s3_instruction(c, 0x00599cfau, 3u, 0x4f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x4u);  /* 00599cfa SAR EAX,0x4 */
    s3_instruction(c, 0x00599cfdu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00599cfd CDQ */
    s3_instruction(c, 0x00599cfeu, 2u, 0xc22bull, 0x0ull);
    {   /* 00599cfe SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00599d00u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00599d00 MOV ESI,EAX */
    s3_instruction(c, 0x00599d02u, 2u, 0xfed1ull, 0x0ull);
    c->r[6] = sar32_f(c, c->r[6], 0x1u);  /* 00599d02 SAR ESI,0x1 */
    s3_instruction(c, 0x00599d04u, 3u, 0x4e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x4u);  /* 00599d04 SHL ESI,0x4 */
    s3_instruction(c, 0x00599d07u, 3u, 0x87503ull, 0x0ull);
    {   /* 00599d07 ADD ESI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x00599d0au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00599d0a SUB ESP,0x10 */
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
    s3_instruction(c, 0x00599d0du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00599d0d MOV EDI,ESP */
    s3_instruction(c, 0x00599d0fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599d0f MOVSD */
    s3_instruction(c, 0x00599d10u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599d10 MOVSD */
    s3_instruction(c, 0x00599d11u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599d11 MOVSD */
    s3_instruction(c, 0x00599d12u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599d12 MOVSD */
    s3_instruction(c, 0x00599d13u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00599d13 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00599d16u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00599d16 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00599d19u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00599d19 MOV EDI,ESP */
    s3_instruction(c, 0x00599d1bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599d1b MOVSD */
    s3_instruction(c, 0x00599d1cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599d1c MOVSD */
    s3_instruction(c, 0x00599d1du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599d1d MOVSD */
    s3_instruction(c, 0x00599d1eu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00599d1e LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00599d21u, 1u, 0x50ull, 0x0ull);
    {   /* 00599d21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599d22u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599d22 MOVSD */
    s3_instruction(c, 0x00599d23u, 5u, 0x157e8ull, 0x0ull);
    {   /* 00599d23 CALL 0x599e7f */
        c->r[4] -= 4; wr32(c->r[4], 0x599d28u);
        CALL_FN(00599e7f);
    }
    s3_verify_return(c, 0x00599d28u);
    s3_instruction(c, 0x00599d28u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00599d28 MOV ESI,EAX */
    s3_instruction(c, 0x00599d2au, 3u, 0xf07d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xfffffff0u);  /* 00599d2a LEA EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00599d2du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599d2d MOVSD */
    s3_instruction(c, 0x00599d2eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599d2e MOVSD */
    s3_instruction(c, 0x00599d2fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599d2f MOVSD */
    s3_instruction(c, 0x00599d30u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599d30 MOVSD */
    s3_instruction(c, 0x00599d31u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00599d31 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00599d34u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00599d34 MOV EAX,EBX */
    s3_instruction(c, 0x00599d36u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00599d36 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00599d39u, 3u, 0x34c483ull, 0x0ull);
    {   /* 00599d39 ADD ESP,0x34 */
        uint32_t a_ = c->r[4], b_ = 0x34u;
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
L_00599d3c: ;
    s3_instruction(c, 0x00599d3cu, 2u, 0xb39ull, 0x0ull);
    {   /* 00599d3c CMP dword ptr [EBX],ECX */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00599d3eu, 2u, 0x257cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00599d65; }  /* 00599d3e JL 0x599d65 */
L_00599d40: ;
    s3_instruction(c, 0x00599d40u, 3u, 0x10e883ull, 0x0ull);
    {   /* 00599d40 SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x00599d43u, 2u, 0x83bull, 0x0ull);
    {   /* 00599d43 CMP ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599d45u, 2u, 0xf97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00599d40; }  /* 00599d45 JL 0x599d40 */
    s3_instruction(c, 0x00599d47u, 2u, 0xc33bull, 0x0ull);
    {   /* 00599d47 CMP EAX,EBX */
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
    s3_instruction(c, 0x00599d49u, 2u, 0x1f76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00599d6a; }  /* 00599d49 JBE 0x599d6a */
    s3_instruction(c, 0x00599d4bu, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 00599d4b MOV ESI,EBX */
    s3_instruction(c, 0x00599d4du, 3u, 0xe07d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffe0u);  /* 00599d4d LEA EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00599d50u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599d50 MOVSD */
    s3_instruction(c, 0x00599d51u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599d51 MOVSD */
    s3_instruction(c, 0x00599d52u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599d52 MOVSD */
    s3_instruction(c, 0x00599d53u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599d53 MOVSD */
    s3_instruction(c, 0x00599d54u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00599d54 MOV ESI,EAX */
    s3_instruction(c, 0x00599d56u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 00599d56 MOV EDI,EBX */
    s3_instruction(c, 0x00599d58u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599d58 MOVSD */
    s3_instruction(c, 0x00599d59u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599d59 MOVSD */
    s3_instruction(c, 0x00599d5au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599d5a MOVSD */
    s3_instruction(c, 0x00599d5bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599d5b MOVSD */
    s3_instruction(c, 0x00599d5cu, 3u, 0xe0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe0u);  /* 00599d5c LEA ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00599d5fu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00599d5f MOV EDI,EAX */
    s3_instruction(c, 0x00599d61u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599d61 MOVSD */
    s3_instruction(c, 0x00599d62u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599d62 MOVSD */
    s3_instruction(c, 0x00599d63u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599d63 MOVSD */
    s3_instruction(c, 0x00599d64u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599d64 MOVSD */
L_00599d65: ;
    s3_instruction(c, 0x00599d65u, 3u, 0x10c383ull, 0x0ull);
    {   /* 00599d65 ADD EBX,0x10 */
        uint32_t a_ = c->r[3], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599d68u, 2u, 0xd2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00599d3c;  /* 00599d68 JMP 0x599d3c */
L_00599d6a: ;
    s3_instruction(c, 0x00599d6au, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00599d6a MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00599d6du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00599d6d MOV ECX,EBX */
    s3_instruction(c, 0x00599d6fu, 3u, 0x84d2bull, 0x0ull);
    {   /* 00599d6f SUB ECX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x00599d72u, 2u, 0xc32bull, 0x0ull);
    {   /* 00599d72 SUB EAX,EBX */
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
    s3_instruction(c, 0x00599d74u, 3u, 0xf0e083ull, 0x0ull);
    {   /* 00599d74 AND EAX,0xfffffff0 */
        uint32_t r_ = (c->r[0] & 0xfffffff0u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599d77u, 3u, 0xf0e183ull, 0x0ull);
    {   /* 00599d77 AND ECX,0xfffffff0 */
        uint32_t r_ = (c->r[1] & 0xfffffff0u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599d7au, 2u, 0xc13bull, 0x0ull);
    {   /* 00599d7a CMP EAX,ECX */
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
    s3_instruction(c, 0x00599d7cu, 2u, 0x6aull, 0x0ull);
    {   /* 00599d7c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599d7eu, 2u, 0x147full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00599d94; }  /* 00599d7e JG 0x599d94 */
    s3_instruction(c, 0x00599d80u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00599d80 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599d83u, 1u, 0x53ull, 0x0ull);
    {   /* 00599d83 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599d84u, 5u, 0xffffff42e8ull, 0x0ull);
    {   /* 00599d84 CALL 0x599ccb */
        c->r[4] -= 4; wr32(c->r[4], 0x599d89u);
        CALL_FN(00599ccb);
    }
    s3_verify_return(c, 0x00599d89u);
    s3_instruction(c, 0x00599d89u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00599d89 ADD ESP,0xc */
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
    s3_instruction(c, 0x00599d8cu, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 00599d8c MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x00599d8fu, 5u, 0xffffff40e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00599cd4;  /* 00599d8f JMP 0x599cd4 */
L_00599d94: ;
    s3_instruction(c, 0x00599d94u, 1u, 0x53ull, 0x0ull);
    {   /* 00599d94 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599d95u, 3u, 0x875ffull, 0x0ull);
    {   /* 00599d95 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599d98u, 5u, 0xffffff2ee8ull, 0x0ull);
    {   /* 00599d98 CALL 0x599ccb */
        c->r[4] -= 4; wr32(c->r[4], 0x599d9du);
        CALL_FN(00599ccb);
    }
    s3_verify_return(c, 0x00599d9du);
    s3_instruction(c, 0x00599d9du, 3u, 0xcc483ull, 0x0ull);
    {   /* 00599d9d ADD ESP,0xc */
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
    s3_instruction(c, 0x00599da0u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00599da0 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00599da3u, 5u, 0xffffff2ce9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00599cd4;  /* 00599da3 JMP 0x599cd4 */
L_00599da8: ;
    s3_instruction(c, 0x00599da8u, 1u, 0x5full, 0x0ull);
    {   /* 00599da8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00599da9u, 1u, 0x5eull, 0x0ull);
    {   /* 00599da9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00599daau, 1u, 0x5bull, 0x0ull);
    {   /* 00599daa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00599dabu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00599dab LEAVE */
    s3_instruction(c, 0x00599dacu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00599dac RET */
}
void fn_00599dad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00599dadu, 1u, 0x53ull, 0x0ull);
    {   /* 00599dad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599daeu, 4u, 0x8245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x8u));  /* 00599dae MOV EBX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00599db2u, 4u, 0xc245c3bull, 0x0ull);
    {   /* 00599db2 CMP EBX,dword ptr [ESP + 0xc] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[4] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599db6u, 2u, 0x4974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00599e01; }  /* 00599db6 JE 0x599e01 */
    s3_instruction(c, 0x00599db8u, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 00599db8 LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00599dbbu, 4u, 0xc244c3bull, 0x0ull);
    {   /* 00599dbb CMP ECX,dword ptr [ESP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[4] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599dbfu, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00599e01; }  /* 00599dbf JE 0x599e01 */
    s3_instruction(c, 0x00599dc1u, 1u, 0x56ull, 0x0ull);
    {   /* 00599dc1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599dc2u, 1u, 0x57ull, 0x0ull);
    {   /* 00599dc2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00599dc3: ;
    s3_instruction(c, 0x00599dc3u, 2u, 0x318bull, 0x0ull);
    c->r[6] = rd32(c->r[1]);  /* 00599dc3 MOV ESI,dword ptr [ECX] */
    s3_instruction(c, 0x00599dc5u, 2u, 0x333bull, 0x0ull);
    {   /* 00599dc5 CMP ESI,dword ptr [EBX] */
        uint32_t a_ = c->r[6], b_ = rd32(c->r[3]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599dc7u, 2u, 0x187cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00599de1; }  /* 00599dc7 JL 0x599de1 */
    s3_instruction(c, 0x00599dc9u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00599dc9 MOV EDI,ECX */
    s3_instruction(c, 0x00599dcbu, 3u, 0xfc418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffffcu);  /* 00599dcb LEA EAX,dword ptr [ECX + -0x4] */
L_00599dce: ;
    s3_instruction(c, 0x00599dceu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00599dce MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00599dd0u, 2u, 0xf23bull, 0x0ull);
    {   /* 00599dd0 CMP ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599dd2u, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00599ddd; }  /* 00599dd2 JGE 0x599ddd */
    s3_instruction(c, 0x00599dd4u, 2u, 0x1789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[2]));  /* 00599dd4 MOV dword ptr [EDI],EDX */
    s3_instruction(c, 0x00599dd6u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00599dd6 MOV EDI,EAX */
    s3_instruction(c, 0x00599dd8u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00599dd8 SUB EAX,0x4 */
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
    s3_instruction(c, 0x00599ddbu, 2u, 0xf1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00599dce;  /* 00599ddb JMP 0x599dce */
L_00599ddd: ;
    s3_instruction(c, 0x00599dddu, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00599ddd MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00599ddfu, 2u, 0x15ebull, 0x0ull);
    goto L_00599df6;  /* 00599ddf JMP 0x599df6 */
L_00599de1: ;
    s3_instruction(c, 0x00599de1u, 2u, 0xd93bull, 0x0ull);
    {   /* 00599de1 CMP EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599de3u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00599de3 MOV EAX,ECX */
    s3_instruction(c, 0x00599de5u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00599df4; }  /* 00599de5 JE 0x599df4 */
L_00599de7: ;
    s3_instruction(c, 0x00599de7u, 3u, 0xfc508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xfffffffcu));  /* 00599de7 MOV EDX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00599deau, 3u, 0x4e883ull, 0x0ull);
    {   /* 00599dea SUB EAX,0x4 */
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
    s3_instruction(c, 0x00599dedu, 2u, 0xc33bull, 0x0ull);
    {   /* 00599ded CMP EAX,EBX */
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
    s3_instruction(c, 0x00599defu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00599def MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00599df2u, 2u, 0xf375ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00599de7; }  /* 00599df2 JNE 0x599de7 */
L_00599df4: ;
    s3_instruction(c, 0x00599df4u, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 00599df4 MOV dword ptr [EBX],ESI */
L_00599df6: ;
    s3_instruction(c, 0x00599df6u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00599df6 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00599df9u, 4u, 0x14244c3bull, 0x0ull);
    {   /* 00599df9 CMP ECX,dword ptr [ESP + 0x14] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[4] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599dfdu, 2u, 0xc475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00599dc3; }  /* 00599dfd JNE 0x599dc3 */
    s3_instruction(c, 0x00599dffu, 1u, 0x5full, 0x0ull);
    {   /* 00599dff POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00599e00u, 1u, 0x5eull, 0x0ull);
    {   /* 00599e00 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00599e01: ;
    s3_instruction(c, 0x00599e01u, 1u, 0x5bull, 0x0ull);
    {   /* 00599e01 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00599e02u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00599e02 RET */
}
void fn_00599e03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00599e03u, 1u, 0x55ull, 0x0ull);
    {   /* 00599e03 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599e04u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00599e04 MOV EBP,ESP */
    s3_instruction(c, 0x00599e06u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00599e06 SUB ESP,0x20 */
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
    s3_instruction(c, 0x00599e09u, 1u, 0x53ull, 0x0ull);
    {   /* 00599e09 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599e0au, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00599e0a MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00599e0du, 3u, 0xc5d3bull, 0x0ull);
    {   /* 00599e0d CMP EBX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599e10u, 2u, 0x6a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00599e7c; }  /* 00599e10 JE 0x599e7c */
    s3_instruction(c, 0x00599e12u, 3u, 0x104b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x10u);  /* 00599e12 LEA ECX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x00599e15u, 3u, 0xc4d3bull, 0x0ull);
    {   /* 00599e15 CMP ECX,dword ptr [EBP + 0xc] */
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
    s3_instruction(c, 0x00599e18u, 2u, 0x6274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00599e7c; }  /* 00599e18 JE 0x599e7c */
    s3_instruction(c, 0x00599e1au, 1u, 0x56ull, 0x0ull);
    {   /* 00599e1a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599e1bu, 1u, 0x57ull, 0x0ull);
    {   /* 00599e1b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00599e1c: ;
    s3_instruction(c, 0x00599e1cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00599e1c MOV ESI,ECX */
    s3_instruction(c, 0x00599e1eu, 3u, 0xe07d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffe0u);  /* 00599e1e LEA EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00599e21u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599e21 MOVSD */
    s3_instruction(c, 0x00599e22u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599e22 MOVSD */
    s3_instruction(c, 0x00599e23u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599e23 MOVSD */
    s3_instruction(c, 0x00599e24u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599e24 MOVSD */
    s3_instruction(c, 0x00599e25u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00599e25 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00599e28u, 2u, 0x33bull, 0x0ull);
    {   /* 00599e28 CMP EAX,dword ptr [EBX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[3]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599e2au, 2u, 0x277cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00599e53; }  /* 00599e2a JL 0x599e53 */
    s3_instruction(c, 0x00599e2cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00599e2c MOV ESI,ECX */
    s3_instruction(c, 0x00599e2eu, 3u, 0xf07d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xfffffff0u);  /* 00599e2e LEA EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00599e31u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599e31 MOVSD */
    s3_instruction(c, 0x00599e32u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599e32 MOVSD */
    s3_instruction(c, 0x00599e33u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599e33 MOVSD */
    s3_instruction(c, 0x00599e34u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599e34 MOVSD */
    s3_instruction(c, 0x00599e35u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 00599e35 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00599e38u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00599e38 MOV EDI,ECX */
    s3_instruction(c, 0x00599e3au, 3u, 0xf0418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff0u);  /* 00599e3a LEA EAX,dword ptr [ECX + -0x10] */
L_00599e3d: ;
    s3_instruction(c, 0x00599e3du, 2u, 0x103bull, 0x0ull);
    {   /* 00599e3d CMP EDX,dword ptr [EAX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[0]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599e3fu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00599e4e; }  /* 00599e3f JGE 0x599e4e */
    s3_instruction(c, 0x00599e41u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00599e41 MOV ESI,EAX */
    s3_instruction(c, 0x00599e43u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599e43 MOVSD */
    s3_instruction(c, 0x00599e44u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599e44 MOVSD */
    s3_instruction(c, 0x00599e45u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599e45 MOVSD */
    s3_instruction(c, 0x00599e46u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599e46 MOVSD */
    s3_instruction(c, 0x00599e47u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00599e47 MOV EDI,EAX */
    s3_instruction(c, 0x00599e49u, 3u, 0x10e883ull, 0x0ull);
    {   /* 00599e49 SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x00599e4cu, 2u, 0xefebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00599e3d;  /* 00599e4c JMP 0x599e3d */
L_00599e4e: ;
    s3_instruction(c, 0x00599e4eu, 3u, 0xf0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffff0u);  /* 00599e4e LEA ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00599e51u, 2u, 0x1bebull, 0x0ull);
    goto L_00599e6e;  /* 00599e51 JMP 0x599e6e */
L_00599e53: ;
    s3_instruction(c, 0x00599e53u, 2u, 0xd93bull, 0x0ull);
    {   /* 00599e53 CMP EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599e55u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00599e55 MOV EAX,ECX */
    s3_instruction(c, 0x00599e57u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00599e69; }  /* 00599e57 JE 0x599e69 */
L_00599e59: ;
    s3_instruction(c, 0x00599e59u, 3u, 0x10e883ull, 0x0ull);
    {   /* 00599e59 SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x00599e5cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00599e5c CMP EAX,EBX */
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
    s3_instruction(c, 0x00599e5eu, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00599e5e LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00599e61u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00599e61 MOV ESI,EAX */
    s3_instruction(c, 0x00599e63u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599e63 MOVSD */
    s3_instruction(c, 0x00599e64u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599e64 MOVSD */
    s3_instruction(c, 0x00599e65u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599e65 MOVSD */
    s3_instruction(c, 0x00599e66u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599e66 MOVSD */
    s3_instruction(c, 0x00599e67u, 2u, 0xf075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00599e59; }  /* 00599e67 JNE 0x599e59 */
L_00599e69: ;
    s3_instruction(c, 0x00599e69u, 3u, 0xe0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe0u);  /* 00599e69 LEA ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00599e6cu, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 00599e6c MOV EDI,EBX */
L_00599e6e: ;
    s3_instruction(c, 0x00599e6eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599e6e MOVSD */
    s3_instruction(c, 0x00599e6fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599e6f MOVSD */
    s3_instruction(c, 0x00599e70u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599e70 MOVSD */
    s3_instruction(c, 0x00599e71u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00599e71 ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x00599e74u, 3u, 0xc4d3bull, 0x0ull);
    {   /* 00599e74 CMP ECX,dword ptr [EBP + 0xc] */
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
    s3_instruction(c, 0x00599e77u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599e77 MOVSD */
    s3_instruction(c, 0x00599e78u, 2u, 0xa275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00599e1c; }  /* 00599e78 JNE 0x599e1c */
    s3_instruction(c, 0x00599e7au, 1u, 0x5full, 0x0ull);
    {   /* 00599e7a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00599e7bu, 1u, 0x5eull, 0x0ull);
    {   /* 00599e7b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00599e7c: ;
    s3_instruction(c, 0x00599e7cu, 1u, 0x5bull, 0x0ull);
    {   /* 00599e7c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00599e7du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00599e7d LEAVE */
    s3_instruction(c, 0x00599e7eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00599e7e RET */
}
void fn_00599e7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00599e7fu, 1u, 0x55ull, 0x0ull);
    {   /* 00599e7f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599e80u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00599e80 MOV EBP,ESP */
    s3_instruction(c, 0x00599e82u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00599e82 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00599e85u, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 00599e85 MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00599e88u, 2u, 0xc83bull, 0x0ull);
    {   /* 00599e88 CMP ECX,EAX */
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
    s3_instruction(c, 0x00599e8au, 1u, 0x56ull, 0x0ull);
    {   /* 00599e8a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599e8bu, 1u, 0x57ull, 0x0ull);
    {   /* 00599e8b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00599e8cu, 2u, 0x127dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00599ea0; }  /* 00599e8c JGE 0x599ea0 */
    s3_instruction(c, 0x00599e8eu, 3u, 0x2c453bull, 0x0ull);
    {   /* 00599e8e CMP EAX,dword ptr [EBP + 0x2c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x2cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599e91u, 2u, 0x1a7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00599ead; }  /* 00599e91 JL 0x599ead */
    s3_instruction(c, 0x00599e93u, 3u, 0x2c4d3bull, 0x0ull);
    {   /* 00599e93 CMP ECX,dword ptr [EBP + 0x2c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x2cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599e96u, 3u, 0x2c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x2cu);  /* 00599e96 LEA EAX,dword ptr [EBP + 0x2c] */
    s3_instruction(c, 0x00599e99u, 2u, 0x157cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00599eb0; }  /* 00599e99 JL 0x599eb0 */
L_00599e9b: ;
    s3_instruction(c, 0x00599e9bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00599e9b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00599e9eu, 2u, 0x10ebull, 0x0ull);
    goto L_00599eb0;  /* 00599e9e JMP 0x599eb0 */
L_00599ea0: ;
    s3_instruction(c, 0x00599ea0u, 3u, 0x2c4d3bull, 0x0ull);
    {   /* 00599ea0 CMP ECX,dword ptr [EBP + 0x2c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x2cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599ea3u, 2u, 0xf67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00599e9b; }  /* 00599ea3 JL 0x599e9b */
    s3_instruction(c, 0x00599ea5u, 3u, 0x2c453bull, 0x0ull);
    {   /* 00599ea5 CMP EAX,dword ptr [EBP + 0x2c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x2cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00599ea8u, 3u, 0x2c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x2cu);  /* 00599ea8 LEA EAX,dword ptr [EBP + 0x2c] */
    s3_instruction(c, 0x00599eabu, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00599eb0; }  /* 00599eab JL 0x599eb0 */
L_00599ead: ;
    s3_instruction(c, 0x00599eadu, 3u, 0x1c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x1cu);  /* 00599ead LEA EAX,dword ptr [EBP + 0x1c] */
L_00599eb0: ;
    s3_instruction(c, 0x00599eb0u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00599eb0 MOV ESI,EAX */
    s3_instruction(c, 0x00599eb2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00599eb2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00599eb5u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00599eb5 MOV EDI,EAX */
    s3_instruction(c, 0x00599eb7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599eb7 MOVSD */
    s3_instruction(c, 0x00599eb8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599eb8 MOVSD */
    s3_instruction(c, 0x00599eb9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599eb9 MOVSD */
    s3_instruction(c, 0x00599ebau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00599eba MOVSD */
    s3_instruction(c, 0x00599ebbu, 1u, 0x5full, 0x0ull);
    {   /* 00599ebb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00599ebcu, 1u, 0x5eull, 0x0ull);
    {   /* 00599ebc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00599ebdu, 1u, 0x5dull, 0x0ull);
    {   /* 00599ebd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00599ebeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00599ebe RET */
}
void fn_0059dc75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059dc75u, 5u, 0xa90144b8ull, 0x0ull);
    c->r[0] = 0xa90144u;  /* 0059dc75 MOV EAX,0xa90144 */
    s3_instruction(c, 0x0059dc7au, 5u, 0x4c2f19e8ull, 0x0ull);
    {   /* 0059dc7a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59dc7fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059dc7fu);
    s3_instruction(c, 0x0059dc7fu, 1u, 0x51ull, 0x0ull);
    {   /* 0059dc7f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059dc80u, 1u, 0x56ull, 0x0ull);
    {   /* 0059dc80 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059dc81u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059dc81 MOV ESI,ECX */
    s3_instruction(c, 0x0059dc83u, 1u, 0x57ull, 0x0ull);
    {   /* 0059dc83 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059dc84u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0059dc84 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0059dc87u, 5u, 0xffecf879e8ull, 0x0ull);
    {   /* 0059dc87 CALL 0x46d505 */
        c->r[4] -= 4; wr32(c->r[4], 0x59dc8cu);
        recomp_call(c, 0x46d505u);
    }
    s3_verify_return(c, 0x0059dc8cu);
    s3_instruction(c, 0x0059dc8cu, 2u, 0xff33ull, 0x0ull);
    {   /* 0059dc8c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059dc8eu, 7u, 0x11846c7ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(0x1u));  /* 0059dc8e MOV dword ptr [ESI + 0x18],0x1 */
    s3_instruction(c, 0x0059dc95u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0059dc95 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0059dc98u, 3u, 0x3c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[7]));  /* 0059dc98 MOV dword ptr [ESI + 0x3c],EDI */
    s3_instruction(c, 0x0059dc9bu, 3u, 0x407e89ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[7]));  /* 0059dc9b MOV dword ptr [ESI + 0x40],EDI */
    s3_instruction(c, 0x0059dc9eu, 3u, 0x487e89ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[7]));  /* 0059dc9e MOV dword ptr [ESI + 0x48],EDI */
    s3_instruction(c, 0x0059dca1u, 3u, 0x4c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[7]));  /* 0059dca1 MOV dword ptr [ESI + 0x4c],EDI */
    s3_instruction(c, 0x0059dca4u, 3u, 0x507e89ull, 0x0ull);
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[7]));  /* 0059dca4 MOV dword ptr [ESI + 0x50],EDI */
    s3_instruction(c, 0x0059dca7u, 3u, 0x547e89ull, 0x0ull);
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[7]));  /* 0059dca7 MOV dword ptr [ESI + 0x54],EDI */
    s3_instruction(c, 0x0059dcaau, 3u, 0x747e89ull, 0x0ull);
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[7]));  /* 0059dcaa MOV dword ptr [ESI + 0x74],EDI */
    s3_instruction(c, 0x0059dcadu, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 0059dcad LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x0059dcb0u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0059dcb0 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0059dcb4u, 5u, 0x12da6e8ull, 0x0ull);
    {   /* 0059dcb4 CALL 0x5b0a5f */
        c->r[4] -= 4; wr32(c->r[4], 0x59dcb9u);
        CALL_FN(005b0a5f);
    }
    s3_verify_return(c, 0x0059dcb9u);
    s3_instruction(c, 0x0059dcb9u, 6u, 0x46c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x46cu);  /* 0059dcb9 LEA ECX,dword ptr [ESI + 0x46c] */
    s3_instruction(c, 0x0059dcbfu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0059dcbf MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0059dcc3u, 5u, 0xa1e8ull, 0x0ull);
    {   /* 0059dcc3 CALL 0x59dd69 */
        c->r[4] -= 4; wr32(c->r[4], 0x59dcc8u);
        CALL_FN(0059dd69);
    }
    s3_verify_return(c, 0x0059dcc8u);
    s3_instruction(c, 0x0059dcc8u, 6u, 0xa088e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa08u);  /* 0059dcc8 LEA ECX,dword ptr [ESI + 0xa08] */
    s3_instruction(c, 0x0059dcceu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0059dcce MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0059dcd2u, 5u, 0x1aee8ull, 0x0ull);
    {   /* 0059dcd2 CALL 0x59de85 */
        c->r[4] -= 4; wr32(c->r[4], 0x59dcd7u);
        CALL_FN(0059de85);
    }
    s3_verify_return(c, 0x0059dcd7u);
    s3_instruction(c, 0x0059dcd7u, 6u, 0xf9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf9cu);  /* 0059dcd7 LEA ECX,dword ptr [ESI + 0xf9c] */
    s3_instruction(c, 0x0059dcddu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0059dcdd MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0059dce1u, 5u, 0x2abe8ull, 0x0ull);
    {   /* 0059dce1 CALL 0x59df91 */
        c->r[4] -= 4; wr32(c->r[4], 0x59dce6u);
        CALL_FN(0059df91);
    }
    s3_verify_return(c, 0x0059dce6u);
    s3_instruction(c, 0x0059dce6u, 6u, 0x15488e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1548u);  /* 0059dce6 LEA ECX,dword ptr [ESI + 0x1548] */
    s3_instruction(c, 0x0059dcecu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0059dcec MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0059dcf0u, 5u, 0x3dae8ull, 0x0ull);
    {   /* 0059dcf0 CALL 0x59e0cf */
        c->r[4] -= 4; wr32(c->r[4], 0x59dcf5u);
        CALL_FN(0059e0cf);
    }
    s3_verify_return(c, 0x0059dcf5u);
    s3_instruction(c, 0x0059dcf5u, 6u, 0x16088e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1608u);  /* 0059dcf5 LEA ECX,dword ptr [ESI + 0x1608] */
    s3_instruction(c, 0x0059dcfbu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0059dcfb MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0059dcffu, 5u, 0x51de8ull, 0x0ull);
    {   /* 0059dcff CALL 0x59e221 */
        c->r[4] -= 4; wr32(c->r[4], 0x59dd04u);
        CALL_FN(0059e221);
    }
    s3_verify_return(c, 0x0059dd04u);
    s3_instruction(c, 0x0059dd04u, 6u, 0x16e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x16e8u);  /* 0059dd04 LEA ECX,dword ptr [ESI + 0x16e8] */
    s3_instruction(c, 0x0059dd0au, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0059dd0a MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0059dd0eu, 5u, 0x732e8ull, 0x0ull);
    {   /* 0059dd0e CALL 0x59e445 */
        c->r[4] -= 4; wr32(c->r[4], 0x59dd13u);
        CALL_FN(0059e445);
    }
    s3_verify_return(c, 0x0059dd13u);
    s3_instruction(c, 0x0059dd13u, 6u, 0x1dd08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1dd0u);  /* 0059dd13 LEA ECX,dword ptr [ESI + 0x1dd0] */
    s3_instruction(c, 0x0059dd19u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0059dd19 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0059dd1du, 5u, 0x668e8ull, 0x0ull);
    {   /* 0059dd1d CALL 0x59e38a */
        c->r[4] -= 4; wr32(c->r[4], 0x59dd22u);
        CALL_FN(0059e38a);
    }
    s3_verify_return(c, 0x0059dd22u);
    s3_instruction(c, 0x0059dd22u, 6u, 0x1e68be89ull, 0x0ull);
    wr32((c->r[6] + 0x1e68u), (uint32_t)(c->r[7]));  /* 0059dd22 MOV dword ptr [ESI + 0x1e68],EDI */
    s3_instruction(c, 0x0059dd28u, 6u, 0x1e90be89ull, 0x0ull);
    wr32((c->r[6] + 0x1e90u), (uint32_t)(c->r[7]));  /* 0059dd28 MOV dword ptr [ESI + 0x1e90],EDI */
    s3_instruction(c, 0x0059dd2eu, 3u, 0x875ffull, 0x0ull);
    {   /* 0059dd2e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059dd31u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0059dd31 MOV ECX,ESI */
    TAIL_FN(0059dd33); return;
}
void fn_0059dd33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059dd33u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0059dd33 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0059dd37u, 6u, 0xaf591406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5914u));  /* 0059dd37 MOV dword ptr [ESI],0xaf5914 */
    s3_instruction(c, 0x0059dd3du, 7u, 0xaf58c80446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf58c8u));  /* 0059dd3d MOV dword ptr [ESI + 0x4],0xaf58c8 */
    s3_instruction(c, 0x0059dd44u, 7u, 0xaf58c40846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf58c4u));  /* 0059dd44 MOV dword ptr [ESI + 0x8],0xaf58c4 */
    s3_instruction(c, 0x0059dd4bu, 7u, 0xaf58c00c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf58c0u));  /* 0059dd4b MOV dword ptr [ESI + 0xc],0xaf58c0 */
    s3_instruction(c, 0x0059dd52u, 5u, 0x1246e8ull, 0x0ull);
    {   /* 0059dd52 CALL 0x59ef9d */
        c->r[4] -= 4; wr32(c->r[4], 0x59dd57u);
        CALL_FN(0059ef9d);
    }
    s3_verify_return(c, 0x0059dd57u);
    s3_instruction(c, 0x0059dd57u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059dd57 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059dd5au, 1u, 0x5full, 0x0ull);
    {   /* 0059dd5a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0059dd5bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0059dd5b MOV EAX,ESI */
    s3_instruction(c, 0x0059dd5du, 1u, 0x5eull, 0x0ull);
    {   /* 0059dd5d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059dd5eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059dd5e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059dd65u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059dd65 LEAVE */
    s3_instruction(c, 0x0059dd66u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059dd66 RET 0x4 */
}
void fn_0059dd69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059dd69u, 5u, 0xa9017cb8ull, 0x0ull);
    c->r[0] = 0xa9017cu;  /* 0059dd69 MOV EAX,0xa9017c */
    s3_instruction(c, 0x0059dd6eu, 5u, 0x4c2e25e8ull, 0x0ull);
    {   /* 0059dd6e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59dd73u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059dd73u);
    s3_instruction(c, 0x0059dd73u, 1u, 0x51ull, 0x0ull);
    {   /* 0059dd73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059dd74u, 1u, 0x56ull, 0x0ull);
    {   /* 0059dd74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059dd75u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059dd75 MOV ESI,ECX */
    s3_instruction(c, 0x0059dd77u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0059dd77 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0059dd7au, 5u, 0x440604e8ull, 0x0ull);
    {   /* 0059dd7a CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x59dd7fu);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x0059dd7fu);
    s3_instruction(c, 0x0059dd7fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0059dd7f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059dd83u, 3u, 0x6c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6cu);  /* 0059dd83 LEA EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x0059dd86u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059dd86 MOV ECX,EAX */
    s3_instruction(c, 0x0059dd88u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0059dd88 NEG ECX */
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
    s3_instruction(c, 0x0059dd8au, 3u, 0x94508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xffffff94u);  /* 0059dd8a LEA EDX,dword ptr [EAX + -0x6c] */
    s3_instruction(c, 0x0059dd8du, 2u, 0xc91bull, 0x0ull);
    {   /* 0059dd8d SBB ECX,ECX */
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
    s3_instruction(c, 0x0059dd8fu, 2u, 0xca23ull, 0x0ull);
    {   /* 0059dd8f AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059dd91u, 6u, 0xbed89c0d89ull, 0x0ull);
    wr32(0xbed89cu, (uint32_t)(c->r[1]));  /* 0059dd91 MOV dword ptr [0xbed89c],ECX */
    s3_instruction(c, 0x0059dd97u, 4u, 0x46083ull, 0x0ull);
    {   /* 0059dd97 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059dd9bu, 4u, 0x786683ull, 0x0ull);
    {   /* 0059dd9b AND dword ptr [ESI + 0x78],0x0 */
        uint32_t ad_ = (c->r[6] + 0x78u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059dd9fu, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 0059dd9f LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0059dda2u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0059dda2 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0059dda6u, 5u, 0x346c0ae8ull, 0x0ull);
    {   /* 0059dda6 CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ddabu);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x0059ddabu);
    s3_instruction(c, 0x0059ddabu, 7u, 0x590a683ull, 0x0ull);
    {   /* 0059ddab AND dword ptr [ESI + 0x590],0x0 */
        uint32_t ad_ = (c->r[6] + 0x590u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059ddb2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059ddb2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059ddb5u, 6u, 0xaf597006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5970u));  /* 0059ddb5 MOV dword ptr [ESI],0xaf5970 */
    s3_instruction(c, 0x0059ddbbu, 7u, 0xaf59240446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf5924u));  /* 0059ddbb MOV dword ptr [ESI + 0x4],0xaf5924 */
    s3_instruction(c, 0x0059ddc2u, 7u, 0xaf59200846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf5920u));  /* 0059ddc2 MOV dword ptr [ESI + 0x8],0xaf5920 */
    s3_instruction(c, 0x0059ddc9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0059ddc9 MOV EAX,ESI */
    s3_instruction(c, 0x0059ddcbu, 1u, 0x5eull, 0x0ull);
    {   /* 0059ddcb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059ddccu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059ddcc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059ddd3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059ddd3 LEAVE */
    s3_instruction(c, 0x0059ddd4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059ddd4 RET */
}
void fn_0059ddd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059ddd5u, 5u, 0xa901c8b8ull, 0x0ull);
    c->r[0] = 0xa901c8u;  /* 0059ddd5 MOV EAX,0xa901c8 */
    s3_instruction(c, 0x0059dddau, 5u, 0x4c2db9e8ull, 0x0ull);
    {   /* 0059ddda CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59dddfu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059dddfu);
    s3_instruction(c, 0x0059dddfu, 1u, 0x51ull, 0x0ull);
    {   /* 0059dddf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059dde0u, 1u, 0x56ull, 0x0ull);
    {   /* 0059dde0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059dde1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059dde1 MOV ESI,ECX */
    s3_instruction(c, 0x0059dde3u, 7u, 0xaf5970f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf5970u));  /* 0059dde3 MOV dword ptr [ESI + -0x8],0xaf5970 */
    s3_instruction(c, 0x0059ddeau, 7u, 0xaf5924fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf5924u));  /* 0059ddea MOV dword ptr [ESI + -0x4],0xaf5924 */
    s3_instruction(c, 0x0059ddf1u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0059ddf1 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0059ddf4u, 6u, 0xaf592006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5920u));  /* 0059ddf4 MOV dword ptr [ESI],0xaf5920 */
    s3_instruction(c, 0x0059ddfau, 6u, 0x588868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x588u));  /* 0059ddfa MOV EAX,dword ptr [ESI + 0x588] */
    s3_instruction(c, 0x0059de00u, 2u, 0xc085ull, 0x0ull);
    {   /* 0059de00 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059de02u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0059de02 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0059de09u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059de11; }  /* 0059de09 JE 0x59de11 */
    s3_instruction(c, 0x0059de0bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0059de0b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0059de0du, 1u, 0x50ull, 0x0ull);
    {   /* 0059de0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059de0eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0059de0e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x59de11u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059de11u);
L_0059de11: ;
    s3_instruction(c, 0x0059de11u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 0059de11 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x0059de14u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0059de14 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0059de18u, 5u, 0x348d86e8ull, 0x0ull);
    {   /* 0059de18 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x59de1du);
        CALL_FN(008e6ba3);
    }
    s3_verify_return(c, 0x0059de1du);
    s3_instruction(c, 0x0059de1du, 3u, 0x6c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6cu);  /* 0059de1d LEA ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x0059de20u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0059de20 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0059de24u, 5u, 0xffe8ab28e8ull, 0x0ull);
    {   /* 0059de24 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x59de29u);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x0059de29u);
    s3_instruction(c, 0x0059de29u, 3u, 0x644e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64u);  /* 0059de29 LEA ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x0059de2cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0059de2c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0059de30u, 5u, 0xffe8aaf0e8ull, 0x0ull);
    {   /* 0059de30 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x59de35u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0059de35u);
    s3_instruction(c, 0x0059de35u, 7u, 0xbed89c2583ull, 0x0ull);
    {   /* 0059de35 AND dword ptr [0xbed89c],0x0 */
        uint32_t ad_ = 0xbed89cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059de3cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059de3c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059de40u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0059de40 MOV ECX,ESI */
    s3_instruction(c, 0x0059de42u, 5u, 0x4405f1e8ull, 0x0ull);
    {   /* 0059de42 CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x59de47u);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x0059de47u);
    s3_instruction(c, 0x0059de47u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059de47 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059de4au, 1u, 0x5eull, 0x0ull);
    {   /* 0059de4a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059de4bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059de4b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059de52u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059de52 LEAVE */
    s3_instruction(c, 0x0059de53u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059de53 RET */
}
void fn_0059de54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059de54u, 2u, 0xc033ull, 0x0ull);
    {   /* 0059de54 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059de56u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059de56 RET 0x4 */
}
void fn_0059de59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059de59u, 3u, 0x78c183ull, 0x0ull);
    {   /* 0059de59 ADD ECX,0x78 */
        uint32_t a_ = c->r[1], b_ = 0x78u;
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
    s3_instruction(c, 0x0059de5cu, 5u, 0x348fc2e9ull, 0x0ull);
    c->eip = 0x59de5cu; recomp_jump(c, 0x8e6e23u); return;  /* 0059de5c JMP 0x8e6e23 */
}
void fn_0059de61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059de61u, 1u, 0x56ull, 0x0ull);
    {   /* 0059de61 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059de62u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059de62 MOV ESI,ECX */
    s3_instruction(c, 0x0059de64u, 5u, 0xffffff6ce8ull, 0x0ull);
    {   /* 0059de64 CALL 0x59ddd5 */
        c->r[4] -= 4; wr32(c->r[4], 0x59de69u);
        CALL_FN(0059ddd5);
    }
    s3_verify_return(c, 0x0059de69u);
    s3_instruction(c, 0x0059de69u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0059de69 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059de6eu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059de7e; }  /* 0059de6e JE 0x59de7e */
    s3_instruction(c, 0x0059de70u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0059de70 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0059de73u, 1u, 0x50ull, 0x0ull);
    {   /* 0059de73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059de74u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0059de74 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0059de79u, 5u, 0xffe6536fe8ull, 0x0ull);
    {   /* 0059de79 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x59de7eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0059de7eu);
L_0059de7e: ;
    s3_instruction(c, 0x0059de7eu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0059de7e LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0059de81u, 1u, 0x5eull, 0x0ull);
    {   /* 0059de81 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059de82u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059de82 RET 0x4 */
}
void fn_0059de85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059de85u, 5u, 0xa901f5b8ull, 0x0ull);
    c->r[0] = 0xa901f5u;  /* 0059de85 MOV EAX,0xa901f5 */
    s3_instruction(c, 0x0059de8au, 5u, 0x4c2d09e8ull, 0x0ull);
    {   /* 0059de8a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59de8fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059de8fu);
    s3_instruction(c, 0x0059de8fu, 1u, 0x51ull, 0x0ull);
    {   /* 0059de8f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059de90u, 1u, 0x56ull, 0x0ull);
    {   /* 0059de90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059de91u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059de91 MOV ESI,ECX */
    s3_instruction(c, 0x0059de93u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0059de93 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0059de96u, 5u, 0x4404e8e8ull, 0x0ull);
    {   /* 0059de96 CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x59de9bu);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x0059de9bu);
    s3_instruction(c, 0x0059de9bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0059de9b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059de9fu, 3u, 0x6c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6cu);  /* 0059de9f LEA EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x0059dea2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059dea2 MOV ECX,EAX */
    s3_instruction(c, 0x0059dea4u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0059dea4 NEG ECX */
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
    s3_instruction(c, 0x0059dea6u, 3u, 0x94508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xffffff94u);  /* 0059dea6 LEA EDX,dword ptr [EAX + -0x6c] */
    s3_instruction(c, 0x0059dea9u, 2u, 0xc91bull, 0x0ull);
    {   /* 0059dea9 SBB ECX,ECX */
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
    s3_instruction(c, 0x0059deabu, 2u, 0xca23ull, 0x0ull);
    {   /* 0059deab AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059deadu, 6u, 0xbed8a00d89ull, 0x0ull);
    wr32(0xbed8a0u, (uint32_t)(c->r[1]));  /* 0059dead MOV dword ptr [0xbed8a0],ECX */
    s3_instruction(c, 0x0059deb3u, 4u, 0x46083ull, 0x0ull);
    {   /* 0059deb3 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059deb7u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 0059deb7 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x0059debau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0059deba MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0059debeu, 5u, 0x346af2e8ull, 0x0ull);
    {   /* 0059debe CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x59dec3u);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x0059dec3u);
    s3_instruction(c, 0x0059dec3u, 7u, 0x588a683ull, 0x0ull);
    {   /* 0059dec3 AND dword ptr [ESI + 0x588],0x0 */
        uint32_t ad_ = (c->r[6] + 0x588u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059decau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059deca MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059decdu, 6u, 0xaf59f406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf59f4u));  /* 0059decd MOV dword ptr [ESI],0xaf59f4 */
    s3_instruction(c, 0x0059ded3u, 7u, 0xaf59a80446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf59a8u));  /* 0059ded3 MOV dword ptr [ESI + 0x4],0xaf59a8 */
    s3_instruction(c, 0x0059dedau, 7u, 0xaf59a40846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf59a4u));  /* 0059deda MOV dword ptr [ESI + 0x8],0xaf59a4 */
    s3_instruction(c, 0x0059dee1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0059dee1 MOV EAX,ESI */
    s3_instruction(c, 0x0059dee3u, 1u, 0x5eull, 0x0ull);
    {   /* 0059dee3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059dee4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059dee4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059deebu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059deeb LEAVE */
    s3_instruction(c, 0x0059deecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059deec RET */
}
void fn_0059deed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059deedu, 5u, 0xa90235b8ull, 0x0ull);
    c->r[0] = 0xa90235u;  /* 0059deed MOV EAX,0xa90235 */
    s3_instruction(c, 0x0059def2u, 5u, 0x4c2ca1e8ull, 0x0ull);
    {   /* 0059def2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59def7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059def7u);
    s3_instruction(c, 0x0059def7u, 1u, 0x51ull, 0x0ull);
    {   /* 0059def7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059def8u, 1u, 0x56ull, 0x0ull);
    {   /* 0059def8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059def9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059def9 MOV ESI,ECX */
    s3_instruction(c, 0x0059defbu, 7u, 0xaf59f4f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf59f4u));  /* 0059defb MOV dword ptr [ESI + -0x8],0xaf59f4 */
    s3_instruction(c, 0x0059df02u, 7u, 0xaf59a8fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf59a8u));  /* 0059df02 MOV dword ptr [ESI + -0x4],0xaf59a8 */
    s3_instruction(c, 0x0059df09u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0059df09 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0059df0cu, 6u, 0xaf59a406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf59a4u));  /* 0059df0c MOV dword ptr [ESI],0xaf59a4 */
    s3_instruction(c, 0x0059df12u, 6u, 0x580868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x580u));  /* 0059df12 MOV EAX,dword ptr [ESI + 0x580] */
    s3_instruction(c, 0x0059df18u, 2u, 0xc085ull, 0x0ull);
    {   /* 0059df18 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059df1au, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0059df1a MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0059df21u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059df29; }  /* 0059df21 JE 0x59df29 */
    s3_instruction(c, 0x0059df23u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0059df23 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0059df25u, 1u, 0x50ull, 0x0ull);
    {   /* 0059df25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059df26u, 3u, 0x851ffull, 0x0ull);
    {   /* 0059df26 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x59df29u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059df29u);
L_0059df29: ;
    s3_instruction(c, 0x0059df29u, 3u, 0x6c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6cu);  /* 0059df29 LEA ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x0059df2cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0059df2c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0059df30u, 5u, 0x348c6ee8ull, 0x0ull);
    {   /* 0059df30 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x59df35u);
        CALL_FN(008e6ba3);
    }
    s3_verify_return(c, 0x0059df35u);
    s3_instruction(c, 0x0059df35u, 3u, 0x644e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64u);  /* 0059df35 LEA ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x0059df38u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0059df38 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0059df3cu, 5u, 0xffe8aa10e8ull, 0x0ull);
    {   /* 0059df3c CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x59df41u);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x0059df41u);
    s3_instruction(c, 0x0059df41u, 7u, 0xbed8a02583ull, 0x0ull);
    {   /* 0059df41 AND dword ptr [0xbed8a0],0x0 */
        uint32_t ad_ = 0xbed8a0u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059df48u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059df48 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059df4cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0059df4c MOV ECX,ESI */
    s3_instruction(c, 0x0059df4eu, 5u, 0x4404e5e8ull, 0x0ull);
    {   /* 0059df4e CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x59df53u);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x0059df53u);
    s3_instruction(c, 0x0059df53u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059df53 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059df56u, 1u, 0x5eull, 0x0ull);
    {   /* 0059df56 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059df57u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059df57 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059df5eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059df5e LEAVE */
    s3_instruction(c, 0x0059df5fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059df5f RET */
}
void fn_0059df60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059df60u, 2u, 0xc033ull, 0x0ull);
    {   /* 0059df60 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059df62u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059df62 RET 0x4 */
}
void fn_0059df65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059df65u, 3u, 0x70c183ull, 0x0ull);
    {   /* 0059df65 ADD ECX,0x70 */
        uint32_t a_ = c->r[1], b_ = 0x70u;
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
    s3_instruction(c, 0x0059df68u, 5u, 0x348eb6e9ull, 0x0ull);
    c->eip = 0x59df68u; recomp_jump(c, 0x8e6e23u); return;  /* 0059df68 JMP 0x8e6e23 */
}
void fn_0059df6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059df6du, 1u, 0x56ull, 0x0ull);
    {   /* 0059df6d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059df6eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059df6e MOV ESI,ECX */
    s3_instruction(c, 0x0059df70u, 5u, 0xffffff78e8ull, 0x0ull);
    {   /* 0059df70 CALL 0x59deed */
        c->r[4] -= 4; wr32(c->r[4], 0x59df75u);
        CALL_FN(0059deed);
    }
    s3_verify_return(c, 0x0059df75u);
    s3_instruction(c, 0x0059df75u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0059df75 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059df7au, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059df8a; }  /* 0059df7a JE 0x59df8a */
    s3_instruction(c, 0x0059df7cu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0059df7c LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0059df7fu, 1u, 0x50ull, 0x0ull);
    {   /* 0059df7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059df80u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0059df80 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0059df85u, 5u, 0xffe65263e8ull, 0x0ull);
    {   /* 0059df85 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x59df8au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0059df8au);
L_0059df8a: ;
    s3_instruction(c, 0x0059df8au, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0059df8a LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0059df8du, 1u, 0x5eull, 0x0ull);
    {   /* 0059df8d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059df8eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059df8e RET 0x4 */
}
void fn_0059df91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059df91u, 5u, 0xa90277b8ull, 0x0ull);
    c->r[0] = 0xa90277u;  /* 0059df91 MOV EAX,0xa90277 */
    s3_instruction(c, 0x0059df96u, 5u, 0x4c2bfde8ull, 0x0ull);
    {   /* 0059df96 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59df9bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059df9bu);
    s3_instruction(c, 0x0059df9bu, 1u, 0x51ull, 0x0ull);
    {   /* 0059df9b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059df9cu, 1u, 0x56ull, 0x0ull);
    {   /* 0059df9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059df9du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059df9d MOV ESI,ECX */
    s3_instruction(c, 0x0059df9fu, 1u, 0x57ull, 0x0ull);
    {   /* 0059df9f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059dfa0u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0059dfa0 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0059dfa3u, 5u, 0x4403dbe8ull, 0x0ull);
    {   /* 0059dfa3 CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x59dfa8u);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x0059dfa8u);
    s3_instruction(c, 0x0059dfa8u, 3u, 0x6c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6cu);  /* 0059dfa8 LEA EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x0059dfabu, 2u, 0xff33ull, 0x0ull);
    {   /* 0059dfab XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059dfadu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059dfad MOV ECX,EAX */
    s3_instruction(c, 0x0059dfafu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0059dfaf NEG ECX */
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
    s3_instruction(c, 0x0059dfb1u, 3u, 0x94508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xffffff94u);  /* 0059dfb1 LEA EDX,dword ptr [EAX + -0x6c] */
    s3_instruction(c, 0x0059dfb4u, 2u, 0xc91bull, 0x0ull);
    {   /* 0059dfb4 SBB ECX,ECX */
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
    s3_instruction(c, 0x0059dfb6u, 2u, 0xca23ull, 0x0ull);
    {   /* 0059dfb6 AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059dfb8u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0059dfb8 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0059dfbbu, 6u, 0xbed8a40d89ull, 0x0ull);
    wr32(0xbed8a4u, (uint32_t)(c->r[1]));  /* 0059dfbb MOV dword ptr [0xbed8a4],ECX */
    s3_instruction(c, 0x0059dfc1u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 0059dfc1 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x0059dfc4u, 3u, 0x787e89ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[7]));  /* 0059dfc4 MOV dword ptr [ESI + 0x78],EDI */
    s3_instruction(c, 0x0059dfc7u, 6u, 0x80be89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 0059dfc7 MOV dword ptr [ESI + 0x80],EDI */
    s3_instruction(c, 0x0059dfcdu, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 0059dfcd LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0059dfd3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0059dfd3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0059dfd7u, 5u, 0x3469d9e8ull, 0x0ull);
    {   /* 0059dfd7 CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x59dfdcu);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x0059dfdcu);
    s3_instruction(c, 0x0059dfdcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059dfdc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059dfdfu, 6u, 0x598be89ull, 0x0ull);
    wr32((c->r[6] + 0x598u), (uint32_t)(c->r[7]));  /* 0059dfdf MOV dword ptr [ESI + 0x598],EDI */
    s3_instruction(c, 0x0059dfe5u, 6u, 0xaf5a7806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5a78u));  /* 0059dfe5 MOV dword ptr [ESI],0xaf5a78 */
    s3_instruction(c, 0x0059dfebu, 7u, 0xaf5a2c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf5a2cu));  /* 0059dfeb MOV dword ptr [ESI + 0x4],0xaf5a2c */
    s3_instruction(c, 0x0059dff2u, 7u, 0xaf5a280846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf5a28u));  /* 0059dff2 MOV dword ptr [ESI + 0x8],0xaf5a28 */
    s3_instruction(c, 0x0059dff9u, 10u, 0x1000005a086c7ull, 0x0ull);
    wr32((c->r[6] + 0x5a0u), (uint32_t)(0x1u));  /* 0059dff9 MOV dword ptr [ESI + 0x5a0],0x1 */
    s3_instruction(c, 0x0059e003u, 1u, 0x5full, 0x0ull);
    {   /* 0059e003 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0059e004u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0059e004 MOV EAX,ESI */
    s3_instruction(c, 0x0059e006u, 1u, 0x5eull, 0x0ull);
    {   /* 0059e006 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059e007u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059e007 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059e00eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059e00e LEAVE */
    s3_instruction(c, 0x0059e00fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059e00f RET */
}
void fn_0059e010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e010u, 5u, 0xa902cfb8ull, 0x0ull);
    c->r[0] = 0xa902cfu;  /* 0059e010 MOV EAX,0xa902cf */
    s3_instruction(c, 0x0059e015u, 5u, 0x4c2b7ee8ull, 0x0ull);
    {   /* 0059e015 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e01au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059e01au);
    s3_instruction(c, 0x0059e01au, 1u, 0x51ull, 0x0ull);
    {   /* 0059e01a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e01bu, 1u, 0x56ull, 0x0ull);
    {   /* 0059e01b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e01cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059e01c MOV ESI,ECX */
    s3_instruction(c, 0x0059e01eu, 7u, 0xaf5a78f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf5a78u));  /* 0059e01e MOV dword ptr [ESI + -0x8],0xaf5a78 */
    s3_instruction(c, 0x0059e025u, 7u, 0xaf5a2cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf5a2cu));  /* 0059e025 MOV dword ptr [ESI + -0x4],0xaf5a2c */
    s3_instruction(c, 0x0059e02cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0059e02c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0059e02fu, 6u, 0xaf5a2806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5a28u));  /* 0059e02f MOV dword ptr [ESI],0xaf5a28 */
    s3_instruction(c, 0x0059e035u, 6u, 0x590868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x590u));  /* 0059e035 MOV EAX,dword ptr [ESI + 0x590] */
    s3_instruction(c, 0x0059e03bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0059e03b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e03du, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 0059e03d MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0059e044u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059e04c; }  /* 0059e044 JE 0x59e04c */
    s3_instruction(c, 0x0059e046u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0059e046 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0059e048u, 1u, 0x50ull, 0x0ull);
    {   /* 0059e048 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e049u, 3u, 0x851ffull, 0x0ull);
    {   /* 0059e049 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x59e04cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059e04cu);
L_0059e04c: ;
    s3_instruction(c, 0x0059e04cu, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 0059e04c LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0059e04fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0059e04f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0059e053u, 5u, 0x348b4be8ull, 0x0ull);
    {   /* 0059e053 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e058u);
        CALL_FN(008e6ba3);
    }
    s3_verify_return(c, 0x0059e058u);
    s3_instruction(c, 0x0059e058u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 0059e058 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x0059e05bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0059e05b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0059e05fu, 5u, 0xffe8a8c1e8ull, 0x0ull);
    {   /* 0059e05f CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e064u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0059e064u);
    s3_instruction(c, 0x0059e064u, 3u, 0x6c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6cu);  /* 0059e064 LEA ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x0059e067u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0059e067 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0059e06bu, 5u, 0xffe8a8e1e8ull, 0x0ull);
    {   /* 0059e06b CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e070u);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x0059e070u);
    s3_instruction(c, 0x0059e070u, 3u, 0x644e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64u);  /* 0059e070 LEA ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x0059e073u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0059e073 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0059e077u, 5u, 0xffe8a8bfe8ull, 0x0ull);
    {   /* 0059e077 CALL 0x42893b */
        c->r[4] -= 4; wr32(c->r[4], 0x59e07cu);
        CALL_FN(0042893b);
    }
    s3_verify_return(c, 0x0059e07cu);
    s3_instruction(c, 0x0059e07cu, 7u, 0xbed8a42583ull, 0x0ull);
    {   /* 0059e07c AND dword ptr [0xbed8a4],0x0 */
        uint32_t ad_ = 0xbed8a4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e083u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059e083 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e087u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0059e087 MOV ECX,ESI */
    s3_instruction(c, 0x0059e089u, 5u, 0x4403aae8ull, 0x0ull);
    {   /* 0059e089 CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e08eu);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x0059e08eu);
    s3_instruction(c, 0x0059e08eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059e08e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059e091u, 1u, 0x5eull, 0x0ull);
    {   /* 0059e091 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059e092u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059e092 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059e099u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059e099 LEAVE */
    s3_instruction(c, 0x0059e09au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059e09a RET */
}
void fn_0059e09b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e09bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0059e09b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e09du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059e09d RET 0x4 */
}
void fn_0059e0a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e0a0u, 6u, 0x80c181ull, 0x0ull);
    {   /* 0059e0a0 ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x0059e0a6u, 5u, 0x348d78e9ull, 0x0ull);
    c->eip = 0x59e0a6u; recomp_jump(c, 0x8e6e23u); return;  /* 0059e0a6 JMP 0x8e6e23 */
}
void fn_0059e0ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e0abu, 1u, 0x56ull, 0x0ull);
    {   /* 0059e0ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e0acu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059e0ac MOV ESI,ECX */
    s3_instruction(c, 0x0059e0aeu, 5u, 0xffffff5de8ull, 0x0ull);
    {   /* 0059e0ae CALL 0x59e010 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e0b3u);
        CALL_FN(0059e010);
    }
    s3_verify_return(c, 0x0059e0b3u);
    s3_instruction(c, 0x0059e0b3u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0059e0b3 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e0b8u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059e0c8; }  /* 0059e0b8 JE 0x59e0c8 */
    s3_instruction(c, 0x0059e0bau, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0059e0ba LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0059e0bdu, 1u, 0x50ull, 0x0ull);
    {   /* 0059e0bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e0beu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0059e0be MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0059e0c3u, 5u, 0xffe65125e8ull, 0x0ull);
    {   /* 0059e0c3 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x59e0c8u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0059e0c8u);
L_0059e0c8: ;
    s3_instruction(c, 0x0059e0c8u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0059e0c8 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0059e0cbu, 1u, 0x5eull, 0x0ull);
    {   /* 0059e0cb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059e0ccu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059e0cc RET 0x4 */
}
void fn_0059e0cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e0cfu, 5u, 0xa902f2b8ull, 0x0ull);
    c->r[0] = 0xa902f2u;  /* 0059e0cf MOV EAX,0xa902f2 */
    s3_instruction(c, 0x0059e0d4u, 5u, 0x4c2abfe8ull, 0x0ull);
    {   /* 0059e0d4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e0d9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059e0d9u);
    s3_instruction(c, 0x0059e0d9u, 1u, 0x51ull, 0x0ull);
    {   /* 0059e0d9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e0dau, 1u, 0x56ull, 0x0ull);
    {   /* 0059e0da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e0dbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059e0db MOV ESI,ECX */
    s3_instruction(c, 0x0059e0ddu, 1u, 0x57ull, 0x0ull);
    {   /* 0059e0dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e0deu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0059e0de MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0059e0e1u, 5u, 0x44029de8ull, 0x0ull);
    {   /* 0059e0e1 CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e0e6u);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x0059e0e6u);
    s3_instruction(c, 0x0059e0e6u, 2u, 0xff33ull, 0x0ull);
    {   /* 0059e0e6 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e0e8u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0059e0e8 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0059e0ebu, 3u, 0x707e89ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[7]));  /* 0059e0eb MOV dword ptr [ESI + 0x70],EDI */
    s3_instruction(c, 0x0059e0eeu, 5u, 0x41456968ull, 0x0ull);
    {   /* 0059e0ee PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e0f3u, 5u, 0x46341468ull, 0x0ull);
    {   /* 0059e0f3 PUSH 0x463414 */
        uint32_t v_ = 0x463414u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e0f8u, 2u, 0x66aull, 0x0ull);
    {   /* 0059e0f8 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e0fau, 2u, 0x46aull, 0x0ull);
    {   /* 0059e0fa PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e0fcu, 3u, 0x74468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x74u);  /* 0059e0fc LEA EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x0059e0ffu, 1u, 0x50ull, 0x0ull);
    {   /* 0059e0ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e100u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0059e100 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0059e104u, 5u, 0x4c3935e8ull, 0x0ull);
    {   /* 0059e104 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x59e109u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0059e109u);
    s3_instruction(c, 0x0059e109u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059e109 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059e10cu, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 0059e10c MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x0059e112u, 6u, 0x9cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[7]));  /* 0059e112 MOV dword ptr [ESI + 0x9c],EDI */
    s3_instruction(c, 0x0059e118u, 6u, 0xa4be89ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[7]));  /* 0059e118 MOV dword ptr [ESI + 0xa4],EDI */
    s3_instruction(c, 0x0059e11eu, 6u, 0xacbe89ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[7]));  /* 0059e11e MOV dword ptr [ESI + 0xac],EDI */
    s3_instruction(c, 0x0059e124u, 6u, 0xb4be89ull, 0x0ull);
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[7]));  /* 0059e124 MOV dword ptr [ESI + 0xb4],EDI */
    s3_instruction(c, 0x0059e12au, 6u, 0xaf5afc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5afcu));  /* 0059e12a MOV dword ptr [ESI],0xaf5afc */
    s3_instruction(c, 0x0059e130u, 7u, 0xaf5ab00446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf5ab0u));  /* 0059e130 MOV dword ptr [ESI + 0x4],0xaf5ab0 */
    s3_instruction(c, 0x0059e137u, 7u, 0xaf5aac0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf5aacu));  /* 0059e137 MOV dword ptr [ESI + 0x8],0xaf5aac */
    s3_instruction(c, 0x0059e13eu, 1u, 0x5full, 0x0ull);
    {   /* 0059e13e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0059e13fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0059e13f MOV EAX,ESI */
    s3_instruction(c, 0x0059e141u, 1u, 0x5eull, 0x0ull);
    {   /* 0059e141 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059e142u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059e142 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059e149u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059e149 LEAVE */
    s3_instruction(c, 0x0059e14au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059e14a RET */
}
void fn_0059e14b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e14bu, 5u, 0xa9035db8ull, 0x0ull);
    c->r[0] = 0xa9035du;  /* 0059e14b MOV EAX,0xa9035d */
    s3_instruction(c, 0x0059e150u, 5u, 0x4c2a43e8ull, 0x0ull);
    {   /* 0059e150 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e155u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059e155u);
    s3_instruction(c, 0x0059e155u, 1u, 0x51ull, 0x0ull);
    {   /* 0059e155 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e156u, 1u, 0x56ull, 0x0ull);
    {   /* 0059e156 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e157u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059e157 MOV ESI,ECX */
    s3_instruction(c, 0x0059e159u, 7u, 0xaf5afcf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf5afcu));  /* 0059e159 MOV dword ptr [ESI + -0x8],0xaf5afc */
    s3_instruction(c, 0x0059e160u, 7u, 0xaf5ab0fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf5ab0u));  /* 0059e160 MOV dword ptr [ESI + -0x4],0xaf5ab0 */
    s3_instruction(c, 0x0059e167u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0059e167 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0059e16au, 6u, 0xaf5aac06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5aacu));  /* 0059e16a MOV dword ptr [ESI],0xaf5aac */
    s3_instruction(c, 0x0059e170u, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 0059e170 LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x0059e176u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0059e176 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0059e17du, 5u, 0xffe8a7a3e8ull, 0x0ull);
    {   /* 0059e17d CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e182u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0059e182u);
    s3_instruction(c, 0x0059e182u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 0059e182 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0059e188u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0059e188 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0059e18cu, 5u, 0xffed5c5ee8ull, 0x0ull);
    {   /* 0059e18c CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x59e191u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x0059e191u);
    s3_instruction(c, 0x0059e191u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 0059e191 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x0059e197u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0059e197 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0059e19bu, 5u, 0xffed5c7be8ull, 0x0ull);
    {   /* 0059e19b CALL 0x473e1b */
        c->r[4] -= 4; wr32(c->r[4], 0x59e1a0u);
        recomp_call(c, 0x473e1bu);
    }
    s3_verify_return(c, 0x0059e1a0u);
    s3_instruction(c, 0x0059e1a0u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 0059e1a0 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0059e1a6u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0059e1a6 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0059e1aau, 5u, 0xffed5c6ce8ull, 0x0ull);
    {   /* 0059e1aa CALL 0x473e1b */
        c->r[4] -= 4; wr32(c->r[4], 0x59e1afu);
        recomp_call(c, 0x473e1bu);
    }
    s3_verify_return(c, 0x0059e1afu);
    s3_instruction(c, 0x0059e1afu, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 0059e1af LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0059e1b5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0059e1b5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0059e1b9u, 5u, 0xffed5c5de8ull, 0x0ull);
    {   /* 0059e1b9 CALL 0x473e1b */
        c->r[4] -= 4; wr32(c->r[4], 0x59e1beu);
        recomp_call(c, 0x473e1bu);
    }
    s3_verify_return(c, 0x0059e1beu);
    s3_instruction(c, 0x0059e1beu, 5u, 0x41456968ull, 0x0ull);
    {   /* 0059e1be PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e1c3u, 2u, 0x66aull, 0x0ull);
    {   /* 0059e1c3 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e1c5u, 2u, 0x46aull, 0x0ull);
    {   /* 0059e1c5 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e1c7u, 3u, 0x6c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6cu);  /* 0059e1c7 LEA EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x0059e1cau, 1u, 0x50ull, 0x0ull);
    {   /* 0059e1ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e1cbu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0059e1cb MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0059e1cfu, 5u, 0x4c2ec4e8ull, 0x0ull);
    {   /* 0059e1cf CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e1d4u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0059e1d4u);
    s3_instruction(c, 0x0059e1d4u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0059e1d4 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e1d8u, 3u, 0x644e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64u);  /* 0059e1d8 LEA ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x0059e1dbu, 5u, 0xffed5c3be8ull, 0x0ull);
    {   /* 0059e1db CALL 0x473e1b */
        c->r[4] -= 4; wr32(c->r[4], 0x59e1e0u);
        recomp_call(c, 0x473e1bu);
    }
    s3_verify_return(c, 0x0059e1e0u);
    s3_instruction(c, 0x0059e1e0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059e1e0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e1e4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0059e1e4 MOV ECX,ESI */
    s3_instruction(c, 0x0059e1e6u, 5u, 0x44024de8ull, 0x0ull);
    {   /* 0059e1e6 CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e1ebu);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x0059e1ebu);
    s3_instruction(c, 0x0059e1ebu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059e1eb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059e1eeu, 1u, 0x5eull, 0x0ull);
    {   /* 0059e1ee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059e1efu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059e1ef MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059e1f6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059e1f6 LEAVE */
    s3_instruction(c, 0x0059e1f7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059e1f7 RET */
}
void fn_0059e1f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e1f8u, 2u, 0xc033ull, 0x0ull);
    {   /* 0059e1f8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e1fau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059e1fa RET 0x4 */
}
void fn_0059e1fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e1fdu, 1u, 0x56ull, 0x0ull);
    {   /* 0059e1fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e1feu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059e1fe MOV ESI,ECX */
    s3_instruction(c, 0x0059e200u, 5u, 0xffffff46e8ull, 0x0ull);
    {   /* 0059e200 CALL 0x59e14b */
        c->r[4] -= 4; wr32(c->r[4], 0x59e205u);
        CALL_FN(0059e14b);
    }
    s3_verify_return(c, 0x0059e205u);
    s3_instruction(c, 0x0059e205u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0059e205 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e20au, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059e21a; }  /* 0059e20a JE 0x59e21a */
    s3_instruction(c, 0x0059e20cu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0059e20c LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0059e20fu, 1u, 0x50ull, 0x0ull);
    {   /* 0059e20f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e210u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0059e210 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0059e215u, 5u, 0xffe64fd3e8ull, 0x0ull);
    {   /* 0059e215 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x59e21au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0059e21au);
L_0059e21a: ;
    s3_instruction(c, 0x0059e21au, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0059e21a LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0059e21du, 1u, 0x5eull, 0x0ull);
    {   /* 0059e21d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059e21eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059e21e RET 0x4 */
}
void fn_0059e221(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e221u, 5u, 0xa903bdb8ull, 0x0ull);
    c->r[0] = 0xa903bdu;  /* 0059e221 MOV EAX,0xa903bd */
    s3_instruction(c, 0x0059e226u, 5u, 0x4c296de8ull, 0x0ull);
    {   /* 0059e226 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e22bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059e22bu);
    s3_instruction(c, 0x0059e22bu, 1u, 0x51ull, 0x0ull);
    {   /* 0059e22b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e22cu, 1u, 0x53ull, 0x0ull);
    {   /* 0059e22c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e22du, 1u, 0x56ull, 0x0ull);
    {   /* 0059e22d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e22eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059e22e MOV ESI,ECX */
    s3_instruction(c, 0x0059e230u, 1u, 0x57ull, 0x0ull);
    {   /* 0059e230 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e231u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0059e231 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0059e234u, 5u, 0x44014ae8ull, 0x0ull);
    {   /* 0059e234 CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e239u);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x0059e239u);
    s3_instruction(c, 0x0059e239u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0059e239 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e23du, 5u, 0x414569bbull, 0x0ull);
    c->r[3] = 0x414569u;  /* 0059e23d MOV EBX,0x414569 */
    s3_instruction(c, 0x0059e242u, 1u, 0x53ull, 0x0ull);
    {   /* 0059e242 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e243u, 5u, 0x463414bfull, 0x0ull);
    c->r[7] = 0x463414u;  /* 0059e243 MOV EDI,0x463414 */
    s3_instruction(c, 0x0059e248u, 1u, 0x57ull, 0x0ull);
    {   /* 0059e248 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e249u, 2u, 0x56aull, 0x0ull);
    {   /* 0059e249 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e24bu, 2u, 0x46aull, 0x0ull);
    {   /* 0059e24b PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e24du, 3u, 0x6c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6cu);  /* 0059e24d LEA EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x0059e250u, 1u, 0x50ull, 0x0ull);
    {   /* 0059e250 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e251u, 5u, 0x4c37e8e8ull, 0x0ull);
    {   /* 0059e251 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x59e256u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0059e256u);
    s3_instruction(c, 0x0059e256u, 1u, 0x53ull, 0x0ull);
    {   /* 0059e256 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e257u, 1u, 0x57ull, 0x0ull);
    {   /* 0059e257 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e258u, 2u, 0x46aull, 0x0ull);
    {   /* 0059e258 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e25au, 2u, 0x46aull, 0x0ull);
    {   /* 0059e25a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e25cu, 6u, 0x80868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x80u);  /* 0059e25c LEA EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0059e262u, 1u, 0x50ull, 0x0ull);
    {   /* 0059e262 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e263u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0059e263 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0059e267u, 5u, 0x4c37d2e8ull, 0x0ull);
    {   /* 0059e267 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x59e26cu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0059e26cu);
    s3_instruction(c, 0x0059e26cu, 7u, 0x90a683ull, 0x0ull);
    {   /* 0059e26c AND dword ptr [ESI + 0x90],0x0 */
        uint32_t ad_ = (c->r[6] + 0x90u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e273u, 7u, 0xa0a683ull, 0x0ull);
    {   /* 0059e273 AND dword ptr [ESI + 0xa0],0x0 */
        uint32_t ad_ = (c->r[6] + 0xa0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e27au, 1u, 0x53ull, 0x0ull);
    {   /* 0059e27a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e27bu, 1u, 0x57ull, 0x0ull);
    {   /* 0059e27b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e27cu, 2u, 0xc6aull, 0x0ull);
    {   /* 0059e27c PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e27eu, 2u, 0x46aull, 0x0ull);
    {   /* 0059e27e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e280u, 6u, 0xa4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa4u);  /* 0059e280 LEA EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0059e286u, 1u, 0x50ull, 0x0ull);
    {   /* 0059e286 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e287u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0059e287 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0059e28bu, 5u, 0x4c37aee8ull, 0x0ull);
    {   /* 0059e28b CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x59e290u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0059e290u);
    s3_instruction(c, 0x0059e290u, 6u, 0xaf5b8006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5b80u));  /* 0059e290 MOV dword ptr [ESI],0xaf5b80 */
    s3_instruction(c, 0x0059e296u, 7u, 0xaf5b340446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf5b34u));  /* 0059e296 MOV dword ptr [ESI + 0x4],0xaf5b34 */
    s3_instruction(c, 0x0059e29du, 7u, 0xaf5b300846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf5b30u));  /* 0059e29d MOV dword ptr [ESI + 0x8],0xaf5b30 */
    s3_instruction(c, 0x0059e2a4u, 6u, 0xaf034415ffull, 0x0ull);
    {   /* 0059e2a4 CALL dword ptr [0xaf0344] */
        uint32_t t_ = rd32(0xaf0344u);
        c->r[4] -= 4; wr32(c->r[4], 0x59e2aau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059e2aau);
    s3_instruction(c, 0x0059e2aau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059e2aa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059e2adu, 6u, 0xdc8689ull, 0x0ull);
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[0]));  /* 0059e2ad MOV dword ptr [ESI + 0xdc],EAX */
    s3_instruction(c, 0x0059e2b3u, 1u, 0x5full, 0x0ull);
    {   /* 0059e2b3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0059e2b4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0059e2b4 MOV EAX,ESI */
    s3_instruction(c, 0x0059e2b6u, 1u, 0x5eull, 0x0ull);
    {   /* 0059e2b6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059e2b7u, 1u, 0x5bull, 0x0ull);
    {   /* 0059e2b7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0059e2b8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059e2b8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059e2bfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059e2bf LEAVE */
    s3_instruction(c, 0x0059e2c0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059e2c0 RET */
}
void fn_0059e2c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e2c1u, 5u, 0xa90418b8ull, 0x0ull);
    c->r[0] = 0xa90418u;  /* 0059e2c1 MOV EAX,0xa90418 */
    s3_instruction(c, 0x0059e2c6u, 5u, 0x4c28cde8ull, 0x0ull);
    {   /* 0059e2c6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e2cbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059e2cbu);
    s3_instruction(c, 0x0059e2cbu, 1u, 0x51ull, 0x0ull);
    {   /* 0059e2cb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e2ccu, 1u, 0x53ull, 0x0ull);
    {   /* 0059e2cc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e2cdu, 1u, 0x56ull, 0x0ull);
    {   /* 0059e2cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e2ceu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059e2ce MOV ESI,ECX */
    s3_instruction(c, 0x0059e2d0u, 7u, 0xaf5b80f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf5b80u));  /* 0059e2d0 MOV dword ptr [ESI + -0x8],0xaf5b80 */
    s3_instruction(c, 0x0059e2d7u, 7u, 0xaf5b34fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf5b34u));  /* 0059e2d7 MOV dword ptr [ESI + -0x4],0xaf5b34 */
    s3_instruction(c, 0x0059e2deu, 1u, 0x57ull, 0x0ull);
    {   /* 0059e2de PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e2dfu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0059e2df MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0059e2e2u, 6u, 0xaf5b3006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5b30u));  /* 0059e2e2 MOV dword ptr [ESI],0xaf5b30 */
    s3_instruction(c, 0x0059e2e8u, 2u, 0x46aull, 0x0ull);
    {   /* 0059e2e8 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e2eau, 1u, 0x5bull, 0x0ull);
    {   /* 0059e2ea POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0059e2ebu, 5u, 0x414569bfull, 0x0ull);
    c->r[7] = 0x414569u;  /* 0059e2eb MOV EDI,0x414569 */
    s3_instruction(c, 0x0059e2f0u, 1u, 0x57ull, 0x0ull);
    {   /* 0059e2f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e2f1u, 2u, 0xc6aull, 0x0ull);
    {   /* 0059e2f1 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e2f3u, 1u, 0x53ull, 0x0ull);
    {   /* 0059e2f3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e2f4u, 6u, 0x9c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x9cu);  /* 0059e2f4 LEA EAX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x0059e2fau, 1u, 0x50ull, 0x0ull);
    {   /* 0059e2fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e2fbu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0059e2fb MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0059e2feu, 5u, 0x4c2d95e8ull, 0x0ull);
    {   /* 0059e2fe CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e303u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0059e303u);
    s3_instruction(c, 0x0059e303u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 0059e303 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x0059e309u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0059e309 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0059e30du, 5u, 0xffe8a613e8ull, 0x0ull);
    {   /* 0059e30d CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e312u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0059e312u);
    s3_instruction(c, 0x0059e312u, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 0059e312 MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0059e318u, 2u, 0xc085ull, 0x0ull);
    {   /* 0059e318 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e31au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0059e31a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0059e31eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059e326; }  /* 0059e31e JE 0x59e326 */
    s3_instruction(c, 0x0059e320u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0059e320 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0059e322u, 1u, 0x50ull, 0x0ull);
    {   /* 0059e322 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e323u, 3u, 0x851ffull, 0x0ull);
    {   /* 0059e323 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x59e326u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059e326u);
L_0059e326: ;
    s3_instruction(c, 0x0059e326u, 1u, 0x57ull, 0x0ull);
    {   /* 0059e326 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e327u, 1u, 0x53ull, 0x0ull);
    {   /* 0059e327 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e328u, 1u, 0x53ull, 0x0ull);
    {   /* 0059e328 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e329u, 3u, 0x78468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x78u);  /* 0059e329 LEA EAX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x0059e32cu, 1u, 0x50ull, 0x0ull);
    {   /* 0059e32c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e32du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0059e32d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0059e331u, 5u, 0x4c2d62e8ull, 0x0ull);
    {   /* 0059e331 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e336u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0059e336u);
    s3_instruction(c, 0x0059e336u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0059e336 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e33au, 1u, 0x57ull, 0x0ull);
    {   /* 0059e33a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e33bu, 2u, 0x56aull, 0x0ull);
    {   /* 0059e33b PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e33du, 1u, 0x53ull, 0x0ull);
    {   /* 0059e33d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e33eu, 3u, 0x64468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x64u);  /* 0059e33e LEA EAX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x0059e341u, 1u, 0x50ull, 0x0ull);
    {   /* 0059e341 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e342u, 5u, 0x4c2d51e8ull, 0x0ull);
    {   /* 0059e342 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e347u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0059e347u);
    s3_instruction(c, 0x0059e347u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059e347 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e34bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0059e34b MOV ECX,ESI */
    s3_instruction(c, 0x0059e34du, 5u, 0x4400e6e8ull, 0x0ull);
    {   /* 0059e34d CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e352u);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x0059e352u);
    s3_instruction(c, 0x0059e352u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059e352 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059e355u, 1u, 0x5full, 0x0ull);
    {   /* 0059e355 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0059e356u, 1u, 0x5eull, 0x0ull);
    {   /* 0059e356 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059e357u, 1u, 0x5bull, 0x0ull);
    {   /* 0059e357 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0059e358u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059e358 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059e35fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059e35f LEAVE */
    s3_instruction(c, 0x0059e360u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059e360 RET */
}
void fn_0059e361(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e361u, 2u, 0xc033ull, 0x0ull);
    {   /* 0059e361 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e363u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059e363 RET 0x4 */
}
void fn_0059e366(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e366u, 1u, 0x56ull, 0x0ull);
    {   /* 0059e366 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e367u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059e367 MOV ESI,ECX */
    s3_instruction(c, 0x0059e369u, 5u, 0xffffff53e8ull, 0x0ull);
    {   /* 0059e369 CALL 0x59e2c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e36eu);
        CALL_FN(0059e2c1);
    }
    s3_verify_return(c, 0x0059e36eu);
    s3_instruction(c, 0x0059e36eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0059e36e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e373u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059e383; }  /* 0059e373 JE 0x59e383 */
    s3_instruction(c, 0x0059e375u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0059e375 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0059e378u, 1u, 0x50ull, 0x0ull);
    {   /* 0059e378 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e379u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0059e379 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0059e37eu, 5u, 0xffe64e6ae8ull, 0x0ull);
    {   /* 0059e37e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x59e383u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0059e383u);
L_0059e383: ;
    s3_instruction(c, 0x0059e383u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0059e383 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0059e386u, 1u, 0x5eull, 0x0ull);
    {   /* 0059e386 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059e387u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059e387 RET 0x4 */
}
void fn_0059e38a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e38au, 1u, 0x56ull, 0x0ull);
    {   /* 0059e38a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e38bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059e38b MOV ESI,ECX */
    s3_instruction(c, 0x0059e38du, 5u, 0x43fff1e8ull, 0x0ull);
    {   /* 0059e38d CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e392u);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x0059e392u);
    s3_instruction(c, 0x0059e392u, 2u, 0xc033ull, 0x0ull);
    {   /* 0059e392 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e394u, 3u, 0x704689ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[0]));  /* 0059e394 MOV dword ptr [ESI + 0x70],EAX */
    s3_instruction(c, 0x0059e397u, 3u, 0x784689ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[0]));  /* 0059e397 MOV dword ptr [ESI + 0x78],EAX */
    s3_instruction(c, 0x0059e39au, 6u, 0x808689ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 0059e39a MOV dword ptr [ESI + 0x80],EAX */
    s3_instruction(c, 0x0059e3a0u, 6u, 0xaf5c0406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5c04u));  /* 0059e3a0 MOV dword ptr [ESI],0xaf5c04 */
    s3_instruction(c, 0x0059e3a6u, 7u, 0xaf5bb80446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf5bb8u));  /* 0059e3a6 MOV dword ptr [ESI + 0x4],0xaf5bb8 */
    s3_instruction(c, 0x0059e3adu, 7u, 0xaf5bb40846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf5bb4u));  /* 0059e3ad MOV dword ptr [ESI + 0x8],0xaf5bb4 */
    s3_instruction(c, 0x0059e3b4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0059e3b4 MOV EAX,ESI */
    s3_instruction(c, 0x0059e3b6u, 1u, 0x5eull, 0x0ull);
    {   /* 0059e3b6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059e3b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059e3b7 RET */
}
void fn_0059e3b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e3b8u, 5u, 0xa90442b8ull, 0x0ull);
    c->r[0] = 0xa90442u;  /* 0059e3b8 MOV EAX,0xa90442 */
    s3_instruction(c, 0x0059e3bdu, 5u, 0x4c27d6e8ull, 0x0ull);
    {   /* 0059e3bd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e3c2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059e3c2u);
    s3_instruction(c, 0x0059e3c2u, 1u, 0x51ull, 0x0ull);
    {   /* 0059e3c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e3c3u, 1u, 0x56ull, 0x0ull);
    {   /* 0059e3c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e3c4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059e3c4 MOV ESI,ECX */
    s3_instruction(c, 0x0059e3c6u, 7u, 0xaf5c04f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf5c04u));  /* 0059e3c6 MOV dword ptr [ESI + -0x8],0xaf5c04 */
    s3_instruction(c, 0x0059e3cdu, 7u, 0xaf5bb8fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf5bb8u));  /* 0059e3cd MOV dword ptr [ESI + -0x4],0xaf5bb8 */
    s3_instruction(c, 0x0059e3d4u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0059e3d4 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0059e3d7u, 6u, 0xaf5bb406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5bb4u));  /* 0059e3d7 MOV dword ptr [ESI],0xaf5bb4 */
    s3_instruction(c, 0x0059e3ddu, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 0059e3dd LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x0059e3e0u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0059e3e0 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0059e3e7u, 5u, 0xffe8a539e8ull, 0x0ull);
    {   /* 0059e3e7 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e3ecu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0059e3ecu);
    s3_instruction(c, 0x0059e3ecu, 3u, 0x6c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6cu);  /* 0059e3ec LEA ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x0059e3efu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0059e3ef MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0059e3f3u, 5u, 0xffe8a52de8ull, 0x0ull);
    {   /* 0059e3f3 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e3f8u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0059e3f8u);
    s3_instruction(c, 0x0059e3f8u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0059e3f8 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e3fcu, 3u, 0x644e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64u);  /* 0059e3fc LEA ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x0059e3ffu, 5u, 0xffe8a521e8ull, 0x0ull);
    {   /* 0059e3ff CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e404u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0059e404u);
    s3_instruction(c, 0x0059e404u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059e404 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e408u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0059e408 MOV ECX,ESI */
    s3_instruction(c, 0x0059e40au, 5u, 0x440029e8ull, 0x0ull);
    {   /* 0059e40a CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e40fu);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x0059e40fu);
    s3_instruction(c, 0x0059e40fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059e40f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059e412u, 1u, 0x5eull, 0x0ull);
    {   /* 0059e412 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059e413u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059e413 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059e41au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059e41a LEAVE */
    s3_instruction(c, 0x0059e41bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059e41b RET */
}
void fn_0059e41c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e41cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0059e41c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e41eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059e41e RET 0x4 */
}
void fn_0059e421(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e421u, 1u, 0x56ull, 0x0ull);
    {   /* 0059e421 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e422u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059e422 MOV ESI,ECX */
    s3_instruction(c, 0x0059e424u, 5u, 0xffffff8fe8ull, 0x0ull);
    {   /* 0059e424 CALL 0x59e3b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e429u);
        CALL_FN(0059e3b8);
    }
    s3_verify_return(c, 0x0059e429u);
    s3_instruction(c, 0x0059e429u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0059e429 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e42eu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059e43e; }  /* 0059e42e JE 0x59e43e */
    s3_instruction(c, 0x0059e430u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0059e430 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0059e433u, 1u, 0x50ull, 0x0ull);
    {   /* 0059e433 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e434u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0059e434 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0059e439u, 5u, 0xffe64dafe8ull, 0x0ull);
    {   /* 0059e439 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x59e43eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0059e43eu);
L_0059e43e: ;
    s3_instruction(c, 0x0059e43eu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0059e43e LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0059e441u, 1u, 0x5eull, 0x0ull);
    {   /* 0059e441 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059e442u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059e442 RET 0x4 */
}
void fn_0059e445(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e445u, 5u, 0xa90494b8ull, 0x0ull);
    c->r[0] = 0xa90494u;  /* 0059e445 MOV EAX,0xa90494 */
    s3_instruction(c, 0x0059e44au, 5u, 0x4c2749e8ull, 0x0ull);
    {   /* 0059e44a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e44fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059e44fu);
    s3_instruction(c, 0x0059e44fu, 1u, 0x51ull, 0x0ull);
    {   /* 0059e44f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e450u, 1u, 0x56ull, 0x0ull);
    {   /* 0059e450 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e451u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059e451 MOV ESI,ECX */
    s3_instruction(c, 0x0059e453u, 1u, 0x57ull, 0x0ull);
    {   /* 0059e453 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e454u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0059e454 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0059e457u, 5u, 0x43ff27e8ull, 0x0ull);
    {   /* 0059e457 CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e45cu);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x0059e45cu);
    s3_instruction(c, 0x0059e45cu, 2u, 0xff33ull, 0x0ull);
    {   /* 0059e45c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e45eu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0059e45e MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0059e461u, 3u, 0x747e89ull, 0x0ull);
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[7]));  /* 0059e461 MOV dword ptr [ESI + 0x74],EDI */
    s3_instruction(c, 0x0059e464u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 0059e464 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e469u, 5u, 0x47391d68ull, 0x0ull);
    {   /* 0059e469 PUSH 0x47391d */
        uint32_t v_ = 0x47391du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e46eu, 2u, 0x246aull, 0x0ull);
    {   /* 0059e46e PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e470u, 2u, 0x86aull, 0x0ull);
    {   /* 0059e470 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e472u, 3u, 0x78468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x78u);  /* 0059e472 LEA EAX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x0059e475u, 1u, 0x50ull, 0x0ull);
    {   /* 0059e475 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e476u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0059e476 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0059e47au, 5u, 0x4c35bfe8ull, 0x0ull);
    {   /* 0059e47a CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x59e47fu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0059e47fu);
    s3_instruction(c, 0x0059e47fu, 6u, 0x1a0be89ull, 0x0ull);
    wr32((c->r[6] + 0x1a0u), (uint32_t)(c->r[7]));  /* 0059e47f MOV dword ptr [ESI + 0x1a0],EDI */
    s3_instruction(c, 0x0059e485u, 6u, 0x1a4be89ull, 0x0ull);
    wr32((c->r[6] + 0x1a4u), (uint32_t)(c->r[7]));  /* 0059e485 MOV dword ptr [ESI + 0x1a4],EDI */
    s3_instruction(c, 0x0059e48bu, 6u, 0x1a88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1a8u);  /* 0059e48b LEA ECX,dword ptr [ESI + 0x1a8] */
    s3_instruction(c, 0x0059e491u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0059e491 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0059e495u, 5u, 0x34651be8ull, 0x0ull);
    {   /* 0059e495 CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e49au);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x0059e49au);
    s3_instruction(c, 0x0059e49au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059e49a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059e49du, 6u, 0x6bcbe89ull, 0x0ull);
    wr32((c->r[6] + 0x6bcu), (uint32_t)(c->r[7]));  /* 0059e49d MOV dword ptr [ESI + 0x6bc],EDI */
    s3_instruction(c, 0x0059e4a3u, 6u, 0x6c0be89ull, 0x0ull);
    wr32((c->r[6] + 0x6c0u), (uint32_t)(c->r[7]));  /* 0059e4a3 MOV dword ptr [ESI + 0x6c0],EDI */
    s3_instruction(c, 0x0059e4a9u, 6u, 0x6d4be89ull, 0x0ull);
    wr32((c->r[6] + 0x6d4u), (uint32_t)(c->r[7]));  /* 0059e4a9 MOV dword ptr [ESI + 0x6d4],EDI */
    s3_instruction(c, 0x0059e4afu, 6u, 0x6d8be89ull, 0x0ull);
    wr32((c->r[6] + 0x6d8u), (uint32_t)(c->r[7]));  /* 0059e4af MOV dword ptr [ESI + 0x6d8],EDI */
    s3_instruction(c, 0x0059e4b5u, 6u, 0x6dcbe89ull, 0x0ull);
    wr32((c->r[6] + 0x6dcu), (uint32_t)(c->r[7]));  /* 0059e4b5 MOV dword ptr [ESI + 0x6dc],EDI */
    s3_instruction(c, 0x0059e4bbu, 6u, 0xaf5c8806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5c88u));  /* 0059e4bb MOV dword ptr [ESI],0xaf5c88 */
    s3_instruction(c, 0x0059e4c1u, 7u, 0xaf5c3c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf5c3cu));  /* 0059e4c1 MOV dword ptr [ESI + 0x4],0xaf5c3c */
    s3_instruction(c, 0x0059e4c8u, 7u, 0xaf5c380846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf5c38u));  /* 0059e4c8 MOV dword ptr [ESI + 0x8],0xaf5c38 */
    s3_instruction(c, 0x0059e4cfu, 1u, 0x5full, 0x0ull);
    {   /* 0059e4cf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0059e4d0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0059e4d0 MOV EAX,ESI */
    s3_instruction(c, 0x0059e4d2u, 1u, 0x5eull, 0x0ull);
    {   /* 0059e4d2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059e4d3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059e4d3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059e4dau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059e4da LEAVE */
    s3_instruction(c, 0x0059e4dbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059e4db RET */
}
void fn_0059e4dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e4dcu, 5u, 0xa9052bb8ull, 0x0ull);
    c->r[0] = 0xa9052bu;  /* 0059e4dc MOV EAX,0xa9052b */
    s3_instruction(c, 0x0059e4e1u, 5u, 0x4c26b2e8ull, 0x0ull);
    {   /* 0059e4e1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e4e6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059e4e6u);
    s3_instruction(c, 0x0059e4e6u, 1u, 0x51ull, 0x0ull);
    {   /* 0059e4e6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e4e7u, 1u, 0x56ull, 0x0ull);
    {   /* 0059e4e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e4e8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059e4e8 MOV ESI,ECX */
    s3_instruction(c, 0x0059e4eau, 7u, 0xaf5c88f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf5c88u));  /* 0059e4ea MOV dword ptr [ESI + -0x8],0xaf5c88 */
    s3_instruction(c, 0x0059e4f1u, 7u, 0xaf5c3cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf5c3cu));  /* 0059e4f1 MOV dword ptr [ESI + -0x4],0xaf5c3c */
    s3_instruction(c, 0x0059e4f8u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0059e4f8 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0059e4fbu, 6u, 0xaf5c3806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5c38u));  /* 0059e4fb MOV dword ptr [ESI],0xaf5c38 */
    s3_instruction(c, 0x0059e501u, 6u, 0x6d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6d4u);  /* 0059e501 LEA ECX,dword ptr [ESI + 0x6d4] */
    s3_instruction(c, 0x0059e507u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 0059e507 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0059e50eu, 5u, 0xffec500ae8ull, 0x0ull);
    {   /* 0059e50e CALL 0x46351d */
        c->r[4] -= 4; wr32(c->r[4], 0x59e513u);
        recomp_call(c, 0x46351du);
    }
    s3_verify_return(c, 0x0059e513u);
    s3_instruction(c, 0x0059e513u, 6u, 0x6d08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6d0u);  /* 0059e513 LEA ECX,dword ptr [ESI + 0x6d0] */
    s3_instruction(c, 0x0059e519u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0059e519 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0059e51du, 5u, 0xffec6472e8ull, 0x0ull);
    {   /* 0059e51d CALL 0x464994 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e522u);
        recomp_call(c, 0x464994u);
    }
    s3_verify_return(c, 0x0059e522u);
    s3_instruction(c, 0x0059e522u, 6u, 0x6c88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6c8u);  /* 0059e522 LEA ECX,dword ptr [ESI + 0x6c8] */
    s3_instruction(c, 0x0059e528u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0059e528 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0059e52cu, 5u, 0xffe8a420e8ull, 0x0ull);
    {   /* 0059e52c CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e531u);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x0059e531u);
    s3_instruction(c, 0x0059e531u, 6u, 0x6b88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6b8u);  /* 0059e531 LEA ECX,dword ptr [ESI + 0x6b8] */
    s3_instruction(c, 0x0059e537u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0059e537 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0059e53bu, 5u, 0xffeb8d05e8ull, 0x0ull);
    {   /* 0059e53b CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e540u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x0059e540u);
    s3_instruction(c, 0x0059e540u, 6u, 0x6b48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6b4u);  /* 0059e540 LEA ECX,dword ptr [ESI + 0x6b4] */
    s3_instruction(c, 0x0059e546u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0059e546 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0059e54au, 5u, 0x19d3e8ull, 0x0ull);
    {   /* 0059e54a CALL 0x59ff22 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e54fu);
        CALL_FN(0059ff22);
    }
    s3_verify_return(c, 0x0059e54fu);
    s3_instruction(c, 0x0059e54fu, 6u, 0x1a08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1a0u);  /* 0059e54f LEA ECX,dword ptr [ESI + 0x1a0] */
    s3_instruction(c, 0x0059e555u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0059e555 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0059e559u, 5u, 0x348645e8ull, 0x0ull);
    {   /* 0059e559 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e55eu);
        CALL_FN(008e6ba3);
    }
    s3_verify_return(c, 0x0059e55eu);
    s3_instruction(c, 0x0059e55eu, 6u, 0x19c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x19cu);  /* 0059e55e LEA ECX,dword ptr [ESI + 0x19c] */
    s3_instruction(c, 0x0059e564u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0059e564 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0059e568u, 5u, 0xffe95ecfe8ull, 0x0ull);
    {   /* 0059e568 CALL 0x43443c */
        c->r[4] -= 4; wr32(c->r[4], 0x59e56du);
        recomp_call(c, 0x43443cu);
    }
    s3_verify_return(c, 0x0059e56du);
    s3_instruction(c, 0x0059e56du, 6u, 0x1988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x198u);  /* 0059e56d LEA ECX,dword ptr [ESI + 0x198] */
    s3_instruction(c, 0x0059e573u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0059e573 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0059e577u, 5u, 0xffe95ec0e8ull, 0x0ull);
    {   /* 0059e577 CALL 0x43443c */
        c->r[4] -= 4; wr32(c->r[4], 0x59e57cu);
        recomp_call(c, 0x43443cu);
    }
    s3_verify_return(c, 0x0059e57cu);
    s3_instruction(c, 0x0059e57cu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 0059e57c PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e581u, 2u, 0x246aull, 0x0ull);
    {   /* 0059e581 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e583u, 2u, 0x86aull, 0x0ull);
    {   /* 0059e583 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e585u, 3u, 0x70468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x70u);  /* 0059e585 LEA EAX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0059e588u, 1u, 0x50ull, 0x0ull);
    {   /* 0059e588 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e589u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0059e589 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0059e58du, 5u, 0x4c2b06e8ull, 0x0ull);
    {   /* 0059e58d CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e592u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0059e592u);
    s3_instruction(c, 0x0059e592u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0059e592 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e596u, 3u, 0x684e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x68u);  /* 0059e596 LEA ECX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x0059e599u, 5u, 0xffed58a9e8ull, 0x0ull);
    {   /* 0059e599 CALL 0x473e47 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e59eu);
        CALL_FN(00473e47);
    }
    s3_verify_return(c, 0x0059e59eu);
    s3_instruction(c, 0x0059e59eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059e59e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e5a2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0059e5a2 MOV ECX,ESI */
    s3_instruction(c, 0x0059e5a4u, 5u, 0x43fe8fe8ull, 0x0ull);
    {   /* 0059e5a4 CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e5a9u);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x0059e5a9u);
    s3_instruction(c, 0x0059e5a9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059e5a9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059e5acu, 1u, 0x5eull, 0x0ull);
    {   /* 0059e5ac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059e5adu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059e5ad MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059e5b4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059e5b4 LEAVE */
    s3_instruction(c, 0x0059e5b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059e5b5 RET */
}
void fn_0059e5b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e5b6u, 2u, 0xc033ull, 0x0ull);
    {   /* 0059e5b6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e5b8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059e5b8 RET 0x4 */
}
void fn_0059e5bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e5bbu, 6u, 0x1a4c181ull, 0x0ull);
    {   /* 0059e5bb ADD ECX,0x1a4 */
        uint32_t a_ = c->r[1], b_ = 0x1a4u;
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
    s3_instruction(c, 0x0059e5c1u, 5u, 0x34885de9ull, 0x0ull);
    c->eip = 0x59e5c1u; recomp_jump(c, 0x8e6e23u); return;  /* 0059e5c1 JMP 0x8e6e23 */
}
void fn_0059e5c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e5c6u, 1u, 0x56ull, 0x0ull);
    {   /* 0059e5c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e5c7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059e5c7 MOV ESI,ECX */
    s3_instruction(c, 0x0059e5c9u, 5u, 0xffffff0ee8ull, 0x0ull);
    {   /* 0059e5c9 CALL 0x59e4dc */
        c->r[4] -= 4; wr32(c->r[4], 0x59e5ceu);
        CALL_FN(0059e4dc);
    }
    s3_verify_return(c, 0x0059e5ceu);
    s3_instruction(c, 0x0059e5ceu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0059e5ce TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e5d3u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059e5e3; }  /* 0059e5d3 JE 0x59e5e3 */
    s3_instruction(c, 0x0059e5d5u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0059e5d5 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0059e5d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0059e5d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e5d9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0059e5d9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0059e5deu, 5u, 0xffe64c0ae8ull, 0x0ull);
    {   /* 0059e5de CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x59e5e3u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0059e5e3u);
L_0059e5e3: ;
    s3_instruction(c, 0x0059e5e3u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0059e5e3 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0059e5e6u, 1u, 0x5eull, 0x0ull);
    {   /* 0059e5e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059e5e7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059e5e7 RET 0x4 */
}
void fn_0059eb41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059eb41u, 1u, 0x56ull, 0x0ull);
    {   /* 0059eb41 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eb42u, 2u, 0x6aull, 0x0ull);
    {   /* 0059eb42 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eb44u, 5u, 0x3e868ull, 0x0ull);
    {   /* 0059eb44 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eb49u, 5u, 0x25868ull, 0x0ull);
    {   /* 0059eb49 PUSH 0x258 */
        uint32_t v_ = 0x258u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eb4eu, 2u, 0x6aull, 0x0ull);
    {   /* 0059eb4e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eb50u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059eb50 MOV ESI,ECX */
    s3_instruction(c, 0x0059eb52u, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 0059eb52 MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x0059eb58u, 2u, 0x6aull, 0x0ull);
    {   /* 0059eb58 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eb5au, 5u, 0xffea07a2e8ull, 0x0ull);
    {   /* 0059eb5a CALL 0x43f301 */
        c->r[4] -= 4; wr32(c->r[4], 0x59eb5fu);
        CALL_FN(0043f301);
    }
    s3_verify_return(c, 0x0059eb5fu);
    s3_instruction(c, 0x0059eb5fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0059eb5f MOV ECX,ESI */
    s3_instruction(c, 0x0059eb61u, 5u, 0x1d82ffe8ull, 0x0ull);
    {   /* 0059eb61 CALL 0x776e65 */
        c->r[4] -= 4; wr32(c->r[4], 0x59eb66u);
        CALL_FN(00776e65);
    }
    s3_verify_return(c, 0x0059eb66u);
    s3_instruction(c, 0x0059eb66u, 2u, 0x6aull, 0x0ull);
    {   /* 0059eb66 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eb68u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 0059eb68 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x0059eb6bu, 5u, 0xffe89ba2e8ull, 0x0ull);
    {   /* 0059eb6b CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x59eb70u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0059eb70u);
    s3_instruction(c, 0x0059eb70u, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 0059eb70 LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x0059eb73u, 5u, 0x441537e8ull, 0x0ull);
    {   /* 0059eb73 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x59eb78u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0059eb78u);
    s3_instruction(c, 0x0059eb78u, 6u, 0x46c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x46cu);  /* 0059eb78 LEA ECX,dword ptr [ESI + 0x46c] */
    s3_instruction(c, 0x0059eb7eu, 5u, 0x44152ce8ull, 0x0ull);
    {   /* 0059eb7e CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x59eb83u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0059eb83u);
    s3_instruction(c, 0x0059eb83u, 6u, 0xa088e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa08u);  /* 0059eb83 LEA ECX,dword ptr [ESI + 0xa08] */
    s3_instruction(c, 0x0059eb89u, 5u, 0x441521e8ull, 0x0ull);
    {   /* 0059eb89 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x59eb8eu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0059eb8eu);
    s3_instruction(c, 0x0059eb8eu, 6u, 0xf9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf9cu);  /* 0059eb8e LEA ECX,dword ptr [ESI + 0xf9c] */
    s3_instruction(c, 0x0059eb94u, 5u, 0x441516e8ull, 0x0ull);
    {   /* 0059eb94 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x59eb99u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0059eb99u);
    s3_instruction(c, 0x0059eb99u, 6u, 0x15488e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1548u);  /* 0059eb99 LEA ECX,dword ptr [ESI + 0x1548] */
    s3_instruction(c, 0x0059eb9fu, 5u, 0x44150be8ull, 0x0ull);
    {   /* 0059eb9f CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x59eba4u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0059eba4u);
    s3_instruction(c, 0x0059eba4u, 6u, 0x16088e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1608u);  /* 0059eba4 LEA ECX,dword ptr [ESI + 0x1608] */
    s3_instruction(c, 0x0059ebaau, 5u, 0x441500e8ull, 0x0ull);
    {   /* 0059ebaa CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x59ebafu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0059ebafu);
    s3_instruction(c, 0x0059ebafu, 6u, 0x16e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x16e8u);  /* 0059ebaf LEA ECX,dword ptr [ESI + 0x16e8] */
    s3_instruction(c, 0x0059ebb5u, 5u, 0x4414f5e8ull, 0x0ull);
    {   /* 0059ebb5 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x59ebbau);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0059ebbau);
    s3_instruction(c, 0x0059ebbau, 6u, 0x1dd08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1dd0u);  /* 0059ebba LEA ECX,dword ptr [ESI + 0x1dd0] */
    s3_instruction(c, 0x0059ebc0u, 5u, 0x4414eae8ull, 0x0ull);
    {   /* 0059ebc0 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x59ebc5u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0059ebc5u);
    s3_instruction(c, 0x0059ebc5u, 1u, 0x5eull, 0x0ull);
    {   /* 0059ebc5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059ebc6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059ebc6 RET */
}
void fn_0059ebda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059ebdau, 5u, 0xa90668b8ull, 0x0ull);
    c->r[0] = 0xa90668u;  /* 0059ebda MOV EAX,0xa90668 */
    s3_instruction(c, 0x0059ebdfu, 5u, 0x4c1fb4e8ull, 0x0ull);
    {   /* 0059ebdf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ebe4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059ebe4u);
    s3_instruction(c, 0x0059ebe4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0059ebe4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0059ebe7u, 4u, 0x187983ull, 0x0ull);
    {   /* 0059ebe7 CMP dword ptr [ECX + 0x18],0x0 */
        uint32_t ad_ = (c->r[1] + 0x18u);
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
    s3_instruction(c, 0x0059ebebu, 2u, 0x3375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059ec20; }  /* 0059ebeb JNE 0x59ec20 */
    s3_instruction(c, 0x0059ebedu, 7u, 0x11841c7ull, 0x0ull);
    wr32((c->r[1] + 0x18u), (uint32_t)(0x1u));  /* 0059ebed MOV dword ptr [ECX + 0x18],0x1 */
    s3_instruction(c, 0x0059ebf4u, 5u, 0xfb68ull, 0x0ull);
    {   /* 0059ebf4 PUSH 0xfb */
        uint32_t v_ = 0xfbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ebf9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059ebf9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059ebfcu, 5u, 0x14ddcde8ull, 0x0ull);
    {   /* 0059ebfc CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x59ec01u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0059ec01u);
    s3_instruction(c, 0x0059ec01u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0059ec01 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0059ec07u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0059ec07 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059ec0bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0059ec0b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059ec0eu, 1u, 0x50ull, 0x0ull);
    {   /* 0059ec0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ec0fu, 5u, 0xffef7767e8ull, 0x0ull);
    {   /* 0059ec0f CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x59ec14u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0059ec14u);
    s3_instruction(c, 0x0059ec14u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059ec14 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059ec18u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0059ec18 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059ec1bu, 5u, 0xffe8a0d1e8ull, 0x0ull);
    {   /* 0059ec1b CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ec20u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0059ec20u);
L_0059ec20: ;
    s3_instruction(c, 0x0059ec20u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059ec20 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059ec23u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059ec23 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059ec2au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059ec2a LEAVE */
    s3_instruction(c, 0x0059ec2bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059ec2b RET */
}
void fn_0059ec2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059ec2cu, 5u, 0x29de9ull, 0x0ull);
    TAIL_FN(0059eece); return;  /* 0059ec2c JMP 0x59eece */
}
void fn_0059ec31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059ec31u, 5u, 0x2f5e9ull, 0x0ull);
    TAIL_FN(0059ef2b); return;  /* 0059ec31 JMP 0x59ef2b */
}
void fn_0059ec36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059ec36u, 5u, 0xa9067cb8ull, 0x0ull);
    c->r[0] = 0xa9067cu;  /* 0059ec36 MOV EAX,0xa9067c */
    s3_instruction(c, 0x0059ec3bu, 5u, 0x4c1f58e8ull, 0x0ull);
    {   /* 0059ec3b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ec40u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059ec40u);
    s3_instruction(c, 0x0059ec40u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 0059ec40 SUB ESP,0x24 */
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
    s3_instruction(c, 0x0059ec43u, 1u, 0x53ull, 0x0ull);
    {   /* 0059ec43 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ec44u, 1u, 0x56ull, 0x0ull);
    {   /* 0059ec44 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ec45u, 1u, 0x57ull, 0x0ull);
    {   /* 0059ec45 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ec46u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059ec46 MOV ESI,ECX */
    s3_instruction(c, 0x0059ec48u, 2u, 0xff33ull, 0x0ull);
    {   /* 0059ec48 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059ec4au, 3u, 0x187e39ull, 0x0ull);
    {   /* 0059ec4a CMP dword ptr [ESI + 0x18],EDI */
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
    s3_instruction(c, 0x0059ec4du, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059ec54; }  /* 0059ec4d JNE 0x59ec54 */
    s3_instruction(c, 0x0059ec4fu, 3u, 0x107d39ull, 0x0ull);
    {   /* 0059ec4f CMP dword ptr [EBP + 0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x0059ec52u, 2u, 0x77full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0059ec5b; }  /* 0059ec52 JG 0x59ec5b */
L_0059ec54: ;
    s3_instruction(c, 0x0059ec54u, 2u, 0xc033ull, 0x0ull);
    {   /* 0059ec54 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059ec56u, 5u, 0x1d3e9ull, 0x0ull);
    goto L_0059ee2e;  /* 0059ec56 JMP 0x59ee2e */
L_0059ec5b: ;
    s3_instruction(c, 0x0059ec5bu, 5u, 0xfd68ull, 0x0ull);
    {   /* 0059ec5b PUSH 0xfd */
        uint32_t v_ = 0xfdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ec60u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0059ec60 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0059ec63u, 5u, 0x14dd66e8ull, 0x0ull);
    {   /* 0059ec63 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x59ec68u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0059ec68u);
    s3_instruction(c, 0x0059ec68u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0059ec68 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0059ec6bu, 2u, 0xc72bull, 0x0ull);
    {   /* 0059ec6b SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0059ec6du, 2u, 0x16aull, 0x0ull);
    {   /* 0059ec6d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ec6fu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0059ec6f MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0059ec72u, 1u, 0x5bull, 0x0ull);
    {   /* 0059ec72 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0059ec73u, 6u, 0xde840full, 0x0ull);
    if (c->eflags_zf) { goto L_0059ed57; }  /* 0059ec73 JE 0x59ed57 */
    s3_instruction(c, 0x0059ec79u, 1u, 0x48ull, 0x0ull);
    {   /* 0059ec79 DEC EAX */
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
    s3_instruction(c, 0x0059ec7au, 6u, 0x169850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0059ede9; }  /* 0059ec7a JNE 0x59ede9 */
    s3_instruction(c, 0x0059ec80u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0059ec80 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0059ec83u, 1u, 0x50ull, 0x0ull);
    {   /* 0059ec83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ec84u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0059ec84 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059ec87u, 1u, 0x50ull, 0x0ull);
    {   /* 0059ec87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ec88u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0059ec88 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059ec8bu, 1u, 0x50ull, 0x0ull);
    {   /* 0059ec8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ec8cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0059ec8c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0059ec8fu, 1u, 0x50ull, 0x0ull);
    {   /* 0059ec8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ec90u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0059ec90 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059ec93u, 1u, 0x50ull, 0x0ull);
    {   /* 0059ec93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ec94u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0059ec94 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0059ec97u, 1u, 0x50ull, 0x0ull);
    {   /* 0059ec97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ec98u, 1u, 0x56ull, 0x0ull);
    {   /* 0059ec98 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ec99u, 3u, 0x1475ffull, 0x0ull);
    {   /* 0059ec99 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ec9cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0059ec9c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ec9fu, 5u, 0xeac7e8ull, 0x0ull);
    {   /* 0059ec9f CALL 0x5ad76b */
        c->r[4] -= 4; wr32(c->r[4], 0x59eca4u);
        CALL_FN(005ad76b);
    }
    s3_verify_return(c, 0x0059eca4u);
    s3_instruction(c, 0x0059eca4u, 3u, 0x24c483ull, 0x0ull);
    {   /* 0059eca4 ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x0059eca7u, 2u, 0xc33bull, 0x0ull);
    {   /* 0059eca7 CMP EAX,EBX */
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
    s3_instruction(c, 0x0059eca9u, 6u, 0x171850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0059ee20; }  /* 0059eca9 JNE 0x59ee20 */
    s3_instruction(c, 0x0059ecafu, 4u, 0xf045b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xfffffff0u)));  /* 0059ecaf MOVZX EAX,byte ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059ecb3u, 6u, 0x1e788639ull, 0x0ull);
    {   /* 0059ecb3 CMP dword ptr [ESI + 0x1e78],EAX */
        uint32_t ad_ = (c->r[6] + 0x1e78u);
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
    s3_instruction(c, 0x0059ecb9u, 2u, 0x707full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0059ed2b; }  /* 0059ecb9 JG 0x59ed2b */
    s3_instruction(c, 0x0059ecbbu, 6u, 0x1e7c8639ull, 0x0ull);
    {   /* 0059ecbb CMP dword ptr [ESI + 0x1e7c],EAX */
        uint32_t ad_ = (c->r[6] + 0x1e7cu);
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
    s3_instruction(c, 0x0059ecc1u, 2u, 0x687cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0059ed2b; }  /* 0059ecc1 JL 0x59ed2b */
    s3_instruction(c, 0x0059ecc3u, 2u, 0x126aull, 0x0ull);
    {   /* 0059ecc3 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ecc5u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0059ecc5 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0059ecc8u, 5u, 0xffe6787ce8ull, 0x0ull);
    {   /* 0059ecc8 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59eccdu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059eccdu);
    s3_instruction(c, 0x0059eccdu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0059eccd MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0059ecd0u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0059ecd0 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0059ecd3u, 1u, 0x50ull, 0x0ull);
    {   /* 0059ecd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ecd4u, 5u, 0xfff446ffe8ull, 0x0ull);
    {   /* 0059ecd4 CALL 0x4e33d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ecd9u);
        CALL_FN(004e33d8);
    }
    s3_verify_return(c, 0x0059ecd9u);
    s3_instruction(c, 0x0059ecd9u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0059ecd9 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ecdcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0059ecdc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0059ecdfu, 5u, 0xffe678c2e8ull, 0x0ull);
    {   /* 0059ecdf CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ece4u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059ece4u);
    s3_instruction(c, 0x0059ece4u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0059ece4 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ece7u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0059ece7 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0059eceau, 5u, 0xffe678b7e8ull, 0x0ull);
    {   /* 0059ecea CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ecefu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059ecefu);
    s3_instruction(c, 0x0059ecefu, 3u, 0x875ffull, 0x0ull);
    {   /* 0059ecef PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ecf2u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0059ecf2 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0059ecf5u, 5u, 0xffe678ace8ull, 0x0ull);
    {   /* 0059ecf5 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ecfau);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059ecfau);
    s3_instruction(c, 0x0059ecfau, 3u, 0xe475ffull, 0x0ull);
    {   /* 0059ecfa PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ecfdu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0059ecfd LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0059ed00u, 5u, 0xffe678a1e8ull, 0x0ull);
    {   /* 0059ed00 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ed05u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059ed05u);
    s3_instruction(c, 0x0059ed05u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0059ed05 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ed08u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0059ed08 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0059ed0bu, 5u, 0xffe67839e8ull, 0x0ull);
    {   /* 0059ed0b CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ed10u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059ed10u);
    s3_instruction(c, 0x0059ed10u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0059ed10 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ed13u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0059ed13 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0059ed16u, 5u, 0xffe6782ee8ull, 0x0ull);
    {   /* 0059ed16 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ed1bu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059ed1bu);
    s3_instruction(c, 0x0059ed1bu, 3u, 0xe075ffull, 0x0ull);
    {   /* 0059ed1b PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ed1eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0059ed1e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0059ed21u, 5u, 0xffe67880e8ull, 0x0ull);
    {   /* 0059ed21 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ed26u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059ed26u);
    s3_instruction(c, 0x0059ed26u, 5u, 0xafe9ull, 0x0ull);
    goto L_0059edda;  /* 0059ed26 JMP 0x59edda */
L_0059ed2b: ;
    s3_instruction(c, 0x0059ed2bu, 1u, 0x57ull, 0x0ull);
    {   /* 0059ed2b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ed2cu, 1u, 0x57ull, 0x0ull);
    {   /* 0059ed2c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ed2du, 1u, 0x57ull, 0x0ull);
    {   /* 0059ed2d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ed2eu, 1u, 0x57ull, 0x0ull);
    {   /* 0059ed2e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ed2fu, 1u, 0x51ull, 0x0ull);
    {   /* 0059ed2f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ed30u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0059ed30 MOV EAX,ESP */
    s3_instruction(c, 0x0059ed32u, 3u, 0x146589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[4]));  /* 0059ed32 MOV dword ptr [EBP + 0x14],ESP */
    s3_instruction(c, 0x0059ed35u, 5u, 0x12a168ull, 0x0ull);
    {   /* 0059ed35 PUSH 0x12a1 */
        uint32_t v_ = 0x12a1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ed3au, 1u, 0x50ull, 0x0ull);
    {   /* 0059ed3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ed3bu, 5u, 0x1ffac5e8ull, 0x0ull);
    {   /* 0059ed3b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ed40u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0059ed40u);
    s3_instruction(c, 0x0059ed40u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059ed40 MOV ECX,EAX */
    s3_instruction(c, 0x0059ed42u, 5u, 0xffe6770ee8ull, 0x0ull);
    {   /* 0059ed42 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ed47u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0059ed47u);
    s3_instruction(c, 0x0059ed47u, 5u, 0x3f3c91e8ull, 0x0ull);
    {   /* 0059ed47 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x59ed4cu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0059ed4cu);
    s3_instruction(c, 0x0059ed4cu, 3u, 0x14c483ull, 0x0ull);
    {   /* 0059ed4c ADD ESP,0x14 */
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
    s3_instruction(c, 0x0059ed4fu, 2u, 0x46aull, 0x0ull);
    {   /* 0059ed4f PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ed51u, 1u, 0x5full, 0x0ull);
    {   /* 0059ed51 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0059ed52u, 5u, 0xc9e9ull, 0x0ull);
    goto L_0059ee20;  /* 0059ed52 JMP 0x59ee20 */
L_0059ed57: ;
    s3_instruction(c, 0x0059ed57u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0059ed57 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059ed5au, 1u, 0x50ull, 0x0ull);
    {   /* 0059ed5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ed5bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0059ed5b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059ed5eu, 1u, 0x50ull, 0x0ull);
    {   /* 0059ed5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ed5fu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0059ed5f LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0059ed62u, 1u, 0x50ull, 0x0ull);
    {   /* 0059ed62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ed63u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0059ed63 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0059ed66u, 1u, 0x50ull, 0x0ull);
    {   /* 0059ed66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ed67u, 1u, 0x56ull, 0x0ull);
    {   /* 0059ed67 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ed68u, 3u, 0x1475ffull, 0x0ull);
    {   /* 0059ed68 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ed6bu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0059ed6b PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ed6eu, 5u, 0xa70de8ull, 0x0ull);
    {   /* 0059ed6e CALL 0x5a9480 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ed73u);
        CALL_FN(005a9480);
    }
    s3_verify_return(c, 0x0059ed73u);
    s3_instruction(c, 0x0059ed73u, 3u, 0x1cc483ull, 0x0ull);
    {   /* 0059ed73 ADD ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x0059ed76u, 2u, 0xc33bull, 0x0ull);
    {   /* 0059ed76 CMP EAX,EBX */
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
    s3_instruction(c, 0x0059ed78u, 6u, 0xa2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0059ee20; }  /* 0059ed78 JNE 0x59ee20 */
    s3_instruction(c, 0x0059ed7eu, 7u, 0x98967f0c7d81ull, 0x0ull);
    {   /* 0059ed7e CMP dword ptr [EBP + 0xc],0x98967f */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x98967fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059ed85u, 2u, 0x757full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0059edfc; }  /* 0059ed85 JG 0x59edfc */
    s3_instruction(c, 0x0059ed87u, 4u, 0x6d0c7d83ull, 0x0ull);
    {   /* 0059ed87 CMP dword ptr [EBP + 0xc],0x6d */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x6du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059ed8bu, 2u, 0x6f7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0059edfc; }  /* 0059ed8b JLE 0x59edfc */
    s3_instruction(c, 0x0059ed8du, 2u, 0x26aull, 0x0ull);
    {   /* 0059ed8d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ed8fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0059ed8f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0059ed92u, 5u, 0xffe677b2e8ull, 0x0ull);
    {   /* 0059ed92 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ed97u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059ed97u);
    s3_instruction(c, 0x0059ed97u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0059ed97 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0059ed9au, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0059ed9a LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0059ed9du, 1u, 0x50ull, 0x0ull);
    {   /* 0059ed9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ed9eu, 5u, 0xfff44635e8ull, 0x0ull);
    {   /* 0059ed9e CALL 0x4e33d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x59eda3u);
        CALL_FN(004e33d8);
    }
    s3_verify_return(c, 0x0059eda3u);
    s3_instruction(c, 0x0059eda3u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0059eda3 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eda6u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0059eda6 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0059eda9u, 5u, 0xffe677f8e8ull, 0x0ull);
    {   /* 0059eda9 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59edaeu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059edaeu);
    s3_instruction(c, 0x0059edaeu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0059edae PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059edb1u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0059edb1 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0059edb4u, 5u, 0xffe677ede8ull, 0x0ull);
    {   /* 0059edb4 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59edb9u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059edb9u);
    s3_instruction(c, 0x0059edb9u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0059edb9 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059edbcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0059edbc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0059edbfu, 5u, 0xffe677e2e8ull, 0x0ull);
    {   /* 0059edbf CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59edc4u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059edc4u);
    s3_instruction(c, 0x0059edc4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0059edc4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059edc7u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0059edc7 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0059edcau, 5u, 0xffe6777ae8ull, 0x0ull);
    {   /* 0059edca CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59edcfu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059edcfu);
    s3_instruction(c, 0x0059edcfu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0059edcf PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059edd2u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0059edd2 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0059edd5u, 5u, 0xffe6776fe8ull, 0x0ull);
    {   /* 0059edd5 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59eddau);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059eddau);
L_0059edda: ;
    s3_instruction(c, 0x0059eddau, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0059edda MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0059ede0u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0059ede0 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0059ede3u, 1u, 0x50ull, 0x0ull);
    {   /* 0059ede3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ede4u, 5u, 0xffef7592e8ull, 0x0ull);
    {   /* 0059ede4 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x59ede9u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0059ede9u);
L_0059ede9: ;
    s3_instruction(c, 0x0059ede9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059ede9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059ededu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0059eded LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0059edf0u, 3u, 0x185e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 0059edf0 MOV dword ptr [ESI + 0x18],EBX */
    s3_instruction(c, 0x0059edf3u, 5u, 0xffe89ef9e8ull, 0x0ull);
    {   /* 0059edf3 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x59edf8u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0059edf8u);
    s3_instruction(c, 0x0059edf8u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0059edf8 MOV EAX,EBX */
    s3_instruction(c, 0x0059edfau, 2u, 0x32ebull, 0x0ull);
    goto L_0059ee2e;  /* 0059edfa JMP 0x59ee2e */
L_0059edfc: ;
    s3_instruction(c, 0x0059edfcu, 1u, 0x57ull, 0x0ull);
    {   /* 0059edfc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059edfdu, 1u, 0x57ull, 0x0ull);
    {   /* 0059edfd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059edfeu, 1u, 0x57ull, 0x0ull);
    {   /* 0059edfe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059edffu, 1u, 0x57ull, 0x0ull);
    {   /* 0059edff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ee00u, 1u, 0x51ull, 0x0ull);
    {   /* 0059ee00 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ee01u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0059ee01 MOV EAX,ESP */
    s3_instruction(c, 0x0059ee03u, 3u, 0x146589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[4]));  /* 0059ee03 MOV dword ptr [EBP + 0x14],ESP */
    s3_instruction(c, 0x0059ee06u, 5u, 0x15b868ull, 0x0ull);
    {   /* 0059ee06 PUSH 0x15b8 */
        uint32_t v_ = 0x15b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ee0bu, 1u, 0x50ull, 0x0ull);
    {   /* 0059ee0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ee0cu, 5u, 0x1ff9f4e8ull, 0x0ull);
    {   /* 0059ee0c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ee11u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0059ee11u);
    s3_instruction(c, 0x0059ee11u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059ee11 MOV ECX,EAX */
    s3_instruction(c, 0x0059ee13u, 5u, 0xffe6763de8ull, 0x0ull);
    {   /* 0059ee13 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ee18u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0059ee18u);
    s3_instruction(c, 0x0059ee18u, 5u, 0x3f3bc0e8ull, 0x0ull);
    {   /* 0059ee18 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x59ee1du);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0059ee1du);
    s3_instruction(c, 0x0059ee1du, 3u, 0x14c483ull, 0x0ull);
    {   /* 0059ee1d ADD ESP,0x14 */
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
L_0059ee20: ;
    s3_instruction(c, 0x0059ee20u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059ee20 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059ee24u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0059ee24 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0059ee27u, 5u, 0xffe89ec5e8ull, 0x0ull);
    {   /* 0059ee27 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ee2cu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0059ee2cu);
    s3_instruction(c, 0x0059ee2cu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0059ee2c MOV EAX,EDI */
L_0059ee2e: ;
    s3_instruction(c, 0x0059ee2eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059ee2e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059ee31u, 1u, 0x5full, 0x0ull);
    {   /* 0059ee31 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0059ee32u, 1u, 0x5eull, 0x0ull);
    {   /* 0059ee32 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059ee33u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059ee33 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059ee3au, 1u, 0x5bull, 0x0ull);
    {   /* 0059ee3a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0059ee3bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059ee3b LEAVE */
    s3_instruction(c, 0x0059ee3cu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0059ee3c RET 0x10 */
}
void fn_0059eece(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059eeceu, 5u, 0xa906a4b8ull, 0x0ull);
    c->r[0] = 0xa906a4u;  /* 0059eece MOV EAX,0xa906a4 */
    s3_instruction(c, 0x0059eed3u, 5u, 0x4c1cc0e8ull, 0x0ull);
    {   /* 0059eed3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59eed8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059eed8u);
    s3_instruction(c, 0x0059eed8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0059eed8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0059eedbu, 1u, 0x56ull, 0x0ull);
    {   /* 0059eedb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eedcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059eedc MOV ESI,ECX */
    s3_instruction(c, 0x0059eedeu, 4u, 0x187e83ull, 0x0ull);
    {   /* 0059eede CMP dword ptr [ESI + 0x18],0x0 */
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
    s3_instruction(c, 0x0059eee2u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059eee8; }  /* 0059eee2 JE 0x59eee8 */
    s3_instruction(c, 0x0059eee4u, 2u, 0xc033ull, 0x0ull);
    {   /* 0059eee4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059eee6u, 2u, 0x36ebull, 0x0ull);
    goto L_0059ef1e;  /* 0059eee6 JMP 0x59ef1e */
L_0059eee8: ;
    s3_instruction(c, 0x0059eee8u, 5u, 0xfc68ull, 0x0ull);
    {   /* 0059eee8 PUSH 0xfc */
        uint32_t v_ = 0xfcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eeedu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059eeed LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059eef0u, 5u, 0x14dad9e8ull, 0x0ull);
    {   /* 0059eef0 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x59eef5u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0059eef5u);
    s3_instruction(c, 0x0059eef5u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0059eef5 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0059eefbu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0059eefb AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059eeffu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0059eeff LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059ef02u, 1u, 0x50ull, 0x0ull);
    {   /* 0059ef02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ef03u, 5u, 0xffef7473e8ull, 0x0ull);
    {   /* 0059ef03 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x59ef08u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0059ef08u);
    s3_instruction(c, 0x0059ef08u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059ef08 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059ef0cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0059ef0c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059ef0fu, 7u, 0x11846c7ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(0x1u));  /* 0059ef0f MOV dword ptr [ESI + 0x18],0x1 */
    s3_instruction(c, 0x0059ef16u, 5u, 0xffe89dd6e8ull, 0x0ull);
    {   /* 0059ef16 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ef1bu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0059ef1bu);
    s3_instruction(c, 0x0059ef1bu, 2u, 0x16aull, 0x0ull);
    {   /* 0059ef1b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ef1du, 1u, 0x58ull, 0x0ull);
    {   /* 0059ef1d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0059ef1e: ;
    s3_instruction(c, 0x0059ef1eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059ef1e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059ef21u, 1u, 0x5eull, 0x0ull);
    {   /* 0059ef21 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059ef22u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059ef22 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059ef29u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059ef29 LEAVE */
    s3_instruction(c, 0x0059ef2au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059ef2a RET */
}
void fn_0059ef2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059ef2bu, 5u, 0xa906c2b8ull, 0x0ull);
    c->r[0] = 0xa906c2u;  /* 0059ef2b MOV EAX,0xa906c2 */
    s3_instruction(c, 0x0059ef30u, 5u, 0x4c1c63e8ull, 0x0ull);
    {   /* 0059ef30 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ef35u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059ef35u);
    s3_instruction(c, 0x0059ef35u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 0059ef35 SUB ESP,0x14 */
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
    s3_instruction(c, 0x0059ef38u, 2u, 0x266aull, 0x0ull);
    {   /* 0059ef38 PUSH 0x26 */
        uint32_t v_ = 0x26u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ef3au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0059ef3a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0059ef3du, 5u, 0x14da8ce8ull, 0x0ull);
    {   /* 0059ef3d CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x59ef42u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0059ef42u);
    s3_instruction(c, 0x0059ef42u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0059ef42 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0059ef48u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0059ef48 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059ef4cu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0059ef4c LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0059ef4fu, 1u, 0x50ull, 0x0ull);
    {   /* 0059ef4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ef50u, 5u, 0xffef7426e8ull, 0x0ull);
    {   /* 0059ef50 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x59ef55u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0059ef55u);
    s3_instruction(c, 0x0059ef55u, 2u, 0x186aull, 0x0ull);
    {   /* 0059ef55 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ef57u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0059ef57 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0059ef5cu, 5u, 0xffe64104e8ull, 0x0ull);
    {   /* 0059ef5c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ef61u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0059ef61u);
    TAIL_FN(0059ef61); return;
}
void fn_0059ef61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059ef61u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059ef61 MOV ECX,EAX */
    s3_instruction(c, 0x0059ef63u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0059ef63 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0059ef66u, 2u, 0xc985ull, 0x0ull);
    {   /* 0059ef66 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059ef68u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0059ef68 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0059ef6cu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059ef75; }  /* 0059ef6c JE 0x59ef75 */
    s3_instruction(c, 0x0059ef6eu, 5u, 0xffffdc1fe8ull, 0x0ull);
    {   /* 0059ef6e CALL 0x59cb92 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ef73u);
        recomp_call(c, 0x59cb92u);
    }
    s3_verify_return(c, 0x0059ef73u);
    s3_instruction(c, 0x0059ef73u, 2u, 0x2ebull, 0x0ull);
    goto L_0059ef77;  /* 0059ef73 JMP 0x59ef77 */
L_0059ef75: ;
    s3_instruction(c, 0x0059ef75u, 2u, 0xc033ull, 0x0ull);
    {   /* 0059ef75 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0059ef77: ;
    s3_instruction(c, 0x0059ef77u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0059ef77 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059ef7bu, 2u, 0x6aull, 0x0ull);
    {   /* 0059ef7b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ef7du, 1u, 0x50ull, 0x0ull);
    {   /* 0059ef7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ef7eu, 5u, 0x1d83c4e8ull, 0x0ull);
    {   /* 0059ef7e CALL 0x777347 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ef83u);
        recomp_call(c, 0x777347u);
    }
    s3_verify_return(c, 0x0059ef83u);
    s3_instruction(c, 0x0059ef83u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059ef83 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059ef87u, 1u, 0x59ull, 0x0ull);
    {   /* 0059ef87 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059ef88u, 1u, 0x59ull, 0x0ull);
    {   /* 0059ef88 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059ef89u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059ef89 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059ef8cu, 5u, 0xffe89d60e8ull, 0x0ull);
    {   /* 0059ef8c CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ef91u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0059ef91u);
    s3_instruction(c, 0x0059ef91u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059ef91 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059ef94u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059ef94 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059ef9bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059ef9b LEAVE */
    s3_instruction(c, 0x0059ef9cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059ef9c RET */
}
void fn_0059ef9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059ef9du, 5u, 0xa906fcb8ull, 0x0ull);
    c->r[0] = 0xa906fcu;  /* 0059ef9d MOV EAX,0xa906fc */
    s3_instruction(c, 0x0059efa2u, 5u, 0x4c1bf1e8ull, 0x0ull);
    {   /* 0059efa2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59efa7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059efa7u);
    s3_instruction(c, 0x0059efa7u, 3u, 0x34ec83ull, 0x0ull);
    {   /* 0059efa7 SUB ESP,0x34 */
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
    s3_instruction(c, 0x0059efaau, 1u, 0x53ull, 0x0ull);
    {   /* 0059efaa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059efabu, 1u, 0x56ull, 0x0ull);
    {   /* 0059efab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059efacu, 1u, 0x57ull, 0x0ull);
    {   /* 0059efac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059efadu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0059efad LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0059efb0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059efb0 MOV ESI,ECX */
    s3_instruction(c, 0x0059efb2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0059efb2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0059efb5u, 1u, 0x50ull, 0x0ull);
    {   /* 0059efb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059efb6u, 5u, 0xffed0351e8ull, 0x0ull);
    {   /* 0059efb6 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x59efbbu);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x0059efbbu);
    s3_instruction(c, 0x0059efbbu, 3u, 0x3c5e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x3cu);  /* 0059efbb LEA EBX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x0059efbeu, 2u, 0xff33ull, 0x0ull);
    {   /* 0059efbe XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059efc0u, 1u, 0x50ull, 0x0ull);
    {   /* 0059efc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059efc1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0059efc1 MOV ECX,EBX */
    s3_instruction(c, 0x0059efc3u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0059efc3 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0059efc6u, 5u, 0xffe791fee8ull, 0x0ull);
    {   /* 0059efc6 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x59efcbu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0059efcbu);
    s3_instruction(c, 0x0059efcbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0059efcb MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0059efceu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059efce OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059efd2u, 2u, 0xc73bull, 0x0ull);
    {   /* 0059efd2 CMP EAX,EDI */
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
    s3_instruction(c, 0x0059efd4u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059efe0; }  /* 0059efd4 JE 0x59efe0 */
    s3_instruction(c, 0x0059efd6u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0059efd6 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0059efd9u, 1u, 0x50ull, 0x0ull);
    {   /* 0059efd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059efdau, 5u, 0xffe89d34e8ull, 0x0ull);
    {   /* 0059efda CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x59efdfu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0059efdfu);
    s3_instruction(c, 0x0059efdfu, 1u, 0x59ull, 0x0ull);
    {   /* 0059efdf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0059efe0: ;
    s3_instruction(c, 0x0059efe0u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0059efe0 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0059efe2u, 2u, 0xc73bull, 0x0ull);
    {   /* 0059efe2 CMP EAX,EDI */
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
    s3_instruction(c, 0x0059efe4u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059efee; }  /* 0059efe4 JE 0x59efee */
    s3_instruction(c, 0x0059efe6u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0059efe6 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0059efe9u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0059efe9 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0059efecu, 2u, 0x3ebull, 0x0ull);
    goto L_0059eff1;  /* 0059efec JMP 0x59eff1 */
L_0059efee: ;
    s3_instruction(c, 0x0059efeeu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0059efee MOV dword ptr [EBP + -0x14],EDI */
L_0059eff1: ;
    s3_instruction(c, 0x0059eff1u, 2u, 0x26aull, 0x0ull);
    {   /* 0059eff1 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eff3u, 1u, 0x57ull, 0x0ull);
    {   /* 0059eff3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eff4u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0059eff4 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059eff7u, 1u, 0x50ull, 0x0ull);
    {   /* 0059eff7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eff8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0059eff8 MOV ECX,EBX */
    s3_instruction(c, 0x0059effau, 5u, 0xffed4783e8ull, 0x0ull);
    {   /* 0059effa CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x59efffu);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x0059efffu);
    s3_instruction(c, 0x0059efffu, 3u, 0x404e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x40u);  /* 0059efff LEA ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x0059f002u, 1u, 0x50ull, 0x0ull);
    {   /* 0059f002 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f003u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0059f003 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0059f00au, 5u, 0xffe791bae8ull, 0x0ull);
    {   /* 0059f00a CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f00fu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0059f00fu);
    s3_instruction(c, 0x0059f00fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059f00f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f013u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0059f013 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059f016u, 5u, 0xffe672c4e8ull, 0x0ull);
    {   /* 0059f016 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x59f01bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0059f01bu);
    s3_instruction(c, 0x0059f01bu, 4u, 0x2ec7d83ull, 0x0ull);
    {   /* 0059f01b CMP dword ptr [EBP + -0x14],0x2 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0059f01fu, 5u, 0xaf21e4bfull, 0x0ull);
    c->r[7] = 0xaf21e4u;  /* 0059f01f MOV EDI,0xaf21e4 */
    s3_instruction(c, 0x0059f024u, 2u, 0x3a7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0059f060; }  /* 0059f024 JLE 0x59f060 */
    s3_instruction(c, 0x0059f026u, 4u, 0xf06583ull, 0x0ull);
    {   /* 0059f026 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f02au, 2u, 0xff6aull, 0x0ull);
    {   /* 0059f02a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f02cu, 1u, 0x57ull, 0x0ull);
    {   /* 0059f02c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f02du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0059f02d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059f030u, 5u, 0xffe755e2e8ull, 0x0ull);
    {   /* 0059f030 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f035u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0059f035u);
    s3_instruction(c, 0x0059f035u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0059f035 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059f038u, 2u, 0xc085ull, 0x0ull);
    {   /* 0059f038 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f03au, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0059f03a MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0059f041u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059f048; }  /* 0059f041 JE 0x59f048 */
    s3_instruction(c, 0x0059f043u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0059f043 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0059f046u, 2u, 0x2ebull, 0x0ull);
    goto L_0059f04a;  /* 0059f046 JMP 0x59f04a */
L_0059f048: ;
    s3_instruction(c, 0x0059f048u, 2u, 0xc933ull, 0x0ull);
    {   /* 0059f048 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0059f04a: ;
    s3_instruction(c, 0x0059f04au, 1u, 0x51ull, 0x0ull);
    {   /* 0059f04a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f04bu, 1u, 0x50ull, 0x0ull);
    {   /* 0059f04b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f04cu, 3u, 0x404e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x40u);  /* 0059f04c LEA ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x0059f04fu, 5u, 0xffe89cdce8ull, 0x0ull);
    {   /* 0059f04f CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f054u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x0059f054u);
    s3_instruction(c, 0x0059f054u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059f054 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f058u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0059f058 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059f05bu, 5u, 0xffe6727fe8ull, 0x0ull);
    {   /* 0059f05b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x59f060u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0059f060u);
L_0059f060: ;
    s3_instruction(c, 0x0059f060u, 4u, 0x3ec7d83ull, 0x0ull);
    {   /* 0059f060 CMP dword ptr [EBP + -0x14],0x3 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0059f064u, 6u, 0x928e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0059f0fc; }  /* 0059f064 JLE 0x59f0fc */
    s3_instruction(c, 0x0059f06au, 2u, 0xff6aull, 0x0ull);
    {   /* 0059f06a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f06cu, 2u, 0x46aull, 0x0ull);
    {   /* 0059f06c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f06eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0059f06e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059f071u, 1u, 0x50ull, 0x0ull);
    {   /* 0059f071 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f072u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0059f072 MOV ECX,EBX */
    s3_instruction(c, 0x0059f074u, 5u, 0xffed4709e8ull, 0x0ull);
    {   /* 0059f074 CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f079u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x0059f079u);
    s3_instruction(c, 0x0059f079u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0059f079 MOV EBX,EAX */
    s3_instruction(c, 0x0059f07bu, 4u, 0xec6583ull, 0x0ull);
    {   /* 0059f07b AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f07fu, 2u, 0xff6aull, 0x0ull);
    {   /* 0059f07f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f081u, 1u, 0x57ull, 0x0ull);
    {   /* 0059f081 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f082u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0059f082 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0059f085u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0059f085 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0059f08cu, 5u, 0xffe75586e8ull, 0x0ull);
    {   /* 0059f08c CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f091u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0059f091u);
    s3_instruction(c, 0x0059f091u, 1u, 0x53ull, 0x0ull);
    {   /* 0059f091 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f092u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0059f092 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059f095u, 1u, 0x50ull, 0x0ull);
    {   /* 0059f095 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f096u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0059f096 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0059f099u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0059f099 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0059f09du, 5u, 0xffed46bae8ull, 0x0ull);
    {   /* 0059f09d CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x59f0a2u);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x0059f0a2u);
    s3_instruction(c, 0x0059f0a2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0059f0a2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0059f0a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 0059f0a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f0a6u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0059f0a6 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0059f0aau, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059f0b1; }  /* 0059f0aa JE 0x59f0b1 */
    s3_instruction(c, 0x0059f0acu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0059f0ac MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0059f0afu, 2u, 0x2ebull, 0x0ull);
    goto L_0059f0b3;  /* 0059f0af JMP 0x59f0b3 */
L_0059f0b1: ;
    s3_instruction(c, 0x0059f0b1u, 2u, 0xc933ull, 0x0ull);
    {   /* 0059f0b1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0059f0b3: ;
    s3_instruction(c, 0x0059f0b3u, 1u, 0x51ull, 0x0ull);
    {   /* 0059f0b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f0b4u, 1u, 0x50ull, 0x0ull);
    {   /* 0059f0b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f0b5u, 3u, 0x404e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x40u);  /* 0059f0b5 LEA ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x0059f0b8u, 5u, 0xffe89c73e8ull, 0x0ull);
    {   /* 0059f0b8 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f0bdu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x0059f0bdu);
    s3_instruction(c, 0x0059f0bdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0059f0bd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059f0c0u, 2u, 0xc085ull, 0x0ull);
    {   /* 0059f0c0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f0c2u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0059f0c2 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0059f0c6u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059f0d2; }  /* 0059f0c6 JE 0x59f0d2 */
    s3_instruction(c, 0x0059f0c8u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0059f0c8 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0059f0cbu, 1u, 0x50ull, 0x0ull);
    {   /* 0059f0cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f0ccu, 5u, 0xffe89c42e8ull, 0x0ull);
    {   /* 0059f0cc CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f0d1u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0059f0d1u);
    s3_instruction(c, 0x0059f0d1u, 1u, 0x59ull, 0x0ull);
    {   /* 0059f0d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0059f0d2: ;
    s3_instruction(c, 0x0059f0d2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0059f0d2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0059f0d5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0059f0d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f0d7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0059f0d7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0059f0dbu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059f0e7; }  /* 0059f0db JE 0x59f0e7 */
    s3_instruction(c, 0x0059f0ddu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0059f0dd ADD EAX,-0xc */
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
    s3_instruction(c, 0x0059f0e0u, 1u, 0x50ull, 0x0ull);
    {   /* 0059f0e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f0e1u, 5u, 0xffe89c2de8ull, 0x0ull);
    {   /* 0059f0e1 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f0e6u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0059f0e6u);
    s3_instruction(c, 0x0059f0e6u, 1u, 0x59ull, 0x0ull);
    {   /* 0059f0e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0059f0e7: ;
    s3_instruction(c, 0x0059f0e7u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0059f0e7 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059f0eau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059f0ea OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f0eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 0059f0ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f0f0u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059f0fc; }  /* 0059f0f0 JE 0x59f0fc */
    s3_instruction(c, 0x0059f0f2u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0059f0f2 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0059f0f5u, 1u, 0x50ull, 0x0ull);
    {   /* 0059f0f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f0f6u, 5u, 0xffe89c18e8ull, 0x0ull);
    {   /* 0059f0f6 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f0fbu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0059f0fbu);
    s3_instruction(c, 0x0059f0fbu, 1u, 0x59ull, 0x0ull);
    {   /* 0059f0fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0059f0fc: ;
    s3_instruction(c, 0x0059f0fcu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0059f0fc MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0059f0ffu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0059f0ff MOV ECX,EDI */
    s3_instruction(c, 0x0059f101u, 5u, 0xffe67523e8ull, 0x0ull);
    {   /* 0059f101 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f106u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0059f106u);
    s3_instruction(c, 0x0059f106u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0059f106 MOV ECX,EDI */
    s3_instruction(c, 0x0059f108u, 6u, 0x1e6c8689ull, 0x0ull);
    wr32((c->r[6] + 0x1e6cu), (uint32_t)(c->r[0]));  /* 0059f108 MOV dword ptr [ESI + 0x1e6c],EAX */
    s3_instruction(c, 0x0059f10eu, 5u, 0xffe67516e8ull, 0x0ull);
    {   /* 0059f10e CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f113u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0059f113u);
    s3_instruction(c, 0x0059f113u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0059f113 MOV ECX,EDI */
    s3_instruction(c, 0x0059f115u, 6u, 0x1e708689ull, 0x0ull);
    wr32((c->r[6] + 0x1e70u), (uint32_t)(c->r[0]));  /* 0059f115 MOV dword ptr [ESI + 0x1e70],EAX */
    s3_instruction(c, 0x0059f11bu, 5u, 0xffe67509e8ull, 0x0ull);
    {   /* 0059f11b CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f120u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0059f120u);
    s3_instruction(c, 0x0059f120u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0059f120 MOV ECX,EDI */
    s3_instruction(c, 0x0059f122u, 6u, 0x1e748689ull, 0x0ull);
    wr32((c->r[6] + 0x1e74u), (uint32_t)(c->r[0]));  /* 0059f122 MOV dword ptr [ESI + 0x1e74],EAX */
    s3_instruction(c, 0x0059f128u, 5u, 0xffe674fce8ull, 0x0ull);
    {   /* 0059f128 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f12du);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0059f12du);
    s3_instruction(c, 0x0059f12du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0059f12d MOV ECX,EDI */
    s3_instruction(c, 0x0059f12fu, 6u, 0x1e788689ull, 0x0ull);
    wr32((c->r[6] + 0x1e78u), (uint32_t)(c->r[0]));  /* 0059f12f MOV dword ptr [ESI + 0x1e78],EAX */
    s3_instruction(c, 0x0059f135u, 5u, 0xffe674efe8ull, 0x0ull);
    {   /* 0059f135 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f13au);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0059f13au);
    s3_instruction(c, 0x0059f13au, 6u, 0x1e7c8689ull, 0x0ull);
    wr32((c->r[6] + 0x1e7cu), (uint32_t)(c->r[0]));  /* 0059f13a MOV dword ptr [ESI + 0x1e7c],EAX */
    s3_instruction(c, 0x0059f140u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0059f140 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0059f143u, 1u, 0x50ull, 0x0ull);
    {   /* 0059f143 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f144u, 6u, 0xbf03b015ffull, 0x0ull);
    {   /* 0059f144 CALL dword ptr [0xbf03b0] */
        uint32_t t_ = rd32(0xbf03b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x59f14au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059f14au);
    s3_instruction(c, 0x0059f14au, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0059f14a LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0059f14du, 1u, 0x50ull, 0x0ull);
    {   /* 0059f14d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f14eu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0059f14e LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0059f151u, 1u, 0x50ull, 0x0ull);
    {   /* 0059f151 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f152u, 6u, 0xaf006815ffull, 0x0ull);
    {   /* 0059f152 CALL dword ptr [0xaf0068] */
        uint32_t t_ = rd32(0xaf0068u);
        c->r[4] -= 4; wr32(c->r[4], 0x59f158u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059f158u);
    s3_instruction(c, 0x0059f158u, 2u, 0x86aull, 0x0ull);
    {   /* 0059f158 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f15au, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0059f15a LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0059f15du, 1u, 0x50ull, 0x0ull);
    {   /* 0059f15d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f15eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0059f15e MOV ECX,EDI */
    s3_instruction(c, 0x0059f160u, 5u, 0xffe930f2e8ull, 0x0ull);
    {   /* 0059f160 CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f165u);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x0059f165u);
    s3_instruction(c, 0x0059f165u, 2u, 0x16aull, 0x0ull);
    {   /* 0059f165 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f167u, 3u, 0xe475ffull, 0x0ull);
    {   /* 0059f167 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f16au, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0059f16a LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0059f16du, 3u, 0xe075ffull, 0x0ull);
    {   /* 0059f16d PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f170u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0059f170 MOV ECX,ESI */
    s3_instruction(c, 0x0059f172u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0059f172 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f175u, 3u, 0xd875ffull, 0x0ull);
    {   /* 0059f175 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f178u, 1u, 0x50ull, 0x0ull);
    {   /* 0059f178 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f179u, 5u, 0xbcbe8ull, 0x0ull);
    {   /* 0059f179 CALL 0x59fd49 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f17eu);
        CALL_FN(0059fd49);
    }
    s3_verify_return(c, 0x0059f17eu);
    s3_instruction(c, 0x0059f17eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0059f17e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0059f180u, 3u, 0x344e89ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[1]));  /* 0059f180 MOV dword ptr [ESI + 0x34],ECX */
    s3_instruction(c, 0x0059f183u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0059f183 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0059f186u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059f186 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059f189u, 1u, 0x5full, 0x0ull);
    {   /* 0059f189 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0059f18au, 3u, 0x384689ull, 0x0ull);
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 0059f18a MOV dword ptr [ESI + 0x38],EAX */
    s3_instruction(c, 0x0059f18du, 1u, 0x5eull, 0x0ull);
    {   /* 0059f18d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059f18eu, 1u, 0x5bull, 0x0ull);
    {   /* 0059f18e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0059f18fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059f18f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059f196u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059f196 LEAVE */
    s3_instruction(c, 0x0059f197u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059f197 RET 0x4 */
}
void fn_0059f297(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059f297u, 5u, 0xa90740b8ull, 0x0ull);
    c->r[0] = 0xa90740u;  /* 0059f297 MOV EAX,0xa90740 */
    s3_instruction(c, 0x0059f29cu, 5u, 0x4c18f7e8ull, 0x0ull);
    {   /* 0059f29c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f2a1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059f2a1u);
    s3_instruction(c, 0x0059f2a1u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 0059f2a1 SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x0059f2a4u, 1u, 0x53ull, 0x0ull);
    {   /* 0059f2a4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f2a5u, 1u, 0x56ull, 0x0ull);
    {   /* 0059f2a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f2a6u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0059f2a6 MOV EBX,ECX */
    s3_instruction(c, 0x0059f2a8u, 2u, 0xf633ull, 0x0ull);
    {   /* 0059f2a8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f2aau, 3u, 0x187339ull, 0x0ull);
    {   /* 0059f2aa CMP dword ptr [EBX + 0x18],ESI */
        uint32_t ad_ = (c->r[3] + 0x18u);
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
    s3_instruction(c, 0x0059f2adu, 1u, 0x57ull, 0x0ull);
    {   /* 0059f2ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f2aeu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0059f2ae MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0059f2b1u, 6u, 0xae850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0059f365; }  /* 0059f2b1 JNE 0x59f365 */
    s3_instruction(c, 0x0059f2b7u, 1u, 0x51ull, 0x0ull);
    {   /* 0059f2b7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f2b8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0059f2b8 MOV ECX,ESP */
    s3_instruction(c, 0x0059f2bau, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0059f2ba MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0059f2bdu, 2u, 0xff6aull, 0x0ull);
    {   /* 0059f2bd PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f2bfu, 5u, 0xaf1734bfull, 0x0ull);
    c->r[7] = 0xaf1734u;  /* 0059f2bf MOV EDI,0xaf1734 */
    s3_instruction(c, 0x0059f2c4u, 1u, 0x57ull, 0x0ull);
    {   /* 0059f2c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f2c5u, 2u, 0x3189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[6]));  /* 0059f2c5 MOV dword ptr [ECX],ESI */
    s3_instruction(c, 0x0059f2c7u, 5u, 0xffe7534be8ull, 0x0ull);
    {   /* 0059f2c7 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f2ccu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0059f2ccu);
    s3_instruction(c, 0x0059f2ccu, 1u, 0x56ull, 0x0ull);
    {   /* 0059f2cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f2cdu, 1u, 0x56ull, 0x0ull);
    {   /* 0059f2cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f2ceu, 1u, 0x56ull, 0x0ull);
    {   /* 0059f2ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f2cfu, 1u, 0x56ull, 0x0ull);
    {   /* 0059f2cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f2d0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0059f2d0 MOV ECX,EBX */
    s3_instruction(c, 0x0059f2d2u, 5u, 0x9bfe8ull, 0x0ull);
    {   /* 0059f2d2 CALL 0x59fc96 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f2d7u);
        CALL_FN(0059fc96);
    }
    s3_verify_return(c, 0x0059f2d7u);
    s3_instruction(c, 0x0059f2d7u, 5u, 0xfd68ull, 0x0ull);
    {   /* 0059f2d7 PUSH 0xfd */
        uint32_t v_ = 0xfdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f2dcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0059f2dc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0059f2dfu, 5u, 0x14d6eae8ull, 0x0ull);
    {   /* 0059f2df CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x59f2e4u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0059f2e4u);
    s3_instruction(c, 0x0059f2e4u, 2u, 0x56aull, 0x0ull);
    {   /* 0059f2e4 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f2e6u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0059f2e6 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0059f2e9u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0059f2e9 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0059f2ecu, 5u, 0xffe67258e8ull, 0x0ull);
    {   /* 0059f2ec CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f2f1u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059f2f1u);
    s3_instruction(c, 0x0059f2f1u, 3u, 0x875ffull, 0x0ull);
    {   /* 0059f2f1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f2f4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0059f2f4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0059f2f7u, 5u, 0xffe672aae8ull, 0x0ull);
    {   /* 0059f2f7 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f2fcu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059f2fcu);
    s3_instruction(c, 0x0059f2fcu, 1u, 0x56ull, 0x0ull);
    {   /* 0059f2fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f2fdu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0059f2fd LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0059f300u, 5u, 0xffe672a1e8ull, 0x0ull);
    {   /* 0059f300 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f305u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059f305u);
    s3_instruction(c, 0x0059f305u, 1u, 0x56ull, 0x0ull);
    {   /* 0059f305 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f306u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0059f306 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0059f309u, 5u, 0xffe67298e8ull, 0x0ull);
    {   /* 0059f309 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f30eu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059f30eu);
    s3_instruction(c, 0x0059f30eu, 2u, 0x16aull, 0x0ull);
    {   /* 0059f30e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f310u, 1u, 0x5bull, 0x0ull);
    {   /* 0059f310 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0059f311u, 1u, 0x53ull, 0x0ull);
    {   /* 0059f311 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f312u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0059f312 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0059f315u, 5u, 0xffe6722fe8ull, 0x0ull);
    {   /* 0059f315 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f31au);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059f31au);
    s3_instruction(c, 0x0059f31au, 1u, 0x53ull, 0x0ull);
    {   /* 0059f31a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f31bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0059f31b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0059f31eu, 5u, 0xffe67226e8ull, 0x0ull);
    {   /* 0059f31e CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f323u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059f323u);
    s3_instruction(c, 0x0059f323u, 1u, 0x53ull, 0x0ull);
    {   /* 0059f323 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f324u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0059f324 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0059f327u, 5u, 0xffe6727ae8ull, 0x0ull);
    {   /* 0059f327 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f32cu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059f32cu);
    s3_instruction(c, 0x0059f32cu, 1u, 0x51ull, 0x0ull);
    {   /* 0059f32c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f32du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0059f32d MOV ECX,ESP */
    s3_instruction(c, 0x0059f32fu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0059f32f MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0059f332u, 2u, 0xff6aull, 0x0ull);
    {   /* 0059f332 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f334u, 1u, 0x57ull, 0x0ull);
    {   /* 0059f334 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f335u, 2u, 0x3189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[6]));  /* 0059f335 MOV dword ptr [ECX],ESI */
    s3_instruction(c, 0x0059f337u, 5u, 0xffe752dbe8ull, 0x0ull);
    {   /* 0059f337 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f33cu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0059f33cu);
    s3_instruction(c, 0x0059f33cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0059f33c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0059f33fu, 5u, 0xffed008be8ull, 0x0ull);
    {   /* 0059f33f CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x59f344u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x0059f344u);
    s3_instruction(c, 0x0059f344u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0059f344 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0059f34au, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0059f34a LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0059f34du, 1u, 0x50ull, 0x0ull);
    {   /* 0059f34d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f34eu, 5u, 0xffef7028e8ull, 0x0ull);
    {   /* 0059f34e CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x59f353u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0059f353u);
    s3_instruction(c, 0x0059f353u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0059f353 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059f356u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059f356 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f35au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0059f35a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0059f35du, 3u, 0x185889ull, 0x0ull);
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 0059f35d MOV dword ptr [EAX + 0x18],EBX */
    s3_instruction(c, 0x0059f360u, 5u, 0xffe8998ce8ull, 0x0ull);
    {   /* 0059f360 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f365u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0059f365u);
L_0059f365: ;
    s3_instruction(c, 0x0059f365u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059f365 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059f368u, 1u, 0x5full, 0x0ull);
    {   /* 0059f368 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0059f369u, 1u, 0x5eull, 0x0ull);
    {   /* 0059f369 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059f36au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059f36a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059f371u, 1u, 0x5bull, 0x0ull);
    {   /* 0059f371 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0059f372u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059f372 LEAVE */
    s3_instruction(c, 0x0059f373u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059f373 RET 0x4 */
}
void fn_0059f376(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059f376u, 5u, 0xa90754b8ull, 0x0ull);
    c->r[0] = 0xa90754u;  /* 0059f376 MOV EAX,0xa90754 */
    s3_instruction(c, 0x0059f37bu, 5u, 0x4c1818e8ull, 0x0ull);
    {   /* 0059f37b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f380u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059f380u);
    s3_instruction(c, 0x0059f380u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0059f380 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0059f383u, 1u, 0x53ull, 0x0ull);
    {   /* 0059f383 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f384u, 1u, 0x56ull, 0x0ull);
    {   /* 0059f384 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f385u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059f385 MOV ESI,ECX */
    s3_instruction(c, 0x0059f387u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0059f387 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f389u, 3u, 0x185e39ull, 0x0ull);
    {   /* 0059f389 CMP dword ptr [ESI + 0x18],EBX */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x0059f38cu, 1u, 0x57ull, 0x0ull);
    {   /* 0059f38c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f38du, 6u, 0xc1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0059f454; }  /* 0059f38d JNE 0x59f454 */
    s3_instruction(c, 0x0059f393u, 5u, 0xfd68ull, 0x0ull);
    {   /* 0059f393 PUSH 0xfd */
        uint32_t v_ = 0xfdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f398u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f398 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f39bu, 5u, 0x14d62ee8ull, 0x0ull);
    {   /* 0059f39b CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x59f3a0u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0059f3a0u);
    s3_instruction(c, 0x0059f3a0u, 2u, 0x56aull, 0x0ull);
    {   /* 0059f3a0 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f3a2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f3a2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f3a5u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0059f3a5 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0059f3a8u, 5u, 0xffe6719ce8ull, 0x0ull);
    {   /* 0059f3a8 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f3adu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059f3adu);
    s3_instruction(c, 0x0059f3adu, 3u, 0x6876ffull, 0x0ull);
    {   /* 0059f3ad PUSH dword ptr [ESI + 0x68] */
        uint32_t v_ = rd32((c->r[6] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f3b0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f3b0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f3b3u, 5u, 0xffe671eee8ull, 0x0ull);
    {   /* 0059f3b3 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f3b8u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059f3b8u);
    s3_instruction(c, 0x0059f3b8u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0059f3b8 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0059f3bbu, 1u, 0x57ull, 0x0ull);
    {   /* 0059f3bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f3bcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f3bc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f3bfu, 5u, 0xffe671e2e8ull, 0x0ull);
    {   /* 0059f3bf CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f3c4u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059f3c4u);
    s3_instruction(c, 0x0059f3c4u, 1u, 0x53ull, 0x0ull);
    {   /* 0059f3c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f3c5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f3c5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f3c8u, 5u, 0xffe671d9e8ull, 0x0ull);
    {   /* 0059f3c8 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f3cdu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059f3cdu);
    s3_instruction(c, 0x0059f3cdu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0059f3cd PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f3d0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f3d0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f3d3u, 5u, 0xffe67171e8ull, 0x0ull);
    {   /* 0059f3d3 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f3d8u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059f3d8u);
    s3_instruction(c, 0x0059f3d8u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0059f3d8 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f3dbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f3db LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f3deu, 5u, 0xffe67166e8ull, 0x0ull);
    {   /* 0059f3de CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f3e3u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059f3e3u);
    s3_instruction(c, 0x0059f3e3u, 3u, 0x6c7e39ull, 0x0ull);
    {   /* 0059f3e3 CMP dword ptr [ESI + 0x6c],EDI */
        uint32_t ad_ = (c->r[6] + 0x6cu);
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
    s3_instruction(c, 0x0059f3e6u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059f408; }  /* 0059f3e6 JE 0x59f408 */
    s3_instruction(c, 0x0059f3e8u, 2u, 0x16aull, 0x0ull);
    {   /* 0059f3e8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f3eau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f3ea LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f3edu, 5u, 0xffe671b4e8ull, 0x0ull);
    {   /* 0059f3ed CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f3f2u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059f3f2u);
    s3_instruction(c, 0x0059f3f2u, 1u, 0x51ull, 0x0ull);
    {   /* 0059f3f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f3f3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0059f3f3 MOV ECX,ESP */
    s3_instruction(c, 0x0059f3f5u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0059f3f5 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0059f3f8u, 2u, 0xff6aull, 0x0ull);
    {   /* 0059f3f8 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f3fau, 5u, 0xaf173468ull, 0x0ull);
    {   /* 0059f3fa PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f3ffu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0059f3ff MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x0059f401u, 5u, 0xffe75211e8ull, 0x0ull);
    {   /* 0059f401 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f406u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0059f406u);
    s3_instruction(c, 0x0059f406u, 2u, 0x22ebull, 0x0ull);
    goto L_0059f42a;  /* 0059f406 JMP 0x59f42a */
L_0059f408: ;
    s3_instruction(c, 0x0059f408u, 6u, 0x1e8cb6ffull, 0x0ull);
    {   /* 0059f408 PUSH dword ptr [ESI + 0x1e8c] */
        uint32_t v_ = rd32((c->r[6] + 0x1e8cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f40eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f40e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f411u, 5u, 0xffe67190e8ull, 0x0ull);
    {   /* 0059f411 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f416u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059f416u);
    s3_instruction(c, 0x0059f416u, 1u, 0x51ull, 0x0ull);
    {   /* 0059f416 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f417u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0059f417 MOV ECX,ESP */
    s3_instruction(c, 0x0059f419u, 6u, 0x1e90868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1e90u);  /* 0059f419 LEA EAX,dword ptr [ESI + 0x1e90] */
    s3_instruction(c, 0x0059f41fu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0059f41f MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0059f422u, 1u, 0x50ull, 0x0ull);
    {   /* 0059f422 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f423u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0059f423 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x0059f425u, 5u, 0xffe78d9fe8ull, 0x0ull);
    {   /* 0059f425 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f42au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0059f42au);
L_0059f42a: ;
    s3_instruction(c, 0x0059f42au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f42a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f42du, 5u, 0xffecff9de8ull, 0x0ull);
    {   /* 0059f42d CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x59f432u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x0059f432u);
    s3_instruction(c, 0x0059f432u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0059f432 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0059f438u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0059f438 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f43bu, 1u, 0x50ull, 0x0ull);
    {   /* 0059f43b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f43cu, 5u, 0xffef6f3ae8ull, 0x0ull);
    {   /* 0059f43c CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x59f441u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0059f441u);
    s3_instruction(c, 0x0059f441u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059f441 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f445u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0059f445 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059f448u, 7u, 0x11846c7ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(0x1u));  /* 0059f448 MOV dword ptr [ESI + 0x18],0x1 */
    s3_instruction(c, 0x0059f44fu, 5u, 0xffe8989de8ull, 0x0ull);
    {   /* 0059f44f CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f454u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0059f454u);
L_0059f454: ;
    s3_instruction(c, 0x0059f454u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059f454 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059f457u, 1u, 0x5full, 0x0ull);
    {   /* 0059f457 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0059f458u, 1u, 0x5eull, 0x0ull);
    {   /* 0059f458 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059f459u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059f459 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059f460u, 1u, 0x5bull, 0x0ull);
    {   /* 0059f460 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0059f461u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059f461 LEAVE */
    s3_instruction(c, 0x0059f462u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0059f462 RET 0xc */
}
void fn_0059f465(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059f465u, 5u, 0xa90768b8ull, 0x0ull);
    c->r[0] = 0xa90768u;  /* 0059f465 MOV EAX,0xa90768 */
    s3_instruction(c, 0x0059f46au, 5u, 0x4c1729e8ull, 0x0ull);
    {   /* 0059f46a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f46fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059f46fu);
    s3_instruction(c, 0x0059f46fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0059f46f SUB ESP,0x10 */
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
    s3_instruction(c, 0x0059f472u, 1u, 0x56ull, 0x0ull);
    {   /* 0059f472 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f473u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059f473 MOV ESI,ECX */
    s3_instruction(c, 0x0059f475u, 4u, 0x187e83ull, 0x0ull);
    {   /* 0059f475 CMP dword ptr [ESI + 0x18],0x0 */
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
    s3_instruction(c, 0x0059f479u, 6u, 0xb4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0059f533; }  /* 0059f479 JNE 0x59f533 */
    s3_instruction(c, 0x0059f47fu, 5u, 0xfd68ull, 0x0ull);
    {   /* 0059f47f PUSH 0xfd */
        uint32_t v_ = 0xfdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f484u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f484 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f487u, 5u, 0x14d542e8ull, 0x0ull);
    {   /* 0059f487 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x59f48cu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0059f48cu);
    s3_instruction(c, 0x0059f48cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0059f48c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f490u, 2u, 0x56aull, 0x0ull);
    {   /* 0059f490 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f492u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f492 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f495u, 5u, 0xffe670afe8ull, 0x0ull);
    {   /* 0059f495 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f49au);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059f49au);
    s3_instruction(c, 0x0059f49au, 3u, 0x6876ffull, 0x0ull);
    {   /* 0059f49a PUSH dword ptr [ESI + 0x68] */
        uint32_t v_ = rd32((c->r[6] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f49du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f49d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f4a0u, 5u, 0xffe67101e8ull, 0x0ull);
    {   /* 0059f4a0 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f4a5u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059f4a5u);
    s3_instruction(c, 0x0059f4a5u, 3u, 0x6c76ffull, 0x0ull);
    {   /* 0059f4a5 PUSH dword ptr [ESI + 0x6c] */
        uint32_t v_ = rd32((c->r[6] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f4a8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f4a8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f4abu, 5u, 0xffe670f6e8ull, 0x0ull);
    {   /* 0059f4ab CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f4b0u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059f4b0u);
    s3_instruction(c, 0x0059f4b0u, 3u, 0x875ffull, 0x0ull);
    {   /* 0059f4b0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f4b3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f4b3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f4b6u, 5u, 0xffe670ebe8ull, 0x0ull);
    {   /* 0059f4b6 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f4bbu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059f4bbu);
    s3_instruction(c, 0x0059f4bbu, 2u, 0xc033ull, 0x0ull);
    {   /* 0059f4bb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f4bdu, 3u, 0x60468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x60u))) & 0xffu);  /* 0059f4bd MOV AL,byte ptr [ESI + 0x60] */
    s3_instruction(c, 0x0059f4c0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f4c0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f4c3u, 1u, 0x50ull, 0x0ull);
    {   /* 0059f4c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f4c4u, 5u, 0xffe67080e8ull, 0x0ull);
    {   /* 0059f4c4 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f4c9u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059f4c9u);
    s3_instruction(c, 0x0059f4c9u, 2u, 0xc033ull, 0x0ull);
    {   /* 0059f4c9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f4cbu, 3u, 0x64468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x64u))) & 0xffu);  /* 0059f4cb MOV AL,byte ptr [ESI + 0x64] */
    s3_instruction(c, 0x0059f4ceu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f4ce LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f4d1u, 1u, 0x50ull, 0x0ull);
    {   /* 0059f4d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f4d2u, 5u, 0xffe67072e8ull, 0x0ull);
    {   /* 0059f4d2 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f4d7u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059f4d7u);
    s3_instruction(c, 0x0059f4d7u, 6u, 0x1e8cb6ffull, 0x0ull);
    {   /* 0059f4d7 PUSH dword ptr [ESI + 0x1e8c] */
        uint32_t v_ = rd32((c->r[6] + 0x1e8cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f4ddu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f4dd LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f4e0u, 5u, 0xffe670c1e8ull, 0x0ull);
    {   /* 0059f4e0 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f4e5u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059f4e5u);
    s3_instruction(c, 0x0059f4e5u, 1u, 0x51ull, 0x0ull);
    {   /* 0059f4e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f4e6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0059f4e6 MOV ECX,ESP */
    s3_instruction(c, 0x0059f4e8u, 3u, 0x2183ull, 0x0ull);
    {   /* 0059f4e8 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f4ebu, 6u, 0x1e90868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1e90u);  /* 0059f4eb LEA EAX,dword ptr [ESI + 0x1e90] */
    s3_instruction(c, 0x0059f4f1u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0059f4f1 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0059f4f4u, 1u, 0x50ull, 0x0ull);
    {   /* 0059f4f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f4f5u, 5u, 0xffe78ccfe8ull, 0x0ull);
    {   /* 0059f4f5 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f4fau);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0059f4fau);
    s3_instruction(c, 0x0059f4fau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f4fa LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f4fdu, 5u, 0xffecfecde8ull, 0x0ull);
    {   /* 0059f4fd CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x59f502u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x0059f502u);
    s3_instruction(c, 0x0059f502u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0059f502 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0059f508u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0059f508 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f50bu, 1u, 0x50ull, 0x0ull);
    {   /* 0059f50b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f50cu, 5u, 0xffef6e6ae8ull, 0x0ull);
    {   /* 0059f50c CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x59f511u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0059f511u);
    s3_instruction(c, 0x0059f511u, 3u, 0x70468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x70u));  /* 0059f511 MOV EAX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0059f514u, 6u, 0x175c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x175cu));  /* 0059f514 MOV ECX,dword ptr [ESI + 0x175c] */
    s3_instruction(c, 0x0059f51au, 1u, 0x50ull, 0x0ull);
    {   /* 0059f51a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f51bu, 5u, 0xfff39f96e8ull, 0x0ull);
    {   /* 0059f51b CALL 0x4d94b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f520u);
        recomp_call(c, 0x4d94b6u);
    }
    s3_verify_return(c, 0x0059f520u);
    s3_instruction(c, 0x0059f520u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059f520 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f524u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0059f524 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059f527u, 7u, 0x11846c7ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(0x1u));  /* 0059f527 MOV dword ptr [ESI + 0x18],0x1 */
    s3_instruction(c, 0x0059f52eu, 5u, 0xffe897bee8ull, 0x0ull);
    {   /* 0059f52e CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f533u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0059f533u);
L_0059f533: ;
    s3_instruction(c, 0x0059f533u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059f533 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059f536u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059f536 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059f53du, 1u, 0x5eull, 0x0ull);
    {   /* 0059f53d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059f53eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059f53e LEAVE */
    s3_instruction(c, 0x0059f53fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059f53f RET 0x4 */
}
void fn_0059f697(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059f697u, 5u, 0xa90798b8ull, 0x0ull);
    c->r[0] = 0xa90798u;  /* 0059f697 MOV EAX,0xa90798 */
    s3_instruction(c, 0x0059f69cu, 5u, 0x4c14f7e8ull, 0x0ull);
    {   /* 0059f69c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f6a1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059f6a1u);
    s3_instruction(c, 0x0059f6a1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0059f6a1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0059f6a4u, 1u, 0x56ull, 0x0ull);
    {   /* 0059f6a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f6a5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059f6a5 MOV ESI,ECX */
    s3_instruction(c, 0x0059f6a7u, 4u, 0x187e83ull, 0x0ull);
    {   /* 0059f6a7 CMP dword ptr [ESI + 0x18],0x0 */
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
    s3_instruction(c, 0x0059f6abu, 2u, 0x4e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059f6fb; }  /* 0059f6ab JNE 0x59f6fb */
    s3_instruction(c, 0x0059f6adu, 5u, 0xfd68ull, 0x0ull);
    {   /* 0059f6ad PUSH 0xfd */
        uint32_t v_ = 0xfdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f6b2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f6b2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f6b5u, 5u, 0x14d314e8ull, 0x0ull);
    {   /* 0059f6b5 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x59f6bau);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0059f6bau);
    s3_instruction(c, 0x0059f6bau, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0059f6ba AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f6beu, 2u, 0x106aull, 0x0ull);
    {   /* 0059f6be PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f6c0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f6c0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f6c3u, 5u, 0xffe66e81e8ull, 0x0ull);
    {   /* 0059f6c3 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f6c8u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059f6c8u);
    s3_instruction(c, 0x0059f6c8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0059f6c8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0059f6cbu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0059f6cb MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0059f6ceu, 3u, 0x2070ffull, 0x0ull);
    {   /* 0059f6ce PUSH dword ptr [EAX + 0x20] */
        uint32_t v_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f6d1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f6d1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f6d4u, 5u, 0xffe66ecde8ull, 0x0ull);
    {   /* 0059f6d4 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f6d9u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059f6d9u);
    s3_instruction(c, 0x0059f6d9u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0059f6d9 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0059f6dfu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0059f6df LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f6e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0059f6e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f6e3u, 5u, 0xffef6c93e8ull, 0x0ull);
    {   /* 0059f6e3 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x59f6e8u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0059f6e8u);
    s3_instruction(c, 0x0059f6e8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059f6e8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f6ecu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0059f6ec LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059f6efu, 7u, 0x11846c7ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(0x1u));  /* 0059f6ef MOV dword ptr [ESI + 0x18],0x1 */
    s3_instruction(c, 0x0059f6f6u, 5u, 0xffe895f6e8ull, 0x0ull);
    {   /* 0059f6f6 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f6fbu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0059f6fbu);
L_0059f6fb: ;
    s3_instruction(c, 0x0059f6fbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059f6fb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059f6feu, 1u, 0x5eull, 0x0ull);
    {   /* 0059f6fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059f6ffu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059f6ff MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059f706u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059f706 LEAVE */
    s3_instruction(c, 0x0059f707u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059f707 RET 0x4 */
}
void fn_0059f70a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059f70au, 5u, 0xa907acb8ull, 0x0ull);
    c->r[0] = 0xa907acu;  /* 0059f70a MOV EAX,0xa907ac */
    s3_instruction(c, 0x0059f70fu, 5u, 0x4c1484e8ull, 0x0ull);
    {   /* 0059f70f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f714u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059f714u);
    s3_instruction(c, 0x0059f714u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0059f714 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0059f717u, 1u, 0x56ull, 0x0ull);
    {   /* 0059f717 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f718u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059f718 MOV ESI,ECX */
    s3_instruction(c, 0x0059f71au, 4u, 0x187e83ull, 0x0ull);
    {   /* 0059f71a CMP dword ptr [ESI + 0x18],0x0 */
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
    s3_instruction(c, 0x0059f71eu, 2u, 0x4e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059f76e; }  /* 0059f71e JNE 0x59f76e */
    s3_instruction(c, 0x0059f720u, 5u, 0xfd68ull, 0x0ull);
    {   /* 0059f720 PUSH 0xfd */
        uint32_t v_ = 0xfdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f725u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f725 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f728u, 5u, 0x14d2a1e8ull, 0x0ull);
    {   /* 0059f728 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x59f72du);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0059f72du);
    s3_instruction(c, 0x0059f72du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0059f72d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f731u, 2u, 0x146aull, 0x0ull);
    {   /* 0059f731 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f733u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f733 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f736u, 5u, 0xffe66e0ee8ull, 0x0ull);
    {   /* 0059f736 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f73bu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059f73bu);
    s3_instruction(c, 0x0059f73bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0059f73b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0059f73eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0059f73e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0059f741u, 3u, 0x2070ffull, 0x0ull);
    {   /* 0059f741 PUSH dword ptr [EAX + 0x20] */
        uint32_t v_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f744u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f744 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f747u, 5u, 0xffe66e5ae8ull, 0x0ull);
    {   /* 0059f747 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f74cu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059f74cu);
    s3_instruction(c, 0x0059f74cu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0059f74c MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0059f752u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0059f752 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f755u, 1u, 0x50ull, 0x0ull);
    {   /* 0059f755 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f756u, 5u, 0xffef6c20e8ull, 0x0ull);
    {   /* 0059f756 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x59f75bu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0059f75bu);
    s3_instruction(c, 0x0059f75bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059f75b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f75fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0059f75f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059f762u, 7u, 0x11846c7ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(0x1u));  /* 0059f762 MOV dword ptr [ESI + 0x18],0x1 */
    s3_instruction(c, 0x0059f769u, 5u, 0xffe89583e8ull, 0x0ull);
    {   /* 0059f769 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f76eu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0059f76eu);
L_0059f76e: ;
    s3_instruction(c, 0x0059f76eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059f76e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059f771u, 1u, 0x5eull, 0x0ull);
    {   /* 0059f771 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059f772u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059f772 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059f779u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059f779 LEAVE */
    s3_instruction(c, 0x0059f77au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059f77a RET 0x4 */
}
static void body_0059f77d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x59f802u: goto L_0059f802;
    default: break;
    }
    s3_instruction(c, 0x0059f77du, 5u, 0xa907cab8ull, 0x0ull);
    c->r[0] = 0xa907cau;  /* 0059f77d MOV EAX,0xa907ca */
    s3_instruction(c, 0x0059f782u, 5u, 0x4c1411e8ull, 0x0ull);
    {   /* 0059f782 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f787u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059f787u);
    s3_instruction(c, 0x0059f787u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0059f787 SUB ESP,0xc */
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
    s3_instruction(c, 0x0059f78au, 1u, 0x57ull, 0x0ull);
    {   /* 0059f78a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f78bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0059f78b MOV EDI,ECX */
    s3_instruction(c, 0x0059f78du, 4u, 0x187f83ull, 0x0ull);
    {   /* 0059f78d CMP dword ptr [EDI + 0x18],0x0 */
        uint32_t ad_ = (c->r[7] + 0x18u);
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
    s3_instruction(c, 0x0059f791u, 2u, 0x6f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059f802; }  /* 0059f791 JNE 0x59f802 */
    s3_instruction(c, 0x0059f793u, 5u, 0xc068ull, 0x0ull);
    {   /* 0059f793 PUSH 0xc0 */
        uint32_t v_ = 0xc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f798u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0059f798 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0059f79du, 5u, 0xffe638c3e8ull, 0x0ull);
    {   /* 0059f79d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f7a2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0059f7a2u);
    TAIL_FN2(0059f7a2); return;
L_0059f802: ;
    s3_instruction(c, 0x0059f802u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059f802 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059f805u, 1u, 0x5full, 0x0ull);
    {   /* 0059f805 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0059f806u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059f806 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059f80du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059f80d LEAVE */
    s3_instruction(c, 0x0059f80eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059f80e RET 0x4 */
}
void fn_0059f77d(X86 *RECOMP_CTX c) { body_0059f77d(c, 0u); }
void fn_0059f802(X86 *RECOMP_CTX c) { body_0059f77d(c, 0x59f802u); }
void fn_0059f7a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059f7a2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059f7a2 MOV ECX,EAX */
    s3_instruction(c, 0x0059f7a4u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0059f7a4 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0059f7a7u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0059f7a7 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f7abu, 2u, 0xc985ull, 0x0ull);
    {   /* 0059f7ab TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f7adu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059f7ba; }  /* 0059f7ad JE 0x59f7ba */
    s3_instruction(c, 0x0059f7afu, 3u, 0x875ffull, 0x0ull);
    {   /* 0059f7af PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f7b2u, 1u, 0x57ull, 0x0ull);
    {   /* 0059f7b2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f7b3u, 5u, 0x23141e8ull, 0x0ull);
    {   /* 0059f7b3 CALL 0x5c28f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f7b8u);
        CALL_FN(005c28f9);
    }
    s3_verify_return(c, 0x0059f7b8u);
    s3_instruction(c, 0x0059f7b8u, 2u, 0x2ebull, 0x0ull);
    goto L_0059f7bc;  /* 0059f7b8 JMP 0x59f7bc */
L_0059f7ba: ;
    s3_instruction(c, 0x0059f7bau, 2u, 0xc033ull, 0x0ull);
    {   /* 0059f7ba XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0059f7bc: ;
    s3_instruction(c, 0x0059f7bcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059f7bc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f7c0u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0059f7c0 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0059f7c3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0059f7c3 NEG EAX */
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
    s3_instruction(c, 0x0059f7c5u, 2u, 0xc01bull, 0x0ull);
    {   /* 0059f7c5 SBB EAX,EAX */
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
    s3_instruction(c, 0x0059f7c7u, 2u, 0xc123ull, 0x0ull);
    {   /* 0059f7c7 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f7c9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059f7c9 MOV ECX,EAX */
    s3_instruction(c, 0x0059f7cbu, 3u, 0xf8c083ull, 0x0ull);
    {   /* 0059f7cb ADD EAX,-0x8 */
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
    s3_instruction(c, 0x0059f7ceu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0059f7ce NEG ECX */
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
    s3_instruction(c, 0x0059f7d0u, 2u, 0xc91bull, 0x0ull);
    {   /* 0059f7d0 SBB ECX,ECX */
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
    s3_instruction(c, 0x0059f7d2u, 2u, 0xc823ull, 0x0ull);
    {   /* 0059f7d2 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f7d4u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0059f7d4 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0059f7d7u, 1u, 0x56ull, 0x0ull);
    {   /* 0059f7d7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f7d8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0059f7d8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059f7dbu, 5u, 0x63ce8ull, 0x0ull);
    {   /* 0059f7db CALL 0x59fe1c */
        c->r[4] -= 4; wr32(c->r[4], 0x59f7e0u);
        CALL_FN(0059fe1c);
    }
    s3_verify_return(c, 0x0059f7e0u);
    s3_instruction(c, 0x0059f7e0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0059f7e0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0059f7e3u, 2u, 0x16aull, 0x0ull);
    {   /* 0059f7e3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f7e5u, 1u, 0x5eull, 0x0ull);
    {   /* 0059f7e5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059f7e6u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0059f7e6 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0059f7e9u, 5u, 0xfff4e3b3e8ull, 0x0ull);
    {   /* 0059f7e9 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f7eeu);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x0059f7eeu);
    s3_instruction(c, 0x0059f7eeu, 2u, 0xc63bull, 0x0ull);
    {   /* 0059f7ee CMP EAX,ESI */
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
    s3_instruction(c, 0x0059f7f0u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059f7f5; }  /* 0059f7f0 JNE 0x59f7f5 */
    s3_instruction(c, 0x0059f7f2u, 3u, 0x187789ull, 0x0ull);
    wr32((c->r[7] + 0x18u), (uint32_t)(c->r[6]));  /* 0059f7f2 MOV dword ptr [EDI + 0x18],ESI */
L_0059f7f5: ;
    s3_instruction(c, 0x0059f7f5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059f7f5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f7f9u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0059f7f9 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059f7fcu, 5u, 0x638e8ull, 0x0ull);
    {   /* 0059f7fc CALL 0x59fe39 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f801u);
        CALL_FN(0059fe39);
    }
    s3_verify_return(c, 0x0059f801u);
    s3_instruction(c, 0x0059f801u, 1u, 0x5eull, 0x0ull);
    {   /* 0059f801 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    TAIL_FN(0059f802); return;
}
static void body_0059f811(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x59f88eu: goto L_0059f88e;
    default: break;
    }
    s3_instruction(c, 0x0059f811u, 5u, 0xa907e6b8ull, 0x0ull);
    c->r[0] = 0xa907e6u;  /* 0059f811 MOV EAX,0xa907e6 */
    s3_instruction(c, 0x0059f816u, 5u, 0x4c137de8ull, 0x0ull);
    {   /* 0059f816 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f81bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059f81bu);
    s3_instruction(c, 0x0059f81bu, 3u, 0xcec83ull, 0x0ull);
    {   /* 0059f81b SUB ESP,0xc */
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
    s3_instruction(c, 0x0059f81eu, 1u, 0x56ull, 0x0ull);
    {   /* 0059f81e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f81fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059f81f MOV ESI,ECX */
    s3_instruction(c, 0x0059f821u, 4u, 0x187e83ull, 0x0ull);
    {   /* 0059f821 CMP dword ptr [ESI + 0x18],0x0 */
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
    s3_instruction(c, 0x0059f825u, 2u, 0x6775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059f88e; }  /* 0059f825 JNE 0x59f88e */
    s3_instruction(c, 0x0059f827u, 5u, 0x5c868ull, 0x0ull);
    {   /* 0059f827 PUSH 0x5c8 */
        uint32_t v_ = 0x5c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f82cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0059f82c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0059f831u, 5u, 0xffe6382fe8ull, 0x0ull);
    {   /* 0059f831 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f836u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0059f836u);
    TAIL_FN2(0059f836); return;
L_0059f88e: ;
    s3_instruction(c, 0x0059f88eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059f88e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059f891u, 1u, 0x5eull, 0x0ull);
    {   /* 0059f891 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059f892u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059f892 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059f899u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059f899 LEAVE */
    s3_instruction(c, 0x0059f89au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059f89a RET 0x4 */
}
void fn_0059f811(X86 *RECOMP_CTX c) { body_0059f811(c, 0u); }
void fn_0059f88e(X86 *RECOMP_CTX c) { body_0059f811(c, 0x59f88eu); }
void fn_0059f836(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059f836u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059f836 MOV ECX,EAX */
    s3_instruction(c, 0x0059f838u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0059f838 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0059f83bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0059f83b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f83fu, 2u, 0xc985ull, 0x0ull);
    {   /* 0059f83f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f841u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059f84e; }  /* 0059f841 JE 0x59f84e */
    s3_instruction(c, 0x0059f843u, 3u, 0x875ffull, 0x0ull);
    {   /* 0059f843 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f846u, 1u, 0x56ull, 0x0ull);
    {   /* 0059f846 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f847u, 5u, 0x21b38e8ull, 0x0ull);
    {   /* 0059f847 CALL 0x5c1384 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f84cu);
        CALL_FN(005c1384);
    }
    s3_verify_return(c, 0x0059f84cu);
    s3_instruction(c, 0x0059f84cu, 2u, 0x2ebull, 0x0ull);
    goto L_0059f850;  /* 0059f84c JMP 0x59f850 */
L_0059f84e: ;
    s3_instruction(c, 0x0059f84eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0059f84e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0059f850: ;
    s3_instruction(c, 0x0059f850u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059f850 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f854u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0059f854 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0059f857u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0059f857 NEG EAX */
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
    s3_instruction(c, 0x0059f859u, 2u, 0xc01bull, 0x0ull);
    {   /* 0059f859 SBB EAX,EAX */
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
    s3_instruction(c, 0x0059f85bu, 2u, 0xc123ull, 0x0ull);
    {   /* 0059f85b AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f85du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059f85d MOV ECX,EAX */
    s3_instruction(c, 0x0059f85fu, 3u, 0xf8c083ull, 0x0ull);
    {   /* 0059f85f ADD EAX,-0x8 */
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
    s3_instruction(c, 0x0059f862u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0059f862 NEG ECX */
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
    s3_instruction(c, 0x0059f864u, 2u, 0xc91bull, 0x0ull);
    {   /* 0059f864 SBB ECX,ECX */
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
    s3_instruction(c, 0x0059f866u, 2u, 0xc823ull, 0x0ull);
    {   /* 0059f866 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f868u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0059f868 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0059f86bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0059f86b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059f86eu, 5u, 0x5dce8ull, 0x0ull);
    {   /* 0059f86e CALL 0x59fe4f */
        c->r[4] -= 4; wr32(c->r[4], 0x59f873u);
        CALL_FN(0059fe4f);
    }
    s3_verify_return(c, 0x0059f873u);
    s3_instruction(c, 0x0059f873u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0059f873 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0059f876u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0059f876 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0059f87du, 5u, 0xfff4e31fe8ull, 0x0ull);
    {   /* 0059f87d CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f882u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x0059f882u);
    s3_instruction(c, 0x0059f882u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059f882 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f886u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0059f886 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059f889u, 5u, 0x5dee8ull, 0x0ull);
    {   /* 0059f889 CALL 0x59fe6c */
        c->r[4] -= 4; wr32(c->r[4], 0x59f88eu);
        CALL_FN(0059fe6c);
    }
    s3_verify_return(c, 0x0059f88eu);
    TAIL_FN(0059f88e); return;
}
void fn_0059f89d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059f89du, 5u, 0xa907f8b8ull, 0x0ull);
    c->r[0] = 0xa907f8u;  /* 0059f89d MOV EAX,0xa907f8 */
    s3_instruction(c, 0x0059f8a2u, 5u, 0x4c12f1e8ull, 0x0ull);
    {   /* 0059f8a2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f8a7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059f8a7u);
    s3_instruction(c, 0x0059f8a7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0059f8a7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0059f8aau, 1u, 0x56ull, 0x0ull);
    {   /* 0059f8aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f8abu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059f8ab MOV ESI,ECX */
    s3_instruction(c, 0x0059f8adu, 4u, 0x187e83ull, 0x0ull);
    {   /* 0059f8ad CMP dword ptr [ESI + 0x18],0x0 */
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
    s3_instruction(c, 0x0059f8b1u, 2u, 0x4e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059f901; }  /* 0059f8b1 JNE 0x59f901 */
    s3_instruction(c, 0x0059f8b3u, 5u, 0xfd68ull, 0x0ull);
    {   /* 0059f8b3 PUSH 0xfd */
        uint32_t v_ = 0xfdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f8b8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f8b8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f8bbu, 5u, 0x14d10ee8ull, 0x0ull);
    {   /* 0059f8bb CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x59f8c0u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0059f8c0u);
    s3_instruction(c, 0x0059f8c0u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0059f8c0 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f8c4u, 2u, 0x96aull, 0x0ull);
    {   /* 0059f8c4 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f8c6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f8c6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f8c9u, 5u, 0xffe66c7be8ull, 0x0ull);
    {   /* 0059f8c9 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f8ceu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059f8ceu);
    s3_instruction(c, 0x0059f8ceu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0059f8ce MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0059f8d1u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0059f8d1 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0059f8d4u, 3u, 0x2070ffull, 0x0ull);
    {   /* 0059f8d4 PUSH dword ptr [EAX + 0x20] */
        uint32_t v_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f8d7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f8d7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f8dau, 5u, 0xffe66cc7e8ull, 0x0ull);
    {   /* 0059f8da CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f8dfu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059f8dfu);
    s3_instruction(c, 0x0059f8dfu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0059f8df MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0059f8e5u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0059f8e5 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f8e8u, 1u, 0x50ull, 0x0ull);
    {   /* 0059f8e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f8e9u, 5u, 0xffef6a8de8ull, 0x0ull);
    {   /* 0059f8e9 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x59f8eeu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0059f8eeu);
    s3_instruction(c, 0x0059f8eeu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059f8ee OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f8f2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0059f8f2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059f8f5u, 7u, 0x11846c7ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(0x1u));  /* 0059f8f5 MOV dword ptr [ESI + 0x18],0x1 */
    s3_instruction(c, 0x0059f8fcu, 5u, 0xffe893f0e8ull, 0x0ull);
    {   /* 0059f8fc CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f901u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0059f901u);
L_0059f901: ;
    s3_instruction(c, 0x0059f901u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059f901 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059f904u, 1u, 0x5eull, 0x0ull);
    {   /* 0059f904 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059f905u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059f905 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059f90cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059f90c LEAVE */
    s3_instruction(c, 0x0059f90du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059f90d RET 0x4 */
}
void fn_0059f910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059f910u, 5u, 0xa9080cb8ull, 0x0ull);
    c->r[0] = 0xa9080cu;  /* 0059f910 MOV EAX,0xa9080c */
    s3_instruction(c, 0x0059f915u, 5u, 0x4c127ee8ull, 0x0ull);
    {   /* 0059f915 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f91au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059f91au);
    s3_instruction(c, 0x0059f91au, 3u, 0x14ec83ull, 0x0ull);
    {   /* 0059f91a SUB ESP,0x14 */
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
    s3_instruction(c, 0x0059f91du, 1u, 0x56ull, 0x0ull);
    {   /* 0059f91d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f91eu, 1u, 0x57ull, 0x0ull);
    {   /* 0059f91e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f91fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059f91f MOV ESI,ECX */
    s3_instruction(c, 0x0059f921u, 2u, 0xff33ull, 0x0ull);
    {   /* 0059f921 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f923u, 3u, 0x187e39ull, 0x0ull);
    {   /* 0059f923 CMP dword ptr [ESI + 0x18],EDI */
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
    s3_instruction(c, 0x0059f926u, 2u, 0x7675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059f99e; }  /* 0059f926 JNE 0x59f99e */
    s3_instruction(c, 0x0059f928u, 1u, 0x57ull, 0x0ull);
    {   /* 0059f928 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f929u, 1u, 0x57ull, 0x0ull);
    {   /* 0059f929 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f92au, 1u, 0x57ull, 0x0ull);
    {   /* 0059f92a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f92bu, 1u, 0x57ull, 0x0ull);
    {   /* 0059f92b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f92cu, 1u, 0x51ull, 0x0ull);
    {   /* 0059f92c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f92du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0059f92d MOV EAX,ESP */
    s3_instruction(c, 0x0059f92fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0059f92f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0059f932u, 5u, 0x12c368ull, 0x0ull);
    {   /* 0059f932 PUSH 0x12c3 */
        uint32_t v_ = 0x12c3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f937u, 1u, 0x50ull, 0x0ull);
    {   /* 0059f937 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f938u, 5u, 0x1feec8e8ull, 0x0ull);
    {   /* 0059f938 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f93du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0059f93du);
    s3_instruction(c, 0x0059f93du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059f93d MOV ECX,EAX */
    s3_instruction(c, 0x0059f93fu, 5u, 0xffe66b11e8ull, 0x0ull);
    {   /* 0059f93f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f944u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0059f944u);
    s3_instruction(c, 0x0059f944u, 5u, 0x3f32b4e8ull, 0x0ull);
    {   /* 0059f944 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x59f949u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x0059f949u);
    s3_instruction(c, 0x0059f949u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0059f949 ADD ESP,0x14 */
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
    s3_instruction(c, 0x0059f94cu, 3u, 0x6f883ull, 0x0ull);
    {   /* 0059f94c CMP EAX,0x6 */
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
    s3_instruction(c, 0x0059f94fu, 2u, 0x4d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059f99e; }  /* 0059f94f JNE 0x59f99e */
    s3_instruction(c, 0x0059f951u, 5u, 0xfd68ull, 0x0ull);
    {   /* 0059f951 PUSH 0xfd */
        uint32_t v_ = 0xfdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f956u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0059f956 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0059f959u, 5u, 0x14d070e8ull, 0x0ull);
    {   /* 0059f959 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x59f95eu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0059f95eu);
    s3_instruction(c, 0x0059f95eu, 2u, 0x116aull, 0x0ull);
    {   /* 0059f95e PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f960u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0059f960 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0059f963u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0059f963 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0059f966u, 5u, 0xffe66bdee8ull, 0x0ull);
    {   /* 0059f966 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f96bu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059f96bu);
    s3_instruction(c, 0x0059f96bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0059f96b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0059f96eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0059f96e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0059f971u, 3u, 0x2070ffull, 0x0ull);
    {   /* 0059f971 PUSH dword ptr [EAX + 0x20] */
        uint32_t v_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f974u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0059f974 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0059f977u, 5u, 0xffe66c2ae8ull, 0x0ull);
    {   /* 0059f977 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f97cu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059f97cu);
    s3_instruction(c, 0x0059f97cu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0059f97c MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0059f982u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0059f982 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0059f985u, 1u, 0x50ull, 0x0ull);
    {   /* 0059f985 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f986u, 5u, 0xffef69f0e8ull, 0x0ull);
    {   /* 0059f986 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x59f98bu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0059f98bu);
    s3_instruction(c, 0x0059f98bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059f98b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f98fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f98f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f992u, 7u, 0x11846c7ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(0x1u));  /* 0059f992 MOV dword ptr [ESI + 0x18],0x1 */
    s3_instruction(c, 0x0059f999u, 5u, 0xffe89353e8ull, 0x0ull);
    {   /* 0059f999 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f99eu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0059f99eu);
L_0059f99e: ;
    s3_instruction(c, 0x0059f99eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059f99e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059f9a1u, 1u, 0x5full, 0x0ull);
    {   /* 0059f9a1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0059f9a2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059f9a2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059f9a9u, 1u, 0x5eull, 0x0ull);
    {   /* 0059f9a9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059f9aau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059f9aa LEAVE */
    s3_instruction(c, 0x0059f9abu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059f9ab RET 0x4 */
}
void fn_0059f9ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059f9aeu, 5u, 0xa90820b8ull, 0x0ull);
    c->r[0] = 0xa90820u;  /* 0059f9ae MOV EAX,0xa90820 */
    s3_instruction(c, 0x0059f9b3u, 5u, 0x4c11e0e8ull, 0x0ull);
    {   /* 0059f9b3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f9b8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059f9b8u);
    s3_instruction(c, 0x0059f9b8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0059f9b8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0059f9bbu, 1u, 0x56ull, 0x0ull);
    {   /* 0059f9bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f9bcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059f9bc MOV ESI,ECX */
    s3_instruction(c, 0x0059f9beu, 4u, 0x187e83ull, 0x0ull);
    {   /* 0059f9be CMP dword ptr [ESI + 0x18],0x0 */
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
    s3_instruction(c, 0x0059f9c2u, 2u, 0x4e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059fa12; }  /* 0059f9c2 JNE 0x59fa12 */
    s3_instruction(c, 0x0059f9c4u, 5u, 0xfd68ull, 0x0ull);
    {   /* 0059f9c4 PUSH 0xfd */
        uint32_t v_ = 0xfdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f9c9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f9c9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f9ccu, 5u, 0x14cffde8ull, 0x0ull);
    {   /* 0059f9cc CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x59f9d1u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0059f9d1u);
    s3_instruction(c, 0x0059f9d1u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0059f9d1 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f9d5u, 2u, 0xa6aull, 0x0ull);
    {   /* 0059f9d5 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f9d7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f9d7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f9dau, 5u, 0xffe66b6ae8ull, 0x0ull);
    {   /* 0059f9da CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f9dfu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059f9dfu);
    s3_instruction(c, 0x0059f9dfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0059f9df MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0059f9e2u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0059f9e2 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0059f9e5u, 3u, 0x2070ffull, 0x0ull);
    {   /* 0059f9e5 PUSH dword ptr [EAX + 0x20] */
        uint32_t v_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f9e8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f9e8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f9ebu, 5u, 0xffe66bb6e8ull, 0x0ull);
    {   /* 0059f9eb CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f9f0u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059f9f0u);
    s3_instruction(c, 0x0059f9f0u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0059f9f0 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0059f9f6u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0059f9f6 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f9f9u, 1u, 0x50ull, 0x0ull);
    {   /* 0059f9f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f9fau, 5u, 0xffef697ce8ull, 0x0ull);
    {   /* 0059f9fa CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x59f9ffu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0059f9ffu);
    s3_instruction(c, 0x0059f9ffu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059f9ff OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fa03u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0059fa03 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059fa06u, 7u, 0x11846c7ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(0x1u));  /* 0059fa06 MOV dword ptr [ESI + 0x18],0x1 */
    s3_instruction(c, 0x0059fa0du, 5u, 0xffe892dfe8ull, 0x0ull);
    {   /* 0059fa0d CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fa12u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0059fa12u);
L_0059fa12: ;
    s3_instruction(c, 0x0059fa12u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059fa12 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059fa15u, 1u, 0x5eull, 0x0ull);
    {   /* 0059fa15 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059fa16u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059fa16 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059fa1du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059fa1d LEAVE */
    s3_instruction(c, 0x0059fa1eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059fa1e RET 0x4 */
}
void fn_0059fa21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059fa21u, 5u, 0xa90834b8ull, 0x0ull);
    c->r[0] = 0xa90834u;  /* 0059fa21 MOV EAX,0xa90834 */
    s3_instruction(c, 0x0059fa26u, 5u, 0x4c116de8ull, 0x0ull);
    {   /* 0059fa26 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fa2bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059fa2bu);
    s3_instruction(c, 0x0059fa2bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0059fa2b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0059fa2eu, 1u, 0x56ull, 0x0ull);
    {   /* 0059fa2e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fa2fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059fa2f MOV ESI,ECX */
    s3_instruction(c, 0x0059fa31u, 4u, 0x187e83ull, 0x0ull);
    {   /* 0059fa31 CMP dword ptr [ESI + 0x18],0x0 */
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
    s3_instruction(c, 0x0059fa35u, 2u, 0x4e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059fa85; }  /* 0059fa35 JNE 0x59fa85 */
    s3_instruction(c, 0x0059fa37u, 5u, 0xfd68ull, 0x0ull);
    {   /* 0059fa37 PUSH 0xfd */
        uint32_t v_ = 0xfdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fa3cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059fa3c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059fa3fu, 5u, 0x14cf8ae8ull, 0x0ull);
    {   /* 0059fa3f CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x59fa44u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0059fa44u);
    s3_instruction(c, 0x0059fa44u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0059fa44 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fa48u, 2u, 0xb6aull, 0x0ull);
    {   /* 0059fa48 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fa4au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059fa4a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059fa4du, 5u, 0xffe66af7e8ull, 0x0ull);
    {   /* 0059fa4d CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fa52u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059fa52u);
    s3_instruction(c, 0x0059fa52u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0059fa52 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0059fa55u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0059fa55 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0059fa58u, 3u, 0x2070ffull, 0x0ull);
    {   /* 0059fa58 PUSH dword ptr [EAX + 0x20] */
        uint32_t v_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fa5bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059fa5b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059fa5eu, 5u, 0xffe66b43e8ull, 0x0ull);
    {   /* 0059fa5e CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fa63u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059fa63u);
    s3_instruction(c, 0x0059fa63u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0059fa63 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0059fa69u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0059fa69 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059fa6cu, 1u, 0x50ull, 0x0ull);
    {   /* 0059fa6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fa6du, 5u, 0xffef6909e8ull, 0x0ull);
    {   /* 0059fa6d CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x59fa72u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0059fa72u);
    s3_instruction(c, 0x0059fa72u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059fa72 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fa76u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0059fa76 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059fa79u, 7u, 0x11846c7ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(0x1u));  /* 0059fa79 MOV dword ptr [ESI + 0x18],0x1 */
    s3_instruction(c, 0x0059fa80u, 5u, 0xffe8926ce8ull, 0x0ull);
    {   /* 0059fa80 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fa85u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0059fa85u);
L_0059fa85: ;
    s3_instruction(c, 0x0059fa85u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059fa85 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059fa88u, 1u, 0x5eull, 0x0ull);
    {   /* 0059fa88 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059fa89u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059fa89 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059fa90u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059fa90 LEAVE */
    s3_instruction(c, 0x0059fa91u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059fa91 RET 0x4 */
}
void fn_0059fb07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059fb07u, 5u, 0xa9085cb8ull, 0x0ull);
    c->r[0] = 0xa9085cu;  /* 0059fb07 MOV EAX,0xa9085c */
    s3_instruction(c, 0x0059fb0cu, 5u, 0x4c1087e8ull, 0x0ull);
    {   /* 0059fb0c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fb11u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059fb11u);
    s3_instruction(c, 0x0059fb11u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0059fb11 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0059fb14u, 1u, 0x56ull, 0x0ull);
    {   /* 0059fb14 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fb15u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059fb15 MOV ESI,ECX */
    s3_instruction(c, 0x0059fb17u, 4u, 0x187e83ull, 0x0ull);
    {   /* 0059fb17 CMP dword ptr [ESI + 0x18],0x0 */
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
    s3_instruction(c, 0x0059fb1bu, 2u, 0x4e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059fb6b; }  /* 0059fb1b JNE 0x59fb6b */
    s3_instruction(c, 0x0059fb1du, 5u, 0xfd68ull, 0x0ull);
    {   /* 0059fb1d PUSH 0xfd */
        uint32_t v_ = 0xfdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fb22u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059fb22 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059fb25u, 5u, 0x14cea4e8ull, 0x0ull);
    {   /* 0059fb25 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x59fb2au);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0059fb2au);
    s3_instruction(c, 0x0059fb2au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0059fb2a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fb2eu, 2u, 0xd6aull, 0x0ull);
    {   /* 0059fb2e PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fb30u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059fb30 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059fb33u, 5u, 0xffe66a11e8ull, 0x0ull);
    {   /* 0059fb33 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fb38u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059fb38u);
    s3_instruction(c, 0x0059fb38u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0059fb38 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0059fb3bu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0059fb3b MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0059fb3eu, 3u, 0x2070ffull, 0x0ull);
    {   /* 0059fb3e PUSH dword ptr [EAX + 0x20] */
        uint32_t v_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fb41u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059fb41 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059fb44u, 5u, 0xffe66a5de8ull, 0x0ull);
    {   /* 0059fb44 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fb49u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059fb49u);
    s3_instruction(c, 0x0059fb49u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0059fb49 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0059fb4fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0059fb4f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059fb52u, 1u, 0x50ull, 0x0ull);
    {   /* 0059fb52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fb53u, 5u, 0xffef6823e8ull, 0x0ull);
    {   /* 0059fb53 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x59fb58u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0059fb58u);
    s3_instruction(c, 0x0059fb58u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059fb58 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fb5cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0059fb5c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059fb5fu, 7u, 0x11846c7ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(0x1u));  /* 0059fb5f MOV dword ptr [ESI + 0x18],0x1 */
    s3_instruction(c, 0x0059fb66u, 5u, 0xffe89186e8ull, 0x0ull);
    {   /* 0059fb66 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fb6bu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0059fb6bu);
L_0059fb6b: ;
    s3_instruction(c, 0x0059fb6bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059fb6b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059fb6eu, 1u, 0x5eull, 0x0ull);
    {   /* 0059fb6e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059fb6fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059fb6f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059fb76u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059fb76 LEAVE */
    s3_instruction(c, 0x0059fb77u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059fb77 RET 0x4 */
}
void fn_0059fb7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059fb7au, 5u, 0xa90870b8ull, 0x0ull);
    c->r[0] = 0xa90870u;  /* 0059fb7a MOV EAX,0xa90870 */
    s3_instruction(c, 0x0059fb7fu, 5u, 0x4c1014e8ull, 0x0ull);
    {   /* 0059fb7f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fb84u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059fb84u);
    s3_instruction(c, 0x0059fb84u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0059fb84 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0059fb87u, 1u, 0x53ull, 0x0ull);
    {   /* 0059fb87 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fb88u, 1u, 0x56ull, 0x0ull);
    {   /* 0059fb88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fb89u, 1u, 0x57ull, 0x0ull);
    {   /* 0059fb89 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fb8au, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0059fb8a MOV EBX,ECX */
    s3_instruction(c, 0x0059fb8cu, 2u, 0xff33ull, 0x0ull);
    {   /* 0059fb8c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fb8eu, 3u, 0x187b39ull, 0x0ull);
    {   /* 0059fb8e CMP dword ptr [EBX + 0x18],EDI */
        uint32_t ad_ = (c->r[3] + 0x18u);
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
    s3_instruction(c, 0x0059fb91u, 2u, 0x7f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059fc12; }  /* 0059fb91 JNE 0x59fc12 */
    s3_instruction(c, 0x0059fb93u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0059fb93 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0059fb96u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0059fb96 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0059fb99u, 4u, 0xc783966ull, 0x0ull);
    {   /* 0059fb99 CMP word ptr [EAX + 0xc],DI */
        uint32_t ad_ = (c->r[0] + 0xcu);
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fb9du, 2u, 0x7375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059fc12; }  /* 0059fb9d JNE 0x59fc12 */
    s3_instruction(c, 0x0059fb9fu, 1u, 0x57ull, 0x0ull);
    {   /* 0059fb9f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fba0u, 1u, 0x57ull, 0x0ull);
    {   /* 0059fba0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fba1u, 1u, 0x57ull, 0x0ull);
    {   /* 0059fba1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fba2u, 1u, 0x57ull, 0x0ull);
    {   /* 0059fba2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fba3u, 1u, 0x51ull, 0x0ull);
    {   /* 0059fba3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fba4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0059fba4 MOV EAX,ESP */
    s3_instruction(c, 0x0059fba6u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0059fba6 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0059fba9u, 5u, 0x12a968ull, 0x0ull);
    {   /* 0059fba9 PUSH 0x12a9 */
        uint32_t v_ = 0x12a9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fbaeu, 1u, 0x50ull, 0x0ull);
    {   /* 0059fbae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fbafu, 5u, 0x1fec51e8ull, 0x0ull);
    {   /* 0059fbaf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fbb4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0059fbb4u);
    s3_instruction(c, 0x0059fbb4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059fbb4 MOV ECX,EAX */
    s3_instruction(c, 0x0059fbb6u, 5u, 0xffe6689ae8ull, 0x0ull);
    {   /* 0059fbb6 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fbbbu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0059fbbbu);
    s3_instruction(c, 0x0059fbbbu, 5u, 0x3f303de8ull, 0x0ull);
    {   /* 0059fbbb CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x59fbc0u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x0059fbc0u);
    s3_instruction(c, 0x0059fbc0u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0059fbc0 ADD ESP,0x14 */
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
    s3_instruction(c, 0x0059fbc3u, 3u, 0x6f883ull, 0x0ull);
    {   /* 0059fbc3 CMP EAX,0x6 */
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
    s3_instruction(c, 0x0059fbc6u, 2u, 0x4a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059fc12; }  /* 0059fbc6 JNE 0x59fc12 */
    s3_instruction(c, 0x0059fbc8u, 5u, 0xfd68ull, 0x0ull);
    {   /* 0059fbc8 PUSH 0xfd */
        uint32_t v_ = 0xfdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fbcdu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059fbcd LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059fbd0u, 5u, 0x14cdf9e8ull, 0x0ull);
    {   /* 0059fbd0 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x59fbd5u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0059fbd5u);
    s3_instruction(c, 0x0059fbd5u, 2u, 0x76aull, 0x0ull);
    {   /* 0059fbd5 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fbd7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059fbd7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059fbdau, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0059fbda MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0059fbddu, 5u, 0xffe66967e8ull, 0x0ull);
    {   /* 0059fbdd CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fbe2u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059fbe2u);
    s3_instruction(c, 0x0059fbe2u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0059fbe2 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0059fbe5u, 3u, 0x2070ffull, 0x0ull);
    {   /* 0059fbe5 PUSH dword ptr [EAX + 0x20] */
        uint32_t v_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fbe8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059fbe8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059fbebu, 5u, 0xffe669b6e8ull, 0x0ull);
    {   /* 0059fbeb CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fbf0u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059fbf0u);
    s3_instruction(c, 0x0059fbf0u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0059fbf0 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0059fbf6u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0059fbf6 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059fbf9u, 1u, 0x50ull, 0x0ull);
    {   /* 0059fbf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fbfau, 5u, 0xffef677ce8ull, 0x0ull);
    {   /* 0059fbfa CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x59fbffu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0059fbffu);
    s3_instruction(c, 0x0059fbffu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059fbff OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fc03u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0059fc03 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059fc06u, 7u, 0x11843c7ull, 0x0ull);
    wr32((c->r[3] + 0x18u), (uint32_t)(0x1u));  /* 0059fc06 MOV dword ptr [EBX + 0x18],0x1 */
    s3_instruction(c, 0x0059fc0du, 5u, 0xffe890dfe8ull, 0x0ull);
    {   /* 0059fc0d CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fc12u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0059fc12u);
L_0059fc12: ;
    s3_instruction(c, 0x0059fc12u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059fc12 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059fc15u, 1u, 0x5full, 0x0ull);
    {   /* 0059fc15 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0059fc16u, 1u, 0x5eull, 0x0ull);
    {   /* 0059fc16 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059fc17u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059fc17 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059fc1eu, 1u, 0x5bull, 0x0ull);
    {   /* 0059fc1e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0059fc1fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059fc1f LEAVE */
    s3_instruction(c, 0x0059fc20u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059fc20 RET 0x4 */
}
void fn_0059fc23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059fc23u, 5u, 0xa90884b8ull, 0x0ull);
    c->r[0] = 0xa90884u;  /* 0059fc23 MOV EAX,0xa90884 */
    s3_instruction(c, 0x0059fc28u, 5u, 0x4c0f6be8ull, 0x0ull);
    {   /* 0059fc28 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fc2du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059fc2du);
    s3_instruction(c, 0x0059fc2du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0059fc2d SUB ESP,0x10 */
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
    s3_instruction(c, 0x0059fc30u, 1u, 0x56ull, 0x0ull);
    {   /* 0059fc30 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fc31u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059fc31 MOV ESI,ECX */
    s3_instruction(c, 0x0059fc33u, 4u, 0x187e83ull, 0x0ull);
    {   /* 0059fc33 CMP dword ptr [ESI + 0x18],0x0 */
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
    s3_instruction(c, 0x0059fc37u, 2u, 0x4e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059fc87; }  /* 0059fc37 JNE 0x59fc87 */
    s3_instruction(c, 0x0059fc39u, 5u, 0xfd68ull, 0x0ull);
    {   /* 0059fc39 PUSH 0xfd */
        uint32_t v_ = 0xfdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fc3eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059fc3e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059fc41u, 5u, 0x14cd88e8ull, 0x0ull);
    {   /* 0059fc41 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x59fc46u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0059fc46u);
    s3_instruction(c, 0x0059fc46u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0059fc46 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fc4au, 2u, 0x86aull, 0x0ull);
    {   /* 0059fc4a PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fc4cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059fc4c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059fc4fu, 5u, 0xffe668f5e8ull, 0x0ull);
    {   /* 0059fc4f CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fc54u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059fc54u);
    s3_instruction(c, 0x0059fc54u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0059fc54 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0059fc57u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0059fc57 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0059fc5au, 3u, 0x2070ffull, 0x0ull);
    {   /* 0059fc5a PUSH dword ptr [EAX + 0x20] */
        uint32_t v_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fc5du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059fc5d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059fc60u, 5u, 0xffe66941e8ull, 0x0ull);
    {   /* 0059fc60 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fc65u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059fc65u);
    s3_instruction(c, 0x0059fc65u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0059fc65 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0059fc6bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0059fc6b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059fc6eu, 1u, 0x50ull, 0x0ull);
    {   /* 0059fc6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fc6fu, 5u, 0xffef6707e8ull, 0x0ull);
    {   /* 0059fc6f CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x59fc74u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0059fc74u);
    s3_instruction(c, 0x0059fc74u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059fc74 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fc78u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0059fc78 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059fc7bu, 7u, 0x11846c7ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(0x1u));  /* 0059fc7b MOV dword ptr [ESI + 0x18],0x1 */
    s3_instruction(c, 0x0059fc82u, 5u, 0xffe8906ae8ull, 0x0ull);
    {   /* 0059fc82 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fc87u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0059fc87u);
L_0059fc87: ;
    s3_instruction(c, 0x0059fc87u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059fc87 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059fc8au, 1u, 0x5eull, 0x0ull);
    {   /* 0059fc8a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059fc8bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059fc8b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059fc92u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059fc92 LEAVE */
    s3_instruction(c, 0x0059fc93u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0059fc93 RET 0xc */
}
void fn_0059fc96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059fc96u, 5u, 0xa90898b8ull, 0x0ull);
    c->r[0] = 0xa90898u;  /* 0059fc96 MOV EAX,0xa90898 */
    s3_instruction(c, 0x0059fc9bu, 5u, 0x4c0ef8e8ull, 0x0ull);
    {   /* 0059fc9b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fca0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059fca0u);
    s3_instruction(c, 0x0059fca0u, 1u, 0x56ull, 0x0ull);
    {   /* 0059fca0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fca1u, 1u, 0x57ull, 0x0ull);
    {   /* 0059fca1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fca2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059fca2 MOV ESI,ECX */
    s3_instruction(c, 0x0059fca4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0059fca4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0059fca7u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0059fca7 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fcabu, 6u, 0x1e808689ull, 0x0ull);
    wr32((c->r[6] + 0x1e80u), (uint32_t)(c->r[0]));  /* 0059fcab MOV dword ptr [ESI + 0x1e80],EAX */
    s3_instruction(c, 0x0059fcb1u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0059fcb1 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0059fcb4u, 6u, 0x1e848689ull, 0x0ull);
    wr32((c->r[6] + 0x1e84u), (uint32_t)(c->r[0]));  /* 0059fcb4 MOV dword ptr [ESI + 0x1e84],EAX */
    s3_instruction(c, 0x0059fcbau, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0059fcba MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0059fcbdu, 6u, 0x1e888689ull, 0x0ull);
    wr32((c->r[6] + 0x1e88u), (uint32_t)(c->r[0]));  /* 0059fcbd MOV dword ptr [ESI + 0x1e88],EAX */
    s3_instruction(c, 0x0059fcc3u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0059fcc3 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0059fcc6u, 6u, 0x1e8c8689ull, 0x0ull);
    wr32((c->r[6] + 0x1e8cu), (uint32_t)(c->r[0]));  /* 0059fcc6 MOV dword ptr [ESI + 0x1e8c],EAX */
    s3_instruction(c, 0x0059fcccu, 3u, 0x18458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x18u);  /* 0059fccc LEA EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0059fccfu, 6u, 0x1e90be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x1e90u);  /* 0059fccf LEA EDI,dword ptr [ESI + 0x1e90] */
    s3_instruction(c, 0x0059fcd5u, 1u, 0x50ull, 0x0ull);
    {   /* 0059fcd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fcd6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0059fcd6 MOV ECX,EDI */
    s3_instruction(c, 0x0059fcd8u, 5u, 0xffe784ece8ull, 0x0ull);
    {   /* 0059fcd8 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fcddu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0059fcddu);
    s3_instruction(c, 0x0059fcddu, 1u, 0x51ull, 0x0ull);
    {   /* 0059fcdd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fcdeu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0059fcde MOV ECX,ESP */
    s3_instruction(c, 0x0059fce0u, 3u, 0x2183ull, 0x0ull);
    {   /* 0059fce0 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fce3u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0059fce3 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0059fce6u, 1u, 0x57ull, 0x0ull);
    {   /* 0059fce6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fce7u, 5u, 0xffe784dde8ull, 0x0ull);
    {   /* 0059fce7 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fcecu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0059fcecu);
    s3_instruction(c, 0x0059fcecu, 6u, 0x15488e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1548u);  /* 0059fcec LEA ECX,dword ptr [ESI + 0x1548] */
    s3_instruction(c, 0x0059fcf2u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0059fcf2 CALL 0x59fd13 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fcf7u);
        CALL_FN(0059fd13);
    }
    s3_verify_return(c, 0x0059fcf7u);
    s3_instruction(c, 0x0059fcf7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059fcf7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fcfbu, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 0059fcfb LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0059fcfeu, 5u, 0xffe665dce8ull, 0x0ull);
    {   /* 0059fcfe CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x59fd03u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0059fd03u);
    s3_instruction(c, 0x0059fd03u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059fd03 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059fd06u, 1u, 0x5full, 0x0ull);
    {   /* 0059fd06 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0059fd07u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059fd07 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059fd0eu, 1u, 0x5eull, 0x0ull);
    {   /* 0059fd0e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059fd0fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059fd0f LEAVE */
    s3_instruction(c, 0x0059fd10u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 0059fd10 RET 0x14 */
}
void fn_0059fd13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059fd13u, 5u, 0xa908acb8ull, 0x0ull);
    c->r[0] = 0xa908acu;  /* 0059fd13 MOV EAX,0xa908ac */
    s3_instruction(c, 0x0059fd18u, 5u, 0x4c0e7be8ull, 0x0ull);
    {   /* 0059fd18 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fd1du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059fd1du);
    s3_instruction(c, 0x0059fd1du, 3u, 0x875ffull, 0x0ull);
    {   /* 0059fd1d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fd20u, 6u, 0xac898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xacu));  /* 0059fd20 MOV ECX,dword ptr [ECX + 0xac] */
    s3_instruction(c, 0x0059fd26u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0059fd26 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fd2au, 5u, 0xfff2c7e3e8ull, 0x0ull);
    {   /* 0059fd2a CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fd2fu);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x0059fd2fu);
    s3_instruction(c, 0x0059fd2fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059fd2f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fd33u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0059fd33 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0059fd36u, 5u, 0xffe665a4e8ull, 0x0ull);
    {   /* 0059fd36 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x59fd3bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0059fd3bu);
    s3_instruction(c, 0x0059fd3bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059fd3b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059fd3eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059fd3e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059fd45u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059fd45 LEAVE */
    s3_instruction(c, 0x0059fd46u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059fd46 RET 0x4 */
}
void fn_0059fd49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059fd49u, 1u, 0x55ull, 0x0ull);
    {   /* 0059fd49 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fd4au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0059fd4a MOV EBP,ESP */
    s3_instruction(c, 0x0059fd4cu, 4u, 0x1c7d83ull, 0x0ull);
    {   /* 0059fd4c CMP dword ptr [EBP + 0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x0059fd50u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059fd5a; }  /* 0059fd50 JE 0x59fd5a */
    s3_instruction(c, 0x0059fd52u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 0059fd52 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0059fd55u, 3u, 0x18552bull, 0x0ull);
    {   /* 0059fd55 SUB EDX,dword ptr [EBP + 0x18] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0x18u));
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
    s3_instruction(c, 0x0059fd58u, 2u, 0x9ebull, 0x0ull);
    goto L_0059fd63;  /* 0059fd58 JMP 0x59fd63 */
L_0059fd5a: ;
    s3_instruction(c, 0x0059fd5au, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0059fd5a MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0059fd5du, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 0059fd5d MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0059fd60u, 3u, 0x1148dull, 0x0ull);
    c->r[2] = (c->r[1] + c->r[0]);  /* 0059fd60 LEA EDX,dword ptr [ECX + EAX*0x1] */
L_0059fd63: ;
    s3_instruction(c, 0x0059fd63u, 4u, 0x1c7d83ull, 0x0ull);
    {   /* 0059fd63 CMP dword ptr [EBP + 0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x0059fd67u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059fd71; }  /* 0059fd67 JE 0x59fd71 */
    s3_instruction(c, 0x0059fd69u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0059fd69 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0059fd6cu, 3u, 0x144d2bull, 0x0ull);
    {   /* 0059fd6c SUB ECX,dword ptr [EBP + 0x14] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x14u));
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
    s3_instruction(c, 0x0059fd6fu, 2u, 0x8ebull, 0x0ull);
    goto L_0059fd79;  /* 0059fd6f JMP 0x59fd79 */
L_0059fd71: ;
    s3_instruction(c, 0x0059fd71u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0059fd71 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0059fd74u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0059fd74 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0059fd77u, 2u, 0xc803ull, 0x0ull);
    {   /* 0059fd77 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
L_0059fd79: ;
    s3_instruction(c, 0x0059fd79u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0059fd79 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0059fd7cu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0059fd7c MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0059fd7eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0059fd7e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0059fd81u, 1u, 0x5dull, 0x0ull);
    {   /* 0059fd81 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0059fd82u, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 0059fd82 RET 0x18 */
}
void fn_0059fd85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059fd85u, 1u, 0x55ull, 0x0ull);
    {   /* 0059fd85 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fd86u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0059fd86 MOV EBP,ESP */
    s3_instruction(c, 0x0059fd88u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 0059fd88 SUB ESP,0x20 */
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
    s3_instruction(c, 0x0059fd8bu, 1u, 0x56ull, 0x0ull);
    {   /* 0059fd8b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fd8cu, 1u, 0x57ull, 0x0ull);
    {   /* 0059fd8c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fd8du, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0059fd8d LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0059fd90u, 1u, 0x50ull, 0x0ull);
    {   /* 0059fd90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fd91u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059fd91 MOV ESI,ECX */
    s3_instruction(c, 0x0059fd93u, 6u, 0xbf03b015ffull, 0x0ull);
    {   /* 0059fd93 CALL dword ptr [0xbf03b0] */
        uint32_t t_ = rd32(0xbf03b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x59fd99u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059fd99u);
    s3_instruction(c, 0x0059fd99u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0059fd99 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0059fd9cu, 1u, 0x50ull, 0x0ull);
    {   /* 0059fd9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fd9du, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0059fd9d LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0059fda0u, 1u, 0x50ull, 0x0ull);
    {   /* 0059fda0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fda1u, 6u, 0xaf006815ffull, 0x0ull);
    {   /* 0059fda1 CALL dword ptr [0xaf0068] */
        uint32_t t_ = rd32(0xaf0068u);
        c->r[4] -= 4; wr32(c->r[4], 0x59fda7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059fda7u);
    s3_instruction(c, 0x0059fda7u, 2u, 0x6aull, 0x0ull);
    {   /* 0059fda7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fda9u, 3u, 0x3876ffull, 0x0ull);
    {   /* 0059fda9 PUSH dword ptr [ESI + 0x38] */
        uint32_t v_ = rd32((c->r[6] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fdacu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0059fdac LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059fdafu, 3u, 0x3476ffull, 0x0ull);
    {   /* 0059fdaf PUSH dword ptr [ESI + 0x34] */
        uint32_t v_ = rd32((c->r[6] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fdb2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0059fdb2 MOV ECX,ESI */
    s3_instruction(c, 0x0059fdb4u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 0059fdb4 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fdb7u, 3u, 0xf875ffull, 0x0ull);
    {   /* 0059fdb7 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fdbau, 1u, 0x50ull, 0x0ull);
    {   /* 0059fdba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fdbbu, 5u, 0xffffff89e8ull, 0x0ull);
    {   /* 0059fdbb CALL 0x59fd49 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fdc0u);
        CALL_FN(0059fd49);
    }
    s3_verify_return(c, 0x0059fdc0u);
    s3_instruction(c, 0x0059fdc0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0059fdc0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0059fdc2u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 0059fdc2 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x0059fdc5u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0059fdc5 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0059fdc8u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0059fdc8 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0059fdcbu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0059fdcb LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0059fdceu, 1u, 0x50ull, 0x0ull);
    {   /* 0059fdce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fdcfu, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0059fdcf LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0059fdd2u, 1u, 0x50ull, 0x0ull);
    {   /* 0059fdd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fdd3u, 6u, 0xaf007815ffull, 0x0ull);
    {   /* 0059fdd3 CALL dword ptr [0xaf0078] */
        uint32_t t_ = rd32(0xaf0078u);
        c->r[4] -= 4; wr32(c->r[4], 0x59fdd9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059fdd9u);
    s3_instruction(c, 0x0059fdd9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0059fdd9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0059fddcu, 3u, 0xe0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe0u);  /* 0059fddc LEA ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0059fddfu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0059fddf MOV EDI,EAX */
    s3_instruction(c, 0x0059fde1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0059fde1 MOVSD */
    s3_instruction(c, 0x0059fde2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0059fde2 MOVSD */
    s3_instruction(c, 0x0059fde3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0059fde3 MOVSD */
    s3_instruction(c, 0x0059fde4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0059fde4 MOVSD */
    s3_instruction(c, 0x0059fde5u, 1u, 0x5full, 0x0ull);
    {   /* 0059fde5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0059fde6u, 1u, 0x5eull, 0x0ull);
    {   /* 0059fde6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059fde7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059fde7 LEAVE */
    s3_instruction(c, 0x0059fde8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059fde8 RET 0x4 */
}
void fn_0059fe1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059fe1cu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0059fe1c MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0059fe1fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0059fe1f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fe21u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059fe38; }  /* 0059fe21 JE 0x59fe38 */
    s3_instruction(c, 0x0059fe23u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059fe23 MOV ECX,EAX */
    s3_instruction(c, 0x0059fe25u, 3u, 0x8c083ull, 0x0ull);
    {   /* 0059fe25 ADD EAX,0x8 */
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
    s3_instruction(c, 0x0059fe28u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0059fe28 NEG ECX */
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
    s3_instruction(c, 0x0059fe2au, 2u, 0xc91bull, 0x0ull);
    {   /* 0059fe2a SBB ECX,ECX */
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
    s3_instruction(c, 0x0059fe2cu, 2u, 0xc823ull, 0x0ull);
    {   /* 0059fe2c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fe2eu, 3u, 0x4c183ull, 0x0ull);
    {   /* 0059fe2e ADD ECX,0x4 */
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
    s3_instruction(c, 0x0059fe31u, 1u, 0x51ull, 0x0ull);
    {   /* 0059fe31 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fe32u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0059fe32 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x59fe38u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059fe38u);
L_0059fe38: ;
    s3_instruction(c, 0x0059fe38u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059fe38 RET */
}
void fn_0059fe39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059fe39u, 1u, 0x56ull, 0x0ull);
    {   /* 0059fe39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fe3au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059fe3a MOV ESI,ECX */
    s3_instruction(c, 0x0059fe3cu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0059fe3c CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0059fe40u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059fe4d; }  /* 0059fe40 JE 0x59fe4d */
    s3_instruction(c, 0x0059fe42u, 2u, 0x6aull, 0x0ull);
    {   /* 0059fe42 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fe44u, 5u, 0x39e8ull, 0x0ull);
    {   /* 0059fe44 CALL 0x59fe82 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fe49u);
        CALL_FN(0059fe82);
    }
    s3_verify_return(c, 0x0059fe49u);
    s3_instruction(c, 0x0059fe49u, 4u, 0x46683ull, 0x0ull);
    {   /* 0059fe49 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0059fe4d: ;
    s3_instruction(c, 0x0059fe4du, 1u, 0x5eull, 0x0ull);
    {   /* 0059fe4d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059fe4eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059fe4e RET */
}
void fn_0059fe4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059fe4fu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0059fe4f MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0059fe52u, 2u, 0xc085ull, 0x0ull);
    {   /* 0059fe52 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fe54u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059fe6b; }  /* 0059fe54 JE 0x59fe6b */
    s3_instruction(c, 0x0059fe56u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059fe56 MOV ECX,EAX */
    s3_instruction(c, 0x0059fe58u, 3u, 0x8c083ull, 0x0ull);
    {   /* 0059fe58 ADD EAX,0x8 */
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
    s3_instruction(c, 0x0059fe5bu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0059fe5b NEG ECX */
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
    s3_instruction(c, 0x0059fe5du, 2u, 0xc91bull, 0x0ull);
    {   /* 0059fe5d SBB ECX,ECX */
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
    s3_instruction(c, 0x0059fe5fu, 2u, 0xc823ull, 0x0ull);
    {   /* 0059fe5f AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fe61u, 3u, 0x4c183ull, 0x0ull);
    {   /* 0059fe61 ADD ECX,0x4 */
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
    s3_instruction(c, 0x0059fe64u, 1u, 0x51ull, 0x0ull);
    {   /* 0059fe64 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fe65u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0059fe65 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x59fe6bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059fe6bu);
L_0059fe6b: ;
    s3_instruction(c, 0x0059fe6bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059fe6b RET */
}
void fn_0059fe6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059fe6cu, 1u, 0x56ull, 0x0ull);
    {   /* 0059fe6c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fe6du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059fe6d MOV ESI,ECX */
    s3_instruction(c, 0x0059fe6fu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0059fe6f CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0059fe73u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059fe80; }  /* 0059fe73 JE 0x59fe80 */
    s3_instruction(c, 0x0059fe75u, 2u, 0x6aull, 0x0ull);
    {   /* 0059fe75 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fe77u, 5u, 0x56e8ull, 0x0ull);
    {   /* 0059fe77 CALL 0x59fed2 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fe7cu);
        CALL_FN(0059fed2);
    }
    s3_verify_return(c, 0x0059fe7cu);
    s3_instruction(c, 0x0059fe7cu, 4u, 0x46683ull, 0x0ull);
    {   /* 0059fe7c AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0059fe80: ;
    s3_instruction(c, 0x0059fe80u, 1u, 0x5eull, 0x0ull);
    {   /* 0059fe80 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059fe81u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059fe81 RET */
}
void fn_0059fe82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059fe82u, 1u, 0x56ull, 0x0ull);
    {   /* 0059fe82 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fe83u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059fe83 MOV ESI,ECX */
    s3_instruction(c, 0x0059fe85u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0059fe85 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0059fe88u, 2u, 0xc085ull, 0x0ull);
    {   /* 0059fe88 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fe8au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059fe91; }  /* 0059fe8a JE 0x59fe91 */
    s3_instruction(c, 0x0059fe8cu, 3u, 0x8c083ull, 0x0ull);
    {   /* 0059fe8c ADD EAX,0x8 */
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
    s3_instruction(c, 0x0059fe8fu, 2u, 0x2ebull, 0x0ull);
    goto L_0059fe93;  /* 0059fe8f JMP 0x59fe93 */
L_0059fe91: ;
    s3_instruction(c, 0x0059fe91u, 2u, 0xc033ull, 0x0ull);
    {   /* 0059fe91 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0059fe93: ;
    s3_instruction(c, 0x0059fe93u, 3u, 0x4c083ull, 0x0ull);
    {   /* 0059fe93 ADD EAX,0x4 */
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
    s3_instruction(c, 0x0059fe96u, 1u, 0x50ull, 0x0ull);
    {   /* 0059fe96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fe97u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 0059fe97 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x59fe9du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059fe9du);
    s3_instruction(c, 0x0059fe9du, 2u, 0xc085ull, 0x0ull);
    {   /* 0059fe9d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fe9fu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059fece; }  /* 0059fe9f JNE 0x59fece */
    s3_instruction(c, 0x0059fea1u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0059fea1 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0059fea4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059fea4 MOV ECX,EAX */
    s3_instruction(c, 0x0059fea6u, 3u, 0x8c083ull, 0x0ull);
    {   /* 0059fea6 ADD EAX,0x8 */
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
    s3_instruction(c, 0x0059fea9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0059fea9 NEG ECX */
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
    s3_instruction(c, 0x0059feabu, 2u, 0xc91bull, 0x0ull);
    {   /* 0059feab SBB ECX,ECX */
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
    s3_instruction(c, 0x0059feadu, 2u, 0xc823ull, 0x0ull);
    {   /* 0059fead AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059feafu, 3u, 0x4c183ull, 0x0ull);
    {   /* 0059feaf ADD ECX,0x4 */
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
    s3_instruction(c, 0x0059feb2u, 1u, 0x51ull, 0x0ull);
    {   /* 0059feb2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059feb3u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0059feb3 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x59feb9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059feb9u);
    s3_instruction(c, 0x0059feb9u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0059feb9 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0059febcu, 2u, 0xf685ull, 0x0ull);
    {   /* 0059febc TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059febeu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059fec5; }  /* 0059febe JE 0x59fec5 */
    s3_instruction(c, 0x0059fec0u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 0059fec0 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0059fec3u, 2u, 0x2ebull, 0x0ull);
    goto L_0059fec7;  /* 0059fec3 JMP 0x59fec7 */
L_0059fec5: ;
    s3_instruction(c, 0x0059fec5u, 2u, 0xc033ull, 0x0ull);
    {   /* 0059fec5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0059fec7: ;
    s3_instruction(c, 0x0059fec7u, 1u, 0x50ull, 0x0ull);
    {   /* 0059fec7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fec8u, 5u, 0xffe62e61e8ull, 0x0ull);
    {   /* 0059fec8 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x59fecdu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0059fecdu);
    s3_instruction(c, 0x0059fecdu, 1u, 0x59ull, 0x0ull);
    {   /* 0059fecd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0059fece: ;
    s3_instruction(c, 0x0059feceu, 1u, 0x5eull, 0x0ull);
    {   /* 0059fece POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059fecfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059fecf RET 0x4 */
}
void fn_0059fed2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059fed2u, 1u, 0x56ull, 0x0ull);
    {   /* 0059fed2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fed3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059fed3 MOV ESI,ECX */
    s3_instruction(c, 0x0059fed5u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0059fed5 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0059fed8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0059fed8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fedau, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059fee1; }  /* 0059feda JE 0x59fee1 */
    s3_instruction(c, 0x0059fedcu, 3u, 0x8c083ull, 0x0ull);
    {   /* 0059fedc ADD EAX,0x8 */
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
    s3_instruction(c, 0x0059fedfu, 2u, 0x2ebull, 0x0ull);
    goto L_0059fee3;  /* 0059fedf JMP 0x59fee3 */
L_0059fee1: ;
    s3_instruction(c, 0x0059fee1u, 2u, 0xc033ull, 0x0ull);
    {   /* 0059fee1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0059fee3: ;
    s3_instruction(c, 0x0059fee3u, 3u, 0x4c083ull, 0x0ull);
    {   /* 0059fee3 ADD EAX,0x4 */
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
    s3_instruction(c, 0x0059fee6u, 1u, 0x50ull, 0x0ull);
    {   /* 0059fee6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fee7u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 0059fee7 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x59feedu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059feedu);
    s3_instruction(c, 0x0059feedu, 2u, 0xc085ull, 0x0ull);
    {   /* 0059feed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059feefu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059ff1e; }  /* 0059feef JNE 0x59ff1e */
    s3_instruction(c, 0x0059fef1u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0059fef1 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0059fef4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059fef4 MOV ECX,EAX */
    s3_instruction(c, 0x0059fef6u, 3u, 0x8c083ull, 0x0ull);
    {   /* 0059fef6 ADD EAX,0x8 */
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
    s3_instruction(c, 0x0059fef9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0059fef9 NEG ECX */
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
    s3_instruction(c, 0x0059fefbu, 2u, 0xc91bull, 0x0ull);
    {   /* 0059fefb SBB ECX,ECX */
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
    s3_instruction(c, 0x0059fefdu, 2u, 0xc823ull, 0x0ull);
    {   /* 0059fefd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059feffu, 3u, 0x4c183ull, 0x0ull);
    {   /* 0059feff ADD ECX,0x4 */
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
    s3_instruction(c, 0x0059ff02u, 1u, 0x51ull, 0x0ull);
    {   /* 0059ff02 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ff03u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0059ff03 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x59ff09u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059ff09u);
    s3_instruction(c, 0x0059ff09u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0059ff09 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0059ff0cu, 2u, 0xf685ull, 0x0ull);
    {   /* 0059ff0c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059ff0eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059ff15; }  /* 0059ff0e JE 0x59ff15 */
    s3_instruction(c, 0x0059ff10u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 0059ff10 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0059ff13u, 2u, 0x2ebull, 0x0ull);
    goto L_0059ff17;  /* 0059ff13 JMP 0x59ff17 */
L_0059ff15: ;
    s3_instruction(c, 0x0059ff15u, 2u, 0xc033ull, 0x0ull);
    {   /* 0059ff15 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0059ff17: ;
    s3_instruction(c, 0x0059ff17u, 1u, 0x50ull, 0x0ull);
    {   /* 0059ff17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ff18u, 5u, 0xffe62e11e8ull, 0x0ull);
    {   /* 0059ff18 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x59ff1du);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0059ff1du);
    s3_instruction(c, 0x0059ff1du, 1u, 0x59ull, 0x0ull);
    {   /* 0059ff1d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0059ff1e: ;
    s3_instruction(c, 0x0059ff1eu, 1u, 0x5eull, 0x0ull);
    {   /* 0059ff1e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059ff1fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059ff1f RET 0x4 */
}
void fn_0059ff22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059ff22u, 1u, 0x53ull, 0x0ull);
    {   /* 0059ff22 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ff23u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0059ff23 MOV EBX,ECX */
    s3_instruction(c, 0x0059ff25u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0059ff25 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0059ff27u, 2u, 0xc085ull, 0x0ull);
    {   /* 0059ff27 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059ff29u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059ff5d; }  /* 0059ff29 JE 0x59ff5d */
    s3_instruction(c, 0x0059ff2bu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0059ff2b MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0059ff2eu, 1u, 0x56ull, 0x0ull);
    {   /* 0059ff2e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ff2fu, 3u, 0x490c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] * 2u);  /* 0059ff2f LEA ECX,dword ptr [ECX + ECX*0x2] */
    s3_instruction(c, 0x0059ff32u, 1u, 0x57ull, 0x0ull);
    {   /* 0059ff32 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ff33u, 3u, 0x883c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 4u);  /* 0059ff33 LEA EDI,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x0059ff36u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0059ff36 MOV ESI,EAX */
L_0059ff38: ;
    s3_instruction(c, 0x0059ff38u, 2u, 0xf73bull, 0x0ull);
    {   /* 0059ff38 CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059ff3au, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0059ff48; }  /* 0059ff3a JAE 0x59ff48 */
    s3_instruction(c, 0x0059ff3cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0059ff3c MOV ECX,ESI */
    s3_instruction(c, 0x0059ff3eu, 5u, 0x1690e8ull, 0x0ull);
    {   /* 0059ff3e CALL 0x5a15d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ff43u);
        CALL_FN(005a15d3);
    }
    s3_verify_return(c, 0x0059ff43u);
    s3_instruction(c, 0x0059ff43u, 3u, 0xcc683ull, 0x0ull);
    {   /* 0059ff43 ADD ESI,0xc */
        uint32_t a_ = c->r[6], b_ = 0xcu;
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
    s3_instruction(c, 0x0059ff46u, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0059ff38;  /* 0059ff46 JMP 0x59ff38 */
L_0059ff48: ;
    s3_instruction(c, 0x0059ff48u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0059ff48 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0059ff4au, 3u, 0x4e883ull, 0x0ull);
    {   /* 0059ff4a SUB EAX,0x4 */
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
    s3_instruction(c, 0x0059ff4du, 1u, 0x50ull, 0x0ull);
    {   /* 0059ff4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ff4eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0059ff4e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0059ff53u, 5u, 0xffe63295e8ull, 0x0ull);
    {   /* 0059ff53 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x59ff58u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0059ff58u);
    s3_instruction(c, 0x0059ff58u, 3u, 0x2383ull, 0x0ull);
    {   /* 0059ff58 AND dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059ff5bu, 1u, 0x5full, 0x0ull);
    {   /* 0059ff5b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0059ff5cu, 1u, 0x5eull, 0x0ull);
    {   /* 0059ff5c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_0059ff5d: ;
    s3_instruction(c, 0x0059ff5du, 1u, 0x5bull, 0x0ull);
    {   /* 0059ff5d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0059ff5eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059ff5e RET */
}
