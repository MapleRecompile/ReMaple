#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a80104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80104u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a80104 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a8010au, 5u, 0xff983814e9ull, 0x0ull);
    c->eip = 0xa8010au; recomp_jump(c, 0x403923u); return;  /* 00a8010a JMP 0x403923 */
}
void fn_00a8010f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8010fu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a8010f MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a80112u, 5u, 0xff98327de9ull, 0x0ull);
    c->eip = 0xa80112u; recomp_jump(c, 0x403394u); return;  /* 00a80112 JMP 0x403394 */
}
void fn_00a80117(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80117u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a80117 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a8011du, 5u, 0xff983801e9ull, 0x0ull);
    c->eip = 0xa8011du; recomp_jump(c, 0x403923u); return;  /* 00a8011d JMP 0x403923 */
}
void fn_00a80122(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80122u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a80122 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a80125u, 5u, 0xff98326ae9ull, 0x0ull);
    c->eip = 0xa80125u; recomp_jump(c, 0x403394u); return;  /* 00a80125 JMP 0x403394 */
}
void fn_00a8012a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8012au, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a8012a LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a8012du, 5u, 0xff983262e9ull, 0x0ull);
    c->eip = 0xa8012du; recomp_jump(c, 0x403394u); return;  /* 00a8012d JMP 0x403394 */
}
void fn_00a80132(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80132u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a80132 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a80135u, 5u, 0xff98325ae9ull, 0x0ull);
    c->eip = 0xa80135u; recomp_jump(c, 0x403394u); return;  /* 00a80135 JMP 0x403394 */
}
void fn_00a8013a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8013au, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a8013a LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a80140u, 5u, 0xff9837dee9ull, 0x0ull);
    c->eip = 0xa80140u; recomp_jump(c, 0x403923u); return;  /* 00a80140 JMP 0x403923 */
}
void fn_00a80145(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80145u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a80145 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a80148u, 5u, 0xff983247e9ull, 0x0ull);
    c->eip = 0xa80148u; recomp_jump(c, 0x403394u); return;  /* 00a80148 JMP 0x403394 */
}
void fn_00a8014d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8014du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8014d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a80150u, 5u, 0xff994414e9ull, 0x0ull);
    c->eip = 0xa80150u; recomp_jump(c, 0x414569u); return;  /* 00a80150 JMP 0x414569 */
}
void fn_00a80155(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80155u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a80155 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a80158u, 5u, 0xff982501e9ull, 0x0ull);
    c->eip = 0xa80158u; recomp_jump(c, 0x40265eu); return;  /* 00a80158 JMP 0x40265e */
}
void fn_00a8015d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8015du, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00a8015d LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a80163u, 5u, 0xff9837bbe9ull, 0x0ull);
    c->eip = 0xa80163u; recomp_jump(c, 0x403923u); return;  /* 00a80163 JMP 0x403923 */
}
void fn_00a80168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80168u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a80168 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a8016eu, 5u, 0xff9837b0e9ull, 0x0ull);
    c->eip = 0xa8016eu; recomp_jump(c, 0x403923u); return;  /* 00a8016e JMP 0x403923 */
}
void fn_00a80173(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80173u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00a80173 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a80179u, 5u, 0xff9837a5e9ull, 0x0ull);
    c->eip = 0xa80179u; recomp_jump(c, 0x403923u); return;  /* 00a80179 JMP 0x403923 */
}
void fn_00a8017e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8017eu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a8017e LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a80184u, 5u, 0xff98379ae9ull, 0x0ull);
    c->eip = 0xa80184u; recomp_jump(c, 0x403923u); return;  /* 00a80184 JMP 0x403923 */
}
void fn_00a80189(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80189u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a80189 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a8018fu, 5u, 0xff98378fe9ull, 0x0ull);
    c->eip = 0xa8018fu; recomp_jump(c, 0x403923u); return;  /* 00a8018f JMP 0x403923 */
}
void fn_00a80194(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80194u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a80194 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a80197u, 5u, 0xff983787e9ull, 0x0ull);
    c->eip = 0xa80197u; recomp_jump(c, 0x403923u); return;  /* 00a80197 JMP 0x403923 */
}
void fn_00a8019c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8019cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a8019c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a8019fu, 5u, 0xff98377fe9ull, 0x0ull);
    c->eip = 0xa8019fu; recomp_jump(c, 0x403923u); return;  /* 00a8019f JMP 0x403923 */
}
void fn_00a801a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a801a4u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a801a4 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a801aau, 5u, 0xff983774e9ull, 0x0ull);
    c->eip = 0xa801aau; recomp_jump(c, 0x403923u); return;  /* 00a801aa JMP 0x403923 */
}
void fn_00a801af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a801afu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00a801af LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a801b5u, 5u, 0xff983769e9ull, 0x0ull);
    c->eip = 0xa801b5u; recomp_jump(c, 0x403923u); return;  /* 00a801b5 JMP 0x403923 */
}
void fn_00a801ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a801bau, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a801ba LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a801bdu, 5u, 0xff983761e9ull, 0x0ull);
    c->eip = 0xa801bdu; recomp_jump(c, 0x403923u); return;  /* 00a801bd JMP 0x403923 */
}
void fn_00a801c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a801c2u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a801c2 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a801c5u, 5u, 0xff983759e9ull, 0x0ull);
    c->eip = 0xa801c5u; recomp_jump(c, 0x403923u); return;  /* 00a801c5 JMP 0x403923 */
}
void fn_00a801ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a801cau, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a801ca LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a801cdu, 5u, 0xff983751e9ull, 0x0ull);
    c->eip = 0xa801cdu; recomp_jump(c, 0x403923u); return;  /* 00a801cd JMP 0x403923 */
}
void fn_00a801d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a801d2u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a801d2 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a801d5u, 5u, 0xff983749e9ull, 0x0ull);
    c->eip = 0xa801d5u; recomp_jump(c, 0x403923u); return;  /* 00a801d5 JMP 0x403923 */
}
void fn_00a801da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a801dau, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a801da LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a801ddu, 5u, 0xff994387e9ull, 0x0ull);
    c->eip = 0xa801ddu; recomp_jump(c, 0x414569u); return;  /* 00a801dd JMP 0x414569 */
}
void fn_00a801e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a801e2u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00a801e2 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a801e5u, 5u, 0xff982474e9ull, 0x0ull);
    c->eip = 0xa801e5u; recomp_jump(c, 0x40265eu); return;  /* 00a801e5 JMP 0x40265e */
}
void fn_00a801ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a801eau, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a801ea LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a801f0u, 5u, 0xff98372ee9ull, 0x0ull);
    c->eip = 0xa801f0u; recomp_jump(c, 0x403923u); return;  /* 00a801f0 JMP 0x403923 */
}
void fn_00a801f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a801f5u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a801f5 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a801f8u, 5u, 0xff983726e9ull, 0x0ull);
    c->eip = 0xa801f8u; recomp_jump(c, 0x403923u); return;  /* 00a801f8 JMP 0x403923 */
}
void fn_00a801fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a801fdu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a801fd LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a80200u, 5u, 0xff98371ee9ull, 0x0ull);
    c->eip = 0xa80200u; recomp_jump(c, 0x403923u); return;  /* 00a80200 JMP 0x403923 */
}
void fn_00a80205(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80205u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a80205 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a80208u, 5u, 0xff983716e9ull, 0x0ull);
    c->eip = 0xa80208u; recomp_jump(c, 0x403923u); return;  /* 00a80208 JMP 0x403923 */
}
void fn_00a8020d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8020du, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a8020d MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a80210u, 5u, 0xff98317fe9ull, 0x0ull);
    c->eip = 0xa80210u; recomp_jump(c, 0x403394u); return;  /* 00a80210 JMP 0x403394 */
}
void fn_00a80215(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80215u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00a80215 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a8021bu, 5u, 0xff983703e9ull, 0x0ull);
    c->eip = 0xa8021bu; recomp_jump(c, 0x403923u); return;  /* 00a8021b JMP 0x403923 */
}
void fn_00a80220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80220u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a80220 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a80226u, 5u, 0xff9836f8e9ull, 0x0ull);
    c->eip = 0xa80226u; recomp_jump(c, 0x403923u); return;  /* 00a80226 JMP 0x403923 */
}
void fn_00a8022b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8022bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8022b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8022eu, 5u, 0xff983161e9ull, 0x0ull);
    c->eip = 0xa8022eu; recomp_jump(c, 0x403394u); return;  /* 00a8022e JMP 0x403394 */
}
void fn_00a80233(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80233u, 6u, 0xffffff2c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff2cu));  /* 00a80233 MOV EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00a80239u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a80239 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8023cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8023c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8023eu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8024c; }  /* 00a8023e JE 0xa8024c */
    s3_instruction(c, 0x00a80244u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a80244 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a80247u, 5u, 0xff99431de9ull, 0x0ull);
    c->eip = 0xa80247u; recomp_jump(c, 0x414569u); return;  /* 00a80247 JMP 0x414569 */
L_00a8024c: ;
    s3_instruction(c, 0x00a8024cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8024c RET */
}
void fn_00a80258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80258u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a80258 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a8025bu, 5u, 0xff9942dde9ull, 0x0ull);
    c->eip = 0xa8025bu; recomp_jump(c, 0x41453du); return;  /* 00a8025b JMP 0x41453d */
}
void fn_00a80260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80260u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a80260 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a80263u, 5u, 0xff99435ee9ull, 0x0ull);
    c->eip = 0xa80263u; recomp_jump(c, 0x4145c6u); return;  /* 00a80263 JMP 0x4145c6 */
}
void fn_00a80268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80268u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a80268 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8026bu, 5u, 0xff983124e9ull, 0x0ull);
    c->eip = 0xa8026bu; recomp_jump(c, 0x403394u); return;  /* 00a8026b JMP 0x403394 */
}
void fn_00a80270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80270u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a80270 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80273u, 5u, 0xff99434ee9ull, 0x0ull);
    c->eip = 0xa80273u; recomp_jump(c, 0x4145c6u); return;  /* 00a80273 JMP 0x4145c6 */
}
void fn_00a80278(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80278u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a80278 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8027bu, 5u, 0xff9823dee9ull, 0x0ull);
    c->eip = 0xa8027bu; recomp_jump(c, 0x40265eu); return;  /* 00a8027b JMP 0x40265e */
}
void fn_00a80280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80280u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00a80280 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00a80283u, 5u, 0xff9823d6e9ull, 0x0ull);
    c->eip = 0xa80283u; recomp_jump(c, 0x40265eu); return;  /* 00a80283 JMP 0x40265e */
}
void fn_00a80288(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80288u, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00a80288 LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00a8028bu, 5u, 0xff9823cee9ull, 0x0ull);
    c->eip = 0xa8028bu; recomp_jump(c, 0x40265eu); return;  /* 00a8028b JMP 0x40265e */
}
void fn_00a80290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80290u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a80290 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a80296u, 5u, 0xff9823c3e9ull, 0x0ull);
    c->eip = 0xa80296u; recomp_jump(c, 0x40265eu); return;  /* 00a80296 JMP 0x40265e */
}
void fn_00a8029b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8029bu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a8029b LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a8029eu, 5u, 0xff9823bbe9ull, 0x0ull);
    c->eip = 0xa8029eu; recomp_jump(c, 0x40265eu); return;  /* 00a8029e JMP 0x40265e */
}
void fn_00a802a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a802a3u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a802a3 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a802a6u, 5u, 0xff9823b3e9ull, 0x0ull);
    c->eip = 0xa802a6u; recomp_jump(c, 0x40265eu); return;  /* 00a802a6 JMP 0x40265e */
}
void fn_00a802ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a802abu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a802ab LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a802aeu, 5u, 0xff9823abe9ull, 0x0ull);
    c->eip = 0xa802aeu; recomp_jump(c, 0x40265eu); return;  /* 00a802ae JMP 0x40265e */
}
void fn_00a802b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a802b3u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a802b3 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a802b9u, 5u, 0xff9823a0e9ull, 0x0ull);
    c->eip = 0xa802b9u; recomp_jump(c, 0x40265eu); return;  /* 00a802b9 JMP 0x40265e */
}
void fn_00a802be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a802beu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a802be LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a802c4u, 5u, 0xff982395e9ull, 0x0ull);
    c->eip = 0xa802c4u; recomp_jump(c, 0x40265eu); return;  /* 00a802c4 JMP 0x40265e */
}
void fn_00a802c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a802c9u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a802c9 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a802cfu, 5u, 0xff98238ae9ull, 0x0ull);
    c->eip = 0xa802cfu; recomp_jump(c, 0x40265eu); return;  /* 00a802cf JMP 0x40265e */
}
void fn_00a802d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a802d4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a802d4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a802d7u, 5u, 0xff982382e9ull, 0x0ull);
    c->eip = 0xa802d7u; recomp_jump(c, 0x40265eu); return;  /* 00a802d7 JMP 0x40265e */
}
void fn_00a802dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a802dcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a802dc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a802dfu, 5u, 0xff98237ae9ull, 0x0ull);
    c->eip = 0xa802dfu; recomp_jump(c, 0x40265eu); return;  /* 00a802df JMP 0x40265e */
}
void fn_00a802e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a802e4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a802e4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a802e7u, 5u, 0xff982372e9ull, 0x0ull);
    c->eip = 0xa802e7u; recomp_jump(c, 0x40265eu); return;  /* 00a802e7 JMP 0x40265e */
}
void fn_00a802ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a802ecu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a802ec LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a802efu, 5u, 0xff98236ae9ull, 0x0ull);
    c->eip = 0xa802efu; recomp_jump(c, 0x40265eu); return;  /* 00a802ef JMP 0x40265e */
}
void fn_00a802f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a802f4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a802f4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a802f7u, 5u, 0xff982362e9ull, 0x0ull);
    c->eip = 0xa802f7u; recomp_jump(c, 0x40265eu); return;  /* 00a802f7 JMP 0x40265e */
}
void fn_00a802fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a802fcu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00a802fc LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a80302u, 5u, 0xff98361ce9ull, 0x0ull);
    c->eip = 0xa80302u; recomp_jump(c, 0x403923u); return;  /* 00a80302 JMP 0x403923 */
}
void fn_00a80307(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80307u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a80307 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a8030du, 5u, 0xff983611e9ull, 0x0ull);
    c->eip = 0xa8030du; recomp_jump(c, 0x403923u); return;  /* 00a8030d JMP 0x403923 */
}
void fn_00a80312(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80312u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00a80312 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00a80315u, 5u, 0xff98307ae9ull, 0x0ull);
    c->eip = 0xa80315u; recomp_jump(c, 0x403394u); return;  /* 00a80315 JMP 0x403394 */
}
void fn_00a8031a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8031au, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00a8031a LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00a80320u, 5u, 0xff9835fee9ull, 0x0ull);
    c->eip = 0xa80320u; recomp_jump(c, 0x403923u); return;  /* 00a80320 JMP 0x403923 */
}
void fn_00a80325(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80325u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a80325 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a80328u, 5u, 0xff982301e9ull, 0x0ull);
    c->eip = 0xa80328u; recomp_jump(c, 0x40262eu); return;  /* 00a80328 JMP 0x40262e */
}
void fn_00a8032d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8032du, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00a8032d MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00a80330u, 5u, 0xff98305fe9ull, 0x0ull);
    c->eip = 0xa80330u; recomp_jump(c, 0x403394u); return;  /* 00a80330 JMP 0x403394 */
}
void fn_00a80335(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80335u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a80335 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a80338u, 5u, 0xff9835e6e9ull, 0x0ull);
    c->eip = 0xa80338u; recomp_jump(c, 0x403923u); return;  /* 00a80338 JMP 0x403923 */
}
void fn_00a8033d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8033du, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8033d LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a80340u, 5u, 0xff9835dee9ull, 0x0ull);
    c->eip = 0xa80340u; recomp_jump(c, 0x403923u); return;  /* 00a80340 JMP 0x403923 */
}
void fn_00a80345(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80345u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a80345 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a80348u, 5u, 0xff9835d6e9ull, 0x0ull);
    c->eip = 0xa80348u; recomp_jump(c, 0x403923u); return;  /* 00a80348 JMP 0x403923 */
}
void fn_00a8034d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8034du, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8034d LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a80350u, 5u, 0xff9835cee9ull, 0x0ull);
    c->eip = 0xa80350u; recomp_jump(c, 0x403923u); return;  /* 00a80350 JMP 0x403923 */
}
void fn_00a80355(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80355u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a80355 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a80358u, 5u, 0xff9822d1e9ull, 0x0ull);
    c->eip = 0xa80358u; recomp_jump(c, 0x40262eu); return;  /* 00a80358 JMP 0x40262e */
}
void fn_00a8035d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8035du, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00a8035d MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00a80360u, 5u, 0xff98302fe9ull, 0x0ull);
    c->eip = 0xa80360u; recomp_jump(c, 0x403394u); return;  /* 00a80360 JMP 0x403394 */
}
void fn_00a80365(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80365u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a80365 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a80368u, 5u, 0xff9835b6e9ull, 0x0ull);
    c->eip = 0xa80368u; recomp_jump(c, 0x403923u); return;  /* 00a80368 JMP 0x403923 */
}
void fn_00a8036d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8036du, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00a8036d MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00a80370u, 5u, 0xff98301fe9ull, 0x0ull);
    c->eip = 0xa80370u; recomp_jump(c, 0x403394u); return;  /* 00a80370 JMP 0x403394 */
}
void fn_00a80375(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80375u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00a80375 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00a8037bu, 5u, 0xff9835a3e9ull, 0x0ull);
    c->eip = 0xa8037bu; recomp_jump(c, 0x403923u); return;  /* 00a8037b JMP 0x403923 */
}
void fn_00a80380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80380u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a80380 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a80383u, 5u, 0xff982299e9ull, 0x0ull);
    c->eip = 0xa80383u; recomp_jump(c, 0x402621u); return;  /* 00a80383 JMP 0x402621 */
}
void fn_00a80388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80388u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a80388 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8038bu, 5u, 0xff983593e9ull, 0x0ull);
    c->eip = 0xa8038bu; recomp_jump(c, 0x403923u); return;  /* 00a8038b JMP 0x403923 */
}
void fn_00a80390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80390u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a80390 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a80393u, 5u, 0xff98358be9ull, 0x0ull);
    c->eip = 0xa80393u; recomp_jump(c, 0x403923u); return;  /* 00a80393 JMP 0x403923 */
}
void fn_00a80398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80398u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a80398 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a8039eu, 5u, 0xff983580e9ull, 0x0ull);
    c->eip = 0xa8039eu; recomp_jump(c, 0x403923u); return;  /* 00a8039e JMP 0x403923 */
}
void fn_00a803a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a803a3u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a803a3 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a803a6u, 5u, 0xff983578e9ull, 0x0ull);
    c->eip = 0xa803a6u; recomp_jump(c, 0x403923u); return;  /* 00a803a6 JMP 0x403923 */
}
void fn_00a803ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a803abu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a803ab LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a803aeu, 5u, 0xff983570e9ull, 0x0ull);
    c->eip = 0xa803aeu; recomp_jump(c, 0x403923u); return;  /* 00a803ae JMP 0x403923 */
}
void fn_00a803b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a803b3u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00a803b3 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00a803b6u, 5u, 0xff982273e9ull, 0x0ull);
    c->eip = 0xa803b6u; recomp_jump(c, 0x40262eu); return;  /* 00a803b6 JMP 0x40262e */
}
void fn_00a803bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a803bbu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a803bb LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a803beu, 5u, 0xff9941a6e9ull, 0x0ull);
    c->eip = 0xa803beu; recomp_jump(c, 0x414569u); return;  /* 00a803be JMP 0x414569 */
}
void fn_00a803c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a803c3u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a803c3 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a803c6u, 5u, 0xff983558e9ull, 0x0ull);
    c->eip = 0xa803c6u; recomp_jump(c, 0x403923u); return;  /* 00a803c6 JMP 0x403923 */
}
void fn_00a803cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a803cbu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a803cb LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a803ceu, 5u, 0xff983550e9ull, 0x0ull);
    c->eip = 0xa803ceu; recomp_jump(c, 0x403923u); return;  /* 00a803ce JMP 0x403923 */
}
void fn_00a803d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a803d3u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a803d3 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a803d6u, 5u, 0xff983548e9ull, 0x0ull);
    c->eip = 0xa803d6u; recomp_jump(c, 0x403923u); return;  /* 00a803d6 JMP 0x403923 */
}
void fn_00a803db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a803dbu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a803db LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a803deu, 5u, 0xff983540e9ull, 0x0ull);
    c->eip = 0xa803deu; recomp_jump(c, 0x403923u); return;  /* 00a803de JMP 0x403923 */
}
void fn_00a803e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a803e3u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a803e3 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a803e9u, 5u, 0xff983535e9ull, 0x0ull);
    c->eip = 0xa803e9u; recomp_jump(c, 0x403923u); return;  /* 00a803e9 JMP 0x403923 */
}
void fn_00a803ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a803eeu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a803ee LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a803f1u, 5u, 0xff98352de9ull, 0x0ull);
    c->eip = 0xa803f1u; recomp_jump(c, 0x403923u); return;  /* 00a803f1 JMP 0x403923 */
}
void fn_00a803f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a803f6u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a803f6 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a803f9u, 5u, 0xff983525e9ull, 0x0ull);
    c->eip = 0xa803f9u; recomp_jump(c, 0x403923u); return;  /* 00a803f9 JMP 0x403923 */
}
void fn_00a803fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a803feu, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00a803fe MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a80401u, 5u, 0xff982228e9ull, 0x0ull);
    c->eip = 0xa80401u; recomp_jump(c, 0x40262eu); return;  /* 00a80401 JMP 0x40262e */
}
void fn_00a80406(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80406u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00a80406 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00a80409u, 5u, 0xff99415be9ull, 0x0ull);
    c->eip = 0xa80409u; recomp_jump(c, 0x414569u); return;  /* 00a80409 JMP 0x414569 */
}
void fn_00a8040e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8040eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8040e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a80411u, 5u, 0xff98350de9ull, 0x0ull);
    c->eip = 0xa80411u; recomp_jump(c, 0x403923u); return;  /* 00a80411 JMP 0x403923 */
}
void fn_00a80416(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80416u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00a80416 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00a80419u, 5u, 0xff99414be9ull, 0x0ull);
    c->eip = 0xa80419u; recomp_jump(c, 0x414569u); return;  /* 00a80419 JMP 0x414569 */
}
void fn_00a80428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80428u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a80428 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a8042bu, 5u, 0xff99410de9ull, 0x0ull);
    c->eip = 0xa8042bu; recomp_jump(c, 0x41453du); return;  /* 00a8042b JMP 0x41453d */
}
void fn_00a80430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80430u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a80430 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a80433u, 5u, 0xff99418ee9ull, 0x0ull);
    c->eip = 0xa80433u; recomp_jump(c, 0x4145c6u); return;  /* 00a80433 JMP 0x4145c6 */
}
void fn_00a80438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80438u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a80438 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8043bu, 5u, 0xff982f54e9ull, 0x0ull);
    c->eip = 0xa8043bu; recomp_jump(c, 0x403394u); return;  /* 00a8043b JMP 0x403394 */
}
void fn_00a80440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80440u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a80440 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a80443u, 5u, 0xff982216e9ull, 0x0ull);
    c->eip = 0xa80443u; recomp_jump(c, 0x40265eu); return;  /* 00a80443 JMP 0x40265e */
}
void fn_00a80448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80448u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a80448 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8044bu, 5u, 0xff98220ee9ull, 0x0ull);
    c->eip = 0xa8044bu; recomp_jump(c, 0x40265eu); return;  /* 00a8044b JMP 0x40265e */
}
void fn_00a80450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80450u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a80450 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a80453u, 5u, 0xff982206e9ull, 0x0ull);
    c->eip = 0xa80453u; recomp_jump(c, 0x40265eu); return;  /* 00a80453 JMP 0x40265e */
}
void fn_00a80458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80458u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a80458 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8045bu, 5u, 0xff9821fee9ull, 0x0ull);
    c->eip = 0xa8045bu; recomp_jump(c, 0x40265eu); return;  /* 00a8045b JMP 0x40265e */
}
void fn_00a80460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80460u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a80460 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a80463u, 5u, 0xff9821f6e9ull, 0x0ull);
    c->eip = 0xa80463u; recomp_jump(c, 0x40265eu); return;  /* 00a80463 JMP 0x40265e */
}
void fn_00a80468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80468u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a80468 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8046bu, 5u, 0xff9834b3e9ull, 0x0ull);
    c->eip = 0xa8046bu; recomp_jump(c, 0x403923u); return;  /* 00a8046b JMP 0x403923 */
}
void fn_00a80470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80470u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a80470 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a80473u, 5u, 0xff9834abe9ull, 0x0ull);
    c->eip = 0xa80473u; recomp_jump(c, 0x403923u); return;  /* 00a80473 JMP 0x403923 */
}
void fn_00a80478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80478u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a80478 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8047bu, 5u, 0xff982f14e9ull, 0x0ull);
    c->eip = 0xa8047bu; recomp_jump(c, 0x403394u); return;  /* 00a8047b JMP 0x403394 */
}
void fn_00a80480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80480u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a80480 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a80483u, 5u, 0xff98349be9ull, 0x0ull);
    c->eip = 0xa80483u; recomp_jump(c, 0x403923u); return;  /* 00a80483 JMP 0x403923 */
}
void fn_00a80488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80488u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a80488 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8048bu, 5u, 0xff98219ee9ull, 0x0ull);
    c->eip = 0xa8048bu; recomp_jump(c, 0x40262eu); return;  /* 00a8048b JMP 0x40262e */
}
void fn_00a80490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80490u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a80490 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a80493u, 5u, 0xff982efce9ull, 0x0ull);
    c->eip = 0xa80493u; recomp_jump(c, 0x403394u); return;  /* 00a80493 JMP 0x403394 */
}
void fn_00a80498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80498u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a80498 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a8049bu, 5u, 0xff983483e9ull, 0x0ull);
    c->eip = 0xa8049bu; recomp_jump(c, 0x403923u); return;  /* 00a8049b JMP 0x403923 */
}
void fn_00a804a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a804a0u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00a804a0 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a804a3u, 5u, 0xff994095e9ull, 0x0ull);
    c->eip = 0xa804a3u; recomp_jump(c, 0x41453du); return;  /* 00a804a3 JMP 0x41453d */
}
void fn_00a804a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a804a8u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00a804a8 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a804abu, 5u, 0xff994116e9ull, 0x0ull);
    c->eip = 0xa804abu; recomp_jump(c, 0x4145c6u); return;  /* 00a804ab JMP 0x4145c6 */
}
void fn_00a804bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a804bcu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a804bc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a804bfu, 5u, 0xff982ed0e9ull, 0x0ull);
    c->eip = 0xa804bfu; recomp_jump(c, 0x403394u); return;  /* 00a804bf JMP 0x403394 */
}
void fn_00a804c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a804c4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a804c4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a804c7u, 5u, 0xff982162e9ull, 0x0ull);
    c->eip = 0xa804c7u; recomp_jump(c, 0x40262eu); return;  /* 00a804c7 JMP 0x40262e */
}
void fn_00a804cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a804ccu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a804cc MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a804cfu, 5u, 0xff982ec0e9ull, 0x0ull);
    c->eip = 0xa804cfu; recomp_jump(c, 0x403394u); return;  /* 00a804cf JMP 0x403394 */
}
void fn_00a804d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a804d4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a804d4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a804d7u, 5u, 0xff983447e9ull, 0x0ull);
    c->eip = 0xa804d7u; recomp_jump(c, 0x403923u); return;  /* 00a804d7 JMP 0x403923 */
}
void fn_00a804dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a804dcu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a804dc MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a804dfu, 5u, 0xff98214ae9ull, 0x0ull);
    c->eip = 0xa804dfu; recomp_jump(c, 0x40262eu); return;  /* 00a804df JMP 0x40262e */
}
void fn_00a804e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a804e4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a804e4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a804e7u, 5u, 0xff99407de9ull, 0x0ull);
    c->eip = 0xa804e7u; recomp_jump(c, 0x414569u); return;  /* 00a804e7 JMP 0x414569 */
}
void fn_00a804ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a804ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a804ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a804efu, 5u, 0xff9940d2e9ull, 0x0ull);
    c->eip = 0xa804efu; recomp_jump(c, 0x4145c6u); return;  /* 00a804ef JMP 0x4145c6 */
}
void fn_00a804f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a804f4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a804f4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a804f7u, 5u, 0xff983427e9ull, 0x0ull);
    c->eip = 0xa804f7u; recomp_jump(c, 0x403923u); return;  /* 00a804f7 JMP 0x403923 */
}
void fn_00a804fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a804fcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a804fc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a804ffu, 5u, 0xff98341fe9ull, 0x0ull);
    c->eip = 0xa804ffu; recomp_jump(c, 0x403923u); return;  /* 00a804ff JMP 0x403923 */
}
void fn_00a80504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80504u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a80504 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a80507u, 5u, 0xff994031e9ull, 0x0ull);
    c->eip = 0xa80507u; recomp_jump(c, 0x41453du); return;  /* 00a80507 JMP 0x41453d */
}
void fn_00a8050c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8050cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8050c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8050fu, 5u, 0xff98340fe9ull, 0x0ull);
    c->eip = 0xa8050fu; recomp_jump(c, 0x403923u); return;  /* 00a8050f JMP 0x403923 */
}
void fn_00a80514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80514u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a80514 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a80517u, 5u, 0xff983407e9ull, 0x0ull);
    c->eip = 0xa80517u; recomp_jump(c, 0x403923u); return;  /* 00a80517 JMP 0x403923 */
}
void fn_00a8051c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8051cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8051c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8051fu, 5u, 0xff994045e9ull, 0x0ull);
    c->eip = 0xa8051fu; recomp_jump(c, 0x414569u); return;  /* 00a8051f JMP 0x414569 */
}
void fn_00a80524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80524u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a80524 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a80527u, 5u, 0xff9833f7e9ull, 0x0ull);
    c->eip = 0xa80527u; recomp_jump(c, 0x403923u); return;  /* 00a80527 JMP 0x403923 */
}
void fn_00a80538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80538u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a80538 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a8053bu, 5u, 0xff993ffde9ull, 0x0ull);
    c->eip = 0xa8053bu; recomp_jump(c, 0x41453du); return;  /* 00a8053b JMP 0x41453d */
}
void fn_00a80540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80540u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a80540 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a80543u, 5u, 0xff982e4ce9ull, 0x0ull);
    c->eip = 0xa80543u; recomp_jump(c, 0x403394u); return;  /* 00a80543 JMP 0x403394 */
}
void fn_00a80548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80548u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a80548 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8054bu, 5u, 0xff9820dee9ull, 0x0ull);
    c->eip = 0xa8054bu; recomp_jump(c, 0x40262eu); return;  /* 00a8054b JMP 0x40262e */
}
void fn_00a80550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80550u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a80550 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a80556u, 5u, 0xff9820d3e9ull, 0x0ull);
    c->eip = 0xa80556u; recomp_jump(c, 0x40262eu); return;  /* 00a80556 JMP 0x40262e */
}
void fn_00a8055b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8055bu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a8055b LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a8055eu, 5u, 0xff9820cbe9ull, 0x0ull);
    c->eip = 0xa8055eu; recomp_jump(c, 0x40262eu); return;  /* 00a8055e JMP 0x40262e */
}
void fn_00a80563(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80563u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a80563 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a80566u, 5u, 0xff9820c3e9ull, 0x0ull);
    c->eip = 0xa80566u; recomp_jump(c, 0x40262eu); return;  /* 00a80566 JMP 0x40262e */
}
void fn_00a8056b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8056bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8056b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8056eu, 5u, 0xff993ff6e9ull, 0x0ull);
    c->eip = 0xa8056eu; recomp_jump(c, 0x414569u); return;  /* 00a8056e JMP 0x414569 */
}
void fn_00a80573(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80573u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a80573 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a80576u, 5u, 0xff993feee9ull, 0x0ull);
    c->eip = 0xa80576u; recomp_jump(c, 0x414569u); return;  /* 00a80576 JMP 0x414569 */
}
void fn_00a8057b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8057bu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a8057b LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a80581u, 5u, 0xff993fe3e9ull, 0x0ull);
    c->eip = 0xa80581u; recomp_jump(c, 0x414569u); return;  /* 00a80581 JMP 0x414569 */
}
void fn_00a80586(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80586u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a80586 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a8058cu, 5u, 0xff993fd8e9ull, 0x0ull);
    c->eip = 0xa8058cu; recomp_jump(c, 0x414569u); return;  /* 00a8058c JMP 0x414569 */
}
void fn_00a80591(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80591u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a80591 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a80594u, 5u, 0xff993fd0e9ull, 0x0ull);
    c->eip = 0xa80594u; recomp_jump(c, 0x414569u); return;  /* 00a80594 JMP 0x414569 */
}
void fn_00a80599(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80599u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a80599 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a8059fu, 5u, 0xff98208ae9ull, 0x0ull);
    c->eip = 0xa8059fu; recomp_jump(c, 0x40262eu); return;  /* 00a8059f JMP 0x40262e */
}
void fn_00a805a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a805a4u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a805a4 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a805aau, 5u, 0xff98207fe9ull, 0x0ull);
    c->eip = 0xa805aau; recomp_jump(c, 0x40262eu); return;  /* 00a805aa JMP 0x40262e */
}
void fn_00a805af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a805afu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a805af LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a805b2u, 5u, 0xff985d28e9ull, 0x0ull);
    c->eip = 0xa805b2u; recomp_jump(c, 0x4062dfu); return;  /* 00a805b2 JMP 0x4062df */
}
void fn_00a805b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a805b7u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a805b7 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a805bdu, 5u, 0xff985d1de9ull, 0x0ull);
    c->eip = 0xa805bdu; recomp_jump(c, 0x4062dfu); return;  /* 00a805bd JMP 0x4062df */
}
void fn_00a805c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a805c2u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a805c2 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a805c8u, 5u, 0xff985d12e9ull, 0x0ull);
    c->eip = 0xa805c8u; recomp_jump(c, 0x4062dfu); return;  /* 00a805c8 JMP 0x4062df */
}
void fn_00a805cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a805cdu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a805cd LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a805d0u, 5u, 0xff985d0ae9ull, 0x0ull);
    c->eip = 0xa805d0u; recomp_jump(c, 0x4062dfu); return;  /* 00a805d0 JMP 0x4062df */
}
void fn_00a805d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a805d5u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a805d5 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a805d8u, 5u, 0xff985d02e9ull, 0x0ull);
    c->eip = 0xa805d8u; recomp_jump(c, 0x4062dfu); return;  /* 00a805d8 JMP 0x4062df */
}
void fn_00a805dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a805ddu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a805dd LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a805e0u, 5u, 0xff98333ee9ull, 0x0ull);
    c->eip = 0xa805e0u; recomp_jump(c, 0x403923u); return;  /* 00a805e0 JMP 0x403923 */
}
void fn_00a805e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a805e5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a805e5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a805e8u, 5u, 0xff983336e9ull, 0x0ull);
    c->eip = 0xa805e8u; recomp_jump(c, 0x403923u); return;  /* 00a805e8 JMP 0x403923 */
}
void fn_00a805ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a805edu, 3u, 0x8c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff8cu));  /* 00a805ed MOV ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a805f0u, 5u, 0xff982d9fe9ull, 0x0ull);
    c->eip = 0xa805f0u; recomp_jump(c, 0x403394u); return;  /* 00a805f0 JMP 0x403394 */
}
void fn_00a805f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a805f5u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00a805f5 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00a805fbu, 5u, 0xff983323e9ull, 0x0ull);
    c->eip = 0xa805fbu; recomp_jump(c, 0x403923u); return;  /* 00a805fb JMP 0x403923 */
}
void fn_00a80600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80600u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a80600 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a80603u, 5u, 0xff98331be9ull, 0x0ull);
    c->eip = 0xa80603u; recomp_jump(c, 0x403923u); return;  /* 00a80603 JMP 0x403923 */
}
void fn_00a80608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80608u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a80608 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8060bu, 5u, 0xff983313e9ull, 0x0ull);
    c->eip = 0xa8060bu; recomp_jump(c, 0x403923u); return;  /* 00a8060b JMP 0x403923 */
}
void fn_00a80610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80610u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a80610 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a80613u, 5u, 0xff982d7ce9ull, 0x0ull);
    c->eip = 0xa80613u; recomp_jump(c, 0x403394u); return;  /* 00a80613 JMP 0x403394 */
}
void fn_00a80618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80618u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00a80618 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00a8061eu, 5u, 0xff983300e9ull, 0x0ull);
    c->eip = 0xa8061eu; recomp_jump(c, 0x403923u); return;  /* 00a8061e JMP 0x403923 */
}
void fn_00a80623(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80623u, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00a80623 LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00a80629u, 5u, 0xff985cb1e9ull, 0x0ull);
    c->eip = 0xa80629u; recomp_jump(c, 0x4062dfu); return;  /* 00a80629 JMP 0x4062df */
}
void fn_00a8062e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8062eu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a8062e MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a80631u, 5u, 0xff982d5ee9ull, 0x0ull);
    c->eip = 0xa80631u; recomp_jump(c, 0x403394u); return;  /* 00a80631 JMP 0x403394 */
}
void fn_00a80636(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80636u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a80636 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a80639u, 5u, 0xff9832e5e9ull, 0x0ull);
    c->eip = 0xa80639u; recomp_jump(c, 0x403923u); return;  /* 00a80639 JMP 0x403923 */
}
void fn_00a8063e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8063eu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a8063e MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a80641u, 5u, 0xff982d4ee9ull, 0x0ull);
    c->eip = 0xa80641u; recomp_jump(c, 0x403394u); return;  /* 00a80641 JMP 0x403394 */
}
void fn_00a80646(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80646u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00a80646 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00a8064cu, 5u, 0xff9832d2e9ull, 0x0ull);
    c->eip = 0xa8064cu; recomp_jump(c, 0x403923u); return;  /* 00a8064c JMP 0x403923 */
}
void fn_00a80651(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80651u, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00a80651 LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00a80657u, 5u, 0xff985c83e9ull, 0x0ull);
    c->eip = 0xa80657u; recomp_jump(c, 0x4062dfu); return;  /* 00a80657 JMP 0x4062df */
}
void fn_00a8065c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8065cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a8065c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8065fu, 5u, 0xff982d30e9ull, 0x0ull);
    c->eip = 0xa8065fu; recomp_jump(c, 0x403394u); return;  /* 00a8065f JMP 0x403394 */
}
void fn_00a80664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80664u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00a80664 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a8066au, 5u, 0xff9832b4e9ull, 0x0ull);
    c->eip = 0xa8066au; recomp_jump(c, 0x403923u); return;  /* 00a8066a JMP 0x403923 */
}
void fn_00a8066f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8066fu, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00a8066f LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00a80675u, 5u, 0xff985c65e9ull, 0x0ull);
    c->eip = 0xa80675u; recomp_jump(c, 0x4062dfu); return;  /* 00a80675 JMP 0x4062df */
}
void fn_00a8067a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8067au, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a8067a MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8067du, 5u, 0xff982d12e9ull, 0x0ull);
    c->eip = 0xa8067du; recomp_jump(c, 0x403394u); return;  /* 00a8067d JMP 0x403394 */
}
void fn_00a80682(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80682u, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00a80682 LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00a80688u, 5u, 0xff983296e9ull, 0x0ull);
    c->eip = 0xa80688u; recomp_jump(c, 0x403923u); return;  /* 00a80688 JMP 0x403923 */
}
void fn_00a8068d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8068du, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a8068d MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a80690u, 5u, 0xff982cffe9ull, 0x0ull);
    c->eip = 0xa80690u; recomp_jump(c, 0x403394u); return;  /* 00a80690 JMP 0x403394 */
}
void fn_00a80695(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80695u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00a80695 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00a8069bu, 5u, 0xff983283e9ull, 0x0ull);
    c->eip = 0xa8069bu; recomp_jump(c, 0x403923u); return;  /* 00a8069b JMP 0x403923 */
}
void fn_00a806a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a806a0u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00a806a0 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00a806a6u, 5u, 0xff985c34e9ull, 0x0ull);
    c->eip = 0xa806a6u; recomp_jump(c, 0x4062dfu); return;  /* 00a806a6 JMP 0x4062df */
}
void fn_00a806ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a806abu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a806ab MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a806aeu, 5u, 0xff982ce1e9ull, 0x0ull);
    c->eip = 0xa806aeu; recomp_jump(c, 0x403394u); return;  /* 00a806ae JMP 0x403394 */
}
void fn_00a806b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a806b3u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00a806b3 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00a806b9u, 5u, 0xff983265e9ull, 0x0ull);
    c->eip = 0xa806b9u; recomp_jump(c, 0x403923u); return;  /* 00a806b9 JMP 0x403923 */
}
void fn_00a806be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a806beu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a806be MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a806c1u, 5u, 0xff982ccee9ull, 0x0ull);
    c->eip = 0xa806c1u; recomp_jump(c, 0x403394u); return;  /* 00a806c1 JMP 0x403394 */
}
void fn_00a806c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a806c6u, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00a806c6 LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00a806ccu, 5u, 0xff983252e9ull, 0x0ull);
    c->eip = 0xa806ccu; recomp_jump(c, 0x403923u); return;  /* 00a806cc JMP 0x403923 */
}
void fn_00a806d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a806d1u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a806d1 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a806d4u, 5u, 0xff982cbbe9ull, 0x0ull);
    c->eip = 0xa806d4u; recomp_jump(c, 0x403394u); return;  /* 00a806d4 JMP 0x403394 */
}
void fn_00a806d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a806d9u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a806d9 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a806dfu, 5u, 0xff98323fe9ull, 0x0ull);
    c->eip = 0xa806dfu; recomp_jump(c, 0x403923u); return;  /* 00a806df JMP 0x403923 */
}
void fn_00a806e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a806e4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a806e4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a806e7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a806e7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a806eau, 2u, 0xc085ull, 0x0ull);
    {   /* 00a806ea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a806ecu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a806fa; }  /* 00a806ec JE 0xa806fa */
    s3_instruction(c, 0x00a806f2u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a806f2 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a806f5u, 5u, 0xff982c9ae9ull, 0x0ull);
    c->eip = 0xa806f5u; recomp_jump(c, 0x403394u); return;  /* 00a806f5 JMP 0x403394 */
L_00a806fa: ;
    s3_instruction(c, 0x00a806fau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a806fa RET */
}
void fn_00a806fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a806fbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a806fb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a806feu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a806fe AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a80701u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a80701 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a80703u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a80711; }  /* 00a80703 JE 0xa80711 */
    s3_instruction(c, 0x00a80709u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a80709 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a8070cu, 5u, 0xff982c83e9ull, 0x0ull);
    c->eip = 0xa8070cu; recomp_jump(c, 0x403394u); return;  /* 00a8070c JMP 0x403394 */
L_00a80711: ;
    s3_instruction(c, 0x00a80711u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a80711 RET */
}
void fn_00a80712(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80712u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a80712 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a80715u, 5u, 0xff982c7ae9ull, 0x0ull);
    c->eip = 0xa80715u; recomp_jump(c, 0x403394u); return;  /* 00a80715 JMP 0x403394 */
}
void fn_00a8071a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8071au, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a8071a LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a80720u, 5u, 0xff9831fee9ull, 0x0ull);
    c->eip = 0xa80720u; recomp_jump(c, 0x403923u); return;  /* 00a80720 JMP 0x403923 */
}
void fn_00a80725(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80725u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a80725 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a80728u, 5u, 0xff982c67e9ull, 0x0ull);
    c->eip = 0xa80728u; recomp_jump(c, 0x403394u); return;  /* 00a80728 JMP 0x403394 */
}
void fn_00a8072d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8072du, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a8072d LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a80733u, 5u, 0xff9831ebe9ull, 0x0ull);
    c->eip = 0xa80733u; recomp_jump(c, 0x403923u); return;  /* 00a80733 JMP 0x403923 */
}
void fn_00a80738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80738u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a80738 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8073bu, 5u, 0xff982c54e9ull, 0x0ull);
    c->eip = 0xa8073bu; recomp_jump(c, 0x403394u); return;  /* 00a8073b JMP 0x403394 */
}
void fn_00a80740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80740u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a80740 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a80746u, 5u, 0xff9831d8e9ull, 0x0ull);
    c->eip = 0xa80746u; recomp_jump(c, 0x403923u); return;  /* 00a80746 JMP 0x403923 */
}
void fn_00a8074b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8074bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8074b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8074eu, 3u, 0x4e083ull, 0x0ull);
    {   /* 00a8074e AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a80751u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a80751 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a80753u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a80761; }  /* 00a80753 JE 0xa80761 */
    s3_instruction(c, 0x00a80759u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00a80759 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a8075cu, 5u, 0xff982c33e9ull, 0x0ull);
    c->eip = 0xa8075cu; recomp_jump(c, 0x403394u); return;  /* 00a8075c JMP 0x403394 */
L_00a80761: ;
    s3_instruction(c, 0x00a80761u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a80761 RET */
}
void fn_00a80762(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80762u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a80762 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80765u, 3u, 0x8e083ull, 0x0ull);
    {   /* 00a80765 AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a80768u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a80768 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8076au, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a80778; }  /* 00a8076a JE 0xa80778 */
    s3_instruction(c, 0x00a80770u, 3u, 0x244d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x24u);  /* 00a80770 LEA ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00a80773u, 5u, 0xff982c1ce9ull, 0x0ull);
    c->eip = 0xa80773u; recomp_jump(c, 0x403394u); return;  /* 00a80773 JMP 0x403394 */
L_00a80778: ;
    s3_instruction(c, 0x00a80778u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a80778 RET */
}
void fn_00a80779(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80779u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a80779 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8077cu, 5u, 0xff982c13e9ull, 0x0ull);
    c->eip = 0xa8077cu; recomp_jump(c, 0x403394u); return;  /* 00a8077c JMP 0x403394 */
}
void fn_00a80781(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80781u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a80781 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a80787u, 5u, 0xff983197e9ull, 0x0ull);
    c->eip = 0xa80787u; recomp_jump(c, 0x403923u); return;  /* 00a80787 JMP 0x403923 */
}
void fn_00a8078c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8078cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8078c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8078fu, 3u, 0x10e083ull, 0x0ull);
    {   /* 00a8078f AND EAX,0x10 */
        uint32_t r_ = (c->r[0] & 0x10u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a80792u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a80792 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a80794u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a807a2; }  /* 00a80794 JE 0xa807a2 */
    s3_instruction(c, 0x00a8079au, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00a8079a LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a8079du, 5u, 0xff982bf2e9ull, 0x0ull);
    c->eip = 0xa8079du; recomp_jump(c, 0x403394u); return;  /* 00a8079d JMP 0x403394 */
L_00a807a2: ;
    s3_instruction(c, 0x00a807a2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a807a2 RET */
}
void fn_00a807a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a807a3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a807a3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a807a6u, 3u, 0x20e083ull, 0x0ull);
    {   /* 00a807a6 AND EAX,0x20 */
        uint32_t r_ = (c->r[0] & 0x20u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a807a9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a807a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a807abu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a807b9; }  /* 00a807ab JE 0xa807b9 */
    s3_instruction(c, 0x00a807b1u, 3u, 0x244d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x24u);  /* 00a807b1 LEA ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00a807b4u, 5u, 0xff982bdbe9ull, 0x0ull);
    c->eip = 0xa807b4u; recomp_jump(c, 0x403394u); return;  /* 00a807b4 JMP 0x403394 */
L_00a807b9: ;
    s3_instruction(c, 0x00a807b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a807b9 RET */
}
void fn_00a807ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a807bau, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a807ba MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a807bdu, 5u, 0xff982bd2e9ull, 0x0ull);
    c->eip = 0xa807bdu; recomp_jump(c, 0x403394u); return;  /* 00a807bd JMP 0x403394 */
}
void fn_00a807c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a807c2u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a807c2 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a807c8u, 5u, 0xff983156e9ull, 0x0ull);
    c->eip = 0xa807c8u; recomp_jump(c, 0x403923u); return;  /* 00a807c8 JMP 0x403923 */
}
void fn_00a807cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a807cdu, 3u, 0x244d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x24u));  /* 00a807cd MOV ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00a807d0u, 5u, 0xff982bbfe9ull, 0x0ull);
    c->eip = 0xa807d0u; recomp_jump(c, 0x403394u); return;  /* 00a807d0 JMP 0x403394 */
}
void fn_00a807d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a807d5u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a807d5 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a807dbu, 5u, 0xff983143e9ull, 0x0ull);
    c->eip = 0xa807dbu; recomp_jump(c, 0x403923u); return;  /* 00a807db JMP 0x403923 */
}
void fn_00a807e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a807e0u, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00a807e0 LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00a807e3u, 5u, 0xff981e76e9ull, 0x0ull);
    c->eip = 0xa807e3u; recomp_jump(c, 0x40265eu); return;  /* 00a807e3 JMP 0x40265e */
}
void fn_00a807e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a807e8u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a807e8 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a807ebu, 5u, 0xff983133e9ull, 0x0ull);
    c->eip = 0xa807ebu; recomp_jump(c, 0x403923u); return;  /* 00a807eb JMP 0x403923 */
}
void fn_00a807f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a807f0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a807f0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a807f3u, 5u, 0xff98312be9ull, 0x0ull);
    c->eip = 0xa807f3u; recomp_jump(c, 0x403923u); return;  /* 00a807f3 JMP 0x403923 */
}
void fn_00a807f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a807f8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a807f8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a807fbu, 5u, 0xff983123e9ull, 0x0ull);
    c->eip = 0xa807fbu; recomp_jump(c, 0x403923u); return;  /* 00a807fb JMP 0x403923 */
}
void fn_00a80800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80800u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a80800 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a80803u, 5u, 0xff98311be9ull, 0x0ull);
    c->eip = 0xa80803u; recomp_jump(c, 0x403923u); return;  /* 00a80803 JMP 0x403923 */
}
void fn_00a80808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80808u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a80808 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8080bu, 5u, 0xff983113e9ull, 0x0ull);
    c->eip = 0xa8080bu; recomp_jump(c, 0x403923u); return;  /* 00a8080b JMP 0x403923 */
}
void fn_00a80810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80810u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a80810 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a80813u, 5u, 0xff98310be9ull, 0x0ull);
    c->eip = 0xa80813u; recomp_jump(c, 0x403923u); return;  /* 00a80813 JMP 0x403923 */
}
void fn_00a80818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80818u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a80818 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8081bu, 5u, 0xff983103e9ull, 0x0ull);
    c->eip = 0xa8081bu; recomp_jump(c, 0x403923u); return;  /* 00a8081b JMP 0x403923 */
}
void fn_00a80820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80820u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a80820 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a80823u, 5u, 0xff9830fbe9ull, 0x0ull);
    c->eip = 0xa80823u; recomp_jump(c, 0x403923u); return;  /* 00a80823 JMP 0x403923 */
}
void fn_00a80828(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80828u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00a80828 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a8082bu, 5u, 0xff982b64e9ull, 0x0ull);
    c->eip = 0xa8082bu; recomp_jump(c, 0x403394u); return;  /* 00a8082b JMP 0x403394 */
}
void fn_00a80830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80830u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a80830 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a80836u, 5u, 0xff9830e8e9ull, 0x0ull);
    c->eip = 0xa80836u; recomp_jump(c, 0x403923u); return;  /* 00a80836 JMP 0x403923 */
}
void fn_00a8083b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8083bu, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00a8083b LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00a8083eu, 5u, 0xff993d26e9ull, 0x0ull);
    c->eip = 0xa8083eu; recomp_jump(c, 0x414569u); return;  /* 00a8083e JMP 0x414569 */
}
void fn_00a80843(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80843u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a80843 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a80846u, 5u, 0xff9830d8e9ull, 0x0ull);
    c->eip = 0xa80846u; recomp_jump(c, 0x403923u); return;  /* 00a80846 JMP 0x403923 */
}
void fn_00a8084b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8084bu, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00a8084b MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a8084eu, 5u, 0xff982b41e9ull, 0x0ull);
    c->eip = 0xa8084eu; recomp_jump(c, 0x403394u); return;  /* 00a8084e JMP 0x403394 */
}
void fn_00a80853(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80853u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a80853 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a80859u, 5u, 0xff9830c5e9ull, 0x0ull);
    c->eip = 0xa80859u; recomp_jump(c, 0x403923u); return;  /* 00a80859 JMP 0x403923 */
}
void fn_00a8085e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8085eu, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00a8085e LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00a80861u, 5u, 0xff993d03e9ull, 0x0ull);
    c->eip = 0xa80861u; recomp_jump(c, 0x414569u); return;  /* 00a80861 JMP 0x414569 */
}
void fn_00a80866(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80866u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a80866 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a80869u, 5u, 0xff9830b5e9ull, 0x0ull);
    c->eip = 0xa80869u; recomp_jump(c, 0x403923u); return;  /* 00a80869 JMP 0x403923 */
}
void fn_00a8086e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8086eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8086e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a80871u, 5u, 0xff9830ade9ull, 0x0ull);
    c->eip = 0xa80871u; recomp_jump(c, 0x403923u); return;  /* 00a80871 JMP 0x403923 */
}
void fn_00a80876(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80876u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a80876 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a80879u, 5u, 0xff9830a5e9ull, 0x0ull);
    c->eip = 0xa80879u; recomp_jump(c, 0x403923u); return;  /* 00a80879 JMP 0x403923 */
}
void fn_00a8087e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8087eu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8087e LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a80881u, 5u, 0xff98309de9ull, 0x0ull);
    c->eip = 0xa80881u; recomp_jump(c, 0x403923u); return;  /* 00a80881 JMP 0x403923 */
}
void fn_00a80886(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80886u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00a80886 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a8088cu, 5u, 0xff983092e9ull, 0x0ull);
    c->eip = 0xa8088cu; recomp_jump(c, 0x403923u); return;  /* 00a8088c JMP 0x403923 */
}
void fn_00a80891(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80891u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00a80891 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00a80897u, 5u, 0xff983087e9ull, 0x0ull);
    c->eip = 0xa80897u; recomp_jump(c, 0x403923u); return;  /* 00a80897 JMP 0x403923 */
}
void fn_00a8089c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8089cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a8089c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a8089fu, 5u, 0xff98307fe9ull, 0x0ull);
    c->eip = 0xa8089fu; recomp_jump(c, 0x403923u); return;  /* 00a8089f JMP 0x403923 */
}
void fn_00a808a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a808a4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a808a4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a808a7u, 5u, 0xff983077e9ull, 0x0ull);
    c->eip = 0xa808a7u; recomp_jump(c, 0x403923u); return;  /* 00a808a7 JMP 0x403923 */
}
void fn_00a808ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a808acu, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 00a808ac MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00a808afu, 5u, 0xff982ae0e9ull, 0x0ull);
    c->eip = 0xa808afu; recomp_jump(c, 0x403394u); return;  /* 00a808af JMP 0x403394 */
}
void fn_00a808b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a808b4u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a808b4 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a808bau, 5u, 0xff983064e9ull, 0x0ull);
    c->eip = 0xa808bau; recomp_jump(c, 0x403923u); return;  /* 00a808ba JMP 0x403923 */
}
void fn_00a808bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a808bfu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a808bf LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a808c2u, 5u, 0xff993ca2e9ull, 0x0ull);
    c->eip = 0xa808c2u; recomp_jump(c, 0x414569u); return;  /* 00a808c2 JMP 0x414569 */
}
void fn_00a808c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a808c7u, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 00a808c7 MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00a808cau, 5u, 0xff982ac5e9ull, 0x0ull);
    c->eip = 0xa808cau; recomp_jump(c, 0x403394u); return;  /* 00a808ca JMP 0x403394 */
}
void fn_00a808cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a808cfu, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00a808cf LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00a808d5u, 5u, 0xff983049e9ull, 0x0ull);
    c->eip = 0xa808d5u; recomp_jump(c, 0x403923u); return;  /* 00a808d5 JMP 0x403923 */
}
void fn_00a808da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a808dau, 3u, 0x284d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x28u);  /* 00a808da LEA ECX,dword ptr [EBP + 0x28] */
    s3_instruction(c, 0x00a808ddu, 5u, 0xff993c87e9ull, 0x0ull);
    c->eip = 0xa808ddu; recomp_jump(c, 0x414569u); return;  /* 00a808dd JMP 0x414569 */
}
void fn_00a808e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a808e2u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a808e2 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a808e5u, 5u, 0xff983039e9ull, 0x0ull);
    c->eip = 0xa808e5u; recomp_jump(c, 0x403923u); return;  /* 00a808e5 JMP 0x403923 */
}
void fn_00a808ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a808eau, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a808ea LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a808edu, 5u, 0xff983031e9ull, 0x0ull);
    c->eip = 0xa808edu; recomp_jump(c, 0x403923u); return;  /* 00a808ed JMP 0x403923 */
}
void fn_00a808f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a808f2u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a808f2 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a808f5u, 5u, 0xff983029e9ull, 0x0ull);
    c->eip = 0xa808f5u; recomp_jump(c, 0x403923u); return;  /* 00a808f5 JMP 0x403923 */
}
void fn_00a808fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a808fau, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00a808fa LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a80900u, 5u, 0xff98301ee9ull, 0x0ull);
    c->eip = 0xa80900u; recomp_jump(c, 0x403923u); return;  /* 00a80900 JMP 0x403923 */
}
void fn_00a80905(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80905u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00a80905 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00a8090bu, 5u, 0xff983013e9ull, 0x0ull);
    c->eip = 0xa8090bu; recomp_jump(c, 0x403923u); return;  /* 00a8090b JMP 0x403923 */
}
void fn_00a80910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80910u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a80910 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a80913u, 5u, 0xff98300be9ull, 0x0ull);
    c->eip = 0xa80913u; recomp_jump(c, 0x403923u); return;  /* 00a80913 JMP 0x403923 */
}
void fn_00a80918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80918u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a80918 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8091bu, 5u, 0xff983003e9ull, 0x0ull);
    c->eip = 0xa8091bu; recomp_jump(c, 0x403923u); return;  /* 00a8091b JMP 0x403923 */
}
void fn_00a80920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80920u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a80920 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a80923u, 5u, 0xff982ffbe9ull, 0x0ull);
    c->eip = 0xa80923u; recomp_jump(c, 0x403923u); return;  /* 00a80923 JMP 0x403923 */
}
void fn_00a80928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80928u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a80928 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8092bu, 5u, 0xff982ff3e9ull, 0x0ull);
    c->eip = 0xa8092bu; recomp_jump(c, 0x403923u); return;  /* 00a8092b JMP 0x403923 */
}
void fn_00a80930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80930u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a80930 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a80933u, 5u, 0xff982febe9ull, 0x0ull);
    c->eip = 0xa80933u; recomp_jump(c, 0x403923u); return;  /* 00a80933 JMP 0x403923 */
}
void fn_00a80938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80938u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a80938 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8093bu, 5u, 0xff982fe3e9ull, 0x0ull);
    c->eip = 0xa8093bu; recomp_jump(c, 0x403923u); return;  /* 00a8093b JMP 0x403923 */
}
void fn_00a80940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80940u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00a80940 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a80946u, 5u, 0xff982fd8e9ull, 0x0ull);
    c->eip = 0xa80946u; recomp_jump(c, 0x403923u); return;  /* 00a80946 JMP 0x403923 */
}
void fn_00a8094b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8094bu, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00a8094b LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00a80951u, 5u, 0xff982fcde9ull, 0x0ull);
    c->eip = 0xa80951u; recomp_jump(c, 0x403923u); return;  /* 00a80951 JMP 0x403923 */
}
void fn_00a80956(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80956u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a80956 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a80959u, 5u, 0xff982fc5e9ull, 0x0ull);
    c->eip = 0xa80959u; recomp_jump(c, 0x403923u); return;  /* 00a80959 JMP 0x403923 */
}
void fn_00a8095e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8095eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8095e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a80961u, 5u, 0xff982fbde9ull, 0x0ull);
    c->eip = 0xa80961u; recomp_jump(c, 0x403923u); return;  /* 00a80961 JMP 0x403923 */
}
void fn_00a80966(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80966u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a80966 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a80969u, 5u, 0xff982fb5e9ull, 0x0ull);
    c->eip = 0xa80969u; recomp_jump(c, 0x403923u); return;  /* 00a80969 JMP 0x403923 */
}
void fn_00a8096e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8096eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8096e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a80971u, 5u, 0xff982fade9ull, 0x0ull);
    c->eip = 0xa80971u; recomp_jump(c, 0x403923u); return;  /* 00a80971 JMP 0x403923 */
}
void fn_00a80976(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80976u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a80976 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a80979u, 5u, 0xff982fa5e9ull, 0x0ull);
    c->eip = 0xa80979u; recomp_jump(c, 0x403923u); return;  /* 00a80979 JMP 0x403923 */
}
void fn_00a8097e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8097eu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8097e LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a80981u, 5u, 0xff982f9de9ull, 0x0ull);
    c->eip = 0xa80981u; recomp_jump(c, 0x403923u); return;  /* 00a80981 JMP 0x403923 */
}
void fn_00a80986(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80986u, 3u, 0x244d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x24u);  /* 00a80986 LEA ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00a80989u, 5u, 0xff993bdbe9ull, 0x0ull);
    c->eip = 0xa80989u; recomp_jump(c, 0x414569u); return;  /* 00a80989 JMP 0x414569 */
}
void fn_00a8098e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8098eu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a8098e MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a80991u, 5u, 0xff9829fee9ull, 0x0ull);
    c->eip = 0xa80991u; recomp_jump(c, 0x403394u); return;  /* 00a80991 JMP 0x403394 */
}
void fn_00a80996(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80996u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00a80996 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00a8099cu, 5u, 0xff982f82e9ull, 0x0ull);
    c->eip = 0xa8099cu; recomp_jump(c, 0x403923u); return;  /* 00a8099c JMP 0x403923 */
}
void fn_00a809a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a809a1u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00a809a1 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00a809a7u, 5u, 0xff981c75e9ull, 0x0ull);
    c->eip = 0xa809a7u; recomp_jump(c, 0x402621u); return;  /* 00a809a7 JMP 0x402621 */
}
void fn_00a809ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a809acu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a809ac MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a809afu, 5u, 0xff9829e0e9ull, 0x0ull);
    c->eip = 0xa809afu; recomp_jump(c, 0x403394u); return;  /* 00a809af JMP 0x403394 */
}
void fn_00a809b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a809b4u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00a809b4 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00a809bau, 5u, 0xff981c6fe9ull, 0x0ull);
    c->eip = 0xa809bau; recomp_jump(c, 0x40262eu); return;  /* 00a809ba JMP 0x40262e */
}
void fn_00a809bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a809bfu, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00a809bf LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00a809c5u, 5u, 0xff982f59e9ull, 0x0ull);
    c->eip = 0xa809c5u; recomp_jump(c, 0x403923u); return;  /* 00a809c5 JMP 0x403923 */
}
void fn_00a809ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a809cau, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a809ca LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a809cdu, 5u, 0xff982f51e9ull, 0x0ull);
    c->eip = 0xa809cdu; recomp_jump(c, 0x403923u); return;  /* 00a809cd JMP 0x403923 */
}
void fn_00a809d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a809d2u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a809d2 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a809d5u, 5u, 0xff982f49e9ull, 0x0ull);
    c->eip = 0xa809d5u; recomp_jump(c, 0x403923u); return;  /* 00a809d5 JMP 0x403923 */
}
void fn_00a809da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a809dau, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00a809da LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00a809e0u, 5u, 0xff982f3ee9ull, 0x0ull);
    c->eip = 0xa809e0u; recomp_jump(c, 0x403923u); return;  /* 00a809e0 JMP 0x403923 */
}
void fn_00a809e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a809e5u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00a809e5 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a809ebu, 5u, 0xff982f33e9ull, 0x0ull);
    c->eip = 0xa809ebu; recomp_jump(c, 0x403923u); return;  /* 00a809eb JMP 0x403923 */
}
void fn_00a809f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a809f0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a809f0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a809f3u, 5u, 0xff982f2be9ull, 0x0ull);
    c->eip = 0xa809f3u; recomp_jump(c, 0x403923u); return;  /* 00a809f3 JMP 0x403923 */
}
void fn_00a809f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a809f8u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a809f8 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a809fbu, 5u, 0xff982f23e9ull, 0x0ull);
    c->eip = 0xa809fbu; recomp_jump(c, 0x403923u); return;  /* 00a809fb JMP 0x403923 */
}
void fn_00a80a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80a00u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a80a00 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a80a03u, 5u, 0xff982f1be9ull, 0x0ull);
    c->eip = 0xa80a03u; recomp_jump(c, 0x403923u); return;  /* 00a80a03 JMP 0x403923 */
}
void fn_00a80a08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80a08u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a80a08 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a80a0bu, 5u, 0xff9a7a88e9ull, 0x0ull);
    c->eip = 0xa80a0bu; recomp_jump(c, 0x428498u); return;  /* 00a80a0b JMP 0x428498 */
}
void fn_00a80a10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80a10u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a80a10 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a80a13u, 5u, 0xff981c46e9ull, 0x0ull);
    c->eip = 0xa80a13u; recomp_jump(c, 0x40265eu); return;  /* 00a80a13 JMP 0x40265e */
}
void fn_00a80a18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80a18u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a80a18 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a80a1bu, 5u, 0xff982f03e9ull, 0x0ull);
    c->eip = 0xa80a1bu; recomp_jump(c, 0x403923u); return;  /* 00a80a1b JMP 0x403923 */
}
void fn_00a80a20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80a20u, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 00a80a20 MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00a80a23u, 5u, 0xff98296ce9ull, 0x0ull);
    c->eip = 0xa80a23u; recomp_jump(c, 0x403394u); return;  /* 00a80a23 JMP 0x403394 */
}
void fn_00a80a28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80a28u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00a80a28 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00a80a2eu, 5u, 0xff981c2be9ull, 0x0ull);
    c->eip = 0xa80a2eu; recomp_jump(c, 0x40265eu); return;  /* 00a80a2e JMP 0x40265e */
}
void fn_00a80a33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80a33u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a80a33 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a80a36u, 5u, 0xff982ee8e9ull, 0x0ull);
    c->eip = 0xa80a36u; recomp_jump(c, 0x403923u); return;  /* 00a80a36 JMP 0x403923 */
}
void fn_00a80a3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80a3bu, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00a80a3b LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00a80a41u, 5u, 0xff982edde9ull, 0x0ull);
    c->eip = 0xa80a41u; recomp_jump(c, 0x403923u); return;  /* 00a80a41 JMP 0x403923 */
}
void fn_00a80a46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80a46u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00a80a46 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a80a49u, 5u, 0xff982946e9ull, 0x0ull);
    c->eip = 0xa80a49u; recomp_jump(c, 0x403394u); return;  /* 00a80a49 JMP 0x403394 */
}
void fn_00a80a4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80a4eu, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00a80a4e LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00a80a51u, 5u, 0xff981c08e9ull, 0x0ull);
    c->eip = 0xa80a51u; recomp_jump(c, 0x40265eu); return;  /* 00a80a51 JMP 0x40265e */
}
void fn_00a80a56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80a56u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a80a56 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a80a59u, 5u, 0xff982ec5e9ull, 0x0ull);
    c->eip = 0xa80a59u; recomp_jump(c, 0x403923u); return;  /* 00a80a59 JMP 0x403923 */
}
void fn_00a80a5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80a5eu, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00a80a5e LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00a80a64u, 5u, 0xff982ebae9ull, 0x0ull);
    c->eip = 0xa80a64u; recomp_jump(c, 0x403923u); return;  /* 00a80a64 JMP 0x403923 */
}
void fn_00a80a69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80a69u, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 00a80a69 MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00a80a6cu, 5u, 0xff982923e9ull, 0x0ull);
    c->eip = 0xa80a6cu; recomp_jump(c, 0x403394u); return;  /* 00a80a6c JMP 0x403394 */
}
void fn_00a80a7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80a7cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a80a7c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a80a7fu, 5u, 0xff982e9fe9ull, 0x0ull);
    c->eip = 0xa80a7fu; recomp_jump(c, 0x403923u); return;  /* 00a80a7f JMP 0x403923 */
}
void fn_00a80a84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80a84u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a80a84 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a80a87u, 5u, 0xff982e97e9ull, 0x0ull);
    c->eip = 0xa80a87u; recomp_jump(c, 0x403923u); return;  /* 00a80a87 JMP 0x403923 */
}
void fn_00a80a8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80a8cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a80a8c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a80a8fu, 5u, 0xff993ad5e9ull, 0x0ull);
    c->eip = 0xa80a8fu; recomp_jump(c, 0x414569u); return;  /* 00a80a8f JMP 0x414569 */
}
void fn_00a80a94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80a94u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a80a94 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a80a97u, 5u, 0xff993acde9ull, 0x0ull);
    c->eip = 0xa80a97u; recomp_jump(c, 0x414569u); return;  /* 00a80a97 JMP 0x414569 */
}
void fn_00a80aa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80aa8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a80aa8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a80aabu, 5u, 0xff993a8de9ull, 0x0ull);
    c->eip = 0xa80aabu; recomp_jump(c, 0x41453du); return;  /* 00a80aab JMP 0x41453d */
}
void fn_00a80ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80ab0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a80ab0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a80ab3u, 5u, 0xff993b0ee9ull, 0x0ull);
    c->eip = 0xa80ab3u; recomp_jump(c, 0x4145c6u); return;  /* 00a80ab3 JMP 0x4145c6 */
}
void fn_00a80ab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80ab8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a80ab8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a80abbu, 5u, 0xff9828d4e9ull, 0x0ull);
    c->eip = 0xa80abbu; recomp_jump(c, 0x403394u); return;  /* 00a80abb JMP 0x403394 */
}
void fn_00a80ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80ac0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a80ac0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80ac3u, 5u, 0xff993a75e9ull, 0x0ull);
    c->eip = 0xa80ac3u; recomp_jump(c, 0x41453du); return;  /* 00a80ac3 JMP 0x41453d */
}
void fn_00a80ac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80ac8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a80ac8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a80acbu, 5u, 0xff993af6e9ull, 0x0ull);
    c->eip = 0xa80acbu; recomp_jump(c, 0x4145c6u); return;  /* 00a80acb JMP 0x4145c6 */
}
void fn_00a80adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80adcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a80adc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a80adfu, 5u, 0xff982e3fe9ull, 0x0ull);
    c->eip = 0xa80adfu; recomp_jump(c, 0x403923u); return;  /* 00a80adf JMP 0x403923 */
}
void fn_00a80ae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80ae4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a80ae4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a80ae7u, 5u, 0xff993a7de9ull, 0x0ull);
    c->eip = 0xa80ae7u; recomp_jump(c, 0x414569u); return;  /* 00a80ae7 JMP 0x414569 */
}
void fn_00a80aec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80aecu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a80aec LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a80aefu, 5u, 0xff982e2fe9ull, 0x0ull);
    c->eip = 0xa80aefu; recomp_jump(c, 0x403923u); return;  /* 00a80aef JMP 0x403923 */
}
void fn_00a80af4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80af4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a80af4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a80af7u, 5u, 0xff982e27e9ull, 0x0ull);
    c->eip = 0xa80af7u; recomp_jump(c, 0x403923u); return;  /* 00a80af7 JMP 0x403923 */
}
void fn_00a80afc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80afcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a80afc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80affu, 5u, 0xff993a65e9ull, 0x0ull);
    c->eip = 0xa80affu; recomp_jump(c, 0x414569u); return;  /* 00a80aff JMP 0x414569 */
}
void fn_00a80b04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80b04u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a80b04 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a80b07u, 5u, 0xff982e17e9ull, 0x0ull);
    c->eip = 0xa80b07u; recomp_jump(c, 0x403923u); return;  /* 00a80b07 JMP 0x403923 */
}
void fn_00a80b18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80b18u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a80b18 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a80b1bu, 5u, 0xff982e03e9ull, 0x0ull);
    c->eip = 0xa80b1bu; recomp_jump(c, 0x403923u); return;  /* 00a80b1b JMP 0x403923 */
}
void fn_00a80b20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80b20u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a80b20 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a80b23u, 5u, 0xff993a41e9ull, 0x0ull);
    c->eip = 0xa80b23u; recomp_jump(c, 0x414569u); return;  /* 00a80b23 JMP 0x414569 */
}
void fn_00a80b28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80b28u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a80b28 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a80b2bu, 5u, 0xff982df3e9ull, 0x0ull);
    c->eip = 0xa80b2bu; recomp_jump(c, 0x403923u); return;  /* 00a80b2b JMP 0x403923 */
}
void fn_00a80b3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80b3cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a80b3c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a80b3fu, 5u, 0xff982ddfe9ull, 0x0ull);
    c->eip = 0xa80b3fu; recomp_jump(c, 0x403923u); return;  /* 00a80b3f JMP 0x403923 */
}
void fn_00a80b44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80b44u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a80b44 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a80b47u, 5u, 0xff982dd7e9ull, 0x0ull);
    c->eip = 0xa80b47u; recomp_jump(c, 0x403923u); return;  /* 00a80b47 JMP 0x403923 */
}
void fn_00a80b4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80b4cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a80b4c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80b4fu, 5u, 0xff9939e9e9ull, 0x0ull);
    c->eip = 0xa80b4fu; recomp_jump(c, 0x41453du); return;  /* 00a80b4f JMP 0x41453d */
}
void fn_00a80b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80b60u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a80b60 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a80b63u, 5u, 0xff982dbbe9ull, 0x0ull);
    c->eip = 0xa80b63u; recomp_jump(c, 0x403923u); return;  /* 00a80b63 JMP 0x403923 */
}
void fn_00a80b68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80b68u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a80b68 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a80b6bu, 5u, 0xff982db3e9ull, 0x0ull);
    c->eip = 0xa80b6bu; recomp_jump(c, 0x403923u); return;  /* 00a80b6b JMP 0x403923 */
}
void fn_00a80b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80b70u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a80b70 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a80b73u, 5u, 0xff982dabe9ull, 0x0ull);
    c->eip = 0xa80b73u; recomp_jump(c, 0x403923u); return;  /* 00a80b73 JMP 0x403923 */
}
void fn_00a80b78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80b78u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a80b78 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a80b7bu, 5u, 0xff982da3e9ull, 0x0ull);
    c->eip = 0xa80b7bu; recomp_jump(c, 0x403923u); return;  /* 00a80b7b JMP 0x403923 */
}
void fn_00a80b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80b80u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a80b80 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a80b83u, 5u, 0xff982d9be9ull, 0x0ull);
    c->eip = 0xa80b83u; recomp_jump(c, 0x403923u); return;  /* 00a80b83 JMP 0x403923 */
}
void fn_00a80b88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80b88u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a80b88 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a80b8bu, 5u, 0xff982d93e9ull, 0x0ull);
    c->eip = 0xa80b8bu; recomp_jump(c, 0x403923u); return;  /* 00a80b8b JMP 0x403923 */
}
void fn_00a80b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80b90u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a80b90 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a80b93u, 5u, 0xff982d8be9ull, 0x0ull);
    c->eip = 0xa80b93u; recomp_jump(c, 0x403923u); return;  /* 00a80b93 JMP 0x403923 */
}
void fn_00a80b98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80b98u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a80b98 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a80b9bu, 5u, 0xff982d83e9ull, 0x0ull);
    c->eip = 0xa80b9bu; recomp_jump(c, 0x403923u); return;  /* 00a80b9b JMP 0x403923 */
}
void fn_00a80ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80ba0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a80ba0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a80ba3u, 5u, 0xff982d7be9ull, 0x0ull);
    c->eip = 0xa80ba3u; recomp_jump(c, 0x403923u); return;  /* 00a80ba3 JMP 0x403923 */
}
void fn_00a80ba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80ba8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a80ba8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a80babu, 5u, 0xff982d73e9ull, 0x0ull);
    c->eip = 0xa80babu; recomp_jump(c, 0x403923u); return;  /* 00a80bab JMP 0x403923 */
}
void fn_00a80bbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80bbcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a80bbc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a80bbfu, 5u, 0xff9827d0e9ull, 0x0ull);
    c->eip = 0xa80bbfu; recomp_jump(c, 0x403394u); return;  /* 00a80bbf JMP 0x403394 */
}
void fn_00a80bd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80bd0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a80bd0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a80bd3u, 5u, 0xff9827bce9ull, 0x0ull);
    c->eip = 0xa80bd3u; recomp_jump(c, 0x403394u); return;  /* 00a80bd3 JMP 0x403394 */
}
void fn_00a80be4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80be4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a80be4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a80be7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a80be7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a80beau, 2u, 0xc085ull, 0x0ull);
    {   /* 00a80bea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a80becu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a80bfa; }  /* 00a80bec JE 0xa80bfa */
    s3_instruction(c, 0x00a80bf2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a80bf2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a80bf5u, 5u, 0xff981a64e9ull, 0x0ull);
    c->eip = 0xa80bf5u; recomp_jump(c, 0x40265eu); return;  /* 00a80bf5 JMP 0x40265e */
L_00a80bfa: ;
    s3_instruction(c, 0x00a80bfau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a80bfa RET */
}
void fn_00a80bfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80bfbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a80bfb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80bfeu, 5u, 0xff981a5be9ull, 0x0ull);
    c->eip = 0xa80bfeu; recomp_jump(c, 0x40265eu); return;  /* 00a80bfe JMP 0x40265e */
}
void fn_00a80c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80c10u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a80c10 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80c13u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a80c13 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a80c16u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a80c16 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a80c18u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a80c26; }  /* 00a80c18 JE 0xa80c26 */
    s3_instruction(c, 0x00a80c1eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a80c1e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a80c21u, 5u, 0xff981a38e9ull, 0x0ull);
    c->eip = 0xa80c21u; recomp_jump(c, 0x40265eu); return;  /* 00a80c21 JMP 0x40265e */
L_00a80c26: ;
    s3_instruction(c, 0x00a80c26u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a80c26 RET */
}
void fn_00a80c27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80c27u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a80c27 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a80c2au, 5u, 0xff981a2fe9ull, 0x0ull);
    c->eip = 0xa80c2au; recomp_jump(c, 0x40265eu); return;  /* 00a80c2a JMP 0x40265e */
}
void fn_00a80c3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80c3cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a80c3c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a80c3fu, 5u, 0xffa0f68fe8ull, 0x0ull);
    {   /* 00a80c3f CALL 0x4902d3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa80c44u);
        recomp_call(c, 0x4902d3u);
    }
    s3_verify_return(c, 0x00a80c44u);
    s3_instruction(c, 0x00a80c44u, 1u, 0x59ull, 0x0ull);
    {   /* 00a80c44 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a80c45u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a80c45 RET */
}
void fn_00a80c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80c50u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a80c50 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80c53u, 5u, 0xff982533e9ull, 0x0ull);
    c->eip = 0xa80c53u; recomp_jump(c, 0x40318bu); return;  /* 00a80c53 JMP 0x40318b */
}
void fn_00a80c64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80c64u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a80c64 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80c67u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a80c67 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00a80c6au, 5u, 0xff9f2b8ae9ull, 0x0ull);
    c->eip = 0xa80c6au; recomp_jump(c, 0x4737f9u); return;  /* 00a80c6a JMP 0x4737f9 */
}
void fn_00a80c7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80c7cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a80c7c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a80c7fu, 5u, 0xff98565be9ull, 0x0ull);
    c->eip = 0xa80c7fu; recomp_jump(c, 0x4062dfu); return;  /* 00a80c7f JMP 0x4062df */
}
void fn_00a80c84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80c84u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a80c84 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a80c87u, 5u, 0xff985653e9ull, 0x0ull);
    c->eip = 0xa80c87u; recomp_jump(c, 0x4062dfu); return;  /* 00a80c87 JMP 0x4062df */
}
void fn_00a80c8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80c8cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a80c8c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80c8fu, 5u, 0xff98564be9ull, 0x0ull);
    c->eip = 0xa80c8fu; recomp_jump(c, 0x4062dfu); return;  /* 00a80c8f JMP 0x4062df */
}
void fn_00a80ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80ca0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a80ca0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80ca3u, 5u, 0xff9a7586e9ull, 0x0ull);
    c->eip = 0xa80ca3u; recomp_jump(c, 0x42822eu); return;  /* 00a80ca3 JMP 0x42822e */
}
void fn_00a80cb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80cb4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a80cb4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a80cb7u, 5u, 0xff985623e9ull, 0x0ull);
    c->eip = 0xa80cb7u; recomp_jump(c, 0x4062dfu); return;  /* 00a80cb7 JMP 0x4062df */
}
void fn_00a80cc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80cc8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a80cc8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a80ccbu, 5u, 0xff98560fe9ull, 0x0ull);
    c->eip = 0xa80ccbu; recomp_jump(c, 0x4062dfu); return;  /* 00a80ccb JMP 0x4062df */
}
void fn_00a80cdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80cdcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a80cdc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80cdfu, 5u, 0xff9855fbe9ull, 0x0ull);
    c->eip = 0xa80cdfu; recomp_jump(c, 0x4062dfu); return;  /* 00a80cdf JMP 0x4062df */
}
void fn_00a80ce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80ce4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a80ce4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a80ce7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a80ce7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a80ceau, 2u, 0xc085ull, 0x0ull);
    {   /* 00a80cea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a80cecu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a80cfa; }  /* 00a80cec JE 0xa80cfa */
    s3_instruction(c, 0x00a80cf2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a80cf2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a80cf5u, 5u, 0xff9855e5e9ull, 0x0ull);
    c->eip = 0xa80cf5u; recomp_jump(c, 0x4062dfu); return;  /* 00a80cf5 JMP 0x4062df */
L_00a80cfa: ;
    s3_instruction(c, 0x00a80cfau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a80cfa RET */
}
void fn_00a80d08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80d08u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a80d08 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80d0bu, 5u, 0xff9855cfe9ull, 0x0ull);
    c->eip = 0xa80d0bu; recomp_jump(c, 0x4062dfu); return;  /* 00a80d0b JMP 0x4062df */
}
void fn_00a80d10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80d10u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a80d10 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a80d13u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a80d13 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a80d16u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a80d16 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a80d18u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a80d26; }  /* 00a80d18 JE 0xa80d26 */
    s3_instruction(c, 0x00a80d1eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a80d1e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a80d21u, 5u, 0xff9855b9e9ull, 0x0ull);
    c->eip = 0xa80d21u; recomp_jump(c, 0x4062dfu); return;  /* 00a80d21 JMP 0x4062df */
L_00a80d26: ;
    s3_instruction(c, 0x00a80d26u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a80d26 RET */
}
void fn_00a80d34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80d34u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a80d34 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a80d37u, 5u, 0xff9855a3e9ull, 0x0ull);
    c->eip = 0xa80d37u; recomp_jump(c, 0x4062dfu); return;  /* 00a80d37 JMP 0x4062df */
}
void fn_00a80d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80d3cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a80d3c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a80d3fu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a80d3f ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a80d42u, 5u, 0xff9f2ab2e9ull, 0x0ull);
    c->eip = 0xa80d42u; recomp_jump(c, 0x4737f9u); return;  /* 00a80d42 JMP 0x4737f9 */
}
void fn_00a80d47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80d47u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a80d47 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a80d4au, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a80d4a ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00a80d4du, 5u, 0xff9f2aa7e9ull, 0x0ull);
    c->eip = 0xa80d4du; recomp_jump(c, 0x4737f9u); return;  /* 00a80d4d JMP 0x4737f9 */
}
void fn_00a80d52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80d52u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a80d52 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80d55u, 5u, 0xff985585e9ull, 0x0ull);
    c->eip = 0xa80d55u; recomp_jump(c, 0x4062dfu); return;  /* 00a80d55 JMP 0x4062df */
}
void fn_00a80d5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80d5au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a80d5a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a80d5du, 5u, 0xff98557de9ull, 0x0ull);
    c->eip = 0xa80d5du; recomp_jump(c, 0x4062dfu); return;  /* 00a80d5d JMP 0x4062df */
}
void fn_00a80d6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80d6cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a80d6c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a80d6fu, 5u, 0xff98556be9ull, 0x0ull);
    c->eip = 0xa80d6fu; recomp_jump(c, 0x4062dfu); return;  /* 00a80d6f JMP 0x4062df */
}
void fn_00a80d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80d80u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a80d80 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a80d83u, 5u, 0xff985557e9ull, 0x0ull);
    c->eip = 0xa80d83u; recomp_jump(c, 0x4062dfu); return;  /* 00a80d83 JMP 0x4062df */
}
void fn_00a80d94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80d94u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a80d94 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a80d97u, 5u, 0xff985543e9ull, 0x0ull);
    c->eip = 0xa80d97u; recomp_jump(c, 0x4062dfu); return;  /* 00a80d97 JMP 0x4062df */
}
void fn_00a80d9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80d9cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a80d9c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a80d9fu, 5u, 0xff98553be9ull, 0x0ull);
    c->eip = 0xa80d9fu; recomp_jump(c, 0x4062dfu); return;  /* 00a80d9f JMP 0x4062df */
}
void fn_00a80da4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80da4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a80da4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a80da7u, 5u, 0xff985533e9ull, 0x0ull);
    c->eip = 0xa80da7u; recomp_jump(c, 0x4062dfu); return;  /* 00a80da7 JMP 0x4062df */
}
void fn_00a80dac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80dacu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a80dac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80dafu, 5u, 0xff98552be9ull, 0x0ull);
    c->eip = 0xa80dafu; recomp_jump(c, 0x4062dfu); return;  /* 00a80daf JMP 0x4062df */
}
void fn_00a80db4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80db4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a80db4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a80db7u, 5u, 0xff985523e9ull, 0x0ull);
    c->eip = 0xa80db7u; recomp_jump(c, 0x4062dfu); return;  /* 00a80db7 JMP 0x4062df */
}
void fn_00a80dbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80dbcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a80dbc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a80dbfu, 5u, 0xff98551be9ull, 0x0ull);
    c->eip = 0xa80dbfu; recomp_jump(c, 0x4062dfu); return;  /* 00a80dbf JMP 0x4062df */
}
void fn_00a80dc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80dc4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a80dc4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a80dc7u, 5u, 0xff985513e9ull, 0x0ull);
    c->eip = 0xa80dc7u; recomp_jump(c, 0x4062dfu); return;  /* 00a80dc7 JMP 0x4062df */
}
void fn_00a80dcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80dccu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00a80dcc MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a80dcfu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a80dcf AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a80dd2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a80dd2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a80dd4u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a80de2; }  /* 00a80dd4 JE 0xa80de2 */
    s3_instruction(c, 0x00a80ddau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a80dda MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a80dddu, 5u, 0xff9854fde9ull, 0x0ull);
    c->eip = 0xa80dddu; recomp_jump(c, 0x4062dfu); return;  /* 00a80ddd JMP 0x4062df */
L_00a80de2: ;
    s3_instruction(c, 0x00a80de2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a80de2 RET */
}
void fn_00a80df0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80df0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a80df0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a80df3u, 5u, 0xff9854e7e9ull, 0x0ull);
    c->eip = 0xa80df3u; recomp_jump(c, 0x4062dfu); return;  /* 00a80df3 JMP 0x4062df */
}
void fn_00a80df8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80df8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a80df8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80dfbu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a80dfb AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a80dfeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a80dfe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a80e00u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a80e0e; }  /* 00a80e00 JE 0xa80e0e */
    s3_instruction(c, 0x00a80e06u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a80e06 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a80e09u, 5u, 0xff9854d1e9ull, 0x0ull);
    c->eip = 0xa80e09u; recomp_jump(c, 0x4062dfu); return;  /* 00a80e09 JMP 0x4062df */
L_00a80e0e: ;
    s3_instruction(c, 0x00a80e0eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a80e0e RET */
}
void fn_00a80e0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80e0fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a80e0f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a80e12u, 5u, 0xff9854c8e9ull, 0x0ull);
    c->eip = 0xa80e12u; recomp_jump(c, 0x4062dfu); return;  /* 00a80e12 JMP 0x4062df */
}
void fn_00a80e24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80e24u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a80e24 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a80e27u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a80e27 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a80e2au, 5u, 0xff99dcb2e8ull, 0x0ull);
    {   /* 00a80e2a CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa80e2fu);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00a80e2fu);
    s3_instruction(c, 0x00a80e2fu, 1u, 0x59ull, 0x0ull);
    {   /* 00a80e2f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a80e30u, 1u, 0x59ull, 0x0ull);
    {   /* 00a80e30 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a80e31u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a80e31 RET */
}
void fn_00a80e3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80e3cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a80e3c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a80e3fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a80e3f ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00a80e42u, 5u, 0xfff53e92e9ull, 0x0ull);
    c->eip = 0xa80e42u; recomp_jump(c, 0x9d4cd9u); return;  /* 00a80e42 JMP 0x9d4cd9 */
}
void fn_00a80e47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80e47u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a80e47 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a80e4au, 6u, 0x635c181ull, 0x0ull);
    {   /* 00a80e4a ADD ECX,0x635 */
        uint32_t a_ = c->r[1], b_ = 0x635u;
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
    s3_instruction(c, 0x00a80e50u, 5u, 0xffa11e7be9ull, 0x0ull);
    c->eip = 0xa80e50u; recomp_jump(c, 0x492cd0u); return;  /* 00a80e50 JMP 0x492cd0 */
}
void fn_00a80e55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80e55u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a80e55 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a80e58u, 6u, 0x638c181ull, 0x0ull);
    {   /* 00a80e58 ADD ECX,0x638 */
        uint32_t a_ = c->r[1], b_ = 0x638u;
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
    s3_instruction(c, 0x00a80e5eu, 5u, 0xff9a7697e9ull, 0x0ull);
    c->eip = 0xa80e5eu; recomp_jump(c, 0x4284fau); return;  /* 00a80e5e JMP 0x4284fa */
}
void fn_00a80e63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80e63u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a80e63 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a80e66u, 6u, 0x644c181ull, 0x0ull);
    {   /* 00a80e66 ADD ECX,0x644 */
        uint32_t a_ = c->r[1], b_ = 0x644u;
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
    s3_instruction(c, 0x00a80e6cu, 5u, 0xff993755e9ull, 0x0ull);
    c->eip = 0xa80e6cu; recomp_jump(c, 0x4145c6u); return;  /* 00a80e6c JMP 0x4145c6 */
}
void fn_00a80e7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80e7cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a80e7c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a80e7fu, 5u, 0xff982a9fe9ull, 0x0ull);
    c->eip = 0xa80e7fu; recomp_jump(c, 0x403923u); return;  /* 00a80e7f JMP 0x403923 */
}
void fn_00a80e84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80e84u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a80e84 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a80e87u, 5u, 0xff982a97e9ull, 0x0ull);
    c->eip = 0xa80e87u; recomp_jump(c, 0x403923u); return;  /* 00a80e87 JMP 0x403923 */
}
void fn_00a80e8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80e8cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a80e8c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80e8fu, 5u, 0xff993732e9ull, 0x0ull);
    c->eip = 0xa80e8fu; recomp_jump(c, 0x4145c6u); return;  /* 00a80e8f JMP 0x4145c6 */
}
void fn_00a80ea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80ea0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a80ea0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80ea3u, 5u, 0xfff53e31e9ull, 0x0ull);
    c->eip = 0xa80ea3u; recomp_jump(c, 0x9d4cd9u); return;  /* 00a80ea3 JMP 0x9d4cd9 */
}
void fn_00a80ea8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80ea8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a80ea8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80eabu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a80eab SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00a80eaeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a80eae MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80eb1u, 5u, 0x62d05ull, 0x0ull);
    {   /* 00a80eb1 ADD EAX,0x62d */
        uint32_t a_ = c->r[0], b_ = 0x62du;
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
    s3_instruction(c, 0x00a80eb6u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a80eb6 NEG ECX */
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
    s3_instruction(c, 0x00a80eb8u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a80eb8 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a80ebau, 2u, 0xc823ull, 0x0ull);
    {   /* 00a80eba AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a80ebcu, 5u, 0xffa11e0fe9ull, 0x0ull);
    c->eip = 0xa80ebcu; recomp_jump(c, 0x492cd0u); return;  /* 00a80ebc JMP 0x492cd0 */
}
void fn_00a80ec1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80ec1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a80ec1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80ec4u, 6u, 0x630c181ull, 0x0ull);
    {   /* 00a80ec4 ADD ECX,0x630 */
        uint32_t a_ = c->r[1], b_ = 0x630u;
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
    s3_instruction(c, 0x00a80ecau, 5u, 0xff9a762be9ull, 0x0ull);
    c->eip = 0xa80ecau; recomp_jump(c, 0x4284fau); return;  /* 00a80eca JMP 0x4284fa */
}
void fn_00a80edc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80edcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a80edc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a80edfu, 5u, 0xff9a4c59e9ull, 0x0ull);
    c->eip = 0xa80edfu; recomp_jump(c, 0x425b3du); return;  /* 00a80edf JMP 0x425b3d */
}
void fn_00a80ee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80ee4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a80ee4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a80ee7u, 5u, 0xff981772e9ull, 0x0ull);
    c->eip = 0xa80ee7u; recomp_jump(c, 0x40265eu); return;  /* 00a80ee7 JMP 0x40265e */
}
void fn_00a80eec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80eecu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a80eec PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a80eefu, 5u, 0xff98171ee8ull, 0x0ull);
    {   /* 00a80eef CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa80ef4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a80ef4u);
    s3_instruction(c, 0x00a80ef4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a80ef4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a80ef5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a80ef5 RET */
}
void fn_00a80ef6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80ef6u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a80ef6 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a80ef9u, 5u, 0xff9936c8e9ull, 0x0ull);
    c->eip = 0xa80ef9u; recomp_jump(c, 0x4145c6u); return;  /* 00a80ef9 JMP 0x4145c6 */
}
void fn_00a80efe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80efeu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a80efe LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a80f01u, 5u, 0xff9936c0e9ull, 0x0ull);
    c->eip = 0xa80f01u; recomp_jump(c, 0x4145c6u); return;  /* 00a80f01 JMP 0x4145c6 */
}
void fn_00a80f06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80f06u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a80f06 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a80f09u, 5u, 0xff99362fe9ull, 0x0ull);
    c->eip = 0xa80f09u; recomp_jump(c, 0x41453du); return;  /* 00a80f09 JMP 0x41453d */
}
void fn_00a80f0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80f0eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a80f0e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80f11u, 5u, 0xff981748e9ull, 0x0ull);
    c->eip = 0xa80f11u; recomp_jump(c, 0x40265eu); return;  /* 00a80f11 JMP 0x40265e */
}
void fn_00a80f16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80f16u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a80f16 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a80f19u, 5u, 0xff982a05e9ull, 0x0ull);
    c->eip = 0xa80f19u; recomp_jump(c, 0x403923u); return;  /* 00a80f19 JMP 0x403923 */
}
void fn_00a80f1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80f1eu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a80f1e LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a80f21u, 5u, 0xff9829fde9ull, 0x0ull);
    c->eip = 0xa80f21u; recomp_jump(c, 0x403923u); return;  /* 00a80f21 JMP 0x403923 */
}
void fn_00a80f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80f30u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a80f30 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a80f33u, 5u, 0xff9a37cce9ull, 0x0ull);
    c->eip = 0xa80f33u; recomp_jump(c, 0x424704u); return;  /* 00a80f33 JMP 0x424704 */
}
void fn_00a80f44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80f44u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a80f44 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80f47u, 5u, 0xff981712e9ull, 0x0ull);
    c->eip = 0xa80f47u; recomp_jump(c, 0x40265eu); return;  /* 00a80f47 JMP 0x40265e */
}
void fn_00a80f4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80f4cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a80f4c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a80f4fu, 5u, 0xff98170ae9ull, 0x0ull);
    c->eip = 0xa80f4fu; recomp_jump(c, 0x40265eu); return;  /* 00a80f4f JMP 0x40265e */
}
void fn_00a80f54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80f54u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a80f54 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a80f57u, 5u, 0xff981702e9ull, 0x0ull);
    c->eip = 0xa80f57u; recomp_jump(c, 0x40265eu); return;  /* 00a80f57 JMP 0x40265e */
}
void fn_00a80f5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80f5cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a80f5c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a80f5fu, 5u, 0xff9816fae9ull, 0x0ull);
    c->eip = 0xa80f5fu; recomp_jump(c, 0x40265eu); return;  /* 00a80f5f JMP 0x40265e */
}
void fn_00a80f70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80f70u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a80f70 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80f73u, 5u, 0xff9935c5e9ull, 0x0ull);
    c->eip = 0xa80f73u; recomp_jump(c, 0x41453du); return;  /* 00a80f73 JMP 0x41453d */
}
void fn_00a80f84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80f84u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a80f84 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80f87u, 5u, 0xff9935b1e9ull, 0x0ull);
    c->eip = 0xa80f87u; recomp_jump(c, 0x41453du); return;  /* 00a80f87 JMP 0x41453d */
}
void fn_00a80f98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80f98u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a80f98 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80f9bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a80f9b ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a80f9eu, 5u, 0xffa15b34e9ull, 0x0ull);
    c->eip = 0xa80f9eu; recomp_jump(c, 0x496ad7u); return;  /* 00a80f9e JMP 0x496ad7 */
}
void fn_00a80fa3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80fa3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a80fa3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80fa6u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a80fa6 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00a80fa9u, 5u, 0xffa13868e9ull, 0x0ull);
    c->eip = 0xa80fa9u; recomp_jump(c, 0x494816u); return;  /* 00a80fa9 JMP 0x494816 */
}
void fn_00a80fae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80faeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a80fae MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80fb1u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a80fb1 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a80fb4u, 5u, 0xffa138dee9ull, 0x0ull);
    c->eip = 0xa80fb4u; recomp_jump(c, 0x494897u); return;  /* 00a80fb4 JMP 0x494897 */
}
void fn_00a80fb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80fb9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a80fb9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80fbcu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00a80fbc ADD ECX,0x28 */
        uint32_t a_ = c->r[1], b_ = 0x28u;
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
    s3_instruction(c, 0x00a80fbfu, 5u, 0xffa13851e9ull, 0x0ull);
    c->eip = 0xa80fbfu; recomp_jump(c, 0x494815u); return;  /* 00a80fbf JMP 0x494815 */
}
void fn_00a80fc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80fc4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a80fc4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80fc7u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 00a80fc7 ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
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
    s3_instruction(c, 0x00a80fcau, 5u, 0xffa15aa5e9ull, 0x0ull);
    c->eip = 0xa80fcau; recomp_jump(c, 0x496a74u); return;  /* 00a80fca JMP 0x496a74 */
}
void fn_00a80fcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80fcfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a80fcf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80fd2u, 3u, 0x50c183ull, 0x0ull);
    {   /* 00a80fd2 ADD ECX,0x50 */
        uint32_t a_ = c->r[1], b_ = 0x50u;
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
    s3_instruction(c, 0x00a80fd5u, 5u, 0xffa15a9ae9ull, 0x0ull);
    c->eip = 0xa80fd5u; recomp_jump(c, 0x496a74u); return;  /* 00a80fd5 JMP 0x496a74 */
}
void fn_00a80fda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80fdau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a80fda MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80fddu, 3u, 0x64c183ull, 0x0ull);
    {   /* 00a80fdd ADD ECX,0x64 */
        uint32_t a_ = c->r[1], b_ = 0x64u;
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
    s3_instruction(c, 0x00a80fe0u, 5u, 0xffa13827e9ull, 0x0ull);
    c->eip = 0xa80fe0u; recomp_jump(c, 0x49480cu); return;  /* 00a80fe0 JMP 0x49480c */
}
void fn_00a80ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80ff0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a80ff0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80ff3u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00a80ff3 ADD ECX,0x8c */
        uint32_t a_ = c->r[1], b_ = 0x8cu;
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
    s3_instruction(c, 0x00a80ff9u, 5u, 0xff9852e1e9ull, 0x0ull);
    c->eip = 0xa80ff9u; recomp_jump(c, 0x4062dfu); return;  /* 00a80ff9 JMP 0x4062df */
}
void fn_00a81008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81008u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a81008 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8100bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8100b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8100eu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a8100e ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a81011u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a81011 NEG ECX */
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
    s3_instruction(c, 0x00a81013u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a81013 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a81015u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a81015 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a81017u, 5u, 0xffa15abbe9ull, 0x0ull);
    c->eip = 0xa81017u; recomp_jump(c, 0x496ad7u); return;  /* 00a81017 JMP 0x496ad7 */
}
void fn_00a8101c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8101cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8101c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8101fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a8101f ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00a81022u, 5u, 0xffa137efe9ull, 0x0ull);
    c->eip = 0xa81022u; recomp_jump(c, 0x494816u); return;  /* 00a81022 JMP 0x494816 */
}
void fn_00a81027(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81027u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a81027 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8102au, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a8102a ADD ECX,0xc */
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
    s3_instruction(c, 0x00a8102du, 5u, 0xffa13865e9ull, 0x0ull);
    c->eip = 0xa8102du; recomp_jump(c, 0x494897u); return;  /* 00a8102d JMP 0x494897 */
}
void fn_00a81168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81168u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a81168 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8116bu, 5u, 0xffa1589fe9ull, 0x0ull);
    c->eip = 0xa8116bu; recomp_jump(c, 0x496a0fu); return;  /* 00a8116b JMP 0x496a0f */
}
void fn_00a8117c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8117cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8117c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8117fu, 5u, 0xffa14343e9ull, 0x0ull);
    c->eip = 0xa8117fu; recomp_jump(c, 0x4954c7u); return;  /* 00a8117f JMP 0x4954c7 */
}
void fn_00a81184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81184u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a81184 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81187u, 3u, 0x30c183ull, 0x0ull);
    {   /* 00a81187 ADD ECX,0x30 */
        uint32_t a_ = c->r[1], b_ = 0x30u;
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
    s3_instruction(c, 0x00a8118au, 5u, 0xffa15880e9ull, 0x0ull);
    c->eip = 0xa8118au; recomp_jump(c, 0x496a0fu); return;  /* 00a8118a JMP 0x496a0f */
}
void fn_00a811a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a811a8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a811a8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a811abu, 5u, 0xff981462e8ull, 0x0ull);
    {   /* 00a811ab CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa811b0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a811b0u);
    s3_instruction(c, 0x00a811b0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a811b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a811b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a811b1 RET */
}
void fn_00a811bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a811bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a811bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a811bfu, 5u, 0xff982a86e9ull, 0x0ull);
    c->eip = 0xa811bfu; recomp_jump(c, 0x403c4au); return;  /* 00a811bf JMP 0x403c4a */
}
void fn_00a811c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a811c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a811c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a811c7u, 3u, 0x14c183ull, 0x0ull);
    {   /* 00a811c7 ADD ECX,0x14 */
        uint32_t a_ = c->r[1], b_ = 0x14u;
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
    s3_instruction(c, 0x00a811cau, 5u, 0xffa15852e9ull, 0x0ull);
    c->eip = 0xa811cau; recomp_jump(c, 0x496a21u); return;  /* 00a811ca JMP 0x496a21 */
}
void fn_00a811dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a811dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a811dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a811dfu, 5u, 0xff982a66e9ull, 0x0ull);
    c->eip = 0xa811dfu; recomp_jump(c, 0x403c4au); return;  /* 00a811df JMP 0x403c4a */
}
void fn_00a811e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a811e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a811e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a811e7u, 3u, 0x14c183ull, 0x0ull);
    {   /* 00a811e7 ADD ECX,0x14 */
        uint32_t a_ = c->r[1], b_ = 0x14u;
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
    s3_instruction(c, 0x00a811eau, 5u, 0xffa15832e9ull, 0x0ull);
    c->eip = 0xa811eau; recomp_jump(c, 0x496a21u); return;  /* 00a811ea JMP 0x496a21 */
}
void fn_00a811fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a811fcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a811fc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a811ffu, 5u, 0xffa1581de9ull, 0x0ull);
    c->eip = 0xa811ffu; recomp_jump(c, 0x496a21u); return;  /* 00a811ff JMP 0x496a21 */
}
void fn_00a81204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81204u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a81204 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a81207u, 5u, 0xffa15815e9ull, 0x0ull);
    c->eip = 0xa81207u; recomp_jump(c, 0x496a21u); return;  /* 00a81207 JMP 0x496a21 */
}
void fn_00a81218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81218u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a81218 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8121bu, 5u, 0xff9813f2e8ull, 0x0ull);
    {   /* 00a8121b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa81220u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a81220u);
    s3_instruction(c, 0x00a81220u, 1u, 0x59ull, 0x0ull);
    {   /* 00a81220 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a81221u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a81221 RET */
}
void fn_00a81264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81264u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a81264 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81267u, 5u, 0xff981f1fe9ull, 0x0ull);
    c->eip = 0xa81267u; recomp_jump(c, 0x40318bu); return;  /* 00a81267 JMP 0x40318b */
}
void fn_00a81278(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81278u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a81278 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8127bu, 5u, 0xffa157a1e9ull, 0x0ull);
    c->eip = 0xa8127bu; recomp_jump(c, 0x496a21u); return;  /* 00a8127b JMP 0x496a21 */
}
void fn_00a81280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81280u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a81280 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a81283u, 5u, 0xff98138ae8ull, 0x0ull);
    {   /* 00a81283 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa81288u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a81288u);
    s3_instruction(c, 0x00a81288u, 1u, 0x59ull, 0x0ull);
    {   /* 00a81288 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a81289u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a81289 RET */
}
void fn_00a81294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81294u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a81294 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a81297u, 5u, 0xffa13570e9ull, 0x0ull);
    c->eip = 0xa81297u; recomp_jump(c, 0x49480cu); return;  /* 00a81297 JMP 0x49480c */
}
void fn_00a812a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a812a8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a812a8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a812abu, 5u, 0xffa15822e9ull, 0x0ull);
    c->eip = 0xa812abu; recomp_jump(c, 0x496ad2u); return;  /* 00a812ab JMP 0x496ad2 */
}
void fn_00a812bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a812bcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a812bc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a812bfu, 5u, 0xff9a3440e9ull, 0x0ull);
    c->eip = 0xa812bfu; recomp_jump(c, 0x424704u); return;  /* 00a812bf JMP 0x424704 */
}
void fn_00a812d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a812d0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a812d0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a812d3u, 5u, 0xff98133ae8ull, 0x0ull);
    {   /* 00a812d3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa812d8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a812d8u);
    s3_instruction(c, 0x00a812d8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a812d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a812d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a812d9 RET */
}
void fn_00a812da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a812dau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a812da LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a812ddu, 5u, 0xffa13533e9ull, 0x0ull);
    c->eip = 0xa812ddu; recomp_jump(c, 0x494815u); return;  /* 00a812dd JMP 0x494815 */
}
void fn_00a812e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a812e2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a812e2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a812e5u, 5u, 0xff9a7353e9ull, 0x0ull);
    c->eip = 0xa812e5u; recomp_jump(c, 0x42863du); return;  /* 00a812e5 JMP 0x42863d */
}
void fn_00a812f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a812f4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a812f4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a812f7u, 5u, 0xff984fe3e9ull, 0x0ull);
    c->eip = 0xa812f7u; recomp_jump(c, 0x4062dfu); return;  /* 00a812f7 JMP 0x4062df */
}
void fn_00a812fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a812fcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a812fc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a812ffu, 5u, 0xff984fdbe9ull, 0x0ull);
    c->eip = 0xa812ffu; recomp_jump(c, 0x4062dfu); return;  /* 00a812ff JMP 0x4062df */
}
void fn_00a81304(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81304u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a81304 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a8130au, 5u, 0xffd712c6e9ull, 0x0ull);
    c->eip = 0xa8130au; recomp_jump(c, 0x7f25d5u); return;  /* 00a8130a JMP 0x7f25d5 */
}
void fn_00a8130f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8130fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8130f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a81312u, 5u, 0xff9a7326e9ull, 0x0ull);
    c->eip = 0xa81312u; recomp_jump(c, 0x42863du); return;  /* 00a81312 JMP 0x42863d */
}
void fn_00a81324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81324u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a81324 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81327u, 5u, 0xff985145e9ull, 0x0ull);
    c->eip = 0xa81327u; recomp_jump(c, 0x406471u); return;  /* 00a81327 JMP 0x406471 */
}
void fn_00a81338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81338u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a81338 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8133bu, 5u, 0xff981e4be9ull, 0x0ull);
    c->eip = 0xa8133bu; recomp_jump(c, 0x40318bu); return;  /* 00a8133b JMP 0x40318b */
}
void fn_00a8134c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8134cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8134c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8134fu, 5u, 0xffa18a68e8ull, 0x0ull);
    {   /* 00a8134f CALL 0x499dbc */
        c->r[4] -= 4; wr32(c->r[4], 0xa81354u);
        recomp_call(c, 0x499dbcu);
    }
    s3_verify_return(c, 0x00a81354u);
    s3_instruction(c, 0x00a81354u, 1u, 0x59ull, 0x0ull);
    {   /* 00a81354 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a81355u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a81355 RET */
}
void fn_00a81360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81360u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a81360 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a81363u, 5u, 0xffa18ac0e8ull, 0x0ull);
    {   /* 00a81363 CALL 0x499e28 */
        c->r[4] -= 4; wr32(c->r[4], 0xa81368u);
        recomp_call(c, 0x499e28u);
    }
    s3_verify_return(c, 0x00a81368u);
    s3_instruction(c, 0x00a81368u, 1u, 0x59ull, 0x0ull);
    {   /* 00a81368 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a81369u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a81369 RET */
}
void fn_00a81374(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81374u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a81374 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81377u, 5u, 0xff9828cee9ull, 0x0ull);
    c->eip = 0xa81377u; recomp_jump(c, 0x403c4au); return;  /* 00a81377 JMP 0x403c4a */
}
void fn_00a8137c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8137cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8137c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8137fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8137f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81382u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a81382 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a81385u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a81385 NEG ECX */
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
    s3_instruction(c, 0x00a81387u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a81387 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a81389u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a81389 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8138bu, 5u, 0xffa18c15e9ull, 0x0ull);
    c->eip = 0xa8138bu; recomp_jump(c, 0x499fa5u); return;  /* 00a8138b JMP 0x499fa5 */
}
void fn_00a8139c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8139cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8139c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8139fu, 5u, 0xff981de7e9ull, 0x0ull);
    c->eip = 0xa8139fu; recomp_jump(c, 0x40318bu); return;  /* 00a8139f JMP 0x40318b */
}
void fn_00a813b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a813b0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a813b0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a813b3u, 5u, 0xff981dd3e9ull, 0x0ull);
    c->eip = 0xa813b3u; recomp_jump(c, 0x40318bu); return;  /* 00a813b3 JMP 0x40318b */
}
void fn_00a813c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a813c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a813c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a813c7u, 5u, 0xff99319de9ull, 0x0ull);
    c->eip = 0xa813c7u; recomp_jump(c, 0x414569u); return;  /* 00a813c7 JMP 0x414569 */
}
void fn_00a813cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a813ccu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a813cc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a813cfu, 5u, 0xff98254fe9ull, 0x0ull);
    c->eip = 0xa813cfu; recomp_jump(c, 0x403923u); return;  /* 00a813cf JMP 0x403923 */
}
void fn_00a813d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a813d4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a813d4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a813d7u, 5u, 0xff982547e9ull, 0x0ull);
    c->eip = 0xa813d7u; recomp_jump(c, 0x403923u); return;  /* 00a813d7 JMP 0x403923 */
}
void fn_00a813dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a813dcu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a813dc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a813dfu, 5u, 0xff981fb0e9ull, 0x0ull);
    c->eip = 0xa813dfu; recomp_jump(c, 0x403394u); return;  /* 00a813df JMP 0x403394 */
}
void fn_00a813e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a813e4u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a813e4 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a813e7u, 5u, 0xff982537e9ull, 0x0ull);
    c->eip = 0xa813e7u; recomp_jump(c, 0x403923u); return;  /* 00a813e7 JMP 0x403923 */
}
void fn_00a813ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a813ecu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a813ec LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a813efu, 5u, 0xff993175e9ull, 0x0ull);
    c->eip = 0xa813efu; recomp_jump(c, 0x414569u); return;  /* 00a813ef JMP 0x414569 */
}
void fn_00a813f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a813f4u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a813f4 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a813f7u, 5u, 0xff982527e9ull, 0x0ull);
    c->eip = 0xa813f7u; recomp_jump(c, 0x403923u); return;  /* 00a813f7 JMP 0x403923 */
}
void fn_00a813fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a813fcu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a813fc LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a813ffu, 5u, 0xff98251fe9ull, 0x0ull);
    c->eip = 0xa813ffu; recomp_jump(c, 0x403923u); return;  /* 00a813ff JMP 0x403923 */
}
void fn_00a81404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81404u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a81404 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a81407u, 5u, 0xff982517e9ull, 0x0ull);
    c->eip = 0xa81407u; recomp_jump(c, 0x403923u); return;  /* 00a81407 JMP 0x403923 */
}
void fn_00a8140c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8140cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8140c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8140fu, 5u, 0xff98250fe9ull, 0x0ull);
    c->eip = 0xa8140fu; recomp_jump(c, 0x403923u); return;  /* 00a8140f JMP 0x403923 */
}
void fn_00a81414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81414u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a81414 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a81417u, 5u, 0xff982507e9ull, 0x0ull);
    c->eip = 0xa81417u; recomp_jump(c, 0x403923u); return;  /* 00a81417 JMP 0x403923 */
}
void fn_00a8141c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8141cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8141c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8141fu, 5u, 0xff9824ffe9ull, 0x0ull);
    c->eip = 0xa8141fu; recomp_jump(c, 0x403923u); return;  /* 00a8141f JMP 0x403923 */
}
void fn_00a81424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81424u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a81424 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a81427u, 5u, 0xff9824f7e9ull, 0x0ull);
    c->eip = 0xa81427u; recomp_jump(c, 0x403923u); return;  /* 00a81427 JMP 0x403923 */
}
void fn_00a8142c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8142cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8142c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8142fu, 5u, 0xff981f60e9ull, 0x0ull);
    c->eip = 0xa8142fu; recomp_jump(c, 0x403394u); return;  /* 00a8142f JMP 0x403394 */
}
void fn_00a81434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81434u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a81434 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a81437u, 5u, 0xff9824e7e9ull, 0x0ull);
    c->eip = 0xa81437u; recomp_jump(c, 0x403923u); return;  /* 00a81437 JMP 0x403923 */
}
void fn_00a8143c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8143cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8143c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8143fu, 5u, 0xff993125e9ull, 0x0ull);
    c->eip = 0xa8143fu; recomp_jump(c, 0x414569u); return;  /* 00a8143f JMP 0x414569 */
}
void fn_00a81444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81444u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a81444 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a81447u, 5u, 0xff9824d7e9ull, 0x0ull);
    c->eip = 0xa81447u; recomp_jump(c, 0x403923u); return;  /* 00a81447 JMP 0x403923 */
}
void fn_00a8144c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8144cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8144c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8144fu, 5u, 0xff9824cfe9ull, 0x0ull);
    c->eip = 0xa8144fu; recomp_jump(c, 0x403923u); return;  /* 00a8144f JMP 0x403923 */
}
void fn_00a81454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81454u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a81454 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a81457u, 5u, 0xff9824c7e9ull, 0x0ull);
    c->eip = 0xa81457u; recomp_jump(c, 0x403923u); return;  /* 00a81457 JMP 0x403923 */
}
void fn_00a8145c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8145cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8145c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8145fu, 5u, 0xff9824bfe9ull, 0x0ull);
    c->eip = 0xa8145fu; recomp_jump(c, 0x403923u); return;  /* 00a8145f JMP 0x403923 */
}
void fn_00a81464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81464u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a81464 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a81467u, 5u, 0xff9824b7e9ull, 0x0ull);
    c->eip = 0xa81467u; recomp_jump(c, 0x403923u); return;  /* 00a81467 JMP 0x403923 */
}
void fn_00a8146c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8146cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8146c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8146fu, 5u, 0xff9824afe9ull, 0x0ull);
    c->eip = 0xa8146fu; recomp_jump(c, 0x403923u); return;  /* 00a8146f JMP 0x403923 */
}
void fn_00a81474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81474u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a81474 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a81477u, 5u, 0xff9824a7e9ull, 0x0ull);
    c->eip = 0xa81477u; recomp_jump(c, 0x403923u); return;  /* 00a81477 JMP 0x403923 */
}
void fn_00a8147c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8147cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8147c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8147fu, 5u, 0xff98249fe9ull, 0x0ull);
    c->eip = 0xa8147fu; recomp_jump(c, 0x403923u); return;  /* 00a8147f JMP 0x403923 */
}
void fn_00a81484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81484u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a81484 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a81487u, 5u, 0xff982497e9ull, 0x0ull);
    c->eip = 0xa81487u; recomp_jump(c, 0x403923u); return;  /* 00a81487 JMP 0x403923 */
}
void fn_00a8148c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8148cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8148c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8148fu, 5u, 0xff98248fe9ull, 0x0ull);
    c->eip = 0xa8148fu; recomp_jump(c, 0x403923u); return;  /* 00a8148f JMP 0x403923 */
}
void fn_00a81494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81494u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a81494 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a81497u, 5u, 0xff982487e9ull, 0x0ull);
    c->eip = 0xa81497u; recomp_jump(c, 0x403923u); return;  /* 00a81497 JMP 0x403923 */
}
void fn_00a814a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a814a8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a814a8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a814abu, 5u, 0xff98117ee9ull, 0x0ull);
    c->eip = 0xa814abu; recomp_jump(c, 0x40262eu); return;  /* 00a814ab JMP 0x40262e */
}
void fn_00a814b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a814b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a814b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a814b3u, 5u, 0xff981edce9ull, 0x0ull);
    c->eip = 0xa814b3u; recomp_jump(c, 0x403394u); return;  /* 00a814b3 JMP 0x403394 */
}
void fn_00a814b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a814b8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a814b8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a814bbu, 5u, 0xff982463e9ull, 0x0ull);
    c->eip = 0xa814bbu; recomp_jump(c, 0x403923u); return;  /* 00a814bb JMP 0x403923 */
}
void fn_00a814c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a814c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a814c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a814c3u, 5u, 0xff981ecce9ull, 0x0ull);
    c->eip = 0xa814c3u; recomp_jump(c, 0x403394u); return;  /* 00a814c3 JMP 0x403394 */
}
void fn_00a814c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a814c8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a814c8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a814cbu, 5u, 0xff982453e9ull, 0x0ull);
    c->eip = 0xa814cbu; recomp_jump(c, 0x403923u); return;  /* 00a814cb JMP 0x403923 */
}
void fn_00a814d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a814d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a814d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a814d3u, 5u, 0xff981ebce9ull, 0x0ull);
    c->eip = 0xa814d3u; recomp_jump(c, 0x403394u); return;  /* 00a814d3 JMP 0x403394 */
}
void fn_00a814d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a814d8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a814d8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a814dbu, 5u, 0xff982443e9ull, 0x0ull);
    c->eip = 0xa814dbu; recomp_jump(c, 0x403923u); return;  /* 00a814db JMP 0x403923 */
}
void fn_00a814e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a814e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a814e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a814e3u, 5u, 0xff981eace9ull, 0x0ull);
    c->eip = 0xa814e3u; recomp_jump(c, 0x403394u); return;  /* 00a814e3 JMP 0x403394 */
}
void fn_00a814e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a814e8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a814e8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a814ebu, 5u, 0xff982433e9ull, 0x0ull);
    c->eip = 0xa814ebu; recomp_jump(c, 0x403923u); return;  /* 00a814eb JMP 0x403923 */
}
void fn_00a814fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a814fcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a814fc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a814ffu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a814ff ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a81502u, 5u, 0xffa1e1a9e9ull, 0x0ull);
    c->eip = 0xa81502u; recomp_jump(c, 0x49f6b0u); return;  /* 00a81502 JMP 0x49f6b0 */
}
void fn_00a81507(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81507u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a81507 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8150au, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a8150a ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00a8150du, 5u, 0xff984dcde9ull, 0x0ull);
    c->eip = 0xa8150du; recomp_jump(c, 0x4062dfu); return;  /* 00a8150d JMP 0x4062df */
}
void fn_00a81512(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81512u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a81512 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81515u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a81515 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a81518u, 5u, 0xff984dc2e9ull, 0x0ull);
    c->eip = 0xa81518u; recomp_jump(c, 0x4062dfu); return;  /* 00a81518 JMP 0x4062df */
}
void fn_00a8151d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8151du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8151d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81520u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00a81520 ADD ECX,0x94 */
        uint32_t a_ = c->r[1], b_ = 0x94u;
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
    s3_instruction(c, 0x00a81526u, 5u, 0xffa1e180e9ull, 0x0ull);
    c->eip = 0xa81526u; recomp_jump(c, 0x49f6abu); return;  /* 00a81526 JMP 0x49f6ab */
}
void fn_00a8152b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8152bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8152b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8152eu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00a8152e ADD ECX,0x98 */
        uint32_t a_ = c->r[1], b_ = 0x98u;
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
    s3_instruction(c, 0x00a81534u, 5u, 0xffa1e172e9ull, 0x0ull);
    c->eip = 0xa81534u; recomp_jump(c, 0x49f6abu); return;  /* 00a81534 JMP 0x49f6ab */
}
void fn_00a81539(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81539u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a81539 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8153cu, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00a8153c ADD ECX,0x9c */
        uint32_t a_ = c->r[1], b_ = 0x9cu;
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
    s3_instruction(c, 0x00a81542u, 5u, 0xffa1e171e9ull, 0x0ull);
    c->eip = 0xa81542u; recomp_jump(c, 0x49f6b8u); return;  /* 00a81542 JMP 0x49f6b8 */
}
void fn_00a81547(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81547u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a81547 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8154au, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00a8154a ADD ECX,0xb8 */
        uint32_t a_ = c->r[1], b_ = 0xb8u;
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
    s3_instruction(c, 0x00a81550u, 5u, 0xff9f22a4e9ull, 0x0ull);
    c->eip = 0xa81550u; recomp_jump(c, 0x4737f9u); return;  /* 00a81550 JMP 0x4737f9 */
}
void fn_00a81555(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81555u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a81555 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81558u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00a81558 ADD ECX,0xbc */
        uint32_t a_ = c->r[1], b_ = 0xbcu;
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
    s3_instruction(c, 0x00a8155eu, 5u, 0xff9d5cb1e9ull, 0x0ull);
    c->eip = 0xa8155eu; recomp_jump(c, 0x457214u); return;  /* 00a8155e JMP 0x457214 */
}
void fn_00a81563(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81563u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a81563 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81566u, 6u, 0x264c181ull, 0x0ull);
    {   /* 00a81566 ADD ECX,0x264 */
        uint32_t a_ = c->r[1], b_ = 0x264u;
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
    s3_instruction(c, 0x00a8156cu, 5u, 0xffa154abe9ull, 0x0ull);
    c->eip = 0xa8156cu; recomp_jump(c, 0x496a1cu); return;  /* 00a8156c JMP 0x496a1c */
}
void fn_00a81571(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81571u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a81571 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81574u, 5u, 0xff984d66e9ull, 0x0ull);
    c->eip = 0xa81574u; recomp_jump(c, 0x4062dfu); return;  /* 00a81574 JMP 0x4062df */
}
void fn_00a81584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81584u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a81584 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81587u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a81587 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8158au, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a8158a ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a8158du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a8158d NEG ECX */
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
    s3_instruction(c, 0x00a8158fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a8158f SBB ECX,ECX */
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
    s3_instruction(c, 0x00a81591u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a81591 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a81593u, 5u, 0xffa1e118e9ull, 0x0ull);
    c->eip = 0xa81593u; recomp_jump(c, 0x49f6b0u); return;  /* 00a81593 JMP 0x49f6b0 */
}
void fn_00a81598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81598u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a81598 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8159bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a8159b ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00a8159eu, 5u, 0xff984d3ce9ull, 0x0ull);
    c->eip = 0xa8159eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8159e JMP 0x4062df */
}
void fn_00a815a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a815a3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a815a3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a815a6u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a815a6 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a815a9u, 5u, 0xff984d31e9ull, 0x0ull);
    c->eip = 0xa815a9u; recomp_jump(c, 0x4062dfu); return;  /* 00a815a9 JMP 0x4062df */
}
void fn_00a815ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a815aeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a815ae MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a815b1u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00a815b1 ADD ECX,0x94 */
        uint32_t a_ = c->r[1], b_ = 0x94u;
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
    s3_instruction(c, 0x00a815b7u, 5u, 0xffa1e0efe9ull, 0x0ull);
    c->eip = 0xa815b7u; recomp_jump(c, 0x49f6abu); return;  /* 00a815b7 JMP 0x49f6ab */
}
void fn_00a815bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a815bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a815bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a815bfu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00a815bf ADD ECX,0x98 */
        uint32_t a_ = c->r[1], b_ = 0x98u;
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
    s3_instruction(c, 0x00a815c5u, 5u, 0xffa1e0e1e9ull, 0x0ull);
    c->eip = 0xa815c5u; recomp_jump(c, 0x49f6abu); return;  /* 00a815c5 JMP 0x49f6ab */
}
void fn_00a815ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a815cau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a815ca MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a815cdu, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00a815cd ADD ECX,0x9c */
        uint32_t a_ = c->r[1], b_ = 0x9cu;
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
    s3_instruction(c, 0x00a815d3u, 5u, 0xffa1e0e0e9ull, 0x0ull);
    c->eip = 0xa815d3u; recomp_jump(c, 0x49f6b8u); return;  /* 00a815d3 JMP 0x49f6b8 */
}
void fn_00a815d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a815d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a815d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a815dbu, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00a815db ADD ECX,0xb8 */
        uint32_t a_ = c->r[1], b_ = 0xb8u;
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
    s3_instruction(c, 0x00a815e1u, 5u, 0xff9f2213e9ull, 0x0ull);
    c->eip = 0xa815e1u; recomp_jump(c, 0x4737f9u); return;  /* 00a815e1 JMP 0x4737f9 */
}
void fn_00a815e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a815e6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a815e6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a815e9u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00a815e9 ADD ECX,0xbc */
        uint32_t a_ = c->r[1], b_ = 0xbcu;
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
    s3_instruction(c, 0x00a815efu, 5u, 0xff9d5c20e9ull, 0x0ull);
    c->eip = 0xa815efu; recomp_jump(c, 0x457214u); return;  /* 00a815ef JMP 0x457214 */
}
void fn_00a815f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a815f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a815f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a815f7u, 6u, 0x264c181ull, 0x0ull);
    {   /* 00a815f7 ADD ECX,0x264 */
        uint32_t a_ = c->r[1], b_ = 0x264u;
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
    s3_instruction(c, 0x00a815fdu, 5u, 0xffa1541ae9ull, 0x0ull);
    c->eip = 0xa815fdu; recomp_jump(c, 0x496a1cu); return;  /* 00a815fd JMP 0x496a1c */
}
void fn_00a8160c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8160cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8160c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8160fu, 5u, 0xff984ccbe9ull, 0x0ull);
    c->eip = 0xa8160fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8160f JMP 0x4062df */
}
void fn_00a81614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81614u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81614 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81617u, 5u, 0xff984cc3e9ull, 0x0ull);
    c->eip = 0xa81617u; recomp_jump(c, 0x4062dfu); return;  /* 00a81617 JMP 0x4062df */
}
void fn_00a8161c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8161cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8161c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8161fu, 5u, 0xff984cbbe9ull, 0x0ull);
    c->eip = 0xa8161fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8161f JMP 0x4062df */
}
void fn_00a81624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81624u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a81624 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81627u, 5u, 0xff984cb3e9ull, 0x0ull);
    c->eip = 0xa81627u; recomp_jump(c, 0x4062dfu); return;  /* 00a81627 JMP 0x4062df */
}
void fn_00a8162c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8162cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8162c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8162fu, 5u, 0xff984cabe9ull, 0x0ull);
    c->eip = 0xa8162fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8162f JMP 0x4062df */
}
void fn_00a81634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81634u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81634 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81637u, 5u, 0xff984ca3e9ull, 0x0ull);
    c->eip = 0xa81637u; recomp_jump(c, 0x4062dfu); return;  /* 00a81637 JMP 0x4062df */
}
void fn_00a8163c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8163cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8163c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8163fu, 5u, 0xff984c9be9ull, 0x0ull);
    c->eip = 0xa8163fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8163f JMP 0x4062df */
}
void fn_00a81644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81644u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81644 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81647u, 5u, 0xff984c93e9ull, 0x0ull);
    c->eip = 0xa81647u; recomp_jump(c, 0x4062dfu); return;  /* 00a81647 JMP 0x4062df */
}
void fn_00a8164c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8164cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8164c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8164fu, 5u, 0xff984c8be9ull, 0x0ull);
    c->eip = 0xa8164fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8164f JMP 0x4062df */
}
void fn_00a81654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81654u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81654 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81657u, 5u, 0xff984c83e9ull, 0x0ull);
    c->eip = 0xa81657u; recomp_jump(c, 0x4062dfu); return;  /* 00a81657 JMP 0x4062df */
}
void fn_00a8165c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8165cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8165c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8165fu, 5u, 0xff984c7be9ull, 0x0ull);
    c->eip = 0xa8165fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8165f JMP 0x4062df */
}
void fn_00a81664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81664u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81664 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81667u, 5u, 0xff984c73e9ull, 0x0ull);
    c->eip = 0xa81667u; recomp_jump(c, 0x4062dfu); return;  /* 00a81667 JMP 0x4062df */
}
void fn_00a8166c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8166cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8166c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8166fu, 5u, 0xff984c6be9ull, 0x0ull);
    c->eip = 0xa8166fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8166f JMP 0x4062df */
}
void fn_00a81674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81674u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81674 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81677u, 5u, 0xff984c63e9ull, 0x0ull);
    c->eip = 0xa81677u; recomp_jump(c, 0x4062dfu); return;  /* 00a81677 JMP 0x4062df */
}
void fn_00a8167c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8167cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8167c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8167fu, 5u, 0xff984c5be9ull, 0x0ull);
    c->eip = 0xa8167fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8167f JMP 0x4062df */
}
void fn_00a81684(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81684u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81684 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81687u, 5u, 0xff984c53e9ull, 0x0ull);
    c->eip = 0xa81687u; recomp_jump(c, 0x4062dfu); return;  /* 00a81687 JMP 0x4062df */
}
void fn_00a8168c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8168cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8168c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8168fu, 5u, 0xff984c4be9ull, 0x0ull);
    c->eip = 0xa8168fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8168f JMP 0x4062df */
}
void fn_00a81694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81694u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81694 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81697u, 5u, 0xff984c43e9ull, 0x0ull);
    c->eip = 0xa81697u; recomp_jump(c, 0x4062dfu); return;  /* 00a81697 JMP 0x4062df */
}
void fn_00a8169c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8169cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8169c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8169fu, 5u, 0xff984c3be9ull, 0x0ull);
    c->eip = 0xa8169fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8169f JMP 0x4062df */
}
void fn_00a816b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a816b0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a816b0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a816b3u, 5u, 0xff984c27e9ull, 0x0ull);
    c->eip = 0xa816b3u; recomp_jump(c, 0x4062dfu); return;  /* 00a816b3 JMP 0x4062df */
}
void fn_00a816b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a816b8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a816b8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a816bbu, 5u, 0xff984c1fe9ull, 0x0ull);
    c->eip = 0xa816bbu; recomp_jump(c, 0x4062dfu); return;  /* 00a816bb JMP 0x4062df */
}
void fn_00a816c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a816c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a816c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a816c3u, 5u, 0xff984c17e9ull, 0x0ull);
    c->eip = 0xa816c3u; recomp_jump(c, 0x4062dfu); return;  /* 00a816c3 JMP 0x4062df */
}
void fn_00a816c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a816c8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a816c8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a816cbu, 5u, 0xff984c0fe9ull, 0x0ull);
    c->eip = 0xa816cbu; recomp_jump(c, 0x4062dfu); return;  /* 00a816cb JMP 0x4062df */
}
void fn_00a816d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a816d0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a816d0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a816d3u, 5u, 0xff984c07e9ull, 0x0ull);
    c->eip = 0xa816d3u; recomp_jump(c, 0x4062dfu); return;  /* 00a816d3 JMP 0x4062df */
}
void fn_00a816d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a816d8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a816d8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a816dbu, 5u, 0xff984bffe9ull, 0x0ull);
    c->eip = 0xa816dbu; recomp_jump(c, 0x4062dfu); return;  /* 00a816db JMP 0x4062df */
}
void fn_00a816e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a816e0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a816e0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a816e3u, 5u, 0xff984bf7e9ull, 0x0ull);
    c->eip = 0xa816e3u; recomp_jump(c, 0x4062dfu); return;  /* 00a816e3 JMP 0x4062df */
}
void fn_00a816e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a816e8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a816e8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a816ebu, 5u, 0xff984befe9ull, 0x0ull);
    c->eip = 0xa816ebu; recomp_jump(c, 0x4062dfu); return;  /* 00a816eb JMP 0x4062df */
}
void fn_00a816f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a816f0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a816f0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a816f3u, 5u, 0xff984be7e9ull, 0x0ull);
    c->eip = 0xa816f3u; recomp_jump(c, 0x4062dfu); return;  /* 00a816f3 JMP 0x4062df */
}
void fn_00a816f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a816f8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a816f8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a816fbu, 5u, 0xff984bdfe9ull, 0x0ull);
    c->eip = 0xa816fbu; recomp_jump(c, 0x4062dfu); return;  /* 00a816fb JMP 0x4062df */
}
void fn_00a81700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81700u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81700 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81703u, 5u, 0xff984bd7e9ull, 0x0ull);
    c->eip = 0xa81703u; recomp_jump(c, 0x4062dfu); return;  /* 00a81703 JMP 0x4062df */
}
void fn_00a81708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81708u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81708 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8170bu, 5u, 0xff984bcfe9ull, 0x0ull);
    c->eip = 0xa8170bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8170b JMP 0x4062df */
}
void fn_00a81710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81710u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81710 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81713u, 5u, 0xff984bc7e9ull, 0x0ull);
    c->eip = 0xa81713u; recomp_jump(c, 0x4062dfu); return;  /* 00a81713 JMP 0x4062df */
}
void fn_00a81718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81718u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81718 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8171bu, 5u, 0xff984bbfe9ull, 0x0ull);
    c->eip = 0xa8171bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8171b JMP 0x4062df */
}
void fn_00a81720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81720u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81720 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81723u, 5u, 0xff984bb7e9ull, 0x0ull);
    c->eip = 0xa81723u; recomp_jump(c, 0x4062dfu); return;  /* 00a81723 JMP 0x4062df */
}
void fn_00a81728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81728u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a81728 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8172bu, 5u, 0xff984bafe9ull, 0x0ull);
    c->eip = 0xa8172bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8172b JMP 0x4062df */
}
void fn_00a8173c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8173cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8173c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8173fu, 5u, 0xff984b9be9ull, 0x0ull);
    c->eip = 0xa8173fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8173f JMP 0x4062df */
}
void fn_00a81744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81744u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a81744 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a81747u, 5u, 0xff984b93e9ull, 0x0ull);
    c->eip = 0xa81747u; recomp_jump(c, 0x4062dfu); return;  /* 00a81747 JMP 0x4062df */
}
void fn_00a8174c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8174cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8174c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8174fu, 5u, 0xff984b8be9ull, 0x0ull);
    c->eip = 0xa8174fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8174f JMP 0x4062df */
}
void fn_00a81754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81754u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81754 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81757u, 5u, 0xff984b83e9ull, 0x0ull);
    c->eip = 0xa81757u; recomp_jump(c, 0x4062dfu); return;  /* 00a81757 JMP 0x4062df */
}
void fn_00a8175c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8175cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8175c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8175fu, 5u, 0xff984b7be9ull, 0x0ull);
    c->eip = 0xa8175fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8175f JMP 0x4062df */
}
void fn_00a81764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81764u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a81764 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a81767u, 5u, 0xff984b73e9ull, 0x0ull);
    c->eip = 0xa81767u; recomp_jump(c, 0x4062dfu); return;  /* 00a81767 JMP 0x4062df */
}
void fn_00a8176c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8176cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8176c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8176fu, 5u, 0xff984b6be9ull, 0x0ull);
    c->eip = 0xa8176fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8176f JMP 0x4062df */
}
void fn_00a81774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81774u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a81774 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a81777u, 5u, 0xff984b63e9ull, 0x0ull);
    c->eip = 0xa81777u; recomp_jump(c, 0x4062dfu); return;  /* 00a81777 JMP 0x4062df */
}
void fn_00a8177c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8177cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8177c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8177fu, 5u, 0xff984b5be9ull, 0x0ull);
    c->eip = 0xa8177fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8177f JMP 0x4062df */
}
void fn_00a81790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81790u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81790 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81793u, 5u, 0xff984b47e9ull, 0x0ull);
    c->eip = 0xa81793u; recomp_jump(c, 0x4062dfu); return;  /* 00a81793 JMP 0x4062df */
}
void fn_00a81798(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81798u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a81798 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8179bu, 5u, 0xff984b3fe9ull, 0x0ull);
    c->eip = 0xa8179bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8179b JMP 0x4062df */
}
void fn_00a817a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a817a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a817a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a817a3u, 5u, 0xff984b37e9ull, 0x0ull);
    c->eip = 0xa817a3u; recomp_jump(c, 0x4062dfu); return;  /* 00a817a3 JMP 0x4062df */
}
void fn_00a817a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a817a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a817a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a817abu, 5u, 0xff984b2fe9ull, 0x0ull);
    c->eip = 0xa817abu; recomp_jump(c, 0x4062dfu); return;  /* 00a817ab JMP 0x4062df */
}
void fn_00a817bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a817bcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a817bc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a817bfu, 5u, 0xff984b1be9ull, 0x0ull);
    c->eip = 0xa817bfu; recomp_jump(c, 0x4062dfu); return;  /* 00a817bf JMP 0x4062df */
}
void fn_00a817d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a817d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a817d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a817d3u, 5u, 0xff984b07e9ull, 0x0ull);
    c->eip = 0xa817d3u; recomp_jump(c, 0x4062dfu); return;  /* 00a817d3 JMP 0x4062df */
}
void fn_00a817d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a817d8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a817d8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a817dbu, 5u, 0xff984affe9ull, 0x0ull);
    c->eip = 0xa817dbu; recomp_jump(c, 0x4062dfu); return;  /* 00a817db JMP 0x4062df */
}
void fn_00a817e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a817e0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a817e0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a817e3u, 5u, 0xff984af7e9ull, 0x0ull);
    c->eip = 0xa817e3u; recomp_jump(c, 0x4062dfu); return;  /* 00a817e3 JMP 0x4062df */
}
void fn_00a817e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a817e8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a817e8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a817ebu, 5u, 0xff984aefe9ull, 0x0ull);
    c->eip = 0xa817ebu; recomp_jump(c, 0x4062dfu); return;  /* 00a817eb JMP 0x4062df */
}
void fn_00a817f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a817f0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a817f0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a817f3u, 5u, 0xff984ae7e9ull, 0x0ull);
    c->eip = 0xa817f3u; recomp_jump(c, 0x4062dfu); return;  /* 00a817f3 JMP 0x4062df */
}
void fn_00a817f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a817f8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a817f8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a817fbu, 5u, 0xff984adfe9ull, 0x0ull);
    c->eip = 0xa817fbu; recomp_jump(c, 0x4062dfu); return;  /* 00a817fb JMP 0x4062df */
}
void fn_00a81800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81800u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81800 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81803u, 5u, 0xff984ad7e9ull, 0x0ull);
    c->eip = 0xa81803u; recomp_jump(c, 0x4062dfu); return;  /* 00a81803 JMP 0x4062df */
}
void fn_00a81808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81808u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81808 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8180bu, 5u, 0xff984acfe9ull, 0x0ull);
    c->eip = 0xa8180bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8180b JMP 0x4062df */
}
void fn_00a81810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81810u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81810 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81813u, 5u, 0xff984ac7e9ull, 0x0ull);
    c->eip = 0xa81813u; recomp_jump(c, 0x4062dfu); return;  /* 00a81813 JMP 0x4062df */
}
void fn_00a81818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81818u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81818 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8181bu, 5u, 0xff984abfe9ull, 0x0ull);
    c->eip = 0xa8181bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8181b JMP 0x4062df */
}
void fn_00a81820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81820u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81820 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81823u, 5u, 0xff984ab7e9ull, 0x0ull);
    c->eip = 0xa81823u; recomp_jump(c, 0x4062dfu); return;  /* 00a81823 JMP 0x4062df */
}
void fn_00a81828(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81828u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81828 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8182bu, 5u, 0xff984aafe9ull, 0x0ull);
    c->eip = 0xa8182bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8182b JMP 0x4062df */
}
void fn_00a81830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81830u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81830 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81833u, 5u, 0xff984aa7e9ull, 0x0ull);
    c->eip = 0xa81833u; recomp_jump(c, 0x4062dfu); return;  /* 00a81833 JMP 0x4062df */
}
void fn_00a81838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81838u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81838 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8183bu, 5u, 0xff984a9fe9ull, 0x0ull);
    c->eip = 0xa8183bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8183b JMP 0x4062df */
}
void fn_00a81840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81840u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81840 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81843u, 5u, 0xff984a97e9ull, 0x0ull);
    c->eip = 0xa81843u; recomp_jump(c, 0x4062dfu); return;  /* 00a81843 JMP 0x4062df */
}
void fn_00a81848(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81848u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81848 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8184bu, 5u, 0xff984a8fe9ull, 0x0ull);
    c->eip = 0xa8184bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8184b JMP 0x4062df */
}
void fn_00a81850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81850u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81850 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81853u, 5u, 0xff984a87e9ull, 0x0ull);
    c->eip = 0xa81853u; recomp_jump(c, 0x4062dfu); return;  /* 00a81853 JMP 0x4062df */
}
void fn_00a81858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81858u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81858 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8185bu, 5u, 0xff984a7fe9ull, 0x0ull);
    c->eip = 0xa8185bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8185b JMP 0x4062df */
}
void fn_00a81860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81860u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81860 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81863u, 5u, 0xff984a77e9ull, 0x0ull);
    c->eip = 0xa81863u; recomp_jump(c, 0x4062dfu); return;  /* 00a81863 JMP 0x4062df */
}
void fn_00a81868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81868u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81868 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8186bu, 5u, 0xff984a6fe9ull, 0x0ull);
    c->eip = 0xa8186bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8186b JMP 0x4062df */
}
void fn_00a81870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81870u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81870 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81873u, 5u, 0xff984a67e9ull, 0x0ull);
    c->eip = 0xa81873u; recomp_jump(c, 0x4062dfu); return;  /* 00a81873 JMP 0x4062df */
}
void fn_00a81878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81878u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81878 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8187bu, 5u, 0xff984a5fe9ull, 0x0ull);
    c->eip = 0xa8187bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8187b JMP 0x4062df */
}
void fn_00a81880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81880u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81880 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81883u, 5u, 0xff984a57e9ull, 0x0ull);
    c->eip = 0xa81883u; recomp_jump(c, 0x4062dfu); return;  /* 00a81883 JMP 0x4062df */
}
void fn_00a81888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81888u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a81888 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8188bu, 5u, 0xff984a4fe9ull, 0x0ull);
    c->eip = 0xa8188bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8188b JMP 0x4062df */
}
void fn_00a81890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81890u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a81890 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a81893u, 5u, 0xff984a47e9ull, 0x0ull);
    c->eip = 0xa81893u; recomp_jump(c, 0x4062dfu); return;  /* 00a81893 JMP 0x4062df */
}
void fn_00a818a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a818a4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a818a4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a818a7u, 5u, 0xff984a33e9ull, 0x0ull);
    c->eip = 0xa818a7u; recomp_jump(c, 0x4062dfu); return;  /* 00a818a7 JMP 0x4062df */
}
void fn_00a818ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a818acu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a818ac LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a818afu, 5u, 0xff984a2be9ull, 0x0ull);
    c->eip = 0xa818afu; recomp_jump(c, 0x4062dfu); return;  /* 00a818af JMP 0x4062df */
}
void fn_00a818b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a818b4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a818b4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a818b7u, 5u, 0xff9f1f3de9ull, 0x0ull);
    c->eip = 0xa818b7u; recomp_jump(c, 0x4737f9u); return;  /* 00a818b7 JMP 0x4737f9 */
}
void fn_00a818bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a818bcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a818bc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a818bfu, 5u, 0xff984a1be9ull, 0x0ull);
    c->eip = 0xa818bfu; recomp_jump(c, 0x4062dfu); return;  /* 00a818bf JMP 0x4062df */
}
void fn_00a818c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a818c4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a818c4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a818c7u, 5u, 0xff984a13e9ull, 0x0ull);
    c->eip = 0xa818c7u; recomp_jump(c, 0x4062dfu); return;  /* 00a818c7 JMP 0x4062df */
}
void fn_00a818cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a818ccu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a818cc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a818cfu, 5u, 0xff984a0be9ull, 0x0ull);
    c->eip = 0xa818cfu; recomp_jump(c, 0x4062dfu); return;  /* 00a818cf JMP 0x4062df */
}
void fn_00a818d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a818d4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a818d4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a818d7u, 5u, 0xff984a03e9ull, 0x0ull);
    c->eip = 0xa818d7u; recomp_jump(c, 0x4062dfu); return;  /* 00a818d7 JMP 0x4062df */
}
void fn_00a818dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a818dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a818dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a818dfu, 5u, 0xff9849fbe9ull, 0x0ull);
    c->eip = 0xa818dfu; recomp_jump(c, 0x4062dfu); return;  /* 00a818df JMP 0x4062df */
}
void fn_00a818e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a818e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a818e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a818e7u, 5u, 0xff9849f3e9ull, 0x0ull);
    c->eip = 0xa818e7u; recomp_jump(c, 0x4062dfu); return;  /* 00a818e7 JMP 0x4062df */
}
void fn_00a818ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a818ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a818ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a818efu, 5u, 0xff9849ebe9ull, 0x0ull);
    c->eip = 0xa818efu; recomp_jump(c, 0x4062dfu); return;  /* 00a818ef JMP 0x4062df */
}
void fn_00a818f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a818f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a818f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a818f7u, 5u, 0xff9849e3e9ull, 0x0ull);
    c->eip = 0xa818f7u; recomp_jump(c, 0x4062dfu); return;  /* 00a818f7 JMP 0x4062df */
}
void fn_00a818fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a818fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a818fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a818ffu, 5u, 0xff9849dbe9ull, 0x0ull);
    c->eip = 0xa818ffu; recomp_jump(c, 0x4062dfu); return;  /* 00a818ff JMP 0x4062df */
}
void fn_00a81904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81904u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a81904 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81907u, 5u, 0xff9849d3e9ull, 0x0ull);
    c->eip = 0xa81907u; recomp_jump(c, 0x4062dfu); return;  /* 00a81907 JMP 0x4062df */
}
void fn_00a8190c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8190cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8190c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8190fu, 5u, 0xff9849cbe9ull, 0x0ull);
    c->eip = 0xa8190fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8190f JMP 0x4062df */
}
void fn_00a81914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81914u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a81914 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81917u, 5u, 0xff9849c3e9ull, 0x0ull);
    c->eip = 0xa81917u; recomp_jump(c, 0x4062dfu); return;  /* 00a81917 JMP 0x4062df */
}
void fn_00a8191c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8191cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8191c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8191fu, 5u, 0xff9849bbe9ull, 0x0ull);
    c->eip = 0xa8191fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8191f JMP 0x4062df */
}
void fn_00a81924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81924u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a81924 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81927u, 5u, 0xff9849b3e9ull, 0x0ull);
    c->eip = 0xa81927u; recomp_jump(c, 0x4062dfu); return;  /* 00a81927 JMP 0x4062df */
}
void fn_00a8192c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8192cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8192c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8192fu, 5u, 0xff9849abe9ull, 0x0ull);
    c->eip = 0xa8192fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8192f JMP 0x4062df */
}
void fn_00a81934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81934u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a81934 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81937u, 5u, 0xff9849a3e9ull, 0x0ull);
    c->eip = 0xa81937u; recomp_jump(c, 0x4062dfu); return;  /* 00a81937 JMP 0x4062df */
}
void fn_00a8193c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8193cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8193c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8193fu, 5u, 0xff98499be9ull, 0x0ull);
    c->eip = 0xa8193fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8193f JMP 0x4062df */
}
void fn_00a81944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81944u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a81944 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81947u, 5u, 0xff984993e9ull, 0x0ull);
    c->eip = 0xa81947u; recomp_jump(c, 0x4062dfu); return;  /* 00a81947 JMP 0x4062df */
}
void fn_00a8194c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8194cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8194c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8194fu, 5u, 0xff98498be9ull, 0x0ull);
    c->eip = 0xa8194fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8194f JMP 0x4062df */
}
void fn_00a81954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81954u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81954 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81957u, 5u, 0xff984983e9ull, 0x0ull);
    c->eip = 0xa81957u; recomp_jump(c, 0x4062dfu); return;  /* 00a81957 JMP 0x4062df */
}
void fn_00a8195c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8195cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8195c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8195fu, 5u, 0xff98497be9ull, 0x0ull);
    c->eip = 0xa8195fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8195f JMP 0x4062df */
}
void fn_00a81970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81970u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a81970 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a81973u, 5u, 0xff984967e9ull, 0x0ull);
    c->eip = 0xa81973u; recomp_jump(c, 0x4062dfu); return;  /* 00a81973 JMP 0x4062df */
}
void fn_00a81978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81978u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81978 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8197bu, 5u, 0xff98495fe9ull, 0x0ull);
    c->eip = 0xa8197bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8197b JMP 0x4062df */
}
void fn_00a81980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81980u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a81980 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a81983u, 5u, 0xff984957e9ull, 0x0ull);
    c->eip = 0xa81983u; recomp_jump(c, 0x4062dfu); return;  /* 00a81983 JMP 0x4062df */
}
void fn_00a81988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81988u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a81988 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8198bu, 5u, 0xff98494fe9ull, 0x0ull);
    c->eip = 0xa8198bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8198b JMP 0x4062df */
}
void fn_00a81990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81990u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a81990 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a81993u, 5u, 0xff984947e9ull, 0x0ull);
    c->eip = 0xa81993u; recomp_jump(c, 0x4062dfu); return;  /* 00a81993 JMP 0x4062df */
}
void fn_00a819a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a819a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a819a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a819a7u, 5u, 0xff984933e9ull, 0x0ull);
    c->eip = 0xa819a7u; recomp_jump(c, 0x4062dfu); return;  /* 00a819a7 JMP 0x4062df */
}
void fn_00a819ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a819acu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a819ac LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a819afu, 5u, 0xff98492be9ull, 0x0ull);
    c->eip = 0xa819afu; recomp_jump(c, 0x4062dfu); return;  /* 00a819af JMP 0x4062df */
}
void fn_00a819b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a819b4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a819b4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a819b7u, 5u, 0xff984923e9ull, 0x0ull);
    c->eip = 0xa819b7u; recomp_jump(c, 0x4062dfu); return;  /* 00a819b7 JMP 0x4062df */
}
void fn_00a819bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a819bcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a819bc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a819bfu, 5u, 0xff98491be9ull, 0x0ull);
    c->eip = 0xa819bfu; recomp_jump(c, 0x4062dfu); return;  /* 00a819bf JMP 0x4062df */
}
void fn_00a819c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a819c4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a819c4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a819c7u, 5u, 0xff984913e9ull, 0x0ull);
    c->eip = 0xa819c7u; recomp_jump(c, 0x4062dfu); return;  /* 00a819c7 JMP 0x4062df */
}
void fn_00a819d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a819d8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a819d8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a819dbu, 5u, 0xff9848ffe9ull, 0x0ull);
    c->eip = 0xa819dbu; recomp_jump(c, 0x4062dfu); return;  /* 00a819db JMP 0x4062df */
}
void fn_00a819e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a819e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a819e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a819e3u, 5u, 0xff9848f7e9ull, 0x0ull);
    c->eip = 0xa819e3u; recomp_jump(c, 0x4062dfu); return;  /* 00a819e3 JMP 0x4062df */
}
void fn_00a819e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a819e8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a819e8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a819ebu, 5u, 0xff9848efe9ull, 0x0ull);
    c->eip = 0xa819ebu; recomp_jump(c, 0x4062dfu); return;  /* 00a819eb JMP 0x4062df */
}
void fn_00a819f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a819f0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a819f0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a819f3u, 5u, 0xff9848e7e9ull, 0x0ull);
    c->eip = 0xa819f3u; recomp_jump(c, 0x4062dfu); return;  /* 00a819f3 JMP 0x4062df */
}
void fn_00a819f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a819f8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a819f8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a819fbu, 5u, 0xff9848dfe9ull, 0x0ull);
    c->eip = 0xa819fbu; recomp_jump(c, 0x4062dfu); return;  /* 00a819fb JMP 0x4062df */
}
void fn_00a81a0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81a0cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a81a0c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81a0fu, 5u, 0xff9848cbe9ull, 0x0ull);
    c->eip = 0xa81a0fu; recomp_jump(c, 0x4062dfu); return;  /* 00a81a0f JMP 0x4062df */
}
void fn_00a81a14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81a14u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81a14 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81a17u, 5u, 0xff9848c3e9ull, 0x0ull);
    c->eip = 0xa81a17u; recomp_jump(c, 0x4062dfu); return;  /* 00a81a17 JMP 0x4062df */
}
void fn_00a81a1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81a1cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81a1c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81a1fu, 5u, 0xff9848bbe9ull, 0x0ull);
    c->eip = 0xa81a1fu; recomp_jump(c, 0x4062dfu); return;  /* 00a81a1f JMP 0x4062df */
}
void fn_00a81a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81a30u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a81a30 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a81a33u, 5u, 0xff9848a7e9ull, 0x0ull);
    c->eip = 0xa81a33u; recomp_jump(c, 0x4062dfu); return;  /* 00a81a33 JMP 0x4062df */
}
void fn_00a81a38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81a38u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81a38 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81a3bu, 5u, 0xff98489fe9ull, 0x0ull);
    c->eip = 0xa81a3bu; recomp_jump(c, 0x4062dfu); return;  /* 00a81a3b JMP 0x4062df */
}
void fn_00a81a40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81a40u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a81a40 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a81a43u, 5u, 0xff984897e9ull, 0x0ull);
    c->eip = 0xa81a43u; recomp_jump(c, 0x4062dfu); return;  /* 00a81a43 JMP 0x4062df */
}
void fn_00a81a54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81a54u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a81a54 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81a57u, 5u, 0xff984883e9ull, 0x0ull);
    c->eip = 0xa81a57u; recomp_jump(c, 0x4062dfu); return;  /* 00a81a57 JMP 0x4062df */
}
void fn_00a81a5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81a5cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81a5c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81a5fu, 5u, 0xff98487be9ull, 0x0ull);
    c->eip = 0xa81a5fu; recomp_jump(c, 0x4062dfu); return;  /* 00a81a5f JMP 0x4062df */
}
void fn_00a81a64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81a64u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81a64 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81a67u, 5u, 0xff984873e9ull, 0x0ull);
    c->eip = 0xa81a67u; recomp_jump(c, 0x4062dfu); return;  /* 00a81a67 JMP 0x4062df */
}
void fn_00a81a78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81a78u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a81a78 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81a7bu, 5u, 0xff98485fe9ull, 0x0ull);
    c->eip = 0xa81a7bu; recomp_jump(c, 0x4062dfu); return;  /* 00a81a7b JMP 0x4062df */
}
void fn_00a81a80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81a80u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a81a80 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a81a83u, 5u, 0xff984857e9ull, 0x0ull);
    c->eip = 0xa81a83u; recomp_jump(c, 0x4062dfu); return;  /* 00a81a83 JMP 0x4062df */
}
void fn_00a81a88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81a88u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a81a88 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a81a8bu, 5u, 0xff98484fe9ull, 0x0ull);
    c->eip = 0xa81a8bu; recomp_jump(c, 0x4062dfu); return;  /* 00a81a8b JMP 0x4062df */
}
void fn_00a81a90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81a90u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a81a90 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a81a93u, 5u, 0xff984847e9ull, 0x0ull);
    c->eip = 0xa81a93u; recomp_jump(c, 0x4062dfu); return;  /* 00a81a93 JMP 0x4062df */
}
void fn_00a81a98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81a98u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a81a98 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a81a9bu, 5u, 0xff98483fe9ull, 0x0ull);
    c->eip = 0xa81a9bu; recomp_jump(c, 0x4062dfu); return;  /* 00a81a9b JMP 0x4062df */
}
void fn_00a81aac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81aacu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a81aac LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a81aafu, 5u, 0xff98482be9ull, 0x0ull);
    c->eip = 0xa81aafu; recomp_jump(c, 0x4062dfu); return;  /* 00a81aaf JMP 0x4062df */
}
void fn_00a81ab4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81ab4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81ab4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81ab7u, 5u, 0xff984823e9ull, 0x0ull);
    c->eip = 0xa81ab7u; recomp_jump(c, 0x4062dfu); return;  /* 00a81ab7 JMP 0x4062df */
}
void fn_00a81abc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81abcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81abc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81abfu, 5u, 0xff98481be9ull, 0x0ull);
    c->eip = 0xa81abfu; recomp_jump(c, 0x4062dfu); return;  /* 00a81abf JMP 0x4062df */
}
void fn_00a81ac4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81ac4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a81ac4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a81ac7u, 5u, 0xff984813e9ull, 0x0ull);
    c->eip = 0xa81ac7u; recomp_jump(c, 0x4062dfu); return;  /* 00a81ac7 JMP 0x4062df */
}
void fn_00a81acc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81accu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a81acc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a81acfu, 5u, 0xff98480be9ull, 0x0ull);
    c->eip = 0xa81acfu; recomp_jump(c, 0x4062dfu); return;  /* 00a81acf JMP 0x4062df */
}
void fn_00a81ae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81ae0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a81ae0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a81ae3u, 5u, 0xff9847f7e9ull, 0x0ull);
    c->eip = 0xa81ae3u; recomp_jump(c, 0x4062dfu); return;  /* 00a81ae3 JMP 0x4062df */
}
void fn_00a81af4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81af4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a81af4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a81af7u, 5u, 0xff9847e3e9ull, 0x0ull);
    c->eip = 0xa81af7u; recomp_jump(c, 0x4062dfu); return;  /* 00a81af7 JMP 0x4062df */
}
void fn_00a81b08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81b08u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a81b08 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a81b0bu, 5u, 0xff9847cfe9ull, 0x0ull);
    c->eip = 0xa81b0bu; recomp_jump(c, 0x4062dfu); return;  /* 00a81b0b JMP 0x4062df */
}
void fn_00a81b1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81b1cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a81b1c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a81b1fu, 5u, 0xff9847bbe9ull, 0x0ull);
    c->eip = 0xa81b1fu; recomp_jump(c, 0x4062dfu); return;  /* 00a81b1f JMP 0x4062df */
}
void fn_00a81b30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81b30u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a81b30 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a81b33u, 5u, 0xff9847a7e9ull, 0x0ull);
    c->eip = 0xa81b33u; recomp_jump(c, 0x4062dfu); return;  /* 00a81b33 JMP 0x4062df */
}
void fn_00a81b44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81b44u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a81b44 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a81b47u, 5u, 0xff984793e9ull, 0x0ull);
    c->eip = 0xa81b47u; recomp_jump(c, 0x4062dfu); return;  /* 00a81b47 JMP 0x4062df */
}
void fn_00a81b4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81b4cu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a81b4c MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a81b4fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a81b4f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a81b52u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a81b52 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a81b54u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a81b62; }  /* 00a81b54 JE 0xa81b62 */
    s3_instruction(c, 0x00a81b5au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a81b5a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a81b5du, 5u, 0xff98477de9ull, 0x0ull);
    c->eip = 0xa81b5du; recomp_jump(c, 0x4062dfu); return;  /* 00a81b5d JMP 0x4062df */
L_00a81b62: ;
    s3_instruction(c, 0x00a81b62u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a81b62 RET */
}
void fn_00a81b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81b70u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a81b70 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a81b73u, 5u, 0xffa14ea4e9ull, 0x0ull);
    c->eip = 0xa81b73u; recomp_jump(c, 0x496a1cu); return;  /* 00a81b73 JMP 0x496a1c */
}
void fn_00a81b84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81b84u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a81b84 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81b87u, 5u, 0xff984753e9ull, 0x0ull);
    c->eip = 0xa81b87u; recomp_jump(c, 0x4062dfu); return;  /* 00a81b87 JMP 0x4062df */
}
void fn_00a81b98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81b98u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a81b98 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81b9bu, 5u, 0xff98473fe9ull, 0x0ull);
    c->eip = 0xa81b9bu; recomp_jump(c, 0x4062dfu); return;  /* 00a81b9b JMP 0x4062df */
}
void fn_00a81bac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81bacu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a81bac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81bafu, 5u, 0xff98472be9ull, 0x0ull);
    c->eip = 0xa81bafu; recomp_jump(c, 0x4062dfu); return;  /* 00a81baf JMP 0x4062df */
}
void fn_00a81bb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81bb4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a81bb4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81bb7u, 5u, 0xff984723e9ull, 0x0ull);
    c->eip = 0xa81bb7u; recomp_jump(c, 0x4062dfu); return;  /* 00a81bb7 JMP 0x4062df */
}
void fn_00a81bbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81bbcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81bbc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81bbfu, 5u, 0xff98471be9ull, 0x0ull);
    c->eip = 0xa81bbfu; recomp_jump(c, 0x4062dfu); return;  /* 00a81bbf JMP 0x4062df */
}
void fn_00a81bd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81bd0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81bd0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81bd3u, 5u, 0xff984707e9ull, 0x0ull);
    c->eip = 0xa81bd3u; recomp_jump(c, 0x4062dfu); return;  /* 00a81bd3 JMP 0x4062df */
}
void fn_00a81bd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81bd8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81bd8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81bdbu, 5u, 0xff9846ffe9ull, 0x0ull);
    c->eip = 0xa81bdbu; recomp_jump(c, 0x4062dfu); return;  /* 00a81bdb JMP 0x4062df */
}
void fn_00a81be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81be0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a81be0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a81be3u, 5u, 0xff9846f7e9ull, 0x0ull);
    c->eip = 0xa81be3u; recomp_jump(c, 0x4062dfu); return;  /* 00a81be3 JMP 0x4062df */
}
void fn_00a81bf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81bf4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a81bf4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81bf7u, 5u, 0xff9846e3e9ull, 0x0ull);
    c->eip = 0xa81bf7u; recomp_jump(c, 0x4062dfu); return;  /* 00a81bf7 JMP 0x4062df */
}
void fn_00a81c08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81c08u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a81c08 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81c0bu, 5u, 0xff9846cfe9ull, 0x0ull);
    c->eip = 0xa81c0bu; recomp_jump(c, 0x4062dfu); return;  /* 00a81c0b JMP 0x4062df */
}
void fn_00a81c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81c1cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a81c1c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81c1fu, 5u, 0xff9846bbe9ull, 0x0ull);
    c->eip = 0xa81c1fu; recomp_jump(c, 0x4062dfu); return;  /* 00a81c1f JMP 0x4062df */
}
void fn_00a81c30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81c30u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a81c30 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81c33u, 5u, 0xff9846a7e9ull, 0x0ull);
    c->eip = 0xa81c33u; recomp_jump(c, 0x4062dfu); return;  /* 00a81c33 JMP 0x4062df */
}
void fn_00a81c44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81c44u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a81c44 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81c47u, 5u, 0xff984693e9ull, 0x0ull);
    c->eip = 0xa81c47u; recomp_jump(c, 0x4062dfu); return;  /* 00a81c47 JMP 0x4062df */
}
void fn_00a81c58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81c58u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a81c58 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81c5bu, 5u, 0xff98467fe9ull, 0x0ull);
    c->eip = 0xa81c5bu; recomp_jump(c, 0x4062dfu); return;  /* 00a81c5b JMP 0x4062df */
}
void fn_00a81c6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81c6cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a81c6c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81c6fu, 5u, 0xff98466be9ull, 0x0ull);
    c->eip = 0xa81c6fu; recomp_jump(c, 0x4062dfu); return;  /* 00a81c6f JMP 0x4062df */
}
void fn_00a81c80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81c80u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a81c80 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a81c83u, 5u, 0xffa1ddb2e8ull, 0x0ull);
    {   /* 00a81c83 CALL 0x49fa3a */
        c->r[4] -= 4; wr32(c->r[4], 0xa81c88u);
        recomp_call(c, 0x49fa3au);
    }
    s3_verify_return(c, 0x00a81c88u);
    s3_instruction(c, 0x00a81c88u, 1u, 0x59ull, 0x0ull);
    {   /* 00a81c88 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a81c89u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a81c89 RET */
}
void fn_00a81c8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81c8au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a81c8a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81c8du, 5u, 0xffa1dd7fe9ull, 0x0ull);
    c->eip = 0xa81c8du; recomp_jump(c, 0x49fa11u); return;  /* 00a81c8d JMP 0x49fa11 */
}
void fn_00a81c9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81c9cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a81c9c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81c9fu, 5u, 0xffa1dd6de9ull, 0x0ull);
    c->eip = 0xa81c9fu; recomp_jump(c, 0x49fa11u); return;  /* 00a81c9f JMP 0x49fa11 */
}
void fn_00a81cb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81cb0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a81cb0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81cb3u, 5u, 0xff9814d3e9ull, 0x0ull);
    c->eip = 0xa81cb3u; recomp_jump(c, 0x40318bu); return;  /* 00a81cb3 JMP 0x40318b */
}
void fn_00a81cc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81cc4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81cc4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81cc7u, 5u, 0xffa2443be9ull, 0x0ull);
    c->eip = 0xa81cc7u; recomp_jump(c, 0x4a6107u); return;  /* 00a81cc7 JMP 0x4a6107 */
}
void fn_00a81ccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81cccu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81ccc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81ccfu, 5u, 0xffa24433e9ull, 0x0ull);
    c->eip = 0xa81ccfu; recomp_jump(c, 0x4a6107u); return;  /* 00a81ccf JMP 0x4a6107 */
}
void fn_00a81cd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81cd4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81cd4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81cd7u, 5u, 0xffa2442be9ull, 0x0ull);
    c->eip = 0xa81cd7u; recomp_jump(c, 0x4a6107u); return;  /* 00a81cd7 JMP 0x4a6107 */
}
void fn_00a81cdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81cdcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81cdc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81cdfu, 5u, 0xffa24423e9ull, 0x0ull);
    c->eip = 0xa81cdfu; recomp_jump(c, 0x4a6107u); return;  /* 00a81cdf JMP 0x4a6107 */
}
void fn_00a81ce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81ce4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81ce4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81ce7u, 5u, 0xffa2441be9ull, 0x0ull);
    c->eip = 0xa81ce7u; recomp_jump(c, 0x4a6107u); return;  /* 00a81ce7 JMP 0x4a6107 */
}
void fn_00a81cec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81cecu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81cec LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81cefu, 5u, 0xffa24413e9ull, 0x0ull);
    c->eip = 0xa81cefu; recomp_jump(c, 0x4a6107u); return;  /* 00a81cef JMP 0x4a6107 */
}
void fn_00a81cf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81cf4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81cf4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81cf7u, 5u, 0xffa2440be9ull, 0x0ull);
    c->eip = 0xa81cf7u; recomp_jump(c, 0x4a6107u); return;  /* 00a81cf7 JMP 0x4a6107 */
}
void fn_00a81cfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81cfcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81cfc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81cffu, 5u, 0xffa24403e9ull, 0x0ull);
    c->eip = 0xa81cffu; recomp_jump(c, 0x4a6107u); return;  /* 00a81cff JMP 0x4a6107 */
}
void fn_00a81d04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81d04u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81d04 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81d07u, 5u, 0xffa243fbe9ull, 0x0ull);
    c->eip = 0xa81d07u; recomp_jump(c, 0x4a6107u); return;  /* 00a81d07 JMP 0x4a6107 */
}
void fn_00a81d0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81d0cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81d0c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81d0fu, 5u, 0xffa243f3e9ull, 0x0ull);
    c->eip = 0xa81d0fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81d0f JMP 0x4a6107 */
}
void fn_00a81d14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81d14u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81d14 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81d17u, 5u, 0xffa243ebe9ull, 0x0ull);
    c->eip = 0xa81d17u; recomp_jump(c, 0x4a6107u); return;  /* 00a81d17 JMP 0x4a6107 */
}
void fn_00a81d1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81d1cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81d1c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81d1fu, 5u, 0xffa243e3e9ull, 0x0ull);
    c->eip = 0xa81d1fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81d1f JMP 0x4a6107 */
}
void fn_00a81d24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81d24u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81d24 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81d27u, 5u, 0xffa243dbe9ull, 0x0ull);
    c->eip = 0xa81d27u; recomp_jump(c, 0x4a6107u); return;  /* 00a81d27 JMP 0x4a6107 */
}
void fn_00a81d2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81d2cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81d2c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81d2fu, 5u, 0xffa243d3e9ull, 0x0ull);
    c->eip = 0xa81d2fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81d2f JMP 0x4a6107 */
}
void fn_00a81d34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81d34u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81d34 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81d37u, 5u, 0xffa243cbe9ull, 0x0ull);
    c->eip = 0xa81d37u; recomp_jump(c, 0x4a6107u); return;  /* 00a81d37 JMP 0x4a6107 */
}
void fn_00a81d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81d3cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81d3c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81d3fu, 5u, 0xffa243c3e9ull, 0x0ull);
    c->eip = 0xa81d3fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81d3f JMP 0x4a6107 */
}
void fn_00a81d44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81d44u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81d44 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81d47u, 5u, 0xffa243bbe9ull, 0x0ull);
    c->eip = 0xa81d47u; recomp_jump(c, 0x4a6107u); return;  /* 00a81d47 JMP 0x4a6107 */
}
void fn_00a81d4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81d4cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81d4c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81d4fu, 5u, 0xffa243b3e9ull, 0x0ull);
    c->eip = 0xa81d4fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81d4f JMP 0x4a6107 */
}
void fn_00a81d54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81d54u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81d54 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81d57u, 5u, 0xffa243abe9ull, 0x0ull);
    c->eip = 0xa81d57u; recomp_jump(c, 0x4a6107u); return;  /* 00a81d57 JMP 0x4a6107 */
}
void fn_00a81d5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81d5cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81d5c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81d5fu, 5u, 0xffa243a3e9ull, 0x0ull);
    c->eip = 0xa81d5fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81d5f JMP 0x4a6107 */
}
void fn_00a81d64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81d64u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81d64 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81d67u, 5u, 0xffa2439be9ull, 0x0ull);
    c->eip = 0xa81d67u; recomp_jump(c, 0x4a6107u); return;  /* 00a81d67 JMP 0x4a6107 */
}
void fn_00a81d6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81d6cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81d6c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81d6fu, 5u, 0xffa24393e9ull, 0x0ull);
    c->eip = 0xa81d6fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81d6f JMP 0x4a6107 */
}
void fn_00a81d74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81d74u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81d74 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81d77u, 5u, 0xffa2438be9ull, 0x0ull);
    c->eip = 0xa81d77u; recomp_jump(c, 0x4a6107u); return;  /* 00a81d77 JMP 0x4a6107 */
}
void fn_00a81d7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81d7cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81d7c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81d7fu, 5u, 0xffa24383e9ull, 0x0ull);
    c->eip = 0xa81d7fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81d7f JMP 0x4a6107 */
}
void fn_00a81d84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81d84u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81d84 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81d87u, 5u, 0xffa2437be9ull, 0x0ull);
    c->eip = 0xa81d87u; recomp_jump(c, 0x4a6107u); return;  /* 00a81d87 JMP 0x4a6107 */
}
void fn_00a81d8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81d8cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81d8c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81d8fu, 5u, 0xffa24373e9ull, 0x0ull);
    c->eip = 0xa81d8fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81d8f JMP 0x4a6107 */
}
void fn_00a81d94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81d94u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81d94 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81d97u, 5u, 0xffa2436be9ull, 0x0ull);
    c->eip = 0xa81d97u; recomp_jump(c, 0x4a6107u); return;  /* 00a81d97 JMP 0x4a6107 */
}
void fn_00a81d9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81d9cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81d9c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81d9fu, 5u, 0xffa24363e9ull, 0x0ull);
    c->eip = 0xa81d9fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81d9f JMP 0x4a6107 */
}
void fn_00a81da4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81da4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81da4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81da7u, 5u, 0xffa2435be9ull, 0x0ull);
    c->eip = 0xa81da7u; recomp_jump(c, 0x4a6107u); return;  /* 00a81da7 JMP 0x4a6107 */
}
void fn_00a81dac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81dacu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81dac LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81dafu, 5u, 0xffa24353e9ull, 0x0ull);
    c->eip = 0xa81dafu; recomp_jump(c, 0x4a6107u); return;  /* 00a81daf JMP 0x4a6107 */
}
void fn_00a81db4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81db4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81db4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81db7u, 5u, 0xffa2434be9ull, 0x0ull);
    c->eip = 0xa81db7u; recomp_jump(c, 0x4a6107u); return;  /* 00a81db7 JMP 0x4a6107 */
}
void fn_00a81dbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81dbcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81dbc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81dbfu, 5u, 0xffa24343e9ull, 0x0ull);
    c->eip = 0xa81dbfu; recomp_jump(c, 0x4a6107u); return;  /* 00a81dbf JMP 0x4a6107 */
}
void fn_00a81dc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81dc4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81dc4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81dc7u, 5u, 0xffa2433be9ull, 0x0ull);
    c->eip = 0xa81dc7u; recomp_jump(c, 0x4a6107u); return;  /* 00a81dc7 JMP 0x4a6107 */
}
void fn_00a81dcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81dccu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81dcc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81dcfu, 5u, 0xffa24333e9ull, 0x0ull);
    c->eip = 0xa81dcfu; recomp_jump(c, 0x4a6107u); return;  /* 00a81dcf JMP 0x4a6107 */
}
void fn_00a81dd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81dd4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81dd4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81dd7u, 5u, 0xffa2432be9ull, 0x0ull);
    c->eip = 0xa81dd7u; recomp_jump(c, 0x4a6107u); return;  /* 00a81dd7 JMP 0x4a6107 */
}
void fn_00a81ddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81ddcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81ddc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81ddfu, 5u, 0xffa24323e9ull, 0x0ull);
    c->eip = 0xa81ddfu; recomp_jump(c, 0x4a6107u); return;  /* 00a81ddf JMP 0x4a6107 */
}
void fn_00a81de4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81de4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81de4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81de7u, 5u, 0xffa2431be9ull, 0x0ull);
    c->eip = 0xa81de7u; recomp_jump(c, 0x4a6107u); return;  /* 00a81de7 JMP 0x4a6107 */
}
void fn_00a81dec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81decu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81dec LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81defu, 5u, 0xffa24313e9ull, 0x0ull);
    c->eip = 0xa81defu; recomp_jump(c, 0x4a6107u); return;  /* 00a81def JMP 0x4a6107 */
}
void fn_00a81df4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81df4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81df4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81df7u, 5u, 0xffa2430be9ull, 0x0ull);
    c->eip = 0xa81df7u; recomp_jump(c, 0x4a6107u); return;  /* 00a81df7 JMP 0x4a6107 */
}
void fn_00a81dfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81dfcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81dfc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81dffu, 5u, 0xffa24303e9ull, 0x0ull);
    c->eip = 0xa81dffu; recomp_jump(c, 0x4a6107u); return;  /* 00a81dff JMP 0x4a6107 */
}
void fn_00a81e04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81e04u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81e04 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81e07u, 5u, 0xffa242fbe9ull, 0x0ull);
    c->eip = 0xa81e07u; recomp_jump(c, 0x4a6107u); return;  /* 00a81e07 JMP 0x4a6107 */
}
void fn_00a81e0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81e0cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81e0c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81e0fu, 5u, 0xffa242f3e9ull, 0x0ull);
    c->eip = 0xa81e0fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81e0f JMP 0x4a6107 */
}
void fn_00a81e14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81e14u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81e14 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81e17u, 5u, 0xffa242ebe9ull, 0x0ull);
    c->eip = 0xa81e17u; recomp_jump(c, 0x4a6107u); return;  /* 00a81e17 JMP 0x4a6107 */
}
void fn_00a81e1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81e1cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81e1c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81e1fu, 5u, 0xffa242e3e9ull, 0x0ull);
    c->eip = 0xa81e1fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81e1f JMP 0x4a6107 */
}
void fn_00a81e24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81e24u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81e24 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81e27u, 5u, 0xffa242dbe9ull, 0x0ull);
    c->eip = 0xa81e27u; recomp_jump(c, 0x4a6107u); return;  /* 00a81e27 JMP 0x4a6107 */
}
void fn_00a81e2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81e2cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81e2c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81e2fu, 5u, 0xffa242d3e9ull, 0x0ull);
    c->eip = 0xa81e2fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81e2f JMP 0x4a6107 */
}
void fn_00a81e34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81e34u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81e34 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81e37u, 5u, 0xffa242cbe9ull, 0x0ull);
    c->eip = 0xa81e37u; recomp_jump(c, 0x4a6107u); return;  /* 00a81e37 JMP 0x4a6107 */
}
void fn_00a81e3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81e3cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81e3c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81e3fu, 5u, 0xffa242c3e9ull, 0x0ull);
    c->eip = 0xa81e3fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81e3f JMP 0x4a6107 */
}
void fn_00a81e44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81e44u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81e44 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81e47u, 5u, 0xffa242bbe9ull, 0x0ull);
    c->eip = 0xa81e47u; recomp_jump(c, 0x4a6107u); return;  /* 00a81e47 JMP 0x4a6107 */
}
void fn_00a81e4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81e4cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81e4c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81e4fu, 5u, 0xffa242b3e9ull, 0x0ull);
    c->eip = 0xa81e4fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81e4f JMP 0x4a6107 */
}
void fn_00a81e54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81e54u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81e54 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81e57u, 5u, 0xffa242abe9ull, 0x0ull);
    c->eip = 0xa81e57u; recomp_jump(c, 0x4a6107u); return;  /* 00a81e57 JMP 0x4a6107 */
}
void fn_00a81e5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81e5cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81e5c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81e5fu, 5u, 0xffa242a3e9ull, 0x0ull);
    c->eip = 0xa81e5fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81e5f JMP 0x4a6107 */
}
void fn_00a81e64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81e64u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81e64 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81e67u, 5u, 0xffa2429be9ull, 0x0ull);
    c->eip = 0xa81e67u; recomp_jump(c, 0x4a6107u); return;  /* 00a81e67 JMP 0x4a6107 */
}
void fn_00a81e6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81e6cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81e6c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81e6fu, 5u, 0xffa24293e9ull, 0x0ull);
    c->eip = 0xa81e6fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81e6f JMP 0x4a6107 */
}
void fn_00a81e74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81e74u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81e74 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81e77u, 5u, 0xffa2428be9ull, 0x0ull);
    c->eip = 0xa81e77u; recomp_jump(c, 0x4a6107u); return;  /* 00a81e77 JMP 0x4a6107 */
}
void fn_00a81e7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81e7cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81e7c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81e7fu, 5u, 0xffa24283e9ull, 0x0ull);
    c->eip = 0xa81e7fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81e7f JMP 0x4a6107 */
}
void fn_00a81e84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81e84u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81e84 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81e87u, 5u, 0xffa2427be9ull, 0x0ull);
    c->eip = 0xa81e87u; recomp_jump(c, 0x4a6107u); return;  /* 00a81e87 JMP 0x4a6107 */
}
void fn_00a81e8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81e8cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81e8c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81e8fu, 5u, 0xffa24273e9ull, 0x0ull);
    c->eip = 0xa81e8fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81e8f JMP 0x4a6107 */
}
void fn_00a81e94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81e94u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81e94 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81e97u, 5u, 0xffa2426be9ull, 0x0ull);
    c->eip = 0xa81e97u; recomp_jump(c, 0x4a6107u); return;  /* 00a81e97 JMP 0x4a6107 */
}
void fn_00a81e9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81e9cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81e9c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81e9fu, 5u, 0xffa24263e9ull, 0x0ull);
    c->eip = 0xa81e9fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81e9f JMP 0x4a6107 */
}
void fn_00a81ea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81ea4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81ea4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81ea7u, 5u, 0xffa2425be9ull, 0x0ull);
    c->eip = 0xa81ea7u; recomp_jump(c, 0x4a6107u); return;  /* 00a81ea7 JMP 0x4a6107 */
}
void fn_00a81eac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81eacu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81eac LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81eafu, 5u, 0xffa24253e9ull, 0x0ull);
    c->eip = 0xa81eafu; recomp_jump(c, 0x4a6107u); return;  /* 00a81eaf JMP 0x4a6107 */
}
void fn_00a81eb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81eb4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81eb4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81eb7u, 5u, 0xffa2424be9ull, 0x0ull);
    c->eip = 0xa81eb7u; recomp_jump(c, 0x4a6107u); return;  /* 00a81eb7 JMP 0x4a6107 */
}
void fn_00a81ebc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81ebcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81ebc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81ebfu, 5u, 0xffa24243e9ull, 0x0ull);
    c->eip = 0xa81ebfu; recomp_jump(c, 0x4a6107u); return;  /* 00a81ebf JMP 0x4a6107 */
}
void fn_00a81ec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81ec4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81ec4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81ec7u, 5u, 0xffa2423be9ull, 0x0ull);
    c->eip = 0xa81ec7u; recomp_jump(c, 0x4a6107u); return;  /* 00a81ec7 JMP 0x4a6107 */
}
void fn_00a81ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81eccu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81ecc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81ecfu, 5u, 0xffa24233e9ull, 0x0ull);
    c->eip = 0xa81ecfu; recomp_jump(c, 0x4a6107u); return;  /* 00a81ecf JMP 0x4a6107 */
}
void fn_00a81ed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81ed4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81ed4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81ed7u, 5u, 0xffa2422be9ull, 0x0ull);
    c->eip = 0xa81ed7u; recomp_jump(c, 0x4a6107u); return;  /* 00a81ed7 JMP 0x4a6107 */
}
void fn_00a81edc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81edcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81edc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81edfu, 5u, 0xffa24223e9ull, 0x0ull);
    c->eip = 0xa81edfu; recomp_jump(c, 0x4a6107u); return;  /* 00a81edf JMP 0x4a6107 */
}
void fn_00a81ee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81ee4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81ee4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81ee7u, 5u, 0xffa2421be9ull, 0x0ull);
    c->eip = 0xa81ee7u; recomp_jump(c, 0x4a6107u); return;  /* 00a81ee7 JMP 0x4a6107 */
}
void fn_00a81eec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81eecu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81eec LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81eefu, 5u, 0xffa24213e9ull, 0x0ull);
    c->eip = 0xa81eefu; recomp_jump(c, 0x4a6107u); return;  /* 00a81eef JMP 0x4a6107 */
}
void fn_00a81ef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81ef4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81ef4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81ef7u, 5u, 0xffa2420be9ull, 0x0ull);
    c->eip = 0xa81ef7u; recomp_jump(c, 0x4a6107u); return;  /* 00a81ef7 JMP 0x4a6107 */
}
void fn_00a81efc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81efcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81efc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81effu, 5u, 0xffa24203e9ull, 0x0ull);
    c->eip = 0xa81effu; recomp_jump(c, 0x4a6107u); return;  /* 00a81eff JMP 0x4a6107 */
}
void fn_00a81f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81f04u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81f04 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81f07u, 5u, 0xffa241fbe9ull, 0x0ull);
    c->eip = 0xa81f07u; recomp_jump(c, 0x4a6107u); return;  /* 00a81f07 JMP 0x4a6107 */
}
void fn_00a81f0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81f0cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81f0c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81f0fu, 5u, 0xffa241f3e9ull, 0x0ull);
    c->eip = 0xa81f0fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81f0f JMP 0x4a6107 */
}
void fn_00a81f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81f14u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81f14 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81f17u, 5u, 0xffa241ebe9ull, 0x0ull);
    c->eip = 0xa81f17u; recomp_jump(c, 0x4a6107u); return;  /* 00a81f17 JMP 0x4a6107 */
}
void fn_00a81f1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81f1cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81f1c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81f1fu, 5u, 0xffa241e3e9ull, 0x0ull);
    c->eip = 0xa81f1fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81f1f JMP 0x4a6107 */
}
void fn_00a81f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81f24u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81f24 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81f27u, 5u, 0xffa241dbe9ull, 0x0ull);
    c->eip = 0xa81f27u; recomp_jump(c, 0x4a6107u); return;  /* 00a81f27 JMP 0x4a6107 */
}
void fn_00a81f2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81f2cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81f2c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81f2fu, 5u, 0xffa241d3e9ull, 0x0ull);
    c->eip = 0xa81f2fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81f2f JMP 0x4a6107 */
}
void fn_00a81f34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81f34u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81f34 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81f37u, 5u, 0xffa241cbe9ull, 0x0ull);
    c->eip = 0xa81f37u; recomp_jump(c, 0x4a6107u); return;  /* 00a81f37 JMP 0x4a6107 */
}
void fn_00a81f3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81f3cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81f3c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81f3fu, 5u, 0xffa241c3e9ull, 0x0ull);
    c->eip = 0xa81f3fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81f3f JMP 0x4a6107 */
}
void fn_00a81f44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81f44u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81f44 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81f47u, 5u, 0xffa241bbe9ull, 0x0ull);
    c->eip = 0xa81f47u; recomp_jump(c, 0x4a6107u); return;  /* 00a81f47 JMP 0x4a6107 */
}
void fn_00a81f4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81f4cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81f4c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81f4fu, 5u, 0xffa241b3e9ull, 0x0ull);
    c->eip = 0xa81f4fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81f4f JMP 0x4a6107 */
}
void fn_00a81f54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81f54u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81f54 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81f57u, 5u, 0xffa241abe9ull, 0x0ull);
    c->eip = 0xa81f57u; recomp_jump(c, 0x4a6107u); return;  /* 00a81f57 JMP 0x4a6107 */
}
void fn_00a81f5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81f5cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81f5c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81f5fu, 5u, 0xffa241a3e9ull, 0x0ull);
    c->eip = 0xa81f5fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81f5f JMP 0x4a6107 */
}
void fn_00a81f64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81f64u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81f64 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81f67u, 5u, 0xffa2419be9ull, 0x0ull);
    c->eip = 0xa81f67u; recomp_jump(c, 0x4a6107u); return;  /* 00a81f67 JMP 0x4a6107 */
}
void fn_00a81f6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81f6cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81f6c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81f6fu, 5u, 0xffa24193e9ull, 0x0ull);
    c->eip = 0xa81f6fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81f6f JMP 0x4a6107 */
}
void fn_00a81f74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81f74u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81f74 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81f77u, 5u, 0xffa2418be9ull, 0x0ull);
    c->eip = 0xa81f77u; recomp_jump(c, 0x4a6107u); return;  /* 00a81f77 JMP 0x4a6107 */
}
void fn_00a81f7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81f7cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81f7c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81f7fu, 5u, 0xffa24183e9ull, 0x0ull);
    c->eip = 0xa81f7fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81f7f JMP 0x4a6107 */
}
void fn_00a81f84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81f84u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81f84 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81f87u, 5u, 0xffa2417be9ull, 0x0ull);
    c->eip = 0xa81f87u; recomp_jump(c, 0x4a6107u); return;  /* 00a81f87 JMP 0x4a6107 */
}
void fn_00a81f8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81f8cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81f8c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81f8fu, 5u, 0xffa24173e9ull, 0x0ull);
    c->eip = 0xa81f8fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81f8f JMP 0x4a6107 */
}
void fn_00a81f94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81f94u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81f94 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81f97u, 5u, 0xffa2416be9ull, 0x0ull);
    c->eip = 0xa81f97u; recomp_jump(c, 0x4a6107u); return;  /* 00a81f97 JMP 0x4a6107 */
}
void fn_00a81f9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81f9cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81f9c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81f9fu, 5u, 0xffa24163e9ull, 0x0ull);
    c->eip = 0xa81f9fu; recomp_jump(c, 0x4a6107u); return;  /* 00a81f9f JMP 0x4a6107 */
}
void fn_00a81fa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81fa4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81fa4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81fa7u, 5u, 0xffa2415be9ull, 0x0ull);
    c->eip = 0xa81fa7u; recomp_jump(c, 0x4a6107u); return;  /* 00a81fa7 JMP 0x4a6107 */
}
void fn_00a81fac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81facu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81fac LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81fafu, 5u, 0xffa24153e9ull, 0x0ull);
    c->eip = 0xa81fafu; recomp_jump(c, 0x4a6107u); return;  /* 00a81faf JMP 0x4a6107 */
}
void fn_00a81fb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81fb4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81fb4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81fb7u, 5u, 0xffa2414be9ull, 0x0ull);
    c->eip = 0xa81fb7u; recomp_jump(c, 0x4a6107u); return;  /* 00a81fb7 JMP 0x4a6107 */
}
void fn_00a81fbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81fbcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81fbc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81fbfu, 5u, 0xffa24143e9ull, 0x0ull);
    c->eip = 0xa81fbfu; recomp_jump(c, 0x4a6107u); return;  /* 00a81fbf JMP 0x4a6107 */
}
void fn_00a81fc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81fc4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81fc4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81fc7u, 5u, 0xffa2413be9ull, 0x0ull);
    c->eip = 0xa81fc7u; recomp_jump(c, 0x4a6107u); return;  /* 00a81fc7 JMP 0x4a6107 */
}
void fn_00a81fcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81fccu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81fcc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81fcfu, 5u, 0xffa24133e9ull, 0x0ull);
    c->eip = 0xa81fcfu; recomp_jump(c, 0x4a6107u); return;  /* 00a81fcf JMP 0x4a6107 */
}
void fn_00a81fd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81fd4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81fd4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81fd7u, 5u, 0xffa2412be9ull, 0x0ull);
    c->eip = 0xa81fd7u; recomp_jump(c, 0x4a6107u); return;  /* 00a81fd7 JMP 0x4a6107 */
}
void fn_00a81fdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81fdcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81fdc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81fdfu, 5u, 0xffa24123e9ull, 0x0ull);
    c->eip = 0xa81fdfu; recomp_jump(c, 0x4a6107u); return;  /* 00a81fdf JMP 0x4a6107 */
}
void fn_00a81fe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81fe4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81fe4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81fe7u, 5u, 0xffa2411be9ull, 0x0ull);
    c->eip = 0xa81fe7u; recomp_jump(c, 0x4a6107u); return;  /* 00a81fe7 JMP 0x4a6107 */
}
void fn_00a81fec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81fecu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81fec LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81fefu, 5u, 0xffa24113e9ull, 0x0ull);
    c->eip = 0xa81fefu; recomp_jump(c, 0x4a6107u); return;  /* 00a81fef JMP 0x4a6107 */
}
void fn_00a81ff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81ff4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81ff4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81ff7u, 5u, 0xffa2410be9ull, 0x0ull);
    c->eip = 0xa81ff7u; recomp_jump(c, 0x4a6107u); return;  /* 00a81ff7 JMP 0x4a6107 */
}
void fn_00a81ffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81ffcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a81ffc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a81fffu, 5u, 0xffa24103e9ull, 0x0ull);
    c->eip = 0xa81fffu; recomp_jump(c, 0x4a6107u); return;  /* 00a81fff JMP 0x4a6107 */
}
void fn_00a82004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82004u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82004 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82007u, 5u, 0xffa240fbe9ull, 0x0ull);
    c->eip = 0xa82007u; recomp_jump(c, 0x4a6107u); return;  /* 00a82007 JMP 0x4a6107 */
}
void fn_00a8200c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8200cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8200c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8200fu, 5u, 0xffa240f3e9ull, 0x0ull);
    c->eip = 0xa8200fu; recomp_jump(c, 0x4a6107u); return;  /* 00a8200f JMP 0x4a6107 */
}
void fn_00a82014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82014u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82014 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82017u, 5u, 0xffa240ebe9ull, 0x0ull);
    c->eip = 0xa82017u; recomp_jump(c, 0x4a6107u); return;  /* 00a82017 JMP 0x4a6107 */
}
void fn_00a8201c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8201cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8201c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8201fu, 5u, 0xffa240e3e9ull, 0x0ull);
    c->eip = 0xa8201fu; recomp_jump(c, 0x4a6107u); return;  /* 00a8201f JMP 0x4a6107 */
}
void fn_00a82024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82024u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82024 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82027u, 5u, 0xffa240dbe9ull, 0x0ull);
    c->eip = 0xa82027u; recomp_jump(c, 0x4a6107u); return;  /* 00a82027 JMP 0x4a6107 */
}
void fn_00a8202c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8202cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8202c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8202fu, 5u, 0xffa240d3e9ull, 0x0ull);
    c->eip = 0xa8202fu; recomp_jump(c, 0x4a6107u); return;  /* 00a8202f JMP 0x4a6107 */
}
void fn_00a82034(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82034u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82034 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82037u, 5u, 0xffa240cbe9ull, 0x0ull);
    c->eip = 0xa82037u; recomp_jump(c, 0x4a6107u); return;  /* 00a82037 JMP 0x4a6107 */
}
void fn_00a8203c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8203cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8203c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8203fu, 5u, 0xffa240c3e9ull, 0x0ull);
    c->eip = 0xa8203fu; recomp_jump(c, 0x4a6107u); return;  /* 00a8203f JMP 0x4a6107 */
}
void fn_00a82044(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82044u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82044 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82047u, 5u, 0xffa240bbe9ull, 0x0ull);
    c->eip = 0xa82047u; recomp_jump(c, 0x4a6107u); return;  /* 00a82047 JMP 0x4a6107 */
}
void fn_00a8204c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8204cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8204c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8204fu, 5u, 0xffa240b3e9ull, 0x0ull);
    c->eip = 0xa8204fu; recomp_jump(c, 0x4a6107u); return;  /* 00a8204f JMP 0x4a6107 */
}
void fn_00a82054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82054u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82054 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82057u, 5u, 0xffa240abe9ull, 0x0ull);
    c->eip = 0xa82057u; recomp_jump(c, 0x4a6107u); return;  /* 00a82057 JMP 0x4a6107 */
}
void fn_00a8205c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8205cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8205c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8205fu, 5u, 0xffa240a3e9ull, 0x0ull);
    c->eip = 0xa8205fu; recomp_jump(c, 0x4a6107u); return;  /* 00a8205f JMP 0x4a6107 */
}
void fn_00a82064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82064u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82064 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82067u, 5u, 0xffa2409be9ull, 0x0ull);
    c->eip = 0xa82067u; recomp_jump(c, 0x4a6107u); return;  /* 00a82067 JMP 0x4a6107 */
}
void fn_00a8206c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8206cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8206c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8206fu, 5u, 0xffa24093e9ull, 0x0ull);
    c->eip = 0xa8206fu; recomp_jump(c, 0x4a6107u); return;  /* 00a8206f JMP 0x4a6107 */
}
void fn_00a82074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82074u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82074 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82077u, 5u, 0xffa2408be9ull, 0x0ull);
    c->eip = 0xa82077u; recomp_jump(c, 0x4a6107u); return;  /* 00a82077 JMP 0x4a6107 */
}
void fn_00a8207c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8207cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8207c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8207fu, 5u, 0xffa24083e9ull, 0x0ull);
    c->eip = 0xa8207fu; recomp_jump(c, 0x4a6107u); return;  /* 00a8207f JMP 0x4a6107 */
}
void fn_00a82084(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82084u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82084 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82087u, 5u, 0xffa2407be9ull, 0x0ull);
    c->eip = 0xa82087u; recomp_jump(c, 0x4a6107u); return;  /* 00a82087 JMP 0x4a6107 */
}
void fn_00a8208c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8208cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8208c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8208fu, 5u, 0xffa24073e9ull, 0x0ull);
    c->eip = 0xa8208fu; recomp_jump(c, 0x4a6107u); return;  /* 00a8208f JMP 0x4a6107 */
}
void fn_00a82094(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82094u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82094 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82097u, 5u, 0xffa2406be9ull, 0x0ull);
    c->eip = 0xa82097u; recomp_jump(c, 0x4a6107u); return;  /* 00a82097 JMP 0x4a6107 */
}
void fn_00a8209c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8209cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8209c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8209fu, 5u, 0xffa24063e9ull, 0x0ull);
    c->eip = 0xa8209fu; recomp_jump(c, 0x4a6107u); return;  /* 00a8209f JMP 0x4a6107 */
}
void fn_00a820a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a820a4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a820a4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a820a7u, 5u, 0xffa2405be9ull, 0x0ull);
    c->eip = 0xa820a7u; recomp_jump(c, 0x4a6107u); return;  /* 00a820a7 JMP 0x4a6107 */
}
void fn_00a820ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a820acu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a820ac LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a820afu, 5u, 0xffa24053e9ull, 0x0ull);
    c->eip = 0xa820afu; recomp_jump(c, 0x4a6107u); return;  /* 00a820af JMP 0x4a6107 */
}
void fn_00a820b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a820b4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a820b4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a820b7u, 5u, 0xffa2404be9ull, 0x0ull);
    c->eip = 0xa820b7u; recomp_jump(c, 0x4a6107u); return;  /* 00a820b7 JMP 0x4a6107 */
}
void fn_00a820bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a820bcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a820bc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a820bfu, 5u, 0xffa24043e9ull, 0x0ull);
    c->eip = 0xa820bfu; recomp_jump(c, 0x4a6107u); return;  /* 00a820bf JMP 0x4a6107 */
}
void fn_00a820c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a820c4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a820c4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a820c7u, 5u, 0xffa2403be9ull, 0x0ull);
    c->eip = 0xa820c7u; recomp_jump(c, 0x4a6107u); return;  /* 00a820c7 JMP 0x4a6107 */
}
void fn_00a820cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a820ccu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a820cc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a820cfu, 5u, 0xffa24033e9ull, 0x0ull);
    c->eip = 0xa820cfu; recomp_jump(c, 0x4a6107u); return;  /* 00a820cf JMP 0x4a6107 */
}
void fn_00a820d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a820d4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a820d4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a820d7u, 5u, 0xffa2402be9ull, 0x0ull);
    c->eip = 0xa820d7u; recomp_jump(c, 0x4a6107u); return;  /* 00a820d7 JMP 0x4a6107 */
}
void fn_00a820dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a820dcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a820dc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a820dfu, 5u, 0xffa24023e9ull, 0x0ull);
    c->eip = 0xa820dfu; recomp_jump(c, 0x4a6107u); return;  /* 00a820df JMP 0x4a6107 */
}
void fn_00a820e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a820e4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a820e4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a820e7u, 5u, 0xffa2401be9ull, 0x0ull);
    c->eip = 0xa820e7u; recomp_jump(c, 0x4a6107u); return;  /* 00a820e7 JMP 0x4a6107 */
}
void fn_00a820ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a820ecu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a820ec LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a820efu, 5u, 0xffa24013e9ull, 0x0ull);
    c->eip = 0xa820efu; recomp_jump(c, 0x4a6107u); return;  /* 00a820ef JMP 0x4a6107 */
}
void fn_00a820f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a820f4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a820f4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a820f7u, 5u, 0xffa2400be9ull, 0x0ull);
    c->eip = 0xa820f7u; recomp_jump(c, 0x4a6107u); return;  /* 00a820f7 JMP 0x4a6107 */
}
void fn_00a820fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a820fcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a820fc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a820ffu, 5u, 0xffa24003e9ull, 0x0ull);
    c->eip = 0xa820ffu; recomp_jump(c, 0x4a6107u); return;  /* 00a820ff JMP 0x4a6107 */
}
void fn_00a82104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82104u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82104 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82107u, 5u, 0xffa23ffbe9ull, 0x0ull);
    c->eip = 0xa82107u; recomp_jump(c, 0x4a6107u); return;  /* 00a82107 JMP 0x4a6107 */
}
void fn_00a8210c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8210cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8210c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8210fu, 5u, 0xffa23ff3e9ull, 0x0ull);
    c->eip = 0xa8210fu; recomp_jump(c, 0x4a6107u); return;  /* 00a8210f JMP 0x4a6107 */
}
void fn_00a82114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82114u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82114 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82117u, 5u, 0xffa23febe9ull, 0x0ull);
    c->eip = 0xa82117u; recomp_jump(c, 0x4a6107u); return;  /* 00a82117 JMP 0x4a6107 */
}
void fn_00a8211c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8211cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8211c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8211fu, 5u, 0xffa23fe3e9ull, 0x0ull);
    c->eip = 0xa8211fu; recomp_jump(c, 0x4a6107u); return;  /* 00a8211f JMP 0x4a6107 */
}
void fn_00a82124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82124u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82124 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82127u, 5u, 0xffa23fdbe9ull, 0x0ull);
    c->eip = 0xa82127u; recomp_jump(c, 0x4a6107u); return;  /* 00a82127 JMP 0x4a6107 */
}
void fn_00a8212c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8212cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8212c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8212fu, 5u, 0xffa23fd3e9ull, 0x0ull);
    c->eip = 0xa8212fu; recomp_jump(c, 0x4a6107u); return;  /* 00a8212f JMP 0x4a6107 */
}
void fn_00a82134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82134u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82134 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82137u, 5u, 0xffa23fcbe9ull, 0x0ull);
    c->eip = 0xa82137u; recomp_jump(c, 0x4a6107u); return;  /* 00a82137 JMP 0x4a6107 */
}
void fn_00a8213c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8213cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8213c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8213fu, 5u, 0xffa23fc3e9ull, 0x0ull);
    c->eip = 0xa8213fu; recomp_jump(c, 0x4a6107u); return;  /* 00a8213f JMP 0x4a6107 */
}
void fn_00a82144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82144u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82144 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82147u, 5u, 0xffa23fbbe9ull, 0x0ull);
    c->eip = 0xa82147u; recomp_jump(c, 0x4a6107u); return;  /* 00a82147 JMP 0x4a6107 */
}
void fn_00a8214c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8214cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8214c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8214fu, 5u, 0xffa23fb3e9ull, 0x0ull);
    c->eip = 0xa8214fu; recomp_jump(c, 0x4a6107u); return;  /* 00a8214f JMP 0x4a6107 */
}
void fn_00a82154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82154u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82154 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82157u, 5u, 0xffa23fabe9ull, 0x0ull);
    c->eip = 0xa82157u; recomp_jump(c, 0x4a6107u); return;  /* 00a82157 JMP 0x4a6107 */
}
void fn_00a8215c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8215cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8215c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8215fu, 5u, 0xffa23fa3e9ull, 0x0ull);
    c->eip = 0xa8215fu; recomp_jump(c, 0x4a6107u); return;  /* 00a8215f JMP 0x4a6107 */
}
void fn_00a82164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82164u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82164 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82167u, 5u, 0xffa23f9be9ull, 0x0ull);
    c->eip = 0xa82167u; recomp_jump(c, 0x4a6107u); return;  /* 00a82167 JMP 0x4a6107 */
}
void fn_00a8216c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8216cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8216c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8216fu, 5u, 0xffa23f93e9ull, 0x0ull);
    c->eip = 0xa8216fu; recomp_jump(c, 0x4a6107u); return;  /* 00a8216f JMP 0x4a6107 */
}
void fn_00a82174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82174u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82174 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82177u, 5u, 0xffa23f8be9ull, 0x0ull);
    c->eip = 0xa82177u; recomp_jump(c, 0x4a6107u); return;  /* 00a82177 JMP 0x4a6107 */
}
void fn_00a8217c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8217cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8217c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8217fu, 5u, 0xffa23f83e9ull, 0x0ull);
    c->eip = 0xa8217fu; recomp_jump(c, 0x4a6107u); return;  /* 00a8217f JMP 0x4a6107 */
}
void fn_00a82184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82184u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82184 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82187u, 5u, 0xffa23f7be9ull, 0x0ull);
    c->eip = 0xa82187u; recomp_jump(c, 0x4a6107u); return;  /* 00a82187 JMP 0x4a6107 */
}
void fn_00a8218c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8218cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8218c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8218fu, 5u, 0xffa23f73e9ull, 0x0ull);
    c->eip = 0xa8218fu; recomp_jump(c, 0x4a6107u); return;  /* 00a8218f JMP 0x4a6107 */
}
void fn_00a82194(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82194u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82194 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82197u, 5u, 0xffa23f6be9ull, 0x0ull);
    c->eip = 0xa82197u; recomp_jump(c, 0x4a6107u); return;  /* 00a82197 JMP 0x4a6107 */
}
void fn_00a8219c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8219cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8219c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8219fu, 5u, 0xffa23f63e9ull, 0x0ull);
    c->eip = 0xa8219fu; recomp_jump(c, 0x4a6107u); return;  /* 00a8219f JMP 0x4a6107 */
}
void fn_00a821a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a821a4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a821a4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a821a7u, 5u, 0xffa23f5be9ull, 0x0ull);
    c->eip = 0xa821a7u; recomp_jump(c, 0x4a6107u); return;  /* 00a821a7 JMP 0x4a6107 */
}
void fn_00a821ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a821acu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a821ac LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a821afu, 5u, 0xffa23f53e9ull, 0x0ull);
    c->eip = 0xa821afu; recomp_jump(c, 0x4a6107u); return;  /* 00a821af JMP 0x4a6107 */
}
void fn_00a821b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a821b4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a821b4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a821b7u, 5u, 0xffa23f4be9ull, 0x0ull);
    c->eip = 0xa821b7u; recomp_jump(c, 0x4a6107u); return;  /* 00a821b7 JMP 0x4a6107 */
}
void fn_00a821bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a821bcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a821bc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a821bfu, 5u, 0xffa23f43e9ull, 0x0ull);
    c->eip = 0xa821bfu; recomp_jump(c, 0x4a6107u); return;  /* 00a821bf JMP 0x4a6107 */
}
void fn_00a821c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a821c4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a821c4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a821c7u, 5u, 0xffa23f3be9ull, 0x0ull);
    c->eip = 0xa821c7u; recomp_jump(c, 0x4a6107u); return;  /* 00a821c7 JMP 0x4a6107 */
}
void fn_00a821cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a821ccu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a821cc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a821cfu, 5u, 0xffa23f33e9ull, 0x0ull);
    c->eip = 0xa821cfu; recomp_jump(c, 0x4a6107u); return;  /* 00a821cf JMP 0x4a6107 */
}
void fn_00a821e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a821e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a821e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a821e3u, 5u, 0xff9811ace9ull, 0x0ull);
    c->eip = 0xa821e3u; recomp_jump(c, 0x403394u); return;  /* 00a821e3 JMP 0x403394 */
}
void fn_00a821f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a821f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a821f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a821f7u, 5u, 0xff981198e9ull, 0x0ull);
    c->eip = 0xa821f7u; recomp_jump(c, 0x403394u); return;  /* 00a821f7 JMP 0x403394 */
}
void fn_00a82208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82208u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82208 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8220bu, 5u, 0xff98044ee9ull, 0x0ull);
    c->eip = 0xa8220bu; recomp_jump(c, 0x40265eu); return;  /* 00a8220b JMP 0x40265e */
}
void fn_00a82210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82210u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82210 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82213u, 5u, 0xff980446e9ull, 0x0ull);
    c->eip = 0xa82213u; recomp_jump(c, 0x40265eu); return;  /* 00a82213 JMP 0x40265e */
}
void fn_00a82218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82218u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82218 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8221bu, 5u, 0xff98043ee9ull, 0x0ull);
    c->eip = 0xa8221bu; recomp_jump(c, 0x40265eu); return;  /* 00a8221b JMP 0x40265e */
}
void fn_00a82220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82220u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82220 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82223u, 5u, 0xff980436e9ull, 0x0ull);
    c->eip = 0xa82223u; recomp_jump(c, 0x40265eu); return;  /* 00a82223 JMP 0x40265e */
}
void fn_00a82228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82228u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82228 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8222bu, 5u, 0xff98042ee9ull, 0x0ull);
    c->eip = 0xa8222bu; recomp_jump(c, 0x40265eu); return;  /* 00a8222b JMP 0x40265e */
}
void fn_00a82230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82230u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82230 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82233u, 5u, 0xff980426e9ull, 0x0ull);
    c->eip = 0xa82233u; recomp_jump(c, 0x40265eu); return;  /* 00a82233 JMP 0x40265e */
}
void fn_00a82238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82238u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82238 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8223bu, 5u, 0xff98041ee9ull, 0x0ull);
    c->eip = 0xa8223bu; recomp_jump(c, 0x40265eu); return;  /* 00a8223b JMP 0x40265e */
}
void fn_00a82240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82240u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82240 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82243u, 5u, 0xff980416e9ull, 0x0ull);
    c->eip = 0xa82243u; recomp_jump(c, 0x40265eu); return;  /* 00a82243 JMP 0x40265e */
}
void fn_00a82248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82248u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82248 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8224bu, 5u, 0xff98040ee9ull, 0x0ull);
    c->eip = 0xa8224bu; recomp_jump(c, 0x40265eu); return;  /* 00a8224b JMP 0x40265e */
}
void fn_00a82250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82250u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82250 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82253u, 5u, 0xff980406e9ull, 0x0ull);
    c->eip = 0xa82253u; recomp_jump(c, 0x40265eu); return;  /* 00a82253 JMP 0x40265e */
}
void fn_00a82258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82258u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82258 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8225bu, 5u, 0xff9803fee9ull, 0x0ull);
    c->eip = 0xa8225bu; recomp_jump(c, 0x40265eu); return;  /* 00a8225b JMP 0x40265e */
}
void fn_00a82260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82260u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82260 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82263u, 5u, 0xff9803f6e9ull, 0x0ull);
    c->eip = 0xa82263u; recomp_jump(c, 0x40265eu); return;  /* 00a82263 JMP 0x40265e */
}
void fn_00a82268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82268u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82268 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8226bu, 5u, 0xff9803eee9ull, 0x0ull);
    c->eip = 0xa8226bu; recomp_jump(c, 0x40265eu); return;  /* 00a8226b JMP 0x40265e */
}
void fn_00a82270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82270u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82270 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82273u, 5u, 0xff9803e6e9ull, 0x0ull);
    c->eip = 0xa82273u; recomp_jump(c, 0x40265eu); return;  /* 00a82273 JMP 0x40265e */
}
void fn_00a82278(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82278u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82278 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8227bu, 5u, 0xff9803dee9ull, 0x0ull);
    c->eip = 0xa8227bu; recomp_jump(c, 0x40265eu); return;  /* 00a8227b JMP 0x40265e */
}
void fn_00a82280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82280u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82280 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82283u, 5u, 0xff9803d6e9ull, 0x0ull);
    c->eip = 0xa82283u; recomp_jump(c, 0x40265eu); return;  /* 00a82283 JMP 0x40265e */
}
void fn_00a82288(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82288u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82288 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8228bu, 5u, 0xff9803cee9ull, 0x0ull);
    c->eip = 0xa8228bu; recomp_jump(c, 0x40265eu); return;  /* 00a8228b JMP 0x40265e */
}
void fn_00a82290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82290u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82290 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82293u, 5u, 0xff9803c6e9ull, 0x0ull);
    c->eip = 0xa82293u; recomp_jump(c, 0x40265eu); return;  /* 00a82293 JMP 0x40265e */
}
void fn_00a82298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82298u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82298 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8229bu, 5u, 0xff9803bee9ull, 0x0ull);
    c->eip = 0xa8229bu; recomp_jump(c, 0x40265eu); return;  /* 00a8229b JMP 0x40265e */
}
void fn_00a822a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a822a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a822a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a822a3u, 5u, 0xff9803b6e9ull, 0x0ull);
    c->eip = 0xa822a3u; recomp_jump(c, 0x40265eu); return;  /* 00a822a3 JMP 0x40265e */
}
void fn_00a822a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a822a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a822a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a822abu, 5u, 0xff9803aee9ull, 0x0ull);
    c->eip = 0xa822abu; recomp_jump(c, 0x40265eu); return;  /* 00a822ab JMP 0x40265e */
}
void fn_00a822b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a822b0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a822b0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a822b3u, 5u, 0xff9803a6e9ull, 0x0ull);
    c->eip = 0xa822b3u; recomp_jump(c, 0x40265eu); return;  /* 00a822b3 JMP 0x40265e */
}
void fn_00a822b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a822b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a822b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a822bbu, 5u, 0xff98039ee9ull, 0x0ull);
    c->eip = 0xa822bbu; recomp_jump(c, 0x40265eu); return;  /* 00a822bb JMP 0x40265e */
}
void fn_00a822c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a822c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a822c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a822c3u, 5u, 0xff980396e9ull, 0x0ull);
    c->eip = 0xa822c3u; recomp_jump(c, 0x40265eu); return;  /* 00a822c3 JMP 0x40265e */
}
void fn_00a822c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a822c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a822c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a822cbu, 5u, 0xff98038ee9ull, 0x0ull);
    c->eip = 0xa822cbu; recomp_jump(c, 0x40265eu); return;  /* 00a822cb JMP 0x40265e */
}
void fn_00a822d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a822d0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a822d0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a822d3u, 5u, 0xff980386e9ull, 0x0ull);
    c->eip = 0xa822d3u; recomp_jump(c, 0x40265eu); return;  /* 00a822d3 JMP 0x40265e */
}
void fn_00a822d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a822d8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a822d8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a822dbu, 5u, 0xff98037ee9ull, 0x0ull);
    c->eip = 0xa822dbu; recomp_jump(c, 0x40265eu); return;  /* 00a822db JMP 0x40265e */
}
void fn_00a822e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a822e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a822e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a822e3u, 5u, 0xff980376e9ull, 0x0ull);
    c->eip = 0xa822e3u; recomp_jump(c, 0x40265eu); return;  /* 00a822e3 JMP 0x40265e */
}
void fn_00a822e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a822e8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a822e8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a822ebu, 5u, 0xff98036ee9ull, 0x0ull);
    c->eip = 0xa822ebu; recomp_jump(c, 0x40265eu); return;  /* 00a822eb JMP 0x40265e */
}
void fn_00a822f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a822f0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a822f0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a822f3u, 5u, 0xff980366e9ull, 0x0ull);
    c->eip = 0xa822f3u; recomp_jump(c, 0x40265eu); return;  /* 00a822f3 JMP 0x40265e */
}
void fn_00a822f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a822f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a822f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a822fbu, 5u, 0xff98035ee9ull, 0x0ull);
    c->eip = 0xa822fbu; recomp_jump(c, 0x40265eu); return;  /* 00a822fb JMP 0x40265e */
}
void fn_00a82300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82300u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82300 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82303u, 5u, 0xff980356e9ull, 0x0ull);
    c->eip = 0xa82303u; recomp_jump(c, 0x40265eu); return;  /* 00a82303 JMP 0x40265e */
}
void fn_00a82308(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82308u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82308 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8230bu, 5u, 0xff98034ee9ull, 0x0ull);
    c->eip = 0xa8230bu; recomp_jump(c, 0x40265eu); return;  /* 00a8230b JMP 0x40265e */
}
void fn_00a82310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82310u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82310 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82313u, 5u, 0xff980346e9ull, 0x0ull);
    c->eip = 0xa82313u; recomp_jump(c, 0x40265eu); return;  /* 00a82313 JMP 0x40265e */
}
void fn_00a82318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82318u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82318 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8231bu, 5u, 0xff98033ee9ull, 0x0ull);
    c->eip = 0xa8231bu; recomp_jump(c, 0x40265eu); return;  /* 00a8231b JMP 0x40265e */
}
void fn_00a82320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82320u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82320 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82323u, 5u, 0xff980336e9ull, 0x0ull);
    c->eip = 0xa82323u; recomp_jump(c, 0x40265eu); return;  /* 00a82323 JMP 0x40265e */
}
void fn_00a82328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82328u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82328 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8232bu, 5u, 0xff98032ee9ull, 0x0ull);
    c->eip = 0xa8232bu; recomp_jump(c, 0x40265eu); return;  /* 00a8232b JMP 0x40265e */
}
void fn_00a82330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82330u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82330 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82333u, 5u, 0xff980326e9ull, 0x0ull);
    c->eip = 0xa82333u; recomp_jump(c, 0x40265eu); return;  /* 00a82333 JMP 0x40265e */
}
void fn_00a82338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82338u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82338 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8233bu, 5u, 0xff98031ee9ull, 0x0ull);
    c->eip = 0xa8233bu; recomp_jump(c, 0x40265eu); return;  /* 00a8233b JMP 0x40265e */
}
void fn_00a82340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82340u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82340 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82343u, 5u, 0xff980316e9ull, 0x0ull);
    c->eip = 0xa82343u; recomp_jump(c, 0x40265eu); return;  /* 00a82343 JMP 0x40265e */
}
void fn_00a82348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82348u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82348 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8234bu, 5u, 0xff98030ee9ull, 0x0ull);
    c->eip = 0xa8234bu; recomp_jump(c, 0x40265eu); return;  /* 00a8234b JMP 0x40265e */
}
void fn_00a82350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82350u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82350 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82353u, 5u, 0xff980306e9ull, 0x0ull);
    c->eip = 0xa82353u; recomp_jump(c, 0x40265eu); return;  /* 00a82353 JMP 0x40265e */
}
void fn_00a82358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82358u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82358 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8235bu, 5u, 0xff9802fee9ull, 0x0ull);
    c->eip = 0xa8235bu; recomp_jump(c, 0x40265eu); return;  /* 00a8235b JMP 0x40265e */
}
void fn_00a82360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82360u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82360 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82363u, 5u, 0xff9802f6e9ull, 0x0ull);
    c->eip = 0xa82363u; recomp_jump(c, 0x40265eu); return;  /* 00a82363 JMP 0x40265e */
}
void fn_00a82368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82368u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82368 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8236bu, 5u, 0xff9802eee9ull, 0x0ull);
    c->eip = 0xa8236bu; recomp_jump(c, 0x40265eu); return;  /* 00a8236b JMP 0x40265e */
}
void fn_00a82370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82370u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82370 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82373u, 5u, 0xff9802e6e9ull, 0x0ull);
    c->eip = 0xa82373u; recomp_jump(c, 0x40265eu); return;  /* 00a82373 JMP 0x40265e */
}
void fn_00a82384(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82384u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82384 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82387u, 5u, 0xff9802d2e9ull, 0x0ull);
    c->eip = 0xa82387u; recomp_jump(c, 0x40265eu); return;  /* 00a82387 JMP 0x40265e */
}
void fn_00a8238c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8238cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8238c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8238fu, 5u, 0xff9802cae9ull, 0x0ull);
    c->eip = 0xa8238fu; recomp_jump(c, 0x40265eu); return;  /* 00a8238f JMP 0x40265e */
}
void fn_00a82394(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82394u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82394 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82397u, 5u, 0xff9802c2e9ull, 0x0ull);
    c->eip = 0xa82397u; recomp_jump(c, 0x40265eu); return;  /* 00a82397 JMP 0x40265e */
}
void fn_00a8239c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8239cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8239c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8239fu, 5u, 0xff9802bae9ull, 0x0ull);
    c->eip = 0xa8239fu; recomp_jump(c, 0x40265eu); return;  /* 00a8239f JMP 0x40265e */
}
void fn_00a823a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a823a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a823a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a823a7u, 5u, 0xff9802b2e9ull, 0x0ull);
    c->eip = 0xa823a7u; recomp_jump(c, 0x40265eu); return;  /* 00a823a7 JMP 0x40265e */
}
void fn_00a823ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a823acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a823ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a823afu, 5u, 0xff9802aae9ull, 0x0ull);
    c->eip = 0xa823afu; recomp_jump(c, 0x40265eu); return;  /* 00a823af JMP 0x40265e */
}
void fn_00a823b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a823b4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a823b4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a823b7u, 5u, 0xff9802a2e9ull, 0x0ull);
    c->eip = 0xa823b7u; recomp_jump(c, 0x40265eu); return;  /* 00a823b7 JMP 0x40265e */
}
void fn_00a823bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a823bcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a823bc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a823bfu, 5u, 0xff98029ae9ull, 0x0ull);
    c->eip = 0xa823bfu; recomp_jump(c, 0x40265eu); return;  /* 00a823bf JMP 0x40265e */
}
void fn_00a823c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a823c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a823c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a823c7u, 5u, 0xff980292e9ull, 0x0ull);
    c->eip = 0xa823c7u; recomp_jump(c, 0x40265eu); return;  /* 00a823c7 JMP 0x40265e */
}
void fn_00a823cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a823ccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a823cc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a823cfu, 5u, 0xff98028ae9ull, 0x0ull);
    c->eip = 0xa823cfu; recomp_jump(c, 0x40265eu); return;  /* 00a823cf JMP 0x40265e */
}
void fn_00a823d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a823d4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a823d4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a823d7u, 5u, 0xff980282e9ull, 0x0ull);
    c->eip = 0xa823d7u; recomp_jump(c, 0x40265eu); return;  /* 00a823d7 JMP 0x40265e */
}
void fn_00a823dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a823dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a823dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a823dfu, 5u, 0xff98027ae9ull, 0x0ull);
    c->eip = 0xa823dfu; recomp_jump(c, 0x40265eu); return;  /* 00a823df JMP 0x40265e */
}
void fn_00a823e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a823e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a823e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a823e7u, 5u, 0xff980272e9ull, 0x0ull);
    c->eip = 0xa823e7u; recomp_jump(c, 0x40265eu); return;  /* 00a823e7 JMP 0x40265e */
}
void fn_00a823ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a823ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a823ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a823efu, 5u, 0xff98026ae9ull, 0x0ull);
    c->eip = 0xa823efu; recomp_jump(c, 0x40265eu); return;  /* 00a823ef JMP 0x40265e */
}
void fn_00a823f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a823f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a823f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a823f7u, 5u, 0xff980262e9ull, 0x0ull);
    c->eip = 0xa823f7u; recomp_jump(c, 0x40265eu); return;  /* 00a823f7 JMP 0x40265e */
}
void fn_00a823fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a823fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a823fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a823ffu, 5u, 0xff98025ae9ull, 0x0ull);
    c->eip = 0xa823ffu; recomp_jump(c, 0x40265eu); return;  /* 00a823ff JMP 0x40265e */
}
void fn_00a82404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82404u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82404 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82407u, 5u, 0xff980252e9ull, 0x0ull);
    c->eip = 0xa82407u; recomp_jump(c, 0x40265eu); return;  /* 00a82407 JMP 0x40265e */
}
void fn_00a8240c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8240cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8240c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8240fu, 5u, 0xff98024ae9ull, 0x0ull);
    c->eip = 0xa8240fu; recomp_jump(c, 0x40265eu); return;  /* 00a8240f JMP 0x40265e */
}
void fn_00a82414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82414u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82414 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82417u, 5u, 0xff980242e9ull, 0x0ull);
    c->eip = 0xa82417u; recomp_jump(c, 0x40265eu); return;  /* 00a82417 JMP 0x40265e */
}
void fn_00a8241c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8241cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8241c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8241fu, 5u, 0xff98023ae9ull, 0x0ull);
    c->eip = 0xa8241fu; recomp_jump(c, 0x40265eu); return;  /* 00a8241f JMP 0x40265e */
}
void fn_00a82424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82424u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82424 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82427u, 5u, 0xff980232e9ull, 0x0ull);
    c->eip = 0xa82427u; recomp_jump(c, 0x40265eu); return;  /* 00a82427 JMP 0x40265e */
}
void fn_00a8242c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8242cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8242c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8242fu, 5u, 0xff98022ae9ull, 0x0ull);
    c->eip = 0xa8242fu; recomp_jump(c, 0x40265eu); return;  /* 00a8242f JMP 0x40265e */
}
void fn_00a82434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82434u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82434 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82437u, 5u, 0xff980222e9ull, 0x0ull);
    c->eip = 0xa82437u; recomp_jump(c, 0x40265eu); return;  /* 00a82437 JMP 0x40265e */
}
void fn_00a8243c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8243cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8243c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8243fu, 5u, 0xff98021ae9ull, 0x0ull);
    c->eip = 0xa8243fu; recomp_jump(c, 0x40265eu); return;  /* 00a8243f JMP 0x40265e */
}
void fn_00a82444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82444u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82444 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82447u, 5u, 0xff980212e9ull, 0x0ull);
    c->eip = 0xa82447u; recomp_jump(c, 0x40265eu); return;  /* 00a82447 JMP 0x40265e */
}
void fn_00a8244c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8244cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8244c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8244fu, 5u, 0xff98020ae9ull, 0x0ull);
    c->eip = 0xa8244fu; recomp_jump(c, 0x40265eu); return;  /* 00a8244f JMP 0x40265e */
}
void fn_00a82454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82454u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82454 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82457u, 5u, 0xff980202e9ull, 0x0ull);
    c->eip = 0xa82457u; recomp_jump(c, 0x40265eu); return;  /* 00a82457 JMP 0x40265e */
}
void fn_00a8245c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8245cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8245c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8245fu, 5u, 0xff9801fae9ull, 0x0ull);
    c->eip = 0xa8245fu; recomp_jump(c, 0x40265eu); return;  /* 00a8245f JMP 0x40265e */
}
void fn_00a82464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82464u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82464 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82467u, 5u, 0xff9801f2e9ull, 0x0ull);
    c->eip = 0xa82467u; recomp_jump(c, 0x40265eu); return;  /* 00a82467 JMP 0x40265e */
}
void fn_00a8246c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8246cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8246c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8246fu, 5u, 0xff9801eae9ull, 0x0ull);
    c->eip = 0xa8246fu; recomp_jump(c, 0x40265eu); return;  /* 00a8246f JMP 0x40265e */
}
void fn_00a82474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82474u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82474 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82477u, 5u, 0xff9801e2e9ull, 0x0ull);
    c->eip = 0xa82477u; recomp_jump(c, 0x40265eu); return;  /* 00a82477 JMP 0x40265e */
}
void fn_00a8247c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8247cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8247c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8247fu, 5u, 0xff9801dae9ull, 0x0ull);
    c->eip = 0xa8247fu; recomp_jump(c, 0x40265eu); return;  /* 00a8247f JMP 0x40265e */
}
void fn_00a82484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82484u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82484 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82487u, 5u, 0xff9801d2e9ull, 0x0ull);
    c->eip = 0xa82487u; recomp_jump(c, 0x40265eu); return;  /* 00a82487 JMP 0x40265e */
}
void fn_00a8248c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8248cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8248c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8248fu, 5u, 0xff9801cae9ull, 0x0ull);
    c->eip = 0xa8248fu; recomp_jump(c, 0x40265eu); return;  /* 00a8248f JMP 0x40265e */
}
void fn_00a82494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82494u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82494 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82497u, 5u, 0xff9801c2e9ull, 0x0ull);
    c->eip = 0xa82497u; recomp_jump(c, 0x40265eu); return;  /* 00a82497 JMP 0x40265e */
}
void fn_00a8249c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8249cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8249c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8249fu, 5u, 0xff9801bae9ull, 0x0ull);
    c->eip = 0xa8249fu; recomp_jump(c, 0x40265eu); return;  /* 00a8249f JMP 0x40265e */
}
void fn_00a824a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a824a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a824a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a824a7u, 5u, 0xff9801b2e9ull, 0x0ull);
    c->eip = 0xa824a7u; recomp_jump(c, 0x40265eu); return;  /* 00a824a7 JMP 0x40265e */
}
void fn_00a824ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a824acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a824ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a824afu, 5u, 0xff9801aae9ull, 0x0ull);
    c->eip = 0xa824afu; recomp_jump(c, 0x40265eu); return;  /* 00a824af JMP 0x40265e */
}
void fn_00a824b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a824b4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a824b4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a824b7u, 5u, 0xff9801a2e9ull, 0x0ull);
    c->eip = 0xa824b7u; recomp_jump(c, 0x40265eu); return;  /* 00a824b7 JMP 0x40265e */
}
void fn_00a824bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a824bcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a824bc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a824bfu, 5u, 0xff98019ae9ull, 0x0ull);
    c->eip = 0xa824bfu; recomp_jump(c, 0x40265eu); return;  /* 00a824bf JMP 0x40265e */
}
void fn_00a824d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a824d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a824d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a824d3u, 5u, 0xff983e07e9ull, 0x0ull);
    c->eip = 0xa824d3u; recomp_jump(c, 0x4062dfu); return;  /* 00a824d3 JMP 0x4062df */
}
void fn_00a824d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a824d8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a824d8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a824dbu, 5u, 0xff983dffe9ull, 0x0ull);
    c->eip = 0xa824dbu; recomp_jump(c, 0x4062dfu); return;  /* 00a824db JMP 0x4062df */
}
void fn_00a824e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a824e0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a824e0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a824e3u, 5u, 0xff983df7e9ull, 0x0ull);
    c->eip = 0xa824e3u; recomp_jump(c, 0x4062dfu); return;  /* 00a824e3 JMP 0x4062df */
}
void fn_00a824e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a824e8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a824e8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a824ebu, 5u, 0xff983defe9ull, 0x0ull);
    c->eip = 0xa824ebu; recomp_jump(c, 0x4062dfu); return;  /* 00a824eb JMP 0x4062df */
}
void fn_00a824f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a824f0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a824f0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a824f3u, 5u, 0xff983de7e9ull, 0x0ull);
    c->eip = 0xa824f3u; recomp_jump(c, 0x4062dfu); return;  /* 00a824f3 JMP 0x4062df */
}
void fn_00a824f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a824f8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a824f8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a824fbu, 5u, 0xff983ddfe9ull, 0x0ull);
    c->eip = 0xa824fbu; recomp_jump(c, 0x4062dfu); return;  /* 00a824fb JMP 0x4062df */
}
void fn_00a82500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82500u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82500 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82503u, 5u, 0xff983dd7e9ull, 0x0ull);
    c->eip = 0xa82503u; recomp_jump(c, 0x4062dfu); return;  /* 00a82503 JMP 0x4062df */
}
void fn_00a82508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82508u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82508 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8250bu, 5u, 0xff983dcfe9ull, 0x0ull);
    c->eip = 0xa8250bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8250b JMP 0x4062df */
}
void fn_00a82510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82510u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82510 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82513u, 5u, 0xff983dc7e9ull, 0x0ull);
    c->eip = 0xa82513u; recomp_jump(c, 0x4062dfu); return;  /* 00a82513 JMP 0x4062df */
}
void fn_00a82518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82518u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82518 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8251bu, 5u, 0xff983dbfe9ull, 0x0ull);
    c->eip = 0xa8251bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8251b JMP 0x4062df */
}
void fn_00a82520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82520u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82520 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82523u, 5u, 0xff983db7e9ull, 0x0ull);
    c->eip = 0xa82523u; recomp_jump(c, 0x4062dfu); return;  /* 00a82523 JMP 0x4062df */
}
void fn_00a82528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82528u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82528 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8252bu, 5u, 0xff983dafe9ull, 0x0ull);
    c->eip = 0xa8252bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8252b JMP 0x4062df */
}
void fn_00a82530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82530u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82530 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82533u, 5u, 0xff983da7e9ull, 0x0ull);
    c->eip = 0xa82533u; recomp_jump(c, 0x4062dfu); return;  /* 00a82533 JMP 0x4062df */
}
void fn_00a82538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82538u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82538 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8253bu, 5u, 0xff983d9fe9ull, 0x0ull);
    c->eip = 0xa8253bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8253b JMP 0x4062df */
}
void fn_00a82540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82540u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82540 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82543u, 5u, 0xff983d97e9ull, 0x0ull);
    c->eip = 0xa82543u; recomp_jump(c, 0x4062dfu); return;  /* 00a82543 JMP 0x4062df */
}
void fn_00a82548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82548u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82548 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8254bu, 5u, 0xff983d8fe9ull, 0x0ull);
    c->eip = 0xa8254bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8254b JMP 0x4062df */
}
void fn_00a82550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82550u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82550 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82553u, 5u, 0xff983d87e9ull, 0x0ull);
    c->eip = 0xa82553u; recomp_jump(c, 0x4062dfu); return;  /* 00a82553 JMP 0x4062df */
}
void fn_00a82558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82558u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82558 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8255bu, 5u, 0xff983d7fe9ull, 0x0ull);
    c->eip = 0xa8255bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8255b JMP 0x4062df */
}
void fn_00a82560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82560u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82560 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82563u, 5u, 0xff983d77e9ull, 0x0ull);
    c->eip = 0xa82563u; recomp_jump(c, 0x4062dfu); return;  /* 00a82563 JMP 0x4062df */
}
void fn_00a82568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82568u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82568 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8256bu, 5u, 0xff983d6fe9ull, 0x0ull);
    c->eip = 0xa8256bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8256b JMP 0x4062df */
}
void fn_00a82570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82570u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82570 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82573u, 5u, 0xff983d67e9ull, 0x0ull);
    c->eip = 0xa82573u; recomp_jump(c, 0x4062dfu); return;  /* 00a82573 JMP 0x4062df */
}
void fn_00a82578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82578u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82578 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8257bu, 5u, 0xff983d5fe9ull, 0x0ull);
    c->eip = 0xa8257bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8257b JMP 0x4062df */
}
void fn_00a82580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82580u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82580 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82583u, 5u, 0xff983d57e9ull, 0x0ull);
    c->eip = 0xa82583u; recomp_jump(c, 0x4062dfu); return;  /* 00a82583 JMP 0x4062df */
}
void fn_00a82588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82588u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82588 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8258bu, 5u, 0xff983d4fe9ull, 0x0ull);
    c->eip = 0xa8258bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8258b JMP 0x4062df */
}
void fn_00a82590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82590u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82590 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82593u, 5u, 0xff983d47e9ull, 0x0ull);
    c->eip = 0xa82593u; recomp_jump(c, 0x4062dfu); return;  /* 00a82593 JMP 0x4062df */
}
void fn_00a82598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82598u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82598 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8259bu, 5u, 0xff983d3fe9ull, 0x0ull);
    c->eip = 0xa8259bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8259b JMP 0x4062df */
}
void fn_00a825a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a825a0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a825a0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a825a3u, 5u, 0xff983d37e9ull, 0x0ull);
    c->eip = 0xa825a3u; recomp_jump(c, 0x4062dfu); return;  /* 00a825a3 JMP 0x4062df */
}
void fn_00a825a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a825a8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a825a8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a825abu, 5u, 0xff983d2fe9ull, 0x0ull);
    c->eip = 0xa825abu; recomp_jump(c, 0x4062dfu); return;  /* 00a825ab JMP 0x4062df */
}
void fn_00a825b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a825b0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a825b0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a825b3u, 5u, 0xff983d27e9ull, 0x0ull);
    c->eip = 0xa825b3u; recomp_jump(c, 0x4062dfu); return;  /* 00a825b3 JMP 0x4062df */
}
void fn_00a825b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a825b8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a825b8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a825bbu, 5u, 0xff983d1fe9ull, 0x0ull);
    c->eip = 0xa825bbu; recomp_jump(c, 0x4062dfu); return;  /* 00a825bb JMP 0x4062df */
}
void fn_00a825c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a825c0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a825c0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a825c3u, 5u, 0xff983d17e9ull, 0x0ull);
    c->eip = 0xa825c3u; recomp_jump(c, 0x4062dfu); return;  /* 00a825c3 JMP 0x4062df */
}
void fn_00a825c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a825c8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a825c8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a825cbu, 5u, 0xff983d0fe9ull, 0x0ull);
    c->eip = 0xa825cbu; recomp_jump(c, 0x4062dfu); return;  /* 00a825cb JMP 0x4062df */
}
void fn_00a825d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a825d0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a825d0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a825d3u, 5u, 0xff983d07e9ull, 0x0ull);
    c->eip = 0xa825d3u; recomp_jump(c, 0x4062dfu); return;  /* 00a825d3 JMP 0x4062df */
}
void fn_00a825d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a825d8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a825d8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a825dbu, 5u, 0xff983cffe9ull, 0x0ull);
    c->eip = 0xa825dbu; recomp_jump(c, 0x4062dfu); return;  /* 00a825db JMP 0x4062df */
}
void fn_00a825e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a825e0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a825e0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a825e3u, 5u, 0xff983cf7e9ull, 0x0ull);
    c->eip = 0xa825e3u; recomp_jump(c, 0x4062dfu); return;  /* 00a825e3 JMP 0x4062df */
}
void fn_00a825e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a825e8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a825e8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a825ebu, 5u, 0xff983cefe9ull, 0x0ull);
    c->eip = 0xa825ebu; recomp_jump(c, 0x4062dfu); return;  /* 00a825eb JMP 0x4062df */
}
void fn_00a825f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a825f0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a825f0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a825f3u, 5u, 0xff983ce7e9ull, 0x0ull);
    c->eip = 0xa825f3u; recomp_jump(c, 0x4062dfu); return;  /* 00a825f3 JMP 0x4062df */
}
void fn_00a825f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a825f8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a825f8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a825fbu, 5u, 0xff983cdfe9ull, 0x0ull);
    c->eip = 0xa825fbu; recomp_jump(c, 0x4062dfu); return;  /* 00a825fb JMP 0x4062df */
}
void fn_00a82600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82600u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82600 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82603u, 5u, 0xff983cd7e9ull, 0x0ull);
    c->eip = 0xa82603u; recomp_jump(c, 0x4062dfu); return;  /* 00a82603 JMP 0x4062df */
}
void fn_00a82608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82608u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82608 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8260bu, 5u, 0xff983ccfe9ull, 0x0ull);
    c->eip = 0xa8260bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8260b JMP 0x4062df */
}
void fn_00a82610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82610u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82610 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82613u, 5u, 0xff983cc7e9ull, 0x0ull);
    c->eip = 0xa82613u; recomp_jump(c, 0x4062dfu); return;  /* 00a82613 JMP 0x4062df */
}
void fn_00a82618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82618u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82618 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8261bu, 5u, 0xff983cbfe9ull, 0x0ull);
    c->eip = 0xa8261bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8261b JMP 0x4062df */
}
void fn_00a82620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82620u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82620 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82623u, 5u, 0xff983cb7e9ull, 0x0ull);
    c->eip = 0xa82623u; recomp_jump(c, 0x4062dfu); return;  /* 00a82623 JMP 0x4062df */
}
void fn_00a82628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82628u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82628 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8262bu, 5u, 0xff983cafe9ull, 0x0ull);
    c->eip = 0xa8262bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8262b JMP 0x4062df */
}
void fn_00a82630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82630u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82630 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82633u, 5u, 0xff983ca7e9ull, 0x0ull);
    c->eip = 0xa82633u; recomp_jump(c, 0x4062dfu); return;  /* 00a82633 JMP 0x4062df */
}
void fn_00a82638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82638u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82638 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8263bu, 5u, 0xff983c9fe9ull, 0x0ull);
    c->eip = 0xa8263bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8263b JMP 0x4062df */
}
void fn_00a82640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82640u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82640 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82643u, 5u, 0xff983c97e9ull, 0x0ull);
    c->eip = 0xa82643u; recomp_jump(c, 0x4062dfu); return;  /* 00a82643 JMP 0x4062df */
}
void fn_00a82648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82648u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82648 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8264bu, 5u, 0xff983c8fe9ull, 0x0ull);
    c->eip = 0xa8264bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8264b JMP 0x4062df */
}
void fn_00a82650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82650u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82650 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82653u, 5u, 0xff983c87e9ull, 0x0ull);
    c->eip = 0xa82653u; recomp_jump(c, 0x4062dfu); return;  /* 00a82653 JMP 0x4062df */
}
void fn_00a82658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82658u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82658 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8265bu, 5u, 0xff983c7fe9ull, 0x0ull);
    c->eip = 0xa8265bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8265b JMP 0x4062df */
}
void fn_00a82660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82660u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82660 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82663u, 5u, 0xff983c77e9ull, 0x0ull);
    c->eip = 0xa82663u; recomp_jump(c, 0x4062dfu); return;  /* 00a82663 JMP 0x4062df */
}
void fn_00a82668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82668u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82668 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8266bu, 5u, 0xff983c6fe9ull, 0x0ull);
    c->eip = 0xa8266bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8266b JMP 0x4062df */
}
void fn_00a82670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82670u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82670 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82673u, 5u, 0xff983c67e9ull, 0x0ull);
    c->eip = 0xa82673u; recomp_jump(c, 0x4062dfu); return;  /* 00a82673 JMP 0x4062df */
}
void fn_00a82678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82678u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82678 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8267bu, 5u, 0xff983c5fe9ull, 0x0ull);
    c->eip = 0xa8267bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8267b JMP 0x4062df */
}
void fn_00a82680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82680u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82680 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82683u, 5u, 0xff983c57e9ull, 0x0ull);
    c->eip = 0xa82683u; recomp_jump(c, 0x4062dfu); return;  /* 00a82683 JMP 0x4062df */
}
void fn_00a82688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82688u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82688 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8268bu, 5u, 0xff983c4fe9ull, 0x0ull);
    c->eip = 0xa8268bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8268b JMP 0x4062df */
}
void fn_00a82690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82690u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82690 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82693u, 5u, 0xff983c47e9ull, 0x0ull);
    c->eip = 0xa82693u; recomp_jump(c, 0x4062dfu); return;  /* 00a82693 JMP 0x4062df */
}
void fn_00a82698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82698u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82698 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8269bu, 5u, 0xff983c3fe9ull, 0x0ull);
    c->eip = 0xa8269bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8269b JMP 0x4062df */
}
void fn_00a826a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a826a0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a826a0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a826a3u, 5u, 0xff983c37e9ull, 0x0ull);
    c->eip = 0xa826a3u; recomp_jump(c, 0x4062dfu); return;  /* 00a826a3 JMP 0x4062df */
}
void fn_00a826a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a826a8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a826a8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a826abu, 5u, 0xff983c2fe9ull, 0x0ull);
    c->eip = 0xa826abu; recomp_jump(c, 0x4062dfu); return;  /* 00a826ab JMP 0x4062df */
}
void fn_00a826b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a826b0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a826b0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a826b3u, 5u, 0xff983c27e9ull, 0x0ull);
    c->eip = 0xa826b3u; recomp_jump(c, 0x4062dfu); return;  /* 00a826b3 JMP 0x4062df */
}
void fn_00a826b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a826b8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a826b8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a826bbu, 5u, 0xff983c1fe9ull, 0x0ull);
    c->eip = 0xa826bbu; recomp_jump(c, 0x4062dfu); return;  /* 00a826bb JMP 0x4062df */
}
void fn_00a826c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a826c0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a826c0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a826c3u, 5u, 0xff983c17e9ull, 0x0ull);
    c->eip = 0xa826c3u; recomp_jump(c, 0x4062dfu); return;  /* 00a826c3 JMP 0x4062df */
}
void fn_00a826c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a826c8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a826c8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a826cbu, 5u, 0xff983c0fe9ull, 0x0ull);
    c->eip = 0xa826cbu; recomp_jump(c, 0x4062dfu); return;  /* 00a826cb JMP 0x4062df */
}
void fn_00a826d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a826d0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a826d0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a826d3u, 5u, 0xff983c07e9ull, 0x0ull);
    c->eip = 0xa826d3u; recomp_jump(c, 0x4062dfu); return;  /* 00a826d3 JMP 0x4062df */
}
void fn_00a826d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a826d8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a826d8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a826dbu, 5u, 0xff983bffe9ull, 0x0ull);
    c->eip = 0xa826dbu; recomp_jump(c, 0x4062dfu); return;  /* 00a826db JMP 0x4062df */
}
void fn_00a826e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a826e0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a826e0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a826e3u, 5u, 0xff983bf7e9ull, 0x0ull);
    c->eip = 0xa826e3u; recomp_jump(c, 0x4062dfu); return;  /* 00a826e3 JMP 0x4062df */
}
void fn_00a826e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a826e8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a826e8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a826ebu, 5u, 0xff983befe9ull, 0x0ull);
    c->eip = 0xa826ebu; recomp_jump(c, 0x4062dfu); return;  /* 00a826eb JMP 0x4062df */
}
void fn_00a826f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a826f0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a826f0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a826f3u, 5u, 0xff983be7e9ull, 0x0ull);
    c->eip = 0xa826f3u; recomp_jump(c, 0x4062dfu); return;  /* 00a826f3 JMP 0x4062df */
}
void fn_00a826f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a826f8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a826f8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a826fbu, 5u, 0xff983bdfe9ull, 0x0ull);
    c->eip = 0xa826fbu; recomp_jump(c, 0x4062dfu); return;  /* 00a826fb JMP 0x4062df */
}
void fn_00a82700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82700u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82700 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82703u, 5u, 0xff983bd7e9ull, 0x0ull);
    c->eip = 0xa82703u; recomp_jump(c, 0x4062dfu); return;  /* 00a82703 JMP 0x4062df */
}
void fn_00a82708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82708u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82708 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8270bu, 5u, 0xff983bcfe9ull, 0x0ull);
    c->eip = 0xa8270bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8270b JMP 0x4062df */
}
void fn_00a82710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82710u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82710 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82713u, 5u, 0xff983bc7e9ull, 0x0ull);
    c->eip = 0xa82713u; recomp_jump(c, 0x4062dfu); return;  /* 00a82713 JMP 0x4062df */
}
void fn_00a82718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82718u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82718 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8271bu, 5u, 0xff983bbfe9ull, 0x0ull);
    c->eip = 0xa8271bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8271b JMP 0x4062df */
}
void fn_00a82720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82720u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82720 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82723u, 5u, 0xff983bb7e9ull, 0x0ull);
    c->eip = 0xa82723u; recomp_jump(c, 0x4062dfu); return;  /* 00a82723 JMP 0x4062df */
}
void fn_00a82728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82728u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82728 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8272bu, 5u, 0xff983bafe9ull, 0x0ull);
    c->eip = 0xa8272bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8272b JMP 0x4062df */
}
void fn_00a82730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82730u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82730 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82733u, 5u, 0xff983ba7e9ull, 0x0ull);
    c->eip = 0xa82733u; recomp_jump(c, 0x4062dfu); return;  /* 00a82733 JMP 0x4062df */
}
void fn_00a82738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82738u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82738 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8273bu, 5u, 0xff983b9fe9ull, 0x0ull);
    c->eip = 0xa8273bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8273b JMP 0x4062df */
}
void fn_00a82740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82740u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82740 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82743u, 5u, 0xff983b97e9ull, 0x0ull);
    c->eip = 0xa82743u; recomp_jump(c, 0x4062dfu); return;  /* 00a82743 JMP 0x4062df */
}
void fn_00a82748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82748u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82748 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8274bu, 5u, 0xff983b8fe9ull, 0x0ull);
    c->eip = 0xa8274bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8274b JMP 0x4062df */
}
void fn_00a82750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82750u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82750 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82753u, 5u, 0xff983b87e9ull, 0x0ull);
    c->eip = 0xa82753u; recomp_jump(c, 0x4062dfu); return;  /* 00a82753 JMP 0x4062df */
}
void fn_00a82758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82758u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82758 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8275bu, 5u, 0xff983b7fe9ull, 0x0ull);
    c->eip = 0xa8275bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8275b JMP 0x4062df */
}
void fn_00a82760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82760u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a82760 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a82763u, 5u, 0xff983b77e9ull, 0x0ull);
    c->eip = 0xa82763u; recomp_jump(c, 0x4062dfu); return;  /* 00a82763 JMP 0x4062df */
}
void fn_00a82768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82768u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82768 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8276bu, 5u, 0xff983b6fe9ull, 0x0ull);
    c->eip = 0xa8276bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8276b JMP 0x4062df */
}
void fn_00a8277c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8277cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8277c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8277fu, 5u, 0xff983b5be9ull, 0x0ull);
    c->eip = 0xa8277fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8277f JMP 0x4062df */
}
void fn_00a82790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82790u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a82790 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a82793u, 5u, 0xff983b47e9ull, 0x0ull);
    c->eip = 0xa82793u; recomp_jump(c, 0x4062dfu); return;  /* 00a82793 JMP 0x4062df */
}
void fn_00a82798(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82798u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82798 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8279bu, 5u, 0xff983b3fe9ull, 0x0ull);
    c->eip = 0xa8279bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8279b JMP 0x4062df */
}
void fn_00a827a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a827a0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a827a0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a827a3u, 5u, 0xff983b37e9ull, 0x0ull);
    c->eip = 0xa827a3u; recomp_jump(c, 0x4062dfu); return;  /* 00a827a3 JMP 0x4062df */
}
void fn_00a827a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a827a8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a827a8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a827abu, 5u, 0xff983b2fe9ull, 0x0ull);
    c->eip = 0xa827abu; recomp_jump(c, 0x4062dfu); return;  /* 00a827ab JMP 0x4062df */
}
void fn_00a827b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a827b0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a827b0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a827b3u, 5u, 0xff983b27e9ull, 0x0ull);
    c->eip = 0xa827b3u; recomp_jump(c, 0x4062dfu); return;  /* 00a827b3 JMP 0x4062df */
}
void fn_00a827c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a827c4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a827c4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a827c7u, 5u, 0xff983b13e9ull, 0x0ull);
    c->eip = 0xa827c7u; recomp_jump(c, 0x4062dfu); return;  /* 00a827c7 JMP 0x4062df */
}
void fn_00a827cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a827ccu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a827cc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a827cfu, 5u, 0xff983b0be9ull, 0x0ull);
    c->eip = 0xa827cfu; recomp_jump(c, 0x4062dfu); return;  /* 00a827cf JMP 0x4062df */
}
void fn_00a827d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a827d4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a827d4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a827d7u, 5u, 0xff983b03e9ull, 0x0ull);
    c->eip = 0xa827d7u; recomp_jump(c, 0x4062dfu); return;  /* 00a827d7 JMP 0x4062df */
}
void fn_00a827dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a827dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a827dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a827dfu, 5u, 0xff983afbe9ull, 0x0ull);
    c->eip = 0xa827dfu; recomp_jump(c, 0x4062dfu); return;  /* 00a827df JMP 0x4062df */
}
void fn_00a827e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a827e4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a827e4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a827e7u, 5u, 0xff983af3e9ull, 0x0ull);
    c->eip = 0xa827e7u; recomp_jump(c, 0x4062dfu); return;  /* 00a827e7 JMP 0x4062df */
}
void fn_00a827ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a827ecu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a827ec LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a827efu, 5u, 0xff983aebe9ull, 0x0ull);
    c->eip = 0xa827efu; recomp_jump(c, 0x4062dfu); return;  /* 00a827ef JMP 0x4062df */
}
void fn_00a82800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82800u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a82800 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a82803u, 5u, 0xff983ad7e9ull, 0x0ull);
    c->eip = 0xa82803u; recomp_jump(c, 0x4062dfu); return;  /* 00a82803 JMP 0x4062df */
}
void fn_00a82808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82808u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a82808 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8280bu, 5u, 0xff983acfe9ull, 0x0ull);
    c->eip = 0xa8280bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8280b JMP 0x4062df */
}
void fn_00a82810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82810u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a82810 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a82813u, 5u, 0xff983ac7e9ull, 0x0ull);
    c->eip = 0xa82813u; recomp_jump(c, 0x4062dfu); return;  /* 00a82813 JMP 0x4062df */
}
void fn_00a82818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82818u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a82818 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8281bu, 5u, 0xff983abfe9ull, 0x0ull);
    c->eip = 0xa8281bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8281b JMP 0x4062df */
}
void fn_00a82820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82820u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a82820 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a82823u, 5u, 0xff983ab7e9ull, 0x0ull);
    c->eip = 0xa82823u; recomp_jump(c, 0x4062dfu); return;  /* 00a82823 JMP 0x4062df */
}
void fn_00a82834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82834u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82834 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82837u, 5u, 0xff97fe22e9ull, 0x0ull);
    c->eip = 0xa82837u; recomp_jump(c, 0x40265eu); return;  /* 00a82837 JMP 0x40265e */
}
void fn_00a8283c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8283cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8283c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8283fu, 5u, 0xff97fe1ae9ull, 0x0ull);
    c->eip = 0xa8283fu; recomp_jump(c, 0x40265eu); return;  /* 00a8283f JMP 0x40265e */
}
void fn_00a82844(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82844u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82844 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82847u, 5u, 0xff97fe12e9ull, 0x0ull);
    c->eip = 0xa82847u; recomp_jump(c, 0x40265eu); return;  /* 00a82847 JMP 0x40265e */
}
void fn_00a8284c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8284cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8284c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8284fu, 5u, 0xff97fe0ae9ull, 0x0ull);
    c->eip = 0xa8284fu; recomp_jump(c, 0x40265eu); return;  /* 00a8284f JMP 0x40265e */
}
void fn_00a82854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82854u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82854 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82857u, 5u, 0xff97fe02e9ull, 0x0ull);
    c->eip = 0xa82857u; recomp_jump(c, 0x40265eu); return;  /* 00a82857 JMP 0x40265e */
}
void fn_00a8285c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8285cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8285c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8285fu, 5u, 0xff97fdfae9ull, 0x0ull);
    c->eip = 0xa8285fu; recomp_jump(c, 0x40265eu); return;  /* 00a8285f JMP 0x40265e */
}
void fn_00a82864(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82864u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82864 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82867u, 5u, 0xff97fdf2e9ull, 0x0ull);
    c->eip = 0xa82867u; recomp_jump(c, 0x40265eu); return;  /* 00a82867 JMP 0x40265e */
}
void fn_00a8286c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8286cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8286c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8286fu, 5u, 0xff97fdeae9ull, 0x0ull);
    c->eip = 0xa8286fu; recomp_jump(c, 0x40265eu); return;  /* 00a8286f JMP 0x40265e */
}
void fn_00a82874(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82874u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82874 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82877u, 5u, 0xff97fde2e9ull, 0x0ull);
    c->eip = 0xa82877u; recomp_jump(c, 0x40265eu); return;  /* 00a82877 JMP 0x40265e */
}
void fn_00a8287c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8287cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8287c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8287fu, 5u, 0xff97fddae9ull, 0x0ull);
    c->eip = 0xa8287fu; recomp_jump(c, 0x40265eu); return;  /* 00a8287f JMP 0x40265e */
}
void fn_00a82884(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82884u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82884 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82887u, 5u, 0xff97fdd2e9ull, 0x0ull);
    c->eip = 0xa82887u; recomp_jump(c, 0x40265eu); return;  /* 00a82887 JMP 0x40265e */
}
void fn_00a8288c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8288cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8288c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8288fu, 5u, 0xff97fdcae9ull, 0x0ull);
    c->eip = 0xa8288fu; recomp_jump(c, 0x40265eu); return;  /* 00a8288f JMP 0x40265e */
}
void fn_00a82894(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82894u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82894 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82897u, 5u, 0xff97fdc2e9ull, 0x0ull);
    c->eip = 0xa82897u; recomp_jump(c, 0x40265eu); return;  /* 00a82897 JMP 0x40265e */
}
void fn_00a8289c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8289cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8289c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8289fu, 5u, 0xff97fdbae9ull, 0x0ull);
    c->eip = 0xa8289fu; recomp_jump(c, 0x40265eu); return;  /* 00a8289f JMP 0x40265e */
}
void fn_00a828a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a828a4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a828a4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a828a7u, 5u, 0xff97fdb2e9ull, 0x0ull);
    c->eip = 0xa828a7u; recomp_jump(c, 0x40265eu); return;  /* 00a828a7 JMP 0x40265e */
}
void fn_00a828b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a828b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a828b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a828bbu, 5u, 0xff97fd9ee9ull, 0x0ull);
    c->eip = 0xa828bbu; recomp_jump(c, 0x40265eu); return;  /* 00a828bb JMP 0x40265e */
}
void fn_00a828c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a828c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a828c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a828c3u, 5u, 0xff97fd96e9ull, 0x0ull);
    c->eip = 0xa828c3u; recomp_jump(c, 0x40265eu); return;  /* 00a828c3 JMP 0x40265e */
}
void fn_00a828c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a828c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a828c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a828cbu, 5u, 0xff97fd8ee9ull, 0x0ull);
    c->eip = 0xa828cbu; recomp_jump(c, 0x40265eu); return;  /* 00a828cb JMP 0x40265e */
}
void fn_00a828d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a828d0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a828d0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a828d3u, 5u, 0xff97fd86e9ull, 0x0ull);
    c->eip = 0xa828d3u; recomp_jump(c, 0x40265eu); return;  /* 00a828d3 JMP 0x40265e */
}
void fn_00a828e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a828e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a828e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a828e7u, 5u, 0xffa28183e9ull, 0x0ull);
    c->eip = 0xa828e7u; recomp_jump(c, 0x4aaa6fu); return;  /* 00a828e7 JMP 0x4aaa6f */
}
void fn_00a828f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a828f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a828f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a828fbu, 5u, 0xff98088be9ull, 0x0ull);
    c->eip = 0xa828fbu; recomp_jump(c, 0x40318bu); return;  /* 00a828fb JMP 0x40318b */
}
void fn_00a8290c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8290cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8290c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8290fu, 5u, 0xff98100fe9ull, 0x0ull);
    c->eip = 0xa8290fu; recomp_jump(c, 0x403923u); return;  /* 00a8290f JMP 0x403923 */
}
void fn_00a82914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82914u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82914 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82917u, 5u, 0xff981007e9ull, 0x0ull);
    c->eip = 0xa82917u; recomp_jump(c, 0x403923u); return;  /* 00a82917 JMP 0x403923 */
}
void fn_00a8291c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8291cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8291c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8291fu, 5u, 0xff991c19e9ull, 0x0ull);
    c->eip = 0xa8291fu; recomp_jump(c, 0x41453du); return;  /* 00a8291f JMP 0x41453d */
}
void fn_00a82924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82924u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82924 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82927u, 5u, 0xff980ff7e9ull, 0x0ull);
    c->eip = 0xa82927u; recomp_jump(c, 0x403923u); return;  /* 00a82927 JMP 0x403923 */
}
void fn_00a8292c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8292cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8292c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8292fu, 5u, 0xff980fefe9ull, 0x0ull);
    c->eip = 0xa8292fu; recomp_jump(c, 0x403923u); return;  /* 00a8292f JMP 0x403923 */
}
void fn_00a82934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82934u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82934 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82937u, 5u, 0xff980fe7e9ull, 0x0ull);
    c->eip = 0xa82937u; recomp_jump(c, 0x403923u); return;  /* 00a82937 JMP 0x403923 */
}
void fn_00a8293c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8293cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8293c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8293fu, 5u, 0xff980a50e9ull, 0x0ull);
    c->eip = 0xa8293fu; recomp_jump(c, 0x403394u); return;  /* 00a8293f JMP 0x403394 */
}
void fn_00a82944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82944u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a82944 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a82947u, 5u, 0xff980fd7e9ull, 0x0ull);
    c->eip = 0xa82947u; recomp_jump(c, 0x403923u); return;  /* 00a82947 JMP 0x403923 */
}
void fn_00a8294c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8294cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8294c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8294fu, 5u, 0xff980fcfe9ull, 0x0ull);
    c->eip = 0xa8294fu; recomp_jump(c, 0x403923u); return;  /* 00a8294f JMP 0x403923 */
}
void fn_00a82954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82954u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82954 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82957u, 5u, 0xff980fc7e9ull, 0x0ull);
    c->eip = 0xa82957u; recomp_jump(c, 0x403923u); return;  /* 00a82957 JMP 0x403923 */
}
void fn_00a8295c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8295cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8295c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8295fu, 5u, 0xff980a30e9ull, 0x0ull);
    c->eip = 0xa8295fu; recomp_jump(c, 0x403394u); return;  /* 00a8295f JMP 0x403394 */
}
void fn_00a82964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82964u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a82964 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a82967u, 5u, 0xff980fb7e9ull, 0x0ull);
    c->eip = 0xa82967u; recomp_jump(c, 0x403923u); return;  /* 00a82967 JMP 0x403923 */
}
void fn_00a8296c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8296cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a8296c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8296fu, 5u, 0xff97fc9ee8ull, 0x0ull);
    {   /* 00a8296f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa82974u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a82974u);
    s3_instruction(c, 0x00a82974u, 1u, 0x59ull, 0x0ull);
    {   /* 00a82974 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a82975u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a82975 RET */
}
void fn_00a82976(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82976u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a82976 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a8297cu, 5u, 0xff980fa2e9ull, 0x0ull);
    c->eip = 0xa8297cu; recomp_jump(c, 0x403923u); return;  /* 00a8297c JMP 0x403923 */
}
void fn_00a82981(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82981u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a82981 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a82987u, 5u, 0xff980f97e9ull, 0x0ull);
    c->eip = 0xa82987u; recomp_jump(c, 0x403923u); return;  /* 00a82987 JMP 0x403923 */
}
void fn_00a8298c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8298cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8298c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8298fu, 5u, 0xff980a00e9ull, 0x0ull);
    c->eip = 0xa8298fu; recomp_jump(c, 0x403394u); return;  /* 00a8298f JMP 0x403394 */
}
void fn_00a82994(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82994u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00a82994 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00a8299au, 5u, 0xff980f84e9ull, 0x0ull);
    c->eip = 0xa8299au; recomp_jump(c, 0x403923u); return;  /* 00a8299a JMP 0x403923 */
}
void fn_00a8299f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8299fu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8299f LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a829a2u, 5u, 0xff97fc87e9ull, 0x0ull);
    c->eip = 0xa829a2u; recomp_jump(c, 0x40262eu); return;  /* 00a829a2 JMP 0x40262e */
}
void fn_00a829a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a829a7u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a829a7 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a829aau, 5u, 0xff980f74e9ull, 0x0ull);
    c->eip = 0xa829aau; recomp_jump(c, 0x403923u); return;  /* 00a829aa JMP 0x403923 */
}
