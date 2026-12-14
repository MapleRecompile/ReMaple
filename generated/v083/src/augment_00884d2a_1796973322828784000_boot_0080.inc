#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_00800214(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x800746u: goto L_00800746;
    case 0x800b4cu: goto L_00800b4c;
    case 0x800f4bu: goto L_00800f4b;
    default: break;
    }
    s3_instruction(c, 0x00800214u, 5u, 0xabfd99b8ull, 0x0ull);
    c->r[0] = 0xabfd99u;  /* 00800214 MOV EAX,0xabfd99 */
    s3_instruction(c, 0x00800219u, 5u, 0x26097ae8ull, 0x0ull);
    {   /* 00800219 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x80021eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0080021eu);
    s3_instruction(c, 0x0080021eu, 6u, 0x88ec81ull, 0x0ull);
    {   /* 0080021e SUB ESP,0x88 */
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
    s3_instruction(c, 0x00800224u, 7u, 0x201087d81ull, 0x0ull);
    {   /* 00800224 CMP dword ptr [EBP + 0x8],0x201 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x201u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080022bu, 1u, 0x53ull, 0x0ull);
    {   /* 0080022b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080022cu, 1u, 0x56ull, 0x0ull);
    {   /* 0080022c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080022du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0080022d MOV ESI,ECX */
    s3_instruction(c, 0x0080022fu, 1u, 0x57ull, 0x0ull);
    {   /* 0080022f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800230u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 00800230 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x00800233u, 6u, 0xd31850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00800f6a; }  /* 00800233 JNE 0x800f6a */
    s3_instruction(c, 0x00800239u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00800239 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080023cu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0080023c LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0080023fu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0080023f PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800242u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00800242 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00800245u, 5u, 0xfb0e8ull, 0x0ull);
    {   /* 00800245 CALL 0x8011fa */
        c->r[4] -= 4; wr32(c->r[4], 0x80024au);
        recomp_call(c, 0x8011fau);
    }
    s3_verify_return(c, 0x0080024au);
    s3_instruction(c, 0x0080024au, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0080024a MOV EBX,EAX */
    s3_instruction(c, 0x0080024cu, 2u, 0xff33ull, 0x0ull);
    {   /* 0080024c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080024eu, 2u, 0xdf3bull, 0x0ull);
    {   /* 0080024e CMP EBX,EDI */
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
    s3_instruction(c, 0x00800250u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0080025f; }  /* 00800250 JNE 0x80025f */
    s3_instruction(c, 0x00800252u, 3u, 0x684e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x68u);  /* 00800252 LEA ECX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x00800255u, 5u, 0xe6bc9e8ull, 0x0ull);
    {   /* 00800255 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x80025au);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x0080025au);
    s3_instruction(c, 0x0080025au, 5u, 0xd0be9ull, 0x0ull);
    goto L_00800f6a;  /* 0080025a JMP 0x800f6a */
L_0080025f: ;
    s3_instruction(c, 0x0080025fu, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 0080025f MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00800265u, 1u, 0x57ull, 0x0ull);
    {   /* 00800265 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800266u, 5u, 0x1f468ull, 0x0ull);
    {   /* 00800266 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080026bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0080026b MOV ECX,ESI */
    s3_instruction(c, 0x0080026du, 5u, 0xffc85985e8ull, 0x0ull);
    {   /* 0080026d CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x800272u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x00800272u);
    s3_instruction(c, 0x00800272u, 2u, 0xc085ull, 0x0ull);
    {   /* 00800272 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800274u, 6u, 0xcf0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00800f6a; }  /* 00800274 JE 0x800f6a */
    s3_instruction(c, 0x0080027au, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0080027a LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0080027du, 1u, 0x50ull, 0x0ull);
    {   /* 0080027d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080027eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0080027e MOV ECX,ESI */
    s3_instruction(c, 0x00800280u, 5u, 0xffc25a86e8ull, 0x0ull);
    {   /* 00800280 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x800285u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00800285u);
    s3_instruction(c, 0x00800285u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00800285 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00800288u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00800288 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0080028bu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0080028b MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0080028eu, 5u, 0xffc28724e8ull, 0x0ull);
    {   /* 0080028e CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x800293u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x00800293u);
    s3_instruction(c, 0x00800293u, 2u, 0x9c6aull, 0x0ull);
    {   /* 00800293 PUSH -0x64 */
        uint32_t v_ = 0xffffff9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800295u, 1u, 0x58ull, 0x0ull);
    {   /* 00800295 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00800296u, 2u, 0xc32bull, 0x0ull);
    {   /* 00800296 SUB EAX,EBX */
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
    s3_instruction(c, 0x00800298u, 1u, 0x50ull, 0x0ull);
    {   /* 00800298 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800299u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 00800299 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x0080029cu, 2u, 0x16aull, 0x0ull);
    {   /* 0080029c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080029eu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0080029e LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x008002a1u, 1u, 0x50ull, 0x0ull);
    {   /* 008002a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008002a2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008002a2 MOV ECX,ESI */
    s3_instruction(c, 0x008002a4u, 5u, 0xffc2804ee8ull, 0x0ull);
    {   /* 008002a4 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8002a9u);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x008002a9u);
    s3_instruction(c, 0x008002a9u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 008002a9 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008002acu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 008002ac LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x008002afu, 5u, 0xffc2860de8ull, 0x0ull);
    {   /* 008002af CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8002b4u);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x008002b4u);
    s3_instruction(c, 0x008002b4u, 2u, 0xf73bull, 0x0ull);
    {   /* 008002b4 CMP ESI,EDI */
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
    s3_instruction(c, 0x008002b6u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008002d7; }  /* 008002b6 JNE 0x8002d7 */
    s3_instruction(c, 0x008002b8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008002b8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008002bbu, 2u, 0xdbf7ull, 0x0ull);
    {   /* 008002bb NEG EBX */
        uint32_t b_ = c->r[3], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008002bdu, 1u, 0x53ull, 0x0ull);
    {   /* 008002bd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008002beu, 2u, 0x16aull, 0x0ull);
    {   /* 008002be PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008002c0u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 008002c0 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x008002c3u, 1u, 0x50ull, 0x0ull);
    {   /* 008002c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008002c4u, 3u, 0xc05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[3]));  /* 008002c4 MOV dword ptr [EBP + -0x40],EBX */
    s3_instruction(c, 0x008002c7u, 5u, 0xffc2802be8ull, 0x0ull);
    {   /* 008002c7 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8002ccu);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x008002ccu);
    s3_instruction(c, 0x008002ccu, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 008002cc MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008002cfu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 008002cf LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x008002d2u, 5u, 0xffc285eae8ull, 0x0ull);
    {   /* 008002d2 CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8002d7u);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x008002d7u);
L_008002d7: ;
    s3_instruction(c, 0x008002d7u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 008002d7 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x008002dcu, 1u, 0x53ull, 0x0ull);
    {   /* 008002dc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008002ddu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 008002dd LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008002e0u, 5u, 0xffc02ca0e8ull, 0x0ull);
    {   /* 008002e0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8002e5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008002e5u);
    s3_instruction(c, 0x008002e5u, 2u, 0x36aull, 0x0ull);
    {   /* 008002e5 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008002e7u, 1u, 0x57ull, 0x0ull);
    {   /* 008002e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008002e8u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 008002e8 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x008002ebu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008002eb MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008002eeu, 5u, 0xffc02cb8e8ull, 0x0ull);
    {   /* 008002ee CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x8002f3u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x008002f3u);
    s3_instruction(c, 0x008002f3u, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 008002f3 CMP dword ptr [0xbf14ec],EDI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x008002f9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008002f9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008002fdu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00800309; }  /* 008002fd JNE 0x800309 */
    s3_instruction(c, 0x008002ffu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008002ff PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800304u, 5u, 0x25fadbe8ull, 0x0ull);
    {   /* 00800304 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800309u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800309u);
L_00800309: ;
    s3_instruction(c, 0x00800309u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00800309 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0080030fu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0080030f LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00800312u, 1u, 0x50ull, 0x0ull);
    {   /* 00800312 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800313u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00800313 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00800316u, 1u, 0x50ull, 0x0ull);
    {   /* 00800316 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800317u, 1u, 0x57ull, 0x0ull);
    {   /* 00800317 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800318u, 1u, 0x57ull, 0x0ull);
    {   /* 00800318 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800319u, 1u, 0x57ull, 0x0ull);
    {   /* 00800319 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080031au, 1u, 0x57ull, 0x0ull);
    {   /* 0080031a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080031bu, 1u, 0x57ull, 0x0ull);
    {   /* 0080031b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080031cu, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0080031c LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00800322u, 1u, 0x50ull, 0x0ull);
    {   /* 00800322 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800323u, 5u, 0xffc26956e8ull, 0x0ull);
    {   /* 00800323 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x800328u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x00800328u);
    s3_instruction(c, 0x00800328u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00800328 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0080032bu, 1u, 0x50ull, 0x0ull);
    {   /* 0080032b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080032cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0080032c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00800330u, 5u, 0xffc025e8e8ull, 0x0ull);
    {   /* 00800330 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x800335u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00800335u);
    s3_instruction(c, 0x00800335u, 2u, 0xc73bull, 0x0ull);
    {   /* 00800335 CMP EAX,EDI */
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
    s3_instruction(c, 0x00800337u, 1u, 0x59ull, 0x0ull);
    {   /* 00800337 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00800338u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800340; }  /* 00800338 JGE 0x800340 */
    s3_instruction(c, 0x0080033au, 1u, 0x50ull, 0x0ull);
    {   /* 0080033a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080033bu, 5u, 0x25faa4e8ull, 0x0ull);
    {   /* 0080033b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800340u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800340u);
L_00800340: ;
    s3_instruction(c, 0x00800340u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00800340 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00800343u, 1u, 0x50ull, 0x0ull);
    {   /* 00800343 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800344u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00800344 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00800348u, 5u, 0xffc025d0e8ull, 0x0ull);
    {   /* 00800348 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x80034du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0080034du);
    s3_instruction(c, 0x0080034du, 2u, 0xc73bull, 0x0ull);
    {   /* 0080034d CMP EAX,EDI */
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
    s3_instruction(c, 0x0080034fu, 1u, 0x59ull, 0x0ull);
    {   /* 0080034f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00800350u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800358; }  /* 00800350 JGE 0x800358 */
    s3_instruction(c, 0x00800352u, 1u, 0x50ull, 0x0ull);
    {   /* 00800352 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800353u, 5u, 0x25fa8ce8ull, 0x0ull);
    {   /* 00800353 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800358u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800358u);
L_00800358: ;
    s3_instruction(c, 0x00800358u, 3u, 0x9c7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[7]));  /* 00800358 MOV dword ptr [EBP + -0x64],EDI */
    s3_instruction(c, 0x0080035bu, 2u, 0xf73bull, 0x0ull);
    {   /* 0080035b CMP ESI,EDI */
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
    s3_instruction(c, 0x0080035du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0080035d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00800361u, 6u, 0x3df840full, 0x0ull);
    if (c->eflags_zf) { goto L_00800746; }  /* 00800361 JE 0x800746 */
    s3_instruction(c, 0x00800367u, 1u, 0x53ull, 0x0ull);
    {   /* 00800367 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800368u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00800368 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0080036bu, 5u, 0xffc02c15e8ull, 0x0ull);
    {   /* 0080036b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x800370u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00800370u);
    s3_instruction(c, 0x00800370u, 2u, 0x36aull, 0x0ull);
    {   /* 00800370 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800372u, 1u, 0x57ull, 0x0ull);
    {   /* 00800372 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800373u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00800373 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00800376u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00800376 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0080037au, 5u, 0xffc02c2ce8ull, 0x0ull);
    {   /* 0080037a CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x80037fu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0080037fu);
    s3_instruction(c, 0x0080037fu, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 0080037f CMP dword ptr [0xbf14ec],EDI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x00800385u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00800385 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00800389u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00800395; }  /* 00800389 JNE 0x800395 */
    s3_instruction(c, 0x0080038bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0080038b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800390u, 5u, 0x25fa4fe8ull, 0x0ull);
    {   /* 00800390 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800395u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800395u);
L_00800395: ;
    s3_instruction(c, 0x00800395u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00800395 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0080039bu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0080039b LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0080039eu, 1u, 0x50ull, 0x0ull);
    {   /* 0080039e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080039fu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0080039f LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008003a2u, 1u, 0x50ull, 0x0ull);
    {   /* 008003a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008003a3u, 1u, 0x57ull, 0x0ull);
    {   /* 008003a3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008003a4u, 1u, 0x57ull, 0x0ull);
    {   /* 008003a4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008003a5u, 1u, 0x57ull, 0x0ull);
    {   /* 008003a5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008003a6u, 1u, 0x57ull, 0x0ull);
    {   /* 008003a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008003a7u, 1u, 0x57ull, 0x0ull);
    {   /* 008003a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008003a8u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008003a8 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008003abu, 1u, 0x50ull, 0x0ull);
    {   /* 008003ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008003acu, 5u, 0xffc268cde8ull, 0x0ull);
    {   /* 008003ac CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x8003b1u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x008003b1u);
    s3_instruction(c, 0x008003b1u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008003b1 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008003b4u, 1u, 0x50ull, 0x0ull);
    {   /* 008003b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008003b5u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008003b5 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008003b9u, 5u, 0xffc0255fe8ull, 0x0ull);
    {   /* 008003b9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8003beu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008003beu);
    s3_instruction(c, 0x008003beu, 2u, 0xc73bull, 0x0ull);
    {   /* 008003be CMP EAX,EDI */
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
    s3_instruction(c, 0x008003c0u, 1u, 0x59ull, 0x0ull);
    {   /* 008003c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008003c1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008003c9; }  /* 008003c1 JGE 0x8003c9 */
    s3_instruction(c, 0x008003c3u, 1u, 0x50ull, 0x0ull);
    {   /* 008003c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008003c4u, 5u, 0x25fa1be8ull, 0x0ull);
    {   /* 008003c4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8003c9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008003c9u);
L_008003c9: ;
    s3_instruction(c, 0x008003c9u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008003c9 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008003ccu, 1u, 0x50ull, 0x0ull);
    {   /* 008003cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008003cdu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008003cd MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008003d1u, 5u, 0xffc02547e8ull, 0x0ull);
    {   /* 008003d1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8003d6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008003d6u);
    s3_instruction(c, 0x008003d6u, 2u, 0xc73bull, 0x0ull);
    {   /* 008003d6 CMP EAX,EDI */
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
    s3_instruction(c, 0x008003d8u, 1u, 0x59ull, 0x0ull);
    {   /* 008003d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008003d9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008003e1; }  /* 008003d9 JGE 0x8003e1 */
    s3_instruction(c, 0x008003dbu, 1u, 0x50ull, 0x0ull);
    {   /* 008003db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008003dcu, 5u, 0x25fa03e8ull, 0x0ull);
    {   /* 008003dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8003e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008003e1u);
L_008003e1: ;
    s3_instruction(c, 0x008003e1u, 5u, 0xbe78d8a1ull, 0x0ull);
    c->r[0] = rd32(0xbe78d8u);  /* 008003e1 MOV EAX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x008003e6u, 1u, 0x57ull, 0x0ull);
    {   /* 008003e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008003e7u, 1u, 0x57ull, 0x0ull);
    {   /* 008003e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008003e8u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 008003e8 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x008003ebu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008003eb MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008003eeu, 5u, 0xffc2834ae8ull, 0x0ull);
    {   /* 008003ee CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x8003f3u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x008003f3u);
    s3_instruction(c, 0x008003f3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008003f3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008003f6u, 1u, 0x50ull, 0x0ull);
    {   /* 008003f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008003f7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008003f7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008003fau, 1u, 0x50ull, 0x0ull);
    {   /* 008003fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008003fbu, 5u, 0xffdd37d8e8ull, 0x0ull);
    {   /* 008003fb CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x800400u);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x00800400u);
    s3_instruction(c, 0x00800400u, 1u, 0x53ull, 0x0ull);
    {   /* 00800400 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800401u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00800401 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00800404u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00800404 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00800408u, 5u, 0xffc02b78e8ull, 0x0ull);
    {   /* 00800408 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x80040du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0080040du);
    s3_instruction(c, 0x0080040du, 1u, 0x53ull, 0x0ull);
    {   /* 0080040d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080040eu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0080040e LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00800411u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00800411 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00800415u, 5u, 0xffc02b6be8ull, 0x0ull);
    {   /* 00800415 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x80041au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0080041au);
    s3_instruction(c, 0x0080041au, 1u, 0x53ull, 0x0ull);
    {   /* 0080041a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080041bu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 0080041b LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0080041eu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0080041e MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00800422u, 5u, 0xffc02b5ee8ull, 0x0ull);
    {   /* 00800422 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x800427u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00800427u);
    s3_instruction(c, 0x00800427u, 1u, 0x53ull, 0x0ull);
    {   /* 00800427 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800428u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00800428 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0080042bu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0080042b MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0080042fu, 5u, 0xffc02b51e8ull, 0x0ull);
    {   /* 0080042f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x800434u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00800434u);
    s3_instruction(c, 0x00800434u, 1u, 0x53ull, 0x0ull);
    {   /* 00800434 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800435u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00800435 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00800438u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00800438 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0080043cu, 5u, 0xffc02b44e8ull, 0x0ull);
    {   /* 0080043c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x800441u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00800441u);
    s3_instruction(c, 0x00800441u, 3u, 0x87d39ull, 0x0ull);
    {   /* 00800441 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00800444u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00800444 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00800448u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00800454; }  /* 00800448 JNE 0x800454 */
    s3_instruction(c, 0x0080044au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0080044a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080044fu, 5u, 0x25f990e8ull, 0x0ull);
    {   /* 0080044f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800454u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800454u);
L_00800454: ;
    s3_instruction(c, 0x00800454u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00800454 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00800457u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00800457 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0080045au, 1u, 0x50ull, 0x0ull);
    {   /* 0080045a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080045bu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0080045b LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0080045eu, 1u, 0x50ull, 0x0ull);
    {   /* 0080045e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080045fu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0080045f LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00800462u, 1u, 0x50ull, 0x0ull);
    {   /* 00800462 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800463u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00800463 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00800466u, 1u, 0x50ull, 0x0ull);
    {   /* 00800466 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800467u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00800467 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0080046au, 1u, 0x50ull, 0x0ull);
    {   /* 0080046a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080046bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0080046b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080046eu, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0080046e LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00800474u, 1u, 0x50ull, 0x0ull);
    {   /* 00800474 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800475u, 5u, 0xffc26731e8ull, 0x0ull);
    {   /* 00800475 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x80047au);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x0080047au);
    s3_instruction(c, 0x0080047au, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0080047a LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00800480u, 1u, 0x50ull, 0x0ull);
    {   /* 00800480 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800481u, 5u, 0xffc02497e8ull, 0x0ull);
    {   /* 00800481 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x800486u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00800486u);
    s3_instruction(c, 0x00800486u, 2u, 0xc73bull, 0x0ull);
    {   /* 00800486 CMP EAX,EDI */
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
    s3_instruction(c, 0x00800488u, 1u, 0x59ull, 0x0ull);
    {   /* 00800488 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00800489u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800491; }  /* 00800489 JGE 0x800491 */
    s3_instruction(c, 0x0080048bu, 1u, 0x50ull, 0x0ull);
    {   /* 0080048b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080048cu, 5u, 0x25f953e8ull, 0x0ull);
    {   /* 0080048c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800491u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800491u);
L_00800491: ;
    s3_instruction(c, 0x00800491u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00800491 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00800494u, 1u, 0x50ull, 0x0ull);
    {   /* 00800494 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800495u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00800495 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00800499u, 5u, 0xffc0247fe8ull, 0x0ull);
    {   /* 00800499 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x80049eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0080049eu);
    s3_instruction(c, 0x0080049eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0080049e CMP EAX,EDI */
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
    s3_instruction(c, 0x008004a0u, 1u, 0x59ull, 0x0ull);
    {   /* 008004a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008004a1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008004a9; }  /* 008004a1 JGE 0x8004a9 */
    s3_instruction(c, 0x008004a3u, 1u, 0x50ull, 0x0ull);
    {   /* 008004a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008004a4u, 5u, 0x25f93be8ull, 0x0ull);
    {   /* 008004a4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8004a9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008004a9u);
L_008004a9: ;
    s3_instruction(c, 0x008004a9u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008004a9 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008004acu, 1u, 0x50ull, 0x0ull);
    {   /* 008004ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008004adu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008004ad MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008004b1u, 5u, 0xffc02467e8ull, 0x0ull);
    {   /* 008004b1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8004b6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008004b6u);
    s3_instruction(c, 0x008004b6u, 2u, 0xc73bull, 0x0ull);
    {   /* 008004b6 CMP EAX,EDI */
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
    s3_instruction(c, 0x008004b8u, 1u, 0x59ull, 0x0ull);
    {   /* 008004b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008004b9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008004c1; }  /* 008004b9 JGE 0x8004c1 */
    s3_instruction(c, 0x008004bbu, 1u, 0x50ull, 0x0ull);
    {   /* 008004bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008004bcu, 5u, 0x25f923e8ull, 0x0ull);
    {   /* 008004bc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8004c1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008004c1u);
L_008004c1: ;
    s3_instruction(c, 0x008004c1u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 008004c1 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x008004c4u, 1u, 0x50ull, 0x0ull);
    {   /* 008004c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008004c5u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008004c5 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008004c9u, 5u, 0xffc0244fe8ull, 0x0ull);
    {   /* 008004c9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8004ceu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008004ceu);
    s3_instruction(c, 0x008004ceu, 2u, 0xc73bull, 0x0ull);
    {   /* 008004ce CMP EAX,EDI */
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
    s3_instruction(c, 0x008004d0u, 1u, 0x59ull, 0x0ull);
    {   /* 008004d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008004d1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008004d9; }  /* 008004d1 JGE 0x8004d9 */
    s3_instruction(c, 0x008004d3u, 1u, 0x50ull, 0x0ull);
    {   /* 008004d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008004d4u, 5u, 0x25f90be8ull, 0x0ull);
    {   /* 008004d4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8004d9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008004d9u);
L_008004d9: ;
    s3_instruction(c, 0x008004d9u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008004d9 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008004dcu, 1u, 0x50ull, 0x0ull);
    {   /* 008004dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008004ddu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008004dd MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008004e1u, 5u, 0xffc02437e8ull, 0x0ull);
    {   /* 008004e1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8004e6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008004e6u);
    s3_instruction(c, 0x008004e6u, 2u, 0xc73bull, 0x0ull);
    {   /* 008004e6 CMP EAX,EDI */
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
    s3_instruction(c, 0x008004e8u, 1u, 0x59ull, 0x0ull);
    {   /* 008004e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008004e9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008004f1; }  /* 008004e9 JGE 0x8004f1 */
    s3_instruction(c, 0x008004ebu, 1u, 0x50ull, 0x0ull);
    {   /* 008004eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008004ecu, 5u, 0x25f8f3e8ull, 0x0ull);
    {   /* 008004ec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8004f1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008004f1u);
L_008004f1: ;
    s3_instruction(c, 0x008004f1u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008004f1 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008004f4u, 1u, 0x50ull, 0x0ull);
    {   /* 008004f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008004f5u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008004f5 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008004f9u, 5u, 0xffc0241fe8ull, 0x0ull);
    {   /* 008004f9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8004feu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008004feu);
    s3_instruction(c, 0x008004feu, 2u, 0xc73bull, 0x0ull);
    {   /* 008004fe CMP EAX,EDI */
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
    s3_instruction(c, 0x00800500u, 1u, 0x59ull, 0x0ull);
    {   /* 00800500 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00800501u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800509; }  /* 00800501 JGE 0x800509 */
    s3_instruction(c, 0x00800503u, 1u, 0x50ull, 0x0ull);
    {   /* 00800503 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800504u, 5u, 0x25f8dbe8ull, 0x0ull);
    {   /* 00800504 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800509u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800509u);
L_00800509: ;
    s3_instruction(c, 0x00800509u, 3u, 0x87d39ull, 0x0ull);
    {   /* 00800509 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0080050cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00800518; }  /* 0080050c JNE 0x800518 */
    s3_instruction(c, 0x0080050eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0080050e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800513u, 5u, 0x25f8cce8ull, 0x0ull);
    {   /* 00800513 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800518u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800518u);
L_00800518: ;
    s3_instruction(c, 0x00800518u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00800518 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0080051bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0080051b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0080051du, 5u, 0x80ffffff68ull, 0x0ull);
    {   /* 0080051d PUSH 0x80ffffff */
        uint32_t v_ = 0x80ffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800522u, 1u, 0x56ull, 0x0ull);
    {   /* 00800522 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800523u, 6u, 0xe090ffull, 0x0ull);
    {   /* 00800523 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x800529u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00800529u);
    s3_instruction(c, 0x00800529u, 2u, 0xc73bull, 0x0ull);
    {   /* 00800529 CMP EAX,EDI */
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
    s3_instruction(c, 0x0080052bu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800539; }  /* 0080052b JGE 0x800539 */
    s3_instruction(c, 0x0080052du, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0080052d PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800532u, 1u, 0x56ull, 0x0ull);
    {   /* 00800532 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800533u, 1u, 0x50ull, 0x0ull);
    {   /* 00800533 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800534u, 5u, 0x25f8b9e8ull, 0x0ull);
    {   /* 00800534 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x800539u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00800539u);
L_00800539: ;
    s3_instruction(c, 0x00800539u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00800539 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0080053cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0080053c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0080053fu, 1u, 0x50ull, 0x0ull);
    {   /* 0080053f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800540u, 5u, 0xffc260bfe8ull, 0x0ull);
    {   /* 00800540 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x800545u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00800545u);
    s3_instruction(c, 0x00800545u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00800545 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00800547u, 2u, 0x16aull, 0x0ull);
    {   /* 00800547 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800549u, 1u, 0x50ull, 0x0ull);
    {   /* 00800549 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080054au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0080054a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0080054du, 5u, 0xffc10a8de8ull, 0x0ull);
    {   /* 0080054d CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x800552u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00800552u);
    s3_instruction(c, 0x00800552u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00800552 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00800555u, 2u, 0xc73bull, 0x0ull);
    {   /* 00800555 CMP EAX,EDI */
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
    s3_instruction(c, 0x00800557u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00800557 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0080055bu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0080056a; }  /* 0080055b JNE 0x80056a */
    s3_instruction(c, 0x0080055du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0080055d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800562u, 5u, 0x25f87de8ull, 0x0ull);
    {   /* 00800562 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800567u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800567u);
    s3_instruction(c, 0x00800567u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00800567 MOV EAX,dword ptr [EBP + 0x8] */
L_0080056a: ;
    s3_instruction(c, 0x0080056au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0080056a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0080056cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0080056c SUB ESP,0x10 */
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
    s3_instruction(c, 0x0080056fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0080056f MOV EDI,ESP */
    s3_instruction(c, 0x00800571u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00800571 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00800574u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800574 MOVSD */
    s3_instruction(c, 0x00800575u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800575 MOVSD */
    s3_instruction(c, 0x00800576u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800576 MOVSD */
    s3_instruction(c, 0x00800577u, 1u, 0x50ull, 0x0ull);
    {   /* 00800577 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800578u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00800578 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0080057bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0080057b MOVSD */
    s3_instruction(c, 0x0080057cu, 3u, 0x6451ffull, 0x0ull);
    {   /* 0080057c CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x80057fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0080057fu);
    s3_instruction(c, 0x0080057fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0080057f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800581u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800591; }  /* 00800581 JGE 0x800591 */
    s3_instruction(c, 0x00800583u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00800583 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800588u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00800588 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080058bu, 1u, 0x50ull, 0x0ull);
    {   /* 0080058b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080058cu, 5u, 0x25f861e8ull, 0x0ull);
    {   /* 0080058c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x800591u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00800591u);
L_00800591: ;
    s3_instruction(c, 0x00800591u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00800591 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00800594u, 1u, 0x50ull, 0x0ull);
    {   /* 00800594 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800595u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00800595 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00800599u, 5u, 0xffc0237fe8ull, 0x0ull);
    {   /* 00800599 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x80059eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0080059eu);
    s3_instruction(c, 0x0080059eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0080059e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008005a0u, 1u, 0x59ull, 0x0ull);
    {   /* 008005a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008005a1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008005a9; }  /* 008005a1 JGE 0x8005a9 */
    s3_instruction(c, 0x008005a3u, 1u, 0x50ull, 0x0ull);
    {   /* 008005a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008005a4u, 5u, 0x25f83be8ull, 0x0ull);
    {   /* 008005a4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8005a9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008005a9u);
L_008005a9: ;
    s3_instruction(c, 0x008005a9u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008005a9 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008005acu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008005ac MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008005b0u, 5u, 0xffc15110e8ull, 0x0ull);
    {   /* 008005b0 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8005b5u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x008005b5u);
    s3_instruction(c, 0x008005b5u, 1u, 0x53ull, 0x0ull);
    {   /* 008005b5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008005b6u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 008005b6 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008005b9u, 5u, 0xffc029c7e8ull, 0x0ull);
    {   /* 008005b9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8005beu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008005beu);
    s3_instruction(c, 0x008005beu, 1u, 0x53ull, 0x0ull);
    {   /* 008005be PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008005bfu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 008005bf LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008005c2u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 008005c2 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x008005c6u, 5u, 0xffc029bae8ull, 0x0ull);
    {   /* 008005c6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8005cbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008005cbu);
    s3_instruction(c, 0x008005cbu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 008005cb CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x008005cfu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 008005cf MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x008005d3u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 008005d3 MOV ESI,0x80004003 */
    s3_instruction(c, 0x008005d8u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008005ec; }  /* 008005d8 JNE 0x8005ec */
    s3_instruction(c, 0x008005dau, 1u, 0x56ull, 0x0ull);
    {   /* 008005da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008005dbu, 5u, 0x25f804e8ull, 0x0ull);
    {   /* 008005db CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8005e0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008005e0u);
    s3_instruction(c, 0x008005e0u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 008005e0 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x008005e4u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008005ec; }  /* 008005e4 JNE 0x8005ec */
    s3_instruction(c, 0x008005e6u, 1u, 0x56ull, 0x0ull);
    {   /* 008005e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008005e7u, 5u, 0x25f7f8e8ull, 0x0ull);
    {   /* 008005e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8005ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008005ecu);
L_008005ec: ;
    s3_instruction(c, 0x008005ecu, 4u, 0x87d83ull, 0x0ull);
    {   /* 008005ec CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x008005f0u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 008005f0 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008005f3u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008005fb; }  /* 008005f3 JNE 0x8005fb */
    s3_instruction(c, 0x008005f5u, 1u, 0x56ull, 0x0ull);
    {   /* 008005f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008005f6u, 5u, 0x25f7e9e8ull, 0x0ull);
    {   /* 008005f6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8005fbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008005fbu);
L_008005fb: ;
    s3_instruction(c, 0x008005fbu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 008005fb MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008005feu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008005fe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00800601u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 00800601 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x00800604u, 5u, 0xffc0eab9e8ull, 0x0ull);
    {   /* 00800604 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x800609u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00800609u);
    s3_instruction(c, 0x00800609u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00800609 MOV ECX,EAX */
    s3_instruction(c, 0x0080060bu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0080060b MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0080060eu, 2u, 0xc12bull, 0x0ull);
    {   /* 0080060e SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00800610u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00800610 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00800613u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00800613 MOV ECX,EDI */
    s3_instruction(c, 0x00800615u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00800615 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00800618u, 5u, 0xffc0ea7ee8ull, 0x0ull);
    {   /* 00800618 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x80061du);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x0080061du);
    s3_instruction(c, 0x0080061du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0080061d MOV ECX,EAX */
    s3_instruction(c, 0x0080061fu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0080061f MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00800622u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00800622 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00800625u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00800625 MOV EDI,ESP */
    s3_instruction(c, 0x00800627u, 2u, 0xc12bull, 0x0ull);
    {   /* 00800627 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00800629u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00800629 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0080062bu, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 0080062b LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0080062eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0080062e MOVSD */
    s3_instruction(c, 0x0080062fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0080062f MOVSD */
    s3_instruction(c, 0x00800630u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800630 MOVSD */
    s3_instruction(c, 0x00800631u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800631 MOVSD */
    s3_instruction(c, 0x00800632u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00800632 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00800635u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00800635 MOV EDI,ESP */
    s3_instruction(c, 0x00800637u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00800637 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080063au, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 0080063a LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0080063du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0080063d MOVSD */
    s3_instruction(c, 0x0080063eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0080063e MOVSD */
    s3_instruction(c, 0x0080063fu, 3u, 0x10e883ull, 0x0ull);
    {   /* 0080063f SUB EAX,0x10 */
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
    s3_instruction(c, 0x00800642u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800642 MOVSD */
    s3_instruction(c, 0x00800643u, 1u, 0x50ull, 0x0ull);
    {   /* 00800643 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800644u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00800644 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800647u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800647 MOVSD */
    s3_instruction(c, 0x00800648u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00800648 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x80064eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0080064eu);
    s3_instruction(c, 0x0080064eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0080064e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800650u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800660; }  /* 00800650 JGE 0x800660 */
    s3_instruction(c, 0x00800652u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00800652 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800657u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00800657 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080065au, 1u, 0x50ull, 0x0ull);
    {   /* 0080065a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080065bu, 5u, 0x25f792e8ull, 0x0ull);
    {   /* 0080065b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x800660u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00800660u);
L_00800660: ;
    s3_instruction(c, 0x00800660u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00800660 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00800663u, 1u, 0x50ull, 0x0ull);
    {   /* 00800663 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800664u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00800664 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00800668u, 5u, 0xffc022b0e8ull, 0x0ull);
    {   /* 00800668 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x80066du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0080066du);
    s3_instruction(c, 0x0080066du, 2u, 0xc085ull, 0x0ull);
    {   /* 0080066d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080066fu, 1u, 0x59ull, 0x0ull);
    {   /* 0080066f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00800670u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800678; }  /* 00800670 JGE 0x800678 */
    s3_instruction(c, 0x00800672u, 1u, 0x50ull, 0x0ull);
    {   /* 00800672 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800673u, 5u, 0x25f76ce8ull, 0x0ull);
    {   /* 00800673 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800678u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800678u);
L_00800678: ;
    s3_instruction(c, 0x00800678u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00800678 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0080067bu, 1u, 0x50ull, 0x0ull);
    {   /* 0080067b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080067cu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0080067c MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00800680u, 5u, 0xffc02298e8ull, 0x0ull);
    {   /* 00800680 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x800685u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00800685u);
    s3_instruction(c, 0x00800685u, 2u, 0xc085ull, 0x0ull);
    {   /* 00800685 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800687u, 1u, 0x59ull, 0x0ull);
    {   /* 00800687 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00800688u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800690; }  /* 00800688 JGE 0x800690 */
    s3_instruction(c, 0x0080068au, 1u, 0x50ull, 0x0ull);
    {   /* 0080068a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080068bu, 5u, 0x25f754e8ull, 0x0ull);
    {   /* 0080068b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800690u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800690u);
L_00800690: ;
    s3_instruction(c, 0x00800690u, 2u, 0x286aull, 0x0ull);
    {   /* 00800690 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800692u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00800692 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00800697u, 5u, 0xffc029c9e8ull, 0x0ull);
    {   /* 00800697 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x80069cu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0080069cu);
    TAIL_FN2(0080069c); return;
L_00800746: ;
    s3_instruction(c, 0x00800746u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00800746 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800749u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00800749 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0080074cu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0080074c PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080074fu, 3u, 0xfc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffffcu);  /* 0080074f LEA ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00800752u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00800752 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00800755u, 5u, 0xaa0e8ull, 0x0ull);
    {   /* 00800755 CALL 0x8011fa */
        c->r[4] -= 4; wr32(c->r[4], 0x80075au);
        recomp_call(c, 0x8011fau);
    }
    s3_verify_return(c, 0x0080075au);
    s3_instruction(c, 0x0080075au, 5u, 0xc83dull, 0x0ull);
    {   /* 0080075a CMP EAX,0xc8 */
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
    s3_instruction(c, 0x0080075fu, 6u, 0x3e7850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00800b4c; }  /* 0080075f JNE 0x800b4c */
    s3_instruction(c, 0x00800765u, 5u, 0xbed5a0a1ull, 0x0ull);
    c->r[0] = rd32(0xbed5a0u);  /* 00800765 MOV EAX,dword ptr [0xbed5a0] */
    s3_instruction(c, 0x0080076au, 6u, 0x3c0b839ull, 0x0ull);
    {   /* 0080076a CMP dword ptr [EAX + 0x3c0],EDI */
        uint32_t ad_ = (c->r[0] + 0x3c0u);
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
    s3_instruction(c, 0x00800770u, 6u, 0x3d6840full, 0x0ull);
    if (c->eflags_zf) { goto L_00800b4c; }  /* 00800770 JE 0x800b4c */
    s3_instruction(c, 0x00800776u, 1u, 0x53ull, 0x0ull);
    {   /* 00800776 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800777u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00800777 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0080077au, 5u, 0xffc02806e8ull, 0x0ull);
    {   /* 0080077a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x80077fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0080077fu);
    s3_instruction(c, 0x0080077fu, 2u, 0x36aull, 0x0ull);
    {   /* 0080077f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800781u, 1u, 0x57ull, 0x0ull);
    {   /* 00800781 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800782u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00800782 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00800785u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00800785 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00800789u, 5u, 0xffc0281de8ull, 0x0ull);
    {   /* 00800789 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x80078eu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0080078eu);
    s3_instruction(c, 0x0080078eu, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 0080078e CMP dword ptr [0xbf14ec],EDI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x00800794u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00800794 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00800798u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 00800798 MOV ESI,0x80004003 */
    s3_instruction(c, 0x0080079du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008007a5; }  /* 0080079d JNE 0x8007a5 */
    s3_instruction(c, 0x0080079fu, 1u, 0x56ull, 0x0ull);
    {   /* 0080079f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008007a0u, 5u, 0x25f63fe8ull, 0x0ull);
    {   /* 008007a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8007a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008007a5u);
L_008007a5: ;
    s3_instruction(c, 0x008007a5u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 008007a5 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x008007abu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008007ab LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008007aeu, 1u, 0x50ull, 0x0ull);
    {   /* 008007ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008007afu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008007af LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008007b2u, 1u, 0x50ull, 0x0ull);
    {   /* 008007b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008007b3u, 1u, 0x57ull, 0x0ull);
    {   /* 008007b3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008007b4u, 1u, 0x57ull, 0x0ull);
    {   /* 008007b4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008007b5u, 1u, 0x57ull, 0x0ull);
    {   /* 008007b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008007b6u, 1u, 0x57ull, 0x0ull);
    {   /* 008007b6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008007b7u, 1u, 0x57ull, 0x0ull);
    {   /* 008007b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008007b8u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008007b8 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008007bbu, 1u, 0x50ull, 0x0ull);
    {   /* 008007bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008007bcu, 5u, 0xffc264bde8ull, 0x0ull);
    {   /* 008007bc CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x8007c1u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x008007c1u);
    s3_instruction(c, 0x008007c1u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008007c1 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008007c4u, 1u, 0x50ull, 0x0ull);
    {   /* 008007c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008007c5u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 008007c5 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x008007c9u, 5u, 0xffc0214fe8ull, 0x0ull);
    {   /* 008007c9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8007ceu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008007ceu);
    s3_instruction(c, 0x008007ceu, 2u, 0xc73bull, 0x0ull);
    {   /* 008007ce CMP EAX,EDI */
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
    s3_instruction(c, 0x008007d0u, 1u, 0x59ull, 0x0ull);
    {   /* 008007d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008007d1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008007d9; }  /* 008007d1 JGE 0x8007d9 */
    s3_instruction(c, 0x008007d3u, 1u, 0x50ull, 0x0ull);
    {   /* 008007d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008007d4u, 5u, 0x25f60be8ull, 0x0ull);
    {   /* 008007d4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8007d9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008007d9u);
L_008007d9: ;
    s3_instruction(c, 0x008007d9u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008007d9 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008007dcu, 1u, 0x50ull, 0x0ull);
    {   /* 008007dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008007ddu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 008007dd MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x008007e1u, 5u, 0xffc02137e8ull, 0x0ull);
    {   /* 008007e1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8007e6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008007e6u);
    s3_instruction(c, 0x008007e6u, 2u, 0xc73bull, 0x0ull);
    {   /* 008007e6 CMP EAX,EDI */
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
    s3_instruction(c, 0x008007e8u, 1u, 0x59ull, 0x0ull);
    {   /* 008007e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008007e9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008007f1; }  /* 008007e9 JGE 0x8007f1 */
    s3_instruction(c, 0x008007ebu, 1u, 0x50ull, 0x0ull);
    {   /* 008007eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008007ecu, 5u, 0x25f5f3e8ull, 0x0ull);
    {   /* 008007ec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8007f1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008007f1u);
L_008007f1: ;
    s3_instruction(c, 0x008007f1u, 5u, 0xbed5a0a1ull, 0x0ull);
    c->r[0] = rd32(0xbed5a0u);  /* 008007f1 MOV EAX,dword ptr [0xbed5a0] */
    s3_instruction(c, 0x008007f6u, 6u, 0x3c0808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x3c0u));  /* 008007f6 MOV EAX,dword ptr [EAX + 0x3c0] */
    s3_instruction(c, 0x008007fcu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 008007fc MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00800802u, 1u, 0x57ull, 0x0ull);
    {   /* 00800802 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800803u, 1u, 0x57ull, 0x0ull);
    {   /* 00800803 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800804u, 1u, 0x50ull, 0x0ull);
    {   /* 00800804 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800805u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00800805 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00800808u, 1u, 0x50ull, 0x0ull);
    {   /* 00800808 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800809u, 5u, 0xffdd33cae8ull, 0x0ull);
    {   /* 00800809 CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x80080eu);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x0080080eu);
    s3_instruction(c, 0x0080080eu, 1u, 0x53ull, 0x0ull);
    {   /* 0080080e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080080fu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0080080f LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00800812u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00800812 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00800816u, 5u, 0xffc0276ae8ull, 0x0ull);
    {   /* 00800816 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x80081bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0080081bu);
    s3_instruction(c, 0x0080081bu, 1u, 0x53ull, 0x0ull);
    {   /* 0080081b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080081cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0080081c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0080081fu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0080081f MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00800823u, 5u, 0xffc0275de8ull, 0x0ull);
    {   /* 00800823 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x800828u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00800828u);
    s3_instruction(c, 0x00800828u, 1u, 0x53ull, 0x0ull);
    {   /* 00800828 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800829u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00800829 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0080082cu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0080082c MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00800830u, 5u, 0xffc02750e8ull, 0x0ull);
    {   /* 00800830 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x800835u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00800835u);
    s3_instruction(c, 0x00800835u, 1u, 0x53ull, 0x0ull);
    {   /* 00800835 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800836u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00800836 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00800839u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00800839 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0080083du, 5u, 0xffc02743e8ull, 0x0ull);
    {   /* 0080083d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x800842u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00800842u);
    s3_instruction(c, 0x00800842u, 1u, 0x53ull, 0x0ull);
    {   /* 00800842 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800843u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00800843 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00800846u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00800846 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0080084au, 5u, 0xffc02736e8ull, 0x0ull);
    {   /* 0080084a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x80084fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0080084fu);
    s3_instruction(c, 0x0080084fu, 3u, 0x87d39ull, 0x0ull);
    {   /* 0080084f CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00800852u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00800852 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00800856u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0080085e; }  /* 00800856 JNE 0x80085e */
    s3_instruction(c, 0x00800858u, 1u, 0x56ull, 0x0ull);
    {   /* 00800858 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800859u, 5u, 0x25f586e8ull, 0x0ull);
    {   /* 00800859 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x80085eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0080085eu);
L_0080085e: ;
    s3_instruction(c, 0x0080085eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0080085e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00800861u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00800861 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00800864u, 1u, 0x50ull, 0x0ull);
    {   /* 00800864 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800865u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00800865 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00800868u, 1u, 0x50ull, 0x0ull);
    {   /* 00800868 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800869u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00800869 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0080086cu, 1u, 0x50ull, 0x0ull);
    {   /* 0080086c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080086du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0080086d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00800870u, 1u, 0x50ull, 0x0ull);
    {   /* 00800870 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800871u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00800871 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00800874u, 1u, 0x50ull, 0x0ull);
    {   /* 00800874 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800875u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00800875 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800878u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00800878 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0080087eu, 1u, 0x50ull, 0x0ull);
    {   /* 0080087e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080087fu, 5u, 0xffc26327e8ull, 0x0ull);
    {   /* 0080087f CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x800884u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00800884u);
    s3_instruction(c, 0x00800884u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00800884 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0080088au, 1u, 0x50ull, 0x0ull);
    {   /* 0080088a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080088bu, 5u, 0xffc0208de8ull, 0x0ull);
    {   /* 0080088b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x800890u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00800890u);
    s3_instruction(c, 0x00800890u, 2u, 0xc73bull, 0x0ull);
    {   /* 00800890 CMP EAX,EDI */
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
    s3_instruction(c, 0x00800892u, 1u, 0x59ull, 0x0ull);
    {   /* 00800892 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00800893u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0080089b; }  /* 00800893 JGE 0x80089b */
    s3_instruction(c, 0x00800895u, 1u, 0x50ull, 0x0ull);
    {   /* 00800895 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800896u, 5u, 0x25f549e8ull, 0x0ull);
    {   /* 00800896 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x80089bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0080089bu);
L_0080089b: ;
    s3_instruction(c, 0x0080089bu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0080089b LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0080089eu, 1u, 0x50ull, 0x0ull);
    {   /* 0080089e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080089fu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0080089f MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x008008a3u, 5u, 0xffc02075e8ull, 0x0ull);
    {   /* 008008a3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8008a8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008008a8u);
    s3_instruction(c, 0x008008a8u, 2u, 0xc73bull, 0x0ull);
    {   /* 008008a8 CMP EAX,EDI */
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
    s3_instruction(c, 0x008008aau, 1u, 0x59ull, 0x0ull);
    {   /* 008008aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008008abu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008008b3; }  /* 008008ab JGE 0x8008b3 */
    s3_instruction(c, 0x008008adu, 1u, 0x50ull, 0x0ull);
    {   /* 008008ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008008aeu, 5u, 0x25f531e8ull, 0x0ull);
    {   /* 008008ae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8008b3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008008b3u);
L_008008b3: ;
    s3_instruction(c, 0x008008b3u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008008b3 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008008b6u, 1u, 0x50ull, 0x0ull);
    {   /* 008008b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008008b7u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 008008b7 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x008008bbu, 5u, 0xffc0205de8ull, 0x0ull);
    {   /* 008008bb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8008c0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008008c0u);
    s3_instruction(c, 0x008008c0u, 2u, 0xc73bull, 0x0ull);
    {   /* 008008c0 CMP EAX,EDI */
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
    s3_instruction(c, 0x008008c2u, 1u, 0x59ull, 0x0ull);
    {   /* 008008c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008008c3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008008cb; }  /* 008008c3 JGE 0x8008cb */
    s3_instruction(c, 0x008008c5u, 1u, 0x50ull, 0x0ull);
    {   /* 008008c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008008c6u, 5u, 0x25f519e8ull, 0x0ull);
    {   /* 008008c6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8008cbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008008cbu);
L_008008cb: ;
    s3_instruction(c, 0x008008cbu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 008008cb LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x008008ceu, 1u, 0x50ull, 0x0ull);
    {   /* 008008ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008008cfu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 008008cf MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x008008d3u, 5u, 0xffc02045e8ull, 0x0ull);
    {   /* 008008d3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8008d8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008008d8u);
    s3_instruction(c, 0x008008d8u, 2u, 0xc73bull, 0x0ull);
    {   /* 008008d8 CMP EAX,EDI */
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
    s3_instruction(c, 0x008008dau, 1u, 0x59ull, 0x0ull);
    {   /* 008008da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008008dbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008008e3; }  /* 008008db JGE 0x8008e3 */
    s3_instruction(c, 0x008008ddu, 1u, 0x50ull, 0x0ull);
    {   /* 008008dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008008deu, 5u, 0x25f501e8ull, 0x0ull);
    {   /* 008008de CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8008e3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008008e3u);
L_008008e3: ;
    s3_instruction(c, 0x008008e3u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008008e3 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008008e6u, 1u, 0x50ull, 0x0ull);
    {   /* 008008e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008008e7u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 008008e7 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x008008ebu, 5u, 0xffc0202de8ull, 0x0ull);
    {   /* 008008eb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8008f0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008008f0u);
    s3_instruction(c, 0x008008f0u, 2u, 0xc73bull, 0x0ull);
    {   /* 008008f0 CMP EAX,EDI */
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
    s3_instruction(c, 0x008008f2u, 1u, 0x59ull, 0x0ull);
    {   /* 008008f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008008f3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008008fb; }  /* 008008f3 JGE 0x8008fb */
    s3_instruction(c, 0x008008f5u, 1u, 0x50ull, 0x0ull);
    {   /* 008008f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008008f6u, 5u, 0x25f4e9e8ull, 0x0ull);
    {   /* 008008f6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8008fbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008008fbu);
L_008008fb: ;
    s3_instruction(c, 0x008008fbu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008008fb LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008008feu, 1u, 0x50ull, 0x0ull);
    {   /* 008008fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008008ffu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 008008ff MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00800903u, 5u, 0xffc02015e8ull, 0x0ull);
    {   /* 00800903 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x800908u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00800908u);
    s3_instruction(c, 0x00800908u, 2u, 0xc73bull, 0x0ull);
    {   /* 00800908 CMP EAX,EDI */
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
    s3_instruction(c, 0x0080090au, 1u, 0x59ull, 0x0ull);
    {   /* 0080090a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0080090bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800913; }  /* 0080090b JGE 0x800913 */
    s3_instruction(c, 0x0080090du, 1u, 0x50ull, 0x0ull);
    {   /* 0080090d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080090eu, 5u, 0x25f4d1e8ull, 0x0ull);
    {   /* 0080090e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800913u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800913u);
L_00800913: ;
    s3_instruction(c, 0x00800913u, 3u, 0x87d39ull, 0x0ull);
    {   /* 00800913 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00800916u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0080091e; }  /* 00800916 JNE 0x80091e */
    s3_instruction(c, 0x00800918u, 1u, 0x56ull, 0x0ull);
    {   /* 00800918 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800919u, 5u, 0x25f4c6e8ull, 0x0ull);
    {   /* 00800919 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x80091eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0080091eu);
L_0080091e: ;
    s3_instruction(c, 0x0080091eu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0080091e MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00800921u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00800921 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00800923u, 5u, 0x80ffffff68ull, 0x0ull);
    {   /* 00800923 PUSH 0x80ffffff */
        uint32_t v_ = 0x80ffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800928u, 1u, 0x56ull, 0x0ull);
    {   /* 00800928 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800929u, 6u, 0xe090ffull, 0x0ull);
    {   /* 00800929 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x80092fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0080092fu);
    s3_instruction(c, 0x0080092fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0080092f CMP EAX,EDI */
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
    s3_instruction(c, 0x00800931u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0080093f; }  /* 00800931 JGE 0x80093f */
    s3_instruction(c, 0x00800933u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00800933 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800938u, 1u, 0x56ull, 0x0ull);
    {   /* 00800938 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800939u, 1u, 0x50ull, 0x0ull);
    {   /* 00800939 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080093au, 5u, 0x25f4b3e8ull, 0x0ull);
    {   /* 0080093a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x80093fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0080093fu);
L_0080093f: ;
    s3_instruction(c, 0x0080093fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0080093f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00800942u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00800942 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00800945u, 1u, 0x50ull, 0x0ull);
    {   /* 00800945 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800946u, 5u, 0xffc25cb9e8ull, 0x0ull);
    {   /* 00800946 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x80094bu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0080094bu);
    s3_instruction(c, 0x0080094bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0080094b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0080094du, 2u, 0x16aull, 0x0ull);
    {   /* 0080094d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080094fu, 1u, 0x50ull, 0x0ull);
    {   /* 0080094f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800950u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00800950 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00800953u, 5u, 0xffc10687e8ull, 0x0ull);
    {   /* 00800953 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x800958u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00800958u);
    s3_instruction(c, 0x00800958u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00800958 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0080095bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0080095b CMP EAX,EDI */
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
    s3_instruction(c, 0x0080095du, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0080095d MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00800961u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00800970; }  /* 00800961 JNE 0x800970 */
    s3_instruction(c, 0x00800963u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00800963 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800968u, 5u, 0x25f477e8ull, 0x0ull);
    {   /* 00800968 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x80096du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0080096du);
    s3_instruction(c, 0x0080096du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0080096d MOV EAX,dword ptr [EBP + 0x8] */
L_00800970: ;
    s3_instruction(c, 0x00800970u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00800970 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00800972u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00800972 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00800975u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00800975 MOV EDI,ESP */
    s3_instruction(c, 0x00800977u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00800977 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0080097au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0080097a MOVSD */
    s3_instruction(c, 0x0080097bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0080097b MOVSD */
    s3_instruction(c, 0x0080097cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0080097c MOVSD */
    s3_instruction(c, 0x0080097du, 1u, 0x50ull, 0x0ull);
    {   /* 0080097d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080097eu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0080097e MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00800981u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800981 MOVSD */
    s3_instruction(c, 0x00800982u, 3u, 0x6451ffull, 0x0ull);
    {   /* 00800982 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x800985u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00800985u);
    s3_instruction(c, 0x00800985u, 2u, 0xc085ull, 0x0ull);
    {   /* 00800985 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800987u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800997; }  /* 00800987 JGE 0x800997 */
    s3_instruction(c, 0x00800989u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00800989 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080098eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0080098e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800991u, 1u, 0x50ull, 0x0ull);
    {   /* 00800991 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800992u, 5u, 0x25f45be8ull, 0x0ull);
    {   /* 00800992 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x800997u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00800997u);
L_00800997: ;
    s3_instruction(c, 0x00800997u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00800997 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0080099au, 1u, 0x50ull, 0x0ull);
    {   /* 0080099a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080099bu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0080099b MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0080099fu, 5u, 0xffc01f79e8ull, 0x0ull);
    {   /* 0080099f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8009a4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008009a4u);
    s3_instruction(c, 0x008009a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008009a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008009a6u, 1u, 0x59ull, 0x0ull);
    {   /* 008009a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008009a7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008009af; }  /* 008009a7 JGE 0x8009af */
    s3_instruction(c, 0x008009a9u, 1u, 0x50ull, 0x0ull);
    {   /* 008009a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008009aau, 5u, 0x25f435e8ull, 0x0ull);
    {   /* 008009aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8009afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008009afu);
L_008009af: ;
    s3_instruction(c, 0x008009afu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008009af LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008009b2u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 008009b2 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x008009b6u, 5u, 0xffc14d0ae8ull, 0x0ull);
    {   /* 008009b6 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8009bbu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x008009bbu);
    s3_instruction(c, 0x008009bbu, 1u, 0x53ull, 0x0ull);
    {   /* 008009bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008009bcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 008009bc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008009bfu, 5u, 0xffc025c1e8ull, 0x0ull);
    {   /* 008009bf CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8009c4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008009c4u);
    s3_instruction(c, 0x008009c4u, 1u, 0x53ull, 0x0ull);
    {   /* 008009c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008009c5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 008009c5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008009c8u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 008009c8 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x008009ccu, 5u, 0xffc025b4e8ull, 0x0ull);
    {   /* 008009cc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8009d1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008009d1u);
    s3_instruction(c, 0x008009d1u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 008009d1 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x008009d5u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 008009d5 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x008009d9u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 008009d9 MOV ESI,0x80004003 */
    s3_instruction(c, 0x008009deu, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008009f2; }  /* 008009de JNE 0x8009f2 */
    s3_instruction(c, 0x008009e0u, 1u, 0x56ull, 0x0ull);
    {   /* 008009e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008009e1u, 5u, 0x25f3fee8ull, 0x0ull);
    {   /* 008009e1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8009e6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008009e6u);
    s3_instruction(c, 0x008009e6u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 008009e6 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x008009eau, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008009f2; }  /* 008009ea JNE 0x8009f2 */
    s3_instruction(c, 0x008009ecu, 1u, 0x56ull, 0x0ull);
    {   /* 008009ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008009edu, 5u, 0x25f3f2e8ull, 0x0ull);
    {   /* 008009ed CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8009f2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008009f2u);
L_008009f2: ;
    s3_instruction(c, 0x008009f2u, 4u, 0x87d83ull, 0x0ull);
    {   /* 008009f2 CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x008009f6u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 008009f6 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008009f9u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00800a01; }  /* 008009f9 JNE 0x800a01 */
    s3_instruction(c, 0x008009fbu, 1u, 0x56ull, 0x0ull);
    {   /* 008009fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008009fcu, 5u, 0x25f3e3e8ull, 0x0ull);
    {   /* 008009fc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800a01u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800a01u);
L_00800a01: ;
    s3_instruction(c, 0x00800a01u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00800a01 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00800a04u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00800a04 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00800a07u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 00800a07 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x00800a0au, 5u, 0xffc0e6b3e8ull, 0x0ull);
    {   /* 00800a0a CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x800a0fu);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00800a0fu);
    s3_instruction(c, 0x00800a0fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00800a0f MOV ECX,EAX */
    s3_instruction(c, 0x00800a11u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00800a11 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00800a14u, 2u, 0xc12bull, 0x0ull);
    {   /* 00800a14 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00800a16u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00800a16 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00800a19u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00800a19 MOV ECX,EDI */
    s3_instruction(c, 0x00800a1bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00800a1b MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00800a1eu, 5u, 0xffc0e678e8ull, 0x0ull);
    {   /* 00800a1e CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x800a23u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00800a23u);
    s3_instruction(c, 0x00800a23u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00800a23 MOV ECX,EAX */
    s3_instruction(c, 0x00800a25u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00800a25 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00800a28u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00800a28 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00800a2bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00800a2b MOV EDI,ESP */
    s3_instruction(c, 0x00800a2du, 2u, 0xc12bull, 0x0ull);
    {   /* 00800a2d SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00800a2fu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00800a2f MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00800a31u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 00800a31 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00800a34u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800a34 MOVSD */
    s3_instruction(c, 0x00800a35u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800a35 MOVSD */
    s3_instruction(c, 0x00800a36u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800a36 MOVSD */
    s3_instruction(c, 0x00800a37u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800a37 MOVSD */
    s3_instruction(c, 0x00800a38u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00800a38 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00800a3bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00800a3b MOV EDI,ESP */
    s3_instruction(c, 0x00800a3du, 3u, 0xec75ffull, 0x0ull);
    {   /* 00800a3d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800a40u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00800a40 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00800a43u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800a43 MOVSD */
    s3_instruction(c, 0x00800a44u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800a44 MOVSD */
    s3_instruction(c, 0x00800a45u, 3u, 0x10e883ull, 0x0ull);
    {   /* 00800a45 SUB EAX,0x10 */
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
    s3_instruction(c, 0x00800a48u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800a48 MOVSD */
    s3_instruction(c, 0x00800a49u, 1u, 0x50ull, 0x0ull);
    {   /* 00800a49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800a4au, 3u, 0xe875ffull, 0x0ull);
    {   /* 00800a4a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800a4du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800a4d MOVSD */
    s3_instruction(c, 0x00800a4eu, 6u, 0x9091ffull, 0x0ull);
    {   /* 00800a4e CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x800a54u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00800a54u);
    s3_instruction(c, 0x00800a54u, 2u, 0xc085ull, 0x0ull);
    {   /* 00800a54 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800a56u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800a66; }  /* 00800a56 JGE 0x800a66 */
    s3_instruction(c, 0x00800a58u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00800a58 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800a5du, 3u, 0xe875ffull, 0x0ull);
    {   /* 00800a5d PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800a60u, 1u, 0x50ull, 0x0ull);
    {   /* 00800a60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800a61u, 5u, 0x25f38ce8ull, 0x0ull);
    {   /* 00800a61 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x800a66u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00800a66u);
L_00800a66: ;
    s3_instruction(c, 0x00800a66u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00800a66 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00800a69u, 1u, 0x50ull, 0x0ull);
    {   /* 00800a69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800a6au, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00800a6a MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00800a6eu, 5u, 0xffc01eaae8ull, 0x0ull);
    {   /* 00800a6e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x800a73u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00800a73u);
    s3_instruction(c, 0x00800a73u, 2u, 0xc085ull, 0x0ull);
    {   /* 00800a73 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800a75u, 1u, 0x59ull, 0x0ull);
    {   /* 00800a75 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00800a76u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800a7e; }  /* 00800a76 JGE 0x800a7e */
    s3_instruction(c, 0x00800a78u, 1u, 0x50ull, 0x0ull);
    {   /* 00800a78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800a79u, 5u, 0x25f366e8ull, 0x0ull);
    {   /* 00800a79 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800a7eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800a7eu);
L_00800a7e: ;
    s3_instruction(c, 0x00800a7eu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00800a7e LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00800a81u, 1u, 0x50ull, 0x0ull);
    {   /* 00800a81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800a82u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00800a82 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00800a86u, 5u, 0xffc01e92e8ull, 0x0ull);
    {   /* 00800a86 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x800a8bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00800a8bu);
    s3_instruction(c, 0x00800a8bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00800a8b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800a8du, 1u, 0x59ull, 0x0ull);
    {   /* 00800a8d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00800a8eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800a96; }  /* 00800a8e JGE 0x800a96 */
    s3_instruction(c, 0x00800a90u, 1u, 0x50ull, 0x0ull);
    {   /* 00800a90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800a91u, 5u, 0x25f34ee8ull, 0x0ull);
    {   /* 00800a91 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800a96u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800a96u);
L_00800a96: ;
    s3_instruction(c, 0x00800a96u, 2u, 0x286aull, 0x0ull);
    {   /* 00800a96 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800a98u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00800a98 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00800a9du, 5u, 0xffc025c3e8ull, 0x0ull);
    {   /* 00800a9d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x800aa2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00800aa2u);
    TAIL_FN2(00800aa2); return;
L_00800b4c: ;
    s3_instruction(c, 0x00800b4cu, 3u, 0x1475ffull, 0x0ull);
    {   /* 00800b4c PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800b4fu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00800b4f MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00800b52u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00800b52 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800b55u, 3u, 0xfc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffffcu);  /* 00800b55 LEA ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00800b58u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00800b58 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00800b5bu, 5u, 0x69ae8ull, 0x0ull);
    {   /* 00800b5b CALL 0x8011fa */
        c->r[4] -= 4; wr32(c->r[4], 0x800b60u);
        recomp_call(c, 0x8011fau);
    }
    s3_verify_return(c, 0x00800b60u);
    s3_instruction(c, 0x00800b60u, 5u, 0xc93dull, 0x0ull);
    {   /* 00800b60 CMP EAX,0xc9 */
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
    s3_instruction(c, 0x00800b65u, 6u, 0x3e0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00800f4b; }  /* 00800b65 JNE 0x800f4b */
    s3_instruction(c, 0x00800b6bu, 5u, 0xbed5a0a1ull, 0x0ull);
    c->r[0] = rd32(0xbed5a0u);  /* 00800b6b MOV EAX,dword ptr [0xbed5a0] */
    s3_instruction(c, 0x00800b70u, 6u, 0x3c4b839ull, 0x0ull);
    {   /* 00800b70 CMP dword ptr [EAX + 0x3c4],EDI */
        uint32_t ad_ = (c->r[0] + 0x3c4u);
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
    s3_instruction(c, 0x00800b76u, 6u, 0x3cf840full, 0x0ull);
    if (c->eflags_zf) { goto L_00800f4b; }  /* 00800b76 JE 0x800f4b */
    s3_instruction(c, 0x00800b7cu, 1u, 0x53ull, 0x0ull);
    {   /* 00800b7c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800b7du, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00800b7d LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00800b80u, 5u, 0xffc02400e8ull, 0x0ull);
    {   /* 00800b80 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x800b85u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00800b85u);
    s3_instruction(c, 0x00800b85u, 2u, 0x36aull, 0x0ull);
    {   /* 00800b85 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800b87u, 1u, 0x57ull, 0x0ull);
    {   /* 00800b87 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800b88u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00800b88 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00800b8bu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00800b8b MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00800b8fu, 5u, 0xffc02417e8ull, 0x0ull);
    {   /* 00800b8f CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x800b94u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00800b94u);
    s3_instruction(c, 0x00800b94u, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 00800b94 CMP dword ptr [0xbf14ec],EDI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x00800b9au, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 00800b9a MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x00800b9eu, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 00800b9e MOV ESI,0x80004003 */
    s3_instruction(c, 0x00800ba3u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00800bab; }  /* 00800ba3 JNE 0x800bab */
    s3_instruction(c, 0x00800ba5u, 1u, 0x56ull, 0x0ull);
    {   /* 00800ba5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800ba6u, 5u, 0x25f239e8ull, 0x0ull);
    {   /* 00800ba6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800babu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800babu);
L_00800bab: ;
    s3_instruction(c, 0x00800babu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00800bab MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00800bb1u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00800bb1 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00800bb4u, 1u, 0x50ull, 0x0ull);
    {   /* 00800bb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800bb5u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00800bb5 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00800bb8u, 1u, 0x50ull, 0x0ull);
    {   /* 00800bb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800bb9u, 1u, 0x57ull, 0x0ull);
    {   /* 00800bb9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800bbau, 1u, 0x57ull, 0x0ull);
    {   /* 00800bba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800bbbu, 1u, 0x57ull, 0x0ull);
    {   /* 00800bbb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800bbcu, 1u, 0x57ull, 0x0ull);
    {   /* 00800bbc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800bbdu, 1u, 0x57ull, 0x0ull);
    {   /* 00800bbd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800bbeu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00800bbe LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00800bc1u, 1u, 0x50ull, 0x0ull);
    {   /* 00800bc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800bc2u, 5u, 0xffc260b7e8ull, 0x0ull);
    {   /* 00800bc2 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x800bc7u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x00800bc7u);
    s3_instruction(c, 0x00800bc7u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00800bc7 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00800bcau, 1u, 0x50ull, 0x0ull);
    {   /* 00800bca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800bcbu, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00800bcb MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00800bcfu, 5u, 0xffc01d49e8ull, 0x0ull);
    {   /* 00800bcf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x800bd4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00800bd4u);
    s3_instruction(c, 0x00800bd4u, 2u, 0xc73bull, 0x0ull);
    {   /* 00800bd4 CMP EAX,EDI */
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
    s3_instruction(c, 0x00800bd6u, 1u, 0x59ull, 0x0ull);
    {   /* 00800bd6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00800bd7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800bdf; }  /* 00800bd7 JGE 0x800bdf */
    s3_instruction(c, 0x00800bd9u, 1u, 0x50ull, 0x0ull);
    {   /* 00800bd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800bdau, 5u, 0x25f205e8ull, 0x0ull);
    {   /* 00800bda CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800bdfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800bdfu);
L_00800bdf: ;
    s3_instruction(c, 0x00800bdfu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00800bdf LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00800be2u, 1u, 0x50ull, 0x0ull);
    {   /* 00800be2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800be3u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00800be3 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00800be7u, 5u, 0xffc01d31e8ull, 0x0ull);
    {   /* 00800be7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x800becu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00800becu);
    s3_instruction(c, 0x00800becu, 2u, 0xc73bull, 0x0ull);
    {   /* 00800bec CMP EAX,EDI */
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
    s3_instruction(c, 0x00800beeu, 1u, 0x59ull, 0x0ull);
    {   /* 00800bee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00800befu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800bf7; }  /* 00800bef JGE 0x800bf7 */
    s3_instruction(c, 0x00800bf1u, 1u, 0x50ull, 0x0ull);
    {   /* 00800bf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800bf2u, 5u, 0x25f1ede8ull, 0x0ull);
    {   /* 00800bf2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800bf7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800bf7u);
L_00800bf7: ;
    s3_instruction(c, 0x00800bf7u, 5u, 0xbed5a0a1ull, 0x0ull);
    c->r[0] = rd32(0xbed5a0u);  /* 00800bf7 MOV EAX,dword ptr [0xbed5a0] */
    s3_instruction(c, 0x00800bfcu, 6u, 0x3c4808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x3c4u));  /* 00800bfc MOV EAX,dword ptr [EAX + 0x3c4] */
    s3_instruction(c, 0x00800c02u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00800c02 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00800c08u, 1u, 0x57ull, 0x0ull);
    {   /* 00800c08 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800c09u, 1u, 0x57ull, 0x0ull);
    {   /* 00800c09 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800c0au, 1u, 0x50ull, 0x0ull);
    {   /* 00800c0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800c0bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00800c0b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00800c0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00800c0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800c0fu, 5u, 0xffdd2fc4e8ull, 0x0ull);
    {   /* 00800c0f CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x800c14u);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x00800c14u);
    s3_instruction(c, 0x00800c14u, 1u, 0x53ull, 0x0ull);
    {   /* 00800c14 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800c15u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00800c15 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00800c18u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00800c18 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00800c1cu, 5u, 0xffc02364e8ull, 0x0ull);
    {   /* 00800c1c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x800c21u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00800c21u);
    s3_instruction(c, 0x00800c21u, 1u, 0x53ull, 0x0ull);
    {   /* 00800c21 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800c22u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00800c22 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00800c25u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 00800c25 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x00800c29u, 5u, 0xffc02357e8ull, 0x0ull);
    {   /* 00800c29 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x800c2eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00800c2eu);
    s3_instruction(c, 0x00800c2eu, 1u, 0x53ull, 0x0ull);
    {   /* 00800c2e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800c2fu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00800c2f LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00800c32u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00800c32 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00800c36u, 5u, 0xffc0234ae8ull, 0x0ull);
    {   /* 00800c36 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x800c3bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00800c3bu);
    s3_instruction(c, 0x00800c3bu, 1u, 0x53ull, 0x0ull);
    {   /* 00800c3b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800c3cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00800c3c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00800c3fu, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00800c3f MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00800c43u, 5u, 0xffc0233de8ull, 0x0ull);
    {   /* 00800c43 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x800c48u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00800c48u);
    s3_instruction(c, 0x00800c48u, 1u, 0x53ull, 0x0ull);
    {   /* 00800c48 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800c49u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00800c49 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00800c4cu, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 00800c4c MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x00800c50u, 5u, 0xffc02330e8ull, 0x0ull);
    {   /* 00800c50 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x800c55u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00800c55u);
    s3_instruction(c, 0x00800c55u, 3u, 0x87d39ull, 0x0ull);
    {   /* 00800c55 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00800c58u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 00800c58 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x00800c5cu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00800c64; }  /* 00800c5c JNE 0x800c64 */
    s3_instruction(c, 0x00800c5eu, 1u, 0x56ull, 0x0ull);
    {   /* 00800c5e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800c5fu, 5u, 0x25f180e8ull, 0x0ull);
    {   /* 00800c5f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800c64u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800c64u);
L_00800c64: ;
    s3_instruction(c, 0x00800c64u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00800c64 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00800c67u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00800c67 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00800c6au, 1u, 0x50ull, 0x0ull);
    {   /* 00800c6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800c6bu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00800c6b LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00800c6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00800c6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800c6fu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00800c6f LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00800c72u, 1u, 0x50ull, 0x0ull);
    {   /* 00800c72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800c73u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00800c73 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00800c76u, 1u, 0x50ull, 0x0ull);
    {   /* 00800c76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800c77u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00800c77 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00800c7au, 1u, 0x50ull, 0x0ull);
    {   /* 00800c7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800c7bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00800c7b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800c7eu, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00800c7e LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00800c84u, 1u, 0x50ull, 0x0ull);
    {   /* 00800c84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800c85u, 5u, 0xffc25f21e8ull, 0x0ull);
    {   /* 00800c85 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x800c8au);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00800c8au);
    s3_instruction(c, 0x00800c8au, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00800c8a LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00800c90u, 1u, 0x50ull, 0x0ull);
    {   /* 00800c90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800c91u, 5u, 0xffc01c87e8ull, 0x0ull);
    {   /* 00800c91 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x800c96u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00800c96u);
    s3_instruction(c, 0x00800c96u, 2u, 0xc73bull, 0x0ull);
    {   /* 00800c96 CMP EAX,EDI */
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
    s3_instruction(c, 0x00800c98u, 1u, 0x59ull, 0x0ull);
    {   /* 00800c98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00800c99u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800ca1; }  /* 00800c99 JGE 0x800ca1 */
    s3_instruction(c, 0x00800c9bu, 1u, 0x50ull, 0x0ull);
    {   /* 00800c9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800c9cu, 5u, 0x25f143e8ull, 0x0ull);
    {   /* 00800c9c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800ca1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800ca1u);
L_00800ca1: ;
    s3_instruction(c, 0x00800ca1u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00800ca1 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00800ca4u, 1u, 0x50ull, 0x0ull);
    {   /* 00800ca4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800ca5u, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 00800ca5 MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x00800ca9u, 5u, 0xffc01c6fe8ull, 0x0ull);
    {   /* 00800ca9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x800caeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00800caeu);
    s3_instruction(c, 0x00800caeu, 2u, 0xc73bull, 0x0ull);
    {   /* 00800cae CMP EAX,EDI */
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
    s3_instruction(c, 0x00800cb0u, 1u, 0x59ull, 0x0ull);
    {   /* 00800cb0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00800cb1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800cb9; }  /* 00800cb1 JGE 0x800cb9 */
    s3_instruction(c, 0x00800cb3u, 1u, 0x50ull, 0x0ull);
    {   /* 00800cb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800cb4u, 5u, 0x25f12be8ull, 0x0ull);
    {   /* 00800cb4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800cb9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800cb9u);
L_00800cb9: ;
    s3_instruction(c, 0x00800cb9u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00800cb9 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00800cbcu, 1u, 0x50ull, 0x0ull);
    {   /* 00800cbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800cbdu, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00800cbd MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00800cc1u, 5u, 0xffc01c57e8ull, 0x0ull);
    {   /* 00800cc1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x800cc6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00800cc6u);
    s3_instruction(c, 0x00800cc6u, 2u, 0xc73bull, 0x0ull);
    {   /* 00800cc6 CMP EAX,EDI */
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
    s3_instruction(c, 0x00800cc8u, 1u, 0x59ull, 0x0ull);
    {   /* 00800cc8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00800cc9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800cd1; }  /* 00800cc9 JGE 0x800cd1 */
    s3_instruction(c, 0x00800ccbu, 1u, 0x50ull, 0x0ull);
    {   /* 00800ccb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800cccu, 5u, 0x25f113e8ull, 0x0ull);
    {   /* 00800ccc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800cd1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800cd1u);
L_00800cd1: ;
    s3_instruction(c, 0x00800cd1u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00800cd1 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00800cd4u, 1u, 0x50ull, 0x0ull);
    {   /* 00800cd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800cd5u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00800cd5 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00800cd9u, 5u, 0xffc01c3fe8ull, 0x0ull);
    {   /* 00800cd9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x800cdeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00800cdeu);
    s3_instruction(c, 0x00800cdeu, 2u, 0xc73bull, 0x0ull);
    {   /* 00800cde CMP EAX,EDI */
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
    s3_instruction(c, 0x00800ce0u, 1u, 0x59ull, 0x0ull);
    {   /* 00800ce0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00800ce1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800ce9; }  /* 00800ce1 JGE 0x800ce9 */
    s3_instruction(c, 0x00800ce3u, 1u, 0x50ull, 0x0ull);
    {   /* 00800ce3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800ce4u, 5u, 0x25f0fbe8ull, 0x0ull);
    {   /* 00800ce4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800ce9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800ce9u);
L_00800ce9: ;
    s3_instruction(c, 0x00800ce9u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00800ce9 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00800cecu, 1u, 0x50ull, 0x0ull);
    {   /* 00800cec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800cedu, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 00800ced MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x00800cf1u, 5u, 0xffc01c27e8ull, 0x0ull);
    {   /* 00800cf1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x800cf6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00800cf6u);
    s3_instruction(c, 0x00800cf6u, 2u, 0xc73bull, 0x0ull);
    {   /* 00800cf6 CMP EAX,EDI */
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
    s3_instruction(c, 0x00800cf8u, 1u, 0x59ull, 0x0ull);
    {   /* 00800cf8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00800cf9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800d01; }  /* 00800cf9 JGE 0x800d01 */
    s3_instruction(c, 0x00800cfbu, 1u, 0x50ull, 0x0ull);
    {   /* 00800cfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800cfcu, 5u, 0x25f0e3e8ull, 0x0ull);
    {   /* 00800cfc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800d01u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800d01u);
L_00800d01: ;
    s3_instruction(c, 0x00800d01u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00800d01 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00800d04u, 1u, 0x50ull, 0x0ull);
    {   /* 00800d04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800d05u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00800d05 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00800d09u, 5u, 0xffc01c0fe8ull, 0x0ull);
    {   /* 00800d09 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x800d0eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00800d0eu);
    s3_instruction(c, 0x00800d0eu, 2u, 0xc73bull, 0x0ull);
    {   /* 00800d0e CMP EAX,EDI */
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
    s3_instruction(c, 0x00800d10u, 1u, 0x59ull, 0x0ull);
    {   /* 00800d10 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00800d11u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800d19; }  /* 00800d11 JGE 0x800d19 */
    s3_instruction(c, 0x00800d13u, 1u, 0x50ull, 0x0ull);
    {   /* 00800d13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800d14u, 5u, 0x25f0cbe8ull, 0x0ull);
    {   /* 00800d14 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800d19u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800d19u);
L_00800d19: ;
    s3_instruction(c, 0x00800d19u, 3u, 0x87d39ull, 0x0ull);
    {   /* 00800d19 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00800d1cu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00800d24; }  /* 00800d1c JNE 0x800d24 */
    s3_instruction(c, 0x00800d1eu, 1u, 0x56ull, 0x0ull);
    {   /* 00800d1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800d1fu, 5u, 0x25f0c0e8ull, 0x0ull);
    {   /* 00800d1f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800d24u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800d24u);
L_00800d24: ;
    s3_instruction(c, 0x00800d24u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00800d24 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00800d27u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00800d27 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00800d29u, 5u, 0x80ffffff68ull, 0x0ull);
    {   /* 00800d29 PUSH 0x80ffffff */
        uint32_t v_ = 0x80ffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800d2eu, 1u, 0x56ull, 0x0ull);
    {   /* 00800d2e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800d2fu, 6u, 0xe090ffull, 0x0ull);
    {   /* 00800d2f CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x800d35u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00800d35u);
    s3_instruction(c, 0x00800d35u, 2u, 0xc73bull, 0x0ull);
    {   /* 00800d35 CMP EAX,EDI */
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
    s3_instruction(c, 0x00800d37u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800d45; }  /* 00800d37 JGE 0x800d45 */
    s3_instruction(c, 0x00800d39u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00800d39 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800d3eu, 1u, 0x56ull, 0x0ull);
    {   /* 00800d3e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800d3fu, 1u, 0x50ull, 0x0ull);
    {   /* 00800d3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800d40u, 5u, 0x25f0ade8ull, 0x0ull);
    {   /* 00800d40 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x800d45u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00800d45u);
L_00800d45: ;
    s3_instruction(c, 0x00800d45u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00800d45 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00800d48u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00800d48 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00800d4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00800d4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800d4cu, 5u, 0xffc258b3e8ull, 0x0ull);
    {   /* 00800d4c CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x800d51u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00800d51u);
    s3_instruction(c, 0x00800d51u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00800d51 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00800d53u, 2u, 0x16aull, 0x0ull);
    {   /* 00800d53 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800d55u, 1u, 0x50ull, 0x0ull);
    {   /* 00800d55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800d56u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00800d56 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00800d59u, 5u, 0xffc10281e8ull, 0x0ull);
    {   /* 00800d59 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x800d5eu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00800d5eu);
    s3_instruction(c, 0x00800d5eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00800d5e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00800d61u, 2u, 0xc73bull, 0x0ull);
    {   /* 00800d61 CMP EAX,EDI */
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
    s3_instruction(c, 0x00800d63u, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 00800d63 MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x00800d67u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00800d76; }  /* 00800d67 JNE 0x800d76 */
    s3_instruction(c, 0x00800d69u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00800d69 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800d6eu, 5u, 0x25f071e8ull, 0x0ull);
    {   /* 00800d6e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800d73u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800d73u);
    s3_instruction(c, 0x00800d73u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00800d73 MOV EAX,dword ptr [EBP + 0x8] */
L_00800d76: ;
    s3_instruction(c, 0x00800d76u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00800d76 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00800d78u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00800d78 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00800d7bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00800d7b MOV EDI,ESP */
    s3_instruction(c, 0x00800d7du, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00800d7d LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00800d80u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800d80 MOVSD */
    s3_instruction(c, 0x00800d81u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800d81 MOVSD */
    s3_instruction(c, 0x00800d82u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800d82 MOVSD */
    s3_instruction(c, 0x00800d83u, 1u, 0x50ull, 0x0ull);
    {   /* 00800d83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800d84u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00800d84 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00800d87u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800d87 MOVSD */
    s3_instruction(c, 0x00800d88u, 3u, 0x6451ffull, 0x0ull);
    {   /* 00800d88 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x800d8bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00800d8bu);
    s3_instruction(c, 0x00800d8bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00800d8b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800d8du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800d9d; }  /* 00800d8d JGE 0x800d9d */
    s3_instruction(c, 0x00800d8fu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00800d8f PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800d94u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00800d94 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800d97u, 1u, 0x50ull, 0x0ull);
    {   /* 00800d97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800d98u, 5u, 0x25f055e8ull, 0x0ull);
    {   /* 00800d98 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x800d9du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00800d9du);
L_00800d9d: ;
    s3_instruction(c, 0x00800d9du, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00800d9d LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00800da0u, 1u, 0x50ull, 0x0ull);
    {   /* 00800da0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800da1u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 00800da1 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x00800da5u, 5u, 0xffc01b73e8ull, 0x0ull);
    {   /* 00800da5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x800daau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00800daau);
    s3_instruction(c, 0x00800daau, 2u, 0xc085ull, 0x0ull);
    {   /* 00800daa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800dacu, 1u, 0x59ull, 0x0ull);
    {   /* 00800dac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00800dadu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800db5; }  /* 00800dad JGE 0x800db5 */
    s3_instruction(c, 0x00800dafu, 1u, 0x50ull, 0x0ull);
    {   /* 00800daf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800db0u, 5u, 0x25f02fe8ull, 0x0ull);
    {   /* 00800db0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800db5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800db5u);
L_00800db5: ;
    s3_instruction(c, 0x00800db5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00800db5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00800db8u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00800db8 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00800dbcu, 5u, 0xffc14904e8ull, 0x0ull);
    {   /* 00800dbc CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x800dc1u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00800dc1u);
    s3_instruction(c, 0x00800dc1u, 1u, 0x53ull, 0x0ull);
    {   /* 00800dc1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800dc2u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00800dc2 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00800dc5u, 5u, 0xffc021bbe8ull, 0x0ull);
    {   /* 00800dc5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x800dcau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00800dcau);
    s3_instruction(c, 0x00800dcau, 1u, 0x53ull, 0x0ull);
    {   /* 00800dca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800dcbu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00800dcb LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00800dceu, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 00800dce MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x00800dd2u, 5u, 0xffc021aee8ull, 0x0ull);
    {   /* 00800dd2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x800dd7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00800dd7u);
    s3_instruction(c, 0x00800dd7u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00800dd7 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x00800ddbu, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00800ddb MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00800ddfu, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 00800ddf MOV ESI,0x80004003 */
    s3_instruction(c, 0x00800de4u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00800df8; }  /* 00800de4 JNE 0x800df8 */
    s3_instruction(c, 0x00800de6u, 1u, 0x56ull, 0x0ull);
    {   /* 00800de6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800de7u, 5u, 0x25eff8e8ull, 0x0ull);
    {   /* 00800de7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800decu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800decu);
    s3_instruction(c, 0x00800decu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00800dec CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x00800df0u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00800df8; }  /* 00800df0 JNE 0x800df8 */
    s3_instruction(c, 0x00800df2u, 1u, 0x56ull, 0x0ull);
    {   /* 00800df2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800df3u, 5u, 0x25efece8ull, 0x0ull);
    {   /* 00800df3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800df8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800df8u);
L_00800df8: ;
    s3_instruction(c, 0x00800df8u, 4u, 0x87d83ull, 0x0ull);
    {   /* 00800df8 CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00800dfcu, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00800dfc MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00800dffu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00800e07; }  /* 00800dff JNE 0x800e07 */
    s3_instruction(c, 0x00800e01u, 1u, 0x56ull, 0x0ull);
    {   /* 00800e01 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800e02u, 5u, 0x25efdde8ull, 0x0ull);
    {   /* 00800e02 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800e07u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800e07u);
L_00800e07: ;
    s3_instruction(c, 0x00800e07u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00800e07 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00800e0au, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00800e0a MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00800e0du, 5u, 0xffc0e2b0e8ull, 0x0ull);
    {   /* 00800e0d CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x800e12u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00800e12u);
    s3_instruction(c, 0x00800e12u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00800e12 MOV ECX,EAX */
    s3_instruction(c, 0x00800e14u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00800e14 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00800e17u, 2u, 0xc12bull, 0x0ull);
    {   /* 00800e17 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00800e19u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00800e19 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00800e1cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00800e1c MOV ECX,EDI */
    s3_instruction(c, 0x00800e1eu, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 00800e1e MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x00800e21u, 5u, 0xffc0e275e8ull, 0x0ull);
    {   /* 00800e21 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x800e26u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00800e26u);
    s3_instruction(c, 0x00800e26u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00800e26 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00800e29u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00800e29 MOV EDI,ESP */
    s3_instruction(c, 0x00800e2bu, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 00800e2b LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00800e2eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800e2e MOVSD */
    s3_instruction(c, 0x00800e2fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800e2f MOVSD */
    s3_instruction(c, 0x00800e30u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800e30 MOVSD */
    s3_instruction(c, 0x00800e31u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800e31 MOVSD */
    s3_instruction(c, 0x00800e32u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00800e32 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00800e35u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00800e35 MOV EDI,ESP */
    s3_instruction(c, 0x00800e37u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00800e37 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800e3au, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00800e3a LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00800e3du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800e3d MOVSD */
    s3_instruction(c, 0x00800e3eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00800e3e MOV ECX,EAX */
    s3_instruction(c, 0x00800e40u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00800e40 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00800e43u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800e43 MOVSD */
    s3_instruction(c, 0x00800e44u, 2u, 0xc12bull, 0x0ull);
    {   /* 00800e44 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00800e46u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00800e46 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00800e48u, 3u, 0x10e883ull, 0x0ull);
    {   /* 00800e48 SUB EAX,0x10 */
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
    s3_instruction(c, 0x00800e4bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800e4b MOVSD */
    s3_instruction(c, 0x00800e4cu, 1u, 0x50ull, 0x0ull);
    {   /* 00800e4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800e4du, 1u, 0x53ull, 0x0ull);
    {   /* 00800e4d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800e4eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00800e4e MOVSD */
    s3_instruction(c, 0x00800e4fu, 6u, 0x9091ffull, 0x0ull);
    {   /* 00800e4f CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x800e55u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00800e55u);
    s3_instruction(c, 0x00800e55u, 2u, 0xc085ull, 0x0ull);
    {   /* 00800e55 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800e57u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800e65; }  /* 00800e57 JGE 0x800e65 */
    s3_instruction(c, 0x00800e59u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00800e59 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800e5eu, 1u, 0x53ull, 0x0ull);
    {   /* 00800e5e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800e5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00800e5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800e60u, 5u, 0x25ef8de8ull, 0x0ull);
    {   /* 00800e60 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x800e65u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00800e65u);
L_00800e65: ;
    s3_instruction(c, 0x00800e65u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00800e65 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00800e68u, 1u, 0x50ull, 0x0ull);
    {   /* 00800e68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800e69u, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 00800e69 MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x00800e6du, 5u, 0xffc01aabe8ull, 0x0ull);
    {   /* 00800e6d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x800e72u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00800e72u);
    s3_instruction(c, 0x00800e72u, 2u, 0xc085ull, 0x0ull);
    {   /* 00800e72 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800e74u, 1u, 0x59ull, 0x0ull);
    {   /* 00800e74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00800e75u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800e7d; }  /* 00800e75 JGE 0x800e7d */
    s3_instruction(c, 0x00800e77u, 1u, 0x50ull, 0x0ull);
    {   /* 00800e77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800e78u, 5u, 0x25ef67e8ull, 0x0ull);
    {   /* 00800e78 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800e7du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800e7du);
L_00800e7d: ;
    s3_instruction(c, 0x00800e7du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00800e7d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00800e80u, 1u, 0x50ull, 0x0ull);
    {   /* 00800e80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800e81u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00800e81 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00800e85u, 5u, 0xffc01a93e8ull, 0x0ull);
    {   /* 00800e85 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x800e8au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00800e8au);
    s3_instruction(c, 0x00800e8au, 2u, 0xc085ull, 0x0ull);
    {   /* 00800e8a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800e8cu, 1u, 0x59ull, 0x0ull);
    {   /* 00800e8c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00800e8du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00800e95; }  /* 00800e8d JGE 0x800e95 */
    s3_instruction(c, 0x00800e8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00800e8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800e90u, 5u, 0x25ef4fe8ull, 0x0ull);
    {   /* 00800e90 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800e95u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00800e95u);
L_00800e95: ;
    s3_instruction(c, 0x00800e95u, 2u, 0x286aull, 0x0ull);
    {   /* 00800e95 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800e97u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00800e97 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00800e9cu, 5u, 0xffc021c4e8ull, 0x0ull);
    {   /* 00800e9c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x800ea1u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00800ea1u);
    TAIL_FN2(00800ea1); return;
L_00800f4b: ;
    s3_instruction(c, 0x00800f4bu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00800f4b MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00800f4eu, 3u, 0x68488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x68u);  /* 00800f4e LEA ECX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x00800f51u, 5u, 0xe5ecde8ull, 0x0ull);
    {   /* 00800f51 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x800f56u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x00800f56u);
    s3_instruction(c, 0x00800f56u, 6u, 0xffffff7c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff7cu));  /* 00800f56 MOV EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00800f5cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00800f5c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800f60u, 2u, 0xc73bull, 0x0ull);
    {   /* 00800f60 CMP EAX,EDI */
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
    s3_instruction(c, 0x00800f62u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00800f6a; }  /* 00800f62 JE 0x800f6a */
    s3_instruction(c, 0x00800f64u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00800f64 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00800f66u, 1u, 0x50ull, 0x0ull);
    {   /* 00800f66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800f67u, 3u, 0x851ffull, 0x0ull);
    {   /* 00800f67 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x800f6au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00800f6au);
L_00800f6a: ;
    s3_instruction(c, 0x00800f6au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00800f6a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00800f6du, 1u, 0x5full, 0x0ull);
    {   /* 00800f6d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00800f6eu, 1u, 0x5eull, 0x0ull);
    {   /* 00800f6e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00800f6fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00800f6f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00800f76u, 1u, 0x5bull, 0x0ull);
    {   /* 00800f76 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00800f77u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00800f77 LEAVE */
    s3_instruction(c, 0x00800f78u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00800f78 RET 0x10 */
}
void fn_00800214(X86 *RECOMP_CTX c) { body_00800214(c, 0u); }
void fn_00800746(X86 *RECOMP_CTX c) { body_00800214(c, 0x800746u); }
void fn_00800b4c(X86 *RECOMP_CTX c) { body_00800214(c, 0x800b4cu); }
void fn_00800f4b(X86 *RECOMP_CTX c) { body_00800214(c, 0x800f4bu); }
void fn_0080069c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080069cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0080069c MOV ESI,EAX */
    s3_instruction(c, 0x0080069eu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0080069e MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x008006a1u, 2u, 0xf685ull, 0x0ull);
    {   /* 008006a1 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008006a3u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 008006a3 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x008006a7u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_008006db; }  /* 008006a7 JE 0x8006db */
    s3_instruction(c, 0x008006a9u, 3u, 0x875ffull, 0x0ull);
    {   /* 008006a9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008006acu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008006ac MOV ECX,ESI */
    s3_instruction(c, 0x008006aeu, 5u, 0xffeff6f0e8ull, 0x0ull);
    {   /* 008006ae CALL 0x6ffda3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8006b3u);
        recomp_call(c, 0x6ffda3u);
    }
    s3_verify_return(c, 0x008006b3u);
    s3_instruction(c, 0x008006b3u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 008006b3 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008006b6u, 4u, 0x206683ull, 0x0ull);
    {   /* 008006b6 AND dword ptr [ESI + 0x20],0x0 */
        uint32_t ad_ = (c->r[6] + 0x20u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008006bau, 3u, 0x1c4689ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 008006ba MOV dword ptr [ESI + 0x1c],EAX */
    s3_instruction(c, 0x008006bdu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008006bd MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008006c0u, 3u, 0xfc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffffcu);  /* 008006c0 LEA ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x008006c3u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008006c3 NEG ECX */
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
    s3_instruction(c, 0x008006c5u, 2u, 0xc91bull, 0x0ull);
    {   /* 008006c5 SBB ECX,ECX */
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
    s3_instruction(c, 0x008006c7u, 2u, 0xc823ull, 0x0ull);
    {   /* 008006c7 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008006c9u, 7u, 0x11846c7ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(0x1u));  /* 008006c9 MOV dword ptr [ESI + 0x18],0x1 */
    s3_instruction(c, 0x008006d0u, 3u, 0x244e89ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[1]));  /* 008006d0 MOV dword ptr [ESI + 0x24],ECX */
    s3_instruction(c, 0x008006d3u, 6u, 0xaf34d806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf34d8u));  /* 008006d3 MOV dword ptr [ESI],0xaf34d8 */
    s3_instruction(c, 0x008006d9u, 2u, 0x5ebull, 0x0ull);
    goto L_008006e0;  /* 008006d9 JMP 0x8006e0 */
L_008006db: ;
    s3_instruction(c, 0x008006dbu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008006db MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008006deu, 2u, 0xf633ull, 0x0ull);
    {   /* 008006de XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008006e0: ;
    s3_instruction(c, 0x008006e0u, 3u, 0xfc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffffcu);  /* 008006e0 LEA ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x008006e3u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008006e3 NEG ECX */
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
    s3_instruction(c, 0x008006e5u, 2u, 0xc91bull, 0x0ull);
    {   /* 008006e5 SBB ECX,ECX */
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
    s3_instruction(c, 0x008006e7u, 2u, 0xc823ull, 0x0ull);
    {   /* 008006e7 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008006e9u, 1u, 0x56ull, 0x0ull);
    {   /* 008006e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008006eau, 1u, 0x51ull, 0x0ull);
    {   /* 008006ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008006ebu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 008006eb MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x008006f1u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008006f1 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008006f5u, 5u, 0x1e2e43e8ull, 0x0ull);
    {   /* 008006f5 CALL 0x9e353d */
        c->r[4] -= 4; wr32(c->r[4], 0x8006fau);
        recomp_call(c, 0x9e353du);
    }
    s3_verify_return(c, 0x008006fau);
    s3_instruction(c, 0x008006fau, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008006fa LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008006fdu, 5u, 0x73768ull, 0x0ull);
    {   /* 008006fd PUSH 0x737 */
        uint32_t v_ = 0x737u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800702u, 1u, 0x50ull, 0x0ull);
    {   /* 00800702 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800703u, 5u, 0xfff9e0fde8ull, 0x0ull);
    {   /* 00800703 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x800708u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00800708u);
    s3_instruction(c, 0x00800708u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00800708 MOV ECX,EAX */
    s3_instruction(c, 0x0080070au, 5u, 0xffc05b67e8ull, 0x0ull);
    {   /* 0080070a CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x80070fu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0080070fu);
    s3_instruction(c, 0x0080070fu, 2u, 0x30ffull, 0x0ull);
    {   /* 0080070f PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800711u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00800711 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00800715u, 5u, 0x188e6ee8ull, 0x0ull);
    {   /* 00800715 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x80071au);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x0080071au);
    s3_instruction(c, 0x0080071au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0080071a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0080071du, 2u, 0xc085ull, 0x0ull);
    {   /* 0080071d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080071fu, 1u, 0x59ull, 0x0ull);
    {   /* 0080071f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00800720u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00800720 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00800724u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00800730; }  /* 00800724 JE 0x800730 */
    s3_instruction(c, 0x00800726u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00800726 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00800729u, 1u, 0x50ull, 0x0ull);
    {   /* 00800729 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080072au, 5u, 0xffc02c78e8ull, 0x0ull);
    {   /* 0080072a CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x80072fu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0080072fu);
    s3_instruction(c, 0x0080072fu, 1u, 0x59ull, 0x0ull);
    {   /* 0080072f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00800730: ;
    s3_instruction(c, 0x00800730u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00800730 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00800733u, 5u, 0xffc14f73e8ull, 0x0ull);
    {   /* 00800733 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x800738u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00800738u);
    s3_instruction(c, 0x00800738u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00800738 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0080073bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0080073b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0080073fu, 5u, 0xffc14f81e8ull, 0x0ull);
    {   /* 0080073f CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x800744u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00800744u);
    s3_instruction(c, 0x00800744u, 2u, 0xff33ull, 0x0ull);
    {   /* 00800744 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00800746); return;
}
void fn_00800aa2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00800aa2u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00800aa2 MOV ESI,EAX */
    s3_instruction(c, 0x00800aa4u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00800aa4 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00800aa7u, 2u, 0xf685ull, 0x0ull);
    {   /* 00800aa7 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800aa9u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00800aa9 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00800aadu, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00800ae1; }  /* 00800aad JE 0x800ae1 */
    s3_instruction(c, 0x00800aafu, 3u, 0x875ffull, 0x0ull);
    {   /* 00800aaf PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800ab2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00800ab2 MOV ECX,ESI */
    s3_instruction(c, 0x00800ab4u, 5u, 0xffeff2eae8ull, 0x0ull);
    {   /* 00800ab4 CALL 0x6ffda3 */
        c->r[4] -= 4; wr32(c->r[4], 0x800ab9u);
        recomp_call(c, 0x6ffda3u);
    }
    s3_verify_return(c, 0x00800ab9u);
    s3_instruction(c, 0x00800ab9u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00800ab9 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00800abcu, 4u, 0x206683ull, 0x0ull);
    {   /* 00800abc AND dword ptr [ESI + 0x20],0x0 */
        uint32_t ad_ = (c->r[6] + 0x20u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800ac0u, 3u, 0x1c4689ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 00800ac0 MOV dword ptr [ESI + 0x1c],EAX */
    s3_instruction(c, 0x00800ac3u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00800ac3 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00800ac6u, 3u, 0xfc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffffcu);  /* 00800ac6 LEA ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00800ac9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00800ac9 NEG ECX */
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
    s3_instruction(c, 0x00800acbu, 2u, 0xc91bull, 0x0ull);
    {   /* 00800acb SBB ECX,ECX */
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
    s3_instruction(c, 0x00800acdu, 2u, 0xc823ull, 0x0ull);
    {   /* 00800acd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800acfu, 7u, 0x21846c7ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(0x2u));  /* 00800acf MOV dword ptr [ESI + 0x18],0x2 */
    s3_instruction(c, 0x00800ad6u, 3u, 0x244e89ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[1]));  /* 00800ad6 MOV dword ptr [ESI + 0x24],ECX */
    s3_instruction(c, 0x00800ad9u, 6u, 0xaf34d806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf34d8u));  /* 00800ad9 MOV dword ptr [ESI],0xaf34d8 */
    s3_instruction(c, 0x00800adfu, 2u, 0x5ebull, 0x0ull);
    goto L_00800ae6;  /* 00800adf JMP 0x800ae6 */
L_00800ae1: ;
    s3_instruction(c, 0x00800ae1u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00800ae1 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00800ae4u, 2u, 0xf633ull, 0x0ull);
    {   /* 00800ae4 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00800ae6: ;
    s3_instruction(c, 0x00800ae6u, 3u, 0xfc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffffcu);  /* 00800ae6 LEA ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00800ae9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00800ae9 NEG ECX */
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
    s3_instruction(c, 0x00800aebu, 2u, 0xc91bull, 0x0ull);
    {   /* 00800aeb SBB ECX,ECX */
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
    s3_instruction(c, 0x00800aedu, 2u, 0xc823ull, 0x0ull);
    {   /* 00800aed AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800aefu, 1u, 0x56ull, 0x0ull);
    {   /* 00800aef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800af0u, 1u, 0x51ull, 0x0ull);
    {   /* 00800af0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800af1u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 00800af1 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x00800af7u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00800af7 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00800afbu, 5u, 0x1e2a3de8ull, 0x0ull);
    {   /* 00800afb CALL 0x9e353d */
        c->r[4] -= 4; wr32(c->r[4], 0x800b00u);
        recomp_call(c, 0x9e353du);
    }
    s3_verify_return(c, 0x00800b00u);
    s3_instruction(c, 0x00800b00u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00800b00 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00800b03u, 5u, 0x73768ull, 0x0ull);
    {   /* 00800b03 PUSH 0x737 */
        uint32_t v_ = 0x737u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800b08u, 1u, 0x50ull, 0x0ull);
    {   /* 00800b08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800b09u, 5u, 0xfff9dcf7e8ull, 0x0ull);
    {   /* 00800b09 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x800b0eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00800b0eu);
    s3_instruction(c, 0x00800b0eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00800b0e MOV ECX,EAX */
    s3_instruction(c, 0x00800b10u, 5u, 0xffc05761e8ull, 0x0ull);
    {   /* 00800b10 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x800b15u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00800b15u);
    s3_instruction(c, 0x00800b15u, 2u, 0x30ffull, 0x0ull);
    {   /* 00800b15 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800b17u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 00800b17 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x00800b1bu, 5u, 0x188a68e8ull, 0x0ull);
    {   /* 00800b1b CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x800b20u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x00800b20u);
    s3_instruction(c, 0x00800b20u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00800b20 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00800b23u, 2u, 0xc085ull, 0x0ull);
    {   /* 00800b23 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800b25u, 1u, 0x59ull, 0x0ull);
    {   /* 00800b25 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00800b26u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00800b26 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00800b2au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00800b36; }  /* 00800b2a JE 0x800b36 */
    s3_instruction(c, 0x00800b2cu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00800b2c ADD EAX,-0xc */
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
    s3_instruction(c, 0x00800b2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00800b2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800b30u, 5u, 0xffc02872e8ull, 0x0ull);
    {   /* 00800b30 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x800b35u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00800b35u);
    s3_instruction(c, 0x00800b35u, 1u, 0x59ull, 0x0ull);
    {   /* 00800b35 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00800b36: ;
    s3_instruction(c, 0x00800b36u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00800b36 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00800b39u, 5u, 0xffc14b6de8ull, 0x0ull);
    {   /* 00800b39 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x800b3eu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00800b3eu);
    s3_instruction(c, 0x00800b3eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00800b3e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00800b41u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00800b41 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00800b45u, 5u, 0xffc14b7be8ull, 0x0ull);
    {   /* 00800b45 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x800b4au);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00800b4au);
    s3_instruction(c, 0x00800b4au, 2u, 0xff33ull, 0x0ull);
    {   /* 00800b4a XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00800b4c); return;
}
void fn_00800ea1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00800ea1u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00800ea1 MOV ESI,EAX */
    s3_instruction(c, 0x00800ea3u, 3u, 0x147589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[6]));  /* 00800ea3 MOV dword ptr [EBP + 0x14],ESI */
    s3_instruction(c, 0x00800ea6u, 2u, 0xf685ull, 0x0ull);
    {   /* 00800ea6 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800ea8u, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 00800ea8 MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x00800eacu, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00800ee0; }  /* 00800eac JE 0x800ee0 */
    s3_instruction(c, 0x00800eaeu, 3u, 0x875ffull, 0x0ull);
    {   /* 00800eae PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800eb1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00800eb1 MOV ECX,ESI */
    s3_instruction(c, 0x00800eb3u, 5u, 0xffefeeebe8ull, 0x0ull);
    {   /* 00800eb3 CALL 0x6ffda3 */
        c->r[4] -= 4; wr32(c->r[4], 0x800eb8u);
        recomp_call(c, 0x6ffda3u);
    }
    s3_verify_return(c, 0x00800eb8u);
    s3_instruction(c, 0x00800eb8u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00800eb8 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00800ebbu, 4u, 0x206683ull, 0x0ull);
    {   /* 00800ebb AND dword ptr [ESI + 0x20],0x0 */
        uint32_t ad_ = (c->r[6] + 0x20u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800ebfu, 3u, 0x1c4689ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 00800ebf MOV dword ptr [ESI + 0x1c],EAX */
    s3_instruction(c, 0x00800ec2u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00800ec2 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00800ec5u, 3u, 0xfc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffffcu);  /* 00800ec5 LEA ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00800ec8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00800ec8 NEG ECX */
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
    s3_instruction(c, 0x00800ecau, 2u, 0xc91bull, 0x0ull);
    {   /* 00800eca SBB ECX,ECX */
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
    s3_instruction(c, 0x00800eccu, 2u, 0xc823ull, 0x0ull);
    {   /* 00800ecc AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800eceu, 7u, 0x21846c7ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(0x2u));  /* 00800ece MOV dword ptr [ESI + 0x18],0x2 */
    s3_instruction(c, 0x00800ed5u, 3u, 0x244e89ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[1]));  /* 00800ed5 MOV dword ptr [ESI + 0x24],ECX */
    s3_instruction(c, 0x00800ed8u, 6u, 0xaf34d806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf34d8u));  /* 00800ed8 MOV dword ptr [ESI],0xaf34d8 */
    s3_instruction(c, 0x00800edeu, 2u, 0x5ebull, 0x0ull);
    goto L_00800ee5;  /* 00800ede JMP 0x800ee5 */
L_00800ee0: ;
    s3_instruction(c, 0x00800ee0u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00800ee0 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00800ee3u, 2u, 0xf633ull, 0x0ull);
    {   /* 00800ee3 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00800ee5: ;
    s3_instruction(c, 0x00800ee5u, 3u, 0xfc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffffcu);  /* 00800ee5 LEA ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00800ee8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00800ee8 NEG ECX */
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
    s3_instruction(c, 0x00800eeau, 2u, 0xc91bull, 0x0ull);
    {   /* 00800eea SBB ECX,ECX */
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
    s3_instruction(c, 0x00800eecu, 2u, 0xc823ull, 0x0ull);
    {   /* 00800eec AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800eeeu, 1u, 0x56ull, 0x0ull);
    {   /* 00800eee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800eefu, 1u, 0x51ull, 0x0ull);
    {   /* 00800eef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800ef0u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 00800ef0 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x00800ef6u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00800ef6 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00800efau, 5u, 0x1e263ee8ull, 0x0ull);
    {   /* 00800efa CALL 0x9e353d */
        c->r[4] -= 4; wr32(c->r[4], 0x800effu);
        recomp_call(c, 0x9e353du);
    }
    s3_verify_return(c, 0x00800effu);
    s3_instruction(c, 0x00800effu, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 00800eff LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00800f02u, 5u, 0x73768ull, 0x0ull);
    {   /* 00800f02 PUSH 0x737 */
        uint32_t v_ = 0x737u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800f07u, 1u, 0x50ull, 0x0ull);
    {   /* 00800f07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800f08u, 5u, 0xfff9d8f8e8ull, 0x0ull);
    {   /* 00800f08 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x800f0du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00800f0du);
    s3_instruction(c, 0x00800f0du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00800f0d MOV ECX,EAX */
    s3_instruction(c, 0x00800f0fu, 5u, 0xffc05362e8ull, 0x0ull);
    {   /* 00800f0f CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x800f14u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00800f14u);
    s3_instruction(c, 0x00800f14u, 2u, 0x30ffull, 0x0ull);
    {   /* 00800f14 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800f16u, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 00800f16 MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x00800f1au, 5u, 0x188669e8ull, 0x0ull);
    {   /* 00800f1a CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x800f1fu);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x00800f1fu);
    s3_instruction(c, 0x00800f1fu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00800f1f MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00800f22u, 2u, 0xc085ull, 0x0ull);
    {   /* 00800f22 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800f24u, 1u, 0x59ull, 0x0ull);
    {   /* 00800f24 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00800f25u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00800f25 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00800f29u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00800f35; }  /* 00800f29 JE 0x800f35 */
    s3_instruction(c, 0x00800f2bu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00800f2b ADD EAX,-0xc */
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
    s3_instruction(c, 0x00800f2eu, 1u, 0x50ull, 0x0ull);
    {   /* 00800f2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800f2fu, 5u, 0xffc02473e8ull, 0x0ull);
    {   /* 00800f2f CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x800f34u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00800f34u);
    s3_instruction(c, 0x00800f34u, 1u, 0x59ull, 0x0ull);
    {   /* 00800f34 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00800f35: ;
    s3_instruction(c, 0x00800f35u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00800f35 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00800f38u, 5u, 0xffc1476ee8ull, 0x0ull);
    {   /* 00800f38 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x800f3du);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00800f3du);
    s3_instruction(c, 0x00800f3du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00800f3d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00800f40u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00800f40 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00800f44u, 5u, 0xffc1477ce8ull, 0x0ull);
    {   /* 00800f44 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x800f49u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00800f49u);
    s3_instruction(c, 0x00800f49u, 2u, 0xff33ull, 0x0ull);
    {   /* 00800f49 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00800f4b); return;
}
void fn_00800f7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00800f7bu, 5u, 0xabfdc4b8ull, 0x0ull);
    c->r[0] = 0xabfdc4u;  /* 00800f7b MOV EAX,0xabfdc4 */
    s3_instruction(c, 0x00800f80u, 5u, 0x25fc13e8ull, 0x0ull);
    {   /* 00800f80 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x800f85u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00800f85u);
    s3_instruction(c, 0x00800f85u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 00800f85 SUB ESP,0x1c */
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
    s3_instruction(c, 0x00800f88u, 1u, 0x53ull, 0x0ull);
    {   /* 00800f88 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800f89u, 1u, 0x56ull, 0x0ull);
    {   /* 00800f89 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800f8au, 1u, 0x57ull, 0x0ull);
    {   /* 00800f8a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800f8bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00800f8b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00800f8eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00800f8e MOV EDI,ECX */
    s3_instruction(c, 0x00800f90u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00800f90 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00800f96u, 1u, 0x50ull, 0x0ull);
    {   /* 00800f96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800f97u, 5u, 0xffc24d6fe8ull, 0x0ull);
    {   /* 00800f97 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x800f9cu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00800f9cu);
    s3_instruction(c, 0x00800f9cu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00800f9c MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00800f9fu, 2u, 0xf633ull, 0x0ull);
    {   /* 00800f9f XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800fa1u, 3u, 0xf07539ull, 0x0ull);
    {   /* 00800fa1 CMP dword ptr [EBP + -0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00800fa4u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00800fa4 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00800fa7u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00800fb2; }  /* 00800fa7 JE 0x800fb2 */
    s3_instruction(c, 0x00800fa9u, 1u, 0x56ull, 0x0ull);
    {   /* 00800fa9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800faau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00800faa LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00800fadu, 5u, 0xffc27c92e8ull, 0x0ull);
    {   /* 00800fad CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x800fb2u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00800fb2u);
L_00800fb2: ;
    s3_instruction(c, 0x00800fb2u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 00800fb2 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00800fb5u, 1u, 0x53ull, 0x0ull);
    {   /* 00800fb5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800fb6u, 3u, 0x875ffull, 0x0ull);
    {   /* 00800fb6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800fb9u, 3u, 0xfc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xfffffffcu);  /* 00800fb9 LEA ECX,dword ptr [EDI + -0x4] */
    s3_instruction(c, 0x00800fbcu, 5u, 0x239e8ull, 0x0ull);
    {   /* 00800fbc CALL 0x8011fa */
        c->r[4] -= 4; wr32(c->r[4], 0x800fc1u);
        recomp_call(c, 0x8011fau);
    }
    s3_verify_return(c, 0x00800fc1u);
    s3_instruction(c, 0x00800fc1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00800fc1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00800fc4u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00800fc4 NEG EAX */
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
    s3_instruction(c, 0x00800fc6u, 1u, 0x50ull, 0x0ull);
    {   /* 00800fc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800fc7u, 2u, 0x16aull, 0x0ull);
    {   /* 00800fc7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800fc9u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00800fc9 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00800fccu, 1u, 0x50ull, 0x0ull);
    {   /* 00800fcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800fcdu, 5u, 0xffc27325e8ull, 0x0ull);
    {   /* 00800fcd CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x800fd2u);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x00800fd2u);
    s3_instruction(c, 0x00800fd2u, 3u, 0xdc7539ull, 0x0ull);
    {   /* 00800fd2 CMP dword ptr [EBP + -0x24],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00800fd5u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00800fd5 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00800fd8u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00800fd8 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00800fdbu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00800fe6; }  /* 00800fdb JE 0x800fe6 */
    s3_instruction(c, 0x00800fddu, 1u, 0x56ull, 0x0ull);
    {   /* 00800fdd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800fdeu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00800fde LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00800fe1u, 5u, 0xffc27a6ae8ull, 0x0ull);
    {   /* 00800fe1 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x800fe6u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00800fe6u);
L_00800fe6: ;
    s3_instruction(c, 0x00800fe6u, 1u, 0x53ull, 0x0ull);
    {   /* 00800fe6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800fe7u, 3u, 0x875ffull, 0x0ull);
    {   /* 00800fe7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800feau, 3u, 0xfc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xfffffffcu);  /* 00800fea LEA ECX,dword ptr [EDI + -0x4] */
    s3_instruction(c, 0x00800fedu, 5u, 0x208e8ull, 0x0ull);
    {   /* 00800fed CALL 0x8011fa */
        c->r[4] -= 4; wr32(c->r[4], 0x800ff2u);
        recomp_call(c, 0x8011fau);
    }
    s3_verify_return(c, 0x00800ff2u);
    s3_instruction(c, 0x00800ff2u, 2u, 0x9c6aull, 0x0ull);
    {   /* 00800ff2 PUSH -0x64 */
        uint32_t v_ = 0xffffff9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800ff4u, 1u, 0x59ull, 0x0ull);
    {   /* 00800ff4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00800ff5u, 2u, 0xc82bull, 0x0ull);
    {   /* 00800ff5 SUB ECX,EAX */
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
    s3_instruction(c, 0x00800ff7u, 1u, 0x51ull, 0x0ull);
    {   /* 00800ff7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800ff8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00800ff8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00800ffbu, 2u, 0x16aull, 0x0ull);
    {   /* 00800ffb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800ffdu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00800ffd LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00801000u, 1u, 0x50ull, 0x0ull);
    {   /* 00801000 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801001u, 5u, 0xffc272f1e8ull, 0x0ull);
    {   /* 00801001 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x801006u);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x00801006u);
    s3_instruction(c, 0x00801006u, 3u, 0xe47539ull, 0x0ull);
    {   /* 00801006 CMP dword ptr [EBP + -0x1c],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00801009u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00801009 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0080100cu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0080100c MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0080100fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080101d; }  /* 0080100f JE 0x80101d */
    s3_instruction(c, 0x00801011u, 1u, 0x56ull, 0x0ull);
    {   /* 00801011 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801012u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00801012 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00801015u, 5u, 0xffc27a36e8ull, 0x0ull);
    {   /* 00801015 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x80101au);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x0080101au);
    s3_instruction(c, 0x0080101au, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 0080101a MOV dword ptr [EBP + -0x1c],ESI */
L_0080101d: ;
    s3_instruction(c, 0x0080101du, 3u, 0xf07539ull, 0x0ull);
    {   /* 0080101d CMP dword ptr [EBP + -0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00801020u, 6u, 0x8c840full, 0x0ull);
    if (c->eflags_zf) { goto L_008010b2; }  /* 00801020 JE 0x8010b2 */
    s3_instruction(c, 0x00801026u, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 00801026 MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x0080102cu, 2u, 0x56aull, 0x0ull);
    {   /* 0080102c PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080102eu, 5u, 0xffd996a6e8ull, 0x0ull);
    {   /* 0080102e CALL 0x59a6d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x801033u);
        recomp_call(c, 0x59a6d9u);
    }
    s3_verify_return(c, 0x00801033u);
    s3_instruction(c, 0x00801033u, 3u, 0xc7539ull, 0x0ull);
    {   /* 00801033 CMP dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00801036u, 2u, 0x4d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00801085; }  /* 00801036 JNE 0x801085 */
    s3_instruction(c, 0x00801038u, 2u, 0x16aull, 0x0ull);
    {   /* 00801038 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080103au, 1u, 0x51ull, 0x0ull);
    {   /* 0080103a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080103bu, 1u, 0x51ull, 0x0ull);
    {   /* 0080103b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080103cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0080103c MOV ECX,ESP */
    s3_instruction(c, 0x0080103eu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0080103e MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00801041u, 1u, 0x56ull, 0x0ull);
    {   /* 00801041 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801042u, 5u, 0xfffb39afe8ull, 0x0ull);
    {   /* 00801042 CALL 0x7b49f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x801047u);
        recomp_call(c, 0x7b49f6u);
    }
    s3_verify_return(c, 0x00801047u);
    s3_instruction(c, 0x00801047u, 1u, 0x56ull, 0x0ull);
    {   /* 00801047 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801048u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00801048 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080104cu, 1u, 0x56ull, 0x0ull);
    {   /* 0080104c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080104du, 1u, 0x56ull, 0x0ull);
    {   /* 0080104d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080104eu, 1u, 0x56ull, 0x0ull);
    {   /* 0080104e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080104fu, 1u, 0x56ull, 0x0ull);
    {   /* 0080104f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801050u, 1u, 0x56ull, 0x0ull);
    {   /* 00801050 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801051u, 1u, 0x56ull, 0x0ull);
    {   /* 00801051 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801052u, 1u, 0x56ull, 0x0ull);
    {   /* 00801052 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801053u, 1u, 0x56ull, 0x0ull);
    {   /* 00801053 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801054u, 1u, 0x56ull, 0x0ull);
    {   /* 00801054 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801055u, 1u, 0x56ull, 0x0ull);
    {   /* 00801055 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801056u, 1u, 0x56ull, 0x0ull);
    {   /* 00801056 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801057u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00801057 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0080105a: ;
    s3_instruction(c, 0x0080105au, 5u, 0xffffdbcee8ull, 0x0ull);
    {   /* 0080105a CALL 0x7fec2d */
        c->r[4] -= 4; wr32(c->r[4], 0x80105fu);
        recomp_call(c, 0x7fec2du);
    }
    s3_verify_return(c, 0x0080105fu);
    s3_instruction(c, 0x0080105fu, 1u, 0x59ull, 0x0ull);
    {   /* 0080105f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00801060u, 1u, 0x50ull, 0x0ull);
    {   /* 00801060 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801061u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00801061 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00801063u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00801063 MOV ECX,EDI */
    s3_instruction(c, 0x00801065u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00801065 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x801068u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00801068u);
    s3_instruction(c, 0x00801068u, 4u, 0x1418448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] + 0x14u);  /* 00801068 LEA EAX,dword ptr [EAX + EBX*0x1 + 0x14] */
    s3_instruction(c, 0x0080106cu, 1u, 0x50ull, 0x0ull);
    {   /* 0080106c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080106du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0080106d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0080106fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0080106f MOV ECX,EDI */
    s3_instruction(c, 0x00801071u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00801071 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x801074u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00801074u);
    s3_instruction(c, 0x00801074u, 3u, 0x84503ull, 0x0ull);
    {   /* 00801074 ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x00801077u, 3u, 0x684f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x68u);  /* 00801077 LEA ECX,dword ptr [EDI + 0x68] */
    s3_instruction(c, 0x0080107au, 1u, 0x50ull, 0x0ull);
    {   /* 0080107a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080107bu, 5u, 0xe71d2e8ull, 0x0ull);
    {   /* 0080107b CALL 0x8e8252 */
        c->r[4] -= 4; wr32(c->r[4], 0x801080u);
        recomp_call(c, 0x8e8252u);
    }
    s3_verify_return(c, 0x00801080u);
    s3_instruction(c, 0x00801080u, 5u, 0x154e9ull, 0x0ull);
    goto L_008011d9;  /* 00801080 JMP 0x8011d9 */
L_00801085: ;
    s3_instruction(c, 0x00801085u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00801085 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00801087u, 1u, 0x56ull, 0x0ull);
    {   /* 00801087 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801088u, 2u, 0x16aull, 0x0ull);
    {   /* 00801088 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080108au, 3u, 0xc75ffull, 0x0ull);
    {   /* 0080108a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080108du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0080108d MOV ECX,EDI */
    s3_instruction(c, 0x0080108fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0080108f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801092u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00801092 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x801095u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00801095u);
    s3_instruction(c, 0x00801095u, 4u, 0x1418448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] + 0x14u);  /* 00801095 LEA EAX,dword ptr [EAX + EBX*0x1 + 0x14] */
    s3_instruction(c, 0x00801099u, 1u, 0x50ull, 0x0ull);
    {   /* 00801099 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080109au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0080109a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0080109cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0080109c MOV ECX,EDI */
    s3_instruction(c, 0x0080109eu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0080109e CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8010a1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008010a1u);
    s3_instruction(c, 0x008010a1u, 3u, 0x84503ull, 0x0ull);
    {   /* 008010a1 ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x008010a4u, 3u, 0x684f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x68u);  /* 008010a4 LEA ECX,dword ptr [EDI + 0x68] */
    s3_instruction(c, 0x008010a7u, 1u, 0x50ull, 0x0ull);
    {   /* 008010a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008010a8u, 5u, 0xea9aee8ull, 0x0ull);
    {   /* 008010a8 CALL 0x8eba5b */
        c->r[4] -= 4; wr32(c->r[4], 0x8010adu);
        recomp_call(c, 0x8eba5bu);
    }
    s3_verify_return(c, 0x008010adu);
    s3_instruction(c, 0x008010adu, 5u, 0x127e9ull, 0x0ull);
    goto L_008011d9;  /* 008010ad JMP 0x8011d9 */
L_008010b2: ;
    s3_instruction(c, 0x008010b2u, 3u, 0xc7539ull, 0x0ull);
    {   /* 008010b2 CMP dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x008010b5u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008010eb; }  /* 008010b5 JE 0x8010eb */
    s3_instruction(c, 0x008010b7u, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 008010b7 MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x008010bdu, 2u, 0x56aull, 0x0ull);
    {   /* 008010bd PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008010bfu, 5u, 0xffd99615e8ull, 0x0ull);
    {   /* 008010bf CALL 0x59a6d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8010c4u);
        recomp_call(c, 0x59a6d9u);
    }
    s3_verify_return(c, 0x008010c4u);
    s3_instruction(c, 0x008010c4u, 2u, 0x16aull, 0x0ull);
    {   /* 008010c4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008010c6u, 1u, 0x51ull, 0x0ull);
    {   /* 008010c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008010c7u, 1u, 0x51ull, 0x0ull);
    {   /* 008010c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008010c8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008010c8 MOV ECX,ESP */
    s3_instruction(c, 0x008010cau, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008010ca MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008010cdu, 1u, 0x56ull, 0x0ull);
    {   /* 008010cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008010ceu, 5u, 0xfffb3923e8ull, 0x0ull);
    {   /* 008010ce CALL 0x7b49f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8010d3u);
        recomp_call(c, 0x7b49f6u);
    }
    s3_verify_return(c, 0x008010d3u);
    s3_instruction(c, 0x008010d3u, 1u, 0x56ull, 0x0ull);
    {   /* 008010d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008010d4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008010d4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008010d8u, 1u, 0x56ull, 0x0ull);
    {   /* 008010d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008010d9u, 1u, 0x56ull, 0x0ull);
    {   /* 008010d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008010dau, 1u, 0x56ull, 0x0ull);
    {   /* 008010da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008010dbu, 1u, 0x56ull, 0x0ull);
    {   /* 008010db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008010dcu, 1u, 0x56ull, 0x0ull);
    {   /* 008010dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008010ddu, 1u, 0x56ull, 0x0ull);
    {   /* 008010dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008010deu, 1u, 0x56ull, 0x0ull);
    {   /* 008010de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008010dfu, 1u, 0x56ull, 0x0ull);
    {   /* 008010df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008010e0u, 1u, 0x56ull, 0x0ull);
    {   /* 008010e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008010e1u, 1u, 0x56ull, 0x0ull);
    {   /* 008010e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008010e2u, 1u, 0x56ull, 0x0ull);
    {   /* 008010e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008010e3u, 3u, 0xc75ffull, 0x0ull);
    {   /* 008010e3 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008010e6u, 5u, 0xffffff6fe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0080105a;  /* 008010e6 JMP 0x80105a */
L_008010eb: ;
    s3_instruction(c, 0x008010ebu, 1u, 0x53ull, 0x0ull);
    {   /* 008010eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008010ecu, 3u, 0x875ffull, 0x0ull);
    {   /* 008010ec PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008010efu, 3u, 0xfc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xfffffffcu);  /* 008010ef LEA ECX,dword ptr [EDI + -0x4] */
    s3_instruction(c, 0x008010f2u, 5u, 0x103e8ull, 0x0ull);
    {   /* 008010f2 CALL 0x8011fa */
        c->r[4] -= 4; wr32(c->r[4], 0x8010f7u);
        recomp_call(c, 0x8011fau);
    }
    s3_verify_return(c, 0x008010f7u);
    s3_instruction(c, 0x008010f7u, 5u, 0xc83dull, 0x0ull);
    {   /* 008010f7 CMP EAX,0xc8 */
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
    s3_instruction(c, 0x008010fcu, 2u, 0x6a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00801168; }  /* 008010fc JNE 0x801168 */
    s3_instruction(c, 0x008010feu, 5u, 0xbed5a0a1ull, 0x0ull);
    c->r[0] = rd32(0xbed5a0u);  /* 008010fe MOV EAX,dword ptr [0xbed5a0] */
    s3_instruction(c, 0x00801103u, 6u, 0x3c0b039ull, 0x0ull);
    {   /* 00801103 CMP dword ptr [EAX + 0x3c0],ESI */
        uint32_t ad_ = (c->r[0] + 0x3c0u);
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
    s3_instruction(c, 0x00801109u, 2u, 0x5d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00801168; }  /* 00801109 JLE 0x801168 */
    s3_instruction(c, 0x0080110bu, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 0080110b MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x00801111u, 2u, 0x56aull, 0x0ull);
    {   /* 00801111 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801113u, 5u, 0xffd995c1e8ull, 0x0ull);
    {   /* 00801113 CALL 0x59a6d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x801118u);
        recomp_call(c, 0x59a6d9u);
    }
    s3_verify_return(c, 0x00801118u);
    s3_instruction(c, 0x00801118u, 2u, 0x16aull, 0x0ull);
    {   /* 00801118 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080111au, 1u, 0x51ull, 0x0ull);
    {   /* 0080111a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080111bu, 1u, 0x51ull, 0x0ull);
    {   /* 0080111b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080111cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0080111c MOV ECX,ESP */
    s3_instruction(c, 0x0080111eu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0080111e MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00801121u, 1u, 0x56ull, 0x0ull);
    {   /* 00801121 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801122u, 5u, 0xfffb38cfe8ull, 0x0ull);
    {   /* 00801122 CALL 0x7b49f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x801127u);
        recomp_call(c, 0x7b49f6u);
    }
    s3_verify_return(c, 0x00801127u);
    s3_instruction(c, 0x00801127u, 1u, 0x56ull, 0x0ull);
    {   /* 00801127 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801128u, 1u, 0x56ull, 0x0ull);
    {   /* 00801128 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801129u, 1u, 0x56ull, 0x0ull);
    {   /* 00801129 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080112au, 1u, 0x56ull, 0x0ull);
    {   /* 0080112a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080112bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0080112b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080112fu, 1u, 0x56ull, 0x0ull);
    {   /* 0080112f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801130u, 1u, 0x56ull, 0x0ull);
    {   /* 00801130 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801131u, 1u, 0x56ull, 0x0ull);
    {   /* 00801131 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801132u, 1u, 0x56ull, 0x0ull);
    {   /* 00801132 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801133u, 1u, 0x56ull, 0x0ull);
    {   /* 00801133 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801134u, 1u, 0x56ull, 0x0ull);
    {   /* 00801134 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801135u, 1u, 0x56ull, 0x0ull);
    {   /* 00801135 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801136u, 1u, 0x56ull, 0x0ull);
    {   /* 00801136 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801137u, 1u, 0x56ull, 0x0ull);
    {   /* 00801137 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801138u, 1u, 0x56ull, 0x0ull);
    {   /* 00801138 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801139u, 1u, 0x56ull, 0x0ull);
    {   /* 00801139 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080113au, 5u, 0xa08e8ull, 0x0ull);
    {   /* 0080113a CALL 0x801b47 */
        c->r[4] -= 4; wr32(c->r[4], 0x80113fu);
        recomp_call(c, 0x801b47u);
    }
    s3_verify_return(c, 0x0080113fu);
    s3_instruction(c, 0x0080113fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0080113f MOV ECX,EAX */
    s3_instruction(c, 0x00801141u, 5u, 0xa6e8ull, 0x0ull);
    {   /* 00801141 CALL 0x8011ec */
        c->r[4] -= 4; wr32(c->r[4], 0x801146u);
        CALL_FN(008011ec);
    }
    s3_verify_return(c, 0x00801146u);
L_00801146: ;
    s3_instruction(c, 0x00801146u, 1u, 0x50ull, 0x0ull);
    {   /* 00801146 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801147u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00801147 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00801149u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00801149 MOV ECX,EDI */
    s3_instruction(c, 0x0080114bu, 3u, 0x3050ffull, 0x0ull);
    {   /* 0080114b CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x80114eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0080114eu);
    s3_instruction(c, 0x0080114eu, 4u, 0x1418448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] + 0x14u);  /* 0080114e LEA EAX,dword ptr [EAX + EBX*0x1 + 0x14] */
    s3_instruction(c, 0x00801152u, 1u, 0x50ull, 0x0ull);
    {   /* 00801152 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801153u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00801153 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00801155u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00801155 MOV ECX,EDI */
    s3_instruction(c, 0x00801157u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00801157 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x80115au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0080115au);
    s3_instruction(c, 0x0080115au, 3u, 0x84503ull, 0x0ull);
    {   /* 0080115a ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x0080115du, 3u, 0x684f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x68u);  /* 0080115d LEA ECX,dword ptr [EDI + 0x68] */
    s3_instruction(c, 0x00801160u, 1u, 0x50ull, 0x0ull);
    {   /* 00801160 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801161u, 5u, 0xece61e8ull, 0x0ull);
    {   /* 00801161 CALL 0x8edfc7 */
        c->r[4] -= 4; wr32(c->r[4], 0x801166u);
        recomp_call(c, 0x8edfc7u);
    }
    s3_verify_return(c, 0x00801166u);
    s3_instruction(c, 0x00801166u, 2u, 0x71ebull, 0x0ull);
    goto L_008011d9;  /* 00801166 JMP 0x8011d9 */
L_00801168: ;
    s3_instruction(c, 0x00801168u, 1u, 0x53ull, 0x0ull);
    {   /* 00801168 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801169u, 3u, 0x875ffull, 0x0ull);
    {   /* 00801169 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080116cu, 3u, 0xfc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xfffffffcu);  /* 0080116c LEA ECX,dword ptr [EDI + -0x4] */
    s3_instruction(c, 0x0080116fu, 5u, 0x86e8ull, 0x0ull);
    {   /* 0080116f CALL 0x8011fa */
        c->r[4] -= 4; wr32(c->r[4], 0x801174u);
        recomp_call(c, 0x8011fau);
    }
    s3_verify_return(c, 0x00801174u);
    s3_instruction(c, 0x00801174u, 5u, 0xc93dull, 0x0ull);
    {   /* 00801174 CMP EAX,0xc9 */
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
    s3_instruction(c, 0x00801179u, 2u, 0x4a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008011c5; }  /* 00801179 JNE 0x8011c5 */
    s3_instruction(c, 0x0080117bu, 5u, 0xbed5a0a1ull, 0x0ull);
    c->r[0] = rd32(0xbed5a0u);  /* 0080117b MOV EAX,dword ptr [0xbed5a0] */
    s3_instruction(c, 0x00801180u, 6u, 0x3c4b039ull, 0x0ull);
    {   /* 00801180 CMP dword ptr [EAX + 0x3c4],ESI */
        uint32_t ad_ = (c->r[0] + 0x3c4u);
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
    s3_instruction(c, 0x00801186u, 2u, 0x3d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008011c5; }  /* 00801186 JLE 0x8011c5 */
    s3_instruction(c, 0x00801188u, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 00801188 MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x0080118eu, 2u, 0x56aull, 0x0ull);
    {   /* 0080118e PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801190u, 5u, 0xffd99544e8ull, 0x0ull);
    {   /* 00801190 CALL 0x59a6d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x801195u);
        recomp_call(c, 0x59a6d9u);
    }
    s3_verify_return(c, 0x00801195u);
    s3_instruction(c, 0x00801195u, 2u, 0x16aull, 0x0ull);
    {   /* 00801195 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801197u, 1u, 0x51ull, 0x0ull);
    {   /* 00801197 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801198u, 1u, 0x51ull, 0x0ull);
    {   /* 00801198 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801199u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00801199 MOV ECX,ESP */
    s3_instruction(c, 0x0080119bu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0080119b MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0080119eu, 1u, 0x56ull, 0x0ull);
    {   /* 0080119e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080119fu, 5u, 0xfffb3852e8ull, 0x0ull);
    {   /* 0080119f CALL 0x7b49f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8011a4u);
        recomp_call(c, 0x7b49f6u);
    }
    s3_verify_return(c, 0x008011a4u);
    s3_instruction(c, 0x008011a4u, 1u, 0x56ull, 0x0ull);
    {   /* 008011a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008011a5u, 1u, 0x56ull, 0x0ull);
    {   /* 008011a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008011a6u, 1u, 0x56ull, 0x0ull);
    {   /* 008011a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008011a7u, 1u, 0x56ull, 0x0ull);
    {   /* 008011a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008011a8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008011a8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008011acu, 1u, 0x56ull, 0x0ull);
    {   /* 008011ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008011adu, 1u, 0x56ull, 0x0ull);
    {   /* 008011ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008011aeu, 1u, 0x56ull, 0x0ull);
    {   /* 008011ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008011afu, 1u, 0x56ull, 0x0ull);
    {   /* 008011af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008011b0u, 1u, 0x56ull, 0x0ull);
    {   /* 008011b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008011b1u, 1u, 0x56ull, 0x0ull);
    {   /* 008011b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008011b2u, 1u, 0x56ull, 0x0ull);
    {   /* 008011b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008011b3u, 1u, 0x56ull, 0x0ull);
    {   /* 008011b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008011b4u, 1u, 0x56ull, 0x0ull);
    {   /* 008011b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008011b5u, 1u, 0x56ull, 0x0ull);
    {   /* 008011b5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008011b6u, 1u, 0x56ull, 0x0ull);
    {   /* 008011b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008011b7u, 5u, 0x98be8ull, 0x0ull);
    {   /* 008011b7 CALL 0x801b47 */
        c->r[4] -= 4; wr32(c->r[4], 0x8011bcu);
        recomp_call(c, 0x801b47u);
    }
    s3_verify_return(c, 0x008011bcu);
    s3_instruction(c, 0x008011bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008011bc MOV ECX,EAX */
    s3_instruction(c, 0x008011beu, 5u, 0x30e8ull, 0x0ull);
    {   /* 008011be CALL 0x8011f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8011c3u);
        CALL_FN(008011f3);
    }
    s3_verify_return(c, 0x008011c3u);
    s3_instruction(c, 0x008011c3u, 2u, 0x81ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00801146;  /* 008011c3 JMP 0x801146 */
L_008011c5: ;
    s3_instruction(c, 0x008011c5u, 3u, 0x684f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x68u);  /* 008011c5 LEA ECX,dword ptr [EDI + 0x68] */
    s3_instruction(c, 0x008011c8u, 5u, 0xe5c56e8ull, 0x0ull);
    {   /* 008011c8 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x8011cdu);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x008011cdu);
    s3_instruction(c, 0x008011cdu, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 008011cd MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x008011d3u, 1u, 0x56ull, 0x0ull);
    {   /* 008011d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008011d4u, 5u, 0xffd99500e8ull, 0x0ull);
    {   /* 008011d4 CALL 0x59a6d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8011d9u);
        recomp_call(c, 0x59a6d9u);
    }
    s3_verify_return(c, 0x008011d9u);
L_008011d9: ;
    s3_instruction(c, 0x008011d9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008011d9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008011dcu, 1u, 0x5full, 0x0ull);
    {   /* 008011dc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008011ddu, 1u, 0x5eull, 0x0ull);
    {   /* 008011dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008011deu, 2u, 0xc033ull, 0x0ull);
    {   /* 008011de XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008011e0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008011e0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008011e7u, 1u, 0x5bull, 0x0ull);
    {   /* 008011e7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008011e8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008011e8 LEAVE */
    s3_instruction(c, 0x008011e9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008011e9 RET 0x8 */
}
void fn_008011ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008011ecu, 6u, 0x3c0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x3c0u));  /* 008011ec MOV EAX,dword ptr [ECX + 0x3c0] */
    s3_instruction(c, 0x008011f2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008011f2 RET */
}
void fn_008011f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008011f3u, 6u, 0x3c4818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x3c4u));  /* 008011f3 MOV EAX,dword ptr [ECX + 0x3c4] */
    s3_instruction(c, 0x008011f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008011f9 RET */
}
void fn_0080850d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080850du, 5u, 0xbf0e64b8ull, 0x0ull);
    c->r[0] = 0xbf0e64u;  /* 0080850d MOV EAX,0xbf0e64 */
    s3_instruction(c, 0x00808512u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00808512 RET */
}
void fn_00808513(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00808513u, 5u, 0xbf0e64b8ull, 0x0ull);
    c->r[0] = 0xbf0e64u;  /* 00808513 MOV EAX,0xbf0e64 */
    s3_instruction(c, 0x00808518u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00808518 MOV ECX,EAX */
    s3_instruction(c, 0x0080851au, 2u, 0xc985ull, 0x0ull);
    {   /* 0080851a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080851cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080852a; }  /* 0080851c JE 0x80852a */
L_0080851e: ;
    s3_instruction(c, 0x0080851eu, 4u, 0x424443bull, 0x0ull);
    {   /* 0080851e CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00808522u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080852f; }  /* 00808522 JE 0x80852f */
    s3_instruction(c, 0x00808524u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00808524 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00808526u, 2u, 0xc085ull, 0x0ull);
    {   /* 00808526 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00808528u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0080851e; }  /* 00808528 JNE 0x80851e */
L_0080852a: ;
    s3_instruction(c, 0x0080852au, 2u, 0xc033ull, 0x0ull);
    {   /* 0080852a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080852c: ;
    s3_instruction(c, 0x0080852cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0080852c RET 0x4 */
L_0080852f: ;
    s3_instruction(c, 0x0080852fu, 2u, 0x16aull, 0x0ull);
    {   /* 0080852f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00808531u, 1u, 0x58ull, 0x0ull);
    {   /* 00808531 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00808532u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0080852c;  /* 00808532 JMP 0x80852c */
}
void fn_00808ffb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00808ffbu, 5u, 0xac04b4b8ull, 0x0ull);
    c->r[0] = 0xac04b4u;  /* 00808ffb MOV EAX,0xac04b4 */
    s3_instruction(c, 0x00809000u, 5u, 0x257b93e8ull, 0x0ull);
    {   /* 00809000 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x809005u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00809005u);
    s3_instruction(c, 0x00809005u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00809005 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00809008u, 1u, 0x53ull, 0x0ull);
    {   /* 00809008 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00809009u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 00809009 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0080900cu, 1u, 0x56ull, 0x0ull);
    {   /* 0080900c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080900du, 1u, 0x57ull, 0x0ull);
    {   /* 0080900d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080900eu, 6u, 0xaf02e03d8bull, 0x0ull);
    c->r[7] = rd32(0xaf02e0u);  /* 0080900e MOV EDI,dword ptr [0xaf02e0] */
    s3_instruction(c, 0x00809014u, 1u, 0x53ull, 0x0ull);
    {   /* 00809014 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00809015u, 3u, 0x875ffull, 0x0ull);
    {   /* 00809015 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00809018u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00809018 MOV ESI,ECX */
    s3_instruction(c, 0x0080901au, 5u, 0xbe274868ull, 0x0ull);
    {   /* 0080901a PUSH 0xbe2748 */
        uint32_t v_ = 0xbe2748u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080901fu, 2u, 0xd7ffull, 0x0ull);
    {   /* 0080901f CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x809021u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00809021u);
    s3_instruction(c, 0x00809021u, 2u, 0xc085ull, 0x0ull);
    {   /* 00809021 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00809023u, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080906c; }  /* 00809023 JE 0x80906c */
    s3_instruction(c, 0x00809025u, 2u, 0x16aull, 0x0ull);
    {   /* 00809025 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00809027u, 2u, 0x6aull, 0x0ull);
    {   /* 00809027 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00809029u, 1u, 0x51ull, 0x0ull);
    {   /* 00809029 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080902au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0080902a MOV EAX,ESP */
    s3_instruction(c, 0x0080902cu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0080902c MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0080902fu, 5u, 0x121368ull, 0x0ull);
    {   /* 0080902f PUSH 0x1213 */
        uint32_t v_ = 0x1213u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00809034u, 1u, 0x50ull, 0x0ull);
    {   /* 00809034 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00809035u, 5u, 0xfff957cbe8ull, 0x0ull);
    {   /* 00809035 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x80903au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0080903au);
    s3_instruction(c, 0x0080903au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0080903a MOV ECX,EAX */
    s3_instruction(c, 0x0080903cu, 5u, 0xffbfd414e8ull, 0x0ull);
    {   /* 0080903c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x809041u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00809041u);
L_00809041: ;
    s3_instruction(c, 0x00809041u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00809041 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00809043u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00809043 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00809047u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00809047 MOV ECX,ESI */
    s3_instruction(c, 0x00809049u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00809049 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x80904cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0080904cu);
    s3_instruction(c, 0x0080904cu, 4u, 0x1418448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] + 0x14u);  /* 0080904c LEA EAX,dword ptr [EAX + EBX*0x1 + 0x14] */
    s3_instruction(c, 0x00809050u, 1u, 0x50ull, 0x0ull);
    {   /* 00809050 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00809051u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00809051 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00809053u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00809053 MOV ECX,ESI */
    s3_instruction(c, 0x00809055u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00809055 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x809058u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00809058u);
    s3_instruction(c, 0x00809058u, 3u, 0x84503ull, 0x0ull);
    {   /* 00809058 ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x0080905bu, 6u, 0x5e48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5e4u);  /* 0080905b LEA ECX,dword ptr [ESI + 0x5e4] */
    s3_instruction(c, 0x00809061u, 1u, 0x50ull, 0x0ull);
    {   /* 00809061 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00809062u, 5u, 0xddfc1e8ull, 0x0ull);
    {   /* 00809062 CALL 0x8e7028 */
        c->r[4] -= 4; wr32(c->r[4], 0x809067u);
        recomp_call(c, 0x8e7028u);
    }
    s3_verify_return(c, 0x00809067u);
    s3_instruction(c, 0x00809067u, 5u, 0x153e9ull, 0x0ull);
    goto L_008091bf;  /* 00809067 JMP 0x8091bf */
L_0080906c: ;
    s3_instruction(c, 0x0080906cu, 1u, 0x53ull, 0x0ull);
    {   /* 0080906c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080906du, 3u, 0x875ffull, 0x0ull);
    {   /* 0080906d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00809070u, 5u, 0xbe275868ull, 0x0ull);
    {   /* 00809070 PUSH 0xbe2758 */
        uint32_t v_ = 0xbe2758u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00809075u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00809075 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x809077u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00809077u);
    s3_instruction(c, 0x00809077u, 2u, 0xc085ull, 0x0ull);
    {   /* 00809077 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00809079u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00809099; }  /* 00809079 JE 0x809099 */
    s3_instruction(c, 0x0080907bu, 2u, 0x16aull, 0x0ull);
    {   /* 0080907b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080907du, 2u, 0x6aull, 0x0ull);
    {   /* 0080907d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080907fu, 1u, 0x51ull, 0x0ull);
    {   /* 0080907f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00809080u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00809080 MOV EAX,ESP */
    s3_instruction(c, 0x00809082u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00809082 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00809085u, 5u, 0x121468ull, 0x0ull);
    {   /* 00809085 PUSH 0x1214 */
        uint32_t v_ = 0x1214u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080908au, 1u, 0x50ull, 0x0ull);
    {   /* 0080908a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080908bu, 5u, 0xfff95775e8ull, 0x0ull);
    {   /* 0080908b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x809090u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00809090u);
    s3_instruction(c, 0x00809090u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00809090 MOV ECX,EAX */
    s3_instruction(c, 0x00809092u, 5u, 0xffbfd3bee8ull, 0x0ull);
    {   /* 00809092 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x809097u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00809097u);
    s3_instruction(c, 0x00809097u, 2u, 0xa8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00809041;  /* 00809097 JMP 0x809041 */
L_00809099: ;
    s3_instruction(c, 0x00809099u, 1u, 0x53ull, 0x0ull);
    {   /* 00809099 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080909au, 3u, 0x875ffull, 0x0ull);
    {   /* 0080909a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080909du, 5u, 0xbe276868ull, 0x0ull);
    {   /* 0080909d PUSH 0xbe2768 */
        uint32_t v_ = 0xbe2768u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008090a2u, 2u, 0xd7ffull, 0x0ull);
    {   /* 008090a2 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x8090a4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008090a4u);
    s3_instruction(c, 0x008090a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008090a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008090a6u, 6u, 0x108840full, 0x0ull);
    if (c->eflags_zf) { goto L_008091b4; }  /* 008090a6 JE 0x8091b4 */
    s3_instruction(c, 0x008090acu, 6u, 0xb008e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb00u));  /* 008090ac MOV ECX,dword ptr [ESI + 0xb00] */
    s3_instruction(c, 0x008090b2u, 2u, 0xc985ull, 0x0ull);
    {   /* 008090b2 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008090b4u, 6u, 0xb009e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xb00u);  /* 008090b4 LEA EBX,dword ptr [ESI + 0xb00] */
    s3_instruction(c, 0x008090bau, 6u, 0xf48c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008091b4; }  /* 008090ba JL 0x8091b4 */
    s3_instruction(c, 0x008090c0u, 6u, 0xafc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xafcu));  /* 008090c0 MOV EAX,dword ptr [ESI + 0xafc] */
    s3_instruction(c, 0x008090c6u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008090c6 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008090c8u, 2u, 0xd285ull, 0x0ull);
    {   /* 008090c8 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008090cau, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008090cf; }  /* 008090ca JE 0x8090cf */
    s3_instruction(c, 0x008090ccu, 3u, 0xfc528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0xfffffffcu));  /* 008090cc MOV EDX,dword ptr [EDX + -0x4] */
L_008090cf: ;
    s3_instruction(c, 0x008090cfu, 2u, 0xca3bull, 0x0ull);
    {   /* 008090cf CMP ECX,EDX */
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
    s3_instruction(c, 0x008090d1u, 6u, 0xdd830full, 0x0ull);
    if (!c->eflags_cf) { goto L_008091b4; }  /* 008090d1 JAE 0x8091b4 */
    s3_instruction(c, 0x008090d7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008090d7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008090d9u, 4u, 0x4c8448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1] * 8u + 0x4u));  /* 008090d9 MOV EAX,dword ptr [EAX + ECX*0x8 + 0x4] */
    s3_instruction(c, 0x008090ddu, 3u, 0x14788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x14u));  /* 008090dd MOV EDI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x008090e0u, 4u, 0xec6583ull, 0x0ull);
    {   /* 008090e0 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008090e4u, 4u, 0xf06583ull, 0x0ull);
    {   /* 008090e4 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008090e8u, 6u, 0xaf88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xaf8u));  /* 008090e8 MOV ECX,dword ptr [ESI + 0xaf8] */
    s3_instruction(c, 0x008090eeu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008090ee LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008090f1u, 1u, 0x50ull, 0x0ull);
    {   /* 008090f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008090f2u, 1u, 0x53ull, 0x0ull);
    {   /* 008090f2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008090f3u, 3u, 0x20c183ull, 0x0ull);
    {   /* 008090f3 ADD ECX,0x20 */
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
    s3_instruction(c, 0x008090f6u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 008090f6 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008090fdu, 5u, 0xffcdf59ee8ull, 0x0ull);
    {   /* 008090fd CALL 0x4e86a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x809102u);
        recomp_call(c, 0x4e86a0u);
    }
    s3_verify_return(c, 0x00809102u);
    s3_instruction(c, 0x00809102u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 00809102 CMP dword ptr [EBP + -0x14],EDI */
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
    s3_instruction(c, 0x00809105u, 2u, 0x2b7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00809132; }  /* 00809105 JL 0x809132 */
    s3_instruction(c, 0x00809107u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00809107 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0080910au, 5u, 0x121a68ull, 0x0ull);
    {   /* 0080910a PUSH 0x121a */
        uint32_t v_ = 0x121au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080910fu, 1u, 0x50ull, 0x0ull);
    {   /* 0080910f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00809110u, 5u, 0xfff956f0e8ull, 0x0ull);
    {   /* 00809110 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x809115u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00809115u);
    s3_instruction(c, 0x00809115u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00809115 MOV ECX,EAX */
    s3_instruction(c, 0x00809117u, 5u, 0xffbfd339e8ull, 0x0ull);
    {   /* 00809117 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x80911cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0080911cu);
    s3_instruction(c, 0x0080911cu, 1u, 0x50ull, 0x0ull);
    {   /* 0080911c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080911du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0080911d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00809120u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00809120 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00809124u, 5u, 0xffc0f0a0e8ull, 0x0ull);
    {   /* 00809124 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x809129u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00809129u);
    s3_instruction(c, 0x00809129u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00809129 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0080912du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0080912d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00809130u, 2u, 0x33ebull, 0x0ull);
    goto L_00809165;  /* 00809130 JMP 0x809165 */
L_00809132: ;
    s3_instruction(c, 0x00809132u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00809132 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00809135u, 5u, 0x121968ull, 0x0ull);
    {   /* 00809135 PUSH 0x1219 */
        uint32_t v_ = 0x1219u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080913au, 1u, 0x50ull, 0x0ull);
    {   /* 0080913a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080913bu, 5u, 0xfff956c5e8ull, 0x0ull);
    {   /* 0080913b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x809140u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00809140u);
    s3_instruction(c, 0x00809140u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00809140 MOV ECX,EAX */
    s3_instruction(c, 0x00809142u, 5u, 0xffbfd30ee8ull, 0x0ull);
    {   /* 00809142 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x809147u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00809147u);
    s3_instruction(c, 0x00809147u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00809147 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00809149u, 1u, 0x57ull, 0x0ull);
    {   /* 00809149 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080914au, 3u, 0xec75ffull, 0x0ull);
    {   /* 0080914a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080914du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0080914d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00809151u, 1u, 0x50ull, 0x0ull);
    {   /* 00809151 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00809152u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00809152 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00809155u, 1u, 0x50ull, 0x0ull);
    {   /* 00809155 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00809156u, 5u, 0xffc3c9f0e8ull, 0x0ull);
    {   /* 00809156 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x80915bu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0080915bu);
    s3_instruction(c, 0x0080915bu, 3u, 0x10c483ull, 0x0ull);
    {   /* 0080915b ADD ESP,0x10 */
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
    s3_instruction(c, 0x0080915eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0080915e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00809162u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00809162 LEA ECX,dword ptr [EBP + -0x18] */
L_00809165: ;
    s3_instruction(c, 0x00809165u, 5u, 0xffbfd175e8ull, 0x0ull);
    {   /* 00809165 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x80916au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0080916au);
    s3_instruction(c, 0x0080916au, 2u, 0x16aull, 0x0ull);
    {   /* 0080916a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080916cu, 2u, 0x6aull, 0x0ull);
    {   /* 0080916c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080916eu, 1u, 0x51ull, 0x0ull);
    {   /* 0080916e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080916fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0080916f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00809172u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00809172 MOV ECX,ESP */
    s3_instruction(c, 0x00809174u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00809174 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00809177u, 1u, 0x50ull, 0x0ull);
    {   /* 00809177 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00809178u, 5u, 0xffc1f094e8ull, 0x0ull);
    {   /* 00809178 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x80917du);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0080917du);
    s3_instruction(c, 0x0080917du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0080917d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0080917fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0080917f MOV ECX,ESI */
    s3_instruction(c, 0x00809181u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00809181 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00809185u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00809185 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x809188u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00809188u);
    s3_instruction(c, 0x00809188u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00809188 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0080918bu, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0080918b LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0080918fu, 1u, 0x50ull, 0x0ull);
    {   /* 0080918f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00809190u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00809190 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00809192u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00809192 MOV ECX,ESI */
    s3_instruction(c, 0x00809194u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00809194 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x809197u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00809197u);
    s3_instruction(c, 0x00809197u, 3u, 0x84503ull, 0x0ull);
    {   /* 00809197 ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x0080919au, 6u, 0x5e48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5e4u);  /* 0080919a LEA ECX,dword ptr [ESI + 0x5e4] */
    s3_instruction(c, 0x008091a0u, 1u, 0x50ull, 0x0ull);
    {   /* 008091a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008091a1u, 5u, 0xdde82e8ull, 0x0ull);
    {   /* 008091a1 CALL 0x8e7028 */
        c->r[4] -= 4; wr32(c->r[4], 0x8091a6u);
        recomp_call(c, 0x8e7028u);
    }
    s3_verify_return(c, 0x008091a6u);
    s3_instruction(c, 0x008091a6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008091a6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008091aau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008091aa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008091adu, 5u, 0xffbfd12de8ull, 0x0ull);
    {   /* 008091ad CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8091b2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008091b2u);
    s3_instruction(c, 0x008091b2u, 2u, 0xbebull, 0x0ull);
    goto L_008091bf;  /* 008091b2 JMP 0x8091bf */
L_008091b4: ;
    s3_instruction(c, 0x008091b4u, 6u, 0x5e48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5e4u);  /* 008091b4 LEA ECX,dword ptr [ESI + 0x5e4] */
    s3_instruction(c, 0x008091bau, 5u, 0xddc64e8ull, 0x0ull);
    {   /* 008091ba CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x8091bfu);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x008091bfu);
L_008091bf: ;
    s3_instruction(c, 0x008091bfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008091bf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008091c2u, 1u, 0x5full, 0x0ull);
    {   /* 008091c2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008091c3u, 1u, 0x5eull, 0x0ull);
    {   /* 008091c3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008091c4u, 2u, 0xc033ull, 0x0ull);
    {   /* 008091c4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008091c6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008091c6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008091cdu, 1u, 0x5bull, 0x0ull);
    {   /* 008091cd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008091ceu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008091ce LEAVE */
    s3_instruction(c, 0x008091cfu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008091cf RET 0x8 */
}
void fn_00809bca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00809bcau, 5u, 0xbf0e60b8ull, 0x0ull);
    c->r[0] = 0xbf0e60u;  /* 00809bca MOV EAX,0xbf0e60 */
    s3_instruction(c, 0x00809bcfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00809bcf RET */
}
void fn_00809bd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00809bd0u, 5u, 0xbf0e60b8ull, 0x0ull);
    c->r[0] = 0xbf0e60u;  /* 00809bd0 MOV EAX,0xbf0e60 */
    s3_instruction(c, 0x00809bd5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00809bd5 MOV ECX,EAX */
    s3_instruction(c, 0x00809bd7u, 2u, 0xc985ull, 0x0ull);
    {   /* 00809bd7 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00809bd9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00809be7; }  /* 00809bd9 JE 0x809be7 */
L_00809bdb: ;
    s3_instruction(c, 0x00809bdbu, 4u, 0x424443bull, 0x0ull);
    {   /* 00809bdb CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00809bdfu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00809bec; }  /* 00809bdf JE 0x809bec */
    s3_instruction(c, 0x00809be1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00809be1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00809be3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00809be3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00809be5u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00809bdb; }  /* 00809be5 JNE 0x809bdb */
L_00809be7: ;
    s3_instruction(c, 0x00809be7u, 2u, 0xc033ull, 0x0ull);
    {   /* 00809be7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00809be9: ;
    s3_instruction(c, 0x00809be9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00809be9 RET 0x4 */
L_00809bec: ;
    s3_instruction(c, 0x00809becu, 2u, 0x16aull, 0x0ull);
    {   /* 00809bec PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00809beeu, 1u, 0x58ull, 0x0ull);
    {   /* 00809bee POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00809befu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00809be9;  /* 00809bef JMP 0x809be9 */
}
void fn_0080a27a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080a27au, 5u, 0xac0788b8ull, 0x0ull);
    c->r[0] = 0xac0788u;  /* 0080a27a MOV EAX,0xac0788 */
    s3_instruction(c, 0x0080a27fu, 5u, 0x256914e8ull, 0x0ull);
    {   /* 0080a27f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x80a284u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0080a284u);
    s3_instruction(c, 0x0080a284u, 1u, 0x51ull, 0x0ull);
    {   /* 0080a284 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a285u, 1u, 0x51ull, 0x0ull);
    {   /* 0080a285 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a286u, 1u, 0x53ull, 0x0ull);
    {   /* 0080a286 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a287u, 1u, 0x56ull, 0x0ull);
    {   /* 0080a287 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a288u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0080a288 MOV ESI,ECX */
    s3_instruction(c, 0x0080a28au, 7u, 0x634be83ull, 0x0ull);
    {   /* 0080a28a CMP dword ptr [ESI + 0x634],0x0 */
        uint32_t ad_ = (c->r[6] + 0x634u);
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
    s3_instruction(c, 0x0080a291u, 1u, 0x57ull, 0x0ull);
    {   /* 0080a291 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a292u, 6u, 0x132840full, 0x0ull);
    if (c->eflags_zf) { goto L_0080a3ca; }  /* 0080a292 JE 0x80a3ca */
    s3_instruction(c, 0x0080a298u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0080a298 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a29bu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0080a29b LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0080a29eu, 3u, 0x875ffull, 0x0ull);
    {   /* 0080a29e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a2a1u, 5u, 0xa2de8ull, 0x0ull);
    {   /* 0080a2a1 CALL 0x80acd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x80a2a6u);
        CALL_FN(0080acd3);
    }
    s3_verify_return(c, 0x0080a2a6u);
    s3_instruction(c, 0x0080a2a6u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0080a2a6 MOV EDI,EAX */
    s3_instruction(c, 0x0080a2a8u, 2u, 0xff85ull, 0x0ull);
    {   /* 0080a2a8 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080a2aau, 2u, 0x497cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0080a2f5; }  /* 0080a2aa JL 0x80a2f5 */
    s3_instruction(c, 0x0080a2acu, 3u, 0x2ff83ull, 0x0ull);
    {   /* 0080a2ac CMP EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080a2afu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080a2bb; }  /* 0080a2af JE 0x80a2bb */
    s3_instruction(c, 0x0080a2b1u, 3u, 0x5ff83ull, 0x0ull);
    {   /* 0080a2b1 CMP EDI,0x5 */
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
    s3_instruction(c, 0x0080a2b4u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080a2bb; }  /* 0080a2b4 JE 0x80a2bb */
    s3_instruction(c, 0x0080a2b6u, 3u, 0x6ff83ull, 0x0ull);
    {   /* 0080a2b6 CMP EDI,0x6 */
        uint32_t a_ = c->r[7], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080a2b9u, 2u, 0x3a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0080a2f5; }  /* 0080a2b9 JNE 0x80a2f5 */
L_0080a2bb: ;
    s3_instruction(c, 0x0080a2bbu, 7u, 0x5b0fe848bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[7] * 8u + 0x5b0u));  /* 0080a2bb MOV EAX,dword ptr [ESI + EDI*0x8 + 0x5b0] */
    s3_instruction(c, 0x0080a2c2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0080a2c2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080a2c4u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0080a2c4 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0080a2c7u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080a2da; }  /* 0080a2c7 JE 0x80a2da */
    s3_instruction(c, 0x0080a2c9u, 3u, 0x4c083ull, 0x0ull);
    {   /* 0080a2c9 ADD EAX,0x4 */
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
    s3_instruction(c, 0x0080a2ccu, 1u, 0x50ull, 0x0ull);
    {   /* 0080a2cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a2cdu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0080a2cd CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x80a2d3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0080a2d3u);
    s3_instruction(c, 0x0080a2d3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0080a2d3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0080a2d6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0080a2d6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080a2d8u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0080a2df; }  /* 0080a2d8 JNE 0x80a2df */
L_0080a2da: ;
    s3_instruction(c, 0x0080a2dau, 3u, 0x2ff83ull, 0x0ull);
    {   /* 0080a2da CMP EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080a2ddu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080a2f5; }  /* 0080a2dd JE 0x80a2f5 */
L_0080a2df: ;
    s3_instruction(c, 0x0080a2dfu, 2u, 0xc085ull, 0x0ull);
    {   /* 0080a2df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080a2e1u, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 0080a2e1 MOV EBX,EDI */
    s3_instruction(c, 0x0080a2e3u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080a2f8; }  /* 0080a2e3 JE 0x80a2f8 */
    s3_instruction(c, 0x0080a2e5u, 2u, 0x6aull, 0x0ull);
    {   /* 0080a2e5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a2e7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0080a2e7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0080a2eau, 5u, 0x2243e8ull, 0x0ull);
    {   /* 0080a2ea CALL 0x80c532 */
        c->r[4] -= 4; wr32(c->r[4], 0x80a2efu);
        recomp_call(c, 0x80c532u);
    }
    s3_verify_return(c, 0x0080a2efu);
    s3_instruction(c, 0x0080a2efu, 4u, 0xf06583ull, 0x0ull);
    {   /* 0080a2ef AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080a2f3u, 2u, 0x3ebull, 0x0ull);
    goto L_0080a2f8;  /* 0080a2f3 JMP 0x80a2f8 */
L_0080a2f5: ;
    s3_instruction(c, 0x0080a2f5u, 3u, 0xffcb83ull, 0x0ull);
    {   /* 0080a2f5 OR EBX,0xffffffff */
        uint32_t r_ = (c->r[3] | 0xffffffffu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080a2f8: ;
    s3_instruction(c, 0x0080a2f8u, 6u, 0x63c9e39ull, 0x0ull);
    {   /* 0080a2f8 CMP dword ptr [ESI + 0x63c],EBX */
        uint32_t ad_ = (c->r[6] + 0x63cu);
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
    s3_instruction(c, 0x0080a2feu, 6u, 0x63c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x63cu);  /* 0080a2fe LEA EAX,dword ptr [ESI + 0x63c] */
    s3_instruction(c, 0x0080a304u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080a312; }  /* 0080a304 JE 0x80a312 */
    s3_instruction(c, 0x0080a306u, 2u, 0x6aull, 0x0ull);
    {   /* 0080a306 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a308u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0080a308 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0080a30bu, 2u, 0x1889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 0080a30b MOV dword ptr [EAX],EBX */
    s3_instruction(c, 0x0080a30du, 5u, 0x1d61b7e8ull, 0x0ull);
    {   /* 0080a30d CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x80a312u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0080a312u);
L_0080a312: ;
    s3_instruction(c, 0x0080a312u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 0080a312 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0080a315u, 1u, 0x53ull, 0x0ull);
    {   /* 0080a315 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a316u, 3u, 0x875ffull, 0x0ull);
    {   /* 0080a316 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a319u, 5u, 0xbe27d068ull, 0x0ull);
    {   /* 0080a319 PUSH 0xbe27d0 */
        uint32_t v_ = 0xbe27d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a31eu, 6u, 0xaf02e015ffull, 0x0ull);
    {   /* 0080a31e CALL dword ptr [0xaf02e0] */
        uint32_t t_ = rd32(0xaf02e0u);
        c->r[4] -= 4; wr32(c->r[4], 0x80a324u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0080a324u);
    s3_instruction(c, 0x0080a324u, 2u, 0xc085ull, 0x0ull);
    {   /* 0080a324 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080a326u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080a346; }  /* 0080a326 JE 0x80a346 */
    s3_instruction(c, 0x0080a328u, 2u, 0x16aull, 0x0ull);
    {   /* 0080a328 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a32au, 2u, 0x6aull, 0x0ull);
    {   /* 0080a32a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a32cu, 1u, 0x51ull, 0x0ull);
    {   /* 0080a32c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a32du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0080a32d MOV EAX,ESP */
    s3_instruction(c, 0x0080a32fu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0080a32f MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0080a332u, 5u, 0x121868ull, 0x0ull);
    {   /* 0080a332 PUSH 0x1218 */
        uint32_t v_ = 0x1218u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a337u, 1u, 0x50ull, 0x0ull);
    {   /* 0080a337 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a338u, 5u, 0xfff944c8e8ull, 0x0ull);
    {   /* 0080a338 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x80a33du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0080a33du);
    s3_instruction(c, 0x0080a33du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0080a33d MOV ECX,EAX */
    s3_instruction(c, 0x0080a33fu, 5u, 0xffbfc111e8ull, 0x0ull);
    {   /* 0080a33f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x80a344u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0080a344u);
    s3_instruction(c, 0x0080a344u, 2u, 0x3eebull, 0x0ull);
    goto L_0080a384;  /* 0080a344 JMP 0x80a384 */
L_0080a346: ;
    s3_instruction(c, 0x0080a346u, 2u, 0xc033ull, 0x0ull);
    {   /* 0080a346 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080a348u, 2u, 0xf83bull, 0x0ull);
    {   /* 0080a348 CMP EDI,EAX */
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
    s3_instruction(c, 0x0080a34au, 2u, 0x737cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0080a3bf; }  /* 0080a34a JL 0x80a3bf */
    s3_instruction(c, 0x0080a34cu, 7u, 0x5b0fe8439ull, 0x0ull);
    {   /* 0080a34c CMP dword ptr [ESI + EDI*0x8 + 0x5b0],EAX */
        uint32_t ad_ = (c->r[6] + c->r[7] * 8u + 0x5b0u);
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
    s3_instruction(c, 0x0080a353u, 2u, 0x6a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080a3bf; }  /* 0080a353 JE 0x80a3bf */
    s3_instruction(c, 0x0080a355u, 3u, 0x3ff83ull, 0x0ull);
    {   /* 0080a355 CMP EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080a358u, 2u, 0x5274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080a3ac; }  /* 0080a358 JE 0x80a3ac */
    s3_instruction(c, 0x0080a35au, 2u, 0xf83bull, 0x0ull);
    {   /* 0080a35a CMP EDI,EAX */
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
    s3_instruction(c, 0x0080a35cu, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0080a372; }  /* 0080a35c JNE 0x80a372 */
    s3_instruction(c, 0x0080a35eu, 6u, 0x5b08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5b0u));  /* 0080a35e MOV ECX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x0080a364u, 6u, 0x5c8968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x5c8u));  /* 0080a364 MOV EDX,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x0080a36au, 3u, 0xc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xcu));  /* 0080a36a MOV ECX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x0080a36du, 3u, 0xc4a3bull, 0x0ull);
    {   /* 0080a36d CMP ECX,dword ptr [EDX + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[2] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080a370u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080a3ac; }  /* 0080a370 JE 0x80a3ac */
L_0080a372: ;
    s3_instruction(c, 0x0080a372u, 1u, 0x50ull, 0x0ull);
    {   /* 0080a372 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a373u, 1u, 0x50ull, 0x0ull);
    {   /* 0080a373 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a374u, 1u, 0x51ull, 0x0ull);
    {   /* 0080a374 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a375u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0080a375 MOV EAX,ESP */
    s3_instruction(c, 0x0080a377u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0080a377 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0080a37au, 1u, 0x57ull, 0x0ull);
    {   /* 0080a37a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a37bu, 1u, 0x50ull, 0x0ull);
    {   /* 0080a37b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a37cu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0080a37c LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0080a37fu, 5u, 0x1bc1e8ull, 0x0ull);
    {   /* 0080a37f CALL 0x80bf45 */
        c->r[4] -= 4; wr32(c->r[4], 0x80a384u);
        CALL_FN(0080bf45);
    }
    s3_verify_return(c, 0x0080a384u);
L_0080a384: ;
    s3_instruction(c, 0x0080a384u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0080a384 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0080a386u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0080a386 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080a38au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0080a38a MOV ECX,ESI */
    s3_instruction(c, 0x0080a38cu, 3u, 0x3050ffull, 0x0ull);
    {   /* 0080a38c CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x80a38fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0080a38fu);
    s3_instruction(c, 0x0080a38fu, 4u, 0x1418448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] + 0x14u);  /* 0080a38f LEA EAX,dword ptr [EAX + EBX*0x1 + 0x14] */
    s3_instruction(c, 0x0080a393u, 1u, 0x50ull, 0x0ull);
    {   /* 0080a393 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a394u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0080a394 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0080a396u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0080a396 MOV ECX,ESI */
    s3_instruction(c, 0x0080a398u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0080a398 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x80a39bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0080a39bu);
    s3_instruction(c, 0x0080a39bu, 3u, 0x84503ull, 0x0ull);
    {   /* 0080a39b ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x0080a39eu, 6u, 0x6508e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x650u);  /* 0080a39e LEA ECX,dword ptr [ESI + 0x650] */
    s3_instruction(c, 0x0080a3a4u, 1u, 0x50ull, 0x0ull);
    {   /* 0080a3a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a3a5u, 5u, 0xdcc7ee8ull, 0x0ull);
    {   /* 0080a3a5 CALL 0x8e7028 */
        c->r[4] -= 4; wr32(c->r[4], 0x80a3aau);
        recomp_call(c, 0x8e7028u);
    }
    s3_verify_return(c, 0x0080a3aau);
    s3_instruction(c, 0x0080a3aau, 2u, 0x1eebull, 0x0ull);
    goto L_0080a3ca;  /* 0080a3aa JMP 0x80a3ca */
L_0080a3ac: ;
    s3_instruction(c, 0x0080a3acu, 1u, 0x50ull, 0x0ull);
    {   /* 0080a3ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a3adu, 1u, 0x50ull, 0x0ull);
    {   /* 0080a3ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a3aeu, 1u, 0x51ull, 0x0ull);
    {   /* 0080a3ae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a3afu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0080a3af MOV EAX,ESP */
    s3_instruction(c, 0x0080a3b1u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0080a3b1 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0080a3b4u, 1u, 0x50ull, 0x0ull);
    {   /* 0080a3b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a3b5u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0080a3b5 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0080a3b8u, 5u, 0x17c4e8ull, 0x0ull);
    {   /* 0080a3b8 CALL 0x80bb81 */
        c->r[4] -= 4; wr32(c->r[4], 0x80a3bdu);
        CALL_FN(0080bb81);
    }
    s3_verify_return(c, 0x0080a3bdu);
    s3_instruction(c, 0x0080a3bdu, 2u, 0xc5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0080a384;  /* 0080a3bd JMP 0x80a384 */
L_0080a3bf: ;
    s3_instruction(c, 0x0080a3bfu, 6u, 0x6508e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x650u);  /* 0080a3bf LEA ECX,dword ptr [ESI + 0x650] */
    s3_instruction(c, 0x0080a3c5u, 5u, 0xdca59e8ull, 0x0ull);
    {   /* 0080a3c5 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x80a3cau);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x0080a3cau);
L_0080a3ca: ;
    s3_instruction(c, 0x0080a3cau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0080a3ca MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0080a3cdu, 1u, 0x5full, 0x0ull);
    {   /* 0080a3cd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0080a3ceu, 1u, 0x5eull, 0x0ull);
    {   /* 0080a3ce POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0080a3cfu, 2u, 0xc033ull, 0x0ull);
    {   /* 0080a3cf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080a3d1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0080a3d1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0080a3d8u, 1u, 0x5bull, 0x0ull);
    {   /* 0080a3d8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0080a3d9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0080a3d9 LEAVE */
    s3_instruction(c, 0x0080a3dau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0080a3da RET 0x8 */
}
void fn_0080a3dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080a3ddu, 5u, 0xac079cb8ull, 0x0ull);
    c->r[0] = 0xac079cu;  /* 0080a3dd MOV EAX,0xac079c */
    s3_instruction(c, 0x0080a3e2u, 5u, 0x2567b1e8ull, 0x0ull);
    {   /* 0080a3e2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x80a3e7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0080a3e7u);
    s3_instruction(c, 0x0080a3e7u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0080a3e7 SUB ESP,0xc */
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
    s3_instruction(c, 0x0080a3eau, 1u, 0x56ull, 0x0ull);
    {   /* 0080a3ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a3ebu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0080a3eb MOV ESI,ECX */
    s3_instruction(c, 0x0080a3edu, 7u, 0x634be83ull, 0x0ull);
    {   /* 0080a3ed CMP dword ptr [ESI + 0x634],0x0 */
        uint32_t ad_ = (c->r[6] + 0x634u);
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
    s3_instruction(c, 0x0080a3f4u, 6u, 0xc7840full, 0x0ull);
    if (c->eflags_zf) { goto L_0080a4c1; }  /* 0080a3f4 JE 0x80a4c1 */
    s3_instruction(c, 0x0080a3fau, 1u, 0x57ull, 0x0ull);
    {   /* 0080a3fa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a3fbu, 3u, 0x1475ffull, 0x0ull);
    {   /* 0080a3fb PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a3feu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0080a3fe LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0080a401u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0080a401 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a404u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0080a404 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0080a407u, 5u, 0x8c7e8ull, 0x0ull);
    {   /* 0080a407 CALL 0x80acd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x80a40cu);
        CALL_FN(0080acd3);
    }
    s3_verify_return(c, 0x0080a40cu);
    s3_instruction(c, 0x0080a40cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0080a40c MOV EDI,EAX */
    s3_instruction(c, 0x0080a40eu, 2u, 0xff85ull, 0x0ull);
    {   /* 0080a40e TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080a410u, 6u, 0x998c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0080a4af; }  /* 0080a410 JL 0x80a4af */
    s3_instruction(c, 0x0080a416u, 3u, 0x2ff83ull, 0x0ull);
    {   /* 0080a416 CMP EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080a419u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080a429; }  /* 0080a419 JE 0x80a429 */
    s3_instruction(c, 0x0080a41bu, 3u, 0x5ff83ull, 0x0ull);
    {   /* 0080a41b CMP EDI,0x5 */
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
    s3_instruction(c, 0x0080a41eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080a429; }  /* 0080a41e JE 0x80a429 */
    s3_instruction(c, 0x0080a420u, 3u, 0x6ff83ull, 0x0ull);
    {   /* 0080a420 CMP EDI,0x6 */
        uint32_t a_ = c->r[7], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080a423u, 6u, 0x86850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0080a4af; }  /* 0080a423 JNE 0x80a4af */
L_0080a429: ;
    s3_instruction(c, 0x0080a429u, 7u, 0x5b0fe848bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[7] * 8u + 0x5b0u));  /* 0080a429 MOV EAX,dword ptr [ESI + EDI*0x8 + 0x5b0] */
    s3_instruction(c, 0x0080a430u, 2u, 0xc085ull, 0x0ull);
    {   /* 0080a430 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080a432u, 1u, 0x53ull, 0x0ull);
    {   /* 0080a432 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a433u, 7u, 0x5b0fe9c8dull, 0x0ull);
    c->r[3] = (c->r[6] + c->r[7] * 8u + 0x5b0u);  /* 0080a433 LEA EBX,dword ptr [ESI + EDI*0x8 + 0x5b0] */
    s3_instruction(c, 0x0080a43au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0080a43a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0080a43du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080a449; }  /* 0080a43d JE 0x80a449 */
    s3_instruction(c, 0x0080a43fu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0080a43f ADD EAX,0x4 */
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
    s3_instruction(c, 0x0080a442u, 1u, 0x50ull, 0x0ull);
    {   /* 0080a442 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a443u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0080a443 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x80a449u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0080a449u);
L_0080a449: ;
    s3_instruction(c, 0x0080a449u, 2u, 0xc033ull, 0x0ull);
    {   /* 0080a449 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080a44bu, 3u, 0xec4539ull, 0x0ull);
    {   /* 0080a44b CMP dword ptr [EBP + -0x14],EAX */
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
    s3_instruction(c, 0x0080a44eu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0080a44e MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0080a451u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080a45b; }  /* 0080a451 JE 0x80a45b */
    s3_instruction(c, 0x0080a453u, 6u, 0x638be89ull, 0x0ull);
    wr32((c->r[6] + 0x638u), (uint32_t)(c->r[7]));  /* 0080a453 MOV dword ptr [ESI + 0x638],EDI */
    s3_instruction(c, 0x0080a459u, 2u, 0x7ebull, 0x0ull);
    goto L_0080a462;  /* 0080a459 JMP 0x80a462 */
L_0080a45b: ;
    s3_instruction(c, 0x0080a45bu, 7u, 0xff000006388e83ull, 0x0ull);
    {   /* 0080a45b OR dword ptr [ESI + 0x638],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x638u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080a462: ;
    s3_instruction(c, 0x0080a462u, 7u, 0x201087d81ull, 0x0ull);
    {   /* 0080a462 CMP dword ptr [EBP + 0x8],0x201 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x201u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080a469u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0080a47b; }  /* 0080a469 JNE 0x80a47b */
    s3_instruction(c, 0x0080a46bu, 3u, 0x2ff83ull, 0x0ull);
    {   /* 0080a46b CMP EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080a46eu, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080a494; }  /* 0080a46e JE 0x80a494 */
    s3_instruction(c, 0x0080a470u, 2u, 0x339ull, 0x0ull);
    {   /* 0080a470 CMP dword ptr [EBX],EAX */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0080a472u, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0080a494; }  /* 0080a472 JNE 0x80a494 */
    s3_instruction(c, 0x0080a474u, 5u, 0xffffde85e8ull, 0x0ull);
    {   /* 0080a474 CALL 0x8082fe */
        c->r[4] -= 4; wr32(c->r[4], 0x80a479u);
        recomp_call(c, 0x8082feu);
    }
    s3_verify_return(c, 0x0080a479u);
    s3_instruction(c, 0x0080a479u, 2u, 0x19ebull, 0x0ull);
    goto L_0080a494;  /* 0080a479 JMP 0x80a494 */
L_0080a47b: ;
    s3_instruction(c, 0x0080a47bu, 7u, 0x203087d81ull, 0x0ull);
    {   /* 0080a47b CMP dword ptr [EBP + 0x8],0x203 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x203u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080a482u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0080a494; }  /* 0080a482 JNE 0x80a494 */
    s3_instruction(c, 0x0080a484u, 6u, 0x6388639ull, 0x0ull);
    {   /* 0080a484 CMP dword ptr [ESI + 0x638],EAX */
        uint32_t ad_ = (c->r[6] + 0x638u);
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
    s3_instruction(c, 0x0080a48au, 2u, 0x87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0080a494; }  /* 0080a48a JL 0x80a494 */
    s3_instruction(c, 0x0080a48cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0080a48c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0080a48fu, 5u, 0x1338e8ull, 0x0ull);
    {   /* 0080a48f CALL 0x80b7cc */
        c->r[4] -= 4; wr32(c->r[4], 0x80a494u);
        recomp_call(c, 0x80b7ccu);
    }
    s3_verify_return(c, 0x0080a494u);
L_0080a494: ;
    s3_instruction(c, 0x0080a494u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0080a494 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080a498u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 0080a498 CMP dword ptr [EBP + -0x14],0x0 */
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
    s3_instruction(c, 0x0080a49cu, 1u, 0x5bull, 0x0ull);
    {   /* 0080a49c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0080a49du, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080a4b6; }  /* 0080a49d JE 0x80a4b6 */
    s3_instruction(c, 0x0080a49fu, 2u, 0x6aull, 0x0ull);
    {   /* 0080a49f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a4a1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0080a4a1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0080a4a4u, 5u, 0x2089e8ull, 0x0ull);
    {   /* 0080a4a4 CALL 0x80c532 */
        c->r[4] -= 4; wr32(c->r[4], 0x80a4a9u);
        recomp_call(c, 0x80c532u);
    }
    s3_verify_return(c, 0x0080a4a9u);
    s3_instruction(c, 0x0080a4a9u, 4u, 0xec6583ull, 0x0ull);
    {   /* 0080a4a9 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080a4adu, 2u, 0x7ebull, 0x0ull);
    goto L_0080a4b6;  /* 0080a4ad JMP 0x80a4b6 */
L_0080a4af: ;
    s3_instruction(c, 0x0080a4afu, 7u, 0xff000006388e83ull, 0x0ull);
    {   /* 0080a4af OR dword ptr [ESI + 0x638],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x638u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080a4b6: ;
    s3_instruction(c, 0x0080a4b6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0080a4b6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0080a4b9u, 2u, 0x6aull, 0x0ull);
    {   /* 0080a4b9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080a4bbu, 5u, 0x1d6009e8ull, 0x0ull);
    {   /* 0080a4bb CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x80a4c0u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0080a4c0u);
    s3_instruction(c, 0x0080a4c0u, 1u, 0x5full, 0x0ull);
    {   /* 0080a4c0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0080a4c1: ;
    s3_instruction(c, 0x0080a4c1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0080a4c1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0080a4c4u, 1u, 0x5eull, 0x0ull);
    {   /* 0080a4c4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0080a4c5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0080a4c5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0080a4ccu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0080a4cc LEAVE */
    s3_instruction(c, 0x0080a4cdu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0080a4cd RET 0x10 */
}
void fn_0080acd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080acd3u, 1u, 0x55ull, 0x0ull);
    {   /* 0080acd3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080acd4u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0080acd4 MOV EBP,ESP */
    s3_instruction(c, 0x0080acd6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0080acd6 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0080acd9u, 1u, 0x53ull, 0x0ull);
    {   /* 0080acd9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080acdau, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 0080acda MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0080acddu, 1u, 0x56ull, 0x0ull);
    {   /* 0080acdd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080acdeu, 1u, 0x57ull, 0x0ull);
    {   /* 0080acde PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080acdfu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0080acdf MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0080ace2u, 4u, 0x86583ull, 0x0ull);
    {   /* 0080ace2 AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080ace6u, 5u, 0xbe277cbeull, 0x0ull);
    c->r[6] = 0xbe277cu;  /* 0080ace6 MOV ESI,0xbe277c */
L_0080aceb: ;
    s3_instruction(c, 0x0080acebu, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 0080aceb MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0080aceeu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0080acee MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0080acf0u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0080acf0 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0080acf3u, 5u, 0x8505ull, 0x0ull);
    {   /* 0080acf3 ADD EAX,0x85 */
        uint32_t a_ = c->r[0], b_ = 0x85u;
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
    s3_instruction(c, 0x0080acf8u, 1u, 0x53ull, 0x0ull);
    {   /* 0080acf8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080acf9u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0080acf9 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x0080acfcu, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 0080acfc MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x0080acffu, 1u, 0x57ull, 0x0ull);
    {   /* 0080acff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080ad00u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0080ad00 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0080ad03u, 3u, 0x22c183ull, 0x0ull);
    {   /* 0080ad03 ADD ECX,0x22 */
        uint32_t a_ = c->r[1], b_ = 0x22u;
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
    s3_instruction(c, 0x0080ad06u, 1u, 0x50ull, 0x0ull);
    {   /* 0080ad06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080ad07u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0080ad07 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x0080ad0au, 6u, 0xaf02e015ffull, 0x0ull);
    {   /* 0080ad0a CALL dword ptr [0xaf02e0] */
        uint32_t t_ = rd32(0xaf02e0u);
        c->r[4] -= 4; wr32(c->r[4], 0x80ad10u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0080ad10u);
    s3_instruction(c, 0x0080ad10u, 2u, 0xc085ull, 0x0ull);
    {   /* 0080ad10 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080ad12u, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0080ad2c; }  /* 0080ad12 JNE 0x80ad2c */
    s3_instruction(c, 0x0080ad14u, 3u, 0x845ffull, 0x0ull);
    {   /* 0080ad14 INC dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x0080ad17u, 3u, 0x8c683ull, 0x0ull);
    {   /* 0080ad17 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x0080ad1au, 6u, 0xbe27d4fe81ull, 0x0ull);
    {   /* 0080ad1a CMP ESI,0xbe27d4 */
        uint32_t a_ = c->r[6], b_ = 0xbe27d4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080ad20u, 2u, 0xc97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0080aceb; }  /* 0080ad20 JL 0x80aceb */
    s3_instruction(c, 0x0080ad22u, 3u, 0xffc883ull, 0x0ull);
    {   /* 0080ad22 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080ad25: ;
    s3_instruction(c, 0x0080ad25u, 1u, 0x5full, 0x0ull);
    {   /* 0080ad25 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0080ad26u, 1u, 0x5eull, 0x0ull);
    {   /* 0080ad26 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0080ad27u, 1u, 0x5bull, 0x0ull);
    {   /* 0080ad27 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0080ad28u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0080ad28 LEAVE */
    s3_instruction(c, 0x0080ad29u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0080ad29 RET 0x8 */
L_0080ad2c: ;
    s3_instruction(c, 0x0080ad2cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0080ad2c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0080ad2fu, 2u, 0xf4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0080ad25;  /* 0080ad2f JMP 0x80ad25 */
}
void fn_0080bb81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080bb81u, 5u, 0xac0adfb8ull, 0x0ull);
    c->r[0] = 0xac0adfu;  /* 0080bb81 MOV EAX,0xac0adf */
    s3_instruction(c, 0x0080bb86u, 5u, 0x25500de8ull, 0x0ull);
    {   /* 0080bb86 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bb8bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0080bb8bu);
    s3_instruction(c, 0x0080bb8bu, 3u, 0x24ec83ull, 0x0ull);
    {   /* 0080bb8b SUB ESP,0x24 */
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
    s3_instruction(c, 0x0080bb8eu, 1u, 0x53ull, 0x0ull);
    {   /* 0080bb8e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bb8fu, 1u, 0x56ull, 0x0ull);
    {   /* 0080bb8f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bb90u, 1u, 0x57ull, 0x0ull);
    {   /* 0080bb90 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bb91u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0080bb91 MOV EDI,ECX */
    s3_instruction(c, 0x0080bb93u, 6u, 0x5cc878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x5ccu));  /* 0080bb93 MOV EAX,dword ptr [EDI + 0x5cc] */
    s3_instruction(c, 0x0080bb99u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0080bb99 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080bb9bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0080bb9b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0080bb9eu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 0080bb9e MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x0080bba1u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0080bba1 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x0080bba4u, 5u, 0x961e8ull, 0x0ull);
    {   /* 0080bba4 CALL 0x80c50a */
        c->r[4] -= 4; wr32(c->r[4], 0x80bba9u);
        recomp_call(c, 0x80c50au);
    }
    s3_verify_return(c, 0x0080bba9u);
    s3_instruction(c, 0x0080bba9u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0080bba9 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0080bbacu, 2u, 0xc33bull, 0x0ull);
    {   /* 0080bbac CMP EAX,EBX */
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
    s3_instruction(c, 0x0080bbaeu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0080bbae MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0080bbb5u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0080bbd6; }  /* 0080bbb5 JNE 0x80bbd6 */
    s3_instruction(c, 0x0080bbb7u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0080bbb7 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0080bbbau, 2u, 0xff6aull, 0x0ull);
    {   /* 0080bbba PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bbbcu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 0080bbbc PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bbc1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0080bbc1 MOV ECX,ESI */
    s3_instruction(c, 0x0080bbc3u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 0080bbc3 MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x0080bbc5u, 5u, 0xffc08a4de8ull, 0x0ull);
    {   /* 0080bbc5 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bbcau);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0080bbcau);
    s3_instruction(c, 0x0080bbcau, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0080bbca MOV dword ptr [EBP + -0x20],0x1 */
    s3_instruction(c, 0x0080bbd1u, 5u, 0x351e9ull, 0x0ull);
    goto L_0080bf27;  /* 0080bbd1 JMP 0x80bf27 */
L_0080bbd6: ;
    s3_instruction(c, 0x0080bbd6u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0080bbd6 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0080bbd9u, 3u, 0x2070ffull, 0x0ull);
    {   /* 0080bbd9 PUSH dword ptr [EAX + 0x20] */
        uint32_t v_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bbdcu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0080bbdc LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0080bbdfu, 1u, 0x50ull, 0x0ull);
    {   /* 0080bbdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bbe0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0080bbe0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0080bbe4u, 5u, 0x17cc13e8ull, 0x0ull);
    {   /* 0080bbe4 CALL 0x9887fc */
        c->r[4] -= 4; wr32(c->r[4], 0x80bbe9u);
        recomp_call(c, 0x9887fcu);
    }
    s3_verify_return(c, 0x0080bbe9u);
    s3_instruction(c, 0x0080bbe9u, 1u, 0x59ull, 0x0ull);
    {   /* 0080bbe9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0080bbeau, 1u, 0x59ull, 0x0ull);
    {   /* 0080bbea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0080bbebu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0080bbeb MOV ESI,EAX */
    s3_instruction(c, 0x0080bbedu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0080bbed LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0080bbf0u, 5u, 0x121d68ull, 0x0ull);
    {   /* 0080bbf0 PUSH 0x121d */
        uint32_t v_ = 0x121du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bbf5u, 1u, 0x50ull, 0x0ull);
    {   /* 0080bbf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bbf6u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0080bbf6 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0080bbfau, 5u, 0xfff92c06e8ull, 0x0ull);
    {   /* 0080bbfa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bbffu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0080bbffu);
    s3_instruction(c, 0x0080bbffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0080bbff MOV ECX,EAX */
    s3_instruction(c, 0x0080bc01u, 5u, 0xffbfa84fe8ull, 0x0ull);
    {   /* 0080bc01 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bc06u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0080bc06u);
    s3_instruction(c, 0x0080bc06u, 2u, 0x36ffull, 0x0ull);
    {   /* 0080bc06 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bc08u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0080bc08 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0080bc0au, 1u, 0x50ull, 0x0ull);
    {   /* 0080bc0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bc0bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0080bc0b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0080bc0eu, 1u, 0x50ull, 0x0ull);
    {   /* 0080bc0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bc0fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0080bc0f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0080bc13u, 5u, 0xffc39f33e8ull, 0x0ull);
    {   /* 0080bc13 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x80bc18u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0080bc18u);
    s3_instruction(c, 0x0080bc18u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0080bc18 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0080bc1bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0080bc1b ADD ESP,0xc */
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
    s3_instruction(c, 0x0080bc1eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0080bc1e CMP EAX,EBX */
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
    s3_instruction(c, 0x0080bc20u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0080bc20 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0080bc24u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080bc30; }  /* 0080bc24 JE 0x80bc30 */
    s3_instruction(c, 0x0080bc26u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0080bc26 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0080bc29u, 1u, 0x50ull, 0x0ull);
    {   /* 0080bc29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bc2au, 5u, 0xffc1d0e4e8ull, 0x0ull);
    {   /* 0080bc2a CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bc2fu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0080bc2fu);
    s3_instruction(c, 0x0080bc2fu, 1u, 0x59ull, 0x0ull);
    {   /* 0080bc2f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0080bc30: ;
    s3_instruction(c, 0x0080bc30u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0080bc30 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0080bc33u, 2u, 0xc33bull, 0x0ull);
    {   /* 0080bc33 CMP EAX,EBX */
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
    s3_instruction(c, 0x0080bc35u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0080bc35 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0080bc39u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080bc45; }  /* 0080bc39 JE 0x80bc45 */
    s3_instruction(c, 0x0080bc3bu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0080bc3b ADD EAX,-0xc */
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
    s3_instruction(c, 0x0080bc3eu, 1u, 0x50ull, 0x0ull);
    {   /* 0080bc3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bc3fu, 5u, 0xffc1d0cfe8ull, 0x0ull);
    {   /* 0080bc3f CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bc44u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0080bc44u);
    s3_instruction(c, 0x0080bc44u, 1u, 0x59ull, 0x0ull);
    {   /* 0080bc44 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0080bc45: ;
    s3_instruction(c, 0x0080bc45u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0080bc45 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0080bc48u, 3u, 0x38418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x38u));  /* 0080bc48 MOV EAX,dword ptr [ECX + 0x38] */
    s3_instruction(c, 0x0080bc4bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0080bc4b CMP EAX,EBX */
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
    s3_instruction(c, 0x0080bc4du, 2u, 0x4d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080bc9c; }  /* 0080bc4d JE 0x80bc9c */
    s3_instruction(c, 0x0080bc4fu, 3u, 0x12408aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[0] + 0x12u))) & 0xffu);  /* 0080bc4f MOV AL,byte ptr [EAX + 0x12] */
    s3_instruction(c, 0x0080bc52u, 3u, 0x12413aull, 0x0ull);
    {   /* 0080bc52 CMP AL,byte ptr [ECX + 0x12] */
        uint32_t a_ = (uint8_t)c->r[0], b_ = rd8((c->r[1] + 0x12u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080bc55u, 2u, 0x4573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0080bc9c; }  /* 0080bc55 JAE 0x80bc9c */
    s3_instruction(c, 0x0080bc57u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0080bc57 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0080bc5au, 5u, 0x121b68ull, 0x0ull);
    {   /* 0080bc5a PUSH 0x121b */
        uint32_t v_ = 0x121bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bc5fu, 1u, 0x50ull, 0x0ull);
    {   /* 0080bc5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bc60u, 5u, 0xfff92ba0e8ull, 0x0ull);
    {   /* 0080bc60 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bc65u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0080bc65u);
    s3_instruction(c, 0x0080bc65u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0080bc65 MOV ECX,EAX */
    s3_instruction(c, 0x0080bc67u, 5u, 0xffbfa7e9e8ull, 0x0ull);
    {   /* 0080bc67 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bc6cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0080bc6cu);
    s3_instruction(c, 0x0080bc6cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0080bc6c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0080bc6eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0080bc6e CMP EAX,EBX */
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
    s3_instruction(c, 0x0080bc70u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0080bc70 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0080bc74u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080bc7b; }  /* 0080bc74 JE 0x80bc7b */
    s3_instruction(c, 0x0080bc76u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0080bc76 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0080bc79u, 2u, 0x2ebull, 0x0ull);
    goto L_0080bc7d;  /* 0080bc79 JMP 0x80bc7d */
L_0080bc7b: ;
    s3_instruction(c, 0x0080bc7bu, 2u, 0xc933ull, 0x0ull);
    {   /* 0080bc7b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080bc7d: ;
    s3_instruction(c, 0x0080bc7du, 1u, 0x51ull, 0x0ull);
    {   /* 0080bc7d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bc7eu, 1u, 0x50ull, 0x0ull);
    {   /* 0080bc7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bc7fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0080bc7f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0080bc82u, 5u, 0xffc1d0a9e8ull, 0x0ull);
    {   /* 0080bc82 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bc87u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x0080bc87u);
    s3_instruction(c, 0x0080bc87u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0080bc87 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0080bc8au, 2u, 0xc33bull, 0x0ull);
    {   /* 0080bc8a CMP EAX,EBX */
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
    s3_instruction(c, 0x0080bc8cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0080bc8c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0080bc90u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080bc9c; }  /* 0080bc90 JE 0x80bc9c */
    s3_instruction(c, 0x0080bc92u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0080bc92 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0080bc95u, 1u, 0x50ull, 0x0ull);
    {   /* 0080bc95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bc96u, 5u, 0xffc1d078e8ull, 0x0ull);
    {   /* 0080bc96 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bc9bu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0080bc9bu);
    s3_instruction(c, 0x0080bc9bu, 1u, 0x59ull, 0x0ull);
    {   /* 0080bc9b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0080bc9c: ;
    s3_instruction(c, 0x0080bc9cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0080bc9c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0080bc9fu, 5u, 0x122568ull, 0x0ull);
    {   /* 0080bc9f PUSH 0x1225 */
        uint32_t v_ = 0x1225u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bca4u, 1u, 0x50ull, 0x0ull);
    {   /* 0080bca4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bca5u, 5u, 0xfff92b5be8ull, 0x0ull);
    {   /* 0080bca5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bcaau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0080bcaau);
    s3_instruction(c, 0x0080bcaau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0080bcaa MOV ECX,EAX */
    s3_instruction(c, 0x0080bcacu, 5u, 0xffbfa7a4e8ull, 0x0ull);
    {   /* 0080bcac CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bcb1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0080bcb1u);
    s3_instruction(c, 0x0080bcb1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0080bcb1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0080bcb3u, 2u, 0xc33bull, 0x0ull);
    {   /* 0080bcb3 CMP EAX,EBX */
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
    s3_instruction(c, 0x0080bcb5u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0080bcb5 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0080bcb9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080bcc0; }  /* 0080bcb9 JE 0x80bcc0 */
    s3_instruction(c, 0x0080bcbbu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0080bcbb MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0080bcbeu, 2u, 0x2ebull, 0x0ull);
    goto L_0080bcc2;  /* 0080bcbe JMP 0x80bcc2 */
L_0080bcc0: ;
    s3_instruction(c, 0x0080bcc0u, 2u, 0xc933ull, 0x0ull);
    {   /* 0080bcc0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080bcc2: ;
    s3_instruction(c, 0x0080bcc2u, 1u, 0x51ull, 0x0ull);
    {   /* 0080bcc2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bcc3u, 1u, 0x50ull, 0x0ull);
    {   /* 0080bcc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bcc4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0080bcc4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0080bcc7u, 5u, 0xffc1d064e8ull, 0x0ull);
    {   /* 0080bcc7 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bcccu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x0080bcccu);
    s3_instruction(c, 0x0080bcccu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0080bccc MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0080bccfu, 2u, 0xc33bull, 0x0ull);
    {   /* 0080bccf CMP EAX,EBX */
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
    s3_instruction(c, 0x0080bcd1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0080bcd1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0080bcd5u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080bce1; }  /* 0080bcd5 JE 0x80bce1 */
    s3_instruction(c, 0x0080bcd7u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0080bcd7 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0080bcdau, 1u, 0x50ull, 0x0ull);
    {   /* 0080bcda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bcdbu, 5u, 0xffc1d033e8ull, 0x0ull);
    {   /* 0080bcdb CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bce0u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0080bce0u);
    s3_instruction(c, 0x0080bce0u, 1u, 0x59ull, 0x0ull);
    {   /* 0080bce0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0080bce1: ;
    s3_instruction(c, 0x0080bce1u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0080bce1 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0080bce7u, 5u, 0x207ac8e8ull, 0x0ull);
    {   /* 0080bce7 CALL 0xa137b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bcecu);
        CALL_FN(00a137b4);
    }
    s3_verify_return(c, 0x0080bcecu);
    s3_instruction(c, 0x0080bcecu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0080bcec MOV ESI,EAX */
    s3_instruction(c, 0x0080bceeu, 2u, 0xf33bull, 0x0ull);
    {   /* 0080bcee CMP ESI,EBX */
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
    s3_instruction(c, 0x0080bcf0u, 6u, 0xd98c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0080bdcf; }  /* 0080bcf0 JL 0x80bdcf */
    s3_instruction(c, 0x0080bcf6u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0080bcf6 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0080bcf9u, 5u, 0x121e68ull, 0x0ull);
    {   /* 0080bcf9 PUSH 0x121e */
        uint32_t v_ = 0x121eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bcfeu, 1u, 0x50ull, 0x0ull);
    {   /* 0080bcfe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bcffu, 5u, 0xfff92b01e8ull, 0x0ull);
    {   /* 0080bcff CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bd04u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0080bd04u);
    s3_instruction(c, 0x0080bd04u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0080bd04 MOV ECX,EAX */
    s3_instruction(c, 0x0080bd06u, 5u, 0xffbfa74ae8ull, 0x0ull);
    {   /* 0080bd06 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bd0bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0080bd0bu);
    s3_instruction(c, 0x0080bd0bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0080bd0b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0080bd0du, 2u, 0xc33bull, 0x0ull);
    {   /* 0080bd0d CMP EAX,EBX */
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
    s3_instruction(c, 0x0080bd0fu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0080bd0f MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0080bd13u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080bd1a; }  /* 0080bd13 JE 0x80bd1a */
    s3_instruction(c, 0x0080bd15u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0080bd15 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0080bd18u, 2u, 0x2ebull, 0x0ull);
    goto L_0080bd1c;  /* 0080bd18 JMP 0x80bd1c */
L_0080bd1a: ;
    s3_instruction(c, 0x0080bd1au, 2u, 0xc933ull, 0x0ull);
    {   /* 0080bd1a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080bd1c: ;
    s3_instruction(c, 0x0080bd1cu, 1u, 0x51ull, 0x0ull);
    {   /* 0080bd1c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bd1du, 1u, 0x50ull, 0x0ull);
    {   /* 0080bd1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bd1eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0080bd1e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0080bd21u, 5u, 0xffc1d00ae8ull, 0x0ull);
    {   /* 0080bd21 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bd26u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x0080bd26u);
    s3_instruction(c, 0x0080bd26u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0080bd26 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0080bd29u, 2u, 0xc33bull, 0x0ull);
    {   /* 0080bd29 CMP EAX,EBX */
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
    s3_instruction(c, 0x0080bd2bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0080bd2b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0080bd2fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080bd3b; }  /* 0080bd2f JE 0x80bd3b */
    s3_instruction(c, 0x0080bd31u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0080bd31 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0080bd34u, 1u, 0x50ull, 0x0ull);
    {   /* 0080bd34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bd35u, 5u, 0xffc1cfd9e8ull, 0x0ull);
    {   /* 0080bd35 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bd3au);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0080bd3au);
    s3_instruction(c, 0x0080bd3au, 1u, 0x59ull, 0x0ull);
    {   /* 0080bd3a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0080bd3b: ;
    s3_instruction(c, 0x0080bd3bu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0080bd3b MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0080bd41u, 1u, 0x56ull, 0x0ull);
    {   /* 0080bd41 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bd42u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0080bd42 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0080bd45u, 1u, 0x50ull, 0x0ull);
    {   /* 0080bd45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bd46u, 5u, 0x207a7de8ull, 0x0ull);
    {   /* 0080bd46 CALL 0xa137c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bd4bu);
        CALL_FN(00a137c8);
    }
    s3_verify_return(c, 0x0080bd4bu);
    s3_instruction(c, 0x0080bd4bu, 1u, 0x50ull, 0x0ull);
    {   /* 0080bd4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bd4cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0080bd4c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0080bd4fu, 5u, 0xafd5ec68ull, 0x0ull);
    {   /* 0080bd4f PUSH 0xafd5ec */
        uint32_t v_ = 0xafd5ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bd54u, 1u, 0x50ull, 0x0ull);
    {   /* 0080bd54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bd55u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0080bd55 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0080bd59u, 5u, 0xffcbbbd4e8ull, 0x0ull);
    {   /* 0080bd59 CALL 0x4c7932 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bd5eu);
        recomp_call(c, 0x4c7932u);
    }
    s3_verify_return(c, 0x0080bd5eu);
    s3_instruction(c, 0x0080bd5eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0080bd5e ADD ESP,0xc */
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
    s3_instruction(c, 0x0080bd61u, 5u, 0xafe5a868ull, 0x0ull);
    {   /* 0080bd61 PUSH 0xafe5a8 */
        uint32_t v_ = 0xafe5a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bd66u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0080bd66 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0080bd69u, 1u, 0x51ull, 0x0ull);
    {   /* 0080bd69 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bd6au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0080bd6a MOV ECX,EAX */
    s3_instruction(c, 0x0080bd6cu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0080bd6c MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0080bd70u, 5u, 0xffc70be2e8ull, 0x0ull);
    {   /* 0080bd70 CALL 0x47c957 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bd75u);
        recomp_call(c, 0x47c957u);
    }
    s3_verify_return(c, 0x0080bd75u);
    s3_instruction(c, 0x0080bd75u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0080bd75 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0080bd77u, 2u, 0xc33bull, 0x0ull);
    {   /* 0080bd77 CMP EAX,EBX */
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
    s3_instruction(c, 0x0080bd79u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0080bd79 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0080bd7du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080bd84; }  /* 0080bd7d JE 0x80bd84 */
    s3_instruction(c, 0x0080bd7fu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0080bd7f MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0080bd82u, 2u, 0x2ebull, 0x0ull);
    goto L_0080bd86;  /* 0080bd82 JMP 0x80bd86 */
L_0080bd84: ;
    s3_instruction(c, 0x0080bd84u, 2u, 0xc933ull, 0x0ull);
    {   /* 0080bd84 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080bd86: ;
    s3_instruction(c, 0x0080bd86u, 1u, 0x51ull, 0x0ull);
    {   /* 0080bd86 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bd87u, 1u, 0x50ull, 0x0ull);
    {   /* 0080bd87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bd88u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0080bd88 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0080bd8bu, 5u, 0xffc1cfa0e8ull, 0x0ull);
    {   /* 0080bd8b CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bd90u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x0080bd90u);
    s3_instruction(c, 0x0080bd90u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0080bd90 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0080bd93u, 2u, 0xc33bull, 0x0ull);
    {   /* 0080bd93 CMP EAX,EBX */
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
    s3_instruction(c, 0x0080bd95u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0080bd95 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0080bd99u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080bda5; }  /* 0080bd99 JE 0x80bda5 */
    s3_instruction(c, 0x0080bd9bu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0080bd9b ADD EAX,-0xc */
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
    s3_instruction(c, 0x0080bd9eu, 1u, 0x50ull, 0x0ull);
    {   /* 0080bd9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bd9fu, 5u, 0xffc1cf6fe8ull, 0x0ull);
    {   /* 0080bd9f CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bda4u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0080bda4u);
    s3_instruction(c, 0x0080bda4u, 1u, 0x59ull, 0x0ull);
    {   /* 0080bda4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0080bda5: ;
    s3_instruction(c, 0x0080bda5u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0080bda5 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0080bda8u, 2u, 0xc33bull, 0x0ull);
    {   /* 0080bda8 CMP EAX,EBX */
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
    s3_instruction(c, 0x0080bdaau, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0080bdaa MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0080bdaeu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080bdba; }  /* 0080bdae JE 0x80bdba */
    s3_instruction(c, 0x0080bdb0u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0080bdb0 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0080bdb3u, 1u, 0x50ull, 0x0ull);
    {   /* 0080bdb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bdb4u, 5u, 0xffc1cf5ae8ull, 0x0ull);
    {   /* 0080bdb4 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bdb9u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0080bdb9u);
    s3_instruction(c, 0x0080bdb9u, 1u, 0x59ull, 0x0ull);
    {   /* 0080bdb9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0080bdba: ;
    s3_instruction(c, 0x0080bdbau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0080bdba MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0080bdbdu, 2u, 0xc33bull, 0x0ull);
    {   /* 0080bdbd CMP EAX,EBX */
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
    s3_instruction(c, 0x0080bdbfu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0080bdbf MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0080bdc3u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080bdcf; }  /* 0080bdc3 JE 0x80bdcf */
    s3_instruction(c, 0x0080bdc5u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0080bdc5 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0080bdc8u, 1u, 0x50ull, 0x0ull);
    {   /* 0080bdc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bdc9u, 5u, 0xffc1cf45e8ull, 0x0ull);
    {   /* 0080bdc9 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bdceu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0080bdceu);
    s3_instruction(c, 0x0080bdceu, 1u, 0x59ull, 0x0ull);
    {   /* 0080bdce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0080bdcf: ;
    s3_instruction(c, 0x0080bdcfu, 6u, 0x62c9f39ull, 0x0ull);
    {   /* 0080bdcf CMP dword ptr [EDI + 0x62c],EBX */
        uint32_t ad_ = (c->r[7] + 0x62cu);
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
    s3_instruction(c, 0x0080bdd5u, 6u, 0x129840full, 0x0ull);
    if (c->eflags_zf) { goto L_0080bf04; }  /* 0080bdd5 JE 0x80bf04 */
    s3_instruction(c, 0x0080bddbu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0080bddb LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0080bddeu, 5u, 0x121f68ull, 0x0ull);
    {   /* 0080bdde PUSH 0x121f */
        uint32_t v_ = 0x121fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bde3u, 1u, 0x50ull, 0x0ull);
    {   /* 0080bde3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bde4u, 5u, 0xfff92a1ce8ull, 0x0ull);
    {   /* 0080bde4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bde9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0080bde9u);
    s3_instruction(c, 0x0080bde9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0080bde9 MOV ECX,EAX */
    s3_instruction(c, 0x0080bdebu, 5u, 0xffbfa665e8ull, 0x0ull);
    {   /* 0080bdeb CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bdf0u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0080bdf0u);
    s3_instruction(c, 0x0080bdf0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0080bdf0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0080bdf2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0080bdf2 CMP EAX,EBX */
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
    s3_instruction(c, 0x0080bdf4u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0080bdf4 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0080bdf8u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080bdff; }  /* 0080bdf8 JE 0x80bdff */
    s3_instruction(c, 0x0080bdfau, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0080bdfa MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0080bdfdu, 2u, 0x2ebull, 0x0ull);
    goto L_0080be01;  /* 0080bdfd JMP 0x80be01 */
L_0080bdff: ;
    s3_instruction(c, 0x0080bdffu, 2u, 0xc933ull, 0x0ull);
    {   /* 0080bdff XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080be01: ;
    s3_instruction(c, 0x0080be01u, 1u, 0x51ull, 0x0ull);
    {   /* 0080be01 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080be02u, 1u, 0x50ull, 0x0ull);
    {   /* 0080be02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080be03u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0080be03 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0080be06u, 5u, 0xffc1cf25e8ull, 0x0ull);
    {   /* 0080be06 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x80be0bu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x0080be0bu);
    s3_instruction(c, 0x0080be0bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0080be0b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0080be0eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0080be0e CMP EAX,EBX */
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
    s3_instruction(c, 0x0080be10u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0080be10 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0080be14u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080be20; }  /* 0080be14 JE 0x80be20 */
    s3_instruction(c, 0x0080be16u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0080be16 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0080be19u, 1u, 0x50ull, 0x0ull);
    {   /* 0080be19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080be1au, 5u, 0xffc1cef4e8ull, 0x0ull);
    {   /* 0080be1a CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x80be1fu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0080be1fu);
    s3_instruction(c, 0x0080be1fu, 1u, 0x59ull, 0x0ull);
    {   /* 0080be1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0080be20: ;
    s3_instruction(c, 0x0080be20u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0080be20 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0080be23u, 5u, 0x122068ull, 0x0ull);
    {   /* 0080be23 PUSH 0x1220 */
        uint32_t v_ = 0x1220u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080be28u, 1u, 0x50ull, 0x0ull);
    {   /* 0080be28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080be29u, 5u, 0xfff929d7e8ull, 0x0ull);
    {   /* 0080be29 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x80be2eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0080be2eu);
    s3_instruction(c, 0x0080be2eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0080be2e MOV ECX,EAX */
    s3_instruction(c, 0x0080be30u, 5u, 0xffbfa620e8ull, 0x0ull);
    {   /* 0080be30 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x80be35u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0080be35u);
    s3_instruction(c, 0x0080be35u, 6u, 0x624878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x624u));  /* 0080be35 MOV EAX,dword ptr [EDI + 0x624] */
    s3_instruction(c, 0x0080be3bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0080be3b CMP EAX,EBX */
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
    s3_instruction(c, 0x0080be3du, 6u, 0x620b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x620u);  /* 0080be3d LEA ESI,dword ptr [EDI + 0x620] */
    s3_instruction(c, 0x0080be43u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0080be43 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0080be47u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080be60; }  /* 0080be47 JE 0x80be60 */
    s3_instruction(c, 0x0080be49u, 3u, 0x84e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0080be49 MOV ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0080be4cu, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 0080be4c LEA ECX,dword ptr [EAX + ECX*0x4] */
L_0080be4f: ;
    s3_instruction(c, 0x0080be4fu, 2u, 0xc13bull, 0x0ull);
    {   /* 0080be4f CMP EAX,ECX */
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
    s3_instruction(c, 0x0080be51u, 2u, 0xd73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0080be60; }  /* 0080be51 JAE 0x80be60 */
    s3_instruction(c, 0x0080be53u, 2u, 0x1839ull, 0x0ull);
    {   /* 0080be53 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x0080be55u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0080be5c; }  /* 0080be55 JNE 0x80be5c */
    s3_instruction(c, 0x0080be57u, 3u, 0x4c083ull, 0x0ull);
    {   /* 0080be57 ADD EAX,0x4 */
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
    s3_instruction(c, 0x0080be5au, 2u, 0xf3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0080be4f;  /* 0080be5a JMP 0x80be4f */
L_0080be5c: ;
    s3_instruction(c, 0x0080be5cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0080be5c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0080be5eu, 2u, 0x2ebull, 0x0ull);
    goto L_0080be62;  /* 0080be5e JMP 0x80be62 */
L_0080be60: ;
    s3_instruction(c, 0x0080be60u, 2u, 0xc033ull, 0x0ull);
    {   /* 0080be60 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080be62: ;
    s3_instruction(c, 0x0080be62u, 2u, 0xc33bull, 0x0ull);
    {   /* 0080be62 CMP EAX,EBX */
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
    s3_instruction(c, 0x0080be64u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0080be64 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0080be67u, 6u, 0x8b840full, 0x0ull);
    if (c->eflags_zf) { goto L_0080bef8; }  /* 0080be67 JE 0x80bef8 */
L_0080be6d: ;
    s3_instruction(c, 0x0080be6du, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0080be6d LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0080be70u, 1u, 0x50ull, 0x0ull);
    {   /* 0080be70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080be71u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0080be71 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0080be74u, 1u, 0x50ull, 0x0ull);
    {   /* 0080be74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080be75u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0080be75 MOV ECX,ESI */
    s3_instruction(c, 0x0080be77u, 5u, 0xffcdc942e8ull, 0x0ull);
    {   /* 0080be77 CALL 0x4e87be */
        c->r[4] -= 4; wr32(c->r[4], 0x80be7cu);
        recomp_call(c, 0x4e87beu);
    }
    s3_verify_return(c, 0x0080be7cu);
    s3_instruction(c, 0x0080be7cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0080be7c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0080be7eu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0080be7e MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0080be81u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0080be81 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0080be87u, 1u, 0x50ull, 0x0ull);
    {   /* 0080be87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080be88u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0080be88 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0080be8bu, 1u, 0x50ull, 0x0ull);
    {   /* 0080be8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080be8cu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0080be8c MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0080be90u, 5u, 0x207933e8ull, 0x0ull);
    {   /* 0080be90 CALL 0xa137c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x80be95u);
        CALL_FN(00a137c8);
    }
    s3_verify_return(c, 0x0080be95u);
    s3_instruction(c, 0x0080be95u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0080be95 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080be98u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0080be98 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0080be9cu, 2u, 0x30ffull, 0x0ull);
    {   /* 0080be9c PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080be9eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0080be9e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0080bea1u, 3u, 0xe475ffull, 0x0ull);
    {   /* 0080bea1 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bea4u, 1u, 0x50ull, 0x0ull);
    {   /* 0080bea4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bea5u, 5u, 0xffc39ca1e8ull, 0x0ull);
    {   /* 0080bea5 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x80beaau);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0080beaau);
    s3_instruction(c, 0x0080beaau, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0080beaa MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0080beadu, 3u, 0x10c483ull, 0x0ull);
    {   /* 0080bead ADD ESP,0x10 */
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
    s3_instruction(c, 0x0080beb0u, 2u, 0xc33bull, 0x0ull);
    {   /* 0080beb0 CMP EAX,EBX */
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
    s3_instruction(c, 0x0080beb2u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0080beb2 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0080beb6u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080bec2; }  /* 0080beb6 JE 0x80bec2 */
    s3_instruction(c, 0x0080beb8u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0080beb8 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0080bebbu, 1u, 0x50ull, 0x0ull);
    {   /* 0080bebb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bebcu, 5u, 0xffc1ce52e8ull, 0x0ull);
    {   /* 0080bebc CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bec1u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0080bec1u);
    s3_instruction(c, 0x0080bec1u, 1u, 0x59ull, 0x0ull);
    {   /* 0080bec1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0080bec2: ;
    s3_instruction(c, 0x0080bec2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0080bec2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0080bec5u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0080bec5 CMP ECX,EBX */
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
    s3_instruction(c, 0x0080bec7u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080bece; }  /* 0080bec7 JE 0x80bece */
    s3_instruction(c, 0x0080bec9u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 0080bec9 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x0080beccu, 2u, 0x2ebull, 0x0ull);
    goto L_0080bed0;  /* 0080becc JMP 0x80bed0 */
L_0080bece: ;
    s3_instruction(c, 0x0080beceu, 2u, 0xc033ull, 0x0ull);
    {   /* 0080bece XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080bed0: ;
    s3_instruction(c, 0x0080bed0u, 1u, 0x50ull, 0x0ull);
    {   /* 0080bed0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bed1u, 1u, 0x51ull, 0x0ull);
    {   /* 0080bed1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bed2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0080bed2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0080bed5u, 5u, 0xffc1ce56e8ull, 0x0ull);
    {   /* 0080bed5 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bedau);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x0080bedau);
    s3_instruction(c, 0x0080bedau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0080beda MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0080beddu, 2u, 0xc33bull, 0x0ull);
    {   /* 0080bedd CMP EAX,EBX */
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
    s3_instruction(c, 0x0080bedfu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0080bedf MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0080bee3u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080beef; }  /* 0080bee3 JE 0x80beef */
    s3_instruction(c, 0x0080bee5u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0080bee5 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0080bee8u, 1u, 0x50ull, 0x0ull);
    {   /* 0080bee8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bee9u, 5u, 0xffc1ce25e8ull, 0x0ull);
    {   /* 0080bee9 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x80beeeu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0080beeeu);
    s3_instruction(c, 0x0080beeeu, 1u, 0x59ull, 0x0ull);
    {   /* 0080beee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0080beef: ;
    s3_instruction(c, 0x0080beefu, 3u, 0xe85d39ull, 0x0ull);
    {   /* 0080beef CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x0080bef2u, 6u, 0xffffff75850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0080be6d; }  /* 0080bef2 JNE 0x80be6d */
L_0080bef8: ;
    s3_instruction(c, 0x0080bef8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0080bef8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0080befbu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0080befb MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0080beffu, 5u, 0xffbfa3dbe8ull, 0x0ull);
    {   /* 0080beff CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x80bf04u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0080bf04u);
L_0080bf04: ;
    s3_instruction(c, 0x0080bf04u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0080bf04 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0080bf07u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0080bf07 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0080bf0au, 1u, 0x50ull, 0x0ull);
    {   /* 0080bf0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bf0bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0080bf0b MOV ECX,ESI */
    s3_instruction(c, 0x0080bf0du, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 0080bf0d MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x0080bf0fu, 5u, 0xffc0c2b5e8ull, 0x0ull);
    {   /* 0080bf0f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bf14u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0080bf14u);
    s3_instruction(c, 0x0080bf14u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0080bf14 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0080bf17u, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0080bf17 MOV dword ptr [EBP + -0x20],0x1 */
    s3_instruction(c, 0x0080bf1eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0080bf1e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0080bf22u, 5u, 0xffbfa3b8e8ull, 0x0ull);
    {   /* 0080bf22 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x80bf27u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0080bf27u);
L_0080bf27: ;
    s3_instruction(c, 0x0080bf27u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0080bf27 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0080bf2au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0080bf2a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0080bf2du, 5u, 0x5eae8ull, 0x0ull);
    {   /* 0080bf2d CALL 0x80c51c */
        c->r[4] -= 4; wr32(c->r[4], 0x80bf32u);
        recomp_call(c, 0x80c51cu);
    }
    s3_verify_return(c, 0x0080bf32u);
    s3_instruction(c, 0x0080bf32u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0080bf32 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0080bf35u, 1u, 0x5full, 0x0ull);
    {   /* 0080bf35 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0080bf36u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0080bf36 MOV EAX,ESI */
    s3_instruction(c, 0x0080bf38u, 1u, 0x5eull, 0x0ull);
    {   /* 0080bf38 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0080bf39u, 1u, 0x5bull, 0x0ull);
    {   /* 0080bf39 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0080bf3au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0080bf3a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0080bf41u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0080bf41 LEAVE */
    s3_instruction(c, 0x0080bf42u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0080bf42 RET 0x4 */
}
void fn_0080bf45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080bf45u, 5u, 0xac0b91b8ull, 0x0ull);
    c->r[0] = 0xac0b91u;  /* 0080bf45 MOV EAX,0xac0b91 */
    s3_instruction(c, 0x0080bf4au, 5u, 0x254c49e8ull, 0x0ull);
    {   /* 0080bf4a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bf4fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0080bf4fu);
    s3_instruction(c, 0x0080bf4fu, 3u, 0x20ec83ull, 0x0ull);
    {   /* 0080bf4f SUB ESP,0x20 */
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
    s3_instruction(c, 0x0080bf52u, 1u, 0x53ull, 0x0ull);
    {   /* 0080bf52 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bf53u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 0080bf53 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0080bf56u, 1u, 0x56ull, 0x0ull);
    {   /* 0080bf56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bf57u, 1u, 0x57ull, 0x0ull);
    {   /* 0080bf57 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bf58u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0080bf58 MOV EDI,ECX */
    s3_instruction(c, 0x0080bf5au, 7u, 0x5b4df848bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + c->r[3] * 8u + 0x5b4u));  /* 0080bf5a MOV EAX,dword ptr [EDI + EBX*0x8 + 0x5b4] */
    s3_instruction(c, 0x0080bf61u, 2u, 0xf633ull, 0x0ull);
    {   /* 0080bf61 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080bf63u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0080bf63 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0080bf66u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0080bf66 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0080bf69u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0080bf69 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0080bf6cu, 5u, 0x599e8ull, 0x0ull);
    {   /* 0080bf6c CALL 0x80c50a */
        c->r[4] -= 4; wr32(c->r[4], 0x80bf71u);
        recomp_call(c, 0x80c50au);
    }
    s3_verify_return(c, 0x0080bf71u);
    s3_instruction(c, 0x0080bf71u, 3u, 0xd87539ull, 0x0ull);
    {   /* 0080bf71 CMP dword ptr [EBP + -0x28],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x0080bf74u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0080bf74 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0080bf7bu, 2u, 0x2c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0080bfa9; }  /* 0080bf7b JNE 0x80bfa9 */
    s3_instruction(c, 0x0080bf7du, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0080bf7d MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0080bf80u, 3u, 0x2683ull, 0x0ull);
    {   /* 0080bf80 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080bf83u, 2u, 0xff6aull, 0x0ull);
    {   /* 0080bf83 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bf85u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 0080bf85 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bf8au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0080bf8a MOV ECX,ESI */
    s3_instruction(c, 0x0080bf8cu, 5u, 0xffc08686e8ull, 0x0ull);
    {   /* 0080bf8c CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bf91u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0080bf91u);
    s3_instruction(c, 0x0080bf91u, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 0080bf91 MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x0080bf98u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0080bf98 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080bf9cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0080bf9c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0080bf9fu, 5u, 0x578e8ull, 0x0ull);
    {   /* 0080bf9f CALL 0x80c51c */
        c->r[4] -= 4; wr32(c->r[4], 0x80bfa4u);
        recomp_call(c, 0x80c51cu);
    }
    s3_verify_return(c, 0x0080bfa4u);
    s3_instruction(c, 0x0080bfa4u, 5u, 0x3ebe9ull, 0x0ull);
    goto L_0080c394;  /* 0080bfa4 JMP 0x80c394 */
L_0080bfa9: ;
    s3_instruction(c, 0x0080bfa9u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0080bfa9 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0080bfacu, 3u, 0xc7589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[6]));  /* 0080bfac MOV dword ptr [EBP + 0xc],ESI */
    s3_instruction(c, 0x0080bfafu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0080bfaf LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0080bfb2u, 5u, 0x122568ull, 0x0ull);
    {   /* 0080bfb2 PUSH 0x1225 */
        uint32_t v_ = 0x1225u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bfb7u, 1u, 0x50ull, 0x0ull);
    {   /* 0080bfb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bfb8u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0080bfb8 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0080bfbcu, 5u, 0xfff92844e8ull, 0x0ull);
    {   /* 0080bfbc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bfc1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0080bfc1u);
    s3_instruction(c, 0x0080bfc1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0080bfc1 MOV ECX,EAX */
    s3_instruction(c, 0x0080bfc3u, 5u, 0xffbfa48de8ull, 0x0ull);
    {   /* 0080bfc3 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x80bfc8u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0080bfc8u);
    s3_instruction(c, 0x0080bfc8u, 3u, 0x4fb83ull, 0x0ull);
    {   /* 0080bfc8 CMP EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080bfcbu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0080bfcb MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0080bfcfu, 6u, 0x908e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0080c065; }  /* 0080bfcf JLE 0x80c065 */
    s3_instruction(c, 0x0080bfd5u, 3u, 0x6fb83ull, 0x0ull);
    {   /* 0080bfd5 CMP EBX,0x6 */
        uint32_t a_ = c->r[3], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080bfd8u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0080bfd8 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0080bfdbu, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0080bfe2; }  /* 0080bfdb JLE 0x80bfe2 */
    s3_instruction(c, 0x0080bfddu, 3u, 0x24408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x24u));  /* 0080bfdd MOV EAX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x0080bfe0u, 2u, 0x3ebull, 0x0ull);
    goto L_0080bfe5;  /* 0080bfe0 JMP 0x80bfe5 */
L_0080bfe2: ;
    s3_instruction(c, 0x0080bfe2u, 3u, 0x20408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20u));  /* 0080bfe2 MOV EAX,dword ptr [EAX + 0x20] */
L_0080bfe5: ;
    s3_instruction(c, 0x0080bfe5u, 1u, 0x50ull, 0x0ull);
    {   /* 0080bfe5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bfe6u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0080bfe6 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0080bfe9u, 1u, 0x50ull, 0x0ull);
    {   /* 0080bfe9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bfeau, 5u, 0x17c80de8ull, 0x0ull);
    {   /* 0080bfea CALL 0x9887fc */
        c->r[4] -= 4; wr32(c->r[4], 0x80bfefu);
        recomp_call(c, 0x9887fcu);
    }
    s3_verify_return(c, 0x0080bfefu);
    s3_instruction(c, 0x0080bfefu, 1u, 0x59ull, 0x0ull);
    {   /* 0080bfef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0080bff0u, 1u, 0x59ull, 0x0ull);
    {   /* 0080bff0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0080bff1u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0080bff1 MOV ESI,EAX */
    s3_instruction(c, 0x0080bff3u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0080bff3 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0080bff6u, 5u, 0x122168ull, 0x0ull);
    {   /* 0080bff6 PUSH 0x1221 */
        uint32_t v_ = 0x1221u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bffbu, 1u, 0x50ull, 0x0ull);
    {   /* 0080bffb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080bffcu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0080bffc MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0080c000u, 5u, 0xfff92800e8ull, 0x0ull);
    {   /* 0080c000 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c005u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0080c005u);
    s3_instruction(c, 0x0080c005u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0080c005 MOV ECX,EAX */
    s3_instruction(c, 0x0080c007u, 5u, 0xffbfa449e8ull, 0x0ull);
    {   /* 0080c007 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c00cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0080c00cu);
    s3_instruction(c, 0x0080c00cu, 2u, 0x36ffull, 0x0ull);
    {   /* 0080c00c PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c00eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0080c00e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0080c010u, 1u, 0x50ull, 0x0ull);
    {   /* 0080c010 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c011u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0080c011 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0080c014u, 1u, 0x50ull, 0x0ull);
    {   /* 0080c014 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c015u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0080c015 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0080c019u, 5u, 0xffc39b2de8ull, 0x0ull);
    {   /* 0080c019 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x80c01eu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0080c01eu);
    s3_instruction(c, 0x0080c01eu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0080c01e MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0080c021u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0080c021 ADD ESP,0xc */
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
    s3_instruction(c, 0x0080c024u, 2u, 0xc085ull, 0x0ull);
    {   /* 0080c024 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c026u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0080c026 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0080c02au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c036; }  /* 0080c02a JE 0x80c036 */
    s3_instruction(c, 0x0080c02cu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0080c02c ADD EAX,-0xc */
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
    s3_instruction(c, 0x0080c02fu, 1u, 0x50ull, 0x0ull);
    {   /* 0080c02f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c030u, 5u, 0xffc1ccdee8ull, 0x0ull);
    {   /* 0080c030 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c035u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0080c035u);
    s3_instruction(c, 0x0080c035u, 1u, 0x59ull, 0x0ull);
    {   /* 0080c035 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0080c036: ;
    s3_instruction(c, 0x0080c036u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0080c036 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0080c039u, 2u, 0xc085ull, 0x0ull);
    {   /* 0080c039 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c03bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0080c03b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0080c03fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c04b; }  /* 0080c03f JE 0x80c04b */
    s3_instruction(c, 0x0080c041u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0080c041 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0080c044u, 1u, 0x50ull, 0x0ull);
    {   /* 0080c044 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c045u, 5u, 0xffc1ccc9e8ull, 0x0ull);
    {   /* 0080c045 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c04au);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0080c04au);
    s3_instruction(c, 0x0080c04au, 1u, 0x59ull, 0x0ull);
    {   /* 0080c04a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0080c04b: ;
    s3_instruction(c, 0x0080c04bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0080c04b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0080c04eu, 2u, 0xc985ull, 0x0ull);
    {   /* 0080c04e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c050u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c057; }  /* 0080c050 JE 0x80c057 */
    s3_instruction(c, 0x0080c052u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 0080c052 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x0080c055u, 2u, 0x2ebull, 0x0ull);
    goto L_0080c059;  /* 0080c055 JMP 0x80c059 */
L_0080c057: ;
    s3_instruction(c, 0x0080c057u, 2u, 0xc033ull, 0x0ull);
    {   /* 0080c057 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080c059: ;
    s3_instruction(c, 0x0080c059u, 1u, 0x50ull, 0x0ull);
    {   /* 0080c059 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c05au, 1u, 0x51ull, 0x0ull);
    {   /* 0080c05a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c05bu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0080c05b LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0080c05eu, 5u, 0xffc1cccde8ull, 0x0ull);
    {   /* 0080c05e CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c063u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x0080c063u);
    s3_instruction(c, 0x0080c063u, 2u, 0xf633ull, 0x0ull);
    {   /* 0080c063 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080c065: ;
    s3_instruction(c, 0x0080c065u, 1u, 0x53ull, 0x0ull);
    {   /* 0080c065 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c066u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0080c066 MOV ECX,EDI */
    s3_instruction(c, 0x0080c068u, 5u, 0xfffff300e8ull, 0x0ull);
    {   /* 0080c068 CALL 0x80b36d */
        c->r[4] -= 4; wr32(c->r[4], 0x80c06du);
        recomp_call(c, 0x80b36du);
    }
    s3_verify_return(c, 0x0080c06du);
    s3_instruction(c, 0x0080c06du, 2u, 0xc085ull, 0x0ull);
    {   /* 0080c06d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c06fu, 2u, 0x5774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c0c8; }  /* 0080c06f JE 0x80c0c8 */
    s3_instruction(c, 0x0080c071u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 0080c071 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0080c074u, 3u, 0x38418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x38u));  /* 0080c074 MOV EAX,dword ptr [ECX + 0x38] */
    s3_instruction(c, 0x0080c077u, 2u, 0xc63bull, 0x0ull);
    {   /* 0080c077 CMP EAX,ESI */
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
    s3_instruction(c, 0x0080c079u, 2u, 0x4d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c0c8; }  /* 0080c079 JE 0x80c0c8 */
    s3_instruction(c, 0x0080c07bu, 3u, 0x12408aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[0] + 0x12u))) & 0xffu);  /* 0080c07b MOV AL,byte ptr [EAX + 0x12] */
    s3_instruction(c, 0x0080c07eu, 3u, 0x12413aull, 0x0ull);
    {   /* 0080c07e CMP AL,byte ptr [ECX + 0x12] */
        uint32_t a_ = (uint8_t)c->r[0], b_ = rd8((c->r[1] + 0x12u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c081u, 2u, 0x4573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0080c0c8; }  /* 0080c081 JAE 0x80c0c8 */
    s3_instruction(c, 0x0080c083u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0080c083 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0080c086u, 5u, 0x121c68ull, 0x0ull);
    {   /* 0080c086 PUSH 0x121c */
        uint32_t v_ = 0x121cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c08bu, 1u, 0x50ull, 0x0ull);
    {   /* 0080c08b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c08cu, 5u, 0xfff92774e8ull, 0x0ull);
    {   /* 0080c08c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c091u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0080c091u);
    s3_instruction(c, 0x0080c091u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0080c091 MOV ECX,EAX */
    s3_instruction(c, 0x0080c093u, 5u, 0xffbfa3bde8ull, 0x0ull);
    {   /* 0080c093 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c098u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0080c098u);
    s3_instruction(c, 0x0080c098u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0080c098 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0080c09au, 2u, 0xc63bull, 0x0ull);
    {   /* 0080c09a CMP EAX,ESI */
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
    s3_instruction(c, 0x0080c09cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0080c09c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0080c0a0u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c0a7; }  /* 0080c0a0 JE 0x80c0a7 */
    s3_instruction(c, 0x0080c0a2u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0080c0a2 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0080c0a5u, 2u, 0x2ebull, 0x0ull);
    goto L_0080c0a9;  /* 0080c0a5 JMP 0x80c0a9 */
L_0080c0a7: ;
    s3_instruction(c, 0x0080c0a7u, 2u, 0xc933ull, 0x0ull);
    {   /* 0080c0a7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080c0a9: ;
    s3_instruction(c, 0x0080c0a9u, 1u, 0x51ull, 0x0ull);
    {   /* 0080c0a9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c0aau, 1u, 0x50ull, 0x0ull);
    {   /* 0080c0aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c0abu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0080c0ab LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0080c0aeu, 5u, 0xffc1cc7de8ull, 0x0ull);
    {   /* 0080c0ae CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c0b3u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x0080c0b3u);
    s3_instruction(c, 0x0080c0b3u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0080c0b3 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0080c0b6u, 2u, 0xc63bull, 0x0ull);
    {   /* 0080c0b6 CMP EAX,ESI */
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
    s3_instruction(c, 0x0080c0b8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0080c0b8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0080c0bcu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c0c8; }  /* 0080c0bc JE 0x80c0c8 */
    s3_instruction(c, 0x0080c0beu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0080c0be ADD EAX,-0xc */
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
    s3_instruction(c, 0x0080c0c1u, 1u, 0x50ull, 0x0ull);
    {   /* 0080c0c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c0c2u, 5u, 0xffc1cc4ce8ull, 0x0ull);
    {   /* 0080c0c2 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c0c7u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0080c0c7u);
    s3_instruction(c, 0x0080c0c7u, 1u, 0x59ull, 0x0ull);
    {   /* 0080c0c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0080c0c8: ;
    s3_instruction(c, 0x0080c0c8u, 3u, 0x4fb83ull, 0x0ull);
    {   /* 0080c0c8 CMP EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c0cbu, 2u, 0x187eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0080c0e5; }  /* 0080c0cb JLE 0x80c0e5 */
    s3_instruction(c, 0x0080c0cdu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0080c0cd MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0080c0d0u, 2u, 0xce3bull, 0x0ull);
    {   /* 0080c0d0 CMP ECX,ESI */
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
    s3_instruction(c, 0x0080c0d2u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c0d9; }  /* 0080c0d2 JE 0x80c0d9 */
    s3_instruction(c, 0x0080c0d4u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 0080c0d4 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x0080c0d7u, 2u, 0x2ebull, 0x0ull);
    goto L_0080c0db;  /* 0080c0d7 JMP 0x80c0db */
L_0080c0d9: ;
    s3_instruction(c, 0x0080c0d9u, 2u, 0xc033ull, 0x0ull);
    {   /* 0080c0d9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080c0db: ;
    s3_instruction(c, 0x0080c0dbu, 1u, 0x50ull, 0x0ull);
    {   /* 0080c0db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c0dcu, 1u, 0x51ull, 0x0ull);
    {   /* 0080c0dc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c0ddu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0080c0dd LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0080c0e0u, 5u, 0xffc1cc4be8ull, 0x0ull);
    {   /* 0080c0e0 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c0e5u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x0080c0e5u);
L_0080c0e5: ;
    s3_instruction(c, 0x0080c0e5u, 3u, 0xd87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd8u));  /* 0080c0e5 MOV EDI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0080c0e8u, 3u, 0x147739ull, 0x0ull);
    {   /* 0080c0e8 CMP dword ptr [EDI + 0x14],ESI */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x0080c0ebu, 2u, 0x26aull, 0x0ull);
    {   /* 0080c0eb PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c0edu, 1u, 0x5bull, 0x0ull);
    {   /* 0080c0ed POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0080c0eeu, 6u, 0x172840full, 0x0ull);
    if (c->eflags_zf) { goto L_0080c266; }  /* 0080c0ee JE 0x80c266 */
    s3_instruction(c, 0x0080c0f4u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0080c0f4 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0080c0f7u, 5u, 0x122268ull, 0x0ull);
    {   /* 0080c0f7 PUSH 0x1222 */
        uint32_t v_ = 0x1222u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c0fcu, 1u, 0x50ull, 0x0ull);
    {   /* 0080c0fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c0fdu, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 0080c0fd MOV ESI,EDI */
    s3_instruction(c, 0x0080c0ffu, 5u, 0xfff92701e8ull, 0x0ull);
    {   /* 0080c0ff CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c104u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0080c104u);
    s3_instruction(c, 0x0080c104u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0080c104 MOV ECX,EAX */
    s3_instruction(c, 0x0080c106u, 5u, 0xffbfa34ae8ull, 0x0ull);
    {   /* 0080c106 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c10bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0080c10bu);
    s3_instruction(c, 0x0080c10bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0080c10b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0080c10du, 3u, 0x2c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 0080c10d MOV EAX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x0080c110u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0080c110 CDQ */
    s3_instruction(c, 0x0080c111u, 2u, 0x3c6aull, 0x0ull);
    {   /* 0080c111 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c113u, 1u, 0x5eull, 0x0ull);
    {   /* 0080c113 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0080c114u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x80c114u);  /* 0080c114 IDIV ESI */
    s3_instruction(c, 0x0080c116u, 3u, 0x2c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x2cu));  /* 0080c116 MOV EAX,dword ptr [EDI + 0x2c] */
    s3_instruction(c, 0x0080c119u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0080c119 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0080c11du, 1u, 0x52ull, 0x0ull);
    {   /* 0080c11d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c11eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0080c11e CDQ */
    s3_instruction(c, 0x0080c11fu, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x80c11fu);  /* 0080c11f IDIV ESI */
    s3_instruction(c, 0x0080c121u, 1u, 0x50ull, 0x0ull);
    {   /* 0080c121 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c122u, 1u, 0x51ull, 0x0ull);
    {   /* 0080c122 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c123u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0080c123 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0080c126u, 1u, 0x50ull, 0x0ull);
    {   /* 0080c126 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c127u, 5u, 0xffc39a1fe8ull, 0x0ull);
    {   /* 0080c127 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x80c12cu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0080c12cu);
    s3_instruction(c, 0x0080c12cu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0080c12c MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0080c12fu, 3u, 0x10c483ull, 0x0ull);
    {   /* 0080c12f ADD ESP,0x10 */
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
    s3_instruction(c, 0x0080c132u, 2u, 0xc085ull, 0x0ull);
    {   /* 0080c132 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c134u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0080c134 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0080c138u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c144; }  /* 0080c138 JE 0x80c144 */
    s3_instruction(c, 0x0080c13au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0080c13a ADD EAX,-0xc */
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
    s3_instruction(c, 0x0080c13du, 1u, 0x50ull, 0x0ull);
    {   /* 0080c13d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c13eu, 5u, 0xffc1cbd0e8ull, 0x0ull);
    {   /* 0080c13e CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c143u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0080c143u);
    s3_instruction(c, 0x0080c143u, 1u, 0x59ull, 0x0ull);
    {   /* 0080c143 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0080c144: ;
    s3_instruction(c, 0x0080c144u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0080c144 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0080c147u, 2u, 0xc985ull, 0x0ull);
    {   /* 0080c147 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c149u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c150; }  /* 0080c149 JE 0x80c150 */
    s3_instruction(c, 0x0080c14bu, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 0080c14b MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x0080c14eu, 2u, 0x2ebull, 0x0ull);
    goto L_0080c152;  /* 0080c14e JMP 0x80c152 */
L_0080c150: ;
    s3_instruction(c, 0x0080c150u, 2u, 0xc033ull, 0x0ull);
    {   /* 0080c150 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080c152: ;
    s3_instruction(c, 0x0080c152u, 1u, 0x50ull, 0x0ull);
    {   /* 0080c152 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c153u, 1u, 0x51ull, 0x0ull);
    {   /* 0080c153 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c154u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0080c154 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0080c157u, 5u, 0xffc1cbd4e8ull, 0x0ull);
    {   /* 0080c157 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c15cu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x0080c15cu);
    s3_instruction(c, 0x0080c15cu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0080c15c MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0080c15fu, 3u, 0x28408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x28u));  /* 0080c15f MOV EAX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x0080c162u, 2u, 0xc085ull, 0x0ull);
    {   /* 0080c162 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c164u, 2u, 0x207dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0080c186; }  /* 0080c164 JGE 0x80c186 */
    s3_instruction(c, 0x0080c166u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0080c166 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0080c169u, 5u, 0x2ce68ull, 0x0ull);
    {   /* 0080c169 PUSH 0x2ce */
        uint32_t v_ = 0x2ceu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c16eu, 1u, 0x50ull, 0x0ull);
    {   /* 0080c16e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c16fu, 5u, 0xfff92691e8ull, 0x0ull);
    {   /* 0080c16f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c174u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0080c174u);
    s3_instruction(c, 0x0080c174u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0080c174 MOV ECX,EAX */
    s3_instruction(c, 0x0080c176u, 5u, 0xffbfa2dae8ull, 0x0ull);
    {   /* 0080c176 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c17bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0080c17bu);
    s3_instruction(c, 0x0080c17bu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0080c17b MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0080c17eu, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 0080c17e MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x0080c180u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0080c180 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0080c184u, 2u, 0x2cebull, 0x0ull);
    goto L_0080c1b2;  /* 0080c184 JMP 0x80c1b2 */
L_0080c186: ;
    s3_instruction(c, 0x0080c186u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0080c186 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0080c18cu, 1u, 0x50ull, 0x0ull);
    {   /* 0080c18c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c18du, 5u, 0xffd26de1e8ull, 0x0ull);
    {   /* 0080c18d CALL 0x532f73 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c192u);
        recomp_call(c, 0x532f73u);
    }
    s3_verify_return(c, 0x0080c192u);
    s3_instruction(c, 0x0080c192u, 4u, 0xe46583ull, 0x0ull);
    {   /* 0080c192 AND dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c196u, 2u, 0xff6aull, 0x0ull);
    {   /* 0080c196 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c198u, 1u, 0x50ull, 0x0ull);
    {   /* 0080c198 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c199u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0080c199 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0080c19cu, 5u, 0xffc08476e8ull, 0x0ull);
    {   /* 0080c19c CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c1a1u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0080c1a1u);
    s3_instruction(c, 0x0080c1a1u, 7u, 0x4f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x4u));  /* 0080c1a1 MOV dword ptr [EBP + -0x10],0x4 */
    s3_instruction(c, 0x0080c1a8u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 0080c1a8 MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0080c1abu, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 0080c1ab MOV dword ptr [EBP + -0x4],0xa */
L_0080c1b2: ;
    s3_instruction(c, 0x0080c1b2u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0080c1b2 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0080c1b5u, 5u, 0x122368ull, 0x0ull);
    {   /* 0080c1b5 PUSH 0x1223 */
        uint32_t v_ = 0x1223u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c1bau, 1u, 0x50ull, 0x0ull);
    {   /* 0080c1ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c1bbu, 5u, 0xfff92645e8ull, 0x0ull);
    {   /* 0080c1bb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c1c0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0080c1c0u);
    s3_instruction(c, 0x0080c1c0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0080c1c0 MOV ECX,EAX */
    s3_instruction(c, 0x0080c1c2u, 5u, 0xffbfa28ee8ull, 0x0ull);
    {   /* 0080c1c2 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c1c7u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0080c1c7u);
    s3_instruction(c, 0x0080c1c7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0080c1c7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0080c1c9u, 1u, 0x56ull, 0x0ull);
    {   /* 0080c1c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c1cau, 1u, 0x50ull, 0x0ull);
    {   /* 0080c1ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c1cbu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0080c1cb LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0080c1ceu, 1u, 0x50ull, 0x0ull);
    {   /* 0080c1ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c1cfu, 7u, 0xbfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xbu));  /* 0080c1cf MOV dword ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0080c1d6u, 5u, 0xffc39970e8ull, 0x0ull);
    {   /* 0080c1d6 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x80c1dbu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0080c1dbu);
    s3_instruction(c, 0x0080c1dbu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0080c1db MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0080c1deu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0080c1de ADD ESP,0xc */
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
    s3_instruction(c, 0x0080c1e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 0080c1e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c1e3u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0080c1e3 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0080c1e7u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c1f3; }  /* 0080c1e7 JE 0x80c1f3 */
    s3_instruction(c, 0x0080c1e9u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0080c1e9 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0080c1ecu, 1u, 0x50ull, 0x0ull);
    {   /* 0080c1ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c1edu, 5u, 0xffc1cb21e8ull, 0x0ull);
    {   /* 0080c1ed CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c1f2u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0080c1f2u);
    s3_instruction(c, 0x0080c1f2u, 1u, 0x59ull, 0x0ull);
    {   /* 0080c1f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0080c1f3: ;
    s3_instruction(c, 0x0080c1f3u, 4u, 0x4f045f6ull, 0x0ull);
    {   /* 0080c1f3 TEST byte ptr [EBP + -0x10],0x4 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c1f7u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 0080c1f7 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0080c1feu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c215; }  /* 0080c1fe JE 0x80c215 */
    s3_instruction(c, 0x0080c200u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0080c200 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0080c203u, 4u, 0xfbf06583ull, 0x0ull);
    {   /* 0080c203 AND dword ptr [EBP + -0x10],0xfffffffb */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffbu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c207u, 2u, 0xc085ull, 0x0ull);
    {   /* 0080c207 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c209u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c215; }  /* 0080c209 JE 0x80c215 */
    s3_instruction(c, 0x0080c20bu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0080c20b ADD EAX,-0xc */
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
    s3_instruction(c, 0x0080c20eu, 1u, 0x50ull, 0x0ull);
    {   /* 0080c20e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c20fu, 5u, 0xffc1caffe8ull, 0x0ull);
    {   /* 0080c20f CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c214u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0080c214u);
    s3_instruction(c, 0x0080c214u, 1u, 0x59ull, 0x0ull);
    {   /* 0080c214 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0080c215: ;
    s3_instruction(c, 0x0080c215u, 3u, 0xf05d84ull, 0x0ull);
    {   /* 0080c215 TEST byte ptr [EBP + -0x10],BL */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c218u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0080c218 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0080c21fu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c236; }  /* 0080c21f JE 0x80c236 */
    s3_instruction(c, 0x0080c221u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0080c221 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0080c224u, 4u, 0xfdf06583ull, 0x0ull);
    {   /* 0080c224 AND dword ptr [EBP + -0x10],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c228u, 2u, 0xc085ull, 0x0ull);
    {   /* 0080c228 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c22au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c236; }  /* 0080c22a JE 0x80c236 */
    s3_instruction(c, 0x0080c22cu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0080c22c ADD EAX,-0xc */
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
    s3_instruction(c, 0x0080c22fu, 1u, 0x50ull, 0x0ull);
    {   /* 0080c22f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c230u, 5u, 0xffc1cadee8ull, 0x0ull);
    {   /* 0080c230 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c235u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0080c235u);
    s3_instruction(c, 0x0080c235u, 1u, 0x59ull, 0x0ull);
    {   /* 0080c235 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0080c236: ;
    s3_instruction(c, 0x0080c236u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0080c236 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0080c239u, 2u, 0xc985ull, 0x0ull);
    {   /* 0080c239 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c23bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c242; }  /* 0080c23b JE 0x80c242 */
    s3_instruction(c, 0x0080c23du, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 0080c23d MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x0080c240u, 2u, 0x2ebull, 0x0ull);
    goto L_0080c244;  /* 0080c240 JMP 0x80c244 */
L_0080c242: ;
    s3_instruction(c, 0x0080c242u, 2u, 0xc033ull, 0x0ull);
    {   /* 0080c242 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080c244: ;
    s3_instruction(c, 0x0080c244u, 1u, 0x50ull, 0x0ull);
    {   /* 0080c244 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c245u, 1u, 0x51ull, 0x0ull);
    {   /* 0080c245 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c246u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0080c246 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0080c249u, 5u, 0xffc1cae2e8ull, 0x0ull);
    {   /* 0080c249 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c24eu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x0080c24eu);
    s3_instruction(c, 0x0080c24eu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0080c24e MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0080c251u, 2u, 0xc985ull, 0x0ull);
    {   /* 0080c251 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c253u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c25a; }  /* 0080c253 JE 0x80c25a */
    s3_instruction(c, 0x0080c255u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 0080c255 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x0080c258u, 2u, 0x2ebull, 0x0ull);
    goto L_0080c25c;  /* 0080c258 JMP 0x80c25c */
L_0080c25a: ;
    s3_instruction(c, 0x0080c25au, 2u, 0xc033ull, 0x0ull);
    {   /* 0080c25a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080c25c: ;
    s3_instruction(c, 0x0080c25cu, 1u, 0x50ull, 0x0ull);
    {   /* 0080c25c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c25du, 1u, 0x51ull, 0x0ull);
    {   /* 0080c25d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c25eu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0080c25e LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0080c261u, 5u, 0xffc1cacae8ull, 0x0ull);
    {   /* 0080c261 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c266u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x0080c266u);
L_0080c266: ;
    s3_instruction(c, 0x0080c266u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0080c266 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0080c269u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 0080c269 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c26cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0080c26c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0080c26fu, 1u, 0x50ull, 0x0ull);
    {   /* 0080c26f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c270u, 5u, 0x17c587e8ull, 0x0ull);
    {   /* 0080c270 CALL 0x9887fc */
        c->r[4] -= 4; wr32(c->r[4], 0x80c275u);
        recomp_call(c, 0x9887fcu);
    }
    s3_verify_return(c, 0x0080c275u);
    s3_instruction(c, 0x0080c275u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0080c275 MOV ESI,EAX */
    s3_instruction(c, 0x0080c277u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0080c277 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0080c27au, 3u, 0x1870ffull, 0x0ull);
    {   /* 0080c27a PUSH dword ptr [EAX + 0x18] */
        uint32_t v_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c27du, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0080c27d LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0080c280u, 1u, 0x50ull, 0x0ull);
    {   /* 0080c280 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c281u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0080c281 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0080c285u, 5u, 0x17c572e8ull, 0x0ull);
    {   /* 0080c285 CALL 0x9887fc */
        c->r[4] -= 4; wr32(c->r[4], 0x80c28au);
        recomp_call(c, 0x9887fcu);
    }
    s3_verify_return(c, 0x0080c28au);
    s3_instruction(c, 0x0080c28au, 3u, 0x10c483ull, 0x0ull);
    {   /* 0080c28a ADD ESP,0x10 */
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
    s3_instruction(c, 0x0080c28du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0080c28d MOV EDI,EAX */
    s3_instruction(c, 0x0080c28fu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0080c28f LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0080c292u, 5u, 0x122468ull, 0x0ull);
    {   /* 0080c292 PUSH 0x1224 */
        uint32_t v_ = 0x1224u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c297u, 1u, 0x50ull, 0x0ull);
    {   /* 0080c297 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c298u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0080c298 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0080c29cu, 5u, 0xfff92564e8ull, 0x0ull);
    {   /* 0080c29c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c2a1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0080c2a1u);
    s3_instruction(c, 0x0080c2a1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0080c2a1 MOV ECX,EAX */
    s3_instruction(c, 0x0080c2a3u, 5u, 0xffbfa1ade8ull, 0x0ull);
    {   /* 0080c2a3 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c2a8u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0080c2a8u);
    s3_instruction(c, 0x0080c2a8u, 2u, 0x36ffull, 0x0ull);
    {   /* 0080c2a8 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c2aau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0080c2aa MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0080c2acu, 2u, 0x37ffull, 0x0ull);
    {   /* 0080c2ac PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c2aeu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0080c2ae MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0080c2b2u, 1u, 0x50ull, 0x0ull);
    {   /* 0080c2b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c2b3u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0080c2b3 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0080c2b6u, 1u, 0x50ull, 0x0ull);
    {   /* 0080c2b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c2b7u, 5u, 0xffc3988fe8ull, 0x0ull);
    {   /* 0080c2b7 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x80c2bcu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0080c2bcu);
    s3_instruction(c, 0x0080c2bcu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0080c2bc MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0080c2bfu, 2u, 0xff33ull, 0x0ull);
    {   /* 0080c2bf XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c2c1u, 3u, 0x10c483ull, 0x0ull);
    {   /* 0080c2c1 ADD ESP,0x10 */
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
    s3_instruction(c, 0x0080c2c4u, 2u, 0xc73bull, 0x0ull);
    {   /* 0080c2c4 CMP EAX,EDI */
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
    s3_instruction(c, 0x0080c2c6u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0080c2c6 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0080c2cau, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c2d6; }  /* 0080c2ca JE 0x80c2d6 */
    s3_instruction(c, 0x0080c2ccu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0080c2cc ADD EAX,-0xc */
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
    s3_instruction(c, 0x0080c2cfu, 1u, 0x50ull, 0x0ull);
    {   /* 0080c2cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c2d0u, 5u, 0xffc1ca3ee8ull, 0x0ull);
    {   /* 0080c2d0 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c2d5u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0080c2d5u);
    s3_instruction(c, 0x0080c2d5u, 1u, 0x59ull, 0x0ull);
    {   /* 0080c2d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0080c2d6: ;
    s3_instruction(c, 0x0080c2d6u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0080c2d6 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0080c2d9u, 2u, 0xc73bull, 0x0ull);
    {   /* 0080c2d9 CMP EAX,EDI */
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
    s3_instruction(c, 0x0080c2dbu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0080c2db MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0080c2dfu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c2eb; }  /* 0080c2df JE 0x80c2eb */
    s3_instruction(c, 0x0080c2e1u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0080c2e1 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0080c2e4u, 1u, 0x50ull, 0x0ull);
    {   /* 0080c2e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c2e5u, 5u, 0xffc1ca29e8ull, 0x0ull);
    {   /* 0080c2e5 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c2eau);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0080c2eau);
    s3_instruction(c, 0x0080c2eau, 1u, 0x59ull, 0x0ull);
    {   /* 0080c2ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0080c2eb: ;
    s3_instruction(c, 0x0080c2ebu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0080c2eb MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0080c2eeu, 2u, 0xc73bull, 0x0ull);
    {   /* 0080c2ee CMP EAX,EDI */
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
    s3_instruction(c, 0x0080c2f0u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0080c2f0 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0080c2f4u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c300; }  /* 0080c2f4 JE 0x80c300 */
    s3_instruction(c, 0x0080c2f6u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0080c2f6 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0080c2f9u, 1u, 0x50ull, 0x0ull);
    {   /* 0080c2f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c2fau, 5u, 0xffc1ca14e8ull, 0x0ull);
    {   /* 0080c2fa CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c2ffu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0080c2ffu);
    s3_instruction(c, 0x0080c2ffu, 1u, 0x59ull, 0x0ull);
    {   /* 0080c2ff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0080c300: ;
    s3_instruction(c, 0x0080c300u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0080c300 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0080c303u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0080c303 CMP ECX,EDI */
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
    s3_instruction(c, 0x0080c305u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c30c; }  /* 0080c305 JE 0x80c30c */
    s3_instruction(c, 0x0080c307u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 0080c307 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x0080c30au, 2u, 0x2ebull, 0x0ull);
    goto L_0080c30e;  /* 0080c30a JMP 0x80c30e */
L_0080c30c: ;
    s3_instruction(c, 0x0080c30cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0080c30c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080c30e: ;
    s3_instruction(c, 0x0080c30eu, 1u, 0x50ull, 0x0ull);
    {   /* 0080c30e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c30fu, 1u, 0x51ull, 0x0ull);
    {   /* 0080c30f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c310u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0080c310 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0080c313u, 5u, 0xffc1ca18e8ull, 0x0ull);
    {   /* 0080c313 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c318u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x0080c318u);
    s3_instruction(c, 0x0080c318u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0080c318 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0080c31bu, 2u, 0xcf3bull, 0x0ull);
    {   /* 0080c31b CMP ECX,EDI */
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
    s3_instruction(c, 0x0080c31du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c324; }  /* 0080c31d JE 0x80c324 */
    s3_instruction(c, 0x0080c31fu, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 0080c31f MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x0080c322u, 2u, 0x2ebull, 0x0ull);
    goto L_0080c326;  /* 0080c322 JMP 0x80c326 */
L_0080c324: ;
    s3_instruction(c, 0x0080c324u, 2u, 0xc033ull, 0x0ull);
    {   /* 0080c324 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080c326: ;
    s3_instruction(c, 0x0080c326u, 1u, 0x50ull, 0x0ull);
    {   /* 0080c326 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c327u, 1u, 0x51ull, 0x0ull);
    {   /* 0080c327 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c328u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0080c328 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0080c32bu, 5u, 0xffc1ca00e8ull, 0x0ull);
    {   /* 0080c32b CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c330u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x0080c330u);
    s3_instruction(c, 0x0080c330u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0080c330 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0080c333u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0080c333 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0080c336u, 1u, 0x50ull, 0x0ull);
    {   /* 0080c336 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c337u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0080c337 MOV ECX,ESI */
    s3_instruction(c, 0x0080c339u, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 0080c339 MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x0080c33bu, 5u, 0xffc0be89e8ull, 0x0ull);
    {   /* 0080c33b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c340u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0080c340u);
    s3_instruction(c, 0x0080c340u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0080c340 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0080c343u, 4u, 0x1f04d83ull, 0x0ull);
    {   /* 0080c343 OR dword ptr [EBP + -0x10],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c347u, 2u, 0xc73bull, 0x0ull);
    {   /* 0080c347 CMP EAX,EDI */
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
    s3_instruction(c, 0x0080c349u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0080c349 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0080c34du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c359; }  /* 0080c34d JE 0x80c359 */
    s3_instruction(c, 0x0080c34fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0080c34f ADD EAX,-0xc */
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
    s3_instruction(c, 0x0080c352u, 1u, 0x50ull, 0x0ull);
    {   /* 0080c352 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c353u, 5u, 0xffc1c9bbe8ull, 0x0ull);
    {   /* 0080c353 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c358u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0080c358u);
    s3_instruction(c, 0x0080c358u, 1u, 0x59ull, 0x0ull);
    {   /* 0080c358 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0080c359: ;
    s3_instruction(c, 0x0080c359u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0080c359 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0080c35cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0080c35c CMP EAX,EDI */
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
    s3_instruction(c, 0x0080c35eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0080c35e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0080c361u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c36d; }  /* 0080c361 JE 0x80c36d */
    s3_instruction(c, 0x0080c363u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0080c363 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0080c366u, 1u, 0x50ull, 0x0ull);
    {   /* 0080c366 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c367u, 5u, 0xffc1c9a7e8ull, 0x0ull);
    {   /* 0080c367 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c36cu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0080c36cu);
    s3_instruction(c, 0x0080c36cu, 1u, 0x59ull, 0x0ull);
    {   /* 0080c36c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0080c36d: ;
    s3_instruction(c, 0x0080c36du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0080c36d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0080c370u, 2u, 0xc73bull, 0x0ull);
    {   /* 0080c370 CMP EAX,EDI */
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
    s3_instruction(c, 0x0080c372u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0080c372 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0080c376u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c382; }  /* 0080c376 JE 0x80c382 */
    s3_instruction(c, 0x0080c378u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0080c378 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0080c37bu, 1u, 0x50ull, 0x0ull);
    {   /* 0080c37b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c37cu, 5u, 0xffc1c992e8ull, 0x0ull);
    {   /* 0080c37c CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c381u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0080c381u);
    s3_instruction(c, 0x0080c381u, 1u, 0x59ull, 0x0ull);
    {   /* 0080c381 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0080c382: ;
    s3_instruction(c, 0x0080c382u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0080c382 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c386u, 3u, 0xd87d39ull, 0x0ull);
    {   /* 0080c386 CMP dword ptr [EBP + -0x28],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x0080c389u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c394; }  /* 0080c389 JE 0x80c394 */
    s3_instruction(c, 0x0080c38bu, 1u, 0x57ull, 0x0ull);
    {   /* 0080c38b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c38cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0080c38c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0080c38fu, 5u, 0x19ee8ull, 0x0ull);
    {   /* 0080c38f CALL 0x80c532 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c394u);
        recomp_call(c, 0x80c532u);
    }
    s3_verify_return(c, 0x0080c394u);
L_0080c394: ;
    s3_instruction(c, 0x0080c394u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0080c394 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0080c397u, 1u, 0x5full, 0x0ull);
    {   /* 0080c397 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0080c398u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0080c398 MOV EAX,ESI */
    s3_instruction(c, 0x0080c39au, 1u, 0x5eull, 0x0ull);
    {   /* 0080c39a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0080c39bu, 1u, 0x5bull, 0x0ull);
    {   /* 0080c39b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0080c39cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0080c39c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0080c3a3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0080c3a3 LEAVE */
    s3_instruction(c, 0x0080c3a4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0080c3a4 RET 0x8 */
}
void fn_0080efad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080efadu, 5u, 0xbf0e78b8ull, 0x0ull);
    c->r[0] = 0xbf0e78u;  /* 0080efad MOV EAX,0xbf0e78 */
    s3_instruction(c, 0x0080efb2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0080efb2 RET */
}
void fn_0080efb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080efb3u, 5u, 0xbf0e78b8ull, 0x0ull);
    c->r[0] = 0xbf0e78u;  /* 0080efb3 MOV EAX,0xbf0e78 */
    s3_instruction(c, 0x0080efb8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0080efb8 MOV ECX,EAX */
    s3_instruction(c, 0x0080efbau, 2u, 0xc985ull, 0x0ull);
    {   /* 0080efba TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080efbcu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080efca; }  /* 0080efbc JE 0x80efca */
L_0080efbe: ;
    s3_instruction(c, 0x0080efbeu, 4u, 0x424443bull, 0x0ull);
    {   /* 0080efbe CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080efc2u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080efcf; }  /* 0080efc2 JE 0x80efcf */
    s3_instruction(c, 0x0080efc4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0080efc4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0080efc6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0080efc6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080efc8u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0080efbe; }  /* 0080efc8 JNE 0x80efbe */
L_0080efca: ;
    s3_instruction(c, 0x0080efcau, 2u, 0xc033ull, 0x0ull);
    {   /* 0080efca XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080efcc: ;
    s3_instruction(c, 0x0080efccu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0080efcc RET 0x4 */
L_0080efcf: ;
    s3_instruction(c, 0x0080efcfu, 2u, 0x16aull, 0x0ull);
    {   /* 0080efcf PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080efd1u, 1u, 0x58ull, 0x0ull);
    {   /* 0080efd1 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0080efd2u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0080efcc;  /* 0080efd2 JMP 0x80efcc */
}
