#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_002184D0
// Address: 0x2184d0 - 0x21a6e0
void sub_002184D0_0x2184d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002184D0_0x2184d0");
#endif

    switch (ctx->pc) {
        case 0x218524u: goto label_218524;
        case 0x21853cu: goto label_21853c;
        case 0x21856cu: goto label_21856c;
        case 0x218580u: goto label_218580;
        case 0x21859cu: goto label_21859c;
        case 0x2185b0u: goto label_2185b0;
        case 0x2185ccu: goto label_2185cc;
        case 0x2185e8u: goto label_2185e8;
        case 0x218604u: goto label_218604;
        case 0x218620u: goto label_218620;
        case 0x21863cu: goto label_21863c;
        case 0x218658u: goto label_218658;
        case 0x218674u: goto label_218674;
        case 0x218690u: goto label_218690;
        case 0x2186acu: goto label_2186ac;
        case 0x2186c8u: goto label_2186c8;
        case 0x2186e4u: goto label_2186e4;
        case 0x218700u: goto label_218700;
        case 0x21871cu: goto label_21871c;
        case 0x218738u: goto label_218738;
        case 0x218778u: goto label_218778;
        case 0x218794u: goto label_218794;
        case 0x2187b0u: goto label_2187b0;
        case 0x2187ccu: goto label_2187cc;
        case 0x2187e0u: goto label_2187e0;
        case 0x2187fcu: goto label_2187fc;
        case 0x218820u: goto label_218820;
        case 0x218844u: goto label_218844;
        case 0x218860u: goto label_218860;
        case 0x21889cu: goto label_21889c;
        case 0x2188b4u: goto label_2188b4;
        case 0x2188ccu: goto label_2188cc;
        case 0x2188e4u: goto label_2188e4;
        case 0x2188fcu: goto label_2188fc;
        case 0x218914u: goto label_218914;
        case 0x21892cu: goto label_21892c;
        case 0x218944u: goto label_218944;
        case 0x21895cu: goto label_21895c;
        case 0x218974u: goto label_218974;
        case 0x21898cu: goto label_21898c;
        case 0x2189a4u: goto label_2189a4;
        case 0x2189bcu: goto label_2189bc;
        case 0x2189e0u: goto label_2189e0;
        case 0x218a0cu: goto label_218a0c;
        case 0x218a24u: goto label_218a24;
        case 0x218a3cu: goto label_218a3c;
        case 0x218a54u: goto label_218a54;
        case 0x218a6cu: goto label_218a6c;
        case 0x218a98u: goto label_218a98;
        case 0x218ab0u: goto label_218ab0;
        case 0x218ac8u: goto label_218ac8;
        case 0x218ae0u: goto label_218ae0;
        case 0x218af8u: goto label_218af8;
        case 0x218b10u: goto label_218b10;
        case 0x218b28u: goto label_218b28;
        case 0x218b54u: goto label_218b54;
        case 0x218b6cu: goto label_218b6c;
        case 0x218b84u: goto label_218b84;
        case 0x218bb0u: goto label_218bb0;
        case 0x218bc8u: goto label_218bc8;
        case 0x218bf4u: goto label_218bf4;
        case 0x218c0cu: goto label_218c0c;
        case 0x218c38u: goto label_218c38;
        case 0x218c50u: goto label_218c50;
        case 0x218c68u: goto label_218c68;
        case 0x218c94u: goto label_218c94;
        case 0x218cacu: goto label_218cac;
        case 0x218cc4u: goto label_218cc4;
        case 0x218cf0u: goto label_218cf0;
        case 0x218d08u: goto label_218d08;
        case 0x218d20u: goto label_218d20;
        case 0x218d38u: goto label_218d38;
        case 0x218d50u: goto label_218d50;
        case 0x218d68u: goto label_218d68;
        case 0x218d80u: goto label_218d80;
        case 0x218d98u: goto label_218d98;
        case 0x218dacu: goto label_218dac;
        case 0x218dc4u: goto label_218dc4;
        case 0x218dd4u: goto label_218dd4;
        case 0x218de4u: goto label_218de4;
        case 0x218df4u: goto label_218df4;
        case 0x218e04u: goto label_218e04;
        case 0x218e14u: goto label_218e14;
        case 0x218e24u: goto label_218e24;
        case 0x218e34u: goto label_218e34;
        case 0x218e44u: goto label_218e44;
        case 0x218e60u: goto label_218e60;
        case 0x218e70u: goto label_218e70;
        case 0x218e80u: goto label_218e80;
        case 0x218e90u: goto label_218e90;
        case 0x218eacu: goto label_218eac;
        case 0x218ebcu: goto label_218ebc;
        case 0x218eccu: goto label_218ecc;
        case 0x218ee8u: goto label_218ee8;
        case 0x218ef8u: goto label_218ef8;
        case 0x218f14u: goto label_218f14;
        case 0x218f24u: goto label_218f24;
        case 0x218f34u: goto label_218f34;
        case 0x218f44u: goto label_218f44;
        case 0x218f54u: goto label_218f54;
        case 0x218f70u: goto label_218f70;
        case 0x218f80u: goto label_218f80;
        case 0x218f9cu: goto label_218f9c;
        case 0x218fb8u: goto label_218fb8;
        case 0x218fc8u: goto label_218fc8;
        case 0x218fd8u: goto label_218fd8;
        case 0x218fe8u: goto label_218fe8;
        case 0x218ff8u: goto label_218ff8;
        case 0x219008u: goto label_219008;
        case 0x219018u: goto label_219018;
        case 0x219034u: goto label_219034;
        case 0x219044u: goto label_219044;
        case 0x219054u: goto label_219054;
        case 0x219064u: goto label_219064;
        case 0x219074u: goto label_219074;
        case 0x219084u: goto label_219084;
        case 0x219094u: goto label_219094;
        case 0x2190a4u: goto label_2190a4;
        case 0x2190c0u: goto label_2190c0;
        case 0x2190d0u: goto label_2190d0;
        case 0x2190ecu: goto label_2190ec;
        case 0x2190fcu: goto label_2190fc;
        case 0x219118u: goto label_219118;
        case 0x219128u: goto label_219128;
        case 0x219138u: goto label_219138;
        case 0x219154u: goto label_219154;
        case 0x219164u: goto label_219164;
        case 0x219180u: goto label_219180;
        case 0x219190u: goto label_219190;
        case 0x2191a0u: goto label_2191a0;
        case 0x2191b0u: goto label_2191b0;
        case 0x2191ccu: goto label_2191cc;
        case 0x2191dcu: goto label_2191dc;
        case 0x2191f8u: goto label_2191f8;
        case 0x219208u: goto label_219208;
        case 0x219218u: goto label_219218;
        case 0x219228u: goto label_219228;
        case 0x219238u: goto label_219238;
        case 0x219248u: goto label_219248;
        case 0x219264u: goto label_219264;
        case 0x219274u: goto label_219274;
        case 0x219284u: goto label_219284;
        case 0x2192a0u: goto label_2192a0;
        case 0x2192e8u: goto label_2192e8;
        case 0x219304u: goto label_219304;
        case 0x219314u: goto label_219314;
        case 0x219324u: goto label_219324;
        case 0x219340u: goto label_219340;
        case 0x219350u: goto label_219350;
        case 0x219360u: goto label_219360;
        case 0x219370u: goto label_219370;
        case 0x219380u: goto label_219380;
        case 0x219390u: goto label_219390;
        case 0x2193a0u: goto label_2193a0;
        case 0x2193bcu: goto label_2193bc;
        case 0x2193ccu: goto label_2193cc;
        case 0x2193dcu: goto label_2193dc;
        case 0x2193ecu: goto label_2193ec;
        case 0x2193fcu: goto label_2193fc;
        case 0x21940cu: goto label_21940c;
        case 0x219428u: goto label_219428;
        case 0x21946cu: goto label_21946c;
        case 0x219488u: goto label_219488;
        case 0x219498u: goto label_219498;
        case 0x2194a8u: goto label_2194a8;
        case 0x2194b8u: goto label_2194b8;
        case 0x2194d4u: goto label_2194d4;
        case 0x2194e4u: goto label_2194e4;
        case 0x2194f4u: goto label_2194f4;
        case 0x219504u: goto label_219504;
        case 0x219514u: goto label_219514;
        case 0x219524u: goto label_219524;
        case 0x219534u: goto label_219534;
        case 0x219544u: goto label_219544;
        case 0x219560u: goto label_219560;
        case 0x219570u: goto label_219570;
        case 0x219580u: goto label_219580;
        case 0x219590u: goto label_219590;
        case 0x2195a0u: goto label_2195a0;
        case 0x2195b0u: goto label_2195b0;
        case 0x2195c0u: goto label_2195c0;
        case 0x2195dcu: goto label_2195dc;
        case 0x2195ecu: goto label_2195ec;
        case 0x2195fcu: goto label_2195fc;
        case 0x21960cu: goto label_21960c;
        case 0x21961cu: goto label_21961c;
        case 0x219638u: goto label_219638;
        case 0x219648u: goto label_219648;
        case 0x219658u: goto label_219658;
        case 0x219668u: goto label_219668;
        case 0x219678u: goto label_219678;
        case 0x219694u: goto label_219694;
        case 0x2196a4u: goto label_2196a4;
        case 0x2196b4u: goto label_2196b4;
        case 0x2196d0u: goto label_2196d0;
        case 0x2196ecu: goto label_2196ec;
        case 0x219708u: goto label_219708;
        case 0x219724u: goto label_219724;
        case 0x219740u: goto label_219740;
        case 0x21975cu: goto label_21975c;
        case 0x219778u: goto label_219778;
        case 0x219794u: goto label_219794;
        case 0x2197a4u: goto label_2197a4;
        case 0x2197b4u: goto label_2197b4;
        case 0x2197c4u: goto label_2197c4;
        case 0x2197d4u: goto label_2197d4;
        case 0x2197e4u: goto label_2197e4;
        case 0x219800u: goto label_219800;
        case 0x219810u: goto label_219810;
        case 0x219820u: goto label_219820;
        case 0x219830u: goto label_219830;
        case 0x219840u: goto label_219840;
        case 0x21985cu: goto label_21985c;
        case 0x21986cu: goto label_21986c;
        case 0x21987cu: goto label_21987c;
        case 0x21988cu: goto label_21988c;
        case 0x21989cu: goto label_21989c;
        case 0x2198b8u: goto label_2198b8;
        case 0x2198c8u: goto label_2198c8;
        case 0x2198d8u: goto label_2198d8;
        case 0x2198e8u: goto label_2198e8;
        case 0x2198f8u: goto label_2198f8;
        case 0x219908u: goto label_219908;
        case 0x219918u: goto label_219918;
        case 0x219934u: goto label_219934;
        case 0x219944u: goto label_219944;
        case 0x219954u: goto label_219954;
        case 0x219964u: goto label_219964;
        case 0x219974u: goto label_219974;
        case 0x219984u: goto label_219984;
        case 0x2199a0u: goto label_2199a0;
        case 0x2199b0u: goto label_2199b0;
        case 0x2199c0u: goto label_2199c0;
        case 0x2199d0u: goto label_2199d0;
        case 0x2199e0u: goto label_2199e0;
        case 0x2199f0u: goto label_2199f0;
        case 0x219a00u: goto label_219a00;
        case 0x219a1cu: goto label_219a1c;
        case 0x219a2cu: goto label_219a2c;
        case 0x219a3cu: goto label_219a3c;
        case 0x219a58u: goto label_219a58;
        case 0x219a68u: goto label_219a68;
        case 0x219a78u: goto label_219a78;
        case 0x219a88u: goto label_219a88;
        case 0x219aa4u: goto label_219aa4;
        case 0x219ab4u: goto label_219ab4;
        case 0x219ac4u: goto label_219ac4;
        case 0x219ad4u: goto label_219ad4;
        case 0x219ae4u: goto label_219ae4;
        case 0x219af4u: goto label_219af4;
        case 0x219b04u: goto label_219b04;
        case 0x219b20u: goto label_219b20;
        case 0x219b30u: goto label_219b30;
        case 0x219b40u: goto label_219b40;
        case 0x219b50u: goto label_219b50;
        case 0x219b60u: goto label_219b60;
        case 0x219b7cu: goto label_219b7c;
        case 0x219b8cu: goto label_219b8c;
        case 0x219b9cu: goto label_219b9c;
        case 0x219bacu: goto label_219bac;
        case 0x219bbcu: goto label_219bbc;
        case 0x219bccu: goto label_219bcc;
        case 0x219bdcu: goto label_219bdc;
        case 0x219becu: goto label_219bec;
        case 0x219bfcu: goto label_219bfc;
        case 0x219c0cu: goto label_219c0c;
        case 0x219c1cu: goto label_219c1c;
        case 0x219c38u: goto label_219c38;
        case 0x219c48u: goto label_219c48;
        case 0x219c58u: goto label_219c58;
        case 0x219c74u: goto label_219c74;
        case 0x219c84u: goto label_219c84;
        case 0x219c94u: goto label_219c94;
        case 0x219ca4u: goto label_219ca4;
        case 0x219cb4u: goto label_219cb4;
        case 0x219cc4u: goto label_219cc4;
        case 0x219cd4u: goto label_219cd4;
        case 0x219ce4u: goto label_219ce4;
        case 0x219cf4u: goto label_219cf4;
        case 0x219d04u: goto label_219d04;
        case 0x219d14u: goto label_219d14;
        case 0x219d30u: goto label_219d30;
        case 0x219d40u: goto label_219d40;
        default: break;
    }

    ctx->pc = 0x2184d0u;

    // 0x2184d0: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x2184d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x2184d4: 0xffb00160  sd          $s0, 0x160($sp)
    ctx->pc = 0x2184d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 16));
    // 0x2184d8: 0xffbf01a8  sd          $ra, 0x1A8($sp)
    ctx->pc = 0x2184d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 424), GPR_U64(ctx, 31));
    // 0x2184dc: 0xffb10168  sd          $s1, 0x168($sp)
    ctx->pc = 0x2184dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 17));
    // 0x2184e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2184e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2184e4: 0xffb20170  sd          $s2, 0x170($sp)
    ctx->pc = 0x2184e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 18));
    // 0x2184e8: 0xffb30178  sd          $s3, 0x178($sp)
    ctx->pc = 0x2184e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 376), GPR_U64(ctx, 19));
    // 0x2184ec: 0x2611039c  addiu       $s1, $s0, 0x39C
    ctx->pc = 0x2184ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 924));
    // 0x2184f0: 0xffb40180  sd          $s4, 0x180($sp)
    ctx->pc = 0x2184f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 20));
    // 0x2184f4: 0x26120534  addiu       $s2, $s0, 0x534
    ctx->pc = 0x2184f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1332));
    // 0x2184f8: 0xffb50188  sd          $s5, 0x188($sp)
    ctx->pc = 0x2184f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 392), GPR_U64(ctx, 21));
    // 0x2184fc: 0x26130410  addiu       $s3, $s0, 0x410
    ctx->pc = 0x2184fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1040));
    // 0x218500: 0xffb60190  sd          $s6, 0x190($sp)
    ctx->pc = 0x218500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 22));
    // 0x218504: 0x26140400  addiu       $s4, $s0, 0x400
    ctx->pc = 0x218504u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x218508: 0xffb70198  sd          $s7, 0x198($sp)
    ctx->pc = 0x218508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 408), GPR_U64(ctx, 23));
    // 0x21850c: 0x261500b0  addiu       $s5, $s0, 0xB0
    ctx->pc = 0x21850cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    // 0x218510: 0xffbe01a0  sd          $fp, 0x1A0($sp)
    ctx->pc = 0x218510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 30));
    // 0x218514: 0x261603f0  addiu       $s6, $s0, 0x3F0
    ctx->pc = 0x218514u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 1008));
    // 0x218518: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x218518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x21851c: 0xc0876da  jal         func_21DB68
    ctx->pc = 0x21851Cu;
    SET_GPR_U32(ctx, 31, 0x218524u);
    ctx->pc = 0x218520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21851Cu;
    // 0x218520: 0x261e00f0  addiu       $fp, $s0, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DB68u, 0x21851Cu, 0x218524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218524u;
label_218524:
    // 0x218524: 0x260d0050  addiu       $t5, $s0, 0x50
    ctx->pc = 0x218524u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x218528: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x218528u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21852c: 0xafad0004  sw          $t5, 0x4($sp)
    ctx->pc = 0x21852cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 13));
    // 0x218530: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x218530u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218534: 0xc04dd74  jal         func_1375D0
    ctx->pc = 0x218534u;
    SET_GPR_U32(ctx, 31, 0x21853Cu);
    ctx->pc = 0x218538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218534u;
    // 0x218538: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375D0u, 0x218534u, 0x21853Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21853Cu;
label_21853c:
    // 0x21853c: 0x260e0070  addiu       $t6, $s0, 0x70
    ctx->pc = 0x21853cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x218540: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x218540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x218544: 0xafae0008  sw          $t6, 0x8($sp)
    ctx->pc = 0x218544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 14));
    // 0x218548: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x218548u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21854c: 0x25ef5fb8  addiu       $t7, $t7, 0x5FB8
    ctx->pc = 0x21854cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24504));
    // 0x218550: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x218550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218554: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x218554u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x218558: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x218558u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21855c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21855cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218560: 0x260f0090  addiu       $t7, $s0, 0x90
    ctx->pc = 0x218560u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    // 0x218564: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x218564u;
    SET_GPR_U32(ctx, 31, 0x21856Cu);
    ctx->pc = 0x218568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218564u;
    // 0x218568: 0xafaf000c  sw          $t7, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x218564u, 0x21856Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21856Cu;
label_21856c:
    // 0x21856c: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x21856cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x218570: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x218570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218574: 0x2406002a  addiu       $a2, $zero, 0x2A
    ctx->pc = 0x218574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x218578: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x218578u;
    SET_GPR_U32(ctx, 31, 0x218580u);
    ctx->pc = 0x21857Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218578u;
    // 0x21857c: 0x2407000f  addiu       $a3, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x218578u, 0x218580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218580u;
label_218580:
    // 0x218580: 0x260d00d0  addiu       $t5, $s0, 0xD0
    ctx->pc = 0x218580u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 208));
    // 0x218584: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x218584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x218588: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x218588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    // 0x21858c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21858cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218590: 0x24060041  addiu       $a2, $zero, 0x41
    ctx->pc = 0x218590u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x218594: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x218594u;
    SET_GPR_U32(ctx, 31, 0x21859Cu);
    ctx->pc = 0x218598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218594u;
    // 0x218598: 0x24070015  addiu       $a3, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x218594u, 0x21859Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21859Cu;
label_21859c:
    // 0x21859c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x21859cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2185a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2185a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2185a4: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x2185a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x2185a8: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x2185A8u;
    SET_GPR_U32(ctx, 31, 0x2185B0u);
    ctx->pc = 0x2185ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2185A8u;
    // 0x2185ac: 0x24070024  addiu       $a3, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x2185A8u, 0x2185B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2185B0u;
label_2185b0:
    // 0x2185b0: 0x260e0110  addiu       $t6, $s0, 0x110
    ctx->pc = 0x2185b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
    // 0x2185b4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2185b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2185b8: 0xafae0014  sw          $t6, 0x14($sp)
    ctx->pc = 0x2185b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 14));
    // 0x2185bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2185bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2185c0: 0x24060085  addiu       $a2, $zero, 0x85
    ctx->pc = 0x2185c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    // 0x2185c4: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x2185C4u;
    SET_GPR_U32(ctx, 31, 0x2185CCu);
    ctx->pc = 0x2185C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2185C4u;
    // 0x2185c8: 0x2407002b  addiu       $a3, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x2185C4u, 0x2185CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2185CCu;
label_2185cc:
    // 0x2185cc: 0x260f0130  addiu       $t7, $s0, 0x130
    ctx->pc = 0x2185ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 304));
    // 0x2185d0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2185d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2185d4: 0xafaf0018  sw          $t7, 0x18($sp)
    ctx->pc = 0x2185d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 15));
    // 0x2185d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2185d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2185dc: 0x240600a4  addiu       $a2, $zero, 0xA4
    ctx->pc = 0x2185dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    // 0x2185e0: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x2185E0u;
    SET_GPR_U32(ctx, 31, 0x2185E8u);
    ctx->pc = 0x2185E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2185E0u;
    // 0x2185e4: 0x24070035  addiu       $a3, $zero, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x2185E0u, 0x2185E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2185E8u;
label_2185e8:
    // 0x2185e8: 0x260d0150  addiu       $t5, $s0, 0x150
    ctx->pc = 0x2185e8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x2185ec: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x2185ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2185f0: 0xafad001c  sw          $t5, 0x1C($sp)
    ctx->pc = 0x2185f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 13));
    // 0x2185f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2185f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2185f8: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x2185f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x2185fc: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x2185FCu;
    SET_GPR_U32(ctx, 31, 0x218604u);
    ctx->pc = 0x218600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2185FCu;
    // 0x218600: 0x2407003f  addiu       $a3, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x2185FCu, 0x218604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218604u;
label_218604:
    // 0x218604: 0x260e0170  addiu       $t6, $s0, 0x170
    ctx->pc = 0x218604u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 368));
    // 0x218608: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x218608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21860c: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x21860cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    // 0x218610: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x218610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218614: 0x240600ce  addiu       $a2, $zero, 0xCE
    ctx->pc = 0x218614u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 206));
    // 0x218618: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x218618u;
    SET_GPR_U32(ctx, 31, 0x218620u);
    ctx->pc = 0x21861Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218618u;
    // 0x21861c: 0x24070044  addiu       $a3, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x218618u, 0x218620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218620u;
label_218620:
    // 0x218620: 0x260f0190  addiu       $t7, $s0, 0x190
    ctx->pc = 0x218620u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 400));
    // 0x218624: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x218624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x218628: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x218628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x21862c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21862cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218630: 0x240600dc  addiu       $a2, $zero, 0xDC
    ctx->pc = 0x218630u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x218634: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x218634u;
    SET_GPR_U32(ctx, 31, 0x21863Cu);
    ctx->pc = 0x218638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218634u;
    // 0x218638: 0x2407004a  addiu       $a3, $zero, 0x4A (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x218634u, 0x21863Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21863Cu;
label_21863c:
    // 0x21863c: 0x260d01b0  addiu       $t5, $s0, 0x1B0
    ctx->pc = 0x21863cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x218640: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x218640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218644: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x218644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x218648: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x218648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21864c: 0x240600f0  addiu       $a2, $zero, 0xF0
    ctx->pc = 0x21864cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x218650: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x218650u;
    SET_GPR_U32(ctx, 31, 0x218658u);
    ctx->pc = 0x218654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218650u;
    // 0x218654: 0x24070053  addiu       $a3, $zero, 0x53 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x218650u, 0x218658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218658u;
label_218658:
    // 0x218658: 0x260e01d0  addiu       $t6, $s0, 0x1D0
    ctx->pc = 0x218658u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 464));
    // 0x21865c: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x21865cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x218660: 0xafae002c  sw          $t6, 0x2C($sp)
    ctx->pc = 0x218660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 14));
    // 0x218664: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x218664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218668: 0x24060106  addiu       $a2, $zero, 0x106
    ctx->pc = 0x218668u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 262));
    // 0x21866c: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x21866Cu;
    SET_GPR_U32(ctx, 31, 0x218674u);
    ctx->pc = 0x218670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21866Cu;
    // 0x218670: 0x2407005b  addiu       $a3, $zero, 0x5B (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x21866Cu, 0x218674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218674u;
label_218674:
    // 0x218674: 0x260f01f0  addiu       $t7, $s0, 0x1F0
    ctx->pc = 0x218674u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 496));
    // 0x218678: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x218678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21867c: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x21867cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
    // 0x218680: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x218680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218684: 0x2406010b  addiu       $a2, $zero, 0x10B
    ctx->pc = 0x218684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 267));
    // 0x218688: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x218688u;
    SET_GPR_U32(ctx, 31, 0x218690u);
    ctx->pc = 0x21868Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218688u;
    // 0x21868c: 0x2407005d  addiu       $a3, $zero, 0x5D (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x218688u, 0x218690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218690u;
label_218690:
    // 0x218690: 0x260d0210  addiu       $t5, $s0, 0x210
    ctx->pc = 0x218690u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 528));
    // 0x218694: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x218694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x218698: 0xafad0034  sw          $t5, 0x34($sp)
    ctx->pc = 0x218698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 13));
    // 0x21869c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21869cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2186a0: 0x24060110  addiu       $a2, $zero, 0x110
    ctx->pc = 0x2186a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x2186a4: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x2186A4u;
    SET_GPR_U32(ctx, 31, 0x2186ACu);
    ctx->pc = 0x2186A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2186A4u;
    // 0x2186a8: 0x2407005f  addiu       $a3, $zero, 0x5F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x2186A4u, 0x2186ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2186ACu;
label_2186ac:
    // 0x2186ac: 0x260e0230  addiu       $t6, $s0, 0x230
    ctx->pc = 0x2186acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    // 0x2186b0: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x2186b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2186b4: 0xafae0038  sw          $t6, 0x38($sp)
    ctx->pc = 0x2186b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
    // 0x2186b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2186b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2186bc: 0x24060115  addiu       $a2, $zero, 0x115
    ctx->pc = 0x2186bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 277));
    // 0x2186c0: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x2186C0u;
    SET_GPR_U32(ctx, 31, 0x2186C8u);
    ctx->pc = 0x2186C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2186C0u;
    // 0x2186c4: 0x24070061  addiu       $a3, $zero, 0x61 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x2186C0u, 0x2186C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2186C8u;
label_2186c8:
    // 0x2186c8: 0x260f0250  addiu       $t7, $s0, 0x250
    ctx->pc = 0x2186c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 592));
    // 0x2186cc: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x2186ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x2186d0: 0xafaf003c  sw          $t7, 0x3C($sp)
    ctx->pc = 0x2186d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 15));
    // 0x2186d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2186d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2186d8: 0x2406011a  addiu       $a2, $zero, 0x11A
    ctx->pc = 0x2186d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 282));
    // 0x2186dc: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x2186DCu;
    SET_GPR_U32(ctx, 31, 0x2186E4u);
    ctx->pc = 0x2186E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2186DCu;
    // 0x2186e0: 0x24070063  addiu       $a3, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x2186DCu, 0x2186E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2186E4u;
label_2186e4:
    // 0x2186e4: 0x260d0270  addiu       $t5, $s0, 0x270
    ctx->pc = 0x2186e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 624));
    // 0x2186e8: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x2186e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2186ec: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x2186ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
    // 0x2186f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2186f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2186f4: 0x2406011f  addiu       $a2, $zero, 0x11F
    ctx->pc = 0x2186f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 287));
    // 0x2186f8: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x2186F8u;
    SET_GPR_U32(ctx, 31, 0x218700u);
    ctx->pc = 0x2186FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2186F8u;
    // 0x2186fc: 0x24070065  addiu       $a3, $zero, 0x65 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x2186F8u, 0x218700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218700u;
label_218700:
    // 0x218700: 0x260e029c  addiu       $t6, $s0, 0x29C
    ctx->pc = 0x218700u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 668));
    // 0x218704: 0x8fa4003c  lw          $a0, 0x3C($sp)
    ctx->pc = 0x218704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x218708: 0xafae0044  sw          $t6, 0x44($sp)
    ctx->pc = 0x218708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 14));
    // 0x21870c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21870cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218710: 0x24060132  addiu       $a2, $zero, 0x132
    ctx->pc = 0x218710u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 306));
    // 0x218714: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x218714u;
    SET_GPR_U32(ctx, 31, 0x21871Cu);
    ctx->pc = 0x218718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218714u;
    // 0x218718: 0x2407006d  addiu       $a3, $zero, 0x6D (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x218714u, 0x21871Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21871Cu;
label_21871c:
    // 0x21871c: 0x260f02bc  addiu       $t7, $s0, 0x2BC
    ctx->pc = 0x21871cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 700));
    // 0x218720: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x218720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x218724: 0xafaf0048  sw          $t7, 0x48($sp)
    ctx->pc = 0x218724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 15));
    // 0x218728: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x218728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21872c: 0x24060141  addiu       $a2, $zero, 0x141
    ctx->pc = 0x21872cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 321));
    // 0x218730: 0xc04df08  jal         func_137C20
    ctx->pc = 0x218730u;
    SET_GPR_U32(ctx, 31, 0x218738u);
    ctx->pc = 0x218734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218730u;
    // 0x218734: 0x24070073  addiu       $a3, $zero, 0x73 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C20u, 0x218730u, 0x218738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218738u;
label_218738:
    // 0x218738: 0x260d02dc  addiu       $t5, $s0, 0x2DC
    ctx->pc = 0x218738u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 732));
    // 0x21873c: 0x8fae0040  lw          $t6, 0x40($sp)
    ctx->pc = 0x21873cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x218740: 0xafad004c  sw          $t5, 0x4C($sp)
    ctx->pc = 0x218740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 13));
    // 0x218744: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x218744u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x218748: 0x25ef5fd8  addiu       $t7, $t7, 0x5FD8
    ctx->pc = 0x218748u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24536));
    // 0x21874c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21874cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218750: 0xa1c00020  sb          $zero, 0x20($t6)
    ctx->pc = 0x218750u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x218754: 0x24060155  addiu       $a2, $zero, 0x155
    ctx->pc = 0x218754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 341));
    // 0x218758: 0xadc00024  sw          $zero, 0x24($t6)
    ctx->pc = 0x218758u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 36), GPR_U32(ctx, 0));
    // 0x21875c: 0x2407007a  addiu       $a3, $zero, 0x7A
    ctx->pc = 0x21875cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    // 0x218760: 0xae0f0270  sw          $t7, 0x270($s0)
    ctx->pc = 0x218760u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 624), GPR_U32(ctx, 15));
    // 0x218764: 0xadc00028  sw          $zero, 0x28($t6)
    ctx->pc = 0x218764u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 40), GPR_U32(ctx, 0));
    // 0x218768: 0x25ef003c  addiu       $t7, $t7, 0x3C
    ctx->pc = 0x218768u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 60));
    // 0x21876c: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x21876cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x218770: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x218770u;
    SET_GPR_U32(ctx, 31, 0x218778u);
    ctx->pc = 0x218774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218770u;
    // 0x218774: 0xadcf0004  sw          $t7, 0x4($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x218770u, 0x218778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218778u;
label_218778:
    // 0x218778: 0x260f02fc  addiu       $t7, $s0, 0x2FC
    ctx->pc = 0x218778u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 764));
    // 0x21877c: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x21877cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x218780: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x218780u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
    // 0x218784: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x218784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218788: 0x24060172  addiu       $a2, $zero, 0x172
    ctx->pc = 0x218788u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 370));
    // 0x21878c: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x21878Cu;
    SET_GPR_U32(ctx, 31, 0x218794u);
    ctx->pc = 0x218790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21878Cu;
    // 0x218790: 0x24070086  addiu       $a3, $zero, 0x86 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x21878Cu, 0x218794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218794u;
label_218794:
    // 0x218794: 0x260d031c  addiu       $t5, $s0, 0x31C
    ctx->pc = 0x218794u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 796));
    // 0x218798: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x218798u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x21879c: 0xafad0054  sw          $t5, 0x54($sp)
    ctx->pc = 0x21879cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 13));
    // 0x2187a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2187a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2187a4: 0x2406018f  addiu       $a2, $zero, 0x18F
    ctx->pc = 0x2187a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 399));
    // 0x2187a8: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x2187A8u;
    SET_GPR_U32(ctx, 31, 0x2187B0u);
    ctx->pc = 0x2187ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2187A8u;
    // 0x2187ac: 0x24070091  addiu       $a3, $zero, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 145));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x2187A8u, 0x2187B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2187B0u;
label_2187b0:
    // 0x2187b0: 0x260e033c  addiu       $t6, $s0, 0x33C
    ctx->pc = 0x2187b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 828));
    // 0x2187b4: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x2187b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2187b8: 0xafae0058  sw          $t6, 0x58($sp)
    ctx->pc = 0x2187b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 14));
    // 0x2187bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2187bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2187c0: 0x240601a4  addiu       $a2, $zero, 0x1A4
    ctx->pc = 0x2187c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 420));
    // 0x2187c4: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x2187C4u;
    SET_GPR_U32(ctx, 31, 0x2187CCu);
    ctx->pc = 0x2187C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2187C4u;
    // 0x2187c8: 0x2407009a  addiu       $a3, $zero, 0x9A (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x2187C4u, 0x2187CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2187CCu;
label_2187cc:
    // 0x2187cc: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x2187ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2187d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2187d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2187d4: 0x240601b2  addiu       $a2, $zero, 0x1B2
    ctx->pc = 0x2187d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 434));
    // 0x2187d8: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x2187D8u;
    SET_GPR_U32(ctx, 31, 0x2187E0u);
    ctx->pc = 0x2187DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2187D8u;
    // 0x2187dc: 0x2407009f  addiu       $a3, $zero, 0x9F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x2187D8u, 0x2187E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2187E0u;
label_2187e0:
    // 0x2187e0: 0x260f0c1c  addiu       $t7, $s0, 0xC1C
    ctx->pc = 0x2187e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3100));
    // 0x2187e4: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x2187e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2187e8: 0xafaf005c  sw          $t7, 0x5C($sp)
    ctx->pc = 0x2187e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 15));
    // 0x2187ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2187ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2187f0: 0x240601cb  addiu       $a2, $zero, 0x1CB
    ctx->pc = 0x2187f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 459));
    // 0x2187f4: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x2187F4u;
    SET_GPR_U32(ctx, 31, 0x2187FCu);
    ctx->pc = 0x2187F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2187F4u;
    // 0x2187f8: 0x240700a8  addiu       $a3, $zero, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x2187F4u, 0x2187FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2187FCu;
label_2187fc:
    // 0x2187fc: 0x8fae0058  lw          $t6, 0x58($sp)
    ctx->pc = 0x2187fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x218800: 0x260d0d78  addiu       $t5, $s0, 0xD78
    ctx->pc = 0x218800u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 3448));
    // 0x218804: 0xafad0060  sw          $t5, 0x60($sp)
    ctx->pc = 0x218804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
    // 0x218808: 0x2604035c  addiu       $a0, $s0, 0x35C
    ctx->pc = 0x218808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 860));
    // 0x21880c: 0xafae0064  sw          $t6, 0x64($sp)
    ctx->pc = 0x21880cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 14));
    // 0x218810: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x218810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218814: 0x24060226  addiu       $a2, $zero, 0x226
    ctx->pc = 0x218814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 550));
    // 0x218818: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x218818u;
    SET_GPR_U32(ctx, 31, 0x218820u);
    ctx->pc = 0x21881Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218818u;
    // 0x21881c: 0x240700c5  addiu       $a3, $zero, 0xC5 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 197));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x218818u, 0x218820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218820u;
label_218820:
    // 0x218820: 0x260f0e8c  addiu       $t7, $s0, 0xE8C
    ctx->pc = 0x218820u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3724));
    // 0x218824: 0x260d0e9c  addiu       $t5, $s0, 0xE9C
    ctx->pc = 0x218824u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 3740));
    // 0x218828: 0xafaf0068  sw          $t7, 0x68($sp)
    ctx->pc = 0x218828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 15));
    // 0x21882c: 0x2604037c  addiu       $a0, $s0, 0x37C
    ctx->pc = 0x21882cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 892));
    // 0x218830: 0xafad006c  sw          $t5, 0x6C($sp)
    ctx->pc = 0x218830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 13));
    // 0x218834: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x218834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218838: 0x2406027b  addiu       $a2, $zero, 0x27B
    ctx->pc = 0x218838u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 635));
    // 0x21883c: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x21883Cu;
    SET_GPR_U32(ctx, 31, 0x218844u);
    ctx->pc = 0x218840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21883Cu;
    // 0x218840: 0x240700dd  addiu       $a3, $zero, 0xDD (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 221));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x21883Cu, 0x218844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218844u;
label_218844:
    // 0x218844: 0x260e0eac  addiu       $t6, $s0, 0xEAC
    ctx->pc = 0x218844u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3756));
    // 0x218848: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x218848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21884c: 0xafae0070  sw          $t6, 0x70($sp)
    ctx->pc = 0x21884cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 14));
    // 0x218850: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x218850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218854: 0x2406029d  addiu       $a2, $zero, 0x29D
    ctx->pc = 0x218854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 669));
    // 0x218858: 0xc04df08  jal         func_137C20
    ctx->pc = 0x218858u;
    SET_GPR_U32(ctx, 31, 0x218860u);
    ctx->pc = 0x21885Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218858u;
    // 0x21885c: 0x240700ea  addiu       $a3, $zero, 0xEA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 234));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C20u, 0x218858u, 0x218860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218860u;
label_218860:
    // 0x218860: 0x260f0ebc  addiu       $t7, $s0, 0xEBC
    ctx->pc = 0x218860u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3772));
    // 0x218864: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x218864u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x218868: 0xafaf0074  sw          $t7, 0x74($sp)
    ctx->pc = 0x218868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 15));
    // 0x21886c: 0x25ad6028  addiu       $t5, $t5, 0x6028
    ctx->pc = 0x21886cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 24616));
    // 0x218870: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x218870u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x218874: 0x240700fb  addiu       $a3, $zero, 0xFB
    ctx->pc = 0x218874u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
    // 0x218878: 0xae0d039c  sw          $t5, 0x39C($s0)
    ctx->pc = 0x218878u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 924), GPR_U32(ctx, 13));
    // 0x21887c: 0x25ce6064  addiu       $t6, $t6, 0x6064
    ctx->pc = 0x21887cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24676));
    // 0x218880: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x218880u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218884: 0x260403c0  addiu       $a0, $s0, 0x3C0
    ctx->pc = 0x218884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 960));
    // 0x218888: 0xae2e0004  sw          $t6, 0x4($s1)
    ctx->pc = 0x218888u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
    // 0x21888c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21888cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218890: 0xae2f0020  sw          $t7, 0x20($s1)
    ctx->pc = 0x218890u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 15));
    // 0x218894: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x218894u;
    SET_GPR_U32(ctx, 31, 0x21889Cu);
    ctx->pc = 0x218898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218894u;
    // 0x218898: 0x240602c7  addiu       $a2, $zero, 0x2C7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 711));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x218894u, 0x21889Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21889Cu;
label_21889c:
    // 0x21889c: 0x260f0ecc  addiu       $t7, $s0, 0xECC
    ctx->pc = 0x21889cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3788));
    // 0x2188a0: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2188a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2188a4: 0xafaf0078  sw          $t7, 0x78($sp)
    ctx->pc = 0x2188a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 15));
    // 0x2188a8: 0x260403e0  addiu       $a0, $s0, 0x3E0
    ctx->pc = 0x2188a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 992));
    // 0x2188ac: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x2188ACu;
    SET_GPR_U32(ctx, 31, 0x2188B4u);
    ctx->pc = 0x2188B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2188ACu;
    // 0x2188b0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x2188ACu, 0x2188B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2188B4u;
label_2188b4:
    // 0x2188b4: 0x260d0edc  addiu       $t5, $s0, 0xEDC
    ctx->pc = 0x2188b4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 3804));
    // 0x2188b8: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2188b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2188bc: 0xafad007c  sw          $t5, 0x7C($sp)
    ctx->pc = 0x2188bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 13));
    // 0x2188c0: 0x260403f0  addiu       $a0, $s0, 0x3F0
    ctx->pc = 0x2188c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1008));
    // 0x2188c4: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x2188C4u;
    SET_GPR_U32(ctx, 31, 0x2188CCu);
    ctx->pc = 0x2188C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2188C4u;
    // 0x2188c8: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x2188C4u, 0x2188CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2188CCu;
label_2188cc:
    // 0x2188cc: 0x260e0eec  addiu       $t6, $s0, 0xEEC
    ctx->pc = 0x2188ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3820));
    // 0x2188d0: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2188d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2188d4: 0xafae0080  sw          $t6, 0x80($sp)
    ctx->pc = 0x2188d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 14));
    // 0x2188d8: 0x26040400  addiu       $a0, $s0, 0x400
    ctx->pc = 0x2188d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x2188dc: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x2188DCu;
    SET_GPR_U32(ctx, 31, 0x2188E4u);
    ctx->pc = 0x2188E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2188DCu;
    // 0x2188e0: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x2188DCu, 0x2188E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2188E4u;
label_2188e4:
    // 0x2188e4: 0x260f0efc  addiu       $t7, $s0, 0xEFC
    ctx->pc = 0x2188e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3836));
    // 0x2188e8: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2188e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2188ec: 0xafaf0084  sw          $t7, 0x84($sp)
    ctx->pc = 0x2188ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 15));
    // 0x2188f0: 0x26040410  addiu       $a0, $s0, 0x410
    ctx->pc = 0x2188f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1040));
    // 0x2188f4: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x2188F4u;
    SET_GPR_U32(ctx, 31, 0x2188FCu);
    ctx->pc = 0x2188F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2188F4u;
    // 0x2188f8: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x2188F4u, 0x2188FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2188FCu;
label_2188fc:
    // 0x2188fc: 0x260d0f0c  addiu       $t5, $s0, 0xF0C
    ctx->pc = 0x2188fcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 3852));
    // 0x218900: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x218900u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x218904: 0xafad0088  sw          $t5, 0x88($sp)
    ctx->pc = 0x218904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 13));
    // 0x218908: 0x26040420  addiu       $a0, $s0, 0x420
    ctx->pc = 0x218908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1056));
    // 0x21890c: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x21890Cu;
    SET_GPR_U32(ctx, 31, 0x218914u);
    ctx->pc = 0x218910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21890Cu;
    // 0x218910: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x21890Cu, 0x218914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218914u;
label_218914:
    // 0x218914: 0x260e0f1c  addiu       $t6, $s0, 0xF1C
    ctx->pc = 0x218914u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3868));
    // 0x218918: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x218918u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x21891c: 0xafae008c  sw          $t6, 0x8C($sp)
    ctx->pc = 0x21891cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 14));
    // 0x218920: 0x26040430  addiu       $a0, $s0, 0x430
    ctx->pc = 0x218920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1072));
    // 0x218924: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x218924u;
    SET_GPR_U32(ctx, 31, 0x21892Cu);
    ctx->pc = 0x218928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218924u;
    // 0x218928: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x218924u, 0x21892Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21892Cu;
label_21892c:
    // 0x21892c: 0x260f0f2c  addiu       $t7, $s0, 0xF2C
    ctx->pc = 0x21892cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3884));
    // 0x218930: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x218930u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x218934: 0xafaf0090  sw          $t7, 0x90($sp)
    ctx->pc = 0x218934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 15));
    // 0x218938: 0x26040440  addiu       $a0, $s0, 0x440
    ctx->pc = 0x218938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1088));
    // 0x21893c: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x21893Cu;
    SET_GPR_U32(ctx, 31, 0x218944u);
    ctx->pc = 0x218940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21893Cu;
    // 0x218940: 0x24060016  addiu       $a2, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x21893Cu, 0x218944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218944u;
label_218944:
    // 0x218944: 0x260d0f3c  addiu       $t5, $s0, 0xF3C
    ctx->pc = 0x218944u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 3900));
    // 0x218948: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x218948u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x21894c: 0xafad0094  sw          $t5, 0x94($sp)
    ctx->pc = 0x21894cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 13));
    // 0x218950: 0x26040450  addiu       $a0, $s0, 0x450
    ctx->pc = 0x218950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
    // 0x218954: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x218954u;
    SET_GPR_U32(ctx, 31, 0x21895Cu);
    ctx->pc = 0x218958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218954u;
    // 0x218958: 0x24060019  addiu       $a2, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x218954u, 0x21895Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21895Cu;
label_21895c:
    // 0x21895c: 0x260e0f4c  addiu       $t6, $s0, 0xF4C
    ctx->pc = 0x21895cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3916));
    // 0x218960: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x218960u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x218964: 0xafae0098  sw          $t6, 0x98($sp)
    ctx->pc = 0x218964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 14));
    // 0x218968: 0x26040460  addiu       $a0, $s0, 0x460
    ctx->pc = 0x218968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1120));
    // 0x21896c: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x21896Cu;
    SET_GPR_U32(ctx, 31, 0x218974u);
    ctx->pc = 0x218970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21896Cu;
    // 0x218970: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x21896Cu, 0x218974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218974u;
label_218974:
    // 0x218974: 0x260f0f5c  addiu       $t7, $s0, 0xF5C
    ctx->pc = 0x218974u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3932));
    // 0x218978: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x218978u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x21897c: 0xafaf009c  sw          $t7, 0x9C($sp)
    ctx->pc = 0x21897cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 15));
    // 0x218980: 0x26040470  addiu       $a0, $s0, 0x470
    ctx->pc = 0x218980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    // 0x218984: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x218984u;
    SET_GPR_U32(ctx, 31, 0x21898Cu);
    ctx->pc = 0x218988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218984u;
    // 0x218988: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x218984u, 0x21898Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21898Cu;
label_21898c:
    // 0x21898c: 0x260d0f6c  addiu       $t5, $s0, 0xF6C
    ctx->pc = 0x21898cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 3948));
    // 0x218990: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x218990u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x218994: 0xafad00a0  sw          $t5, 0xA0($sp)
    ctx->pc = 0x218994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 13));
    // 0x218998: 0x26040480  addiu       $a0, $s0, 0x480
    ctx->pc = 0x218998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1152));
    // 0x21899c: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x21899Cu;
    SET_GPR_U32(ctx, 31, 0x2189A4u);
    ctx->pc = 0x2189A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21899Cu;
    // 0x2189a0: 0x24060022  addiu       $a2, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x21899Cu, 0x2189A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2189A4u;
label_2189a4:
    // 0x2189a4: 0x260e0f7c  addiu       $t6, $s0, 0xF7C
    ctx->pc = 0x2189a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3964));
    // 0x2189a8: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2189a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2189ac: 0xafae00a4  sw          $t6, 0xA4($sp)
    ctx->pc = 0x2189acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 14));
    // 0x2189b0: 0x26040490  addiu       $a0, $s0, 0x490
    ctx->pc = 0x2189b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1168));
    // 0x2189b4: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x2189B4u;
    SET_GPR_U32(ctx, 31, 0x2189BCu);
    ctx->pc = 0x2189B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2189B4u;
    // 0x2189b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x2189B4u, 0x2189BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2189BCu;
label_2189bc:
    // 0x2189bc: 0x260f0f8c  addiu       $t7, $s0, 0xF8C
    ctx->pc = 0x2189bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3980));
    // 0x2189c0: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x2189c0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x2189c4: 0xafaf00a8  sw          $t7, 0xA8($sp)
    ctx->pc = 0x2189c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 15));
    // 0x2189c8: 0x25ad6138  addiu       $t5, $t5, 0x6138
    ctx->pc = 0x2189c8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 24888));
    // 0x2189cc: 0x260404a0  addiu       $a0, $s0, 0x4A0
    ctx->pc = 0x2189ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1184));
    // 0x2189d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2189d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2189d4: 0xae0d0490  sw          $t5, 0x490($s0)
    ctx->pc = 0x2189d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1168), GPR_U32(ctx, 13));
    // 0x2189d8: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x2189D8u;
    SET_GPR_U32(ctx, 31, 0x2189E0u);
    ctx->pc = 0x2189DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2189D8u;
    // 0x2189dc: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x2189D8u, 0x2189E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2189E0u;
label_2189e0:
    // 0x2189e0: 0x260e0f9c  addiu       $t6, $s0, 0xF9C
    ctx->pc = 0x2189e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3996));
    // 0x2189e4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2189e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x2189e8: 0xafae00ac  sw          $t6, 0xAC($sp)
    ctx->pc = 0x2189e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 14));
    // 0x2189ec: 0x25ef6138  addiu       $t7, $t7, 0x6138
    ctx->pc = 0x2189ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24888));
    // 0x2189f0: 0x260d0fac  addiu       $t5, $s0, 0xFAC
    ctx->pc = 0x2189f0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4012));
    // 0x2189f4: 0x260404b0  addiu       $a0, $s0, 0x4B0
    ctx->pc = 0x2189f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1200));
    // 0x2189f8: 0xae0f04a0  sw          $t7, 0x4A0($s0)
    ctx->pc = 0x2189f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1184), GPR_U32(ctx, 15));
    // 0x2189fc: 0x24060025  addiu       $a2, $zero, 0x25
    ctx->pc = 0x2189fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x218a00: 0xafad00b0  sw          $t5, 0xB0($sp)
    ctx->pc = 0x218a00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 13));
    // 0x218a04: 0xc04e460  jal         func_139180
    ctx->pc = 0x218A04u;
    SET_GPR_U32(ctx, 31, 0x218A0Cu);
    ctx->pc = 0x218A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218A04u;
    // 0x218a08: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139180u, 0x218A04u, 0x218A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218A0Cu;
label_218a0c:
    // 0x218a0c: 0x260e0fbc  addiu       $t6, $s0, 0xFBC
    ctx->pc = 0x218a0cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4028));
    // 0x218a10: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x218a10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x218a14: 0xafae00b4  sw          $t6, 0xB4($sp)
    ctx->pc = 0x218a14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 14));
    // 0x218a18: 0x260404c0  addiu       $a0, $s0, 0x4C0
    ctx->pc = 0x218a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1216));
    // 0x218a1c: 0xc04ea50  jal         func_13A940
    ctx->pc = 0x218A1Cu;
    SET_GPR_U32(ctx, 31, 0x218A24u);
    ctx->pc = 0x218A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218A1Cu;
    // 0x218a20: 0x2406002e  addiu       $a2, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A940u, 0x218A1Cu, 0x218A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218A24u;
label_218a24:
    // 0x218a24: 0x260f0fcc  addiu       $t7, $s0, 0xFCC
    ctx->pc = 0x218a24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4044));
    // 0x218a28: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x218a28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x218a2c: 0xafaf00b8  sw          $t7, 0xB8($sp)
    ctx->pc = 0x218a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 15));
    // 0x218a30: 0x260404dc  addiu       $a0, $s0, 0x4DC
    ctx->pc = 0x218a30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1244));
    // 0x218a34: 0xc04ec10  jal         func_13B040
    ctx->pc = 0x218A34u;
    SET_GPR_U32(ctx, 31, 0x218A3Cu);
    ctx->pc = 0x218A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218A34u;
    // 0x218a38: 0x24060035  addiu       $a2, $zero, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B040u, 0x218A34u, 0x218A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218A3Cu;
label_218a3c:
    // 0x218a3c: 0x260d0fdc  addiu       $t5, $s0, 0xFDC
    ctx->pc = 0x218a3cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4060));
    // 0x218a40: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x218a40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x218a44: 0xafad00bc  sw          $t5, 0xBC($sp)
    ctx->pc = 0x218a44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 13));
    // 0x218a48: 0x260404f8  addiu       $a0, $s0, 0x4F8
    ctx->pc = 0x218a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1272));
    // 0x218a4c: 0xc04ec10  jal         func_13B040
    ctx->pc = 0x218A4Cu;
    SET_GPR_U32(ctx, 31, 0x218A54u);
    ctx->pc = 0x218A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218A4Cu;
    // 0x218a50: 0x24060039  addiu       $a2, $zero, 0x39 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B040u, 0x218A4Cu, 0x218A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218A54u;
label_218a54:
    // 0x218a54: 0x260e0fec  addiu       $t6, $s0, 0xFEC
    ctx->pc = 0x218a54u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4076));
    // 0x218a58: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x218a58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x218a5c: 0xafae00c0  sw          $t6, 0xC0($sp)
    ctx->pc = 0x218a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 14));
    // 0x218a60: 0x26040514  addiu       $a0, $s0, 0x514
    ctx->pc = 0x218a60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1300));
    // 0x218a64: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x218A64u;
    SET_GPR_U32(ctx, 31, 0x218A6Cu);
    ctx->pc = 0x218A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218A64u;
    // 0x218a68: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x218A64u, 0x218A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218A6Cu;
label_218a6c:
    // 0x218a6c: 0x260f0ffc  addiu       $t7, $s0, 0xFFC
    ctx->pc = 0x218a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4092));
    // 0x218a70: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x218a70u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x218a74: 0xafaf00c4  sw          $t7, 0xC4($sp)
    ctx->pc = 0x218a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 15));
    // 0x218a78: 0x25ad6138  addiu       $t5, $t5, 0x6138
    ctx->pc = 0x218a78u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 24888));
    // 0x218a7c: 0x260e100c  addiu       $t6, $s0, 0x100C
    ctx->pc = 0x218a7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4108));
    // 0x218a80: 0x26040524  addiu       $a0, $s0, 0x524
    ctx->pc = 0x218a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1316));
    // 0x218a84: 0xae0d0514  sw          $t5, 0x514($s0)
    ctx->pc = 0x218a84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1300), GPR_U32(ctx, 13));
    // 0x218a88: 0x2406003e  addiu       $a2, $zero, 0x3E
    ctx->pc = 0x218a88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x218a8c: 0xafae00c8  sw          $t6, 0xC8($sp)
    ctx->pc = 0x218a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 14));
    // 0x218a90: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x218A90u;
    SET_GPR_U32(ctx, 31, 0x218A98u);
    ctx->pc = 0x218A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218A90u;
    // 0x218a94: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x218A90u, 0x218A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218A98u;
label_218a98:
    // 0x218a98: 0x260f101c  addiu       $t7, $s0, 0x101C
    ctx->pc = 0x218a98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4124));
    // 0x218a9c: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x218a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x218aa0: 0xafaf00cc  sw          $t7, 0xCC($sp)
    ctx->pc = 0x218aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 15));
    // 0x218aa4: 0x26040534  addiu       $a0, $s0, 0x534
    ctx->pc = 0x218aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1332));
    // 0x218aa8: 0xc04ea50  jal         func_13A940
    ctx->pc = 0x218AA8u;
    SET_GPR_U32(ctx, 31, 0x218AB0u);
    ctx->pc = 0x218AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218AA8u;
    // 0x218aac: 0x24060045  addiu       $a2, $zero, 0x45 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A940u, 0x218AA8u, 0x218AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218AB0u;
label_218ab0:
    // 0x218ab0: 0x260d102c  addiu       $t5, $s0, 0x102C
    ctx->pc = 0x218ab0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4140));
    // 0x218ab4: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x218ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x218ab8: 0xafad00d0  sw          $t5, 0xD0($sp)
    ctx->pc = 0x218ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 13));
    // 0x218abc: 0x26040550  addiu       $a0, $s0, 0x550
    ctx->pc = 0x218abcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1360));
    // 0x218ac0: 0xc04ec10  jal         func_13B040
    ctx->pc = 0x218AC0u;
    SET_GPR_U32(ctx, 31, 0x218AC8u);
    ctx->pc = 0x218AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218AC0u;
    // 0x218ac4: 0x2406004b  addiu       $a2, $zero, 0x4B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B040u, 0x218AC0u, 0x218AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218AC8u;
label_218ac8:
    // 0x218ac8: 0x260e035c  addiu       $t6, $s0, 0x35C
    ctx->pc = 0x218ac8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 860));
    // 0x218acc: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x218accu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x218ad0: 0xafae00d8  sw          $t6, 0xD8($sp)
    ctx->pc = 0x218ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 14));
    // 0x218ad4: 0x2604056c  addiu       $a0, $s0, 0x56C
    ctx->pc = 0x218ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1388));
    // 0x218ad8: 0xc04ec10  jal         func_13B040
    ctx->pc = 0x218AD8u;
    SET_GPR_U32(ctx, 31, 0x218AE0u);
    ctx->pc = 0x218ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218AD8u;
    // 0x218adc: 0x2406004f  addiu       $a2, $zero, 0x4F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B040u, 0x218AD8u, 0x218AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218AE0u;
label_218ae0:
    // 0x218ae0: 0x260f103c  addiu       $t7, $s0, 0x103C
    ctx->pc = 0x218ae0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4156));
    // 0x218ae4: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x218ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x218ae8: 0xafaf00d4  sw          $t7, 0xD4($sp)
    ctx->pc = 0x218ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 15));
    // 0x218aec: 0x26040588  addiu       $a0, $s0, 0x588
    ctx->pc = 0x218aecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1416));
    // 0x218af0: 0xc04ea50  jal         func_13A940
    ctx->pc = 0x218AF0u;
    SET_GPR_U32(ctx, 31, 0x218AF8u);
    ctx->pc = 0x218AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218AF0u;
    // 0x218af4: 0x24060053  addiu       $a2, $zero, 0x53 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A940u, 0x218AF0u, 0x218AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218AF8u;
label_218af8:
    // 0x218af8: 0x260d104c  addiu       $t5, $s0, 0x104C
    ctx->pc = 0x218af8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4172));
    // 0x218afc: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x218afcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x218b00: 0xafad00dc  sw          $t5, 0xDC($sp)
    ctx->pc = 0x218b00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 13));
    // 0x218b04: 0x260405a4  addiu       $a0, $s0, 0x5A4
    ctx->pc = 0x218b04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1444));
    // 0x218b08: 0xc04ea50  jal         func_13A940
    ctx->pc = 0x218B08u;
    SET_GPR_U32(ctx, 31, 0x218B10u);
    ctx->pc = 0x218B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218B08u;
    // 0x218b0c: 0x24060059  addiu       $a2, $zero, 0x59 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A940u, 0x218B08u, 0x218B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218B10u;
label_218b10:
    // 0x218b10: 0x260e105c  addiu       $t6, $s0, 0x105C
    ctx->pc = 0x218b10u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4188));
    // 0x218b14: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x218b14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x218b18: 0xafae00e0  sw          $t6, 0xE0($sp)
    ctx->pc = 0x218b18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 14));
    // 0x218b1c: 0x260405c0  addiu       $a0, $s0, 0x5C0
    ctx->pc = 0x218b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1472));
    // 0x218b20: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x218B20u;
    SET_GPR_U32(ctx, 31, 0x218B28u);
    ctx->pc = 0x218B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218B20u;
    // 0x218b24: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x218B20u, 0x218B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218B28u;
label_218b28:
    // 0x218b28: 0x260f106c  addiu       $t7, $s0, 0x106C
    ctx->pc = 0x218b28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4204));
    // 0x218b2c: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x218b2cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x218b30: 0xafaf00e4  sw          $t7, 0xE4($sp)
    ctx->pc = 0x218b30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 15));
    // 0x218b34: 0x25ad6138  addiu       $t5, $t5, 0x6138
    ctx->pc = 0x218b34u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 24888));
    // 0x218b38: 0x260e107c  addiu       $t6, $s0, 0x107C
    ctx->pc = 0x218b38u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4220));
    // 0x218b3c: 0x260405d0  addiu       $a0, $s0, 0x5D0
    ctx->pc = 0x218b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1488));
    // 0x218b40: 0xae0d05c0  sw          $t5, 0x5C0($s0)
    ctx->pc = 0x218b40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1472), GPR_U32(ctx, 13));
    // 0x218b44: 0x2406005f  addiu       $a2, $zero, 0x5F
    ctx->pc = 0x218b44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x218b48: 0xafae00e8  sw          $t6, 0xE8($sp)
    ctx->pc = 0x218b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 14));
    // 0x218b4c: 0xc04ec10  jal         func_13B040
    ctx->pc = 0x218B4Cu;
    SET_GPR_U32(ctx, 31, 0x218B54u);
    ctx->pc = 0x218B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218B4Cu;
    // 0x218b50: 0x8fa5000c  lw          $a1, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B040u, 0x218B4Cu, 0x218B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218B54u;
label_218b54:
    // 0x218b54: 0x260f108c  addiu       $t7, $s0, 0x108C
    ctx->pc = 0x218b54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4236));
    // 0x218b58: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x218b58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x218b5c: 0xafaf00ec  sw          $t7, 0xEC($sp)
    ctx->pc = 0x218b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 15));
    // 0x218b60: 0x260405ec  addiu       $a0, $s0, 0x5EC
    ctx->pc = 0x218b60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1516));
    // 0x218b64: 0xc04ec10  jal         func_13B040
    ctx->pc = 0x218B64u;
    SET_GPR_U32(ctx, 31, 0x218B6Cu);
    ctx->pc = 0x218B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218B64u;
    // 0x218b68: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B040u, 0x218B64u, 0x218B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218B6Cu;
label_218b6c:
    // 0x218b6c: 0x260d109c  addiu       $t5, $s0, 0x109C
    ctx->pc = 0x218b6cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4252));
    // 0x218b70: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x218b70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x218b74: 0xafad00f0  sw          $t5, 0xF0($sp)
    ctx->pc = 0x218b74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 13));
    // 0x218b78: 0x26040608  addiu       $a0, $s0, 0x608
    ctx->pc = 0x218b78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1544));
    // 0x218b7c: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x218B7Cu;
    SET_GPR_U32(ctx, 31, 0x218B84u);
    ctx->pc = 0x218B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218B7Cu;
    // 0x218b80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x218B7Cu, 0x218B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218B84u;
label_218b84:
    // 0x218b84: 0x260e10ac  addiu       $t6, $s0, 0x10AC
    ctx->pc = 0x218b84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4268));
    // 0x218b88: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x218b88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x218b8c: 0xafae00f4  sw          $t6, 0xF4($sp)
    ctx->pc = 0x218b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 14));
    // 0x218b90: 0x25ef6138  addiu       $t7, $t7, 0x6138
    ctx->pc = 0x218b90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24888));
    // 0x218b94: 0x260d10bc  addiu       $t5, $s0, 0x10BC
    ctx->pc = 0x218b94u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4284));
    // 0x218b98: 0x26040618  addiu       $a0, $s0, 0x618
    ctx->pc = 0x218b98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1560));
    // 0x218b9c: 0xae0f0608  sw          $t7, 0x608($s0)
    ctx->pc = 0x218b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1544), GPR_U32(ctx, 15));
    // 0x218ba0: 0x24060069  addiu       $a2, $zero, 0x69
    ctx->pc = 0x218ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    // 0x218ba4: 0xafad00f8  sw          $t5, 0xF8($sp)
    ctx->pc = 0x218ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 13));
    // 0x218ba8: 0xc04ec10  jal         func_13B040
    ctx->pc = 0x218BA8u;
    SET_GPR_U32(ctx, 31, 0x218BB0u);
    ctx->pc = 0x218BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218BA8u;
    // 0x218bac: 0x8fa5000c  lw          $a1, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B040u, 0x218BA8u, 0x218BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218BB0u;
label_218bb0:
    // 0x218bb0: 0x260e10cc  addiu       $t6, $s0, 0x10CC
    ctx->pc = 0x218bb0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4300));
    // 0x218bb4: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x218bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x218bb8: 0xafae00fc  sw          $t6, 0xFC($sp)
    ctx->pc = 0x218bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 14));
    // 0x218bbc: 0x26040634  addiu       $a0, $s0, 0x634
    ctx->pc = 0x218bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1588));
    // 0x218bc0: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x218BC0u;
    SET_GPR_U32(ctx, 31, 0x218BC8u);
    ctx->pc = 0x218BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218BC0u;
    // 0x218bc4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x218BC0u, 0x218BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218BC8u;
label_218bc8:
    // 0x218bc8: 0x260f10dc  addiu       $t7, $s0, 0x10DC
    ctx->pc = 0x218bc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4316));
    // 0x218bcc: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x218bccu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x218bd0: 0xafaf0100  sw          $t7, 0x100($sp)
    ctx->pc = 0x218bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 15));
    // 0x218bd4: 0x25ad6138  addiu       $t5, $t5, 0x6138
    ctx->pc = 0x218bd4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 24888));
    // 0x218bd8: 0x260e10ec  addiu       $t6, $s0, 0x10EC
    ctx->pc = 0x218bd8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4332));
    // 0x218bdc: 0x26040644  addiu       $a0, $s0, 0x644
    ctx->pc = 0x218bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1604));
    // 0x218be0: 0xae0d0634  sw          $t5, 0x634($s0)
    ctx->pc = 0x218be0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1588), GPR_U32(ctx, 13));
    // 0x218be4: 0x2406006d  addiu       $a2, $zero, 0x6D
    ctx->pc = 0x218be4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x218be8: 0xafae0104  sw          $t6, 0x104($sp)
    ctx->pc = 0x218be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 14));
    // 0x218bec: 0xc04ec10  jal         func_13B040
    ctx->pc = 0x218BECu;
    SET_GPR_U32(ctx, 31, 0x218BF4u);
    ctx->pc = 0x218BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218BECu;
    // 0x218bf0: 0x8fa5000c  lw          $a1, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B040u, 0x218BECu, 0x218BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218BF4u;
label_218bf4:
    // 0x218bf4: 0x260f10fc  addiu       $t7, $s0, 0x10FC
    ctx->pc = 0x218bf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4348));
    // 0x218bf8: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x218bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x218bfc: 0xafaf0108  sw          $t7, 0x108($sp)
    ctx->pc = 0x218bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 15));
    // 0x218c00: 0x26040660  addiu       $a0, $s0, 0x660
    ctx->pc = 0x218c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1632));
    // 0x218c04: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x218C04u;
    SET_GPR_U32(ctx, 31, 0x218C0Cu);
    ctx->pc = 0x218C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218C04u;
    // 0x218c08: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x218C04u, 0x218C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218C0Cu;
label_218c0c:
    // 0x218c0c: 0x260d110c  addiu       $t5, $s0, 0x110C
    ctx->pc = 0x218c0cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4364));
    // 0x218c10: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x218c10u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x218c14: 0xafad010c  sw          $t5, 0x10C($sp)
    ctx->pc = 0x218c14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 13));
    // 0x218c18: 0x25ce6138  addiu       $t6, $t6, 0x6138
    ctx->pc = 0x218c18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24888));
    // 0x218c1c: 0x260f111c  addiu       $t7, $s0, 0x111C
    ctx->pc = 0x218c1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4380));
    // 0x218c20: 0x26040670  addiu       $a0, $s0, 0x670
    ctx->pc = 0x218c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1648));
    // 0x218c24: 0xae0e0660  sw          $t6, 0x660($s0)
    ctx->pc = 0x218c24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1632), GPR_U32(ctx, 14));
    // 0x218c28: 0x24060071  addiu       $a2, $zero, 0x71
    ctx->pc = 0x218c28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x218c2c: 0xafaf0110  sw          $t7, 0x110($sp)
    ctx->pc = 0x218c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 15));
    // 0x218c30: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x218C30u;
    SET_GPR_U32(ctx, 31, 0x218C38u);
    ctx->pc = 0x218C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218C30u;
    // 0x218c34: 0x8fa5000c  lw          $a1, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x218C30u, 0x218C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218C38u;
label_218c38:
    // 0x218c38: 0x260d112c  addiu       $t5, $s0, 0x112C
    ctx->pc = 0x218c38u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4396));
    // 0x218c3c: 0x26040680  addiu       $a0, $s0, 0x680
    ctx->pc = 0x218c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1664));
    // 0x218c40: 0xafad0114  sw          $t5, 0x114($sp)
    ctx->pc = 0x218c40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 13));
    // 0x218c44: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x218c44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218c48: 0xc04ed3e  jal         func_13B4F8
    ctx->pc = 0x218C48u;
    SET_GPR_U32(ctx, 31, 0x218C50u);
    ctx->pc = 0x218C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218C48u;
    // 0x218c4c: 0x24060078  addiu       $a2, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4F8u, 0x218C48u, 0x218C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218C50u;
label_218c50:
    // 0x218c50: 0x260e113c  addiu       $t6, $s0, 0x113C
    ctx->pc = 0x218c50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4412));
    // 0x218c54: 0x26040698  addiu       $a0, $s0, 0x698
    ctx->pc = 0x218c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1688));
    // 0x218c58: 0xafae0118  sw          $t6, 0x118($sp)
    ctx->pc = 0x218c58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 14));
    // 0x218c5c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x218c5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218c60: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x218C60u;
    SET_GPR_U32(ctx, 31, 0x218C68u);
    ctx->pc = 0x218C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218C60u;
    // 0x218c64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x218C60u, 0x218C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218C68u;
label_218c68:
    // 0x218c68: 0x260f114c  addiu       $t7, $s0, 0x114C
    ctx->pc = 0x218c68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4428));
    // 0x218c6c: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x218c6cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x218c70: 0xafaf011c  sw          $t7, 0x11C($sp)
    ctx->pc = 0x218c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 15));
    // 0x218c74: 0x25ad6138  addiu       $t5, $t5, 0x6138
    ctx->pc = 0x218c74u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 24888));
    // 0x218c78: 0x260e115c  addiu       $t6, $s0, 0x115C
    ctx->pc = 0x218c78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4444));
    // 0x218c7c: 0x260406a8  addiu       $a0, $s0, 0x6A8
    ctx->pc = 0x218c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1704));
    // 0x218c80: 0xae0d0698  sw          $t5, 0x698($s0)
    ctx->pc = 0x218c80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1688), GPR_U32(ctx, 13));
    // 0x218c84: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x218c84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218c88: 0x2406007c  addiu       $a2, $zero, 0x7C
    ctx->pc = 0x218c88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x218c8c: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x218C8Cu;
    SET_GPR_U32(ctx, 31, 0x218C94u);
    ctx->pc = 0x218C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218C8Cu;
    // 0x218c90: 0xafae0120  sw          $t6, 0x120($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x218C8Cu, 0x218C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218C94u;
label_218c94:
    // 0x218c94: 0x260f116c  addiu       $t7, $s0, 0x116C
    ctx->pc = 0x218c94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4460));
    // 0x218c98: 0x260406b8  addiu       $a0, $s0, 0x6B8
    ctx->pc = 0x218c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1720));
    // 0x218c9c: 0xafaf0124  sw          $t7, 0x124($sp)
    ctx->pc = 0x218c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 15));
    // 0x218ca0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x218ca0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218ca4: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x218CA4u;
    SET_GPR_U32(ctx, 31, 0x218CACu);
    ctx->pc = 0x218CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218CA4u;
    // 0x218ca8: 0x2406007f  addiu       $a2, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x218CA4u, 0x218CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218CACu;
label_218cac:
    // 0x218cac: 0x260d117c  addiu       $t5, $s0, 0x117C
    ctx->pc = 0x218cacu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4476));
    // 0x218cb0: 0x260406c8  addiu       $a0, $s0, 0x6C8
    ctx->pc = 0x218cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1736));
    // 0x218cb4: 0xafad0128  sw          $t5, 0x128($sp)
    ctx->pc = 0x218cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 13));
    // 0x218cb8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x218cb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218cbc: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x218CBCu;
    SET_GPR_U32(ctx, 31, 0x218CC4u);
    ctx->pc = 0x218CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218CBCu;
    // 0x218cc0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x218CBCu, 0x218CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218CC4u;
label_218cc4:
    // 0x218cc4: 0x260e118c  addiu       $t6, $s0, 0x118C
    ctx->pc = 0x218cc4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4492));
    // 0x218cc8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x218cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x218ccc: 0xafae012c  sw          $t6, 0x12C($sp)
    ctx->pc = 0x218cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 14));
    // 0x218cd0: 0x25ef6138  addiu       $t7, $t7, 0x6138
    ctx->pc = 0x218cd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24888));
    // 0x218cd4: 0x260d119c  addiu       $t5, $s0, 0x119C
    ctx->pc = 0x218cd4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4508));
    // 0x218cd8: 0x260406d8  addiu       $a0, $s0, 0x6D8
    ctx->pc = 0x218cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1752));
    // 0x218cdc: 0xae0f06c8  sw          $t7, 0x6C8($s0)
    ctx->pc = 0x218cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1736), GPR_U32(ctx, 15));
    // 0x218ce0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x218ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218ce4: 0x24060082  addiu       $a2, $zero, 0x82
    ctx->pc = 0x218ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x218ce8: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x218CE8u;
    SET_GPR_U32(ctx, 31, 0x218CF0u);
    ctx->pc = 0x218CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218CE8u;
    // 0x218cec: 0xafad0130  sw          $t5, 0x130($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x218CE8u, 0x218CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218CF0u;
label_218cf0:
    // 0x218cf0: 0x260e037c  addiu       $t6, $s0, 0x37C
    ctx->pc = 0x218cf0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 892));
    // 0x218cf4: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x218cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218cf8: 0xafae0138  sw          $t6, 0x138($sp)
    ctx->pc = 0x218cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 14));
    // 0x218cfc: 0x260406e8  addiu       $a0, $s0, 0x6E8
    ctx->pc = 0x218cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1768));
    // 0x218d00: 0xc04ed3e  jal         func_13B4F8
    ctx->pc = 0x218D00u;
    SET_GPR_U32(ctx, 31, 0x218D08u);
    ctx->pc = 0x218D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218D00u;
    // 0x218d04: 0x24060089  addiu       $a2, $zero, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4F8u, 0x218D00u, 0x218D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218D08u;
label_218d08:
    // 0x218d08: 0x260f11ac  addiu       $t7, $s0, 0x11AC
    ctx->pc = 0x218d08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4524));
    // 0x218d0c: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x218d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218d10: 0xafaf0134  sw          $t7, 0x134($sp)
    ctx->pc = 0x218d10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 15));
    // 0x218d14: 0x26040700  addiu       $a0, $s0, 0x700
    ctx->pc = 0x218d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1792));
    // 0x218d18: 0xc04ed3e  jal         func_13B4F8
    ctx->pc = 0x218D18u;
    SET_GPR_U32(ctx, 31, 0x218D20u);
    ctx->pc = 0x218D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218D18u;
    // 0x218d1c: 0x2406008c  addiu       $a2, $zero, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4F8u, 0x218D18u, 0x218D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218D20u;
label_218d20:
    // 0x218d20: 0x260d11bc  addiu       $t5, $s0, 0x11BC
    ctx->pc = 0x218d20u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4540));
    // 0x218d24: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x218d24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218d28: 0xafad013c  sw          $t5, 0x13C($sp)
    ctx->pc = 0x218d28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 13));
    // 0x218d2c: 0x26040718  addiu       $a0, $s0, 0x718
    ctx->pc = 0x218d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1816));
    // 0x218d30: 0xc04ed3e  jal         func_13B4F8
    ctx->pc = 0x218D30u;
    SET_GPR_U32(ctx, 31, 0x218D38u);
    ctx->pc = 0x218D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218D30u;
    // 0x218d34: 0x2406008f  addiu       $a2, $zero, 0x8F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4F8u, 0x218D30u, 0x218D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218D38u;
label_218d38:
    // 0x218d38: 0x260e11cc  addiu       $t6, $s0, 0x11CC
    ctx->pc = 0x218d38u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4556));
    // 0x218d3c: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x218d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218d40: 0xafae0140  sw          $t6, 0x140($sp)
    ctx->pc = 0x218d40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 14));
    // 0x218d44: 0x26040730  addiu       $a0, $s0, 0x730
    ctx->pc = 0x218d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1840));
    // 0x218d48: 0xc04ed3e  jal         func_13B4F8
    ctx->pc = 0x218D48u;
    SET_GPR_U32(ctx, 31, 0x218D50u);
    ctx->pc = 0x218D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218D48u;
    // 0x218d4c: 0x24060092  addiu       $a2, $zero, 0x92 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4F8u, 0x218D48u, 0x218D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218D50u;
label_218d50:
    // 0x218d50: 0x260f11dc  addiu       $t7, $s0, 0x11DC
    ctx->pc = 0x218d50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4572));
    // 0x218d54: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x218d54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218d58: 0xafaf0144  sw          $t7, 0x144($sp)
    ctx->pc = 0x218d58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 15));
    // 0x218d5c: 0x26040748  addiu       $a0, $s0, 0x748
    ctx->pc = 0x218d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1864));
    // 0x218d60: 0xc04ed3e  jal         func_13B4F8
    ctx->pc = 0x218D60u;
    SET_GPR_U32(ctx, 31, 0x218D68u);
    ctx->pc = 0x218D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218D60u;
    // 0x218d64: 0x24060095  addiu       $a2, $zero, 0x95 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4F8u, 0x218D60u, 0x218D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218D68u;
label_218d68:
    // 0x218d68: 0x260d11ec  addiu       $t5, $s0, 0x11EC
    ctx->pc = 0x218d68u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4588));
    // 0x218d6c: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x218d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218d70: 0xafad0148  sw          $t5, 0x148($sp)
    ctx->pc = 0x218d70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 13));
    // 0x218d74: 0x26040760  addiu       $a0, $s0, 0x760
    ctx->pc = 0x218d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1888));
    // 0x218d78: 0xc04ed3e  jal         func_13B4F8
    ctx->pc = 0x218D78u;
    SET_GPR_U32(ctx, 31, 0x218D80u);
    ctx->pc = 0x218D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218D78u;
    // 0x218d7c: 0x24060098  addiu       $a2, $zero, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4F8u, 0x218D78u, 0x218D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218D80u;
label_218d80:
    // 0x218d80: 0x260e11fc  addiu       $t6, $s0, 0x11FC
    ctx->pc = 0x218d80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4604));
    // 0x218d84: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x218d84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218d88: 0xafae014c  sw          $t6, 0x14C($sp)
    ctx->pc = 0x218d88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 14));
    // 0x218d8c: 0x26040778  addiu       $a0, $s0, 0x778
    ctx->pc = 0x218d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1912));
    // 0x218d90: 0xc04ed3e  jal         func_13B4F8
    ctx->pc = 0x218D90u;
    SET_GPR_U32(ctx, 31, 0x218D98u);
    ctx->pc = 0x218D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218D90u;
    // 0x218d94: 0x2406009b  addiu       $a2, $zero, 0x9B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4F8u, 0x218D90u, 0x218D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218D98u;
label_218d98:
    // 0x218d98: 0xafb10150  sw          $s1, 0x150($sp)
    ctx->pc = 0x218d98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 17));
    // 0x218d9c: 0x26040790  addiu       $a0, $s0, 0x790
    ctx->pc = 0x218d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1936));
    // 0x218da0: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x218da0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218da4: 0xc04ed3e  jal         func_13B4F8
    ctx->pc = 0x218DA4u;
    SET_GPR_U32(ctx, 31, 0x218DACu);
    ctx->pc = 0x218DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218DA4u;
    // 0x218da8: 0x2406009e  addiu       $a2, $zero, 0x9E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 158));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4F8u, 0x218DA4u, 0x218DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218DACu;
label_218dac:
    // 0x218dac: 0x260d03c0  addiu       $t5, $s0, 0x3C0
    ctx->pc = 0x218dacu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 960));
    // 0x218db0: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x218db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218db4: 0xafad0154  sw          $t5, 0x154($sp)
    ctx->pc = 0x218db4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 13));
    // 0x218db8: 0x260407a8  addiu       $a0, $s0, 0x7A8
    ctx->pc = 0x218db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1960));
    // 0x218dbc: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x218DBCu;
    SET_GPR_U32(ctx, 31, 0x218DC4u);
    ctx->pc = 0x218DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218DBCu;
    // 0x218dc0: 0x240600a1  addiu       $a2, $zero, 0xA1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x218DBCu, 0x218DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218DC4u;
label_218dc4:
    // 0x218dc4: 0x260407b8  addiu       $a0, $s0, 0x7B8
    ctx->pc = 0x218dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1976));
    // 0x218dc8: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x218dc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218dcc: 0xc04e698  jal         func_139A60
    ctx->pc = 0x218DCCu;
    SET_GPR_U32(ctx, 31, 0x218DD4u);
    ctx->pc = 0x218DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218DCCu;
    // 0x218dd0: 0x240600a8  addiu       $a2, $zero, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139A60u, 0x218DCCu, 0x218DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218DD4u;
label_218dd4:
    // 0x218dd4: 0x260407cc  addiu       $a0, $s0, 0x7CC
    ctx->pc = 0x218dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1996));
    // 0x218dd8: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x218dd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218ddc: 0xc04e698  jal         func_139A60
    ctx->pc = 0x218DDCu;
    SET_GPR_U32(ctx, 31, 0x218DE4u);
    ctx->pc = 0x218DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218DDCu;
    // 0x218de0: 0x240600ab  addiu       $a2, $zero, 0xAB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 171));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139A60u, 0x218DDCu, 0x218DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218DE4u;
label_218de4:
    // 0x218de4: 0x260407e0  addiu       $a0, $s0, 0x7E0
    ctx->pc = 0x218de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2016));
    // 0x218de8: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x218de8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218dec: 0xc04e698  jal         func_139A60
    ctx->pc = 0x218DECu;
    SET_GPR_U32(ctx, 31, 0x218DF4u);
    ctx->pc = 0x218DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218DECu;
    // 0x218df0: 0x240600ae  addiu       $a2, $zero, 0xAE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139A60u, 0x218DECu, 0x218DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218DF4u;
label_218df4:
    // 0x218df4: 0x260407f4  addiu       $a0, $s0, 0x7F4
    ctx->pc = 0x218df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2036));
    // 0x218df8: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x218df8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218dfc: 0xc04e698  jal         func_139A60
    ctx->pc = 0x218DFCu;
    SET_GPR_U32(ctx, 31, 0x218E04u);
    ctx->pc = 0x218E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218DFCu;
    // 0x218e00: 0x240600b1  addiu       $a2, $zero, 0xB1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 177));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139A60u, 0x218DFCu, 0x218E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218E04u;
label_218e04:
    // 0x218e04: 0x26040808  addiu       $a0, $s0, 0x808
    ctx->pc = 0x218e04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2056));
    // 0x218e08: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x218e08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218e0c: 0xc04e698  jal         func_139A60
    ctx->pc = 0x218E0Cu;
    SET_GPR_U32(ctx, 31, 0x218E14u);
    ctx->pc = 0x218E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218E0Cu;
    // 0x218e10: 0x240600b4  addiu       $a2, $zero, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139A60u, 0x218E0Cu, 0x218E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218E14u;
label_218e14:
    // 0x218e14: 0x2604081c  addiu       $a0, $s0, 0x81C
    ctx->pc = 0x218e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2076));
    // 0x218e18: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x218e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218e1c: 0xc04e698  jal         func_139A60
    ctx->pc = 0x218E1Cu;
    SET_GPR_U32(ctx, 31, 0x218E24u);
    ctx->pc = 0x218E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218E1Cu;
    // 0x218e20: 0x240600b7  addiu       $a2, $zero, 0xB7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 183));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139A60u, 0x218E1Cu, 0x218E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218E24u;
label_218e24:
    // 0x218e24: 0x26040830  addiu       $a0, $s0, 0x830
    ctx->pc = 0x218e24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2096));
    // 0x218e28: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x218e28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218e2c: 0xc04e698  jal         func_139A60
    ctx->pc = 0x218E2Cu;
    SET_GPR_U32(ctx, 31, 0x218E34u);
    ctx->pc = 0x218E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218E2Cu;
    // 0x218e30: 0x240600ba  addiu       $a2, $zero, 0xBA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 186));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139A60u, 0x218E2Cu, 0x218E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218E34u;
label_218e34:
    // 0x218e34: 0x26040844  addiu       $a0, $s0, 0x844
    ctx->pc = 0x218e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2116));
    // 0x218e38: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x218e38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218e3c: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x218E3Cu;
    SET_GPR_U32(ctx, 31, 0x218E44u);
    ctx->pc = 0x218E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218E3Cu;
    // 0x218e40: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x218E3Cu, 0x218E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218E44u;
label_218e44:
    // 0x218e44: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x218e44u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x218e48: 0x26040854  addiu       $a0, $s0, 0x854
    ctx->pc = 0x218e48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2132));
    // 0x218e4c: 0x25ce6138  addiu       $t6, $t6, 0x6138
    ctx->pc = 0x218e4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24888));
    // 0x218e50: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x218e50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218e54: 0xae0e0844  sw          $t6, 0x844($s0)
    ctx->pc = 0x218e54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2116), GPR_U32(ctx, 14));
    // 0x218e58: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x218E58u;
    SET_GPR_U32(ctx, 31, 0x218E60u);
    ctx->pc = 0x218E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218E58u;
    // 0x218e5c: 0x240600bd  addiu       $a2, $zero, 0xBD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 189));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x218E58u, 0x218E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218E60u;
label_218e60:
    // 0x218e60: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x218e60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x218e64: 0x26040864  addiu       $a0, $s0, 0x864
    ctx->pc = 0x218e64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2148));
    // 0x218e68: 0xc04ed3e  jal         func_13B4F8
    ctx->pc = 0x218E68u;
    SET_GPR_U32(ctx, 31, 0x218E70u);
    ctx->pc = 0x218E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218E68u;
    // 0x218e6c: 0x240600c4  addiu       $a2, $zero, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4F8u, 0x218E68u, 0x218E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218E70u;
label_218e70:
    // 0x218e70: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x218e70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x218e74: 0x2604087c  addiu       $a0, $s0, 0x87C
    ctx->pc = 0x218e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2172));
    // 0x218e78: 0xc04e460  jal         func_139180
    ctx->pc = 0x218E78u;
    SET_GPR_U32(ctx, 31, 0x218E80u);
    ctx->pc = 0x218E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218E78u;
    // 0x218e7c: 0x240600c7  addiu       $a2, $zero, 0xC7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 199));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139180u, 0x218E78u, 0x218E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218E80u;
label_218e80:
    // 0x218e80: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x218e80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x218e84: 0x2604088c  addiu       $a0, $s0, 0x88C
    ctx->pc = 0x218e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2188));
    // 0x218e88: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x218E88u;
    SET_GPR_U32(ctx, 31, 0x218E90u);
    ctx->pc = 0x218E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218E88u;
    // 0x218e8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x218E88u, 0x218E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218E90u;
label_218e90:
    // 0x218e90: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x218e90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x218e94: 0x2604089c  addiu       $a0, $s0, 0x89C
    ctx->pc = 0x218e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2204));
    // 0x218e98: 0x25ef6138  addiu       $t7, $t7, 0x6138
    ctx->pc = 0x218e98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24888));
    // 0x218e9c: 0x240600cb  addiu       $a2, $zero, 0xCB
    ctx->pc = 0x218e9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 203));
    // 0x218ea0: 0xae0f088c  sw          $t7, 0x88C($s0)
    ctx->pc = 0x218ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2188), GPR_U32(ctx, 15));
    // 0x218ea4: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x218EA4u;
    SET_GPR_U32(ctx, 31, 0x218EACu);
    ctx->pc = 0x218EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218EA4u;
    // 0x218ea8: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x218EA4u, 0x218EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218EACu;
label_218eac:
    // 0x218eac: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x218eacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x218eb0: 0x260408ac  addiu       $a0, $s0, 0x8AC
    ctx->pc = 0x218eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2220));
    // 0x218eb4: 0xc04e460  jal         func_139180
    ctx->pc = 0x218EB4u;
    SET_GPR_U32(ctx, 31, 0x218EBCu);
    ctx->pc = 0x218EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218EB4u;
    // 0x218eb8: 0x240600d2  addiu       $a2, $zero, 0xD2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 210));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139180u, 0x218EB4u, 0x218EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218EBCu;
label_218ebc:
    // 0x218ebc: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x218ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x218ec0: 0x260408bc  addiu       $a0, $s0, 0x8BC
    ctx->pc = 0x218ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2236));
    // 0x218ec4: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x218EC4u;
    SET_GPR_U32(ctx, 31, 0x218ECCu);
    ctx->pc = 0x218EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218EC4u;
    // 0x218ec8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x218EC4u, 0x218ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218ECCu;
label_218ecc:
    // 0x218ecc: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x218eccu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x218ed0: 0x260408cc  addiu       $a0, $s0, 0x8CC
    ctx->pc = 0x218ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2252));
    // 0x218ed4: 0x25ad6138  addiu       $t5, $t5, 0x6138
    ctx->pc = 0x218ed4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 24888));
    // 0x218ed8: 0x240600d5  addiu       $a2, $zero, 0xD5
    ctx->pc = 0x218ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 213));
    // 0x218edc: 0xae0d08bc  sw          $t5, 0x8BC($s0)
    ctx->pc = 0x218edcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2236), GPR_U32(ctx, 13));
    // 0x218ee0: 0xc04e460  jal         func_139180
    ctx->pc = 0x218EE0u;
    SET_GPR_U32(ctx, 31, 0x218EE8u);
    ctx->pc = 0x218EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218EE0u;
    // 0x218ee4: 0x8fa50018  lw          $a1, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139180u, 0x218EE0u, 0x218EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218EE8u;
label_218ee8:
    // 0x218ee8: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x218ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x218eec: 0x260408dc  addiu       $a0, $s0, 0x8DC
    ctx->pc = 0x218eecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2268));
    // 0x218ef0: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x218EF0u;
    SET_GPR_U32(ctx, 31, 0x218EF8u);
    ctx->pc = 0x218EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218EF0u;
    // 0x218ef4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x218EF0u, 0x218EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218EF8u;
label_218ef8:
    // 0x218ef8: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x218ef8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x218efc: 0x260408ec  addiu       $a0, $s0, 0x8EC
    ctx->pc = 0x218efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2284));
    // 0x218f00: 0x25ce6138  addiu       $t6, $t6, 0x6138
    ctx->pc = 0x218f00u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24888));
    // 0x218f04: 0x240600d9  addiu       $a2, $zero, 0xD9
    ctx->pc = 0x218f04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    // 0x218f08: 0xae0e08dc  sw          $t6, 0x8DC($s0)
    ctx->pc = 0x218f08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2268), GPR_U32(ctx, 14));
    // 0x218f0c: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x218F0Cu;
    SET_GPR_U32(ctx, 31, 0x218F14u);
    ctx->pc = 0x218F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218F0Cu;
    // 0x218f10: 0x8fa50018  lw          $a1, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x218F0Cu, 0x218F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218F14u;
label_218f14:
    // 0x218f14: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x218f14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x218f18: 0x260408fc  addiu       $a0, $s0, 0x8FC
    ctx->pc = 0x218f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2300));
    // 0x218f1c: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x218F1Cu;
    SET_GPR_U32(ctx, 31, 0x218F24u);
    ctx->pc = 0x218F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218F1Cu;
    // 0x218f20: 0x240600e0  addiu       $a2, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x218F1Cu, 0x218F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218F24u;
label_218f24:
    // 0x218f24: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x218f24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x218f28: 0x2604090c  addiu       $a0, $s0, 0x90C
    ctx->pc = 0x218f28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2316));
    // 0x218f2c: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x218F2Cu;
    SET_GPR_U32(ctx, 31, 0x218F34u);
    ctx->pc = 0x218F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218F2Cu;
    // 0x218f30: 0x240600e3  addiu       $a2, $zero, 0xE3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 227));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x218F2Cu, 0x218F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218F34u;
label_218f34:
    // 0x218f34: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x218f34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x218f38: 0x2604091c  addiu       $a0, $s0, 0x91C
    ctx->pc = 0x218f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2332));
    // 0x218f3c: 0xc04ed3e  jal         func_13B4F8
    ctx->pc = 0x218F3Cu;
    SET_GPR_U32(ctx, 31, 0x218F44u);
    ctx->pc = 0x218F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218F3Cu;
    // 0x218f40: 0x240600e6  addiu       $a2, $zero, 0xE6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 230));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4F8u, 0x218F3Cu, 0x218F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218F44u;
label_218f44:
    // 0x218f44: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x218f44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x218f48: 0x26040934  addiu       $a0, $s0, 0x934
    ctx->pc = 0x218f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2356));
    // 0x218f4c: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x218F4Cu;
    SET_GPR_U32(ctx, 31, 0x218F54u);
    ctx->pc = 0x218F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218F4Cu;
    // 0x218f50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x218F4Cu, 0x218F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218F54u;
label_218f54:
    // 0x218f54: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x218f54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x218f58: 0x26040944  addiu       $a0, $s0, 0x944
    ctx->pc = 0x218f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2372));
    // 0x218f5c: 0x25ef6138  addiu       $t7, $t7, 0x6138
    ctx->pc = 0x218f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24888));
    // 0x218f60: 0x240600e9  addiu       $a2, $zero, 0xE9
    ctx->pc = 0x218f60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 233));
    // 0x218f64: 0xae0f0934  sw          $t7, 0x934($s0)
    ctx->pc = 0x218f64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2356), GPR_U32(ctx, 15));
    // 0x218f68: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x218F68u;
    SET_GPR_U32(ctx, 31, 0x218F70u);
    ctx->pc = 0x218F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218F68u;
    // 0x218f6c: 0x8fa5001c  lw          $a1, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x218F68u, 0x218F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218F70u;
label_218f70:
    // 0x218f70: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x218f70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x218f74: 0x26040954  addiu       $a0, $s0, 0x954
    ctx->pc = 0x218f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    // 0x218f78: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x218F78u;
    SET_GPR_U32(ctx, 31, 0x218F80u);
    ctx->pc = 0x218F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218F78u;
    // 0x218f7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x218F78u, 0x218F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218F80u;
label_218f80:
    // 0x218f80: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x218f80u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x218f84: 0x26040964  addiu       $a0, $s0, 0x964
    ctx->pc = 0x218f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2404));
    // 0x218f88: 0x25ad6138  addiu       $t5, $t5, 0x6138
    ctx->pc = 0x218f88u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 24888));
    // 0x218f8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x218f8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218f90: 0xae0d0954  sw          $t5, 0x954($s0)
    ctx->pc = 0x218f90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2388), GPR_U32(ctx, 13));
    // 0x218f94: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x218F94u;
    SET_GPR_U32(ctx, 31, 0x218F9Cu);
    ctx->pc = 0x218F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218F94u;
    // 0x218f98: 0x8fa5001c  lw          $a1, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x218F94u, 0x218F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218F9Cu;
label_218f9c:
    // 0x218f9c: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x218f9cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x218fa0: 0x26040974  addiu       $a0, $s0, 0x974
    ctx->pc = 0x218fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2420));
    // 0x218fa4: 0x25ce6138  addiu       $t6, $t6, 0x6138
    ctx->pc = 0x218fa4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24888));
    // 0x218fa8: 0x240600ec  addiu       $a2, $zero, 0xEC
    ctx->pc = 0x218fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 236));
    // 0x218fac: 0xae0e0964  sw          $t6, 0x964($s0)
    ctx->pc = 0x218facu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2404), GPR_U32(ctx, 14));
    // 0x218fb0: 0xc04e460  jal         func_139180
    ctx->pc = 0x218FB0u;
    SET_GPR_U32(ctx, 31, 0x218FB8u);
    ctx->pc = 0x218FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218FB0u;
    // 0x218fb4: 0x8fa5001c  lw          $a1, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139180u, 0x218FB0u, 0x218FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218FB8u;
label_218fb8:
    // 0x218fb8: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x218fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218fbc: 0x26040984  addiu       $a0, $s0, 0x984
    ctx->pc = 0x218fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2436));
    // 0x218fc0: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x218FC0u;
    SET_GPR_U32(ctx, 31, 0x218FC8u);
    ctx->pc = 0x218FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218FC0u;
    // 0x218fc4: 0x240600f4  addiu       $a2, $zero, 0xF4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x218FC0u, 0x218FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218FC8u;
label_218fc8:
    // 0x218fc8: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x218fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218fcc: 0x26040994  addiu       $a0, $s0, 0x994
    ctx->pc = 0x218fccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2452));
    // 0x218fd0: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x218FD0u;
    SET_GPR_U32(ctx, 31, 0x218FD8u);
    ctx->pc = 0x218FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218FD0u;
    // 0x218fd4: 0x240600f7  addiu       $a2, $zero, 0xF7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x218FD0u, 0x218FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218FD8u;
label_218fd8:
    // 0x218fd8: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x218fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218fdc: 0x260409a4  addiu       $a0, $s0, 0x9A4
    ctx->pc = 0x218fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2468));
    // 0x218fe0: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x218FE0u;
    SET_GPR_U32(ctx, 31, 0x218FE8u);
    ctx->pc = 0x218FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218FE0u;
    // 0x218fe4: 0x240600fa  addiu       $a2, $zero, 0xFA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x218FE0u, 0x218FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218FE8u;
label_218fe8:
    // 0x218fe8: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x218fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218fec: 0x260409b4  addiu       $a0, $s0, 0x9B4
    ctx->pc = 0x218fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2484));
    // 0x218ff0: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x218FF0u;
    SET_GPR_U32(ctx, 31, 0x218FF8u);
    ctx->pc = 0x218FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218FF0u;
    // 0x218ff4: 0x240600fd  addiu       $a2, $zero, 0xFD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x218FF0u, 0x218FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218FF8u;
label_218ff8:
    // 0x218ff8: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x218ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218ffc: 0x260409c4  addiu       $a0, $s0, 0x9C4
    ctx->pc = 0x218ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2500));
    // 0x219000: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x219000u;
    SET_GPR_U32(ctx, 31, 0x219008u);
    ctx->pc = 0x219004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219000u;
    // 0x219004: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x219000u, 0x219008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219008u;
label_219008:
    // 0x219008: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x219008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21900c: 0x260409d4  addiu       $a0, $s0, 0x9D4
    ctx->pc = 0x21900cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2516));
    // 0x219010: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x219010u;
    SET_GPR_U32(ctx, 31, 0x219018u);
    ctx->pc = 0x219014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219010u;
    // 0x219014: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x219010u, 0x219018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219018u;
label_219018:
    // 0x219018: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x219018u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21901c: 0x260409e4  addiu       $a0, $s0, 0x9E4
    ctx->pc = 0x21901cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2532));
    // 0x219020: 0x25ef6138  addiu       $t7, $t7, 0x6138
    ctx->pc = 0x219020u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24888));
    // 0x219024: 0x24060103  addiu       $a2, $zero, 0x103
    ctx->pc = 0x219024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 259));
    // 0x219028: 0xae0f09d4  sw          $t7, 0x9D4($s0)
    ctx->pc = 0x219028u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2516), GPR_U32(ctx, 15));
    // 0x21902c: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x21902Cu;
    SET_GPR_U32(ctx, 31, 0x219034u);
    ctx->pc = 0x219030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21902Cu;
    // 0x219030: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x21902Cu, 0x219034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219034u;
label_219034:
    // 0x219034: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x219034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x219038: 0x260409f4  addiu       $a0, $s0, 0x9F4
    ctx->pc = 0x219038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2548));
    // 0x21903c: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x21903Cu;
    SET_GPR_U32(ctx, 31, 0x219044u);
    ctx->pc = 0x219040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21903Cu;
    // 0x219040: 0x24060108  addiu       $a2, $zero, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x21903Cu, 0x219044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219044u;
label_219044:
    // 0x219044: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x219044u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x219048: 0x26040a04  addiu       $a0, $s0, 0xA04
    ctx->pc = 0x219048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2564));
    // 0x21904c: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x21904Cu;
    SET_GPR_U32(ctx, 31, 0x219054u);
    ctx->pc = 0x219050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21904Cu;
    // 0x219050: 0x2406010d  addiu       $a2, $zero, 0x10D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 269));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x21904Cu, 0x219054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219054u;
label_219054:
    // 0x219054: 0x8fa5002c  lw          $a1, 0x2C($sp)
    ctx->pc = 0x219054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x219058: 0x26040a14  addiu       $a0, $s0, 0xA14
    ctx->pc = 0x219058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2580));
    // 0x21905c: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x21905Cu;
    SET_GPR_U32(ctx, 31, 0x219064u);
    ctx->pc = 0x219060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21905Cu;
    // 0x219060: 0x24060112  addiu       $a2, $zero, 0x112 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x21905Cu, 0x219064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219064u;
label_219064:
    // 0x219064: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x219064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x219068: 0x26040a24  addiu       $a0, $s0, 0xA24
    ctx->pc = 0x219068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2596));
    // 0x21906c: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x21906Cu;
    SET_GPR_U32(ctx, 31, 0x219074u);
    ctx->pc = 0x219070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21906Cu;
    // 0x219070: 0x24060117  addiu       $a2, $zero, 0x117 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 279));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x21906Cu, 0x219074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219074u;
label_219074:
    // 0x219074: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x219074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x219078: 0x26040a34  addiu       $a0, $s0, 0xA34
    ctx->pc = 0x219078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2612));
    // 0x21907c: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x21907Cu;
    SET_GPR_U32(ctx, 31, 0x219084u);
    ctx->pc = 0x219080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21907Cu;
    // 0x219080: 0x2406011c  addiu       $a2, $zero, 0x11C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x21907Cu, 0x219084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219084u;
label_219084:
    // 0x219084: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x219084u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x219088: 0x26040a44  addiu       $a0, $s0, 0xA44
    ctx->pc = 0x219088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2628));
    // 0x21908c: 0xc04e460  jal         func_139180
    ctx->pc = 0x21908Cu;
    SET_GPR_U32(ctx, 31, 0x219094u);
    ctx->pc = 0x219090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21908Cu;
    // 0x219090: 0x24060123  addiu       $a2, $zero, 0x123 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 291));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139180u, 0x21908Cu, 0x219094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219094u;
label_219094:
    // 0x219094: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x219094u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x219098: 0x26040a54  addiu       $a0, $s0, 0xA54
    ctx->pc = 0x219098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2644));
    // 0x21909c: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x21909Cu;
    SET_GPR_U32(ctx, 31, 0x2190A4u);
    ctx->pc = 0x2190A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21909Cu;
    // 0x2190a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x21909Cu, 0x2190A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2190A4u;
label_2190a4:
    // 0x2190a4: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x2190a4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x2190a8: 0x26040a64  addiu       $a0, $s0, 0xA64
    ctx->pc = 0x2190a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2660));
    // 0x2190ac: 0x25ad6138  addiu       $t5, $t5, 0x6138
    ctx->pc = 0x2190acu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 24888));
    // 0x2190b0: 0x24060127  addiu       $a2, $zero, 0x127
    ctx->pc = 0x2190b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 295));
    // 0x2190b4: 0xae0d0a54  sw          $t5, 0xA54($s0)
    ctx->pc = 0x2190b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2644), GPR_U32(ctx, 13));
    // 0x2190b8: 0xc04e460  jal         func_139180
    ctx->pc = 0x2190B8u;
    SET_GPR_U32(ctx, 31, 0x2190C0u);
    ctx->pc = 0x2190BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2190B8u;
    // 0x2190bc: 0x8fa50038  lw          $a1, 0x38($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139180u, 0x2190B8u, 0x2190C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2190C0u;
label_2190c0:
    // 0x2190c0: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x2190c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2190c4: 0x26040a74  addiu       $a0, $s0, 0xA74
    ctx->pc = 0x2190c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2676));
    // 0x2190c8: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x2190C8u;
    SET_GPR_U32(ctx, 31, 0x2190D0u);
    ctx->pc = 0x2190CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2190C8u;
    // 0x2190cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x2190C8u, 0x2190D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2190D0u;
label_2190d0:
    // 0x2190d0: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x2190d0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x2190d4: 0x26040a84  addiu       $a0, $s0, 0xA84
    ctx->pc = 0x2190d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2692));
    // 0x2190d8: 0x25ce6138  addiu       $t6, $t6, 0x6138
    ctx->pc = 0x2190d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24888));
    // 0x2190dc: 0x2406012b  addiu       $a2, $zero, 0x12B
    ctx->pc = 0x2190dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 299));
    // 0x2190e0: 0xae0e0a74  sw          $t6, 0xA74($s0)
    ctx->pc = 0x2190e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2676), GPR_U32(ctx, 14));
    // 0x2190e4: 0xc04ed3e  jal         func_13B4F8
    ctx->pc = 0x2190E4u;
    SET_GPR_U32(ctx, 31, 0x2190ECu);
    ctx->pc = 0x2190E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2190E4u;
    // 0x2190e8: 0x8fa50038  lw          $a1, 0x38($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4F8u, 0x2190E4u, 0x2190ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2190ECu;
label_2190ec:
    // 0x2190ec: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x2190ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2190f0: 0x26040a9c  addiu       $a0, $s0, 0xA9C
    ctx->pc = 0x2190f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2716));
    // 0x2190f4: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x2190F4u;
    SET_GPR_U32(ctx, 31, 0x2190FCu);
    ctx->pc = 0x2190F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2190F4u;
    // 0x2190f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x2190F4u, 0x2190FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2190FCu;
label_2190fc:
    // 0x2190fc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2190fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x219100: 0x26040aac  addiu       $a0, $s0, 0xAAC
    ctx->pc = 0x219100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2732));
    // 0x219104: 0x25ef6138  addiu       $t7, $t7, 0x6138
    ctx->pc = 0x219104u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24888));
    // 0x219108: 0x2406012e  addiu       $a2, $zero, 0x12E
    ctx->pc = 0x219108u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 302));
    // 0x21910c: 0xae0f0a9c  sw          $t7, 0xA9C($s0)
    ctx->pc = 0x21910cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2716), GPR_U32(ctx, 15));
    // 0x219110: 0xc04ed3e  jal         func_13B4F8
    ctx->pc = 0x219110u;
    SET_GPR_U32(ctx, 31, 0x219118u);
    ctx->pc = 0x219114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219110u;
    // 0x219114: 0x8fa50038  lw          $a1, 0x38($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4F8u, 0x219110u, 0x219118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219118u;
label_219118:
    // 0x219118: 0x8fa5003c  lw          $a1, 0x3C($sp)
    ctx->pc = 0x219118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x21911c: 0x26040ac4  addiu       $a0, $s0, 0xAC4
    ctx->pc = 0x21911cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2756));
    // 0x219120: 0xc04e460  jal         func_139180
    ctx->pc = 0x219120u;
    SET_GPR_U32(ctx, 31, 0x219128u);
    ctx->pc = 0x219124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219120u;
    // 0x219124: 0x24060136  addiu       $a2, $zero, 0x136 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 310));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139180u, 0x219120u, 0x219128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219128u;
label_219128:
    // 0x219128: 0x8fa5003c  lw          $a1, 0x3C($sp)
    ctx->pc = 0x219128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x21912c: 0x26040ad4  addiu       $a0, $s0, 0xAD4
    ctx->pc = 0x21912cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2772));
    // 0x219130: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x219130u;
    SET_GPR_U32(ctx, 31, 0x219138u);
    ctx->pc = 0x219134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219130u;
    // 0x219134: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x219130u, 0x219138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219138u;
label_219138:
    // 0x219138: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x219138u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x21913c: 0x26040ae4  addiu       $a0, $s0, 0xAE4
    ctx->pc = 0x21913cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2788));
    // 0x219140: 0x25ad6138  addiu       $t5, $t5, 0x6138
    ctx->pc = 0x219140u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 24888));
    // 0x219144: 0x2406013a  addiu       $a2, $zero, 0x13A
    ctx->pc = 0x219144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 314));
    // 0x219148: 0xae0d0ad4  sw          $t5, 0xAD4($s0)
    ctx->pc = 0x219148u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2772), GPR_U32(ctx, 13));
    // 0x21914c: 0xc04e460  jal         func_139180
    ctx->pc = 0x21914Cu;
    SET_GPR_U32(ctx, 31, 0x219154u);
    ctx->pc = 0x219150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21914Cu;
    // 0x219150: 0x8fa5003c  lw          $a1, 0x3C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139180u, 0x21914Cu, 0x219154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219154u;
label_219154:
    // 0x219154: 0x8fa5003c  lw          $a1, 0x3C($sp)
    ctx->pc = 0x219154u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x219158: 0x26040af4  addiu       $a0, $s0, 0xAF4
    ctx->pc = 0x219158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2804));
    // 0x21915c: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x21915Cu;
    SET_GPR_U32(ctx, 31, 0x219164u);
    ctx->pc = 0x219160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21915Cu;
    // 0x219160: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x21915Cu, 0x219164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219164u;
label_219164:
    // 0x219164: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x219164u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x219168: 0x26040b04  addiu       $a0, $s0, 0xB04
    ctx->pc = 0x219168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2820));
    // 0x21916c: 0x25ce6138  addiu       $t6, $t6, 0x6138
    ctx->pc = 0x21916cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24888));
    // 0x219170: 0x2406013e  addiu       $a2, $zero, 0x13E
    ctx->pc = 0x219170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 318));
    // 0x219174: 0xae0e0af4  sw          $t6, 0xAF4($s0)
    ctx->pc = 0x219174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2804), GPR_U32(ctx, 14));
    // 0x219178: 0xc04ed3e  jal         func_13B4F8
    ctx->pc = 0x219178u;
    SET_GPR_U32(ctx, 31, 0x219180u);
    ctx->pc = 0x21917Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219178u;
    // 0x21917c: 0x8fa5003c  lw          $a1, 0x3C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4F8u, 0x219178u, 0x219180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219180u;
label_219180:
    // 0x219180: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x219180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x219184: 0x26040b1c  addiu       $a0, $s0, 0xB1C
    ctx->pc = 0x219184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2844));
    // 0x219188: 0xc04ec10  jal         func_13B040
    ctx->pc = 0x219188u;
    SET_GPR_U32(ctx, 31, 0x219190u);
    ctx->pc = 0x21918Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219188u;
    // 0x21918c: 0x24060145  addiu       $a2, $zero, 0x145 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 325));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B040u, 0x219188u, 0x219190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219190u;
label_219190:
    // 0x219190: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x219190u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x219194: 0x26040b38  addiu       $a0, $s0, 0xB38
    ctx->pc = 0x219194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2872));
    // 0x219198: 0xc04ed3e  jal         func_13B4F8
    ctx->pc = 0x219198u;
    SET_GPR_U32(ctx, 31, 0x2191A0u);
    ctx->pc = 0x21919Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219198u;
    // 0x21919c: 0x24060149  addiu       $a2, $zero, 0x149 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 329));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4F8u, 0x219198u, 0x2191A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2191A0u;
label_2191a0:
    // 0x2191a0: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x2191a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2191a4: 0x26040b50  addiu       $a0, $s0, 0xB50
    ctx->pc = 0x2191a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2896));
    // 0x2191a8: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x2191A8u;
    SET_GPR_U32(ctx, 31, 0x2191B0u);
    ctx->pc = 0x2191ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2191A8u;
    // 0x2191ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x2191A8u, 0x2191B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2191B0u;
label_2191b0:
    // 0x2191b0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2191b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x2191b4: 0x26040b60  addiu       $a0, $s0, 0xB60
    ctx->pc = 0x2191b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2912));
    // 0x2191b8: 0x25ef6138  addiu       $t7, $t7, 0x6138
    ctx->pc = 0x2191b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24888));
    // 0x2191bc: 0x2406014f  addiu       $a2, $zero, 0x14F
    ctx->pc = 0x2191bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 335));
    // 0x2191c0: 0xae0f0b50  sw          $t7, 0xB50($s0)
    ctx->pc = 0x2191c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2896), GPR_U32(ctx, 15));
    // 0x2191c4: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x2191C4u;
    SET_GPR_U32(ctx, 31, 0x2191CCu);
    ctx->pc = 0x2191C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2191C4u;
    // 0x2191c8: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x2191C4u, 0x2191CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2191CCu;
label_2191cc:
    // 0x2191cc: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x2191ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2191d0: 0x26040b70  addiu       $a0, $s0, 0xB70
    ctx->pc = 0x2191d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2928));
    // 0x2191d4: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x2191D4u;
    SET_GPR_U32(ctx, 31, 0x2191DCu);
    ctx->pc = 0x2191D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2191D4u;
    // 0x2191d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x2191D4u, 0x2191DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2191DCu;
label_2191dc:
    // 0x2191dc: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x2191dcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x2191e0: 0x26040b80  addiu       $a0, $s0, 0xB80
    ctx->pc = 0x2191e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2944));
    // 0x2191e4: 0x25ad6138  addiu       $t5, $t5, 0x6138
    ctx->pc = 0x2191e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 24888));
    // 0x2191e8: 0x24060152  addiu       $a2, $zero, 0x152
    ctx->pc = 0x2191e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 338));
    // 0x2191ec: 0xae0d0b70  sw          $t5, 0xB70($s0)
    ctx->pc = 0x2191ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2928), GPR_U32(ctx, 13));
    // 0x2191f0: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x2191F0u;
    SET_GPR_U32(ctx, 31, 0x2191F8u);
    ctx->pc = 0x2191F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2191F0u;
    // 0x2191f4: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x2191F0u, 0x2191F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2191F8u;
label_2191f8:
    // 0x2191f8: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x2191f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2191fc: 0x26040b90  addiu       $a0, $s0, 0xB90
    ctx->pc = 0x2191fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2960));
    // 0x219200: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219200u;
    SET_GPR_U32(ctx, 31, 0x219208u);
    ctx->pc = 0x219204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219200u;
    // 0x219204: 0x24060159  addiu       $a2, $zero, 0x159 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 345));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219200u, 0x219208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219208u;
label_219208:
    // 0x219208: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x219208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x21920c: 0x26040ba0  addiu       $a0, $s0, 0xBA0
    ctx->pc = 0x21920cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2976));
    // 0x219210: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219210u;
    SET_GPR_U32(ctx, 31, 0x219218u);
    ctx->pc = 0x219214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219210u;
    // 0x219214: 0x2406015c  addiu       $a2, $zero, 0x15C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 348));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219210u, 0x219218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219218u;
label_219218:
    // 0x219218: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x219218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x21921c: 0x26040bb0  addiu       $a0, $s0, 0xBB0
    ctx->pc = 0x21921cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2992));
    // 0x219220: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219220u;
    SET_GPR_U32(ctx, 31, 0x219228u);
    ctx->pc = 0x219224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219220u;
    // 0x219224: 0x2406015f  addiu       $a2, $zero, 0x15F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219220u, 0x219228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219228u;
label_219228:
    // 0x219228: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x219228u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x21922c: 0x26040bc0  addiu       $a0, $s0, 0xBC0
    ctx->pc = 0x21922cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3008));
    // 0x219230: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219230u;
    SET_GPR_U32(ctx, 31, 0x219238u);
    ctx->pc = 0x219234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219230u;
    // 0x219234: 0x24060162  addiu       $a2, $zero, 0x162 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 354));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219230u, 0x219238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219238u;
label_219238:
    // 0x219238: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x219238u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x21923c: 0x26040bd0  addiu       $a0, $s0, 0xBD0
    ctx->pc = 0x21923cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3024));
    // 0x219240: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x219240u;
    SET_GPR_U32(ctx, 31, 0x219248u);
    ctx->pc = 0x219244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219240u;
    // 0x219244: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x219240u, 0x219248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219248u;
label_219248:
    // 0x219248: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x219248u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x21924c: 0x26040be0  addiu       $a0, $s0, 0xBE0
    ctx->pc = 0x21924cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3040));
    // 0x219250: 0x25ce6138  addiu       $t6, $t6, 0x6138
    ctx->pc = 0x219250u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24888));
    // 0x219254: 0x24060165  addiu       $a2, $zero, 0x165
    ctx->pc = 0x219254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 357));
    // 0x219258: 0xae0e0bd0  sw          $t6, 0xBD0($s0)
    ctx->pc = 0x219258u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3024), GPR_U32(ctx, 14));
    // 0x21925c: 0xc04e888  jal         func_13A220
    ctx->pc = 0x21925Cu;
    SET_GPR_U32(ctx, 31, 0x219264u);
    ctx->pc = 0x219260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21925Cu;
    // 0x219260: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A220u, 0x21925Cu, 0x219264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219264u;
label_219264:
    // 0x219264: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x219264u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x219268: 0x26040bfc  addiu       $a0, $s0, 0xBFC
    ctx->pc = 0x219268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3068));
    // 0x21926c: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x21926Cu;
    SET_GPR_U32(ctx, 31, 0x219274u);
    ctx->pc = 0x219270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21926Cu;
    // 0x219270: 0x2406016a  addiu       $a2, $zero, 0x16A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 362));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x21926Cu, 0x219274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219274u;
label_219274:
    // 0x219274: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x219274u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x219278: 0x26040c0c  addiu       $a0, $s0, 0xC0C
    ctx->pc = 0x219278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3084));
    // 0x21927c: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x21927Cu;
    SET_GPR_U32(ctx, 31, 0x219284u);
    ctx->pc = 0x219280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21927Cu;
    // 0x219280: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x21927Cu, 0x219284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219284u;
label_219284:
    // 0x219284: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x219284u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x219288: 0x2406016d  addiu       $a2, $zero, 0x16D
    ctx->pc = 0x219288u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 365));
    // 0x21928c: 0x25ef6138  addiu       $t7, $t7, 0x6138
    ctx->pc = 0x21928cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24888));
    // 0x219290: 0xae0f0c0c  sw          $t7, 0xC0C($s0)
    ctx->pc = 0x219290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3084), GPR_U32(ctx, 15));
    // 0x219294: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x219294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x219298: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x219298u;
    SET_GPR_U32(ctx, 31, 0x2192A0u);
    ctx->pc = 0x21929Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219298u;
    // 0x21929c: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x219298u, 0x2192A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2192A0u;
label_2192a0:
    // 0x2192a0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2192a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x2192a4: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x2192a4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x2192a8: 0x25f75e78  addiu       $s7, $t7, 0x5E78
    ctx->pc = 0x2192a8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 15), 24184));
    // 0x2192ac: 0x25ce6128  addiu       $t6, $t6, 0x6128
    ctx->pc = 0x2192acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24872));
    // 0x2192b0: 0xae170c2c  sw          $s7, 0xC2C($s0)
    ctx->pc = 0x2192b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3116), GPR_U32(ctx, 23));
    // 0x2192b4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2192b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x2192b8: 0x25ef60d8  addiu       $t7, $t7, 0x60D8
    ctx->pc = 0x2192b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24792));
    // 0x2192bc: 0x26040c38  addiu       $a0, $s0, 0xC38
    ctx->pc = 0x2192bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3128));
    // 0x2192c0: 0x8fad005c  lw          $t5, 0x5C($sp)
    ctx->pc = 0x2192c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x2192c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2192c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2192c8: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x2192c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2192cc: 0xa1a00014  sb          $zero, 0x14($t5)
    ctx->pc = 0x2192ccu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x2192d0: 0xa1a00015  sb          $zero, 0x15($t5)
    ctx->pc = 0x2192d0u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x2192d4: 0xa1a00016  sb          $zero, 0x16($t5)
    ctx->pc = 0x2192d4u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x2192d8: 0xada00018  sw          $zero, 0x18($t5)
    ctx->pc = 0x2192d8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 0));
    // 0x2192dc: 0xae0f0c1c  sw          $t7, 0xC1C($s0)
    ctx->pc = 0x2192dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3100), GPR_U32(ctx, 15));
    // 0x2192e0: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x2192E0u;
    SET_GPR_U32(ctx, 31, 0x2192E8u);
    ctx->pc = 0x2192E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2192E0u;
    // 0x2192e4: 0xadae0010  sw          $t6, 0x10($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x2192E0u, 0x2192E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2192E8u;
label_2192e8:
    // 0x2192e8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2192e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x2192ec: 0x26040c48  addiu       $a0, $s0, 0xC48
    ctx->pc = 0x2192ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3144));
    // 0x2192f0: 0x25ef6138  addiu       $t7, $t7, 0x6138
    ctx->pc = 0x2192f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24888));
    // 0x2192f4: 0x2406016f  addiu       $a2, $zero, 0x16F
    ctx->pc = 0x2192f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 367));
    // 0x2192f8: 0xae0f0c38  sw          $t7, 0xC38($s0)
    ctx->pc = 0x2192f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3128), GPR_U32(ctx, 15));
    // 0x2192fc: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x2192FCu;
    SET_GPR_U32(ctx, 31, 0x219304u);
    ctx->pc = 0x219300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2192FCu;
    // 0x219300: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x2192FCu, 0x219304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219304u;
label_219304:
    // 0x219304: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x219304u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x219308: 0x26040c58  addiu       $a0, $s0, 0xC58
    ctx->pc = 0x219308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3160));
    // 0x21930c: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x21930Cu;
    SET_GPR_U32(ctx, 31, 0x219314u);
    ctx->pc = 0x219310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21930Cu;
    // 0x219310: 0x24060176  addiu       $a2, $zero, 0x176 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 374));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x21930Cu, 0x219314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219314u;
label_219314:
    // 0x219314: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x219314u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x219318: 0x26040c68  addiu       $a0, $s0, 0xC68
    ctx->pc = 0x219318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3176));
    // 0x21931c: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x21931Cu;
    SET_GPR_U32(ctx, 31, 0x219324u);
    ctx->pc = 0x219320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21931Cu;
    // 0x219320: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x21931Cu, 0x219324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219324u;
label_219324:
    // 0x219324: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x219324u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x219328: 0x26040c78  addiu       $a0, $s0, 0xC78
    ctx->pc = 0x219328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3192));
    // 0x21932c: 0x25ad6138  addiu       $t5, $t5, 0x6138
    ctx->pc = 0x21932cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 24888));
    // 0x219330: 0x24060179  addiu       $a2, $zero, 0x179
    ctx->pc = 0x219330u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 377));
    // 0x219334: 0xae0d0c68  sw          $t5, 0xC68($s0)
    ctx->pc = 0x219334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3176), GPR_U32(ctx, 13));
    // 0x219338: 0xc04ed3e  jal         func_13B4F8
    ctx->pc = 0x219338u;
    SET_GPR_U32(ctx, 31, 0x219340u);
    ctx->pc = 0x21933Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219338u;
    // 0x21933c: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4F8u, 0x219338u, 0x219340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219340u;
label_219340:
    // 0x219340: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x219340u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x219344: 0x26040c90  addiu       $a0, $s0, 0xC90
    ctx->pc = 0x219344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3216));
    // 0x219348: 0xc04ed3e  jal         func_13B4F8
    ctx->pc = 0x219348u;
    SET_GPR_U32(ctx, 31, 0x219350u);
    ctx->pc = 0x21934Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219348u;
    // 0x21934c: 0x2406017d  addiu       $a2, $zero, 0x17D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 381));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4F8u, 0x219348u, 0x219350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219350u;
label_219350:
    // 0x219350: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x219350u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x219354: 0x26040ca8  addiu       $a0, $s0, 0xCA8
    ctx->pc = 0x219354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3240));
    // 0x219358: 0xc04ed3e  jal         func_13B4F8
    ctx->pc = 0x219358u;
    SET_GPR_U32(ctx, 31, 0x219360u);
    ctx->pc = 0x21935Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219358u;
    // 0x21935c: 0x24060180  addiu       $a2, $zero, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4F8u, 0x219358u, 0x219360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219360u;
label_219360:
    // 0x219360: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x219360u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x219364: 0x26040cc0  addiu       $a0, $s0, 0xCC0
    ctx->pc = 0x219364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3264));
    // 0x219368: 0xc04ed3e  jal         func_13B4F8
    ctx->pc = 0x219368u;
    SET_GPR_U32(ctx, 31, 0x219370u);
    ctx->pc = 0x21936Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219368u;
    // 0x21936c: 0x24060183  addiu       $a2, $zero, 0x183 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 387));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4F8u, 0x219368u, 0x219370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219370u;
label_219370:
    // 0x219370: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x219370u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x219374: 0x26040cd8  addiu       $a0, $s0, 0xCD8
    ctx->pc = 0x219374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3288));
    // 0x219378: 0xc04ed3e  jal         func_13B4F8
    ctx->pc = 0x219378u;
    SET_GPR_U32(ctx, 31, 0x219380u);
    ctx->pc = 0x21937Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219378u;
    // 0x21937c: 0x24060186  addiu       $a2, $zero, 0x186 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 390));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4F8u, 0x219378u, 0x219380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219380u;
label_219380:
    // 0x219380: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x219380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x219384: 0x26040cf0  addiu       $a0, $s0, 0xCF0
    ctx->pc = 0x219384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3312));
    // 0x219388: 0xc04ed3e  jal         func_13B4F8
    ctx->pc = 0x219388u;
    SET_GPR_U32(ctx, 31, 0x219390u);
    ctx->pc = 0x21938Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219388u;
    // 0x21938c: 0x24060189  addiu       $a2, $zero, 0x189 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 393));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4F8u, 0x219388u, 0x219390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219390u;
label_219390:
    // 0x219390: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x219390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x219394: 0x26040d08  addiu       $a0, $s0, 0xD08
    ctx->pc = 0x219394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3336));
    // 0x219398: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x219398u;
    SET_GPR_U32(ctx, 31, 0x2193A0u);
    ctx->pc = 0x21939Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219398u;
    // 0x21939c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x219398u, 0x2193A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2193A0u;
label_2193a0:
    // 0x2193a0: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x2193a0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x2193a4: 0x26040d18  addiu       $a0, $s0, 0xD18
    ctx->pc = 0x2193a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3352));
    // 0x2193a8: 0x25ce6138  addiu       $t6, $t6, 0x6138
    ctx->pc = 0x2193a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24888));
    // 0x2193ac: 0x2406018c  addiu       $a2, $zero, 0x18C
    ctx->pc = 0x2193acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 396));
    // 0x2193b0: 0xae0e0d08  sw          $t6, 0xD08($s0)
    ctx->pc = 0x2193b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3336), GPR_U32(ctx, 14));
    // 0x2193b4: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x2193B4u;
    SET_GPR_U32(ctx, 31, 0x2193BCu);
    ctx->pc = 0x2193B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2193B4u;
    // 0x2193b8: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x2193B4u, 0x2193BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2193BCu;
label_2193bc:
    // 0x2193bc: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x2193bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2193c0: 0x26040d28  addiu       $a0, $s0, 0xD28
    ctx->pc = 0x2193c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3368));
    // 0x2193c4: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x2193C4u;
    SET_GPR_U32(ctx, 31, 0x2193CCu);
    ctx->pc = 0x2193C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2193C4u;
    // 0x2193c8: 0x24060193  addiu       $a2, $zero, 0x193 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 403));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x2193C4u, 0x2193CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2193CCu;
label_2193cc:
    // 0x2193cc: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x2193ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2193d0: 0x26040d38  addiu       $a0, $s0, 0xD38
    ctx->pc = 0x2193d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3384));
    // 0x2193d4: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x2193D4u;
    SET_GPR_U32(ctx, 31, 0x2193DCu);
    ctx->pc = 0x2193D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2193D4u;
    // 0x2193d8: 0x24060196  addiu       $a2, $zero, 0x196 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 406));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x2193D4u, 0x2193DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2193DCu;
label_2193dc:
    // 0x2193dc: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x2193dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2193e0: 0x26040d48  addiu       $a0, $s0, 0xD48
    ctx->pc = 0x2193e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3400));
    // 0x2193e4: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x2193E4u;
    SET_GPR_U32(ctx, 31, 0x2193ECu);
    ctx->pc = 0x2193E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2193E4u;
    // 0x2193e8: 0x24060199  addiu       $a2, $zero, 0x199 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 409));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x2193E4u, 0x2193ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2193ECu;
label_2193ec:
    // 0x2193ec: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x2193ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2193f0: 0x26040d58  addiu       $a0, $s0, 0xD58
    ctx->pc = 0x2193f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3416));
    // 0x2193f4: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x2193F4u;
    SET_GPR_U32(ctx, 31, 0x2193FCu);
    ctx->pc = 0x2193F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2193F4u;
    // 0x2193f8: 0x2406019c  addiu       $a2, $zero, 0x19C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 412));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x2193F4u, 0x2193FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2193FCu;
label_2193fc:
    // 0x2193fc: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x2193fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x219400: 0x26040d68  addiu       $a0, $s0, 0xD68
    ctx->pc = 0x219400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3432));
    // 0x219404: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x219404u;
    SET_GPR_U32(ctx, 31, 0x21940Cu);
    ctx->pc = 0x219408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219404u;
    // 0x219408: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x219404u, 0x21940Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21940Cu;
label_21940c:
    // 0x21940c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21940cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x219410: 0x2406019f  addiu       $a2, $zero, 0x19F
    ctx->pc = 0x219410u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 415));
    // 0x219414: 0x25ef6138  addiu       $t7, $t7, 0x6138
    ctx->pc = 0x219414u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24888));
    // 0x219418: 0xae0f0d68  sw          $t7, 0xD68($s0)
    ctx->pc = 0x219418u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3432), GPR_U32(ctx, 15));
    // 0x21941c: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x21941cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x219420: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x219420u;
    SET_GPR_U32(ctx, 31, 0x219428u);
    ctx->pc = 0x219424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219420u;
    // 0x219424: 0x8fa5004c  lw          $a1, 0x4C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x219420u, 0x219428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219428u;
label_219428:
    // 0x219428: 0xae170d88  sw          $s7, 0xD88($s0)
    ctx->pc = 0x219428u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3464), GPR_U32(ctx, 23));
    // 0x21942c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21942cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x219430: 0x25ef6078  addiu       $t7, $t7, 0x6078
    ctx->pc = 0x219430u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24696));
    // 0x219434: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x219434u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x219438: 0x8fad0060  lw          $t5, 0x60($sp)
    ctx->pc = 0x219438u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21943c: 0x25ce60c8  addiu       $t6, $t6, 0x60C8
    ctx->pc = 0x21943cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24776));
    // 0x219440: 0x26040d94  addiu       $a0, $s0, 0xD94
    ctx->pc = 0x219440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3476));
    // 0x219444: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x219444u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219448: 0xa1a00014  sb          $zero, 0x14($t5)
    ctx->pc = 0x219448u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x21944c: 0x261703e0  addiu       $s7, $s0, 0x3E0
    ctx->pc = 0x21944cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 992));
    // 0x219450: 0xa1a00015  sb          $zero, 0x15($t5)
    ctx->pc = 0x219450u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x219454: 0xa1a00016  sb          $zero, 0x16($t5)
    ctx->pc = 0x219454u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x219458: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x219458u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x21945c: 0xada00018  sw          $zero, 0x18($t5)
    ctx->pc = 0x21945cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 0));
    // 0x219460: 0xae0f0d78  sw          $t7, 0xD78($s0)
    ctx->pc = 0x219460u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3448), GPR_U32(ctx, 15));
    // 0x219464: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x219464u;
    SET_GPR_U32(ctx, 31, 0x21946Cu);
    ctx->pc = 0x219468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219464u;
    // 0x219468: 0xadae0010  sw          $t6, 0x10($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x219464u, 0x21946Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21946Cu;
label_21946c:
    // 0x21946c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21946cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x219470: 0x26040da4  addiu       $a0, $s0, 0xDA4
    ctx->pc = 0x219470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3492));
    // 0x219474: 0x25ef6138  addiu       $t7, $t7, 0x6138
    ctx->pc = 0x219474u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24888));
    // 0x219478: 0x240601a1  addiu       $a2, $zero, 0x1A1
    ctx->pc = 0x219478u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 417));
    // 0x21947c: 0xae0f0d94  sw          $t7, 0xD94($s0)
    ctx->pc = 0x21947cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3476), GPR_U32(ctx, 15));
    // 0x219480: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x219480u;
    SET_GPR_U32(ctx, 31, 0x219488u);
    ctx->pc = 0x219484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219480u;
    // 0x219484: 0x8fa5004c  lw          $a1, 0x4C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x219480u, 0x219488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219488u;
label_219488:
    // 0x219488: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x219488u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21948c: 0x26040db4  addiu       $a0, $s0, 0xDB4
    ctx->pc = 0x21948cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3508));
    // 0x219490: 0xc04ee38  jal         func_13B8E0
    ctx->pc = 0x219490u;
    SET_GPR_U32(ctx, 31, 0x219498u);
    ctx->pc = 0x219494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219490u;
    // 0x219494: 0x240601a8  addiu       $a2, $zero, 0x1A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8E0u, 0x219490u, 0x219498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219498u;
label_219498:
    // 0x219498: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x219498u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21949c: 0x26040dcc  addiu       $a0, $s0, 0xDCC
    ctx->pc = 0x21949cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3532));
    // 0x2194a0: 0xc04e460  jal         func_139180
    ctx->pc = 0x2194A0u;
    SET_GPR_U32(ctx, 31, 0x2194A8u);
    ctx->pc = 0x2194A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2194A0u;
    // 0x2194a4: 0x240601ab  addiu       $a2, $zero, 0x1AB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 427));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139180u, 0x2194A0u, 0x2194A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2194A8u;
label_2194a8:
    // 0x2194a8: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x2194a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2194ac: 0x26040ddc  addiu       $a0, $s0, 0xDDC
    ctx->pc = 0x2194acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3548));
    // 0x2194b0: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x2194B0u;
    SET_GPR_U32(ctx, 31, 0x2194B8u);
    ctx->pc = 0x2194B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2194B0u;
    // 0x2194b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x2194B0u, 0x2194B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2194B8u;
label_2194b8:
    // 0x2194b8: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x2194b8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x2194bc: 0x26040dec  addiu       $a0, $s0, 0xDEC
    ctx->pc = 0x2194bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3564));
    // 0x2194c0: 0x25ad6138  addiu       $t5, $t5, 0x6138
    ctx->pc = 0x2194c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 24888));
    // 0x2194c4: 0x240601af  addiu       $a2, $zero, 0x1AF
    ctx->pc = 0x2194c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 431));
    // 0x2194c8: 0xae0d0ddc  sw          $t5, 0xDDC($s0)
    ctx->pc = 0x2194c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3548), GPR_U32(ctx, 13));
    // 0x2194cc: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x2194CCu;
    SET_GPR_U32(ctx, 31, 0x2194D4u);
    ctx->pc = 0x2194D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2194CCu;
    // 0x2194d0: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x2194CCu, 0x2194D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2194D4u;
label_2194d4:
    // 0x2194d4: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x2194d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2194d8: 0x26040dfc  addiu       $a0, $s0, 0xDFC
    ctx->pc = 0x2194d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3580));
    // 0x2194dc: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x2194DCu;
    SET_GPR_U32(ctx, 31, 0x2194E4u);
    ctx->pc = 0x2194E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2194DCu;
    // 0x2194e0: 0x240601b6  addiu       $a2, $zero, 0x1B6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 438));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x2194DCu, 0x2194E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2194E4u;
label_2194e4:
    // 0x2194e4: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x2194e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2194e8: 0x26040e0c  addiu       $a0, $s0, 0xE0C
    ctx->pc = 0x2194e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3596));
    // 0x2194ec: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x2194ECu;
    SET_GPR_U32(ctx, 31, 0x2194F4u);
    ctx->pc = 0x2194F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2194ECu;
    // 0x2194f0: 0x240601b9  addiu       $a2, $zero, 0x1B9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 441));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x2194ECu, 0x2194F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2194F4u;
label_2194f4:
    // 0x2194f4: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x2194f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2194f8: 0x26040e1c  addiu       $a0, $s0, 0xE1C
    ctx->pc = 0x2194f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3612));
    // 0x2194fc: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x2194FCu;
    SET_GPR_U32(ctx, 31, 0x219504u);
    ctx->pc = 0x219500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2194FCu;
    // 0x219500: 0x240601bc  addiu       $a2, $zero, 0x1BC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 444));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x2194FCu, 0x219504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219504u;
label_219504:
    // 0x219504: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x219504u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x219508: 0x26040e2c  addiu       $a0, $s0, 0xE2C
    ctx->pc = 0x219508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3628));
    // 0x21950c: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x21950Cu;
    SET_GPR_U32(ctx, 31, 0x219514u);
    ctx->pc = 0x219510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21950Cu;
    // 0x219510: 0x240601bf  addiu       $a2, $zero, 0x1BF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 447));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x21950Cu, 0x219514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219514u;
label_219514:
    // 0x219514: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x219514u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x219518: 0x26040e3c  addiu       $a0, $s0, 0xE3C
    ctx->pc = 0x219518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3644));
    // 0x21951c: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x21951Cu;
    SET_GPR_U32(ctx, 31, 0x219524u);
    ctx->pc = 0x219520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21951Cu;
    // 0x219520: 0x240601c2  addiu       $a2, $zero, 0x1C2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 450));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x21951Cu, 0x219524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219524u;
label_219524:
    // 0x219524: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x219524u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x219528: 0x26040e4c  addiu       $a0, $s0, 0xE4C
    ctx->pc = 0x219528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3660));
    // 0x21952c: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x21952Cu;
    SET_GPR_U32(ctx, 31, 0x219534u);
    ctx->pc = 0x219530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21952Cu;
    // 0x219530: 0x240601c5  addiu       $a2, $zero, 0x1C5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 453));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x21952Cu, 0x219534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219534u;
label_219534:
    // 0x219534: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x219534u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x219538: 0x26040e5c  addiu       $a0, $s0, 0xE5C
    ctx->pc = 0x219538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3676));
    // 0x21953c: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x21953Cu;
    SET_GPR_U32(ctx, 31, 0x219544u);
    ctx->pc = 0x219540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21953Cu;
    // 0x219540: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x21953Cu, 0x219544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219544u;
label_219544:
    // 0x219544: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x219544u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x219548: 0x26040e6c  addiu       $a0, $s0, 0xE6C
    ctx->pc = 0x219548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3692));
    // 0x21954c: 0x25ce6138  addiu       $t6, $t6, 0x6138
    ctx->pc = 0x21954cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24888));
    // 0x219550: 0x240601c8  addiu       $a2, $zero, 0x1C8
    ctx->pc = 0x219550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 456));
    // 0x219554: 0xae0e0e5c  sw          $t6, 0xE5C($s0)
    ctx->pc = 0x219554u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3676), GPR_U32(ctx, 14));
    // 0x219558: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x219558u;
    SET_GPR_U32(ctx, 31, 0x219560u);
    ctx->pc = 0x21955Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219558u;
    // 0x21955c: 0x8fa50054  lw          $a1, 0x54($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x219558u, 0x219560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219560u;
label_219560:
    // 0x219560: 0x8fa50064  lw          $a1, 0x64($sp)
    ctx->pc = 0x219560u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x219564: 0x26040e7c  addiu       $a0, $s0, 0xE7C
    ctx->pc = 0x219564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3708));
    // 0x219568: 0xc04e460  jal         func_139180
    ctx->pc = 0x219568u;
    SET_GPR_U32(ctx, 31, 0x219570u);
    ctx->pc = 0x21956Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219568u;
    // 0x21956c: 0x240601cf  addiu       $a2, $zero, 0x1CF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 463));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139180u, 0x219568u, 0x219570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219570u;
label_219570:
    // 0x219570: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x219570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x219574: 0x240601d3  addiu       $a2, $zero, 0x1D3
    ctx->pc = 0x219574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 467));
    // 0x219578: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219578u;
    SET_GPR_U32(ctx, 31, 0x219580u);
    ctx->pc = 0x21957Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219578u;
    // 0x21957c: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219578u, 0x219580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219580u;
label_219580:
    // 0x219580: 0x8fa4006c  lw          $a0, 0x6C($sp)
    ctx->pc = 0x219580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x219584: 0x240601d7  addiu       $a2, $zero, 0x1D7
    ctx->pc = 0x219584u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 471));
    // 0x219588: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219588u;
    SET_GPR_U32(ctx, 31, 0x219590u);
    ctx->pc = 0x21958Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219588u;
    // 0x21958c: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219588u, 0x219590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219590u;
label_219590:
    // 0x219590: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x219590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x219594: 0x240601db  addiu       $a2, $zero, 0x1DB
    ctx->pc = 0x219594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 475));
    // 0x219598: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219598u;
    SET_GPR_U32(ctx, 31, 0x2195A0u);
    ctx->pc = 0x21959Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219598u;
    // 0x21959c: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219598u, 0x2195A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2195A0u;
label_2195a0:
    // 0x2195a0: 0x8fa40074  lw          $a0, 0x74($sp)
    ctx->pc = 0x2195a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x2195a4: 0x240601df  addiu       $a2, $zero, 0x1DF
    ctx->pc = 0x2195a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 479));
    // 0x2195a8: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x2195A8u;
    SET_GPR_U32(ctx, 31, 0x2195B0u);
    ctx->pc = 0x2195ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2195A8u;
    // 0x2195ac: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x2195A8u, 0x2195B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2195B0u;
label_2195b0:
    // 0x2195b0: 0x8fa40078  lw          $a0, 0x78($sp)
    ctx->pc = 0x2195b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2195b4: 0x240601e3  addiu       $a2, $zero, 0x1E3
    ctx->pc = 0x2195b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 483));
    // 0x2195b8: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x2195B8u;
    SET_GPR_U32(ctx, 31, 0x2195C0u);
    ctx->pc = 0x2195BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2195B8u;
    // 0x2195bc: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x2195B8u, 0x2195C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2195C0u;
label_2195c0:
    // 0x2195c0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2195c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x2195c4: 0x240601e5  addiu       $a2, $zero, 0x1E5
    ctx->pc = 0x2195c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 485));
    // 0x2195c8: 0x25ef6138  addiu       $t7, $t7, 0x6138
    ctx->pc = 0x2195c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24888));
    // 0x2195cc: 0xae0f0ecc  sw          $t7, 0xECC($s0)
    ctx->pc = 0x2195ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3788), GPR_U32(ctx, 15));
    // 0x2195d0: 0x8fa4007c  lw          $a0, 0x7C($sp)
    ctx->pc = 0x2195d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x2195d4: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x2195D4u;
    SET_GPR_U32(ctx, 31, 0x2195DCu);
    ctx->pc = 0x2195D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2195D4u;
    // 0x2195d8: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x2195D4u, 0x2195DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2195DCu;
label_2195dc:
    // 0x2195dc: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x2195dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2195e0: 0x240601e9  addiu       $a2, $zero, 0x1E9
    ctx->pc = 0x2195e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 489));
    // 0x2195e4: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x2195E4u;
    SET_GPR_U32(ctx, 31, 0x2195ECu);
    ctx->pc = 0x2195E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2195E4u;
    // 0x2195e8: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x2195E4u, 0x2195ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2195ECu;
label_2195ec:
    // 0x2195ec: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x2195ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x2195f0: 0x240601ed  addiu       $a2, $zero, 0x1ED
    ctx->pc = 0x2195f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 493));
    // 0x2195f4: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x2195F4u;
    SET_GPR_U32(ctx, 31, 0x2195FCu);
    ctx->pc = 0x2195F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2195F4u;
    // 0x2195f8: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x2195F4u, 0x2195FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2195FCu;
label_2195fc:
    // 0x2195fc: 0x8fa40088  lw          $a0, 0x88($sp)
    ctx->pc = 0x2195fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x219600: 0x240601f1  addiu       $a2, $zero, 0x1F1
    ctx->pc = 0x219600u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 497));
    // 0x219604: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219604u;
    SET_GPR_U32(ctx, 31, 0x21960Cu);
    ctx->pc = 0x219608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219604u;
    // 0x219608: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219604u, 0x21960Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21960Cu;
label_21960c:
    // 0x21960c: 0x8fa4008c  lw          $a0, 0x8C($sp)
    ctx->pc = 0x21960cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x219610: 0x240601f5  addiu       $a2, $zero, 0x1F5
    ctx->pc = 0x219610u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 501));
    // 0x219614: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x219614u;
    SET_GPR_U32(ctx, 31, 0x21961Cu);
    ctx->pc = 0x219618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219614u;
    // 0x219618: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x219614u, 0x21961Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21961Cu;
label_21961c:
    // 0x21961c: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x21961cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x219620: 0x240601f7  addiu       $a2, $zero, 0x1F7
    ctx->pc = 0x219620u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 503));
    // 0x219624: 0x25ad6138  addiu       $t5, $t5, 0x6138
    ctx->pc = 0x219624u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 24888));
    // 0x219628: 0xae0d0f1c  sw          $t5, 0xF1C($s0)
    ctx->pc = 0x219628u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3868), GPR_U32(ctx, 13));
    // 0x21962c: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x21962cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x219630: 0xc04e5a4  jal         func_139690
    ctx->pc = 0x219630u;
    SET_GPR_U32(ctx, 31, 0x219638u);
    ctx->pc = 0x219634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219630u;
    // 0x219634: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139690u, 0x219630u, 0x219638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219638u;
label_219638:
    // 0x219638: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x219638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x21963c: 0x240601fa  addiu       $a2, $zero, 0x1FA
    ctx->pc = 0x21963cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 506));
    // 0x219640: 0xc04e460  jal         func_139180
    ctx->pc = 0x219640u;
    SET_GPR_U32(ctx, 31, 0x219648u);
    ctx->pc = 0x219644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219640u;
    // 0x219644: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139180u, 0x219640u, 0x219648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219648u;
label_219648:
    // 0x219648: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x219648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x21964c: 0x240601fe  addiu       $a2, $zero, 0x1FE
    ctx->pc = 0x21964cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 510));
    // 0x219650: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219650u;
    SET_GPR_U32(ctx, 31, 0x219658u);
    ctx->pc = 0x219654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219650u;
    // 0x219654: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219650u, 0x219658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219658u;
label_219658:
    // 0x219658: 0x8fa4009c  lw          $a0, 0x9C($sp)
    ctx->pc = 0x219658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x21965c: 0x24060202  addiu       $a2, $zero, 0x202
    ctx->pc = 0x21965cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 514));
    // 0x219660: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219660u;
    SET_GPR_U32(ctx, 31, 0x219668u);
    ctx->pc = 0x219664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219660u;
    // 0x219664: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219660u, 0x219668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219668u;
label_219668:
    // 0x219668: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x219668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21966c: 0x24060206  addiu       $a2, $zero, 0x206
    ctx->pc = 0x21966cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 518));
    // 0x219670: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x219670u;
    SET_GPR_U32(ctx, 31, 0x219678u);
    ctx->pc = 0x219674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219670u;
    // 0x219674: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x219670u, 0x219678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219678u;
label_219678:
    // 0x219678: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x219678u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x21967c: 0x24060208  addiu       $a2, $zero, 0x208
    ctx->pc = 0x21967cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 520));
    // 0x219680: 0x25ce6138  addiu       $t6, $t6, 0x6138
    ctx->pc = 0x219680u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24888));
    // 0x219684: 0xae0e0f6c  sw          $t6, 0xF6C($s0)
    ctx->pc = 0x219684u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3948), GPR_U32(ctx, 14));
    // 0x219688: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x219688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x21968c: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x21968Cu;
    SET_GPR_U32(ctx, 31, 0x219694u);
    ctx->pc = 0x219690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21968Cu;
    // 0x219690: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x21968Cu, 0x219694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219694u;
label_219694:
    // 0x219694: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x219694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x219698: 0x2406020c  addiu       $a2, $zero, 0x20C
    ctx->pc = 0x219698u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 524));
    // 0x21969c: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x21969Cu;
    SET_GPR_U32(ctx, 31, 0x2196A4u);
    ctx->pc = 0x2196A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21969Cu;
    // 0x2196a0: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x21969Cu, 0x2196A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2196A4u;
label_2196a4:
    // 0x2196a4: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x2196a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x2196a8: 0x24060210  addiu       $a2, $zero, 0x210
    ctx->pc = 0x2196a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 528));
    // 0x2196ac: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x2196ACu;
    SET_GPR_U32(ctx, 31, 0x2196B4u);
    ctx->pc = 0x2196B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2196ACu;
    // 0x2196b0: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x2196ACu, 0x2196B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2196B4u;
label_2196b4:
    // 0x2196b4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2196b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x2196b8: 0x24060212  addiu       $a2, $zero, 0x212
    ctx->pc = 0x2196b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 530));
    // 0x2196bc: 0x25ef6138  addiu       $t7, $t7, 0x6138
    ctx->pc = 0x2196bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24888));
    // 0x2196c0: 0xae0f0f9c  sw          $t7, 0xF9C($s0)
    ctx->pc = 0x2196c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3996), GPR_U32(ctx, 15));
    // 0x2196c4: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x2196c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2196c8: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x2196C8u;
    SET_GPR_U32(ctx, 31, 0x2196D0u);
    ctx->pc = 0x2196CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2196C8u;
    // 0x2196cc: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x2196C8u, 0x2196D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2196D0u;
label_2196d0:
    // 0x2196d0: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x2196d0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x2196d4: 0x24060214  addiu       $a2, $zero, 0x214
    ctx->pc = 0x2196d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 532));
    // 0x2196d8: 0x25ad6138  addiu       $t5, $t5, 0x6138
    ctx->pc = 0x2196d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 24888));
    // 0x2196dc: 0xae0d0fac  sw          $t5, 0xFAC($s0)
    ctx->pc = 0x2196dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4012), GPR_U32(ctx, 13));
    // 0x2196e0: 0x8fa400b4  lw          $a0, 0xB4($sp)
    ctx->pc = 0x2196e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x2196e4: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x2196E4u;
    SET_GPR_U32(ctx, 31, 0x2196ECu);
    ctx->pc = 0x2196E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2196E4u;
    // 0x2196e8: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x2196E4u, 0x2196ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2196ECu;
label_2196ec:
    // 0x2196ec: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x2196ecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x2196f0: 0x24060216  addiu       $a2, $zero, 0x216
    ctx->pc = 0x2196f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 534));
    // 0x2196f4: 0x25ce6138  addiu       $t6, $t6, 0x6138
    ctx->pc = 0x2196f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24888));
    // 0x2196f8: 0xae0e0fbc  sw          $t6, 0xFBC($s0)
    ctx->pc = 0x2196f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4028), GPR_U32(ctx, 14));
    // 0x2196fc: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x2196fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x219700: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x219700u;
    SET_GPR_U32(ctx, 31, 0x219708u);
    ctx->pc = 0x219704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219700u;
    // 0x219704: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x219700u, 0x219708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219708u;
label_219708:
    // 0x219708: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x219708u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21970c: 0x24060218  addiu       $a2, $zero, 0x218
    ctx->pc = 0x21970cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 536));
    // 0x219710: 0x25ef6138  addiu       $t7, $t7, 0x6138
    ctx->pc = 0x219710u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24888));
    // 0x219714: 0xae0f0fcc  sw          $t7, 0xFCC($s0)
    ctx->pc = 0x219714u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4044), GPR_U32(ctx, 15));
    // 0x219718: 0x8fa400bc  lw          $a0, 0xBC($sp)
    ctx->pc = 0x219718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x21971c: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x21971Cu;
    SET_GPR_U32(ctx, 31, 0x219724u);
    ctx->pc = 0x219720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21971Cu;
    // 0x219720: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x21971Cu, 0x219724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219724u;
label_219724:
    // 0x219724: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x219724u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x219728: 0x2406021a  addiu       $a2, $zero, 0x21A
    ctx->pc = 0x219728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 538));
    // 0x21972c: 0x25ad6138  addiu       $t5, $t5, 0x6138
    ctx->pc = 0x21972cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 24888));
    // 0x219730: 0xae0d0fdc  sw          $t5, 0xFDC($s0)
    ctx->pc = 0x219730u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4060), GPR_U32(ctx, 13));
    // 0x219734: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x219734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x219738: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x219738u;
    SET_GPR_U32(ctx, 31, 0x219740u);
    ctx->pc = 0x21973Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219738u;
    // 0x21973c: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x219738u, 0x219740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219740u;
label_219740:
    // 0x219740: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x219740u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x219744: 0x2406021c  addiu       $a2, $zero, 0x21C
    ctx->pc = 0x219744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 540));
    // 0x219748: 0x25ce6138  addiu       $t6, $t6, 0x6138
    ctx->pc = 0x219748u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24888));
    // 0x21974c: 0xae0e0fec  sw          $t6, 0xFEC($s0)
    ctx->pc = 0x21974cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4076), GPR_U32(ctx, 14));
    // 0x219750: 0x8fa400c4  lw          $a0, 0xC4($sp)
    ctx->pc = 0x219750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x219754: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x219754u;
    SET_GPR_U32(ctx, 31, 0x21975Cu);
    ctx->pc = 0x219758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219754u;
    // 0x219758: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x219754u, 0x21975Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21975Cu;
label_21975c:
    // 0x21975c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21975cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x219760: 0x2406021e  addiu       $a2, $zero, 0x21E
    ctx->pc = 0x219760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 542));
    // 0x219764: 0x25ef6138  addiu       $t7, $t7, 0x6138
    ctx->pc = 0x219764u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24888));
    // 0x219768: 0xae0f0ffc  sw          $t7, 0xFFC($s0)
    ctx->pc = 0x219768u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4092), GPR_U32(ctx, 15));
    // 0x21976c: 0x8fa400c8  lw          $a0, 0xC8($sp)
    ctx->pc = 0x21976cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x219770: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x219770u;
    SET_GPR_U32(ctx, 31, 0x219778u);
    ctx->pc = 0x219774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219770u;
    // 0x219774: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x219770u, 0x219778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219778u;
label_219778:
    // 0x219778: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x219778u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x21977c: 0x24060220  addiu       $a2, $zero, 0x220
    ctx->pc = 0x21977cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
    // 0x219780: 0x25ad6138  addiu       $t5, $t5, 0x6138
    ctx->pc = 0x219780u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 24888));
    // 0x219784: 0xae0d100c  sw          $t5, 0x100C($s0)
    ctx->pc = 0x219784u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4108), GPR_U32(ctx, 13));
    // 0x219788: 0x8fa400cc  lw          $a0, 0xCC($sp)
    ctx->pc = 0x219788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x21978c: 0xc04e618  jal         func_139860
    ctx->pc = 0x21978Cu;
    SET_GPR_U32(ctx, 31, 0x219794u);
    ctx->pc = 0x219790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21978Cu;
    // 0x219790: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139860u, 0x21978Cu, 0x219794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219794u;
label_219794:
    // 0x219794: 0x8fa50064  lw          $a1, 0x64($sp)
    ctx->pc = 0x219794u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x219798: 0x24060223  addiu       $a2, $zero, 0x223
    ctx->pc = 0x219798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 547));
    // 0x21979c: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x21979Cu;
    SET_GPR_U32(ctx, 31, 0x2197A4u);
    ctx->pc = 0x2197A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21979Cu;
    // 0x2197a0: 0x8fa400d0  lw          $a0, 0xD0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x21979Cu, 0x2197A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2197A4u;
label_2197a4:
    // 0x2197a4: 0x8fa400d4  lw          $a0, 0xD4($sp)
    ctx->pc = 0x2197a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x2197a8: 0x2406022a  addiu       $a2, $zero, 0x22A
    ctx->pc = 0x2197a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 554));
    // 0x2197ac: 0xc04e460  jal         func_139180
    ctx->pc = 0x2197ACu;
    SET_GPR_U32(ctx, 31, 0x2197B4u);
    ctx->pc = 0x2197B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2197ACu;
    // 0x2197b0: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139180u, 0x2197ACu, 0x2197B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2197B4u;
label_2197b4:
    // 0x2197b4: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x2197b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x2197b8: 0x2406022e  addiu       $a2, $zero, 0x22E
    ctx->pc = 0x2197b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 558));
    // 0x2197bc: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x2197BCu;
    SET_GPR_U32(ctx, 31, 0x2197C4u);
    ctx->pc = 0x2197C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2197BCu;
    // 0x2197c0: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x2197BCu, 0x2197C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2197C4u;
label_2197c4:
    // 0x2197c4: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x2197c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2197c8: 0x24060232  addiu       $a2, $zero, 0x232
    ctx->pc = 0x2197c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 562));
    // 0x2197cc: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x2197CCu;
    SET_GPR_U32(ctx, 31, 0x2197D4u);
    ctx->pc = 0x2197D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2197CCu;
    // 0x2197d0: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x2197CCu, 0x2197D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2197D4u;
label_2197d4:
    // 0x2197d4: 0x8fa400e4  lw          $a0, 0xE4($sp)
    ctx->pc = 0x2197d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x2197d8: 0x24060236  addiu       $a2, $zero, 0x236
    ctx->pc = 0x2197d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 566));
    // 0x2197dc: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x2197DCu;
    SET_GPR_U32(ctx, 31, 0x2197E4u);
    ctx->pc = 0x2197E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2197DCu;
    // 0x2197e0: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x2197DCu, 0x2197E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2197E4u;
label_2197e4:
    // 0x2197e4: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x2197e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x2197e8: 0x24060238  addiu       $a2, $zero, 0x238
    ctx->pc = 0x2197e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 568));
    // 0x2197ec: 0x25ce6138  addiu       $t6, $t6, 0x6138
    ctx->pc = 0x2197ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24888));
    // 0x2197f0: 0xae0e106c  sw          $t6, 0x106C($s0)
    ctx->pc = 0x2197f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4204), GPR_U32(ctx, 14));
    // 0x2197f4: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x2197f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x2197f8: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x2197F8u;
    SET_GPR_U32(ctx, 31, 0x219800u);
    ctx->pc = 0x2197FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2197F8u;
    // 0x2197fc: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x2197F8u, 0x219800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219800u;
label_219800:
    // 0x219800: 0x8fa400ec  lw          $a0, 0xEC($sp)
    ctx->pc = 0x219800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x219804: 0x2406023c  addiu       $a2, $zero, 0x23C
    ctx->pc = 0x219804u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 572));
    // 0x219808: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219808u;
    SET_GPR_U32(ctx, 31, 0x219810u);
    ctx->pc = 0x21980Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219808u;
    // 0x21980c: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219808u, 0x219810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219810u;
label_219810:
    // 0x219810: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x219810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x219814: 0x24060240  addiu       $a2, $zero, 0x240
    ctx->pc = 0x219814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 576));
    // 0x219818: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219818u;
    SET_GPR_U32(ctx, 31, 0x219820u);
    ctx->pc = 0x21981Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219818u;
    // 0x21981c: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219818u, 0x219820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219820u;
label_219820:
    // 0x219820: 0x8fa400f4  lw          $a0, 0xF4($sp)
    ctx->pc = 0x219820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x219824: 0x24060244  addiu       $a2, $zero, 0x244
    ctx->pc = 0x219824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 580));
    // 0x219828: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219828u;
    SET_GPR_U32(ctx, 31, 0x219830u);
    ctx->pc = 0x21982Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219828u;
    // 0x21982c: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219828u, 0x219830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219830u;
label_219830:
    // 0x219830: 0x8fa400f8  lw          $a0, 0xF8($sp)
    ctx->pc = 0x219830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x219834: 0x24060248  addiu       $a2, $zero, 0x248
    ctx->pc = 0x219834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
    // 0x219838: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x219838u;
    SET_GPR_U32(ctx, 31, 0x219840u);
    ctx->pc = 0x21983Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219838u;
    // 0x21983c: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x219838u, 0x219840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219840u;
label_219840:
    // 0x219840: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x219840u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x219844: 0x2406024a  addiu       $a2, $zero, 0x24A
    ctx->pc = 0x219844u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 586));
    // 0x219848: 0x25ef6138  addiu       $t7, $t7, 0x6138
    ctx->pc = 0x219848u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24888));
    // 0x21984c: 0xae0f10bc  sw          $t7, 0x10BC($s0)
    ctx->pc = 0x21984cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4284), GPR_U32(ctx, 15));
    // 0x219850: 0x8fa400fc  lw          $a0, 0xFC($sp)
    ctx->pc = 0x219850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x219854: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219854u;
    SET_GPR_U32(ctx, 31, 0x21985Cu);
    ctx->pc = 0x219858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219854u;
    // 0x219858: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219854u, 0x21985Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21985Cu;
label_21985c:
    // 0x21985c: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x21985cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x219860: 0x2406024e  addiu       $a2, $zero, 0x24E
    ctx->pc = 0x219860u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 590));
    // 0x219864: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219864u;
    SET_GPR_U32(ctx, 31, 0x21986Cu);
    ctx->pc = 0x219868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219864u;
    // 0x219868: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219864u, 0x21986Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21986Cu;
label_21986c:
    // 0x21986c: 0x8fa40104  lw          $a0, 0x104($sp)
    ctx->pc = 0x21986cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x219870: 0x24060252  addiu       $a2, $zero, 0x252
    ctx->pc = 0x219870u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 594));
    // 0x219874: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219874u;
    SET_GPR_U32(ctx, 31, 0x21987Cu);
    ctx->pc = 0x219878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219874u;
    // 0x219878: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219874u, 0x21987Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21987Cu;
label_21987c:
    // 0x21987c: 0x8fa40108  lw          $a0, 0x108($sp)
    ctx->pc = 0x21987cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x219880: 0x24060256  addiu       $a2, $zero, 0x256
    ctx->pc = 0x219880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 598));
    // 0x219884: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219884u;
    SET_GPR_U32(ctx, 31, 0x21988Cu);
    ctx->pc = 0x219888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219884u;
    // 0x219888: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219884u, 0x21988Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21988Cu;
label_21988c:
    // 0x21988c: 0x8fa4010c  lw          $a0, 0x10C($sp)
    ctx->pc = 0x21988cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x219890: 0x2406025a  addiu       $a2, $zero, 0x25A
    ctx->pc = 0x219890u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 602));
    // 0x219894: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x219894u;
    SET_GPR_U32(ctx, 31, 0x21989Cu);
    ctx->pc = 0x219898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219894u;
    // 0x219898: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x219894u, 0x21989Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21989Cu;
label_21989c:
    // 0x21989c: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x21989cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x2198a0: 0x2406025c  addiu       $a2, $zero, 0x25C
    ctx->pc = 0x2198a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 604));
    // 0x2198a4: 0x25ad6138  addiu       $t5, $t5, 0x6138
    ctx->pc = 0x2198a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 24888));
    // 0x2198a8: 0xae0d110c  sw          $t5, 0x110C($s0)
    ctx->pc = 0x2198a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4364), GPR_U32(ctx, 13));
    // 0x2198ac: 0x8fa40110  lw          $a0, 0x110($sp)
    ctx->pc = 0x2198acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2198b0: 0xc04e5a4  jal         func_139690
    ctx->pc = 0x2198B0u;
    SET_GPR_U32(ctx, 31, 0x2198B8u);
    ctx->pc = 0x2198B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2198B0u;
    // 0x2198b4: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139690u, 0x2198B0u, 0x2198B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2198B8u;
label_2198b8:
    // 0x2198b8: 0x8fa40114  lw          $a0, 0x114($sp)
    ctx->pc = 0x2198b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x2198bc: 0x2406025f  addiu       $a2, $zero, 0x25F
    ctx->pc = 0x2198bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 607));
    // 0x2198c0: 0xc04e460  jal         func_139180
    ctx->pc = 0x2198C0u;
    SET_GPR_U32(ctx, 31, 0x2198C8u);
    ctx->pc = 0x2198C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2198C0u;
    // 0x2198c4: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139180u, 0x2198C0u, 0x2198C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2198C8u;
label_2198c8:
    // 0x2198c8: 0x8fa40118  lw          $a0, 0x118($sp)
    ctx->pc = 0x2198c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x2198cc: 0x24060263  addiu       $a2, $zero, 0x263
    ctx->pc = 0x2198ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 611));
    // 0x2198d0: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x2198D0u;
    SET_GPR_U32(ctx, 31, 0x2198D8u);
    ctx->pc = 0x2198D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2198D0u;
    // 0x2198d4: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x2198D0u, 0x2198D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2198D8u;
label_2198d8:
    // 0x2198d8: 0x8fa4011c  lw          $a0, 0x11C($sp)
    ctx->pc = 0x2198d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x2198dc: 0x24060267  addiu       $a2, $zero, 0x267
    ctx->pc = 0x2198dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 615));
    // 0x2198e0: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x2198E0u;
    SET_GPR_U32(ctx, 31, 0x2198E8u);
    ctx->pc = 0x2198E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2198E0u;
    // 0x2198e4: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x2198E0u, 0x2198E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2198E8u;
label_2198e8:
    // 0x2198e8: 0x8fa40120  lw          $a0, 0x120($sp)
    ctx->pc = 0x2198e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2198ec: 0x2406026b  addiu       $a2, $zero, 0x26B
    ctx->pc = 0x2198ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 619));
    // 0x2198f0: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x2198F0u;
    SET_GPR_U32(ctx, 31, 0x2198F8u);
    ctx->pc = 0x2198F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2198F0u;
    // 0x2198f4: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x2198F0u, 0x2198F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2198F8u;
label_2198f8:
    // 0x2198f8: 0x8fa40124  lw          $a0, 0x124($sp)
    ctx->pc = 0x2198f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x2198fc: 0x2406026f  addiu       $a2, $zero, 0x26F
    ctx->pc = 0x2198fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 623));
    // 0x219900: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219900u;
    SET_GPR_U32(ctx, 31, 0x219908u);
    ctx->pc = 0x219904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219900u;
    // 0x219904: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219900u, 0x219908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219908u;
label_219908:
    // 0x219908: 0x8fa40128  lw          $a0, 0x128($sp)
    ctx->pc = 0x219908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x21990c: 0x24060273  addiu       $a2, $zero, 0x273
    ctx->pc = 0x21990cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 627));
    // 0x219910: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x219910u;
    SET_GPR_U32(ctx, 31, 0x219918u);
    ctx->pc = 0x219914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219910u;
    // 0x219914: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x219910u, 0x219918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219918u;
label_219918:
    // 0x219918: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x219918u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x21991c: 0x24060275  addiu       $a2, $zero, 0x275
    ctx->pc = 0x21991cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 629));
    // 0x219920: 0x25ce6138  addiu       $t6, $t6, 0x6138
    ctx->pc = 0x219920u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24888));
    // 0x219924: 0xae0e117c  sw          $t6, 0x117C($s0)
    ctx->pc = 0x219924u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4476), GPR_U32(ctx, 14));
    // 0x219928: 0x8fa4012c  lw          $a0, 0x12C($sp)
    ctx->pc = 0x219928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x21992c: 0xc04e618  jal         func_139860
    ctx->pc = 0x21992Cu;
    SET_GPR_U32(ctx, 31, 0x219934u);
    ctx->pc = 0x219930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21992Cu;
    // 0x219930: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139860u, 0x21992Cu, 0x219934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219934u;
label_219934:
    // 0x219934: 0x8fa40130  lw          $a0, 0x130($sp)
    ctx->pc = 0x219934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x219938: 0x24060278  addiu       $a2, $zero, 0x278
    ctx->pc = 0x219938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 632));
    // 0x21993c: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x21993Cu;
    SET_GPR_U32(ctx, 31, 0x219944u);
    ctx->pc = 0x219940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21993Cu;
    // 0x219940: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x21993Cu, 0x219944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219944u;
label_219944:
    // 0x219944: 0x8fa40134  lw          $a0, 0x134($sp)
    ctx->pc = 0x219944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x219948: 0x2406027f  addiu       $a2, $zero, 0x27F
    ctx->pc = 0x219948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 639));
    // 0x21994c: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x21994Cu;
    SET_GPR_U32(ctx, 31, 0x219954u);
    ctx->pc = 0x219950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21994Cu;
    // 0x219950: 0x8fa50138  lw          $a1, 0x138($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x21994Cu, 0x219954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219954u;
label_219954:
    // 0x219954: 0x8fa4013c  lw          $a0, 0x13C($sp)
    ctx->pc = 0x219954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x219958: 0x24060282  addiu       $a2, $zero, 0x282
    ctx->pc = 0x219958u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 642));
    // 0x21995c: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x21995Cu;
    SET_GPR_U32(ctx, 31, 0x219964u);
    ctx->pc = 0x219960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21995Cu;
    // 0x219960: 0x8fa50138  lw          $a1, 0x138($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x21995Cu, 0x219964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219964u;
label_219964:
    // 0x219964: 0x8fa40140  lw          $a0, 0x140($sp)
    ctx->pc = 0x219964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x219968: 0x24060285  addiu       $a2, $zero, 0x285
    ctx->pc = 0x219968u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 645));
    // 0x21996c: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x21996Cu;
    SET_GPR_U32(ctx, 31, 0x219974u);
    ctx->pc = 0x219970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21996Cu;
    // 0x219970: 0x8fa50138  lw          $a1, 0x138($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x21996Cu, 0x219974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219974u;
label_219974:
    // 0x219974: 0x8fa40144  lw          $a0, 0x144($sp)
    ctx->pc = 0x219974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x219978: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x219978u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21997c: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x21997Cu;
    SET_GPR_U32(ctx, 31, 0x219984u);
    ctx->pc = 0x219980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21997Cu;
    // 0x219980: 0x8fa50138  lw          $a1, 0x138($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x21997Cu, 0x219984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219984u;
label_219984:
    // 0x219984: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x219984u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x219988: 0x24060288  addiu       $a2, $zero, 0x288
    ctx->pc = 0x219988u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 648));
    // 0x21998c: 0x25ef6138  addiu       $t7, $t7, 0x6138
    ctx->pc = 0x21998cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24888));
    // 0x219990: 0xae0f11dc  sw          $t7, 0x11DC($s0)
    ctx->pc = 0x219990u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4572), GPR_U32(ctx, 15));
    // 0x219994: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x219994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x219998: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219998u;
    SET_GPR_U32(ctx, 31, 0x2199A0u);
    ctx->pc = 0x21999Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219998u;
    // 0x21999c: 0x8fa50138  lw          $a1, 0x138($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219998u, 0x2199A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2199A0u;
label_2199a0:
    // 0x2199a0: 0x8fa4014c  lw          $a0, 0x14C($sp)
    ctx->pc = 0x2199a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x2199a4: 0x2406028b  addiu       $a2, $zero, 0x28B
    ctx->pc = 0x2199a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 651));
    // 0x2199a8: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x2199A8u;
    SET_GPR_U32(ctx, 31, 0x2199B0u);
    ctx->pc = 0x2199ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2199A8u;
    // 0x2199ac: 0x8fa50138  lw          $a1, 0x138($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x2199A8u, 0x2199B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2199B0u;
label_2199b0:
    // 0x2199b0: 0x8fa50138  lw          $a1, 0x138($sp)
    ctx->pc = 0x2199b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x2199b4: 0x2604120c  addiu       $a0, $s0, 0x120C
    ctx->pc = 0x2199b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4620));
    // 0x2199b8: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x2199B8u;
    SET_GPR_U32(ctx, 31, 0x2199C0u);
    ctx->pc = 0x2199BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2199B8u;
    // 0x2199bc: 0x2406028e  addiu       $a2, $zero, 0x28E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 654));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x2199B8u, 0x2199C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2199C0u;
label_2199c0:
    // 0x2199c0: 0x8fa50138  lw          $a1, 0x138($sp)
    ctx->pc = 0x2199c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x2199c4: 0x2604121c  addiu       $a0, $s0, 0x121C
    ctx->pc = 0x2199c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4636));
    // 0x2199c8: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x2199C8u;
    SET_GPR_U32(ctx, 31, 0x2199D0u);
    ctx->pc = 0x2199CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2199C8u;
    // 0x2199cc: 0x24060291  addiu       $a2, $zero, 0x291 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 657));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x2199C8u, 0x2199D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2199D0u;
label_2199d0:
    // 0x2199d0: 0x8fa50138  lw          $a1, 0x138($sp)
    ctx->pc = 0x2199d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x2199d4: 0x2604122c  addiu       $a0, $s0, 0x122C
    ctx->pc = 0x2199d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4652));
    // 0x2199d8: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x2199D8u;
    SET_GPR_U32(ctx, 31, 0x2199E0u);
    ctx->pc = 0x2199DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2199D8u;
    // 0x2199dc: 0x24060294  addiu       $a2, $zero, 0x294 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x2199D8u, 0x2199E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2199E0u;
label_2199e0:
    // 0x2199e0: 0x8fa50138  lw          $a1, 0x138($sp)
    ctx->pc = 0x2199e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x2199e4: 0x2604123c  addiu       $a0, $s0, 0x123C
    ctx->pc = 0x2199e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4668));
    // 0x2199e8: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x2199E8u;
    SET_GPR_U32(ctx, 31, 0x2199F0u);
    ctx->pc = 0x2199ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2199E8u;
    // 0x2199ec: 0x24060297  addiu       $a2, $zero, 0x297 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 663));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x2199E8u, 0x2199F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2199F0u;
label_2199f0:
    // 0x2199f0: 0x8fa50138  lw          $a1, 0x138($sp)
    ctx->pc = 0x2199f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x2199f4: 0x2604124c  addiu       $a0, $s0, 0x124C
    ctx->pc = 0x2199f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4684));
    // 0x2199f8: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x2199F8u;
    SET_GPR_U32(ctx, 31, 0x219A00u);
    ctx->pc = 0x2199FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2199F8u;
    // 0x2199fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x2199F8u, 0x219A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219A00u;
label_219a00:
    // 0x219a00: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x219a00u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x219a04: 0x2604125c  addiu       $a0, $s0, 0x125C
    ctx->pc = 0x219a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4700));
    // 0x219a08: 0x25ad6138  addiu       $t5, $t5, 0x6138
    ctx->pc = 0x219a08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 24888));
    // 0x219a0c: 0x2406029a  addiu       $a2, $zero, 0x29A
    ctx->pc = 0x219a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 666));
    // 0x219a10: 0xae0d124c  sw          $t5, 0x124C($s0)
    ctx->pc = 0x219a10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4684), GPR_U32(ctx, 13));
    // 0x219a14: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x219A14u;
    SET_GPR_U32(ctx, 31, 0x219A1Cu);
    ctx->pc = 0x219A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219A14u;
    // 0x219a18: 0x8fa50138  lw          $a1, 0x138($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x219A14u, 0x219A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219A1Cu;
label_219a1c:
    // 0x219a1c: 0x8fa50150  lw          $a1, 0x150($sp)
    ctx->pc = 0x219a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x219a20: 0x2604126c  addiu       $a0, $s0, 0x126C
    ctx->pc = 0x219a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4716));
    // 0x219a24: 0xc04e460  jal         func_139180
    ctx->pc = 0x219A24u;
    SET_GPR_U32(ctx, 31, 0x219A2Cu);
    ctx->pc = 0x219A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219A24u;
    // 0x219a28: 0x240602a1  addiu       $a2, $zero, 0x2A1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 673));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139180u, 0x219A24u, 0x219A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219A2Cu;
label_219a2c:
    // 0x219a2c: 0x8fa50150  lw          $a1, 0x150($sp)
    ctx->pc = 0x219a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x219a30: 0x2604127c  addiu       $a0, $s0, 0x127C
    ctx->pc = 0x219a30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4732));
    // 0x219a34: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x219A34u;
    SET_GPR_U32(ctx, 31, 0x219A3Cu);
    ctx->pc = 0x219A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219A34u;
    // 0x219a38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x219A34u, 0x219A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219A3Cu;
label_219a3c:
    // 0x219a3c: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x219a3cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x219a40: 0x2604128c  addiu       $a0, $s0, 0x128C
    ctx->pc = 0x219a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4748));
    // 0x219a44: 0x25ce6138  addiu       $t6, $t6, 0x6138
    ctx->pc = 0x219a44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24888));
    // 0x219a48: 0x240602a5  addiu       $a2, $zero, 0x2A5
    ctx->pc = 0x219a48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 677));
    // 0x219a4c: 0xae0e127c  sw          $t6, 0x127C($s0)
    ctx->pc = 0x219a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4732), GPR_U32(ctx, 14));
    // 0x219a50: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219A50u;
    SET_GPR_U32(ctx, 31, 0x219A58u);
    ctx->pc = 0x219A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219A50u;
    // 0x219a54: 0x8fa50150  lw          $a1, 0x150($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219A50u, 0x219A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219A58u;
label_219a58:
    // 0x219a58: 0x8fa50150  lw          $a1, 0x150($sp)
    ctx->pc = 0x219a58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x219a5c: 0x2604129c  addiu       $a0, $s0, 0x129C
    ctx->pc = 0x219a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4764));
    // 0x219a60: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219A60u;
    SET_GPR_U32(ctx, 31, 0x219A68u);
    ctx->pc = 0x219A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219A60u;
    // 0x219a64: 0x240602a8  addiu       $a2, $zero, 0x2A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219A60u, 0x219A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219A68u;
label_219a68:
    // 0x219a68: 0x8fa50150  lw          $a1, 0x150($sp)
    ctx->pc = 0x219a68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x219a6c: 0x260412ac  addiu       $a0, $s0, 0x12AC
    ctx->pc = 0x219a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4780));
    // 0x219a70: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219A70u;
    SET_GPR_U32(ctx, 31, 0x219A78u);
    ctx->pc = 0x219A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219A70u;
    // 0x219a74: 0x240602ab  addiu       $a2, $zero, 0x2AB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 683));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219A70u, 0x219A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219A78u;
label_219a78:
    // 0x219a78: 0x8fa50150  lw          $a1, 0x150($sp)
    ctx->pc = 0x219a78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x219a7c: 0x260412bc  addiu       $a0, $s0, 0x12BC
    ctx->pc = 0x219a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4796));
    // 0x219a80: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x219A80u;
    SET_GPR_U32(ctx, 31, 0x219A88u);
    ctx->pc = 0x219A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219A80u;
    // 0x219a84: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x219A80u, 0x219A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219A88u;
label_219a88:
    // 0x219a88: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x219a88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x219a8c: 0x260412cc  addiu       $a0, $s0, 0x12CC
    ctx->pc = 0x219a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4812));
    // 0x219a90: 0x25ef6138  addiu       $t7, $t7, 0x6138
    ctx->pc = 0x219a90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24888));
    // 0x219a94: 0x240602ae  addiu       $a2, $zero, 0x2AE
    ctx->pc = 0x219a94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 686));
    // 0x219a98: 0xae0f12bc  sw          $t7, 0x12BC($s0)
    ctx->pc = 0x219a98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4796), GPR_U32(ctx, 15));
    // 0x219a9c: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219A9Cu;
    SET_GPR_U32(ctx, 31, 0x219AA4u);
    ctx->pc = 0x219AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219A9Cu;
    // 0x219aa0: 0x8fa50150  lw          $a1, 0x150($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219A9Cu, 0x219AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219AA4u;
label_219aa4:
    // 0x219aa4: 0x8fa50150  lw          $a1, 0x150($sp)
    ctx->pc = 0x219aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x219aa8: 0x260412dc  addiu       $a0, $s0, 0x12DC
    ctx->pc = 0x219aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4828));
    // 0x219aac: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219AACu;
    SET_GPR_U32(ctx, 31, 0x219AB4u);
    ctx->pc = 0x219AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219AACu;
    // 0x219ab0: 0x240602b1  addiu       $a2, $zero, 0x2B1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 689));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219AACu, 0x219AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219AB4u;
label_219ab4:
    // 0x219ab4: 0x8fa50150  lw          $a1, 0x150($sp)
    ctx->pc = 0x219ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x219ab8: 0x260412ec  addiu       $a0, $s0, 0x12EC
    ctx->pc = 0x219ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4844));
    // 0x219abc: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219ABCu;
    SET_GPR_U32(ctx, 31, 0x219AC4u);
    ctx->pc = 0x219AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219ABCu;
    // 0x219ac0: 0x240602b4  addiu       $a2, $zero, 0x2B4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 692));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219ABCu, 0x219AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219AC4u;
label_219ac4:
    // 0x219ac4: 0x8fa50150  lw          $a1, 0x150($sp)
    ctx->pc = 0x219ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x219ac8: 0x260412fc  addiu       $a0, $s0, 0x12FC
    ctx->pc = 0x219ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4860));
    // 0x219acc: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219ACCu;
    SET_GPR_U32(ctx, 31, 0x219AD4u);
    ctx->pc = 0x219AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219ACCu;
    // 0x219ad0: 0x240602b7  addiu       $a2, $zero, 0x2B7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 695));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219ACCu, 0x219AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219AD4u;
label_219ad4:
    // 0x219ad4: 0x8fa50150  lw          $a1, 0x150($sp)
    ctx->pc = 0x219ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x219ad8: 0x2604130c  addiu       $a0, $s0, 0x130C
    ctx->pc = 0x219ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4876));
    // 0x219adc: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219ADCu;
    SET_GPR_U32(ctx, 31, 0x219AE4u);
    ctx->pc = 0x219AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219ADCu;
    // 0x219ae0: 0x240602ba  addiu       $a2, $zero, 0x2BA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 698));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219ADCu, 0x219AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219AE4u;
label_219ae4:
    // 0x219ae4: 0x8fa50150  lw          $a1, 0x150($sp)
    ctx->pc = 0x219ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x219ae8: 0x2604131c  addiu       $a0, $s0, 0x131C
    ctx->pc = 0x219ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4892));
    // 0x219aec: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219AECu;
    SET_GPR_U32(ctx, 31, 0x219AF4u);
    ctx->pc = 0x219AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219AECu;
    // 0x219af0: 0x240602bd  addiu       $a2, $zero, 0x2BD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 701));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219AECu, 0x219AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219AF4u;
label_219af4:
    // 0x219af4: 0x8fa50150  lw          $a1, 0x150($sp)
    ctx->pc = 0x219af4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x219af8: 0x2604132c  addiu       $a0, $s0, 0x132C
    ctx->pc = 0x219af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4908));
    // 0x219afc: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x219AFCu;
    SET_GPR_U32(ctx, 31, 0x219B04u);
    ctx->pc = 0x219B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219AFCu;
    // 0x219b00: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x219AFCu, 0x219B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219B04u;
label_219b04:
    // 0x219b04: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x219b04u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x219b08: 0x2604133c  addiu       $a0, $s0, 0x133C
    ctx->pc = 0x219b08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4924));
    // 0x219b0c: 0x25ad6138  addiu       $t5, $t5, 0x6138
    ctx->pc = 0x219b0cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 24888));
    // 0x219b10: 0x240602c0  addiu       $a2, $zero, 0x2C0
    ctx->pc = 0x219b10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 704));
    // 0x219b14: 0xae0d132c  sw          $t5, 0x132C($s0)
    ctx->pc = 0x219b14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4908), GPR_U32(ctx, 13));
    // 0x219b18: 0xc04e5a4  jal         func_139690
    ctx->pc = 0x219B18u;
    SET_GPR_U32(ctx, 31, 0x219B20u);
    ctx->pc = 0x219B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219B18u;
    // 0x219b1c: 0x8fa50150  lw          $a1, 0x150($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139690u, 0x219B18u, 0x219B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219B20u;
label_219b20:
    // 0x219b20: 0x8fa50150  lw          $a1, 0x150($sp)
    ctx->pc = 0x219b20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x219b24: 0x2604134c  addiu       $a0, $s0, 0x134C
    ctx->pc = 0x219b24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4940));
    // 0x219b28: 0xc04e618  jal         func_139860
    ctx->pc = 0x219B28u;
    SET_GPR_U32(ctx, 31, 0x219B30u);
    ctx->pc = 0x219B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219B28u;
    // 0x219b2c: 0x240602c2  addiu       $a2, $zero, 0x2C2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 706));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139860u, 0x219B28u, 0x219B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219B30u;
label_219b30:
    // 0x219b30: 0x8fa50150  lw          $a1, 0x150($sp)
    ctx->pc = 0x219b30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x219b34: 0x2604135c  addiu       $a0, $s0, 0x135C
    ctx->pc = 0x219b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4956));
    // 0x219b38: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x219B38u;
    SET_GPR_U32(ctx, 31, 0x219B40u);
    ctx->pc = 0x219B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219B38u;
    // 0x219b3c: 0x240602c4  addiu       $a2, $zero, 0x2C4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 708));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x219B38u, 0x219B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219B40u;
label_219b40:
    // 0x219b40: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x219b40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x219b44: 0x2604136c  addiu       $a0, $s0, 0x136C
    ctx->pc = 0x219b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4972));
    // 0x219b48: 0xc04e460  jal         func_139180
    ctx->pc = 0x219B48u;
    SET_GPR_U32(ctx, 31, 0x219B50u);
    ctx->pc = 0x219B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219B48u;
    // 0x219b4c: 0x240602cb  addiu       $a2, $zero, 0x2CB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 715));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139180u, 0x219B48u, 0x219B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219B50u;
label_219b50:
    // 0x219b50: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x219b50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x219b54: 0x2604137c  addiu       $a0, $s0, 0x137C
    ctx->pc = 0x219b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4988));
    // 0x219b58: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x219B58u;
    SET_GPR_U32(ctx, 31, 0x219B60u);
    ctx->pc = 0x219B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219B58u;
    // 0x219b5c: 0x240602cf  addiu       $a2, $zero, 0x2CF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 719));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x219B58u, 0x219B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219B60u;
label_219b60:
    // 0x219b60: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x219b60u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x219b64: 0x2604138c  addiu       $a0, $s0, 0x138C
    ctx->pc = 0x219b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5004));
    // 0x219b68: 0x25ce6138  addiu       $t6, $t6, 0x6138
    ctx->pc = 0x219b68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24888));
    // 0x219b6c: 0x240602d1  addiu       $a2, $zero, 0x2D1
    ctx->pc = 0x219b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 721));
    // 0x219b70: 0xae0e137c  sw          $t6, 0x137C($s0)
    ctx->pc = 0x219b70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4988), GPR_U32(ctx, 14));
    // 0x219b74: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219B74u;
    SET_GPR_U32(ctx, 31, 0x219B7Cu);
    ctx->pc = 0x219B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219B74u;
    // 0x219b78: 0x8fa50154  lw          $a1, 0x154($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219B74u, 0x219B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219B7Cu;
label_219b7c:
    // 0x219b7c: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x219b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x219b80: 0x2604139c  addiu       $a0, $s0, 0x139C
    ctx->pc = 0x219b80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5020));
    // 0x219b84: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219B84u;
    SET_GPR_U32(ctx, 31, 0x219B8Cu);
    ctx->pc = 0x219B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219B84u;
    // 0x219b88: 0x240602d5  addiu       $a2, $zero, 0x2D5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 725));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219B84u, 0x219B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219B8Cu;
label_219b8c:
    // 0x219b8c: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x219b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x219b90: 0x260413ac  addiu       $a0, $s0, 0x13AC
    ctx->pc = 0x219b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5036));
    // 0x219b94: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219B94u;
    SET_GPR_U32(ctx, 31, 0x219B9Cu);
    ctx->pc = 0x219B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219B94u;
    // 0x219b98: 0x240602d9  addiu       $a2, $zero, 0x2D9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 729));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219B94u, 0x219B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219B9Cu;
label_219b9c:
    // 0x219b9c: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x219b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x219ba0: 0x260413bc  addiu       $a0, $s0, 0x13BC
    ctx->pc = 0x219ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5052));
    // 0x219ba4: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219BA4u;
    SET_GPR_U32(ctx, 31, 0x219BACu);
    ctx->pc = 0x219BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219BA4u;
    // 0x219ba8: 0x240602dd  addiu       $a2, $zero, 0x2DD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 733));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219BA4u, 0x219BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219BACu;
label_219bac:
    // 0x219bac: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x219bacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x219bb0: 0x260413cc  addiu       $a0, $s0, 0x13CC
    ctx->pc = 0x219bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5068));
    // 0x219bb4: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219BB4u;
    SET_GPR_U32(ctx, 31, 0x219BBCu);
    ctx->pc = 0x219BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219BB4u;
    // 0x219bb8: 0x240602e1  addiu       $a2, $zero, 0x2E1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 737));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219BB4u, 0x219BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219BBCu;
label_219bbc:
    // 0x219bbc: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x219bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x219bc0: 0x260413dc  addiu       $a0, $s0, 0x13DC
    ctx->pc = 0x219bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5084));
    // 0x219bc4: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219BC4u;
    SET_GPR_U32(ctx, 31, 0x219BCCu);
    ctx->pc = 0x219BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219BC4u;
    // 0x219bc8: 0x240602e5  addiu       $a2, $zero, 0x2E5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 741));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219BC4u, 0x219BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219BCCu;
label_219bcc:
    // 0x219bcc: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x219bccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x219bd0: 0x260413ec  addiu       $a0, $s0, 0x13EC
    ctx->pc = 0x219bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5100));
    // 0x219bd4: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219BD4u;
    SET_GPR_U32(ctx, 31, 0x219BDCu);
    ctx->pc = 0x219BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219BD4u;
    // 0x219bd8: 0x240602e9  addiu       $a2, $zero, 0x2E9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 745));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219BD4u, 0x219BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219BDCu;
label_219bdc:
    // 0x219bdc: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x219bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x219be0: 0x260413fc  addiu       $a0, $s0, 0x13FC
    ctx->pc = 0x219be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5116));
    // 0x219be4: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219BE4u;
    SET_GPR_U32(ctx, 31, 0x219BECu);
    ctx->pc = 0x219BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219BE4u;
    // 0x219be8: 0x240602ed  addiu       $a2, $zero, 0x2ED (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 749));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219BE4u, 0x219BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219BECu;
label_219bec:
    // 0x219bec: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x219becu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x219bf0: 0x2604140c  addiu       $a0, $s0, 0x140C
    ctx->pc = 0x219bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5132));
    // 0x219bf4: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219BF4u;
    SET_GPR_U32(ctx, 31, 0x219BFCu);
    ctx->pc = 0x219BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219BF4u;
    // 0x219bf8: 0x240602f1  addiu       $a2, $zero, 0x2F1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 753));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219BF4u, 0x219BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219BFCu;
label_219bfc:
    // 0x219bfc: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x219bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x219c00: 0x2604141c  addiu       $a0, $s0, 0x141C
    ctx->pc = 0x219c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5148));
    // 0x219c04: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219C04u;
    SET_GPR_U32(ctx, 31, 0x219C0Cu);
    ctx->pc = 0x219C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219C04u;
    // 0x219c08: 0x240602f5  addiu       $a2, $zero, 0x2F5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 757));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219C04u, 0x219C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219C0Cu;
label_219c0c:
    // 0x219c0c: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x219c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x219c10: 0x2604142c  addiu       $a0, $s0, 0x142C
    ctx->pc = 0x219c10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5164));
    // 0x219c14: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x219C14u;
    SET_GPR_U32(ctx, 31, 0x219C1Cu);
    ctx->pc = 0x219C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219C14u;
    // 0x219c18: 0x240602f9  addiu       $a2, $zero, 0x2F9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 761));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x219C14u, 0x219C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219C1Cu;
label_219c1c:
    // 0x219c1c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x219c1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x219c20: 0x2604143c  addiu       $a0, $s0, 0x143C
    ctx->pc = 0x219c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5180));
    // 0x219c24: 0x25ef6138  addiu       $t7, $t7, 0x6138
    ctx->pc = 0x219c24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24888));
    // 0x219c28: 0x240602fb  addiu       $a2, $zero, 0x2FB
    ctx->pc = 0x219c28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 763));
    // 0x219c2c: 0xae0f142c  sw          $t7, 0x142C($s0)
    ctx->pc = 0x219c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5164), GPR_U32(ctx, 15));
    // 0x219c30: 0xc04e5a4  jal         func_139690
    ctx->pc = 0x219C30u;
    SET_GPR_U32(ctx, 31, 0x219C38u);
    ctx->pc = 0x219C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219C30u;
    // 0x219c34: 0x8fa50154  lw          $a1, 0x154($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139690u, 0x219C30u, 0x219C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219C38u;
label_219c38:
    // 0x219c38: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x219c38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x219c3c: 0x2604144c  addiu       $a0, $s0, 0x144C
    ctx->pc = 0x219c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5196));
    // 0x219c40: 0xc04e460  jal         func_139180
    ctx->pc = 0x219C40u;
    SET_GPR_U32(ctx, 31, 0x219C48u);
    ctx->pc = 0x219C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219C40u;
    // 0x219c44: 0x240602fe  addiu       $a2, $zero, 0x2FE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 766));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139180u, 0x219C40u, 0x219C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219C48u;
label_219c48:
    // 0x219c48: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x219c48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x219c4c: 0x2604145c  addiu       $a0, $s0, 0x145C
    ctx->pc = 0x219c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5212));
    // 0x219c50: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x219C50u;
    SET_GPR_U32(ctx, 31, 0x219C58u);
    ctx->pc = 0x219C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219C50u;
    // 0x219c54: 0x24060302  addiu       $a2, $zero, 0x302 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 770));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x219C50u, 0x219C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219C58u;
label_219c58:
    // 0x219c58: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x219c58u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x219c5c: 0x2604146c  addiu       $a0, $s0, 0x146C
    ctx->pc = 0x219c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5228));
    // 0x219c60: 0x25ad6138  addiu       $t5, $t5, 0x6138
    ctx->pc = 0x219c60u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 24888));
    // 0x219c64: 0x24060304  addiu       $a2, $zero, 0x304
    ctx->pc = 0x219c64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 772));
    // 0x219c68: 0xae0d145c  sw          $t5, 0x145C($s0)
    ctx->pc = 0x219c68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5212), GPR_U32(ctx, 13));
    // 0x219c6c: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219C6Cu;
    SET_GPR_U32(ctx, 31, 0x219C74u);
    ctx->pc = 0x219C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219C6Cu;
    // 0x219c70: 0x8fa50154  lw          $a1, 0x154($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219C6Cu, 0x219C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219C74u;
label_219c74:
    // 0x219c74: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x219c74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x219c78: 0x2604147c  addiu       $a0, $s0, 0x147C
    ctx->pc = 0x219c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5244));
    // 0x219c7c: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219C7Cu;
    SET_GPR_U32(ctx, 31, 0x219C84u);
    ctx->pc = 0x219C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219C7Cu;
    // 0x219c80: 0x24060308  addiu       $a2, $zero, 0x308 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219C7Cu, 0x219C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219C84u;
label_219c84:
    // 0x219c84: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x219c84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x219c88: 0x2604148c  addiu       $a0, $s0, 0x148C
    ctx->pc = 0x219c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5260));
    // 0x219c8c: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219C8Cu;
    SET_GPR_U32(ctx, 31, 0x219C94u);
    ctx->pc = 0x219C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219C8Cu;
    // 0x219c90: 0x2406030c  addiu       $a2, $zero, 0x30C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 780));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219C8Cu, 0x219C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219C94u;
label_219c94:
    // 0x219c94: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x219c94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x219c98: 0x2604149c  addiu       $a0, $s0, 0x149C
    ctx->pc = 0x219c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5276));
    // 0x219c9c: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219C9Cu;
    SET_GPR_U32(ctx, 31, 0x219CA4u);
    ctx->pc = 0x219CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219C9Cu;
    // 0x219ca0: 0x24060310  addiu       $a2, $zero, 0x310 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219C9Cu, 0x219CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219CA4u;
label_219ca4:
    // 0x219ca4: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x219ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x219ca8: 0x260414ac  addiu       $a0, $s0, 0x14AC
    ctx->pc = 0x219ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5292));
    // 0x219cac: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219CACu;
    SET_GPR_U32(ctx, 31, 0x219CB4u);
    ctx->pc = 0x219CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219CACu;
    // 0x219cb0: 0x24060314  addiu       $a2, $zero, 0x314 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 788));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219CACu, 0x219CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219CB4u;
label_219cb4:
    // 0x219cb4: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x219cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x219cb8: 0x260414bc  addiu       $a0, $s0, 0x14BC
    ctx->pc = 0x219cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5308));
    // 0x219cbc: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219CBCu;
    SET_GPR_U32(ctx, 31, 0x219CC4u);
    ctx->pc = 0x219CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219CBCu;
    // 0x219cc0: 0x24060318  addiu       $a2, $zero, 0x318 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219CBCu, 0x219CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219CC4u;
label_219cc4:
    // 0x219cc4: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x219cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x219cc8: 0x260414cc  addiu       $a0, $s0, 0x14CC
    ctx->pc = 0x219cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5324));
    // 0x219ccc: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219CCCu;
    SET_GPR_U32(ctx, 31, 0x219CD4u);
    ctx->pc = 0x219CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219CCCu;
    // 0x219cd0: 0x2406031c  addiu       $a2, $zero, 0x31C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 796));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219CCCu, 0x219CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219CD4u;
label_219cd4:
    // 0x219cd4: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x219cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x219cd8: 0x260414dc  addiu       $a0, $s0, 0x14DC
    ctx->pc = 0x219cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5340));
    // 0x219cdc: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219CDCu;
    SET_GPR_U32(ctx, 31, 0x219CE4u);
    ctx->pc = 0x219CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219CDCu;
    // 0x219ce0: 0x24060320  addiu       $a2, $zero, 0x320 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219CDCu, 0x219CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219CE4u;
label_219ce4:
    // 0x219ce4: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x219ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x219ce8: 0x260414ec  addiu       $a0, $s0, 0x14EC
    ctx->pc = 0x219ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5356));
    // 0x219cec: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219CECu;
    SET_GPR_U32(ctx, 31, 0x219CF4u);
    ctx->pc = 0x219CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219CECu;
    // 0x219cf0: 0x24060324  addiu       $a2, $zero, 0x324 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 804));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219CECu, 0x219CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219CF4u;
label_219cf4:
    // 0x219cf4: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x219cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x219cf8: 0x260414fc  addiu       $a0, $s0, 0x14FC
    ctx->pc = 0x219cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5372));
    // 0x219cfc: 0xc04e4f4  jal         func_1393D0
    ctx->pc = 0x219CFCu;
    SET_GPR_U32(ctx, 31, 0x219D04u);
    ctx->pc = 0x219D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219CFCu;
    // 0x219d00: 0x24060328  addiu       $a2, $zero, 0x328 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1393D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393D0u, 0x219CFCu, 0x219D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219D04u;
label_219d04:
    // 0x219d04: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x219d04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x219d08: 0x2604150c  addiu       $a0, $s0, 0x150C
    ctx->pc = 0x219d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5388));
    // 0x219d0c: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x219D0Cu;
    SET_GPR_U32(ctx, 31, 0x219D14u);
    ctx->pc = 0x219D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219D0Cu;
    // 0x219d10: 0x2406032c  addiu       $a2, $zero, 0x32C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 812));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x219D0Cu, 0x219D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219D14u;
label_219d14:
    // 0x219d14: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x219d14u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x219d18: 0x2604151c  addiu       $a0, $s0, 0x151C
    ctx->pc = 0x219d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5404));
    // 0x219d1c: 0x25ce6138  addiu       $t6, $t6, 0x6138
    ctx->pc = 0x219d1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24888));
    // 0x219d20: 0x2406032e  addiu       $a2, $zero, 0x32E
    ctx->pc = 0x219d20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x219d24: 0xae0e150c  sw          $t6, 0x150C($s0)
    ctx->pc = 0x219d24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5388), GPR_U32(ctx, 14));
    // 0x219d28: 0xc04e618  jal         func_139860
    ctx->pc = 0x219D28u;
    SET_GPR_U32(ctx, 31, 0x219D30u);
    ctx->pc = 0x219D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219D28u;
    // 0x219d2c: 0x8fa50154  lw          $a1, 0x154($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139860u, 0x219D28u, 0x219D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219D30u;
label_219d30:
    // 0x219d30: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x219d30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x219d34: 0x2604152c  addiu       $a0, $s0, 0x152C
    ctx->pc = 0x219d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5420));
    // 0x219d38: 0xc04e3d8  jal         func_138F60
    ctx->pc = 0x219D38u;
    SET_GPR_U32(ctx, 31, 0x219D40u);
    ctx->pc = 0x219D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219D38u;
    // 0x219d3c: 0x24060331  addiu       $a2, $zero, 0x331 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 817));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F60u, 0x219D38u, 0x219D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219D40u;
label_219d40:
    // 0x219d40: 0x260d0070  addiu       $t5, $s0, 0x70
    ctx->pc = 0x219d40u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x219d44: 0xae1e1550  sw          $fp, 0x1550($s0)
    ctx->pc = 0x219d44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5456), GPR_U32(ctx, 30));
    // 0x219d48: 0xae0d1540  sw          $t5, 0x1540($s0)
    ctx->pc = 0x219d48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5440), GPR_U32(ctx, 13));
    // 0x219d4c: 0x260e0090  addiu       $t6, $s0, 0x90
    ctx->pc = 0x219d4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    // 0x219d50: 0xae0e1544  sw          $t6, 0x1544($s0)
    ctx->pc = 0x219d50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5444), GPR_U32(ctx, 14));
    // 0x219d54: 0x260f0050  addiu       $t7, $s0, 0x50
    ctx->pc = 0x219d54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x219d58: 0x260d00d0  addiu       $t5, $s0, 0xD0
    ctx->pc = 0x219d58u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 208));
    // 0x219d5c: 0xae0f153c  sw          $t7, 0x153C($s0)
    ctx->pc = 0x219d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5436), GPR_U32(ctx, 15));
    // 0x219d60: 0x71a00011  mthi1       $t5
    ctx->pc = 0x219d60u;
    ctx->hi1 = GPR_U64(ctx, 13);
    // 0x219d64: 0xae151548  sw          $s5, 0x1548($s0)
    ctx->pc = 0x219d64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5448), GPR_U32(ctx, 21));
    // 0x219d68: 0x260d0110  addiu       $t5, $s0, 0x110
    ctx->pc = 0x219d68u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
    // 0x219d6c: 0x260e0440  addiu       $t6, $s0, 0x440
    ctx->pc = 0x219d6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1088));
    // 0x219d70: 0xae0d1554  sw          $t5, 0x1554($s0)
    ctx->pc = 0x219d70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5460), GPR_U32(ctx, 13));
    // 0x219d74: 0x26070150  addiu       $a3, $s0, 0x150
    ctx->pc = 0x219d74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x219d78: 0xae0e15c8  sw          $t6, 0x15C8($s0)
    ctx->pc = 0x219d78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5576), GPR_U32(ctx, 14));
    // 0x219d7c: 0x26060170  addiu       $a2, $s0, 0x170
    ctx->pc = 0x219d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 368));
    // 0x219d80: 0x260d0130  addiu       $t5, $s0, 0x130
    ctx->pc = 0x219d80u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 304));
    // 0x219d84: 0xae07155c  sw          $a3, 0x155C($s0)
    ctx->pc = 0x219d84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5468), GPR_U32(ctx, 7));
    // 0x219d88: 0xae0d1558  sw          $t5, 0x1558($s0)
    ctx->pc = 0x219d88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5464), GPR_U32(ctx, 13));
    // 0x219d8c: 0x260e0450  addiu       $t6, $s0, 0x450
    ctx->pc = 0x219d8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
    // 0x219d90: 0xae0e15cc  sw          $t6, 0x15CC($s0)
    ctx->pc = 0x219d90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5580), GPR_U32(ctx, 14));
    // 0x219d94: 0x26050190  addiu       $a1, $s0, 0x190
    ctx->pc = 0x219d94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 400));
    // 0x219d98: 0x260d01d0  addiu       $t5, $s0, 0x1D0
    ctx->pc = 0x219d98u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 464));
    // 0x219d9c: 0xae061560  sw          $a2, 0x1560($s0)
    ctx->pc = 0x219d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5472), GPR_U32(ctx, 6));
    // 0x219da0: 0xae0d156c  sw          $t5, 0x156C($s0)
    ctx->pc = 0x219da0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5484), GPR_U32(ctx, 13));
    // 0x219da4: 0x260e0460  addiu       $t6, $s0, 0x460
    ctx->pc = 0x219da4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1120));
    // 0x219da8: 0xae0e15d0  sw          $t6, 0x15D0($s0)
    ctx->pc = 0x219da8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5584), GPR_U32(ctx, 14));
    // 0x219dac: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x219dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x219db0: 0x260d0210  addiu       $t5, $s0, 0x210
    ctx->pc = 0x219db0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 528));
    // 0x219db4: 0xae051564  sw          $a1, 0x1564($s0)
    ctx->pc = 0x219db4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5476), GPR_U32(ctx, 5));
    // 0x219db8: 0xae0d1574  sw          $t5, 0x1574($s0)
    ctx->pc = 0x219db8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5492), GPR_U32(ctx, 13));
    // 0x219dbc: 0x260e0480  addiu       $t6, $s0, 0x480
    ctx->pc = 0x219dbcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1152));
    // 0x219dc0: 0xae0e15d8  sw          $t6, 0x15D8($s0)
    ctx->pc = 0x219dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5592), GPR_U32(ctx, 14));
    // 0x219dc4: 0x260201f0  addiu       $v0, $s0, 0x1F0
    ctx->pc = 0x219dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 496));
    // 0x219dc8: 0x260d0230  addiu       $t5, $s0, 0x230
    ctx->pc = 0x219dc8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    // 0x219dcc: 0xae041568  sw          $a0, 0x1568($s0)
    ctx->pc = 0x219dccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5480), GPR_U32(ctx, 4));
    // 0x219dd0: 0xae0d1578  sw          $t5, 0x1578($s0)
    ctx->pc = 0x219dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5496), GPR_U32(ctx, 13));
    // 0x219dd4: 0x260e04f8  addiu       $t6, $s0, 0x4F8
    ctx->pc = 0x219dd4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1272));
    // 0x219dd8: 0xae0e15f4  sw          $t6, 0x15F4($s0)
    ctx->pc = 0x219dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5620), GPR_U32(ctx, 14));
    // 0x219ddc: 0x261e0250  addiu       $fp, $s0, 0x250
    ctx->pc = 0x219ddcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 592));
    // 0x219de0: 0x260d0270  addiu       $t5, $s0, 0x270
    ctx->pc = 0x219de0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 624));
    // 0x219de4: 0xae021570  sw          $v0, 0x1570($s0)
    ctx->pc = 0x219de4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5488), GPR_U32(ctx, 2));
    // 0x219de8: 0xae0d1580  sw          $t5, 0x1580($s0)
    ctx->pc = 0x219de8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5504), GPR_U32(ctx, 13));
    // 0x219dec: 0x260e05c0  addiu       $t6, $s0, 0x5C0
    ctx->pc = 0x219decu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1472));
    // 0x219df0: 0xae1e157c  sw          $fp, 0x157C($s0)
    ctx->pc = 0x219df0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5500), GPR_U32(ctx, 30));
    // 0x219df4: 0x2619031c  addiu       $t9, $s0, 0x31C
    ctx->pc = 0x219df4u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 16), 796));
    // 0x219df8: 0x260d029c  addiu       $t5, $s0, 0x29C
    ctx->pc = 0x219df8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 668));
    // 0x219dfc: 0xae0e1618  sw          $t6, 0x1618($s0)
    ctx->pc = 0x219dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5656), GPR_U32(ctx, 14));
    // 0x219e00: 0xae0d1584  sw          $t5, 0x1584($s0)
    ctx->pc = 0x219e00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5508), GPR_U32(ctx, 13));
    // 0x219e04: 0x2618033c  addiu       $t8, $s0, 0x33C
    ctx->pc = 0x219e04u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 16), 828));
    // 0x219e08: 0x260f0420  addiu       $t7, $s0, 0x420
    ctx->pc = 0x219e08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1056));
    // 0x219e0c: 0x260704a0  addiu       $a3, $s0, 0x4A0
    ctx->pc = 0x219e0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1184));
    // 0x219e10: 0x260d02bc  addiu       $t5, $s0, 0x2BC
    ctx->pc = 0x219e10u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 700));
    // 0x219e14: 0x260604b0  addiu       $a2, $s0, 0x4B0
    ctx->pc = 0x219e14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1200));
    // 0x219e18: 0xae0d1588  sw          $t5, 0x1588($s0)
    ctx->pc = 0x219e18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5512), GPR_U32(ctx, 13));
    // 0x219e1c: 0x260504c0  addiu       $a1, $s0, 0x4C0
    ctx->pc = 0x219e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1216));
    // 0x219e20: 0x260404dc  addiu       $a0, $s0, 0x4DC
    ctx->pc = 0x219e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1244));
    // 0x219e24: 0x26020514  addiu       $v0, $s0, 0x514
    ctx->pc = 0x219e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1300));
    // 0x219e28: 0x260d02dc  addiu       $t5, $s0, 0x2DC
    ctx->pc = 0x219e28u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 732));
    // 0x219e2c: 0x261e0550  addiu       $fp, $s0, 0x550
    ctx->pc = 0x219e2cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 1360));
    // 0x219e30: 0xae0d158c  sw          $t5, 0x158C($s0)
    ctx->pc = 0x219e30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5516), GPR_U32(ctx, 13));
    // 0x219e34: 0x2603056c  addiu       $v1, $s0, 0x56C
    ctx->pc = 0x219e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1388));
    // 0x219e38: 0x26080588  addiu       $t0, $s0, 0x588
    ctx->pc = 0x219e38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 1416));
    // 0x219e3c: 0x260905a4  addiu       $t1, $s0, 0x5A4
    ctx->pc = 0x219e3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 1444));
    // 0x219e40: 0x260d02fc  addiu       $t5, $s0, 0x2FC
    ctx->pc = 0x219e40u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 764));
    // 0x219e44: 0x260a05ec  addiu       $t2, $s0, 0x5EC
    ctx->pc = 0x219e44u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 1516));
    // 0x219e48: 0xae0d1590  sw          $t5, 0x1590($s0)
    ctx->pc = 0x219e48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5520), GPR_U32(ctx, 13));
    // 0x219e4c: 0x260b0608  addiu       $t3, $s0, 0x608
    ctx->pc = 0x219e4cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 1544));
    // 0x219e50: 0x260c0618  addiu       $t4, $s0, 0x618
    ctx->pc = 0x219e50u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 1560));
    // 0x219e54: 0x260d0430  addiu       $t5, $s0, 0x430
    ctx->pc = 0x219e54u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 1072));
    // 0x219e58: 0xae0d15c4  sw          $t5, 0x15C4($s0)
    ctx->pc = 0x219e58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5572), GPR_U32(ctx, 13));
    // 0x219e5c: 0x70006810  mfhi1       $t5
    ctx->pc = 0x219e5cu;
    SET_GPR_U64(ctx, 13, ctx->hi1);
    // 0x219e60: 0xae0d154c  sw          $t5, 0x154C($s0)
    ctx->pc = 0x219e60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5452), GPR_U32(ctx, 13));
    // 0x219e64: 0x260d0470  addiu       $t5, $s0, 0x470
    ctx->pc = 0x219e64u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    // 0x219e68: 0xae0d15d4  sw          $t5, 0x15D4($s0)
    ctx->pc = 0x219e68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5588), GPR_U32(ctx, 13));
    // 0x219e6c: 0x260d0490  addiu       $t5, $s0, 0x490
    ctx->pc = 0x219e6cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 1168));
    // 0x219e70: 0xae0d15dc  sw          $t5, 0x15DC($s0)
    ctx->pc = 0x219e70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5596), GPR_U32(ctx, 13));
    // 0x219e74: 0x260d0524  addiu       $t5, $s0, 0x524
    ctx->pc = 0x219e74u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 1316));
    // 0x219e78: 0xae0d15fc  sw          $t5, 0x15FC($s0)
    ctx->pc = 0x219e78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5628), GPR_U32(ctx, 13));
    // 0x219e7c: 0x260d05d0  addiu       $t5, $s0, 0x5D0
    ctx->pc = 0x219e7cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 1488));
    // 0x219e80: 0xae0d161c  sw          $t5, 0x161C($s0)
    ctx->pc = 0x219e80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5660), GPR_U32(ctx, 13));
    // 0x219e84: 0xae191594  sw          $t9, 0x1594($s0)
    ctx->pc = 0x219e84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5524), GPR_U32(ctx, 25));
    // 0x219e88: 0xae181598  sw          $t8, 0x1598($s0)
    ctx->pc = 0x219e88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5528), GPR_U32(ctx, 24));
    // 0x219e8c: 0x8fae00d8  lw          $t6, 0xD8($sp)
    ctx->pc = 0x219e8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x219e90: 0xae0e159c  sw          $t6, 0x159C($s0)
    ctx->pc = 0x219e90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5532), GPR_U32(ctx, 14));
    // 0x219e94: 0x8fad0138  lw          $t5, 0x138($sp)
    ctx->pc = 0x219e94u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x219e98: 0xae0d15a0  sw          $t5, 0x15A0($s0)
    ctx->pc = 0x219e98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5536), GPR_U32(ctx, 13));
    // 0x219e9c: 0x8fae0150  lw          $t6, 0x150($sp)
    ctx->pc = 0x219e9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x219ea0: 0x260d0634  addiu       $t5, $s0, 0x634
    ctx->pc = 0x219ea0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 1588));
    // 0x219ea4: 0xae0e15a4  sw          $t6, 0x15A4($s0)
    ctx->pc = 0x219ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5540), GPR_U32(ctx, 14));
    // 0x219ea8: 0x260e0644  addiu       $t6, $s0, 0x644
    ctx->pc = 0x219ea8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1604));
    // 0x219eac: 0x71c00013  mtlo1       $t6
    ctx->pc = 0x219eacu;
    ctx->lo1 = GPR_U64(ctx, 14);
    // 0x219eb0: 0x8fae0154  lw          $t6, 0x154($sp)
    ctx->pc = 0x219eb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x219eb4: 0xae0e15a8  sw          $t6, 0x15A8($s0)
    ctx->pc = 0x219eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5544), GPR_U32(ctx, 14));
    // 0x219eb8: 0xae1715b0  sw          $s7, 0x15B0($s0)
    ctx->pc = 0x219eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5552), GPR_U32(ctx, 23));
    // 0x219ebc: 0x260e0660  addiu       $t6, $s0, 0x660
    ctx->pc = 0x219ebcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1632));
    // 0x219ec0: 0xae1615b4  sw          $s6, 0x15B4($s0)
    ctx->pc = 0x219ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5556), GPR_U32(ctx, 22));
    // 0x219ec4: 0xae0e1634  sw          $t6, 0x1634($s0)
    ctx->pc = 0x219ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5684), GPR_U32(ctx, 14));
    // 0x219ec8: 0xae1415b8  sw          $s4, 0x15B8($s0)
    ctx->pc = 0x219ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5560), GPR_U32(ctx, 20));
    // 0x219ecc: 0x260e0670  addiu       $t6, $s0, 0x670
    ctx->pc = 0x219eccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1648));
    // 0x219ed0: 0xae1315bc  sw          $s3, 0x15BC($s0)
    ctx->pc = 0x219ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5564), GPR_U32(ctx, 19));
    // 0x219ed4: 0x71c00011  mthi1       $t6
    ctx->pc = 0x219ed4u;
    ctx->hi1 = GPR_U64(ctx, 14);
    // 0x219ed8: 0xae0f15c0  sw          $t7, 0x15C0($s0)
    ctx->pc = 0x219ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5568), GPR_U32(ctx, 15));
    // 0x219edc: 0x260e0680  addiu       $t6, $s0, 0x680
    ctx->pc = 0x219edcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1664));
    // 0x219ee0: 0xae0715e0  sw          $a3, 0x15E0($s0)
    ctx->pc = 0x219ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5600), GPR_U32(ctx, 7));
    // 0x219ee4: 0x1c00013  mtlo        $t6
    ctx->pc = 0x219ee4u;
    ctx->lo = GPR_U64(ctx, 14);
    // 0x219ee8: 0xae0615e4  sw          $a2, 0x15E4($s0)
    ctx->pc = 0x219ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5604), GPR_U32(ctx, 6));
    // 0x219eec: 0x260e0698  addiu       $t6, $s0, 0x698
    ctx->pc = 0x219eecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1688));
    // 0x219ef0: 0xae0515ec  sw          $a1, 0x15EC($s0)
    ctx->pc = 0x219ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5612), GPR_U32(ctx, 5));
    // 0x219ef4: 0x1c00011  mthi        $t6
    ctx->pc = 0x219ef4u;
    ctx->hi = GPR_U64(ctx, 14);
    // 0x219ef8: 0xae0415f0  sw          $a0, 0x15F0($s0)
    ctx->pc = 0x219ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5616), GPR_U32(ctx, 4));
    // 0x219efc: 0x260e06a8  addiu       $t6, $s0, 0x6A8
    ctx->pc = 0x219efcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1704));
    // 0x219f00: 0xae0015ac  sw          $zero, 0x15AC($s0)
    ctx->pc = 0x219f00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5548), GPR_U32(ctx, 0));
    // 0x219f04: 0xae0e1648  sw          $t6, 0x1648($s0)
    ctx->pc = 0x219f04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5704), GPR_U32(ctx, 14));
    // 0x219f08: 0x260f06e8  addiu       $t7, $s0, 0x6E8
    ctx->pc = 0x219f08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1768));
    // 0x219f0c: 0x260707cc  addiu       $a3, $s0, 0x7CC
    ctx->pc = 0x219f0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1996));
    // 0x219f10: 0x260607e0  addiu       $a2, $s0, 0x7E0
    ctx->pc = 0x219f10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 2016));
    // 0x219f14: 0x260e06b8  addiu       $t6, $s0, 0x6B8
    ctx->pc = 0x219f14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1720));
    // 0x219f18: 0x260507f4  addiu       $a1, $s0, 0x7F4
    ctx->pc = 0x219f18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2036));
    // 0x219f1c: 0xae0e164c  sw          $t6, 0x164C($s0)
    ctx->pc = 0x219f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5708), GPR_U32(ctx, 14));
    // 0x219f20: 0x26040808  addiu       $a0, $s0, 0x808
    ctx->pc = 0x219f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2056));
    // 0x219f24: 0x260e06c8  addiu       $t6, $s0, 0x6C8
    ctx->pc = 0x219f24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1736));
    // 0x219f28: 0xae0e1650  sw          $t6, 0x1650($s0)
    ctx->pc = 0x219f28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5712), GPR_U32(ctx, 14));
    // 0x219f2c: 0x260e06d8  addiu       $t6, $s0, 0x6D8
    ctx->pc = 0x219f2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1752));
    // 0x219f30: 0xae0e1654  sw          $t6, 0x1654($s0)
    ctx->pc = 0x219f30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5716), GPR_U32(ctx, 14));
    // 0x219f34: 0x260e0700  addiu       $t6, $s0, 0x700
    ctx->pc = 0x219f34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1792));
    // 0x219f38: 0xae0e1660  sw          $t6, 0x1660($s0)
    ctx->pc = 0x219f38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5728), GPR_U32(ctx, 14));
    // 0x219f3c: 0x260e0718  addiu       $t6, $s0, 0x718
    ctx->pc = 0x219f3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1816));
    // 0x219f40: 0xae0e1664  sw          $t6, 0x1664($s0)
    ctx->pc = 0x219f40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5732), GPR_U32(ctx, 14));
    // 0x219f44: 0x260e0730  addiu       $t6, $s0, 0x730
    ctx->pc = 0x219f44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1840));
    // 0x219f48: 0xae0e1668  sw          $t6, 0x1668($s0)
    ctx->pc = 0x219f48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5736), GPR_U32(ctx, 14));
    // 0x219f4c: 0x260e0748  addiu       $t6, $s0, 0x748
    ctx->pc = 0x219f4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1864));
    // 0x219f50: 0xae0e166c  sw          $t6, 0x166C($s0)
    ctx->pc = 0x219f50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5740), GPR_U32(ctx, 14));
    // 0x219f54: 0x260e0760  addiu       $t6, $s0, 0x760
    ctx->pc = 0x219f54u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1888));
    // 0x219f58: 0xae0e1670  sw          $t6, 0x1670($s0)
    ctx->pc = 0x219f58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5744), GPR_U32(ctx, 14));
    // 0x219f5c: 0x260e0778  addiu       $t6, $s0, 0x778
    ctx->pc = 0x219f5cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1912));
    // 0x219f60: 0xae0e1674  sw          $t6, 0x1674($s0)
    ctx->pc = 0x219f60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5748), GPR_U32(ctx, 14));
    // 0x219f64: 0x260e0790  addiu       $t6, $s0, 0x790
    ctx->pc = 0x219f64u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1936));
    // 0x219f68: 0xae0e1678  sw          $t6, 0x1678($s0)
    ctx->pc = 0x219f68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5752), GPR_U32(ctx, 14));
    // 0x219f6c: 0x260e07a8  addiu       $t6, $s0, 0x7A8
    ctx->pc = 0x219f6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1960));
    // 0x219f70: 0xae0e167c  sw          $t6, 0x167C($s0)
    ctx->pc = 0x219f70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5756), GPR_U32(ctx, 14));
    // 0x219f74: 0x260e07b8  addiu       $t6, $s0, 0x7B8
    ctx->pc = 0x219f74u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1976));
    // 0x219f78: 0xae0e1684  sw          $t6, 0x1684($s0)
    ctx->pc = 0x219f78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5764), GPR_U32(ctx, 14));
    // 0x219f7c: 0x260e081c  addiu       $t6, $s0, 0x81C
    ctx->pc = 0x219f7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2076));
    // 0x219f80: 0xae0e1698  sw          $t6, 0x1698($s0)
    ctx->pc = 0x219f80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5784), GPR_U32(ctx, 14));
    // 0x219f84: 0x260e0844  addiu       $t6, $s0, 0x844
    ctx->pc = 0x219f84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2116));
    // 0x219f88: 0xae0d162c  sw          $t5, 0x162C($s0)
    ctx->pc = 0x219f88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5676), GPR_U32(ctx, 13));
    // 0x219f8c: 0xae0e16a0  sw          $t6, 0x16A0($s0)
    ctx->pc = 0x219f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5792), GPR_U32(ctx, 14));
    // 0x219f90: 0x260d08fc  addiu       $t5, $s0, 0x8FC
    ctx->pc = 0x219f90u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 2300));
    // 0x219f94: 0xae0215f8  sw          $v0, 0x15F8($s0)
    ctx->pc = 0x219f94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5624), GPR_U32(ctx, 2));
    // 0x219f98: 0x260e0854  addiu       $t6, $s0, 0x854
    ctx->pc = 0x219f98u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2132));
    // 0x219f9c: 0xae0d16d8  sw          $t5, 0x16D8($s0)
    ctx->pc = 0x219f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5848), GPR_U32(ctx, 13));
    // 0x219fa0: 0xae0e16a4  sw          $t6, 0x16A4($s0)
    ctx->pc = 0x219fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5796), GPR_U32(ctx, 14));
    // 0x219fa4: 0x26020830  addiu       $v0, $s0, 0x830
    ctx->pc = 0x219fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 2096));
    // 0x219fa8: 0x260d090c  addiu       $t5, $s0, 0x90C
    ctx->pc = 0x219fa8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 2316));
    // 0x219fac: 0xae121604  sw          $s2, 0x1604($s0)
    ctx->pc = 0x219facu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5636), GPR_U32(ctx, 18));
    // 0x219fb0: 0x260e087c  addiu       $t6, $s0, 0x87C
    ctx->pc = 0x219fb0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2172));
    // 0x219fb4: 0xae0d16dc  sw          $t5, 0x16DC($s0)
    ctx->pc = 0x219fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5852), GPR_U32(ctx, 13));
    // 0x219fb8: 0xae0e16b0  sw          $t6, 0x16B0($s0)
    ctx->pc = 0x219fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5808), GPR_U32(ctx, 14));
    // 0x219fbc: 0x70006810  mfhi1       $t5
    ctx->pc = 0x219fbcu;
    SET_GPR_U64(ctx, 13, ctx->hi1);
    // 0x219fc0: 0xae1e1608  sw          $fp, 0x1608($s0)
    ctx->pc = 0x219fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5640), GPR_U32(ctx, 30));
    // 0x219fc4: 0x260e088c  addiu       $t6, $s0, 0x88C
    ctx->pc = 0x219fc4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2188));
    // 0x219fc8: 0xae0d1638  sw          $t5, 0x1638($s0)
    ctx->pc = 0x219fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5688), GPR_U32(ctx, 13));
    // 0x219fcc: 0xae0e16b4  sw          $t6, 0x16B4($s0)
    ctx->pc = 0x219fccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5812), GPR_U32(ctx, 14));
    // 0x219fd0: 0x261e0864  addiu       $fp, $s0, 0x864
    ctx->pc = 0x219fd0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 2148));
    // 0x219fd4: 0x6812  mflo        $t5
    ctx->pc = 0x219fd4u;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x219fd8: 0xae03160c  sw          $v1, 0x160C($s0)
    ctx->pc = 0x219fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5644), GPR_U32(ctx, 3));
    // 0x219fdc: 0x260e089c  addiu       $t6, $s0, 0x89C
    ctx->pc = 0x219fdcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2204));
    // 0x219fe0: 0xae0d1640  sw          $t5, 0x1640($s0)
    ctx->pc = 0x219fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5696), GPR_U32(ctx, 13));
    // 0x219fe4: 0xae0e16b8  sw          $t6, 0x16B8($s0)
    ctx->pc = 0x219fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5816), GPR_U32(ctx, 14));
    // 0x219fe8: 0x6810  mfhi        $t5
    ctx->pc = 0x219fe8u;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x219fec: 0xae081610  sw          $t0, 0x1610($s0)
    ctx->pc = 0x219fecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5648), GPR_U32(ctx, 8));
    // 0x219ff0: 0x260e08ac  addiu       $t6, $s0, 0x8AC
    ctx->pc = 0x219ff0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2220));
    // 0x219ff4: 0xae0d1644  sw          $t5, 0x1644($s0)
    ctx->pc = 0x219ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5700), GPR_U32(ctx, 13));
    // 0x219ff8: 0xae0e16c0  sw          $t6, 0x16C0($s0)
    ctx->pc = 0x219ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5824), GPR_U32(ctx, 14));
    // 0x219ffc: 0x260d0964  addiu       $t5, $s0, 0x964
    ctx->pc = 0x219ffcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 2404));
    // 0x21a000: 0xae091614  sw          $t1, 0x1614($s0)
    ctx->pc = 0x21a000u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5652), GPR_U32(ctx, 9));
    // 0x21a004: 0x260e08bc  addiu       $t6, $s0, 0x8BC
    ctx->pc = 0x21a004u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2236));
    // 0x21a008: 0xae0a1620  sw          $t2, 0x1620($s0)
    ctx->pc = 0x21a008u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5664), GPR_U32(ctx, 10));
    // 0x21a00c: 0xae0e16c4  sw          $t6, 0x16C4($s0)
    ctx->pc = 0x21a00cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5828), GPR_U32(ctx, 14));
    // 0x21a010: 0xae0b1624  sw          $t3, 0x1624($s0)
    ctx->pc = 0x21a010u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5668), GPR_U32(ctx, 11));
    // 0x21a014: 0x260e08cc  addiu       $t6, $s0, 0x8CC
    ctx->pc = 0x21a014u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2252));
    // 0x21a018: 0xae0c1628  sw          $t4, 0x1628($s0)
    ctx->pc = 0x21a018u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5672), GPR_U32(ctx, 12));
    // 0x21a01c: 0xae0e16c8  sw          $t6, 0x16C8($s0)
    ctx->pc = 0x21a01cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5832), GPR_U32(ctx, 14));
    // 0x21a020: 0xae0d16f0  sw          $t5, 0x16F0($s0)
    ctx->pc = 0x21a020u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5872), GPR_U32(ctx, 13));
    // 0x21a024: 0x260e08dc  addiu       $t6, $s0, 0x8DC
    ctx->pc = 0x21a024u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2268));
    // 0x21a028: 0xae0015e8  sw          $zero, 0x15E8($s0)
    ctx->pc = 0x21a028u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5608), GPR_U32(ctx, 0));
    // 0x21a02c: 0xae0e16cc  sw          $t6, 0x16CC($s0)
    ctx->pc = 0x21a02cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5836), GPR_U32(ctx, 14));
    // 0x21a030: 0x260d0984  addiu       $t5, $s0, 0x984
    ctx->pc = 0x21a030u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 2436));
    // 0x21a034: 0xae001600  sw          $zero, 0x1600($s0)
    ctx->pc = 0x21a034u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5632), GPR_U32(ctx, 0));
    // 0x21a038: 0x260e08ec  addiu       $t6, $s0, 0x8EC
    ctx->pc = 0x21a038u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2284));
    // 0x21a03c: 0xae0e16d0  sw          $t6, 0x16D0($s0)
    ctx->pc = 0x21a03cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5840), GPR_U32(ctx, 14));
    // 0x21a040: 0x70007012  mflo1       $t6
    ctx->pc = 0x21a040u;
    SET_GPR_U64(ctx, 14, ctx->lo1);
    // 0x21a044: 0xae0e1630  sw          $t6, 0x1630($s0)
    ctx->pc = 0x21a044u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5680), GPR_U32(ctx, 14));
    // 0x21a048: 0x260e091c  addiu       $t6, $s0, 0x91C
    ctx->pc = 0x21a048u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2332));
    // 0x21a04c: 0xae0e16e0  sw          $t6, 0x16E0($s0)
    ctx->pc = 0x21a04cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5856), GPR_U32(ctx, 14));
    // 0x21a050: 0x260e0934  addiu       $t6, $s0, 0x934
    ctx->pc = 0x21a050u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2356));
    // 0x21a054: 0xae0e16e4  sw          $t6, 0x16E4($s0)
    ctx->pc = 0x21a054u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5860), GPR_U32(ctx, 14));
    // 0x21a058: 0x260e0944  addiu       $t6, $s0, 0x944
    ctx->pc = 0x21a058u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2372));
    // 0x21a05c: 0xae0e16e8  sw          $t6, 0x16E8($s0)
    ctx->pc = 0x21a05cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5864), GPR_U32(ctx, 14));
    // 0x21a060: 0x260e0954  addiu       $t6, $s0, 0x954
    ctx->pc = 0x21a060u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    // 0x21a064: 0xae0e16ec  sw          $t6, 0x16EC($s0)
    ctx->pc = 0x21a064u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5868), GPR_U32(ctx, 14));
    // 0x21a068: 0x260e0974  addiu       $t6, $s0, 0x974
    ctx->pc = 0x21a068u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2420));
    // 0x21a06c: 0xae0e16f4  sw          $t6, 0x16F4($s0)
    ctx->pc = 0x21a06cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5876), GPR_U32(ctx, 14));
    // 0x21a070: 0x260e0994  addiu       $t6, $s0, 0x994
    ctx->pc = 0x21a070u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2452));
    // 0x21a074: 0xae0d16fc  sw          $t5, 0x16FC($s0)
    ctx->pc = 0x21a074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5884), GPR_U32(ctx, 13));
    // 0x21a078: 0xae0e1700  sw          $t6, 0x1700($s0)
    ctx->pc = 0x21a078u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5888), GPR_U32(ctx, 14));
    // 0x21a07c: 0x260d09a4  addiu       $t5, $s0, 0x9A4
    ctx->pc = 0x21a07cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 2468));
    // 0x21a080: 0xae0f165c  sw          $t7, 0x165C($s0)
    ctx->pc = 0x21a080u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5724), GPR_U32(ctx, 15));
    // 0x21a084: 0x260e09b4  addiu       $t6, $s0, 0x9B4
    ctx->pc = 0x21a084u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2484));
    // 0x21a088: 0xae0d1704  sw          $t5, 0x1704($s0)
    ctx->pc = 0x21a088u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5892), GPR_U32(ctx, 13));
    // 0x21a08c: 0xae0e1708  sw          $t6, 0x1708($s0)
    ctx->pc = 0x21a08cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5896), GPR_U32(ctx, 14));
    // 0x21a090: 0x260f0a14  addiu       $t7, $s0, 0xA14
    ctx->pc = 0x21a090u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 2580));
    // 0x21a094: 0x260d09c4  addiu       $t5, $s0, 0x9C4
    ctx->pc = 0x21a094u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 2500));
    // 0x21a098: 0xae071688  sw          $a3, 0x1688($s0)
    ctx->pc = 0x21a098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5768), GPR_U32(ctx, 7));
    // 0x21a09c: 0x260e09d4  addiu       $t6, $s0, 0x9D4
    ctx->pc = 0x21a09cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2516));
    // 0x21a0a0: 0xae0d170c  sw          $t5, 0x170C($s0)
    ctx->pc = 0x21a0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5900), GPR_U32(ctx, 13));
    // 0x21a0a4: 0xae0e1710  sw          $t6, 0x1710($s0)
    ctx->pc = 0x21a0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5904), GPR_U32(ctx, 14));
    // 0x21a0a8: 0x26070ac4  addiu       $a3, $s0, 0xAC4
    ctx->pc = 0x21a0a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 2756));
    // 0x21a0ac: 0x260d09e4  addiu       $t5, $s0, 0x9E4
    ctx->pc = 0x21a0acu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 2532));
    // 0x21a0b0: 0xae06168c  sw          $a2, 0x168C($s0)
    ctx->pc = 0x21a0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5772), GPR_U32(ctx, 6));
    // 0x21a0b4: 0x260e09f4  addiu       $t6, $s0, 0x9F4
    ctx->pc = 0x21a0b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2548));
    // 0x21a0b8: 0xae0d1714  sw          $t5, 0x1714($s0)
    ctx->pc = 0x21a0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5908), GPR_U32(ctx, 13));
    // 0x21a0bc: 0xae0e171c  sw          $t6, 0x171C($s0)
    ctx->pc = 0x21a0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5916), GPR_U32(ctx, 14));
    // 0x21a0c0: 0x26060ad4  addiu       $a2, $s0, 0xAD4
    ctx->pc = 0x21a0c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 2772));
    // 0x21a0c4: 0x260d0a04  addiu       $t5, $s0, 0xA04
    ctx->pc = 0x21a0c4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 2564));
    // 0x21a0c8: 0xae051690  sw          $a1, 0x1690($s0)
    ctx->pc = 0x21a0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5776), GPR_U32(ctx, 5));
    // 0x21a0cc: 0x260e0a24  addiu       $t6, $s0, 0xA24
    ctx->pc = 0x21a0ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2596));
    // 0x21a0d0: 0xae0d1724  sw          $t5, 0x1724($s0)
    ctx->pc = 0x21a0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5924), GPR_U32(ctx, 13));
    // 0x21a0d4: 0xae0e1734  sw          $t6, 0x1734($s0)
    ctx->pc = 0x21a0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5940), GPR_U32(ctx, 14));
    // 0x21a0d8: 0x26050ae4  addiu       $a1, $s0, 0xAE4
    ctx->pc = 0x21a0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2788));
    // 0x21a0dc: 0x260d0a34  addiu       $t5, $s0, 0xA34
    ctx->pc = 0x21a0dcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 2612));
    // 0x21a0e0: 0xae041694  sw          $a0, 0x1694($s0)
    ctx->pc = 0x21a0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5780), GPR_U32(ctx, 4));
    // 0x21a0e4: 0x260e0a44  addiu       $t6, $s0, 0xA44
    ctx->pc = 0x21a0e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2628));
    // 0x21a0e8: 0xae0d173c  sw          $t5, 0x173C($s0)
    ctx->pc = 0x21a0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5948), GPR_U32(ctx, 13));
    // 0x21a0ec: 0xae0e1744  sw          $t6, 0x1744($s0)
    ctx->pc = 0x21a0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5956), GPR_U32(ctx, 14));
    // 0x21a0f0: 0x26040af4  addiu       $a0, $s0, 0xAF4
    ctx->pc = 0x21a0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2804));
    // 0x21a0f4: 0x260d0a54  addiu       $t5, $s0, 0xA54
    ctx->pc = 0x21a0f4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 2644));
    // 0x21a0f8: 0xae02169c  sw          $v0, 0x169C($s0)
    ctx->pc = 0x21a0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5788), GPR_U32(ctx, 2));
    // 0x21a0fc: 0x260e0a64  addiu       $t6, $s0, 0xA64
    ctx->pc = 0x21a0fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2660));
    // 0x21a100: 0xae0d1748  sw          $t5, 0x1748($s0)
    ctx->pc = 0x21a100u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5960), GPR_U32(ctx, 13));
    // 0x21a104: 0xae0e174c  sw          $t6, 0x174C($s0)
    ctx->pc = 0x21a104u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5964), GPR_U32(ctx, 14));
    // 0x21a108: 0x26020b1c  addiu       $v0, $s0, 0xB1C
    ctx->pc = 0x21a108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 2844));
    // 0x21a10c: 0x260d0a74  addiu       $t5, $s0, 0xA74
    ctx->pc = 0x21a10cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 2676));
    // 0x21a110: 0xae1e16ac  sw          $fp, 0x16AC($s0)
    ctx->pc = 0x21a110u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5804), GPR_U32(ctx, 30));
    // 0x21a114: 0x260e0a84  addiu       $t6, $s0, 0xA84
    ctx->pc = 0x21a114u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2692));
    // 0x21a118: 0xae0d1750  sw          $t5, 0x1750($s0)
    ctx->pc = 0x21a118u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5968), GPR_U32(ctx, 13));
    // 0x21a11c: 0xae0e1754  sw          $t6, 0x1754($s0)
    ctx->pc = 0x21a11cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5972), GPR_U32(ctx, 14));
    // 0x21a120: 0x261e0e5c  addiu       $fp, $s0, 0xE5C
    ctx->pc = 0x21a120u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 3676));
    // 0x21a124: 0x260d0a9c  addiu       $t5, $s0, 0xA9C
    ctx->pc = 0x21a124u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 2716));
    // 0x21a128: 0xae00163c  sw          $zero, 0x163C($s0)
    ctx->pc = 0x21a128u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5692), GPR_U32(ctx, 0));
    // 0x21a12c: 0x260e0aac  addiu       $t6, $s0, 0xAAC
    ctx->pc = 0x21a12cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2732));
    // 0x21a130: 0xae0d1758  sw          $t5, 0x1758($s0)
    ctx->pc = 0x21a130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5976), GPR_U32(ctx, 13));
    // 0x21a134: 0xae0e175c  sw          $t6, 0x175C($s0)
    ctx->pc = 0x21a134u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5980), GPR_U32(ctx, 14));
    // 0x21a138: 0x260d0b04  addiu       $t5, $s0, 0xB04
    ctx->pc = 0x21a138u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 2820));
    // 0x21a13c: 0x260e0b38  addiu       $t6, $s0, 0xB38
    ctx->pc = 0x21a13cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2872));
    // 0x21a140: 0xae0d1774  sw          $t5, 0x1774($s0)
    ctx->pc = 0x21a140u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6004), GPR_U32(ctx, 13));
    // 0x21a144: 0xae0e1780  sw          $t6, 0x1780($s0)
    ctx->pc = 0x21a144u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6016), GPR_U32(ctx, 14));
    // 0x21a148: 0x260d0b50  addiu       $t5, $s0, 0xB50
    ctx->pc = 0x21a148u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 2896));
    // 0x21a14c: 0x260e0b60  addiu       $t6, $s0, 0xB60
    ctx->pc = 0x21a14cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2912));
    // 0x21a150: 0xae0d1784  sw          $t5, 0x1784($s0)
    ctx->pc = 0x21a150u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6020), GPR_U32(ctx, 13));
    // 0x21a154: 0xae0e1788  sw          $t6, 0x1788($s0)
    ctx->pc = 0x21a154u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6024), GPR_U32(ctx, 14));
    // 0x21a158: 0x260d0b70  addiu       $t5, $s0, 0xB70
    ctx->pc = 0x21a158u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 2928));
    // 0x21a15c: 0x260e0b80  addiu       $t6, $s0, 0xB80
    ctx->pc = 0x21a15cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2944));
    // 0x21a160: 0xae0d178c  sw          $t5, 0x178C($s0)
    ctx->pc = 0x21a160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6028), GPR_U32(ctx, 13));
    // 0x21a164: 0xae0e1790  sw          $t6, 0x1790($s0)
    ctx->pc = 0x21a164u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6032), GPR_U32(ctx, 14));
    // 0x21a168: 0x260d0b90  addiu       $t5, $s0, 0xB90
    ctx->pc = 0x21a168u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 2960));
    // 0x21a16c: 0x260e0ba0  addiu       $t6, $s0, 0xBA0
    ctx->pc = 0x21a16cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 2976));
    // 0x21a170: 0xae0d1798  sw          $t5, 0x1798($s0)
    ctx->pc = 0x21a170u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6040), GPR_U32(ctx, 13));
    // 0x21a174: 0x1c00013  mtlo        $t6
    ctx->pc = 0x21a174u;
    ctx->lo = GPR_U64(ctx, 14);
    // 0x21a178: 0x260e0bc0  addiu       $t6, $s0, 0xBC0
    ctx->pc = 0x21a178u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3008));
    // 0x21a17c: 0x260d0bb0  addiu       $t5, $s0, 0xBB0
    ctx->pc = 0x21a17cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 2992));
    // 0x21a180: 0xae0e17a4  sw          $t6, 0x17A4($s0)
    ctx->pc = 0x21a180u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6052), GPR_U32(ctx, 14));
    // 0x21a184: 0x71a00013  mtlo1       $t5
    ctx->pc = 0x21a184u;
    ctx->lo1 = GPR_U64(ctx, 13);
    // 0x21a188: 0x260d0bd0  addiu       $t5, $s0, 0xBD0
    ctx->pc = 0x21a188u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 3024));
    // 0x21a18c: 0x260e0be0  addiu       $t6, $s0, 0xBE0
    ctx->pc = 0x21a18cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3040));
    // 0x21a190: 0xae0d17a8  sw          $t5, 0x17A8($s0)
    ctx->pc = 0x21a190u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6056), GPR_U32(ctx, 13));
    // 0x21a194: 0xae0e17ac  sw          $t6, 0x17AC($s0)
    ctx->pc = 0x21a194u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6060), GPR_U32(ctx, 14));
    // 0x21a198: 0x260d0bfc  addiu       $t5, $s0, 0xBFC
    ctx->pc = 0x21a198u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 3068));
    // 0x21a19c: 0xae0f172c  sw          $t7, 0x172C($s0)
    ctx->pc = 0x21a19cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5932), GPR_U32(ctx, 15));
    // 0x21a1a0: 0x260e0c0c  addiu       $t6, $s0, 0xC0C
    ctx->pc = 0x21a1a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3084));
    // 0x21a1a4: 0xae0d17b0  sw          $t5, 0x17B0($s0)
    ctx->pc = 0x21a1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6064), GPR_U32(ctx, 13));
    // 0x21a1a8: 0xae0e17b4  sw          $t6, 0x17B4($s0)
    ctx->pc = 0x21a1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6068), GPR_U32(ctx, 14));
    // 0x21a1ac: 0x260f0dec  addiu       $t7, $s0, 0xDEC
    ctx->pc = 0x21a1acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3564));
    // 0x21a1b0: 0x260d0c1c  addiu       $t5, $s0, 0xC1C
    ctx->pc = 0x21a1b0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 3100));
    // 0x21a1b4: 0xae001658  sw          $zero, 0x1658($s0)
    ctx->pc = 0x21a1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5720), GPR_U32(ctx, 0));
    // 0x21a1b8: 0x260e0c38  addiu       $t6, $s0, 0xC38
    ctx->pc = 0x21a1b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3128));
    // 0x21a1bc: 0xae0d17b8  sw          $t5, 0x17B8($s0)
    ctx->pc = 0x21a1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6072), GPR_U32(ctx, 13));
    // 0x21a1c0: 0xae0e17bc  sw          $t6, 0x17BC($s0)
    ctx->pc = 0x21a1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6076), GPR_U32(ctx, 14));
    // 0x21a1c4: 0x260d0c48  addiu       $t5, $s0, 0xC48
    ctx->pc = 0x21a1c4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 3144));
    // 0x21a1c8: 0xae001680  sw          $zero, 0x1680($s0)
    ctx->pc = 0x21a1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5760), GPR_U32(ctx, 0));
    // 0x21a1cc: 0x260e0c58  addiu       $t6, $s0, 0xC58
    ctx->pc = 0x21a1ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3160));
    // 0x21a1d0: 0xae0d17c0  sw          $t5, 0x17C0($s0)
    ctx->pc = 0x21a1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6080), GPR_U32(ctx, 13));
    // 0x21a1d4: 0xae0e17c8  sw          $t6, 0x17C8($s0)
    ctx->pc = 0x21a1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6088), GPR_U32(ctx, 14));
    // 0x21a1d8: 0x260d0c68  addiu       $t5, $s0, 0xC68
    ctx->pc = 0x21a1d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 3176));
    // 0x21a1dc: 0xae0016a8  sw          $zero, 0x16A8($s0)
    ctx->pc = 0x21a1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5800), GPR_U32(ctx, 0));
    // 0x21a1e0: 0x260e0c78  addiu       $t6, $s0, 0xC78
    ctx->pc = 0x21a1e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3192));
    // 0x21a1e4: 0xae0d17cc  sw          $t5, 0x17CC($s0)
    ctx->pc = 0x21a1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6092), GPR_U32(ctx, 13));
    // 0x21a1e8: 0xae0e17d0  sw          $t6, 0x17D0($s0)
    ctx->pc = 0x21a1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6096), GPR_U32(ctx, 14));
    // 0x21a1ec: 0x260d0c90  addiu       $t5, $s0, 0xC90
    ctx->pc = 0x21a1ecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 3216));
    // 0x21a1f0: 0xae0016bc  sw          $zero, 0x16BC($s0)
    ctx->pc = 0x21a1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5820), GPR_U32(ctx, 0));
    // 0x21a1f4: 0x260e0ca8  addiu       $t6, $s0, 0xCA8
    ctx->pc = 0x21a1f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3240));
    // 0x21a1f8: 0xae0d17d4  sw          $t5, 0x17D4($s0)
    ctx->pc = 0x21a1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6100), GPR_U32(ctx, 13));
    // 0x21a1fc: 0xae0e17d8  sw          $t6, 0x17D8($s0)
    ctx->pc = 0x21a1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6104), GPR_U32(ctx, 14));
    // 0x21a200: 0x260d0cc0  addiu       $t5, $s0, 0xCC0
    ctx->pc = 0x21a200u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 3264));
    // 0x21a204: 0x260e0cd8  addiu       $t6, $s0, 0xCD8
    ctx->pc = 0x21a204u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3288));
    // 0x21a208: 0xae0d17dc  sw          $t5, 0x17DC($s0)
    ctx->pc = 0x21a208u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6108), GPR_U32(ctx, 13));
    // 0x21a20c: 0xae0e17e0  sw          $t6, 0x17E0($s0)
    ctx->pc = 0x21a20cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6112), GPR_U32(ctx, 14));
    // 0x21a210: 0x260d0cf0  addiu       $t5, $s0, 0xCF0
    ctx->pc = 0x21a210u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 3312));
    // 0x21a214: 0x260e0d08  addiu       $t6, $s0, 0xD08
    ctx->pc = 0x21a214u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3336));
    // 0x21a218: 0xae0d17e4  sw          $t5, 0x17E4($s0)
    ctx->pc = 0x21a218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6116), GPR_U32(ctx, 13));
    // 0x21a21c: 0xae0e17e8  sw          $t6, 0x17E8($s0)
    ctx->pc = 0x21a21cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6120), GPR_U32(ctx, 14));
    // 0x21a220: 0x260d0d18  addiu       $t5, $s0, 0xD18
    ctx->pc = 0x21a220u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 3352));
    // 0x21a224: 0x260e0d28  addiu       $t6, $s0, 0xD28
    ctx->pc = 0x21a224u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3368));
    // 0x21a228: 0xae0d17ec  sw          $t5, 0x17EC($s0)
    ctx->pc = 0x21a228u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6124), GPR_U32(ctx, 13));
    // 0x21a22c: 0xae0e17f4  sw          $t6, 0x17F4($s0)
    ctx->pc = 0x21a22cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6132), GPR_U32(ctx, 14));
    // 0x21a230: 0x260d0d38  addiu       $t5, $s0, 0xD38
    ctx->pc = 0x21a230u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 3384));
    // 0x21a234: 0x260e0d48  addiu       $t6, $s0, 0xD48
    ctx->pc = 0x21a234u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3400));
    // 0x21a238: 0xae0d17f8  sw          $t5, 0x17F8($s0)
    ctx->pc = 0x21a238u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6136), GPR_U32(ctx, 13));
    // 0x21a23c: 0xae0e17fc  sw          $t6, 0x17FC($s0)
    ctx->pc = 0x21a23cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6140), GPR_U32(ctx, 14));
    // 0x21a240: 0x260d0d58  addiu       $t5, $s0, 0xD58
    ctx->pc = 0x21a240u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 3416));
    // 0x21a244: 0x260e0d68  addiu       $t6, $s0, 0xD68
    ctx->pc = 0x21a244u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3432));
    // 0x21a248: 0xae0d1800  sw          $t5, 0x1800($s0)
    ctx->pc = 0x21a248u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6144), GPR_U32(ctx, 13));
    // 0x21a24c: 0xae0e1804  sw          $t6, 0x1804($s0)
    ctx->pc = 0x21a24cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6148), GPR_U32(ctx, 14));
    // 0x21a250: 0x260d0d78  addiu       $t5, $s0, 0xD78
    ctx->pc = 0x21a250u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 3448));
    // 0x21a254: 0x260e0d94  addiu       $t6, $s0, 0xD94
    ctx->pc = 0x21a254u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3476));
    // 0x21a258: 0xae0d1808  sw          $t5, 0x1808($s0)
    ctx->pc = 0x21a258u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6152), GPR_U32(ctx, 13));
    // 0x21a25c: 0xae0e180c  sw          $t6, 0x180C($s0)
    ctx->pc = 0x21a25cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6156), GPR_U32(ctx, 14));
    // 0x21a260: 0x260d0da4  addiu       $t5, $s0, 0xDA4
    ctx->pc = 0x21a260u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 3492));
    // 0x21a264: 0x260e0db4  addiu       $t6, $s0, 0xDB4
    ctx->pc = 0x21a264u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3508));
    // 0x21a268: 0xae0d1810  sw          $t5, 0x1810($s0)
    ctx->pc = 0x21a268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6160), GPR_U32(ctx, 13));
    // 0x21a26c: 0xae0e1818  sw          $t6, 0x1818($s0)
    ctx->pc = 0x21a26cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6168), GPR_U32(ctx, 14));
    // 0x21a270: 0x260d0dcc  addiu       $t5, $s0, 0xDCC
    ctx->pc = 0x21a270u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 3532));
    // 0x21a274: 0x260e0ddc  addiu       $t6, $s0, 0xDDC
    ctx->pc = 0x21a274u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3548));
    // 0x21a278: 0xae0d181c  sw          $t5, 0x181C($s0)
    ctx->pc = 0x21a278u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6172), GPR_U32(ctx, 13));
    // 0x21a27c: 0xae0e1820  sw          $t6, 0x1820($s0)
    ctx->pc = 0x21a27cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6176), GPR_U32(ctx, 14));
    // 0x21a280: 0x260d0dfc  addiu       $t5, $s0, 0xDFC
    ctx->pc = 0x21a280u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 3580));
    // 0x21a284: 0xae0f1824  sw          $t7, 0x1824($s0)
    ctx->pc = 0x21a284u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6180), GPR_U32(ctx, 15));
    // 0x21a288: 0x260e0e0c  addiu       $t6, $s0, 0xE0C
    ctx->pc = 0x21a288u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3596));
    // 0x21a28c: 0xae0d182c  sw          $t5, 0x182C($s0)
    ctx->pc = 0x21a28cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6188), GPR_U32(ctx, 13));
    // 0x21a290: 0x260f0e1c  addiu       $t7, $s0, 0xE1C
    ctx->pc = 0x21a290u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3612));
    // 0x21a294: 0xae0e1830  sw          $t6, 0x1830($s0)
    ctx->pc = 0x21a294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6192), GPR_U32(ctx, 14));
    // 0x21a298: 0x260d0e2c  addiu       $t5, $s0, 0xE2C
    ctx->pc = 0x21a298u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 3628));
    // 0x21a29c: 0xae0f1834  sw          $t7, 0x1834($s0)
    ctx->pc = 0x21a29cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6196), GPR_U32(ctx, 15));
    // 0x21a2a0: 0xae0d1838  sw          $t5, 0x1838($s0)
    ctx->pc = 0x21a2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6200), GPR_U32(ctx, 13));
    // 0x21a2a4: 0x260e0e3c  addiu       $t6, $s0, 0xE3C
    ctx->pc = 0x21a2a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3644));
    // 0x21a2a8: 0xae0e183c  sw          $t6, 0x183C($s0)
    ctx->pc = 0x21a2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6204), GPR_U32(ctx, 14));
    // 0x21a2ac: 0x260f0e4c  addiu       $t7, $s0, 0xE4C
    ctx->pc = 0x21a2acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3660));
    // 0x21a2b0: 0x260d0e6c  addiu       $t5, $s0, 0xE6C
    ctx->pc = 0x21a2b0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 3692));
    // 0x21a2b4: 0xae0f1840  sw          $t7, 0x1840($s0)
    ctx->pc = 0x21a2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6208), GPR_U32(ctx, 15));
    // 0x21a2b8: 0xae0d1848  sw          $t5, 0x1848($s0)
    ctx->pc = 0x21a2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6216), GPR_U32(ctx, 13));
    // 0x21a2bc: 0x260e120c  addiu       $t6, $s0, 0x120C
    ctx->pc = 0x21a2bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4620));
    // 0x21a2c0: 0xae0e193c  sw          $t6, 0x193C($s0)
    ctx->pc = 0x21a2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6460), GPR_U32(ctx, 14));
    // 0x21a2c4: 0x260f0e7c  addiu       $t7, $s0, 0xE7C
    ctx->pc = 0x21a2c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3708));
    // 0x21a2c8: 0x260d121c  addiu       $t5, $s0, 0x121C
    ctx->pc = 0x21a2c8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4636));
    // 0x21a2cc: 0xae071764  sw          $a3, 0x1764($s0)
    ctx->pc = 0x21a2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5988), GPR_U32(ctx, 7));
    // 0x21a2d0: 0xae0d1940  sw          $t5, 0x1940($s0)
    ctx->pc = 0x21a2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6464), GPR_U32(ctx, 13));
    // 0x21a2d4: 0x260e122c  addiu       $t6, $s0, 0x122C
    ctx->pc = 0x21a2d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4652));
    // 0x21a2d8: 0xae0e1944  sw          $t6, 0x1944($s0)
    ctx->pc = 0x21a2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6468), GPR_U32(ctx, 14));
    // 0x21a2dc: 0x260714ec  addiu       $a3, $s0, 0x14EC
    ctx->pc = 0x21a2dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 5356));
    // 0x21a2e0: 0x260d123c  addiu       $t5, $s0, 0x123C
    ctx->pc = 0x21a2e0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4668));
    // 0x21a2e4: 0xae061768  sw          $a2, 0x1768($s0)
    ctx->pc = 0x21a2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5992), GPR_U32(ctx, 6));
    // 0x21a2e8: 0xae0d1948  sw          $t5, 0x1948($s0)
    ctx->pc = 0x21a2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6472), GPR_U32(ctx, 13));
    // 0x21a2ec: 0x260e124c  addiu       $t6, $s0, 0x124C
    ctx->pc = 0x21a2ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4684));
    // 0x21a2f0: 0xae0e194c  sw          $t6, 0x194C($s0)
    ctx->pc = 0x21a2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6476), GPR_U32(ctx, 14));
    // 0x21a2f4: 0x2606150c  addiu       $a2, $s0, 0x150C
    ctx->pc = 0x21a2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 5388));
    // 0x21a2f8: 0x260d125c  addiu       $t5, $s0, 0x125C
    ctx->pc = 0x21a2f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4700));
    // 0x21a2fc: 0xae05176c  sw          $a1, 0x176C($s0)
    ctx->pc = 0x21a2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5996), GPR_U32(ctx, 5));
    // 0x21a300: 0xae0d1950  sw          $t5, 0x1950($s0)
    ctx->pc = 0x21a300u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6480), GPR_U32(ctx, 13));
    // 0x21a304: 0x260e126c  addiu       $t6, $s0, 0x126C
    ctx->pc = 0x21a304u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4716));
    // 0x21a308: 0xae0e1958  sw          $t6, 0x1958($s0)
    ctx->pc = 0x21a308u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6488), GPR_U32(ctx, 14));
    // 0x21a30c: 0x260514ac  addiu       $a1, $s0, 0x14AC
    ctx->pc = 0x21a30cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 5292));
    // 0x21a310: 0x260d127c  addiu       $t5, $s0, 0x127C
    ctx->pc = 0x21a310u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4732));
    // 0x21a314: 0xae041770  sw          $a0, 0x1770($s0)
    ctx->pc = 0x21a314u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6000), GPR_U32(ctx, 4));
    // 0x21a318: 0xae0d195c  sw          $t5, 0x195C($s0)
    ctx->pc = 0x21a318u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6492), GPR_U32(ctx, 13));
    // 0x21a31c: 0x260e128c  addiu       $t6, $s0, 0x128C
    ctx->pc = 0x21a31cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4748));
    // 0x21a320: 0xae0e1960  sw          $t6, 0x1960($s0)
    ctx->pc = 0x21a320u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6496), GPR_U32(ctx, 14));
    // 0x21a324: 0x260414bc  addiu       $a0, $s0, 0x14BC
    ctx->pc = 0x21a324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5308));
    // 0x21a328: 0x260d129c  addiu       $t5, $s0, 0x129C
    ctx->pc = 0x21a328u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4764));
    // 0x21a32c: 0xae0016d4  sw          $zero, 0x16D4($s0)
    ctx->pc = 0x21a32cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5844), GPR_U32(ctx, 0));
    // 0x21a330: 0xae0d1964  sw          $t5, 0x1964($s0)
    ctx->pc = 0x21a330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6500), GPR_U32(ctx, 13));
    // 0x21a334: 0x260e12ac  addiu       $t6, $s0, 0x12AC
    ctx->pc = 0x21a334u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4780));
    // 0x21a338: 0xae0e1968  sw          $t6, 0x1968($s0)
    ctx->pc = 0x21a338u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6504), GPR_U32(ctx, 14));
    // 0x21a33c: 0x260d12bc  addiu       $t5, $s0, 0x12BC
    ctx->pc = 0x21a33cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4796));
    // 0x21a340: 0xae0016f8  sw          $zero, 0x16F8($s0)
    ctx->pc = 0x21a340u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5880), GPR_U32(ctx, 0));
    // 0x21a344: 0xae0d196c  sw          $t5, 0x196C($s0)
    ctx->pc = 0x21a344u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6508), GPR_U32(ctx, 13));
    // 0x21a348: 0x260e12cc  addiu       $t6, $s0, 0x12CC
    ctx->pc = 0x21a348u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4812));
    // 0x21a34c: 0xae0e1970  sw          $t6, 0x1970($s0)
    ctx->pc = 0x21a34cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6512), GPR_U32(ctx, 14));
    // 0x21a350: 0x260d12dc  addiu       $t5, $s0, 0x12DC
    ctx->pc = 0x21a350u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4828));
    // 0x21a354: 0xae001718  sw          $zero, 0x1718($s0)
    ctx->pc = 0x21a354u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5912), GPR_U32(ctx, 0));
    // 0x21a358: 0xae0d1974  sw          $t5, 0x1974($s0)
    ctx->pc = 0x21a358u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6516), GPR_U32(ctx, 13));
    // 0x21a35c: 0x260e12ec  addiu       $t6, $s0, 0x12EC
    ctx->pc = 0x21a35cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4844));
    // 0x21a360: 0xae001720  sw          $zero, 0x1720($s0)
    ctx->pc = 0x21a360u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5920), GPR_U32(ctx, 0));
    // 0x21a364: 0xae001728  sw          $zero, 0x1728($s0)
    ctx->pc = 0x21a364u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5928), GPR_U32(ctx, 0));
    // 0x21a368: 0x260d12fc  addiu       $t5, $s0, 0x12FC
    ctx->pc = 0x21a368u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4860));
    // 0x21a36c: 0xae001730  sw          $zero, 0x1730($s0)
    ctx->pc = 0x21a36cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5936), GPR_U32(ctx, 0));
    // 0x21a370: 0xae001738  sw          $zero, 0x1738($s0)
    ctx->pc = 0x21a370u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5944), GPR_U32(ctx, 0));
    // 0x21a374: 0xae001740  sw          $zero, 0x1740($s0)
    ctx->pc = 0x21a374u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5952), GPR_U32(ctx, 0));
    // 0x21a378: 0xae0e1978  sw          $t6, 0x1978($s0)
    ctx->pc = 0x21a378u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6520), GPR_U32(ctx, 14));
    // 0x21a37c: 0xae0d197c  sw          $t5, 0x197C($s0)
    ctx->pc = 0x21a37cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6524), GPR_U32(ctx, 13));
    // 0x21a380: 0x260e130c  addiu       $t6, $s0, 0x130C
    ctx->pc = 0x21a380u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4876));
    // 0x21a384: 0xae0e1980  sw          $t6, 0x1980($s0)
    ctx->pc = 0x21a384u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6528), GPR_U32(ctx, 14));
    // 0x21a388: 0x260d131c  addiu       $t5, $s0, 0x131C
    ctx->pc = 0x21a388u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4892));
    // 0x21a38c: 0xae02177c  sw          $v0, 0x177C($s0)
    ctx->pc = 0x21a38cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6012), GPR_U32(ctx, 2));
    // 0x21a390: 0xae0d1984  sw          $t5, 0x1984($s0)
    ctx->pc = 0x21a390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6532), GPR_U32(ctx, 13));
    // 0x21a394: 0x260e132c  addiu       $t6, $s0, 0x132C
    ctx->pc = 0x21a394u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4908));
    // 0x21a398: 0xae0e1988  sw          $t6, 0x1988($s0)
    ctx->pc = 0x21a398u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6536), GPR_U32(ctx, 14));
    // 0x21a39c: 0x260214fc  addiu       $v0, $s0, 0x14FC
    ctx->pc = 0x21a39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 5372));
    // 0x21a3a0: 0x260d133c  addiu       $t5, $s0, 0x133C
    ctx->pc = 0x21a3a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4924));
    // 0x21a3a4: 0xae001760  sw          $zero, 0x1760($s0)
    ctx->pc = 0x21a3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5984), GPR_U32(ctx, 0));
    // 0x21a3a8: 0xae0d198c  sw          $t5, 0x198C($s0)
    ctx->pc = 0x21a3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6540), GPR_U32(ctx, 13));
    // 0x21a3ac: 0x260e134c  addiu       $t6, $s0, 0x134C
    ctx->pc = 0x21a3acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4940));
    // 0x21a3b0: 0xae0e1990  sw          $t6, 0x1990($s0)
    ctx->pc = 0x21a3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6544), GPR_U32(ctx, 14));
    // 0x21a3b4: 0x260d135c  addiu       $t5, $s0, 0x135C
    ctx->pc = 0x21a3b4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4956));
    // 0x21a3b8: 0xae001778  sw          $zero, 0x1778($s0)
    ctx->pc = 0x21a3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6008), GPR_U32(ctx, 0));
    // 0x21a3bc: 0xae0d1994  sw          $t5, 0x1994($s0)
    ctx->pc = 0x21a3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6548), GPR_U32(ctx, 13));
    // 0x21a3c0: 0x260e136c  addiu       $t6, $s0, 0x136C
    ctx->pc = 0x21a3c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4972));
    // 0x21a3c4: 0xae0e199c  sw          $t6, 0x199C($s0)
    ctx->pc = 0x21a3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6556), GPR_U32(ctx, 14));
    // 0x21a3c8: 0x6812  mflo        $t5
    ctx->pc = 0x21a3c8u;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x21a3cc: 0xae001794  sw          $zero, 0x1794($s0)
    ctx->pc = 0x21a3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6036), GPR_U32(ctx, 0));
    // 0x21a3d0: 0xae0d179c  sw          $t5, 0x179C($s0)
    ctx->pc = 0x21a3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6044), GPR_U32(ctx, 13));
    // 0x21a3d4: 0x260e137c  addiu       $t6, $s0, 0x137C
    ctx->pc = 0x21a3d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4988));
    // 0x21a3d8: 0xae0e19a0  sw          $t6, 0x19A0($s0)
    ctx->pc = 0x21a3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6560), GPR_U32(ctx, 14));
    // 0x21a3dc: 0x70006812  mflo1       $t5
    ctx->pc = 0x21a3dcu;
    SET_GPR_U64(ctx, 13, ctx->lo1);
    // 0x21a3e0: 0xae0d17a0  sw          $t5, 0x17A0($s0)
    ctx->pc = 0x21a3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6048), GPR_U32(ctx, 13));
    // 0x21a3e4: 0x260e138c  addiu       $t6, $s0, 0x138C
    ctx->pc = 0x21a3e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 5004));
    // 0x21a3e8: 0xae0e19a4  sw          $t6, 0x19A4($s0)
    ctx->pc = 0x21a3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6564), GPR_U32(ctx, 14));
    // 0x21a3ec: 0x260d139c  addiu       $t5, $s0, 0x139C
    ctx->pc = 0x21a3ecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 5020));
    // 0x21a3f0: 0xae0d19a8  sw          $t5, 0x19A8($s0)
    ctx->pc = 0x21a3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6568), GPR_U32(ctx, 13));
    // 0x21a3f4: 0x260e13ac  addiu       $t6, $s0, 0x13AC
    ctx->pc = 0x21a3f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 5036));
    // 0x21a3f8: 0xae0e19ac  sw          $t6, 0x19AC($s0)
    ctx->pc = 0x21a3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6572), GPR_U32(ctx, 14));
    // 0x21a3fc: 0x260d13bc  addiu       $t5, $s0, 0x13BC
    ctx->pc = 0x21a3fcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 5052));
    // 0x21a400: 0xae0d19b0  sw          $t5, 0x19B0($s0)
    ctx->pc = 0x21a400u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6576), GPR_U32(ctx, 13));
    // 0x21a404: 0x260e13cc  addiu       $t6, $s0, 0x13CC
    ctx->pc = 0x21a404u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 5068));
    // 0x21a408: 0xae0e19b4  sw          $t6, 0x19B4($s0)
    ctx->pc = 0x21a408u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6580), GPR_U32(ctx, 14));
    // 0x21a40c: 0x260d13dc  addiu       $t5, $s0, 0x13DC
    ctx->pc = 0x21a40cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 5084));
    // 0x21a410: 0xae0d19b8  sw          $t5, 0x19B8($s0)
    ctx->pc = 0x21a410u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6584), GPR_U32(ctx, 13));
    // 0x21a414: 0x260e13ec  addiu       $t6, $s0, 0x13EC
    ctx->pc = 0x21a414u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 5100));
    // 0x21a418: 0xae0e19bc  sw          $t6, 0x19BC($s0)
    ctx->pc = 0x21a418u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6588), GPR_U32(ctx, 14));
    // 0x21a41c: 0x260d13fc  addiu       $t5, $s0, 0x13FC
    ctx->pc = 0x21a41cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 5116));
    // 0x21a420: 0xae0d19c0  sw          $t5, 0x19C0($s0)
    ctx->pc = 0x21a420u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6592), GPR_U32(ctx, 13));
    // 0x21a424: 0x260e140c  addiu       $t6, $s0, 0x140C
    ctx->pc = 0x21a424u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 5132));
    // 0x21a428: 0xae0e19c4  sw          $t6, 0x19C4($s0)
    ctx->pc = 0x21a428u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6596), GPR_U32(ctx, 14));
    // 0x21a42c: 0x260d141c  addiu       $t5, $s0, 0x141C
    ctx->pc = 0x21a42cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 5148));
    // 0x21a430: 0xae0d19c8  sw          $t5, 0x19C8($s0)
    ctx->pc = 0x21a430u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6600), GPR_U32(ctx, 13));
    // 0x21a434: 0x260e142c  addiu       $t6, $s0, 0x142C
    ctx->pc = 0x21a434u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 5164));
    // 0x21a438: 0xae0e19cc  sw          $t6, 0x19CC($s0)
    ctx->pc = 0x21a438u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6604), GPR_U32(ctx, 14));
    // 0x21a43c: 0x260d143c  addiu       $t5, $s0, 0x143C
    ctx->pc = 0x21a43cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 5180));
    // 0x21a440: 0xae0d19d0  sw          $t5, 0x19D0($s0)
    ctx->pc = 0x21a440u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6608), GPR_U32(ctx, 13));
    // 0x21a444: 0x260e144c  addiu       $t6, $s0, 0x144C
    ctx->pc = 0x21a444u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 5196));
    // 0x21a448: 0xae0e19d4  sw          $t6, 0x19D4($s0)
    ctx->pc = 0x21a448u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6612), GPR_U32(ctx, 14));
    // 0x21a44c: 0x260d145c  addiu       $t5, $s0, 0x145C
    ctx->pc = 0x21a44cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 5212));
    // 0x21a450: 0xae0d19d8  sw          $t5, 0x19D8($s0)
    ctx->pc = 0x21a450u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6616), GPR_U32(ctx, 13));
    // 0x21a454: 0x260e146c  addiu       $t6, $s0, 0x146C
    ctx->pc = 0x21a454u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 5228));
    // 0x21a458: 0xae0e19dc  sw          $t6, 0x19DC($s0)
    ctx->pc = 0x21a458u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6620), GPR_U32(ctx, 14));
    // 0x21a45c: 0x260d147c  addiu       $t5, $s0, 0x147C
    ctx->pc = 0x21a45cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 5244));
    // 0x21a460: 0xae0d19e0  sw          $t5, 0x19E0($s0)
    ctx->pc = 0x21a460u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6624), GPR_U32(ctx, 13));
    // 0x21a464: 0x260e148c  addiu       $t6, $s0, 0x148C
    ctx->pc = 0x21a464u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 5260));
    // 0x21a468: 0xae0e19e4  sw          $t6, 0x19E4($s0)
    ctx->pc = 0x21a468u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6628), GPR_U32(ctx, 14));
    // 0x21a46c: 0x260d149c  addiu       $t5, $s0, 0x149C
    ctx->pc = 0x21a46cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 5276));
    // 0x21a470: 0xae0d19e8  sw          $t5, 0x19E8($s0)
    ctx->pc = 0x21a470u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6632), GPR_U32(ctx, 13));
    // 0x21a474: 0x260e14cc  addiu       $t6, $s0, 0x14CC
    ctx->pc = 0x21a474u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 5324));
    // 0x21a478: 0xae0017c4  sw          $zero, 0x17C4($s0)
    ctx->pc = 0x21a478u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6084), GPR_U32(ctx, 0));
    // 0x21a47c: 0x260d14dc  addiu       $t5, $s0, 0x14DC
    ctx->pc = 0x21a47cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 5340));
    // 0x21a480: 0xae0e19f4  sw          $t6, 0x19F4($s0)
    ctx->pc = 0x21a480u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6644), GPR_U32(ctx, 14));
    // 0x21a484: 0xae0d19f8  sw          $t5, 0x19F8($s0)
    ctx->pc = 0x21a484u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6648), GPR_U32(ctx, 13));
    // 0x21a488: 0xae1e1844  sw          $fp, 0x1844($s0)
    ctx->pc = 0x21a488u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6212), GPR_U32(ctx, 30));
    // 0x21a48c: 0x260e151c  addiu       $t6, $s0, 0x151C
    ctx->pc = 0x21a48cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 5404));
    // 0x21a490: 0xae0f1850  sw          $t7, 0x1850($s0)
    ctx->pc = 0x21a490u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6224), GPR_U32(ctx, 15));
    // 0x21a494: 0x71c00011  mthi1       $t6
    ctx->pc = 0x21a494u;
    ctx->hi1 = GPR_U64(ctx, 14);
    // 0x21a498: 0x260d152c  addiu       $t5, $s0, 0x152C
    ctx->pc = 0x21a498u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 5420));
    // 0x21a49c: 0x8fae0068  lw          $t6, 0x68($sp)
    ctx->pc = 0x21a49cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x21a4a0: 0x1a00011  mthi        $t5
    ctx->pc = 0x21a4a0u;
    ctx->hi = GPR_U64(ctx, 13);
    // 0x21a4a4: 0xae0e1854  sw          $t6, 0x1854($s0)
    ctx->pc = 0x21a4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6228), GPR_U32(ctx, 14));
    // 0x21a4a8: 0x8faf006c  lw          $t7, 0x6C($sp)
    ctx->pc = 0x21a4a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x21a4ac: 0xae0f1858  sw          $t7, 0x1858($s0)
    ctx->pc = 0x21a4acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6232), GPR_U32(ctx, 15));
    // 0x21a4b0: 0x8fad0070  lw          $t5, 0x70($sp)
    ctx->pc = 0x21a4b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21a4b4: 0xae0d185c  sw          $t5, 0x185C($s0)
    ctx->pc = 0x21a4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6236), GPR_U32(ctx, 13));
    // 0x21a4b8: 0x8fae0074  lw          $t6, 0x74($sp)
    ctx->pc = 0x21a4b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x21a4bc: 0xae0e1860  sw          $t6, 0x1860($s0)
    ctx->pc = 0x21a4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6240), GPR_U32(ctx, 14));
    // 0x21a4c0: 0x8faf0078  lw          $t7, 0x78($sp)
    ctx->pc = 0x21a4c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x21a4c4: 0xae0017f0  sw          $zero, 0x17F0($s0)
    ctx->pc = 0x21a4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6128), GPR_U32(ctx, 0));
    // 0x21a4c8: 0xae0f1864  sw          $t7, 0x1864($s0)
    ctx->pc = 0x21a4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6244), GPR_U32(ctx, 15));
    // 0x21a4cc: 0xae001814  sw          $zero, 0x1814($s0)
    ctx->pc = 0x21a4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6164), GPR_U32(ctx, 0));
    // 0x21a4d0: 0xae001828  sw          $zero, 0x1828($s0)
    ctx->pc = 0x21a4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6184), GPR_U32(ctx, 0));
    // 0x21a4d4: 0xae00184c  sw          $zero, 0x184C($s0)
    ctx->pc = 0x21a4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6220), GPR_U32(ctx, 0));
    // 0x21a4d8: 0x8fad007c  lw          $t5, 0x7C($sp)
    ctx->pc = 0x21a4d8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x21a4dc: 0xae0d1868  sw          $t5, 0x1868($s0)
    ctx->pc = 0x21a4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6248), GPR_U32(ctx, 13));
    // 0x21a4e0: 0x8fae0080  lw          $t6, 0x80($sp)
    ctx->pc = 0x21a4e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21a4e4: 0xae0e186c  sw          $t6, 0x186C($s0)
    ctx->pc = 0x21a4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6252), GPR_U32(ctx, 14));
    // 0x21a4e8: 0x8faf0084  lw          $t7, 0x84($sp)
    ctx->pc = 0x21a4e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x21a4ec: 0xae0f1870  sw          $t7, 0x1870($s0)
    ctx->pc = 0x21a4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6256), GPR_U32(ctx, 15));
    // 0x21a4f0: 0x8fad0088  lw          $t5, 0x88($sp)
    ctx->pc = 0x21a4f0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x21a4f4: 0xae0d1874  sw          $t5, 0x1874($s0)
    ctx->pc = 0x21a4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6260), GPR_U32(ctx, 13));
    // 0x21a4f8: 0x8fae008c  lw          $t6, 0x8C($sp)
    ctx->pc = 0x21a4f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x21a4fc: 0xae0e1878  sw          $t6, 0x1878($s0)
    ctx->pc = 0x21a4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6264), GPR_U32(ctx, 14));
    // 0x21a500: 0x8faf0090  lw          $t7, 0x90($sp)
    ctx->pc = 0x21a500u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21a504: 0xae0f187c  sw          $t7, 0x187C($s0)
    ctx->pc = 0x21a504u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6268), GPR_U32(ctx, 15));
    // 0x21a508: 0x8fad0094  lw          $t5, 0x94($sp)
    ctx->pc = 0x21a508u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x21a50c: 0xae0d1880  sw          $t5, 0x1880($s0)
    ctx->pc = 0x21a50cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6272), GPR_U32(ctx, 13));
    // 0x21a510: 0x8fae0098  lw          $t6, 0x98($sp)
    ctx->pc = 0x21a510u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x21a514: 0xae0e1884  sw          $t6, 0x1884($s0)
    ctx->pc = 0x21a514u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6276), GPR_U32(ctx, 14));
    // 0x21a518: 0x8faf009c  lw          $t7, 0x9C($sp)
    ctx->pc = 0x21a518u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x21a51c: 0xae0f1888  sw          $t7, 0x1888($s0)
    ctx->pc = 0x21a51cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6280), GPR_U32(ctx, 15));
    // 0x21a520: 0x8fad00a0  lw          $t5, 0xA0($sp)
    ctx->pc = 0x21a520u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21a524: 0xae0d188c  sw          $t5, 0x188C($s0)
    ctx->pc = 0x21a524u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6284), GPR_U32(ctx, 13));
    // 0x21a528: 0x8fae00a4  lw          $t6, 0xA4($sp)
    ctx->pc = 0x21a528u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x21a52c: 0xae0e1890  sw          $t6, 0x1890($s0)
    ctx->pc = 0x21a52cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6288), GPR_U32(ctx, 14));
    // 0x21a530: 0x8faf00a8  lw          $t7, 0xA8($sp)
    ctx->pc = 0x21a530u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x21a534: 0xae0f1894  sw          $t7, 0x1894($s0)
    ctx->pc = 0x21a534u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6292), GPR_U32(ctx, 15));
    // 0x21a538: 0x8fad00ac  lw          $t5, 0xAC($sp)
    ctx->pc = 0x21a538u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x21a53c: 0xae0d1898  sw          $t5, 0x1898($s0)
    ctx->pc = 0x21a53cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6296), GPR_U32(ctx, 13));
    // 0x21a540: 0x8fae00b0  lw          $t6, 0xB0($sp)
    ctx->pc = 0x21a540u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x21a544: 0xae0e189c  sw          $t6, 0x189C($s0)
    ctx->pc = 0x21a544u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6300), GPR_U32(ctx, 14));
    // 0x21a548: 0x8faf00b4  lw          $t7, 0xB4($sp)
    ctx->pc = 0x21a548u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x21a54c: 0xae0f18a0  sw          $t7, 0x18A0($s0)
    ctx->pc = 0x21a54cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6304), GPR_U32(ctx, 15));
    // 0x21a550: 0x8fad00b8  lw          $t5, 0xB8($sp)
    ctx->pc = 0x21a550u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x21a554: 0xae0d18a4  sw          $t5, 0x18A4($s0)
    ctx->pc = 0x21a554u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6308), GPR_U32(ctx, 13));
    // 0x21a558: 0x8fae00bc  lw          $t6, 0xBC($sp)
    ctx->pc = 0x21a558u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x21a55c: 0xae0e18a8  sw          $t6, 0x18A8($s0)
    ctx->pc = 0x21a55cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6312), GPR_U32(ctx, 14));
    // 0x21a560: 0x8faf00c0  lw          $t7, 0xC0($sp)
    ctx->pc = 0x21a560u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21a564: 0xae0f18ac  sw          $t7, 0x18AC($s0)
    ctx->pc = 0x21a564u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6316), GPR_U32(ctx, 15));
    // 0x21a568: 0x8fad00c4  lw          $t5, 0xC4($sp)
    ctx->pc = 0x21a568u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x21a56c: 0xae0d18b0  sw          $t5, 0x18B0($s0)
    ctx->pc = 0x21a56cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6320), GPR_U32(ctx, 13));
    // 0x21a570: 0x8fae00c8  lw          $t6, 0xC8($sp)
    ctx->pc = 0x21a570u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x21a574: 0xae0e18b4  sw          $t6, 0x18B4($s0)
    ctx->pc = 0x21a574u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6324), GPR_U32(ctx, 14));
    // 0x21a578: 0x8faf00cc  lw          $t7, 0xCC($sp)
    ctx->pc = 0x21a578u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x21a57c: 0xae0f18b8  sw          $t7, 0x18B8($s0)
    ctx->pc = 0x21a57cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6328), GPR_U32(ctx, 15));
    // 0x21a580: 0x8fad00d0  lw          $t5, 0xD0($sp)
    ctx->pc = 0x21a580u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21a584: 0xae0d18bc  sw          $t5, 0x18BC($s0)
    ctx->pc = 0x21a584u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6332), GPR_U32(ctx, 13));
    // 0x21a588: 0x8fae00d4  lw          $t6, 0xD4($sp)
    ctx->pc = 0x21a588u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x21a58c: 0xae0e18c4  sw          $t6, 0x18C4($s0)
    ctx->pc = 0x21a58cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6340), GPR_U32(ctx, 14));
    // 0x21a590: 0x8faf00dc  lw          $t7, 0xDC($sp)
    ctx->pc = 0x21a590u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x21a594: 0xae0f18c8  sw          $t7, 0x18C8($s0)
    ctx->pc = 0x21a594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6344), GPR_U32(ctx, 15));
    // 0x21a598: 0x8fad00e0  lw          $t5, 0xE0($sp)
    ctx->pc = 0x21a598u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21a59c: 0xae0d18cc  sw          $t5, 0x18CC($s0)
    ctx->pc = 0x21a59cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6348), GPR_U32(ctx, 13));
    // 0x21a5a0: 0x8fae00e4  lw          $t6, 0xE4($sp)
    ctx->pc = 0x21a5a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x21a5a4: 0xae0e18d0  sw          $t6, 0x18D0($s0)
    ctx->pc = 0x21a5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6352), GPR_U32(ctx, 14));
    // 0x21a5a8: 0x8faf00e8  lw          $t7, 0xE8($sp)
    ctx->pc = 0x21a5a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x21a5ac: 0xae0f18d4  sw          $t7, 0x18D4($s0)
    ctx->pc = 0x21a5acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6356), GPR_U32(ctx, 15));
    // 0x21a5b0: 0x8fad00ec  lw          $t5, 0xEC($sp)
    ctx->pc = 0x21a5b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x21a5b4: 0xae0d18d8  sw          $t5, 0x18D8($s0)
    ctx->pc = 0x21a5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6360), GPR_U32(ctx, 13));
    // 0x21a5b8: 0x8fae00f0  lw          $t6, 0xF0($sp)
    ctx->pc = 0x21a5b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21a5bc: 0xae0e18dc  sw          $t6, 0x18DC($s0)
    ctx->pc = 0x21a5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6364), GPR_U32(ctx, 14));
    // 0x21a5c0: 0x8faf00f4  lw          $t7, 0xF4($sp)
    ctx->pc = 0x21a5c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x21a5c4: 0xae0f18e0  sw          $t7, 0x18E0($s0)
    ctx->pc = 0x21a5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6368), GPR_U32(ctx, 15));
    // 0x21a5c8: 0x8fad00f8  lw          $t5, 0xF8($sp)
    ctx->pc = 0x21a5c8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x21a5cc: 0xae0d18e4  sw          $t5, 0x18E4($s0)
    ctx->pc = 0x21a5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6372), GPR_U32(ctx, 13));
    // 0x21a5d0: 0x8fae00fc  lw          $t6, 0xFC($sp)
    ctx->pc = 0x21a5d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x21a5d4: 0xae0e18e8  sw          $t6, 0x18E8($s0)
    ctx->pc = 0x21a5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6376), GPR_U32(ctx, 14));
    // 0x21a5d8: 0x8faf0100  lw          $t7, 0x100($sp)
    ctx->pc = 0x21a5d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x21a5dc: 0xae0018c0  sw          $zero, 0x18C0($s0)
    ctx->pc = 0x21a5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6336), GPR_U32(ctx, 0));
    // 0x21a5e0: 0xae0f18ec  sw          $t7, 0x18EC($s0)
    ctx->pc = 0x21a5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6380), GPR_U32(ctx, 15));
    // 0x21a5e4: 0x8fad0104  lw          $t5, 0x104($sp)
    ctx->pc = 0x21a5e4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x21a5e8: 0xae0d18f0  sw          $t5, 0x18F0($s0)
    ctx->pc = 0x21a5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6384), GPR_U32(ctx, 13));
    // 0x21a5ec: 0x8fae0108  lw          $t6, 0x108($sp)
    ctx->pc = 0x21a5ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x21a5f0: 0xae0e18f4  sw          $t6, 0x18F4($s0)
    ctx->pc = 0x21a5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6388), GPR_U32(ctx, 14));
    // 0x21a5f4: 0x8faf010c  lw          $t7, 0x10C($sp)
    ctx->pc = 0x21a5f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x21a5f8: 0xae0f18f8  sw          $t7, 0x18F8($s0)
    ctx->pc = 0x21a5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6392), GPR_U32(ctx, 15));
    // 0x21a5fc: 0x8fad0110  lw          $t5, 0x110($sp)
    ctx->pc = 0x21a5fcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x21a600: 0xae0d18fc  sw          $t5, 0x18FC($s0)
    ctx->pc = 0x21a600u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6396), GPR_U32(ctx, 13));
    // 0x21a604: 0x8fae0114  lw          $t6, 0x114($sp)
    ctx->pc = 0x21a604u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x21a608: 0xae0e1900  sw          $t6, 0x1900($s0)
    ctx->pc = 0x21a608u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6400), GPR_U32(ctx, 14));
    // 0x21a60c: 0x8faf0118  lw          $t7, 0x118($sp)
    ctx->pc = 0x21a60cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x21a610: 0xae0f1904  sw          $t7, 0x1904($s0)
    ctx->pc = 0x21a610u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6404), GPR_U32(ctx, 15));
    // 0x21a614: 0x8fad011c  lw          $t5, 0x11C($sp)
    ctx->pc = 0x21a614u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x21a618: 0xae0d1908  sw          $t5, 0x1908($s0)
    ctx->pc = 0x21a618u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6408), GPR_U32(ctx, 13));
    // 0x21a61c: 0x8fae0120  lw          $t6, 0x120($sp)
    ctx->pc = 0x21a61cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x21a620: 0xae0e190c  sw          $t6, 0x190C($s0)
    ctx->pc = 0x21a620u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6412), GPR_U32(ctx, 14));
    // 0x21a624: 0x8faf0124  lw          $t7, 0x124($sp)
    ctx->pc = 0x21a624u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x21a628: 0xae0f1910  sw          $t7, 0x1910($s0)
    ctx->pc = 0x21a628u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6416), GPR_U32(ctx, 15));
    // 0x21a62c: 0x8fad0128  lw          $t5, 0x128($sp)
    ctx->pc = 0x21a62cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x21a630: 0xdfb10168  ld          $s1, 0x168($sp)
    ctx->pc = 0x21a630u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x21a634: 0xae0d1914  sw          $t5, 0x1914($s0)
    ctx->pc = 0x21a634u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6420), GPR_U32(ctx, 13));
    // 0x21a638: 0xdfb20170  ld          $s2, 0x170($sp)
    ctx->pc = 0x21a638u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x21a63c: 0x8fae012c  lw          $t6, 0x12C($sp)
    ctx->pc = 0x21a63cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x21a640: 0xdfb30178  ld          $s3, 0x178($sp)
    ctx->pc = 0x21a640u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x21a644: 0xae0e1918  sw          $t6, 0x1918($s0)
    ctx->pc = 0x21a644u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6424), GPR_U32(ctx, 14));
    // 0x21a648: 0xdfb40180  ld          $s4, 0x180($sp)
    ctx->pc = 0x21a648u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x21a64c: 0x8faf0130  lw          $t7, 0x130($sp)
    ctx->pc = 0x21a64cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x21a650: 0xdfb50188  ld          $s5, 0x188($sp)
    ctx->pc = 0x21a650u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x21a654: 0xae0f191c  sw          $t7, 0x191C($s0)
    ctx->pc = 0x21a654u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6428), GPR_U32(ctx, 15));
    // 0x21a658: 0xdfb60190  ld          $s6, 0x190($sp)
    ctx->pc = 0x21a658u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x21a65c: 0x8fad0134  lw          $t5, 0x134($sp)
    ctx->pc = 0x21a65cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x21a660: 0xdfb70198  ld          $s7, 0x198($sp)
    ctx->pc = 0x21a660u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x21a664: 0xae0d1924  sw          $t5, 0x1924($s0)
    ctx->pc = 0x21a664u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6436), GPR_U32(ctx, 13));
    // 0x21a668: 0xdfbe01a0  ld          $fp, 0x1A0($sp)
    ctx->pc = 0x21a668u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x21a66c: 0x8fae013c  lw          $t6, 0x13C($sp)
    ctx->pc = 0x21a66cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x21a670: 0xdfbf01a8  ld          $ra, 0x1A8($sp)
    ctx->pc = 0x21a670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 424)));
    // 0x21a674: 0xae0e1928  sw          $t6, 0x1928($s0)
    ctx->pc = 0x21a674u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6440), GPR_U32(ctx, 14));
    // 0x21a678: 0x8faf0140  lw          $t7, 0x140($sp)
    ctx->pc = 0x21a678u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x21a67c: 0xae0f192c  sw          $t7, 0x192C($s0)
    ctx->pc = 0x21a67cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6444), GPR_U32(ctx, 15));
    // 0x21a680: 0x8fad0144  lw          $t5, 0x144($sp)
    ctx->pc = 0x21a680u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x21a684: 0xae0d1930  sw          $t5, 0x1930($s0)
    ctx->pc = 0x21a684u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6448), GPR_U32(ctx, 13));
    // 0x21a688: 0x8fae0148  lw          $t6, 0x148($sp)
    ctx->pc = 0x21a688u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x21a68c: 0x70006810  mfhi1       $t5
    ctx->pc = 0x21a68cu;
    SET_GPR_U64(ctx, 13, ctx->hi1);
    // 0x21a690: 0xae0e1934  sw          $t6, 0x1934($s0)
    ctx->pc = 0x21a690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6452), GPR_U32(ctx, 14));
    // 0x21a694: 0x8faf014c  lw          $t7, 0x14C($sp)
    ctx->pc = 0x21a694u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x21a698: 0x7010  mfhi        $t6
    ctx->pc = 0x21a698u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x21a69c: 0xae0f1938  sw          $t7, 0x1938($s0)
    ctx->pc = 0x21a69cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6456), GPR_U32(ctx, 15));
    // 0x21a6a0: 0xae001920  sw          $zero, 0x1920($s0)
    ctx->pc = 0x21a6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6432), GPR_U32(ctx, 0));
    // 0x21a6a4: 0xae001954  sw          $zero, 0x1954($s0)
    ctx->pc = 0x21a6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6484), GPR_U32(ctx, 0));
    // 0x21a6a8: 0xae0519ec  sw          $a1, 0x19EC($s0)
    ctx->pc = 0x21a6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6636), GPR_U32(ctx, 5));
    // 0x21a6ac: 0xae0419f0  sw          $a0, 0x19F0($s0)
    ctx->pc = 0x21a6acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6640), GPR_U32(ctx, 4));
    // 0x21a6b0: 0xae0719fc  sw          $a3, 0x19FC($s0)
    ctx->pc = 0x21a6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6652), GPR_U32(ctx, 7));
    // 0x21a6b4: 0xae001998  sw          $zero, 0x1998($s0)
    ctx->pc = 0x21a6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6552), GPR_U32(ctx, 0));
    // 0x21a6b8: 0xae021a00  sw          $v0, 0x1A00($s0)
    ctx->pc = 0x21a6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6656), GPR_U32(ctx, 2));
    // 0x21a6bc: 0xae061a04  sw          $a2, 0x1A04($s0)
    ctx->pc = 0x21a6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6660), GPR_U32(ctx, 6));
    // 0x21a6c0: 0xae0d1a08  sw          $t5, 0x1A08($s0)
    ctx->pc = 0x21a6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6664), GPR_U32(ctx, 13));
    // 0x21a6c4: 0xae0e1a0c  sw          $t6, 0x1A0C($s0)
    ctx->pc = 0x21a6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6668), GPR_U32(ctx, 14));
    // 0x21a6c8: 0xae001a14  sw          $zero, 0x1A14($s0)
    ctx->pc = 0x21a6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6676), GPR_U32(ctx, 0));
    // 0x21a6cc: 0xae001a10  sw          $zero, 0x1A10($s0)
    ctx->pc = 0x21a6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6672), GPR_U32(ctx, 0));
    // 0x21a6d0: 0xdfb00160  ld          $s0, 0x160($sp)
    ctx->pc = 0x21a6d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x21a6d4: 0x3e00008  jr          $ra
    ctx->pc = 0x21A6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A6D4u;
        // 0x21a6d8: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A6D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A6DCu;
    // 0x21a6dc: 0x0  nop
    ctx->pc = 0x21a6dcu;
    // NOP
    ctx->pc = 0x21a6e0u;
}
