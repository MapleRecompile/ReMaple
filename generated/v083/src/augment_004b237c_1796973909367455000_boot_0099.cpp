#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00993f99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00993f99u, 1u, 0x53ull, 0x0ull);
    {   /* 00993f99 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993f9au, 1u, 0x56ull, 0x0ull);
    {   /* 00993f9a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993f9bu, 1u, 0x57ull, 0x0ull);
    {   /* 00993f9b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993f9cu, 6u, 0xbebf9c3d8bull, 0x0ull);
    c->r[7] = rd32(0xbebf9cu);  /* 00993f9c MOV EDI,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x00993fa2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00993fa2 MOV ESI,ECX */
    s3_instruction(c, 0x00993fa4u, 5u, 0x114e8ull, 0x0ull);
    {   /* 00993fa4 CALL 0x9940bd */
        c->r[4] -= 4; wr32(c->r[4], 0x993fa9u);
        recomp_call(c, 0x9940bdu);
    }
    s3_verify_return(c, 0x00993fa9u);
    s3_instruction(c, 0x00993fa9u, 4u, 0x10245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x10u));  /* 00993fa9 MOV EBX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00993fadu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00993fad MOV EAX,EBX */
    s3_instruction(c, 0x00993fafu, 1u, 0x48ull, 0x0ull);
    {   /* 00993faf DEC EAX */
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
    s3_instruction(c, 0x00993fb0u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00993fc5; }  /* 00993fb0 JE 0x993fc5 */
    s3_instruction(c, 0x00993fb2u, 1u, 0x48ull, 0x0ull);
    {   /* 00993fb2 DEC EAX */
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
    s3_instruction(c, 0x00993fb3u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00993fda; }  /* 00993fb3 JNE 0x993fda */
    s3_instruction(c, 0x00993fb5u, 6u, 0xf4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xf4u);  /* 00993fb5 LEA EAX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x00993fbbu, 1u, 0x50ull, 0x0ull);
    {   /* 00993fbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993fbcu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00993fbc MOV ECX,EDI */
    s3_instruction(c, 0x00993fbeu, 5u, 0xffb0aa59e8ull, 0x0ull);
    {   /* 00993fbe CALL 0x49ea1c */
        c->r[4] -= 4; wr32(c->r[4], 0x993fc3u);
        recomp_call(c, 0x49ea1cu);
    }
    s3_verify_return(c, 0x00993fc3u);
    s3_instruction(c, 0x00993fc3u, 2u, 0x15ebull, 0x0ull);
    goto L_00993fda;  /* 00993fc3 JMP 0x993fda */
L_00993fc5: ;
    s3_instruction(c, 0x00993fc5u, 6u, 0x138868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x138u);  /* 00993fc5 LEA EAX,dword ptr [ESI + 0x138] */
    s3_instruction(c, 0x00993fcbu, 1u, 0x50ull, 0x0ull);
    {   /* 00993fcb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993fccu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00993fcc MOV ECX,EDI */
    s3_instruction(c, 0x00993fceu, 5u, 0xffb0aa49e8ull, 0x0ull);
    {   /* 00993fce CALL 0x49ea1c */
        c->r[4] -= 4; wr32(c->r[4], 0x993fd3u);
        recomp_call(c, 0x49ea1cu);
    }
    s3_verify_return(c, 0x00993fd3u);
    s3_instruction(c, 0x00993fd3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00993fd3 MOV ECX,EDI */
    s3_instruction(c, 0x00993fd5u, 5u, 0xffb09933e8ull, 0x0ull);
    {   /* 00993fd5 CALL 0x49d90d */
        c->r[4] -= 4; wr32(c->r[4], 0x993fdau);
        recomp_call(c, 0x49d90du);
    }
    s3_verify_return(c, 0x00993fdau);
L_00993fda: ;
    s3_instruction(c, 0x00993fdau, 4u, 0x707e83ull, 0x0ull);
    {   /* 00993fda CMP dword ptr [ESI + 0x70],0x0 */
        uint32_t ad_ = (c->r[6] + 0x70u);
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
    s3_instruction(c, 0x00993fdeu, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00993ff7; }  /* 00993fde JNE 0x993ff7 */
    s3_instruction(c, 0x00993fe0u, 4u, 0x147e83ull, 0x0ull);
    {   /* 00993fe0 CMP dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x00993fe4u, 3u, 0x6c5e89ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[3]));  /* 00993fe4 MOV dword ptr [ESI + 0x6c],EBX */
    s3_instruction(c, 0x00993fe7u, 7u, 0x17046c7ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(0x1u));  /* 00993fe7 MOV dword ptr [ESI + 0x70],0x1 */
    s3_instruction(c, 0x00993feeu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00993ff7; }  /* 00993fee JE 0x993ff7 */
    s3_instruction(c, 0x00993ff0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00993ff0 MOV ECX,ESI */
    s3_instruction(c, 0x00993ff2u, 5u, 0x4c0b8e8ull, 0x0ull);
    {   /* 00993ff2 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x993ff7u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00993ff7u);
L_00993ff7: ;
    s3_instruction(c, 0x00993ff7u, 1u, 0x5full, 0x0ull);
    {   /* 00993ff7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00993ff8u, 1u, 0x5eull, 0x0ull);
    {   /* 00993ff8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00993ff9u, 1u, 0x5bull, 0x0ull);
    {   /* 00993ff9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00993ffau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00993ffa RET 0x4 */
}
void fn_009949e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009949e1u, 1u, 0x53ull, 0x0ull);
    {   /* 009949e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009949e2u, 1u, 0x56ull, 0x0ull);
    {   /* 009949e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009949e3u, 1u, 0x57ull, 0x0ull);
    {   /* 009949e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009949e4u, 6u, 0xbebf9c3d8bull, 0x0ull);
    c->r[7] = rd32(0xbebf9cu);  /* 009949e4 MOV EDI,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x009949eau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009949ea MOV ESI,ECX */
    s3_instruction(c, 0x009949ecu, 5u, 0x129e8ull, 0x0ull);
    {   /* 009949ec CALL 0x994b1a */
        c->r[4] -= 4; wr32(c->r[4], 0x9949f1u);
        recomp_call(c, 0x994b1au);
    }
    s3_verify_return(c, 0x009949f1u);
    s3_instruction(c, 0x009949f1u, 4u, 0x10245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x10u));  /* 009949f1 MOV EBX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x009949f5u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 009949f5 MOV EAX,EBX */
    s3_instruction(c, 0x009949f7u, 1u, 0x48ull, 0x0ull);
    {   /* 009949f7 DEC EAX */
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
    s3_instruction(c, 0x009949f8u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00994a0f; }  /* 009949f8 JE 0x994a0f */
    s3_instruction(c, 0x009949fau, 1u, 0x48ull, 0x0ull);
    {   /* 009949fa DEC EAX */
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
    s3_instruction(c, 0x009949fbu, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00994a26; }  /* 009949fb JNE 0x994a26 */
    s3_instruction(c, 0x009949fdu, 2u, 0x6aull, 0x0ull);
    {   /* 009949fd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009949ffu, 6u, 0xf4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xf4u);  /* 009949ff LEA EAX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x00994a05u, 1u, 0x50ull, 0x0ull);
    {   /* 00994a05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994a06u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00994a06 MOV ECX,EDI */
    s3_instruction(c, 0x00994a08u, 5u, 0xffb0a026e8ull, 0x0ull);
    {   /* 00994a08 CALL 0x49ea33 */
        c->r[4] -= 4; wr32(c->r[4], 0x994a0du);
        recomp_call(c, 0x49ea33u);
    }
    s3_verify_return(c, 0x00994a0du);
    s3_instruction(c, 0x00994a0du, 2u, 0x17ebull, 0x0ull);
    goto L_00994a26;  /* 00994a0d JMP 0x994a26 */
L_00994a0f: ;
    s3_instruction(c, 0x00994a0fu, 2u, 0x16aull, 0x0ull);
    {   /* 00994a0f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994a11u, 6u, 0x124868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x124u);  /* 00994a11 LEA EAX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x00994a17u, 1u, 0x50ull, 0x0ull);
    {   /* 00994a17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994a18u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00994a18 MOV ECX,EDI */
    s3_instruction(c, 0x00994a1au, 5u, 0xffb0a014e8ull, 0x0ull);
    {   /* 00994a1a CALL 0x49ea33 */
        c->r[4] -= 4; wr32(c->r[4], 0x994a1fu);
        recomp_call(c, 0x49ea33u);
    }
    s3_verify_return(c, 0x00994a1fu);
    s3_instruction(c, 0x00994a1fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00994a1f MOV ECX,EDI */
    s3_instruction(c, 0x00994a21u, 5u, 0xffb07ec1e8ull, 0x0ull);
    {   /* 00994a21 CALL 0x49c8e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x994a26u);
        recomp_call(c, 0x49c8e7u);
    }
    s3_verify_return(c, 0x00994a26u);
L_00994a26: ;
    s3_instruction(c, 0x00994a26u, 4u, 0x707e83ull, 0x0ull);
    {   /* 00994a26 CMP dword ptr [ESI + 0x70],0x0 */
        uint32_t ad_ = (c->r[6] + 0x70u);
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
    s3_instruction(c, 0x00994a2au, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00994a43; }  /* 00994a2a JNE 0x994a43 */
    s3_instruction(c, 0x00994a2cu, 4u, 0x147e83ull, 0x0ull);
    {   /* 00994a2c CMP dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x00994a30u, 3u, 0x6c5e89ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[3]));  /* 00994a30 MOV dword ptr [ESI + 0x6c],EBX */
    s3_instruction(c, 0x00994a33u, 7u, 0x17046c7ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(0x1u));  /* 00994a33 MOV dword ptr [ESI + 0x70],0x1 */
    s3_instruction(c, 0x00994a3au, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00994a43; }  /* 00994a3a JE 0x994a43 */
    s3_instruction(c, 0x00994a3cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00994a3c MOV ECX,ESI */
    s3_instruction(c, 0x00994a3eu, 5u, 0x4b66ce8ull, 0x0ull);
    {   /* 00994a3e CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x994a43u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00994a43u);
L_00994a43: ;
    s3_instruction(c, 0x00994a43u, 1u, 0x5full, 0x0ull);
    {   /* 00994a43 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00994a44u, 1u, 0x5eull, 0x0ull);
    {   /* 00994a44 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00994a45u, 1u, 0x5bull, 0x0ull);
    {   /* 00994a45 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00994a46u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00994a46 RET 0x4 */
}
void fn_00994cc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00994cc9u, 1u, 0x56ull, 0x0ull);
    {   /* 00994cc9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994ccau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00994cca MOV ESI,ECX */
    s3_instruction(c, 0x00994cccu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00994ccc CALL 0x994ced */
        c->r[4] -= 4; wr32(c->r[4], 0x994cd1u);
        CALL_FN(00994ced);
    }
    s3_verify_return(c, 0x00994cd1u);
    s3_instruction(c, 0x00994cd1u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00994cd1 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00994cd6u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00994ce6; }  /* 00994cd6 JE 0x994ce6 */
    s3_instruction(c, 0x00994cd8u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00994cd8 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00994cdbu, 1u, 0x50ull, 0x0ull);
    {   /* 00994cdb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994cdcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00994cdc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00994ce1u, 5u, 0xffa6e507e8ull, 0x0ull);
    {   /* 00994ce1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x994ce6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00994ce6u);
L_00994ce6: ;
    s3_instruction(c, 0x00994ce6u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00994ce6 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00994ce9u, 1u, 0x5eull, 0x0ull);
    {   /* 00994ce9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00994ceau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00994cea RET 0x4 */
}
void fn_00994ced(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00994cedu, 5u, 0xae26dab8ull, 0x0ull);
    c->r[0] = 0xae26dau;  /* 00994ced MOV EAX,0xae26da */
    s3_instruction(c, 0x00994cf2u, 5u, 0xcbea1e8ull, 0x0ull);
    {   /* 00994cf2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x994cf7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00994cf7u);
    s3_instruction(c, 0x00994cf7u, 1u, 0x51ull, 0x0ull);
    {   /* 00994cf7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994cf8u, 1u, 0x56ull, 0x0ull);
    {   /* 00994cf8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994cf9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00994cf9 MOV ESI,ECX */
    s3_instruction(c, 0x00994cfbu, 7u, 0xb3d9e0f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3d9e0u));  /* 00994cfb MOV dword ptr [ESI + -0x8],0xb3d9e0 */
    s3_instruction(c, 0x00994d02u, 7u, 0xb3d994fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3d994u));  /* 00994d02 MOV dword ptr [ESI + -0x4],0xb3d994 */
    s3_instruction(c, 0x00994d09u, 1u, 0x57ull, 0x0ull);
    {   /* 00994d09 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994d0au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00994d0a MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00994d0du, 6u, 0xb3d99006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d990u));  /* 00994d0d MOV dword ptr [ESI],0xb3d990 */
    s3_instruction(c, 0x00994d13u, 6u, 0xb08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb0u);  /* 00994d13 LEA ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x00994d19u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 00994d19 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00994d20u, 5u, 0xffa93c00e8ull, 0x0ull);
    {   /* 00994d20 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x994d25u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00994d25u);
    s3_instruction(c, 0x00994d25u, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 00994d25 LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x00994d2bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00994d2b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00994d2fu, 5u, 0xffa93bf1e8ull, 0x0ull);
    {   /* 00994d2f CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x994d34u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00994d34u);
    s3_instruction(c, 0x00994d34u, 6u, 0xa4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa4u));  /* 00994d34 MOV EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00994d3au, 2u, 0xc085ull, 0x0ull);
    {   /* 00994d3a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00994d3cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00994d3c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00994d40u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00994d48; }  /* 00994d40 JE 0x994d48 */
    s3_instruction(c, 0x00994d42u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00994d42 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00994d44u, 1u, 0x50ull, 0x0ull);
    {   /* 00994d44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994d45u, 3u, 0x851ffull, 0x0ull);
    {   /* 00994d45 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x994d48u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00994d48u);
L_00994d48: ;
    s3_instruction(c, 0x00994d48u, 6u, 0xa0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa0u));  /* 00994d48 MOV EAX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x00994d4eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00994d4e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00994d50u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00994d50 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00994d54u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00994d5c; }  /* 00994d54 JE 0x994d5c */
    s3_instruction(c, 0x00994d56u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00994d56 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00994d58u, 1u, 0x50ull, 0x0ull);
    {   /* 00994d58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994d59u, 3u, 0x851ffull, 0x0ull);
    {   /* 00994d59 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x994d5cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00994d5cu);
L_00994d5c: ;
    s3_instruction(c, 0x00994d5cu, 5u, 0x414569bfull, 0x0ull);
    c->r[7] = 0x414569u;  /* 00994d5c MOV EDI,0x414569 */
    s3_instruction(c, 0x00994d61u, 1u, 0x57ull, 0x0ull);
    {   /* 00994d61 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994d62u, 2u, 0x36aull, 0x0ull);
    {   /* 00994d62 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994d64u, 2u, 0x46aull, 0x0ull);
    {   /* 00994d64 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994d66u, 6u, 0x94868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x94u);  /* 00994d66 LEA EAX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x00994d6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00994d6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994d6du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00994d6d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00994d71u, 5u, 0xcc322e8ull, 0x0ull);
    {   /* 00994d71 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x994d76u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00994d76u);
    s3_instruction(c, 0x00994d76u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00994d76 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00994d7au, 1u, 0x57ull, 0x0ull);
    {   /* 00994d7a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994d7bu, 2u, 0x36aull, 0x0ull);
    {   /* 00994d7b PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994d7du, 2u, 0x46aull, 0x0ull);
    {   /* 00994d7d PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994d7fu, 6u, 0x88868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x88u);  /* 00994d7f LEA EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00994d85u, 1u, 0x50ull, 0x0ull);
    {   /* 00994d85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994d86u, 5u, 0xcc30de8ull, 0x0ull);
    {   /* 00994d86 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x994d8bu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00994d8bu);
    s3_instruction(c, 0x00994d8bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00994d8b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00994d8fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00994d8f MOV ECX,ESI */
    s3_instruction(c, 0x00994d91u, 5u, 0xffb58cb5e8ull, 0x0ull);
    {   /* 00994d91 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x994d96u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x00994d96u);
    s3_instruction(c, 0x00994d96u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00994d96 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00994d99u, 1u, 0x5full, 0x0ull);
    {   /* 00994d99 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00994d9au, 1u, 0x5eull, 0x0ull);
    {   /* 00994d9a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00994d9bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00994d9b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00994da2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00994da2 LEAVE */
    s3_instruction(c, 0x00994da3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00994da3 RET */
}
void fn_0099748d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099748du, 1u, 0x56ull, 0x0ull);
    {   /* 0099748d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099748eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0099748e MOV ESI,ECX */
    s3_instruction(c, 0x00997490u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00997490 CALL 0x9974b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x997495u);
        CALL_FN(009974b1);
    }
    s3_verify_return(c, 0x00997495u);
    s3_instruction(c, 0x00997495u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00997495 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099749au, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009974aa; }  /* 0099749a JE 0x9974aa */
    s3_instruction(c, 0x0099749cu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0099749c LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0099749fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099749f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009974a0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009974a0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009974a5u, 5u, 0xffa6bd43e8ull, 0x0ull);
    {   /* 009974a5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9974aau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009974aau);
L_009974aa: ;
    s3_instruction(c, 0x009974aau, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 009974aa LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x009974adu, 1u, 0x5eull, 0x0ull);
    {   /* 009974ad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009974aeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009974ae RET 0x4 */
}
void fn_009974b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009974b1u, 5u, 0xae2ce6b8ull, 0x0ull);
    c->r[0] = 0xae2ce6u;  /* 009974b1 MOV EAX,0xae2ce6 */
    s3_instruction(c, 0x009974b6u, 5u, 0xc96dde8ull, 0x0ull);
    {   /* 009974b6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9974bbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009974bbu);
    s3_instruction(c, 0x009974bbu, 1u, 0x51ull, 0x0ull);
    {   /* 009974bb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009974bcu, 1u, 0x56ull, 0x0ull);
    {   /* 009974bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009974bdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009974bd MOV ESI,ECX */
    s3_instruction(c, 0x009974bfu, 7u, 0xb3daf0f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3daf0u));  /* 009974bf MOV dword ptr [ESI + -0x8],0xb3daf0 */
    s3_instruction(c, 0x009974c6u, 7u, 0xb3daa4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3daa4u));  /* 009974c6 MOV dword ptr [ESI + -0x4],0xb3daa4 */
    s3_instruction(c, 0x009974cdu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009974cd MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009974d0u, 6u, 0xb3daa006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3daa0u));  /* 009974d0 MOV dword ptr [ESI],0xb3daa0 */
    s3_instruction(c, 0x009974d6u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 009974d6 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x009974dcu, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 009974dc MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009974e3u, 5u, 0xffadc949e8ull, 0x0ull);
    {   /* 009974e3 CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0x9974e8u);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x009974e8u);
    s3_instruction(c, 0x009974e8u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 009974e8 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x009974eeu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009974ee MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009974f2u, 5u, 0xffadc924e8ull, 0x0ull);
    {   /* 009974f2 CALL 0x473e1b */
        c->r[4] -= 4; wr32(c->r[4], 0x9974f7u);
        recomp_call(c, 0x473e1bu);
    }
    s3_verify_return(c, 0x009974f7u);
    s3_instruction(c, 0x009974f7u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 009974f7 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x009974fdu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009974fd MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00997501u, 5u, 0xffa9141fe8ull, 0x0ull);
    {   /* 00997501 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x997506u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00997506u);
    s3_instruction(c, 0x00997506u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 00997506 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0099750cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0099750c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00997510u, 5u, 0xffa91410e8ull, 0x0ull);
    {   /* 00997510 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x997515u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00997515u);
    s3_instruction(c, 0x00997515u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 00997515 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0099751bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0099751b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0099751fu, 5u, 0xffa91401e8ull, 0x0ull);
    {   /* 0099751f CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x997524u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00997524u);
    s3_instruction(c, 0x00997524u, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 00997524 LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x00997527u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00997527 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0099752bu, 5u, 0xffa6edafe8ull, 0x0ull);
    {   /* 0099752b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x997530u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00997530u);
    s3_instruction(c, 0x00997530u, 7u, 0xbf15342583ull, 0x0ull);
    {   /* 00997530 AND dword ptr [0xbf1534],0x0 */
        uint32_t ad_ = 0xbf1534u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00997537u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00997537 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099753bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0099753b MOV ECX,ESI */
    s3_instruction(c, 0x0099753du, 5u, 0xffb56509e8ull, 0x0ull);
    {   /* 0099753d CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x997542u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x00997542u);
    s3_instruction(c, 0x00997542u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00997542 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00997545u, 1u, 0x5eull, 0x0ull);
    {   /* 00997545 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00997546u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00997546 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0099754du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0099754d LEAVE */
    s3_instruction(c, 0x0099754eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0099754e RET */
}
void fn_00999d5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00999d5eu, 1u, 0x56ull, 0x0ull);
    {   /* 00999d5e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999d5fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00999d5f MOV ESI,ECX */
    s3_instruction(c, 0x00999d61u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00999d61 CALL 0x999d82 */
        c->r[4] -= 4; wr32(c->r[4], 0x999d66u);
        CALL_FN(00999d82);
    }
    s3_verify_return(c, 0x00999d66u);
    s3_instruction(c, 0x00999d66u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00999d66 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999d6bu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00999d7b; }  /* 00999d6b JE 0x999d7b */
    s3_instruction(c, 0x00999d6du, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00999d6d LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00999d70u, 1u, 0x50ull, 0x0ull);
    {   /* 00999d70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999d71u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00999d71 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00999d76u, 5u, 0xffa69472e8ull, 0x0ull);
    {   /* 00999d76 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x999d7bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00999d7bu);
L_00999d7b: ;
    s3_instruction(c, 0x00999d7bu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00999d7b LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00999d7eu, 1u, 0x5eull, 0x0ull);
    {   /* 00999d7e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00999d7fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00999d7f RET 0x4 */
}
void fn_00999d82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00999d82u, 5u, 0xae3460b8ull, 0x0ull);
    c->r[0] = 0xae3460u;  /* 00999d82 MOV EAX,0xae3460 */
    s3_instruction(c, 0x00999d87u, 5u, 0xc6e0ce8ull, 0x0ull);
    {   /* 00999d87 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x999d8cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00999d8cu);
    s3_instruction(c, 0x00999d8cu, 1u, 0x51ull, 0x0ull);
    {   /* 00999d8c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999d8du, 1u, 0x56ull, 0x0ull);
    {   /* 00999d8d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999d8eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00999d8e MOV ESI,ECX */
    s3_instruction(c, 0x00999d90u, 7u, 0xb3de2cf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3de2cu));  /* 00999d90 MOV dword ptr [ESI + -0x8],0xb3de2c */
    s3_instruction(c, 0x00999d97u, 7u, 0xb3dde0fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3dde0u));  /* 00999d97 MOV dword ptr [ESI + -0x4],0xb3dde0 */
    s3_instruction(c, 0x00999d9eu, 1u, 0x57ull, 0x0ull);
    {   /* 00999d9e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999d9fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00999d9f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00999da2u, 6u, 0xb3dddc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3dddcu));  /* 00999da2 MOV dword ptr [ESI],0xb3dddc */
    s3_instruction(c, 0x00999da8u, 6u, 0xe88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe8u);  /* 00999da8 LEA ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x00999daeu, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 00999dae MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00999db5u, 5u, 0xfff4cde9e8ull, 0x0ull);
    {   /* 00999db5 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x999dbau);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x00999dbau);
    s3_instruction(c, 0x00999dbau, 6u, 0xdc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xdcu));  /* 00999dba MOV EAX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x00999dc0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00999dc0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999dc2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00999dc2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00999dc6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00999dce; }  /* 00999dc6 JE 0x999dce */
    s3_instruction(c, 0x00999dc8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00999dc8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00999dcau, 1u, 0x50ull, 0x0ull);
    {   /* 00999dca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999dcbu, 3u, 0x851ffull, 0x0ull);
    {   /* 00999dcb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x999dceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00999dceu);
L_00999dce: ;
    s3_instruction(c, 0x00999dceu, 6u, 0xd8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd8u));  /* 00999dce MOV EAX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x00999dd4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00999dd4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999dd6u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00999dd6 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00999ddau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00999de2; }  /* 00999dda JE 0x999de2 */
    s3_instruction(c, 0x00999ddcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00999ddc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00999ddeu, 1u, 0x50ull, 0x0ull);
    {   /* 00999dde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999ddfu, 3u, 0x851ffull, 0x0ull);
    {   /* 00999ddf CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x999de2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00999de2u);
L_00999de2: ;
    s3_instruction(c, 0x00999de2u, 6u, 0xd4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd4u));  /* 00999de2 MOV EAX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x00999de8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00999de8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999deau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00999dea MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00999deeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00999df6; }  /* 00999dee JE 0x999df6 */
    s3_instruction(c, 0x00999df0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00999df0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00999df2u, 1u, 0x50ull, 0x0ull);
    {   /* 00999df2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999df3u, 3u, 0x851ffull, 0x0ull);
    {   /* 00999df3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x999df6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00999df6u);
L_00999df6: ;
    s3_instruction(c, 0x00999df6u, 7u, 0xc4be83ull, 0x0ull);
    {   /* 00999df6 CMP dword ptr [ESI + 0xc4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xc4u);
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
    s3_instruction(c, 0x00999dfdu, 6u, 0xc0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xc0u);  /* 00999dfd LEA EDI,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x00999e03u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00999e03 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00999e07u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00999e16; }  /* 00999e07 JE 0x999e16 */
    s3_instruction(c, 0x00999e09u, 2u, 0x6aull, 0x0ull);
    {   /* 00999e09 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999e0bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00999e0b MOV ECX,EDI */
    s3_instruction(c, 0x00999e0du, 5u, 0xffa8ec3ee8ull, 0x0ull);
    {   /* 00999e0d CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x999e12u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00999e12u);
    s3_instruction(c, 0x00999e12u, 4u, 0x46783ull, 0x0ull);
    {   /* 00999e12 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00999e16: ;
    s3_instruction(c, 0x00999e16u, 6u, 0xb88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb8u);  /* 00999e16 LEA ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x00999e1cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00999e1c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00999e20u, 5u, 0xffa8eb00e8ull, 0x0ull);
    {   /* 00999e20 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x999e25u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00999e25u);
    s3_instruction(c, 0x00999e25u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00999e25 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999e29u, 6u, 0xb08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb0u);  /* 00999e29 LEA ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x00999e2fu, 5u, 0xffa8eaf1e8ull, 0x0ull);
    {   /* 00999e2f CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x999e34u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00999e34u);
    s3_instruction(c, 0x00999e34u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00999e34 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999e38u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00999e38 MOV ECX,ESI */
    s3_instruction(c, 0x00999e3au, 5u, 0xffa8a5e4e8ull, 0x0ull);
    {   /* 00999e3a CALL 0x424423 */
        c->r[4] -= 4; wr32(c->r[4], 0x999e3fu);
        recomp_call(c, 0x424423u);
    }
    s3_verify_return(c, 0x00999e3fu);
    s3_instruction(c, 0x00999e3fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00999e3f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00999e42u, 1u, 0x5full, 0x0ull);
    {   /* 00999e42 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00999e43u, 1u, 0x5eull, 0x0ull);
    {   /* 00999e43 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00999e44u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00999e44 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00999e4bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00999e4b LEAVE */
    s3_instruction(c, 0x00999e4cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00999e4c RET */
}
void fn_0099abc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099abc2u, 1u, 0x56ull, 0x0ull);
    {   /* 0099abc2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099abc3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0099abc3 MOV ESI,ECX */
    s3_instruction(c, 0x0099abc5u, 6u, 0xb3d98806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d988u));  /* 0099abc5 MOV dword ptr [ESI],0xb3d988 */
    s3_instruction(c, 0x0099abcbu, 5u, 0x185e8ull, 0x0ull);
    {   /* 0099abcb CALL 0x99ad55 */
        c->r[4] -= 4; wr32(c->r[4], 0x99abd0u);
        recomp_call(c, 0x99ad55u);
    }
    s3_verify_return(c, 0x0099abd0u);
    s3_instruction(c, 0x0099abd0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0099abd0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099abd5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099abe2; }  /* 0099abd5 JE 0x99abe2 */
    s3_instruction(c, 0x0099abd7u, 1u, 0x56ull, 0x0ull);
    {   /* 0099abd7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099abd8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0099abd8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0099abddu, 5u, 0xffa6860be8ull, 0x0ull);
    {   /* 0099abdd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x99abe2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0099abe2u);
L_0099abe2: ;
    s3_instruction(c, 0x0099abe2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0099abe2 MOV EAX,ESI */
    s3_instruction(c, 0x0099abe4u, 1u, 0x5eull, 0x0ull);
    {   /* 0099abe4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0099abe5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0099abe5 RET 0x4 */
}
void fn_0099db30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099db30u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0099db30 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099db35u, 1u, 0x56ull, 0x0ull);
    {   /* 0099db35 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099db36u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0099db36 MOV ESI,ECX */
    s3_instruction(c, 0x0099db38u, 6u, 0xb3df8406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3df84u));  /* 0099db38 MOV dword ptr [ESI],0xb3df84 */
    s3_instruction(c, 0x0099db3eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099db4c; }  /* 0099db3e JE 0x99db4c */
    s3_instruction(c, 0x0099db40u, 6u, 0xbf69980d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6998u);  /* 0099db40 MOV ECX,dword ptr [0xbf6998] */
    s3_instruction(c, 0x0099db46u, 1u, 0x56ull, 0x0ull);
    {   /* 0099db46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099db47u, 5u, 0xffffff8fe8ull, 0x0ull);
    {   /* 0099db47 CALL 0x99dadb */
        c->r[4] -= 4; wr32(c->r[4], 0x99db4cu);
        recomp_call(c, 0x99dadbu);
    }
    s3_verify_return(c, 0x0099db4cu);
L_0099db4c: ;
    s3_instruction(c, 0x0099db4cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0099db4c MOV EAX,ESI */
    s3_instruction(c, 0x0099db4eu, 1u, 0x5eull, 0x0ull);
    {   /* 0099db4e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0099db4fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0099db4f RET 0x4 */
}
void fn_0099dbdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099dbdcu, 3u, 0xce983ull, 0x0ull);
    {   /* 0099dbdc SUB ECX,0xc */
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
    s3_instruction(c, 0x0099dbdfu, 5u, 0xffffff6ee9ull, 0x0ull);
    c->eip = 0x99dbdfu; recomp_jump(c, 0x99db52u); return;  /* 0099dbdf JMP 0x99db52 */
}
