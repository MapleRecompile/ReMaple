#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008011fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008011fau, 1u, 0x55ull, 0x0ull);
    {   /* 008011fa PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008011fbu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008011fb MOV EBP,ESP */
    s3_instruction(c, 0x008011fdu, 1u, 0x56ull, 0x0ull);
    {   /* 008011fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008011feu, 1u, 0x57ull, 0x0ull);
    {   /* 008011fe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008011ffu, 2u, 0xff33ull, 0x0ull);
    {   /* 008011ff XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00801201u, 2u, 0xd233ull, 0x0ull);
    {   /* 00801201 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00801203: ;
    s3_instruction(c, 0x00801203u, 3u, 0x1728dull, 0x0ull);
    c->r[6] = (c->r[2] + 0x1u);  /* 00801203 LEA ESI,dword ptr [EDX + 0x1] */
    s3_instruction(c, 0x00801206u, 3u, 0xefe83ull, 0x0ull);
    {   /* 00801206 CMP ESI,0xe */
        uint32_t a_ = c->r[6], b_ = 0xeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00801209u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080121d; }  /* 00801209 JE 0x80121d */
    s3_instruction(c, 0x0080120bu, 3u, 0x14fe83ull, 0x0ull);
    {   /* 0080120b CMP ESI,0x14 */
        uint32_t a_ = c->r[6], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080120eu, 6u, 0x18d8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008013a1; }  /* 0080120e JLE 0x8013a1 */
    s3_instruction(c, 0x00801214u, 3u, 0x30fe83ull, 0x0ull);
    {   /* 00801214 CMP ESI,0x30 */
        uint32_t a_ = c->r[6], b_ = 0x30u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00801217u, 6u, 0x1848f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008013a1; }  /* 00801217 JG 0x8013a1 */
L_0080121d: ;
    s3_instruction(c, 0x0080121du, 7u, 0xbe2260d5048bull, 0x0ull);
    c->r[0] = rd32((c->r[2] * 8u + 0xbe2260u));  /* 0080121d MOV EAX,dword ptr [EDX*0x8 + 0xbe2260] */
    s3_instruction(c, 0x00801224u, 3u, 0x8453bull, 0x0ull);
    {   /* 00801224 CMP EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00801227u, 6u, 0x1748d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008013a1; }  /* 00801227 JGE 0x8013a1 */
    s3_instruction(c, 0x0080122du, 3u, 0x20c083ull, 0x0ull);
    {   /* 0080122d ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x00801230u, 3u, 0x84539ull, 0x0ull);
    {   /* 00801230 CMP dword ptr [EBP + 0x8],EAX */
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
    s3_instruction(c, 0x00801233u, 6u, 0x1688d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008013a1; }  /* 00801233 JGE 0x8013a1 */
    s3_instruction(c, 0x00801239u, 7u, 0xbe2264d5048bull, 0x0ull);
    c->r[0] = rd32((c->r[2] * 8u + 0xbe2264u));  /* 00801239 MOV EAX,dword ptr [EDX*0x8 + 0xbe2264] */
    s3_instruction(c, 0x00801240u, 3u, 0xc453bull, 0x0ull);
    {   /* 00801240 CMP EAX,dword ptr [EBP + 0xc] */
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
    s3_instruction(c, 0x00801243u, 6u, 0x1588d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008013a1; }  /* 00801243 JGE 0x8013a1 */
    s3_instruction(c, 0x00801249u, 3u, 0x20c083ull, 0x0ull);
    {   /* 00801249 ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x0080124cu, 3u, 0xc4539ull, 0x0ull);
    {   /* 0080124c CMP dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0080124fu, 6u, 0x14c8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008013a1; }  /* 0080124f JGE 0x8013a1 */
    s3_instruction(c, 0x00801255u, 3u, 0xefe83ull, 0x0ull);
    {   /* 00801255 CMP ESI,0xe */
        uint32_t a_ = c->r[6], b_ = 0xeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00801258u, 2u, 0x2175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0080127b; }  /* 00801258 JNE 0x80127b */
    s3_instruction(c, 0x0080125au, 6u, 0x5a0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5a0u));  /* 0080125a MOV EAX,dword ptr [ECX + 0x5a0] */
    s3_instruction(c, 0x00801260u, 2u, 0xc72bull, 0x0ull);
    {   /* 00801260 SUB EAX,EDI */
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
    s3_instruction(c, 0x00801262u, 6u, 0x17b840full, 0x0ull);
    if (c->eflags_zf) { goto L_008013e3; }  /* 00801262 JE 0x8013e3 */
    s3_instruction(c, 0x00801268u, 1u, 0x48ull, 0x0ull);
    {   /* 00801268 DEC EAX */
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
    s3_instruction(c, 0x00801269u, 6u, 0x170840full, 0x0ull);
    if (c->eflags_zf) { goto L_008013df; }  /* 00801269 JE 0x8013df */
    s3_instruction(c, 0x0080126fu, 1u, 0x48ull, 0x0ull);
    {   /* 0080126f DEC EAX */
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
    s3_instruction(c, 0x00801270u, 6u, 0x165840full, 0x0ull);
    if (c->eflags_zf) { goto L_008013db; }  /* 00801270 JE 0x8013db */
    s3_instruction(c, 0x00801276u, 5u, 0x126e9ull, 0x0ull);
    goto L_008013a1;  /* 00801276 JMP 0x8013a1 */
L_0080127b: ;
    s3_instruction(c, 0x0080127bu, 3u, 0x15fe83ull, 0x0ull);
    {   /* 0080127b CMP ESI,0x15 */
        uint32_t a_ = c->r[6], b_ = 0x15u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080127eu, 2u, 0x2175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008012a1; }  /* 0080127e JNE 0x8012a1 */
    s3_instruction(c, 0x00801280u, 6u, 0x5a0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5a0u));  /* 00801280 MOV EAX,dword ptr [ECX + 0x5a0] */
    s3_instruction(c, 0x00801286u, 2u, 0xc72bull, 0x0ull);
    {   /* 00801286 SUB EAX,EDI */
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
    s3_instruction(c, 0x00801288u, 6u, 0x161840full, 0x0ull);
    if (c->eflags_zf) { goto L_008013ef; }  /* 00801288 JE 0x8013ef */
    s3_instruction(c, 0x0080128eu, 1u, 0x48ull, 0x0ull);
    {   /* 0080128e DEC EAX */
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
    s3_instruction(c, 0x0080128fu, 6u, 0x156840full, 0x0ull);
    if (c->eflags_zf) { goto L_008013eb; }  /* 0080128f JE 0x8013eb */
    s3_instruction(c, 0x00801295u, 1u, 0x48ull, 0x0ull);
    {   /* 00801295 DEC EAX */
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
    s3_instruction(c, 0x00801296u, 6u, 0x14b840full, 0x0ull);
    if (c->eflags_zf) { goto L_008013e7; }  /* 00801296 JE 0x8013e7 */
    s3_instruction(c, 0x0080129cu, 5u, 0x100e9ull, 0x0ull);
    goto L_008013a1;  /* 0080129c JMP 0x8013a1 */
L_008012a1: ;
    s3_instruction(c, 0x008012a1u, 3u, 0x1dfe83ull, 0x0ull);
    {   /* 008012a1 CMP ESI,0x1d */
        uint32_t a_ = c->r[6], b_ = 0x1du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008012a4u, 2u, 0x2175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008012c7; }  /* 008012a4 JNE 0x8012c7 */
    s3_instruction(c, 0x008012a6u, 6u, 0x5a0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5a0u));  /* 008012a6 MOV EAX,dword ptr [ECX + 0x5a0] */
    s3_instruction(c, 0x008012acu, 2u, 0xc72bull, 0x0ull);
    {   /* 008012ac SUB EAX,EDI */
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
    s3_instruction(c, 0x008012aeu, 6u, 0x147840full, 0x0ull);
    if (c->eflags_zf) { goto L_008013fb; }  /* 008012ae JE 0x8013fb */
    s3_instruction(c, 0x008012b4u, 1u, 0x48ull, 0x0ull);
    {   /* 008012b4 DEC EAX */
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
    s3_instruction(c, 0x008012b5u, 6u, 0x13c840full, 0x0ull);
    if (c->eflags_zf) { goto L_008013f7; }  /* 008012b5 JE 0x8013f7 */
    s3_instruction(c, 0x008012bbu, 1u, 0x48ull, 0x0ull);
    {   /* 008012bb DEC EAX */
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
    s3_instruction(c, 0x008012bcu, 6u, 0x131840full, 0x0ull);
    if (c->eflags_zf) { goto L_008013f3; }  /* 008012bc JE 0x8013f3 */
    s3_instruction(c, 0x008012c2u, 5u, 0xdae9ull, 0x0ull);
    goto L_008013a1;  /* 008012c2 JMP 0x8013a1 */
L_008012c7: ;
    s3_instruction(c, 0x008012c7u, 3u, 0x16fe83ull, 0x0ull);
    {   /* 008012c7 CMP ESI,0x16 */
        uint32_t a_ = c->r[6], b_ = 0x16u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008012cau, 2u, 0x2175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008012ed; }  /* 008012ca JNE 0x8012ed */
    s3_instruction(c, 0x008012ccu, 6u, 0x5a0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5a0u));  /* 008012cc MOV EAX,dword ptr [ECX + 0x5a0] */
    s3_instruction(c, 0x008012d2u, 2u, 0xc72bull, 0x0ull);
    {   /* 008012d2 SUB EAX,EDI */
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
    s3_instruction(c, 0x008012d4u, 6u, 0x12d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00801407; }  /* 008012d4 JE 0x801407 */
    s3_instruction(c, 0x008012dau, 1u, 0x48ull, 0x0ull);
    {   /* 008012da DEC EAX */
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
    s3_instruction(c, 0x008012dbu, 6u, 0x122840full, 0x0ull);
    if (c->eflags_zf) { goto L_00801403; }  /* 008012db JE 0x801403 */
    s3_instruction(c, 0x008012e1u, 1u, 0x48ull, 0x0ull);
    {   /* 008012e1 DEC EAX */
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
    s3_instruction(c, 0x008012e2u, 6u, 0x117840full, 0x0ull);
    if (c->eflags_zf) { goto L_008013ff; }  /* 008012e2 JE 0x8013ff */
    s3_instruction(c, 0x008012e8u, 5u, 0xb4e9ull, 0x0ull);
    goto L_008013a1;  /* 008012e8 JMP 0x8013a1 */
L_008012ed: ;
    s3_instruction(c, 0x008012edu, 3u, 0x17fe83ull, 0x0ull);
    {   /* 008012ed CMP ESI,0x17 */
        uint32_t a_ = c->r[6], b_ = 0x17u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008012f0u, 2u, 0x2175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00801313; }  /* 008012f0 JNE 0x801313 */
    s3_instruction(c, 0x008012f2u, 6u, 0x5a0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5a0u));  /* 008012f2 MOV EAX,dword ptr [ECX + 0x5a0] */
    s3_instruction(c, 0x008012f8u, 2u, 0xc72bull, 0x0ull);
    {   /* 008012f8 SUB EAX,EDI */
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
    s3_instruction(c, 0x008012fau, 6u, 0x113840full, 0x0ull);
    if (c->eflags_zf) { goto L_00801413; }  /* 008012fa JE 0x801413 */
    s3_instruction(c, 0x00801300u, 1u, 0x48ull, 0x0ull);
    {   /* 00801300 DEC EAX */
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
    s3_instruction(c, 0x00801301u, 6u, 0x108840full, 0x0ull);
    if (c->eflags_zf) { goto L_0080140f; }  /* 00801301 JE 0x80140f */
    s3_instruction(c, 0x00801307u, 1u, 0x48ull, 0x0ull);
    {   /* 00801307 DEC EAX */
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
    s3_instruction(c, 0x00801308u, 6u, 0xfd840full, 0x0ull);
    if (c->eflags_zf) { goto L_0080140b; }  /* 00801308 JE 0x80140b */
    s3_instruction(c, 0x0080130eu, 5u, 0x8ee9ull, 0x0ull);
    goto L_008013a1;  /* 0080130e JMP 0x8013a1 */
L_00801313: ;
    s3_instruction(c, 0x00801313u, 3u, 0x1afe83ull, 0x0ull);
    {   /* 00801313 CMP ESI,0x1a */
        uint32_t a_ = c->r[6], b_ = 0x1au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00801316u, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00801336; }  /* 00801316 JNE 0x801336 */
    s3_instruction(c, 0x00801318u, 6u, 0x5a0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5a0u));  /* 00801318 MOV EAX,dword ptr [ECX + 0x5a0] */
    s3_instruction(c, 0x0080131eu, 2u, 0xc72bull, 0x0ull);
    {   /* 0080131e SUB EAX,EDI */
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
    s3_instruction(c, 0x00801320u, 6u, 0xf9840full, 0x0ull);
    if (c->eflags_zf) { goto L_0080141f; }  /* 00801320 JE 0x80141f */
    s3_instruction(c, 0x00801326u, 1u, 0x48ull, 0x0ull);
    {   /* 00801326 DEC EAX */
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
    s3_instruction(c, 0x00801327u, 6u, 0xee840full, 0x0ull);
    if (c->eflags_zf) { goto L_0080141b; }  /* 00801327 JE 0x80141b */
    s3_instruction(c, 0x0080132du, 1u, 0x48ull, 0x0ull);
    {   /* 0080132d DEC EAX */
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
    s3_instruction(c, 0x0080132eu, 6u, 0xe3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00801417; }  /* 0080132e JE 0x801417 */
    s3_instruction(c, 0x00801334u, 2u, 0x6bebull, 0x0ull);
    goto L_008013a1;  /* 00801334 JMP 0x8013a1 */
L_00801336: ;
    s3_instruction(c, 0x00801336u, 3u, 0x1bfe83ull, 0x0ull);
    {   /* 00801336 CMP ESI,0x1b */
        uint32_t a_ = c->r[6], b_ = 0x1bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00801339u, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00801359; }  /* 00801339 JNE 0x801359 */
    s3_instruction(c, 0x0080133bu, 6u, 0x5a0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5a0u));  /* 0080133b MOV EAX,dword ptr [ECX + 0x5a0] */
    s3_instruction(c, 0x00801341u, 2u, 0xc72bull, 0x0ull);
    {   /* 00801341 SUB EAX,EDI */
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
    s3_instruction(c, 0x00801343u, 6u, 0xe2840full, 0x0ull);
    if (c->eflags_zf) { goto L_0080142b; }  /* 00801343 JE 0x80142b */
    s3_instruction(c, 0x00801349u, 1u, 0x48ull, 0x0ull);
    {   /* 00801349 DEC EAX */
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
    s3_instruction(c, 0x0080134au, 6u, 0xd7840full, 0x0ull);
    if (c->eflags_zf) { goto L_00801427; }  /* 0080134a JE 0x801427 */
    s3_instruction(c, 0x00801350u, 1u, 0x48ull, 0x0ull);
    {   /* 00801350 DEC EAX */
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
    s3_instruction(c, 0x00801351u, 6u, 0xcc840full, 0x0ull);
    if (c->eflags_zf) { goto L_00801423; }  /* 00801351 JE 0x801423 */
    s3_instruction(c, 0x00801357u, 2u, 0x48ebull, 0x0ull);
    goto L_008013a1;  /* 00801357 JMP 0x8013a1 */
L_00801359: ;
    s3_instruction(c, 0x00801359u, 3u, 0x1cfe83ull, 0x0ull);
    {   /* 00801359 CMP ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080135cu, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0080137c; }  /* 0080135c JNE 0x80137c */
    s3_instruction(c, 0x0080135eu, 6u, 0x5a0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5a0u));  /* 0080135e MOV EAX,dword ptr [ECX + 0x5a0] */
    s3_instruction(c, 0x00801364u, 2u, 0xc72bull, 0x0ull);
    {   /* 00801364 SUB EAX,EDI */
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
    s3_instruction(c, 0x00801366u, 6u, 0xcb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00801437; }  /* 00801366 JE 0x801437 */
    s3_instruction(c, 0x0080136cu, 1u, 0x48ull, 0x0ull);
    {   /* 0080136c DEC EAX */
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
    s3_instruction(c, 0x0080136du, 6u, 0xc0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00801433; }  /* 0080136d JE 0x801433 */
    s3_instruction(c, 0x00801373u, 1u, 0x48ull, 0x0ull);
    {   /* 00801373 DEC EAX */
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
    s3_instruction(c, 0x00801374u, 6u, 0xb5840full, 0x0ull);
    if (c->eflags_zf) { goto L_0080142f; }  /* 00801374 JE 0x80142f */
    s3_instruction(c, 0x0080137au, 2u, 0x25ebull, 0x0ull);
    goto L_008013a1;  /* 0080137a JMP 0x8013a1 */
L_0080137c: ;
    s3_instruction(c, 0x0080137cu, 3u, 0x2efe83ull, 0x0ull);
    {   /* 0080137c CMP ESI,0x2e */
        uint32_t a_ = c->r[6], b_ = 0x2eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080137fu, 6u, 0xc3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00801448; }  /* 0080137f JNE 0x801448 */
    s3_instruction(c, 0x00801385u, 6u, 0x5a0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5a0u));  /* 00801385 MOV EAX,dword ptr [ECX + 0x5a0] */
    s3_instruction(c, 0x0080138bu, 2u, 0xc72bull, 0x0ull);
    {   /* 0080138b SUB EAX,EDI */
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
    s3_instruction(c, 0x0080138du, 6u, 0xb1840full, 0x0ull);
    if (c->eflags_zf) { goto L_00801444; }  /* 0080138d JE 0x801444 */
    s3_instruction(c, 0x00801393u, 1u, 0x48ull, 0x0ull);
    {   /* 00801393 DEC EAX */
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
    s3_instruction(c, 0x00801394u, 6u, 0xa6840full, 0x0ull);
    if (c->eflags_zf) { goto L_00801440; }  /* 00801394 JE 0x801440 */
    s3_instruction(c, 0x0080139au, 1u, 0x48ull, 0x0ull);
    {   /* 0080139a DEC EAX */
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
    s3_instruction(c, 0x0080139bu, 6u, 0x9a840full, 0x0ull);
    if (c->eflags_zf) { goto L_0080143b; }  /* 0080139b JE 0x80143b */
L_008013a1: ;
    s3_instruction(c, 0x008013a1u, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 008013a1 MOV EDX,ESI */
    s3_instruction(c, 0x008013a3u, 3u, 0x32fa83ull, 0x0ull);
    {   /* 008013a3 CMP EDX,0x32 */
        uint32_t a_ = c->r[2], b_ = 0x32u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008013a6u, 6u, 0xfffffe57820full, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00801203; }  /* 008013a6 JB 0x801203 */
    s3_instruction(c, 0x008013acu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008013ac MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008013afu, 3u, 0x2ef883ull, 0x0ull);
    {   /* 008013af CMP EAX,0x2e */
        uint32_t a_ = c->r[0], b_ = 0x2eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008013b2u, 6u, 0x958e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0080144d; }  /* 008013b2 JLE 0x80144d */
    s3_instruction(c, 0x008013b8u, 3u, 0x4ef883ull, 0x0ull);
    {   /* 008013b8 CMP EAX,0x4e */
        uint32_t a_ = c->r[0], b_ = 0x4eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008013bbu, 6u, 0x8c8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0080144d; }  /* 008013bb JGE 0x80144d */
    s3_instruction(c, 0x008013c1u, 4u, 0xb0c7d83ull, 0x0ull);
    {   /* 008013c1 CMP dword ptr [EBP + 0xc],0xb */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008013c5u, 6u, 0x828e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0080144d; }  /* 008013c5 JLE 0x80144d */
    s3_instruction(c, 0x008013cbu, 4u, 0x2b0c7d83ull, 0x0ull);
    {   /* 008013cb CMP dword ptr [EBP + 0xc],0x2b */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x2bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008013cfu, 2u, 0x7c7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0080144d; }  /* 008013cf JGE 0x80144d */
    s3_instruction(c, 0x008013d1u, 5u, 0xc8b8ull, 0x0ull);
    c->r[0] = 0xc8u;  /* 008013d1 MOV EAX,0xc8 */
    s3_instruction(c, 0x008013d6u, 5u, 0x93e9ull, 0x0ull);
    goto L_0080146e;  /* 008013d6 JMP 0x80146e */
L_008013db: ;
    s3_instruction(c, 0x008013dbu, 2u, 0x266aull, 0x0ull);
    {   /* 008013db PUSH 0x26 */
        uint32_t v_ = 0x26u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008013ddu, 2u, 0x5eebull, 0x0ull);
    goto L_0080143d;  /* 008013dd JMP 0x80143d */
L_008013df: ;
    s3_instruction(c, 0x008013dfu, 2u, 0x1e6aull, 0x0ull);
    {   /* 008013df PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008013e1u, 2u, 0x5aebull, 0x0ull);
    goto L_0080143d;  /* 008013e1 JMP 0x80143d */
L_008013e3: ;
    s3_instruction(c, 0x008013e3u, 2u, 0xe6aull, 0x0ull);
    {   /* 008013e3 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008013e5u, 2u, 0x56ebull, 0x0ull);
    goto L_0080143d;  /* 008013e5 JMP 0x80143d */
L_008013e7: ;
    s3_instruction(c, 0x008013e7u, 2u, 0x276aull, 0x0ull);
    {   /* 008013e7 PUSH 0x27 */
        uint32_t v_ = 0x27u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008013e9u, 2u, 0x52ebull, 0x0ull);
    goto L_0080143d;  /* 008013e9 JMP 0x80143d */
L_008013eb: ;
    s3_instruction(c, 0x008013ebu, 2u, 0x1f6aull, 0x0ull);
    {   /* 008013eb PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008013edu, 2u, 0x4eebull, 0x0ull);
    goto L_0080143d;  /* 008013ed JMP 0x80143d */
L_008013ef: ;
    s3_instruction(c, 0x008013efu, 2u, 0x156aull, 0x0ull);
    {   /* 008013ef PUSH 0x15 */
        uint32_t v_ = 0x15u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008013f1u, 2u, 0x4aebull, 0x0ull);
    goto L_0080143d;  /* 008013f1 JMP 0x80143d */
L_008013f3: ;
    s3_instruction(c, 0x008013f3u, 2u, 0x286aull, 0x0ull);
    {   /* 008013f3 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008013f5u, 2u, 0x46ebull, 0x0ull);
    goto L_0080143d;  /* 008013f5 JMP 0x80143d */
L_008013f7: ;
    s3_instruction(c, 0x008013f7u, 2u, 0x206aull, 0x0ull);
    {   /* 008013f7 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008013f9u, 2u, 0x42ebull, 0x0ull);
    goto L_0080143d;  /* 008013f9 JMP 0x80143d */
L_008013fb: ;
    s3_instruction(c, 0x008013fbu, 2u, 0x1d6aull, 0x0ull);
    {   /* 008013fb PUSH 0x1d */
        uint32_t v_ = 0x1du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008013fdu, 2u, 0x3eebull, 0x0ull);
    goto L_0080143d;  /* 008013fd JMP 0x80143d */
L_008013ff: ;
    s3_instruction(c, 0x008013ffu, 2u, 0x296aull, 0x0ull);
    {   /* 008013ff PUSH 0x29 */
        uint32_t v_ = 0x29u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801401u, 2u, 0x3aebull, 0x0ull);
    goto L_0080143d;  /* 00801401 JMP 0x80143d */
L_00801403: ;
    s3_instruction(c, 0x00801403u, 2u, 0x216aull, 0x0ull);
    {   /* 00801403 PUSH 0x21 */
        uint32_t v_ = 0x21u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801405u, 2u, 0x36ebull, 0x0ull);
    goto L_0080143d;  /* 00801405 JMP 0x80143d */
L_00801407: ;
    s3_instruction(c, 0x00801407u, 2u, 0x166aull, 0x0ull);
    {   /* 00801407 PUSH 0x16 */
        uint32_t v_ = 0x16u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801409u, 2u, 0x32ebull, 0x0ull);
    goto L_0080143d;  /* 00801409 JMP 0x80143d */
L_0080140b: ;
    s3_instruction(c, 0x0080140bu, 2u, 0x2a6aull, 0x0ull);
    {   /* 0080140b PUSH 0x2a */
        uint32_t v_ = 0x2au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080140du, 2u, 0x2eebull, 0x0ull);
    goto L_0080143d;  /* 0080140d JMP 0x80143d */
L_0080140f: ;
    s3_instruction(c, 0x0080140fu, 2u, 0x226aull, 0x0ull);
    {   /* 0080140f PUSH 0x22 */
        uint32_t v_ = 0x22u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801411u, 2u, 0x2aebull, 0x0ull);
    goto L_0080143d;  /* 00801411 JMP 0x80143d */
L_00801413: ;
    s3_instruction(c, 0x00801413u, 2u, 0x176aull, 0x0ull);
    {   /* 00801413 PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801415u, 2u, 0x26ebull, 0x0ull);
    goto L_0080143d;  /* 00801415 JMP 0x80143d */
L_00801417: ;
    s3_instruction(c, 0x00801417u, 2u, 0x2b6aull, 0x0ull);
    {   /* 00801417 PUSH 0x2b */
        uint32_t v_ = 0x2bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801419u, 2u, 0x22ebull, 0x0ull);
    goto L_0080143d;  /* 00801419 JMP 0x80143d */
L_0080141b: ;
    s3_instruction(c, 0x0080141bu, 2u, 0x236aull, 0x0ull);
    {   /* 0080141b PUSH 0x23 */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080141du, 2u, 0x1eebull, 0x0ull);
    goto L_0080143d;  /* 0080141d JMP 0x80143d */
L_0080141f: ;
    s3_instruction(c, 0x0080141fu, 2u, 0x1a6aull, 0x0ull);
    {   /* 0080141f PUSH 0x1a */
        uint32_t v_ = 0x1au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801421u, 2u, 0x1aebull, 0x0ull);
    goto L_0080143d;  /* 00801421 JMP 0x80143d */
L_00801423: ;
    s3_instruction(c, 0x00801423u, 2u, 0x2c6aull, 0x0ull);
    {   /* 00801423 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801425u, 2u, 0x16ebull, 0x0ull);
    goto L_0080143d;  /* 00801425 JMP 0x80143d */
L_00801427: ;
    s3_instruction(c, 0x00801427u, 2u, 0x246aull, 0x0ull);
    {   /* 00801427 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801429u, 2u, 0x12ebull, 0x0ull);
    goto L_0080143d;  /* 00801429 JMP 0x80143d */
L_0080142b: ;
    s3_instruction(c, 0x0080142bu, 2u, 0x1b6aull, 0x0ull);
    {   /* 0080142b PUSH 0x1b */
        uint32_t v_ = 0x1bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080142du, 2u, 0xeebull, 0x0ull);
    goto L_0080143d;  /* 0080142d JMP 0x80143d */
L_0080142f: ;
    s3_instruction(c, 0x0080142fu, 2u, 0x2d6aull, 0x0ull);
    {   /* 0080142f PUSH 0x2d */
        uint32_t v_ = 0x2du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801431u, 2u, 0xaebull, 0x0ull);
    goto L_0080143d;  /* 00801431 JMP 0x80143d */
L_00801433: ;
    s3_instruction(c, 0x00801433u, 2u, 0x256aull, 0x0ull);
    {   /* 00801433 PUSH 0x25 */
        uint32_t v_ = 0x25u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801435u, 2u, 0x6ebull, 0x0ull);
    goto L_0080143d;  /* 00801435 JMP 0x80143d */
L_00801437: ;
    s3_instruction(c, 0x00801437u, 2u, 0x1c6aull, 0x0ull);
    {   /* 00801437 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801439u, 2u, 0x2ebull, 0x0ull);
    goto L_0080143d;  /* 00801439 JMP 0x80143d */
L_0080143b: ;
    s3_instruction(c, 0x0080143bu, 2u, 0x306aull, 0x0ull);
    {   /* 0080143b PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0080143d: ;
    s3_instruction(c, 0x0080143du, 1u, 0x58ull, 0x0ull);
    {   /* 0080143d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0080143eu, 2u, 0x2eebull, 0x0ull);
    goto L_0080146e;  /* 0080143e JMP 0x80146e */
L_00801440: ;
    s3_instruction(c, 0x00801440u, 2u, 0x2f6aull, 0x0ull);
    {   /* 00801440 PUSH 0x2f */
        uint32_t v_ = 0x2fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801442u, 2u, 0xf9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0080143d;  /* 00801442 JMP 0x80143d */
L_00801444: ;
    s3_instruction(c, 0x00801444u, 2u, 0x2e6aull, 0x0ull);
    {   /* 00801444 PUSH 0x2e */
        uint32_t v_ = 0x2eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00801446u, 2u, 0xf5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0080143d;  /* 00801446 JMP 0x80143d */
L_00801448: ;
    s3_instruction(c, 0x00801448u, 3u, 0x1428dull, 0x0ull);
    c->r[0] = (c->r[2] + 0x1u);  /* 00801448 LEA EAX,dword ptr [EDX + 0x1] */
    s3_instruction(c, 0x0080144bu, 2u, 0x21ebull, 0x0ull);
    goto L_0080146e;  /* 0080144b JMP 0x80146e */
L_0080144d: ;
    s3_instruction(c, 0x0080144du, 3u, 0x70f883ull, 0x0ull);
    {   /* 0080144d CMP EAX,0x70 */
        uint32_t a_ = c->r[0], b_ = 0x70u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00801450u, 2u, 0x1a7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0080146c; }  /* 00801450 JLE 0x80146c */
    s3_instruction(c, 0x00801452u, 5u, 0x903dull, 0x0ull);
    {   /* 00801452 CMP EAX,0x90 */
        uint32_t a_ = c->r[0], b_ = 0x90u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00801457u, 2u, 0x137dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0080146c; }  /* 00801457 JGE 0x80146c */
    s3_instruction(c, 0x00801459u, 4u, 0xb0c7d83ull, 0x0ull);
    {   /* 00801459 CMP dword ptr [EBP + 0xc],0xb */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080145du, 2u, 0xd7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0080146c; }  /* 0080145d JLE 0x80146c */
    s3_instruction(c, 0x0080145fu, 4u, 0x2b0c7d83ull, 0x0ull);
    {   /* 0080145f CMP dword ptr [EBP + 0xc],0x2b */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x2bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00801463u, 2u, 0x77dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0080146c; }  /* 00801463 JGE 0x80146c */
    s3_instruction(c, 0x00801465u, 5u, 0xc9b8ull, 0x0ull);
    c->r[0] = 0xc9u;  /* 00801465 MOV EAX,0xc9 */
    s3_instruction(c, 0x0080146au, 2u, 0x2ebull, 0x0ull);
    goto L_0080146e;  /* 0080146a JMP 0x80146e */
L_0080146c: ;
    s3_instruction(c, 0x0080146cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0080146c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080146e: ;
    s3_instruction(c, 0x0080146eu, 1u, 0x5full, 0x0ull);
    {   /* 0080146e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0080146fu, 1u, 0x5eull, 0x0ull);
    {   /* 0080146f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00801470u, 1u, 0x5dull, 0x0ull);
    {   /* 00801470 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00801471u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00801471 RET 0x8 */
}
