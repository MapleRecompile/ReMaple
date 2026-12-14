#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009b1233(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b1233u, 5u, 0xae56e2b8ull, 0x0ull);
    c->r[0] = 0xae56e2u;  /* 009b1233 MOV EAX,0xae56e2 */
    s3_instruction(c, 0x009b1238u, 5u, 0xaf95be8ull, 0x0ull);
    {   /* 009b1238 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b123du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009b123du);
    s3_instruction(c, 0x009b123du, 1u, 0x51ull, 0x0ull);
    {   /* 009b123d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b123eu, 1u, 0x56ull, 0x0ull);
    {   /* 009b123e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b123fu, 5u, 0x24868ull, 0x0ull);
    {   /* 009b123f PUSH 0x248 */
        uint32_t v_ = 0x248u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b1244u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009b1244 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009b1249u, 5u, 0xffa51e17e8ull, 0x0ull);
    {   /* 009b1249 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b124eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009b124eu);
    TAIL_FN(009b124e); return;
}
void fn_009b124e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b124eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009b124e MOV ECX,EAX */
    s3_instruction(c, 0x009b1250u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 009b1250 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x009b1253u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009b1253 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b1257u, 2u, 0xc985ull, 0x0ull);
    {   /* 009b1257 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b1259u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009b1264; }  /* 009b1259 JE 0x9b1264 */
    s3_instruction(c, 0x009b125bu, 5u, 0xfffffd11e8ull, 0x0ull);
    {   /* 009b125b CALL 0x9b0f71 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b1260u);
        recomp_call(c, 0x9b0f71u);
    }
    s3_verify_return(c, 0x009b1260u);
    s3_instruction(c, 0x009b1260u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009b1260 MOV ESI,EAX */
    s3_instruction(c, 0x009b1262u, 2u, 0x2ebull, 0x0ull);
    goto L_009b1266;  /* 009b1262 JMP 0x9b1266 */
L_009b1264: ;
    s3_instruction(c, 0x009b1264u, 2u, 0xf633ull, 0x0ull);
    {   /* 009b1264 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009b1266: ;
    s3_instruction(c, 0x009b1266u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009b1266 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b126au, 2u, 0xf685ull, 0x0ull);
    {   /* 009b126a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b126cu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009b1279; }  /* 009b126c JNE 0x9b1279 */
    s3_instruction(c, 0x009b126eu, 1u, 0x56ull, 0x0ull);
    {   /* 009b126e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b126fu, 5u, 0x8007000e68ull, 0x0ull);
    {   /* 009b126f PUSH 0x8007000e */
        uint32_t v_ = 0x8007000eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b1274u, 5u, 0xaf34ae8ull, 0x0ull);
    {   /* 009b1274 CALL 0xa605c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b1279u);
        recomp_call(c, 0xa605c3u);
    }
    s3_verify_return(c, 0x009b1279u);
L_009b1279: ;
    s3_instruction(c, 0x009b1279u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009b1279 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009b127cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009b127c MOV EAX,ESI */
    s3_instruction(c, 0x009b127eu, 1u, 0x5eull, 0x0ull);
    {   /* 009b127e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009b127fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009b127f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009b1286u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009b1286 LEAVE */
    s3_instruction(c, 0x009b1287u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009b1287 RET */
}
void fn_009b4aec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b4aecu, 1u, 0x56ull, 0x0ull);
    {   /* 009b4aec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b4aedu, 1u, 0x57ull, 0x0ull);
    {   /* 009b4aed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b4aeeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009b4aee MOV ESI,ECX */
    s3_instruction(c, 0x009b4af0u, 2u, 0x106aull, 0x0ull);
    {   /* 009b4af0 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b4af2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009b4af2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009b4af7u, 5u, 0xffa4e569e8ull, 0x0ull);
    {   /* 009b4af7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b4afcu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009b4afcu);
    TAIL_FN(009b4afc); return;
}
void fn_009b4afc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b4afcu, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 009b4afc MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x009b4affu, 6u, 0xffffc008be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xffffc008u);  /* 009b4aff LEA EDI,dword ptr [ESI + -0x3ff8] */
    s3_instruction(c, 0x009b4b05u, 5u, 0xad163e8ull, 0x0ull);
    {   /* 009b4b05 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x9b4b0au);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x009b4b0au);
    s3_instruction(c, 0x009b4b0au, 2u, 0xc703ull, 0x0ull);
    {   /* 009b4b0a ADD EAX,EDI */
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
    s3_instruction(c, 0x009b4b0cu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 009b4b0c MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x009b4b0eu, 5u, 0xad15ae8ull, 0x0ull);
    {   /* 009b4b0e CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x9b4b13u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x009b4b13u);
    s3_instruction(c, 0x009b4b13u, 4u, 0xc2444ddull, 0x0ull);
    fpush(c, rdf64((c->r[4] + 0xcu)));  /* 009b4b13 FLD double ptr [ESP + 0xc] */
    s3_instruction(c, 0x009b4b17u, 2u, 0xe8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 009b4b17 MOV CL,byte ptr [ESI] */
    s3_instruction(c, 0x009b4b19u, 2u, 0xc703ull, 0x0ull);
    {   /* 009b4b19 ADD EAX,EDI */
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
    s3_instruction(c, 0x009b4b1bu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 009b4b1b MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x009b4b1eu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 009b4b1e MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x009b4b21u, 3u, 0x94888ull, 0x0ull);
    wr8((c->r[0] + 0x9u), (uint8_t)((uint8_t)c->r[1]));  /* 009b4b21 MOV byte ptr [EAX + 0x9],CL */
    s3_instruction(c, 0x009b4b24u, 3u, 0x44e8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[6] + 0x4u))) & 0xffu);  /* 009b4b24 MOV CL,byte ptr [ESI + 0x4] */
    s3_instruction(c, 0x009b4b27u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 009b4b27 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x009b4b2au, 3u, 0xa4888ull, 0x0ull);
    wr8((c->r[0] + 0xau), (uint8_t)((uint8_t)c->r[1]));  /* 009b4b2a MOV byte ptr [EAX + 0xa],CL */
    s3_instruction(c, 0x009b4b2du, 1u, 0x51ull, 0x0ull);
    {   /* 009b4b2d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b4b2eu, 1u, 0x51ull, 0x0ull);
    {   /* 009b4b2e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b4b2fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009b4b2f MOV ECX,ESI */
    s3_instruction(c, 0x009b4b31u, 3u, 0x241cddull, 0x0ull);
    {   /* 009b4b31 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b4b34u, 5u, 0xffb4c228e8ull, 0x0ull);
    {   /* 009b4b34 CALL 0x500d61 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b4b39u);
        recomp_call(c, 0x500d61u);
    }
    s3_verify_return(c, 0x009b4b39u);
    s3_instruction(c, 0x009b4b39u, 1u, 0x5full, 0x0ull);
    {   /* 009b4b39 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009b4b3au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009b4b3a MOV EAX,ESI */
    s3_instruction(c, 0x009b4b3cu, 1u, 0x5eull, 0x0ull);
    {   /* 009b4b3c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009b4b3du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009b4b3d RET 0x8 */
}
void fn_009b75c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b75c0u, 5u, 0xae579ab8ull, 0x0ull);
    c->r[0] = 0xae579au;  /* 009b75c0 MOV EAX,0xae579a */
    s3_instruction(c, 0x009b75c5u, 5u, 0xa95cee8ull, 0x0ull);
    {   /* 009b75c5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b75cau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009b75cau);
    s3_instruction(c, 0x009b75cau, 1u, 0x51ull, 0x0ull);
    {   /* 009b75ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b75cbu, 1u, 0x56ull, 0x0ull);
    {   /* 009b75cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b75ccu, 5u, 0x26068ull, 0x0ull);
    {   /* 009b75cc PUSH 0x260 */
        uint32_t v_ = 0x260u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b75d1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009b75d1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009b75d6u, 5u, 0xffa4ba8ae8ull, 0x0ull);
    {   /* 009b75d6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b75dbu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009b75dbu);
    s3_instruction(c, 0x009b75dbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009b75db MOV ECX,EAX */
    s3_instruction(c, 0x009b75ddu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 009b75dd MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x009b75e0u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009b75e0 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b75e4u, 2u, 0xc985ull, 0x0ull);
    {   /* 009b75e4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b75e6u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009b75f1; }  /* 009b75e6 JE 0x9b75f1 */
    s3_instruction(c, 0x009b75e8u, 5u, 0x28e8ull, 0x0ull);
    {   /* 009b75e8 CALL 0x9b7615 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b75edu);
        CALL_FN(009b7615);
    }
    s3_verify_return(c, 0x009b75edu);
    s3_instruction(c, 0x009b75edu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009b75ed MOV ESI,EAX */
    s3_instruction(c, 0x009b75efu, 2u, 0x2ebull, 0x0ull);
    goto L_009b75f3;  /* 009b75ef JMP 0x9b75f3 */
L_009b75f1: ;
    s3_instruction(c, 0x009b75f1u, 2u, 0xf633ull, 0x0ull);
    {   /* 009b75f1 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009b75f3: ;
    s3_instruction(c, 0x009b75f3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009b75f3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b75f7u, 2u, 0xf685ull, 0x0ull);
    {   /* 009b75f7 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b75f9u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009b7606; }  /* 009b75f9 JNE 0x9b7606 */
    s3_instruction(c, 0x009b75fbu, 1u, 0x56ull, 0x0ull);
    {   /* 009b75fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b75fcu, 5u, 0x8007000e68ull, 0x0ull);
    {   /* 009b75fc PUSH 0x8007000e */
        uint32_t v_ = 0x8007000eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b7601u, 5u, 0xa8fbde8ull, 0x0ull);
    {   /* 009b7601 CALL 0xa605c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b7606u);
        recomp_call(c, 0xa605c3u);
    }
    s3_verify_return(c, 0x009b7606u);
L_009b7606: ;
    s3_instruction(c, 0x009b7606u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009b7606 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009b7609u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009b7609 MOV EAX,ESI */
    s3_instruction(c, 0x009b760bu, 1u, 0x5eull, 0x0ull);
    {   /* 009b760b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009b760cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009b760c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009b7613u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009b7613 LEAVE */
    s3_instruction(c, 0x009b7614u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009b7614 RET */
}
void fn_009b7615(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b7615u, 1u, 0x56ull, 0x0ull);
    {   /* 009b7615 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b7616u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009b7616 MOV ESI,ECX */
    s3_instruction(c, 0x009b7618u, 5u, 0xffff9954e8ull, 0x0ull);
    {   /* 009b7618 CALL 0x9b0f71 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b761du);
        recomp_call(c, 0x9b0f71u);
    }
    s3_verify_return(c, 0x009b761du);
    s3_instruction(c, 0x009b761du, 6u, 0xb3e47006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3e470u));  /* 009b761d MOV dword ptr [ESI],0xb3e470 */
    s3_instruction(c, 0x009b7623u, 7u, 0xb3e3c00c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3e3c0u));  /* 009b7623 MOV dword ptr [ESI + 0xc],0xb3e3c0 */
    s3_instruction(c, 0x009b762au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009b762a MOV EAX,ESI */
    s3_instruction(c, 0x009b762cu, 1u, 0x5eull, 0x0ull);
    {   /* 009b762c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009b762du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009b762d RET */
}
void fn_009b7660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b7660u, 1u, 0x56ull, 0x0ull);
    {   /* 009b7660 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b7661u, 4u, 0x82474ffull, 0x0ull);
    {   /* 009b7661 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b7665u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009b7665 MOV ESI,ECX */
    s3_instruction(c, 0x009b7667u, 5u, 0xffff9c1ce8ull, 0x0ull);
    {   /* 009b7667 CALL 0x9b1288 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b766cu);
        recomp_call(c, 0x9b1288u);
    }
    s3_verify_return(c, 0x009b766cu);
    s3_instruction(c, 0x009b766cu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 009b766c MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x009b7670u, 6u, 0x24c8689ull, 0x0ull);
    wr32((c->r[6] + 0x24cu), (uint32_t)(c->r[0]));  /* 009b7670 MOV dword ptr [ESI + 0x24c],EAX */
    s3_instruction(c, 0x009b7676u, 10u, 0x50000025886c7ull, 0x0ull);
    wr32((c->r[6] + 0x258u), (uint32_t)(0x5u));  /* 009b7676 MOV dword ptr [ESI + 0x258],0x5 */
    s3_instruction(c, 0x009b7680u, 1u, 0x5eull, 0x0ull);
    {   /* 009b7680 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009b7681u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009b7681 RET 0x8 */
}
void fn_009b7c9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b7c9fu, 5u, 0x4247c83ull, 0x0ull);
    {   /* 009b7c9f CMP dword ptr [ESP + 0x4],0x0 */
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
    s3_instruction(c, 0x009b7ca4u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009b7caf; }  /* 009b7ca4 JNE 0x9b7caf */
    s3_instruction(c, 0x009b7ca6u, 7u, 0x248a183ull, 0x0ull);
    {   /* 009b7ca6 AND dword ptr [ECX + 0x248],0x0 */
        uint32_t ad_ = (c->r[1] + 0x248u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b7cadu, 2u, 0x10ebull, 0x0ull);
    goto L_009b7cbf;  /* 009b7cad JMP 0x9b7cbf */
L_009b7caf: ;
    s3_instruction(c, 0x009b7cafu, 6u, 0x248818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x248u);  /* 009b7caf LEA EAX,dword ptr [ECX + 0x248] */
    s3_instruction(c, 0x009b7cb5u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 009b7cb5 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x009b7cb9u, 2u, 0x839ull, 0x0ull);
    {   /* 009b7cb9 CMP dword ptr [EAX],ECX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x009b7cbbu, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_009b7cbf; }  /* 009b7cbb JE 0x9b7cbf */
    s3_instruction(c, 0x009b7cbdu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 009b7cbd MOV dword ptr [EAX],ECX */
L_009b7cbf: ;
    s3_instruction(c, 0x009b7cbfu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009b7cbf RET 0x8 */
}
void fn_009ba905(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ba905u, 5u, 0xae57c2b8ull, 0x0ull);
    c->r[0] = 0xae57c2u;  /* 009ba905 MOV EAX,0xae57c2 */
    s3_instruction(c, 0x009ba90au, 5u, 0xa6289e8ull, 0x0ull);
    {   /* 009ba90a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ba90fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009ba90fu);
    s3_instruction(c, 0x009ba90fu, 1u, 0x51ull, 0x0ull);
    {   /* 009ba90f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ba910u, 1u, 0x56ull, 0x0ull);
    {   /* 009ba910 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ba911u, 5u, 0x25068ull, 0x0ull);
    {   /* 009ba911 PUSH 0x250 */
        uint32_t v_ = 0x250u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ba916u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009ba916 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009ba91bu, 5u, 0xffa48745e8ull, 0x0ull);
    {   /* 009ba91b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ba920u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009ba920u);
    TAIL_FN(009ba920); return;
}
void fn_009ba920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ba920u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ba920 MOV ECX,EAX */
    s3_instruction(c, 0x009ba922u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 009ba922 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x009ba925u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009ba925 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ba929u, 2u, 0xc985ull, 0x0ull);
    {   /* 009ba929 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ba92bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ba936; }  /* 009ba92b JE 0x9ba936 */
    s3_instruction(c, 0x009ba92du, 5u, 0xffffff81e8ull, 0x0ull);
    {   /* 009ba92d CALL 0x9ba8b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ba932u);
        recomp_call(c, 0x9ba8b3u);
    }
    s3_verify_return(c, 0x009ba932u);
    s3_instruction(c, 0x009ba932u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009ba932 MOV ESI,EAX */
    s3_instruction(c, 0x009ba934u, 2u, 0x2ebull, 0x0ull);
    goto L_009ba938;  /* 009ba934 JMP 0x9ba938 */
L_009ba936: ;
    s3_instruction(c, 0x009ba936u, 2u, 0xf633ull, 0x0ull);
    {   /* 009ba936 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009ba938: ;
    s3_instruction(c, 0x009ba938u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009ba938 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ba93cu, 2u, 0xf685ull, 0x0ull);
    {   /* 009ba93c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ba93eu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ba94b; }  /* 009ba93e JNE 0x9ba94b */
    s3_instruction(c, 0x009ba940u, 1u, 0x56ull, 0x0ull);
    {   /* 009ba940 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ba941u, 5u, 0x8007000e68ull, 0x0ull);
    {   /* 009ba941 PUSH 0x8007000e */
        uint32_t v_ = 0x8007000eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ba946u, 5u, 0xa5c78e8ull, 0x0ull);
    {   /* 009ba946 CALL 0xa605c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ba94bu);
        recomp_call(c, 0xa605c3u);
    }
    s3_verify_return(c, 0x009ba94bu);
L_009ba94b: ;
    s3_instruction(c, 0x009ba94bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009ba94b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009ba94eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009ba94e MOV EAX,ESI */
    s3_instruction(c, 0x009ba950u, 1u, 0x5eull, 0x0ull);
    {   /* 009ba950 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ba951u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009ba951 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009ba958u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009ba958 LEAVE */
    s3_instruction(c, 0x009ba959u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009ba959 RET */
}
void fn_009bbaef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009bbaefu, 5u, 0xae5876b8ull, 0x0ull);
    c->r[0] = 0xae5876u;  /* 009bbaef MOV EAX,0xae5876 */
    s3_instruction(c, 0x009bbaf4u, 5u, 0xa509fe8ull, 0x0ull);
    {   /* 009bbaf4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbaf9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009bbaf9u);
    s3_instruction(c, 0x009bbaf9u, 1u, 0x51ull, 0x0ull);
    {   /* 009bbaf9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbafau, 1u, 0x51ull, 0x0ull);
    {   /* 009bbafa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbafbu, 1u, 0x53ull, 0x0ull);
    {   /* 009bbafb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbafcu, 1u, 0x56ull, 0x0ull);
    {   /* 009bbafc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbafdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009bbafd MOV ESI,ECX */
    s3_instruction(c, 0x009bbaffu, 1u, 0x57ull, 0x0ull);
    {   /* 009bbaff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbb00u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009bbb00 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009bbb03u, 5u, 0xffff5469e8ull, 0x0ull);
    {   /* 009bbb03 CALL 0x9b0f71 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbb08u);
        recomp_call(c, 0x9b0f71u);
    }
    s3_verify_return(c, 0x009bbb08u);
    s3_instruction(c, 0x009bbb08u, 6u, 0x2609e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x260u);  /* 009bbb08 LEA EBX,dword ptr [ESI + 0x260] */
    s3_instruction(c, 0x009bbb0eu, 2u, 0xff33ull, 0x0ull);
    {   /* 009bbb0e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bbb10u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bbb10 MOV ECX,EBX */
    s3_instruction(c, 0x009bbb12u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 009bbb12 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x009bbb15u, 6u, 0x254be89ull, 0x0ull);
    wr32((c->r[6] + 0x254u), (uint32_t)(c->r[7]));  /* 009bbb15 MOV dword ptr [ESI + 0x254],EDI */
    s3_instruction(c, 0x009bbb1bu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 009bbb1b MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x009bbb1eu, 5u, 0xffd78a7ce8ull, 0x0ull);
    {   /* 009bbb1e CALL 0x73459f */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbb23u);
        recomp_call(c, 0x73459fu);
    }
    s3_verify_return(c, 0x009bbb23u);
    s3_instruction(c, 0x009bbb23u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bbb23 MOV ECX,EBX */
    s3_instruction(c, 0x009bbb25u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009bbb25 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009bbb29u, 5u, 0x120e8ull, 0x0ull);
    {   /* 009bbb29 CALL 0x9bbc4e */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbb2eu);
        CALL_FN(009bbc4e);
    }
    s3_verify_return(c, 0x009bbb2eu);
    s3_instruction(c, 0x009bbb2eu, 6u, 0x2909e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x290u);  /* 009bbb2e LEA EBX,dword ptr [ESI + 0x290] */
    s3_instruction(c, 0x009bbb34u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bbb34 MOV ECX,EBX */
    s3_instruction(c, 0x009bbb36u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009bbb36 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009bbb3au, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 009bbb3a MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x009bbb3du, 5u, 0xffd78a5de8ull, 0x0ull);
    {   /* 009bbb3d CALL 0x73459f */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbb42u);
        recomp_call(c, 0x73459fu);
    }
    s3_verify_return(c, 0x009bbb42u);
    s3_instruction(c, 0x009bbb42u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bbb42 MOV ECX,EBX */
    s3_instruction(c, 0x009bbb44u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009bbb44 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009bbb48u, 5u, 0x101e8ull, 0x0ull);
    {   /* 009bbb48 CALL 0x9bbc4e */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbb4du);
        CALL_FN(009bbc4e);
    }
    s3_verify_return(c, 0x009bbb4du);
    s3_instruction(c, 0x009bbb4du, 6u, 0x2bc9e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x2bcu);  /* 009bbb4d LEA EBX,dword ptr [ESI + 0x2bc] */
    s3_instruction(c, 0x009bbb53u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bbb53 MOV ECX,EBX */
    s3_instruction(c, 0x009bbb55u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009bbb55 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009bbb59u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 009bbb59 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x009bbb5cu, 5u, 0xffd78a3ee8ull, 0x0ull);
    {   /* 009bbb5c CALL 0x73459f */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbb61u);
        recomp_call(c, 0x73459fu);
    }
    s3_verify_return(c, 0x009bbb61u);
    s3_instruction(c, 0x009bbb61u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bbb61 MOV ECX,EBX */
    s3_instruction(c, 0x009bbb63u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009bbb63 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009bbb67u, 5u, 0xe2e8ull, 0x0ull);
    {   /* 009bbb67 CALL 0x9bbc4e */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbb6cu);
        CALL_FN(009bbc4e);
    }
    s3_verify_return(c, 0x009bbb6cu);
    s3_instruction(c, 0x009bbb6cu, 6u, 0x2f09e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x2f0u);  /* 009bbb6c LEA EBX,dword ptr [ESI + 0x2f0] */
    s3_instruction(c, 0x009bbb72u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bbb72 MOV ECX,EBX */
    s3_instruction(c, 0x009bbb74u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009bbb74 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009bbb78u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 009bbb78 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x009bbb7bu, 5u, 0xffd78a1fe8ull, 0x0ull);
    {   /* 009bbb7b CALL 0x73459f */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbb80u);
        recomp_call(c, 0x73459fu);
    }
    s3_verify_return(c, 0x009bbb80u);
    s3_instruction(c, 0x009bbb80u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bbb80 MOV ECX,EBX */
    s3_instruction(c, 0x009bbb82u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009bbb82 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009bbb86u, 5u, 0xc3e8ull, 0x0ull);
    {   /* 009bbb86 CALL 0x9bbc4e */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbb8bu);
        CALL_FN(009bbc4e);
    }
    s3_verify_return(c, 0x009bbb8bu);
    s3_instruction(c, 0x009bbb8bu, 6u, 0x31c9e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x31cu);  /* 009bbb8b LEA EBX,dword ptr [ESI + 0x31c] */
    s3_instruction(c, 0x009bbb91u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bbb91 MOV ECX,EBX */
    s3_instruction(c, 0x009bbb93u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009bbb93 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009bbb97u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 009bbb97 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x009bbb9au, 5u, 0xffd78a00e8ull, 0x0ull);
    {   /* 009bbb9a CALL 0x73459f */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbb9fu);
        recomp_call(c, 0x73459fu);
    }
    s3_verify_return(c, 0x009bbb9fu);
    s3_instruction(c, 0x009bbb9fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bbb9f MOV ECX,EBX */
    s3_instruction(c, 0x009bbba1u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 009bbba1 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x009bbba5u, 5u, 0xa4e8ull, 0x0ull);
    {   /* 009bbba5 CALL 0x9bbc4e */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbbaau);
        CALL_FN(009bbc4e);
    }
    s3_verify_return(c, 0x009bbbaau);
    TAIL_FN(009bbbaa); return;
}
void fn_009bbbaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009bbbaau, 6u, 0x3589e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x358u);  /* 009bbbaa LEA EBX,dword ptr [ESI + 0x358] */
    s3_instruction(c, 0x009bbbb0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bbbb0 MOV ECX,EBX */
    s3_instruction(c, 0x009bbbb2u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 009bbbb2 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009bbbb6u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 009bbbb6 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x009bbbb9u, 5u, 0xffd789e1e8ull, 0x0ull);
    {   /* 009bbbb9 CALL 0x73459f */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbbbeu);
        recomp_call(c, 0x73459fu);
    }
    s3_verify_return(c, 0x009bbbbeu);
    s3_instruction(c, 0x009bbbbeu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bbbbe MOV ECX,EBX */
    s3_instruction(c, 0x009bbbc0u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 009bbbc0 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x009bbbc4u, 5u, 0x85e8ull, 0x0ull);
    {   /* 009bbbc4 CALL 0x9bbc4e */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbbc9u);
        CALL_FN(009bbc4e);
    }
    s3_verify_return(c, 0x009bbbc9u);
    s3_instruction(c, 0x009bbbc9u, 6u, 0x3849e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x384u);  /* 009bbbc9 LEA EBX,dword ptr [ESI + 0x384] */
    s3_instruction(c, 0x009bbbcfu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bbbcf MOV ECX,EBX */
    s3_instruction(c, 0x009bbbd1u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 009bbbd1 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x009bbbd5u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 009bbbd5 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x009bbbd8u, 5u, 0xffd789c2e8ull, 0x0ull);
    {   /* 009bbbd8 CALL 0x73459f */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbbddu);
        recomp_call(c, 0x73459fu);
    }
    s3_verify_return(c, 0x009bbbddu);
    s3_instruction(c, 0x009bbbddu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bbbdd MOV ECX,EBX */
    s3_instruction(c, 0x009bbbdfu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 009bbbdf MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x009bbbe3u, 5u, 0x66e8ull, 0x0ull);
    {   /* 009bbbe3 CALL 0x9bbc4e */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbbe8u);
        CALL_FN(009bbc4e);
    }
    s3_verify_return(c, 0x009bbbe8u);
    s3_instruction(c, 0x009bbbe8u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 009bbbe8 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x009bbbecu, 6u, 0x3b09e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x3b0u);  /* 009bbbec LEA EBX,dword ptr [ESI + 0x3b0] */
    s3_instruction(c, 0x009bbbf2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bbbf2 MOV ECX,EBX */
    s3_instruction(c, 0x009bbbf4u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 009bbbf4 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x009bbbf7u, 5u, 0xffd789a3e8ull, 0x0ull);
    {   /* 009bbbf7 CALL 0x73459f */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbbfcu);
        recomp_call(c, 0x73459fu);
    }
    s3_verify_return(c, 0x009bbbfcu);
    s3_instruction(c, 0x009bbbfcu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bbbfc MOV ECX,EBX */
    s3_instruction(c, 0x009bbbfeu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009bbbfe MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009bbc02u, 5u, 0x47e8ull, 0x0ull);
    {   /* 009bbc02 CALL 0x9bbc4e */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbc07u);
        CALL_FN(009bbc4e);
    }
    s3_verify_return(c, 0x009bbc07u);
    s3_instruction(c, 0x009bbc07u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009bbc07 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009bbc0au, 6u, 0x474be89ull, 0x0ull);
    wr32((c->r[6] + 0x474u), (uint32_t)(c->r[7]));  /* 009bbc0a MOV dword ptr [ESI + 0x474],EDI */
    s3_instruction(c, 0x009bbc10u, 6u, 0x478be89ull, 0x0ull);
    wr32((c->r[6] + 0x478u), (uint32_t)(c->r[7]));  /* 009bbc10 MOV dword ptr [ESI + 0x478],EDI */
    s3_instruction(c, 0x009bbc16u, 6u, 0x480be89ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(c->r[7]));  /* 009bbc16 MOV dword ptr [ESI + 0x480],EDI */
    s3_instruction(c, 0x009bbc1cu, 6u, 0x4b4be89ull, 0x0ull);
    wr32((c->r[6] + 0x4b4u), (uint32_t)(c->r[7]));  /* 009bbc1c MOV dword ptr [ESI + 0x4b4],EDI */
    s3_instruction(c, 0x009bbc22u, 6u, 0x4ccbe89ull, 0x0ull);
    wr32((c->r[6] + 0x4ccu), (uint32_t)(c->r[7]));  /* 009bbc22 MOV dword ptr [ESI + 0x4cc],EDI */
    s3_instruction(c, 0x009bbc28u, 1u, 0x5full, 0x0ull);
    {   /* 009bbc28 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009bbc29u, 10u, 0x10000047c86c7ull, 0x0ull);
    wr32((c->r[6] + 0x47cu), (uint32_t)(0x1u));  /* 009bbc29 MOV dword ptr [ESI + 0x47c],0x1 */
    s3_instruction(c, 0x009bbc33u, 6u, 0xb3e67806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3e678u));  /* 009bbc33 MOV dword ptr [ESI],0xb3e678 */
    s3_instruction(c, 0x009bbc39u, 7u, 0xb3e5c80c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3e5c8u));  /* 009bbc39 MOV dword ptr [ESI + 0xc],0xb3e5c8 */
    s3_instruction(c, 0x009bbc40u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009bbc40 MOV EAX,ESI */
    s3_instruction(c, 0x009bbc42u, 1u, 0x5eull, 0x0ull);
    {   /* 009bbc42 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009bbc43u, 1u, 0x5bull, 0x0ull);
    {   /* 009bbc43 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009bbc44u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009bbc44 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009bbc4bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009bbc4b LEAVE */
    s3_instruction(c, 0x009bbc4cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009bbc4c RET */
}
void fn_009bbc4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009bbc4eu, 1u, 0x53ull, 0x0ull);
    {   /* 009bbc4e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbc4fu, 1u, 0x56ull, 0x0ull);
    {   /* 009bbc4f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbc50u, 1u, 0x57ull, 0x0ull);
    {   /* 009bbc50 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbc51u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009bbc51 MOV ESI,ECX */
    s3_instruction(c, 0x009bbc53u, 4u, 0x206683ull, 0x0ull);
    {   /* 009bbc53 AND dword ptr [ESI + 0x20],0x0 */
        uint32_t ad_ = (c->r[6] + 0x20u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bbc57u, 5u, 0xbedd38bfull, 0x0ull);
    c->r[7] = 0xbedd38u;  /* 009bbc57 MOV EDI,0xbedd38 */
    s3_instruction(c, 0x009bbc5cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009bbc5c MOV ECX,EDI */
    s3_instruction(c, 0x009bbc5eu, 5u, 0xffa5a989e8ull, 0x0ull);
    {   /* 009bbc5e CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbc63u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009bbc63u);
    s3_instruction(c, 0x009bbc63u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009bbc63 MOV ECX,EDI */
    s3_instruction(c, 0x009bbc65u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009bbc65 MOV EBX,EAX */
    s3_instruction(c, 0x009bbc67u, 5u, 0xffa5a980e8ull, 0x0ull);
    {   /* 009bbc67 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbc6cu);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009bbc6cu);
    s3_instruction(c, 0x009bbc6cu, 1u, 0x53ull, 0x0ull);
    {   /* 009bbc6c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbc6du, 1u, 0x50ull, 0x0ull);
    {   /* 009bbc6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbc6eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009bbc6e MOV ECX,EDI */
    s3_instruction(c, 0x009bbc70u, 5u, 0xffa5a977e8ull, 0x0ull);
    {   /* 009bbc70 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbc75u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009bbc75u);
    s3_instruction(c, 0x009bbc75u, 1u, 0x50ull, 0x0ull);
    {   /* 009bbc75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbc76u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bbc76 MOV ECX,ESI */
    s3_instruction(c, 0x009bbc78u, 5u, 0xffd78965e8ull, 0x0ull);
    {   /* 009bbc78 CALL 0x7345e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbc7du);
        recomp_call(c, 0x7345e2u);
    }
    s3_verify_return(c, 0x009bbc7du);
    s3_instruction(c, 0x009bbc7du, 4u, 0x286683ull, 0x0ull);
    {   /* 009bbc7d AND dword ptr [ESI + 0x28],0x0 */
        uint32_t ad_ = (c->r[6] + 0x28u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bbc81u, 4u, 0x246683ull, 0x0ull);
    {   /* 009bbc81 AND dword ptr [ESI + 0x24],0x0 */
        uint32_t ad_ = (c->r[6] + 0x24u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bbc85u, 1u, 0x5full, 0x0ull);
    {   /* 009bbc85 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009bbc86u, 1u, 0x5eull, 0x0ull);
    {   /* 009bbc86 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009bbc87u, 1u, 0x5bull, 0x0ull);
    {   /* 009bbc87 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009bbc88u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009bbc88 RET */
}
void fn_009bbcc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009bbcc4u, 5u, 0xae588ab8ull, 0x0ull);
    c->r[0] = 0xae588au;  /* 009bbcc4 MOV EAX,0xae588a */
    s3_instruction(c, 0x009bbcc9u, 5u, 0xa4ecae8ull, 0x0ull);
    {   /* 009bbcc9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbcceu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009bbcceu);
    s3_instruction(c, 0x009bbcceu, 1u, 0x51ull, 0x0ull);
    {   /* 009bbcce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbccfu, 1u, 0x56ull, 0x0ull);
    {   /* 009bbccf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbcd0u, 5u, 0x4f868ull, 0x0ull);
    {   /* 009bbcd0 PUSH 0x4f8 */
        uint32_t v_ = 0x4f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbcd5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009bbcd5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009bbcdau, 5u, 0xffa47386e8ull, 0x0ull);
    {   /* 009bbcda CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbcdfu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009bbcdfu);
    TAIL_FN(009bbcdf); return;
}
void fn_009bbcdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009bbcdfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009bbcdf MOV ECX,EAX */
    s3_instruction(c, 0x009bbce1u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 009bbce1 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x009bbce4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009bbce4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bbce8u, 2u, 0xc985ull, 0x0ull);
    {   /* 009bbce8 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bbceau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bbcf5; }  /* 009bbcea JE 0x9bbcf5 */
    s3_instruction(c, 0x009bbcecu, 5u, 0xfffffdfee8ull, 0x0ull);
    {   /* 009bbcec CALL 0x9bbaef */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbcf1u);
        CALL_FN(009bbaef);
    }
    s3_verify_return(c, 0x009bbcf1u);
    s3_instruction(c, 0x009bbcf1u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009bbcf1 MOV ESI,EAX */
    s3_instruction(c, 0x009bbcf3u, 2u, 0x2ebull, 0x0ull);
    goto L_009bbcf7;  /* 009bbcf3 JMP 0x9bbcf7 */
L_009bbcf5: ;
    s3_instruction(c, 0x009bbcf5u, 2u, 0xf633ull, 0x0ull);
    {   /* 009bbcf5 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009bbcf7: ;
    s3_instruction(c, 0x009bbcf7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009bbcf7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bbcfbu, 2u, 0xf685ull, 0x0ull);
    {   /* 009bbcfb TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bbcfdu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bbd0a; }  /* 009bbcfd JNE 0x9bbd0a */
    s3_instruction(c, 0x009bbcffu, 1u, 0x56ull, 0x0ull);
    {   /* 009bbcff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbd00u, 5u, 0x8007000e68ull, 0x0ull);
    {   /* 009bbd00 PUSH 0x8007000e */
        uint32_t v_ = 0x8007000eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbd05u, 5u, 0xa48b9e8ull, 0x0ull);
    {   /* 009bbd05 CALL 0xa605c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbd0au);
        recomp_call(c, 0xa605c3u);
    }
    s3_verify_return(c, 0x009bbd0au);
L_009bbd0a: ;
    s3_instruction(c, 0x009bbd0au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009bbd0a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009bbd0du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009bbd0d MOV EAX,ESI */
    s3_instruction(c, 0x009bbd0fu, 1u, 0x5eull, 0x0ull);
    {   /* 009bbd0f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009bbd10u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009bbd10 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009bbd17u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009bbd17 LEAVE */
    s3_instruction(c, 0x009bbd18u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009bbd18 RET */
}
void fn_009bbd19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009bbd19u, 1u, 0x56ull, 0x0ull);
    {   /* 009bbd19 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbd1au, 4u, 0x82474ffull, 0x0ull);
    {   /* 009bbd1a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbd1eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009bbd1e MOV ESI,ECX */
    s3_instruction(c, 0x009bbd20u, 5u, 0xffff5563e8ull, 0x0ull);
    {   /* 009bbd20 CALL 0x9b1288 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbd25u);
        recomp_call(c, 0x9b1288u);
    }
    s3_verify_return(c, 0x009bbd25u);
    s3_instruction(c, 0x009bbd25u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 009bbd25 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x009bbd29u, 6u, 0x2488689ull, 0x0ull);
    wr32((c->r[6] + 0x248u), (uint32_t)(c->r[0]));  /* 009bbd29 MOV dword ptr [ESI + 0x248],EAX */
    s3_instruction(c, 0x009bbd2fu, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 009bbd2f MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x009bbd33u, 6u, 0x24c8689ull, 0x0ull);
    wr32((c->r[6] + 0x24cu), (uint32_t)(c->r[0]));  /* 009bbd33 MOV dword ptr [ESI + 0x24c],EAX */
    s3_instruction(c, 0x009bbd39u, 1u, 0x5eull, 0x0ull);
    {   /* 009bbd39 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009bbd3au, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009bbd3a RET 0xc */
}
void fn_009bbd88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009bbd88u, 1u, 0x56ull, 0x0ull);
    {   /* 009bbd88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbd89u, 1u, 0x57ull, 0x0ull);
    {   /* 009bbd89 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbd8au, 2u, 0xff33ull, 0x0ull);
    {   /* 009bbd8a XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bbd8cu, 4u, 0xc247c39ull, 0x0ull);
    {   /* 009bbd8c CMP dword ptr [ESP + 0xc],EDI */
        uint32_t ad_ = (c->r[4] + 0xcu);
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
    s3_instruction(c, 0x009bbd90u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009bbd90 MOV ESI,ECX */
    s3_instruction(c, 0x009bbd92u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bbda2; }  /* 009bbd92 JNE 0x9bbda2 */
    s3_instruction(c, 0x009bbd94u, 6u, 0x250be89ull, 0x0ull);
    wr32((c->r[6] + 0x250u), (uint32_t)(c->r[7]));  /* 009bbd94 MOV dword ptr [ESI + 0x250],EDI */
    s3_instruction(c, 0x009bbd9au, 6u, 0x254be89ull, 0x0ull);
    wr32((c->r[6] + 0x254u), (uint32_t)(c->r[7]));  /* 009bbd9a MOV dword ptr [ESI + 0x254],EDI */
    s3_instruction(c, 0x009bbda0u, 2u, 0x56ebull, 0x0ull);
    goto L_009bbdf8;  /* 009bbda0 JMP 0x9bbdf8 */
L_009bbda2: ;
    s3_instruction(c, 0x009bbda2u, 6u, 0x2608e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x260u);  /* 009bbda2 LEA ECX,dword ptr [ESI + 0x260] */
    s3_instruction(c, 0x009bbda8u, 5u, 0xffa5a83fe8ull, 0x0ull);
    {   /* 009bbda8 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbdadu);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009bbdadu);
    s3_instruction(c, 0x009bbdadu, 2u, 0xd233ull, 0x0ull);
    {   /* 009bbdad XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bbdafu, 5u, 0xea60b9ull, 0x0ull);
    c->r[1] = 0xea60u;  /* 009bbdaf MOV ECX,0xea60 */
    s3_instruction(c, 0x009bbdb4u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9bbdb4u);  /* 009bbdb4 DIV ECX */
    s3_instruction(c, 0x009bbdb6u, 6u, 0x250868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x250u);  /* 009bbdb6 LEA EAX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x009bbdbcu, 6u, 0x2bf20c281ull, 0x0ull);
    {   /* 009bbdbc ADD EDX,0x2bf20 */
        uint32_t a_ = c->r[2], b_ = 0x2bf20u;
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
    s3_instruction(c, 0x009bbdc2u, 6u, 0x2589689ull, 0x0ull);
    wr32((c->r[6] + 0x258u), (uint32_t)(c->r[2]));  /* 009bbdc2 MOV dword ptr [ESI + 0x258],EDX */
    s3_instruction(c, 0x009bbdc8u, 4u, 0x1024548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x10u));  /* 009bbdc8 MOV EDX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x009bbdccu, 2u, 0x1039ull, 0x0ull);
    {   /* 009bbdcc CMP dword ptr [EAX],EDX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x009bbdceu, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bbdf8; }  /* 009bbdce JE 0x9bbdf8 */
    s3_instruction(c, 0x009bbdd0u, 6u, 0x254be39ull, 0x0ull);
    {   /* 009bbdd0 CMP dword ptr [ESI + 0x254],EDI */
        uint32_t ad_ = (c->r[6] + 0x254u);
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
    s3_instruction(c, 0x009bbdd6u, 6u, 0x2548e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x254u);  /* 009bbdd6 LEA ECX,dword ptr [ESI + 0x254] */
    s3_instruction(c, 0x009bbddcu, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bbdf8; }  /* 009bbddc JNE 0x9bbdf8 */
    s3_instruction(c, 0x009bbddeu, 2u, 0x146aull, 0x0ull);
    {   /* 009bbdde PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbde0u, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 009bbde0 MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x009bbde2u, 4u, 0x1824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x18u));  /* 009bbde2 MOV EAX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x009bbde6u, 1u, 0x57ull, 0x0ull);
    {   /* 009bbde6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbde7u, 6u, 0x4e4c681ull, 0x0ull);
    {   /* 009bbde7 ADD ESI,0x4e4 */
        uint32_t a_ = c->r[6], b_ = 0x4e4u;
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
    s3_instruction(c, 0x009bbdedu, 1u, 0x56ull, 0x0ull);
    {   /* 009bbded PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbdeeu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 009bbdee MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x009bbdf0u, 5u, 0xa524be8ull, 0x0ull);
    {   /* 009bbdf0 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbdf5u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x009bbdf5u);
    s3_instruction(c, 0x009bbdf5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009bbdf5 ADD ESP,0xc */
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
L_009bbdf8: ;
    s3_instruction(c, 0x009bbdf8u, 1u, 0x5full, 0x0ull);
    {   /* 009bbdf8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009bbdf9u, 1u, 0x5eull, 0x0ull);
    {   /* 009bbdf9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009bbdfau, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009bbdfa RET 0xc */
}
