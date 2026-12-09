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

// Function: sub_00205110
// Address: 0x205110 - 0x206660
void sub_00205110_0x205110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00205110_0x205110");
#endif

    switch (ctx->pc) {
        case 0x205150u: goto label_205150;
        case 0x20518cu: goto label_20518c;
        case 0x2051c8u: goto label_2051c8;
        case 0x2051ccu: goto label_2051cc;
        case 0x205200u: goto label_205200;
        case 0x205214u: goto label_205214;
        case 0x205224u: goto label_205224;
        case 0x20523cu: goto label_20523c;
        case 0x205244u: goto label_205244;
        case 0x205288u: goto label_205288;
        case 0x2052b8u: goto label_2052b8;
        case 0x2052bcu: goto label_2052bc;
        case 0x2052c8u: goto label_2052c8;
        case 0x2052f0u: goto label_2052f0;
        case 0x2052fcu: goto label_2052fc;
        case 0x205304u: goto label_205304;
        case 0x20530cu: goto label_20530c;
        case 0x205318u: goto label_205318;
        case 0x205320u: goto label_205320;
        case 0x205350u: goto label_205350;
        case 0x205358u: goto label_205358;
        case 0x205360u: goto label_205360;
        case 0x2053acu: goto label_2053ac;
        case 0x2053e0u: goto label_2053e0;
        case 0x2053f4u: goto label_2053f4;
        case 0x205400u: goto label_205400;
        case 0x205428u: goto label_205428;
        case 0x205448u: goto label_205448;
        case 0x205450u: goto label_205450;
        case 0x205468u: goto label_205468;
        case 0x2054c4u: goto label_2054c4;
        case 0x2054c8u: goto label_2054c8;
        case 0x2054e4u: goto label_2054e4;
        case 0x205518u: goto label_205518;
        case 0x20554cu: goto label_20554c;
        case 0x2055a4u: goto label_2055a4;
        case 0x2055b0u: goto label_2055b0;
        case 0x2055fcu: goto label_2055fc;
        case 0x205604u: goto label_205604;
        case 0x205608u: goto label_205608;
        case 0x205620u: goto label_205620;
        case 0x205624u: goto label_205624;
        case 0x205654u: goto label_205654;
        case 0x205688u: goto label_205688;
        case 0x2056e0u: goto label_2056e0;
        case 0x20570cu: goto label_20570c;
        case 0x205740u: goto label_205740;
        case 0x205798u: goto label_205798;
        case 0x2057c4u: goto label_2057c4;
        case 0x2057d0u: goto label_2057d0;
        case 0x2057f0u: goto label_2057f0;
        case 0x2057f8u: goto label_2057f8;
        case 0x2057fcu: goto label_2057fc;
        case 0x20582cu: goto label_20582c;
        case 0x205860u: goto label_205860;
        case 0x2058b4u: goto label_2058b4;
        case 0x2058e8u: goto label_2058e8;
        case 0x2058fcu: goto label_2058fc;
        case 0x205910u: goto label_205910;
        case 0x20595cu: goto label_20595c;
        case 0x2059c0u: goto label_2059c0;
        case 0x2059ecu: goto label_2059ec;
        case 0x205a20u: goto label_205a20;
        case 0x205a64u: goto label_205a64;
        case 0x205ab0u: goto label_205ab0;
        case 0x205b0cu: goto label_205b0c;
        case 0x205b38u: goto label_205b38;
        case 0x205b6cu: goto label_205b6c;
        case 0x205bc4u: goto label_205bc4;
        case 0x205bd4u: goto label_205bd4;
        case 0x205be8u: goto label_205be8;
        case 0x205c30u: goto label_205c30;
        case 0x205c60u: goto label_205c60;
        case 0x205c94u: goto label_205c94;
        case 0x205cecu: goto label_205cec;
        case 0x205d24u: goto label_205d24;
        case 0x205d58u: goto label_205d58;
        case 0x205dacu: goto label_205dac;
        case 0x205dc8u: goto label_205dc8;
        case 0x205e34u: goto label_205e34;
        case 0x205e48u: goto label_205e48;
        case 0x205e88u: goto label_205e88;
        case 0x205e94u: goto label_205e94;
        case 0x205e9cu: goto label_205e9c;
        case 0x205ea0u: goto label_205ea0;
        case 0x205ee0u: goto label_205ee0;
        case 0x205ef0u: goto label_205ef0;
        case 0x205f14u: goto label_205f14;
        case 0x205f48u: goto label_205f48;
        case 0x205fd8u: goto label_205fd8;
        case 0x205fe8u: goto label_205fe8;
        case 0x206040u: goto label_206040;
        case 0x206050u: goto label_206050;
        case 0x206058u: goto label_206058;
        case 0x206068u: goto label_206068;
        case 0x206090u: goto label_206090;
        case 0x206094u: goto label_206094;
        case 0x20609cu: goto label_20609c;
        case 0x2060d4u: goto label_2060d4;
        case 0x2060dcu: goto label_2060dc;
        case 0x2060e8u: goto label_2060e8;
        case 0x2060f4u: goto label_2060f4;
        case 0x206110u: goto label_206110;
        case 0x20612cu: goto label_20612c;
        case 0x206150u: goto label_206150;
        case 0x206164u: goto label_206164;
        case 0x206174u: goto label_206174;
        case 0x206184u: goto label_206184;
        case 0x2061a4u: goto label_2061a4;
        case 0x2061acu: goto label_2061ac;
        case 0x2061b0u: goto label_2061b0;
        case 0x2061b8u: goto label_2061b8;
        case 0x2061ccu: goto label_2061cc;
        case 0x2061dcu: goto label_2061dc;
        case 0x2061fcu: goto label_2061fc;
        case 0x206204u: goto label_206204;
        case 0x20620cu: goto label_20620c;
        case 0x206220u: goto label_206220;
        case 0x206230u: goto label_206230;
        case 0x206238u: goto label_206238;
        case 0x206250u: goto label_206250;
        case 0x206258u: goto label_206258;
        case 0x206278u: goto label_206278;
        case 0x20628cu: goto label_20628c;
        case 0x20629cu: goto label_20629c;
        case 0x2062c4u: goto label_2062c4;
        case 0x2062d4u: goto label_2062d4;
        case 0x2062d8u: goto label_2062d8;
        case 0x2062f8u: goto label_2062f8;
        case 0x206300u: goto label_206300;
        case 0x206310u: goto label_206310;
        case 0x20632cu: goto label_20632c;
        case 0x206334u: goto label_206334;
        case 0x206348u: goto label_206348;
        case 0x206378u: goto label_206378;
        case 0x2063d8u: goto label_2063d8;
        case 0x206400u: goto label_206400;
        case 0x206404u: goto label_206404;
        case 0x206414u: goto label_206414;
        case 0x20644cu: goto label_20644c;
        case 0x20646cu: goto label_20646c;
        case 0x206480u: goto label_206480;
        case 0x206498u: goto label_206498;
        case 0x2064b4u: goto label_2064b4;
        case 0x2064c4u: goto label_2064c4;
        case 0x2064f0u: goto label_2064f0;
        case 0x2064f8u: goto label_2064f8;
        case 0x206518u: goto label_206518;
        case 0x206520u: goto label_206520;
        case 0x206540u: goto label_206540;
        case 0x206554u: goto label_206554;
        case 0x206588u: goto label_206588;
        case 0x206598u: goto label_206598;
        case 0x2065c8u: goto label_2065c8;
        case 0x2065e4u: goto label_2065e4;
        case 0x2065ecu: goto label_2065ec;
        case 0x2065f4u: goto label_2065f4;
        case 0x2065fcu: goto label_2065fc;
        case 0x206614u: goto label_206614;
        case 0x206628u: goto label_206628;
        case 0x206638u: goto label_206638;
        default: break;
    }

    ctx->pc = 0x205110u;

    // 0x205110: 0x27bdfd80  addiu       $sp, $sp, -0x280
    ctx->pc = 0x205110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966656));
    // 0x205114: 0xffb00230  sd          $s0, 0x230($sp)
    ctx->pc = 0x205114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 560), GPR_U64(ctx, 16));
    // 0x205118: 0xffb10238  sd          $s1, 0x238($sp)
    ctx->pc = 0x205118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 568), GPR_U64(ctx, 17));
    // 0x20511c: 0xffb20240  sd          $s2, 0x240($sp)
    ctx->pc = 0x20511cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 576), GPR_U64(ctx, 18));
    // 0x205120: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x205120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205124: 0xffb30248  sd          $s3, 0x248($sp)
    ctx->pc = 0x205124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 584), GPR_U64(ctx, 19));
    // 0x205128: 0xffb40250  sd          $s4, 0x250($sp)
    ctx->pc = 0x205128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 592), GPR_U64(ctx, 20));
    // 0x20512c: 0xffb50258  sd          $s5, 0x258($sp)
    ctx->pc = 0x20512cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 600), GPR_U64(ctx, 21));
    // 0x205130: 0xffb60260  sd          $s6, 0x260($sp)
    ctx->pc = 0x205130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 608), GPR_U64(ctx, 22));
    // 0x205134: 0xffb70268  sd          $s7, 0x268($sp)
    ctx->pc = 0x205134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 616), GPR_U64(ctx, 23));
    // 0x205138: 0xffbe0270  sd          $fp, 0x270($sp)
    ctx->pc = 0x205138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 624), GPR_U64(ctx, 30));
    // 0x20513c: 0xffbf0278  sd          $ra, 0x278($sp)
    ctx->pc = 0x20513cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 632), GPR_U64(ctx, 31));
    // 0x205140: 0xafa501f4  sw          $a1, 0x1F4($sp)
    ctx->pc = 0x205140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 5));
    // 0x205144: 0xafa401f0  sw          $a0, 0x1F0($sp)
    ctx->pc = 0x205144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 4));
    // 0x205148: 0xc07fbae  jal         func_1FEEB8
    ctx->pc = 0x205148u;
    SET_GPR_U32(ctx, 31, 0x205150u);
    ctx->pc = 0x20514Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205148u;
    // 0x20514c: 0xafa701f8  sw          $a3, 0x1F8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEEB8u, 0x205148u, 0x205150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205150u;
label_205150:
    // 0x205150: 0x8fad01f4  lw          $t5, 0x1F4($sp)
    ctx->pc = 0x205150u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x205154: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x205154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x205158: 0x95ae000c  lhu         $t6, 0xC($t5)
    ctx->pc = 0x205158u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x20515c: 0xffa00210  sd          $zero, 0x210($sp)
    ctx->pc = 0x20515cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 528), GPR_U64(ctx, 0));
    // 0x205160: 0xafa00218  sw          $zero, 0x218($sp)
    ctx->pc = 0x205160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 536), GPR_U32(ctx, 0));
    // 0x205164: 0x31cf0008  andi        $t7, $t6, 0x8
    ctx->pc = 0x205164u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
    // 0x205168: 0xafa20208  sw          $v0, 0x208($sp)
    ctx->pc = 0x205168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 2));
    // 0x20516c: 0xafa00220  sw          $zero, 0x220($sp)
    ctx->pc = 0x20516cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 0));
    // 0x205170: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x205170u;
    {
        const bool branch_taken_0x205170 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x205174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205170u;
        // 0x205174: 0xafa001e4  sw          $zero, 0x1E4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205170) {
            ctx->pc = 0x205184u;
            goto label_205184;
        }
    }
    ctx->pc = 0x205178u;
    // 0x205178: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x205178u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x20517c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x20517Cu;
    {
        const bool branch_taken_0x20517c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20517Cu;
        // 0x205180: 0x31ce001a  andi        $t6, $t6, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)26);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20517c) {
            ctx->pc = 0x2051A0u;
            goto label_2051a0;
        }
    }
    ctx->pc = 0x205184u;
label_205184:
    // 0x205184: 0xc081e08  jal         func_207820
    ctx->pc = 0x205184u;
    SET_GPR_U32(ctx, 31, 0x20518Cu);
    ctx->pc = 0x205188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205184u;
    // 0x205188: 0x8fa401f4  lw          $a0, 0x1F4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x207820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207820u, 0x205184u, 0x20518Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20518Cu;
label_20518c:
    // 0x20518c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x20518Cu;
    {
        const bool branch_taken_0x20518c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20518Cu;
        // 0x205190: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20518c) {
            ctx->pc = 0x2051CCu;
            goto label_2051cc;
        }
    }
    ctx->pc = 0x205194u;
    // 0x205194: 0x8faf01f4  lw          $t7, 0x1F4($sp)
    ctx->pc = 0x205194u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x205198: 0x95ee000c  lhu         $t6, 0xC($t7)
    ctx->pc = 0x205198u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x20519c: 0x31ce001a  andi        $t6, $t6, 0x1A
    ctx->pc = 0x20519cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)26);
label_2051a0:
    // 0x2051a0: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x2051a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2051a4: 0x15cf0016  bne         $t6, $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x2051A4u;
    {
        const bool branch_taken_0x2051a4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x2051A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2051A4u;
        // 0x2051a8: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2051a4) {
            ctx->pc = 0x205200u;
            goto label_205200;
        }
    }
    ctx->pc = 0x2051ACu;
    // 0x2051ac: 0x8fad01f4  lw          $t5, 0x1F4($sp)
    ctx->pc = 0x2051acu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x2051b0: 0x85af000e  lh          $t7, 0xE($t5)
    ctx->pc = 0x2051b0u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 14)));
    // 0x2051b4: 0x5e00012  bltz        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x2051B4u;
    {
        const bool branch_taken_0x2051b4 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x2051B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2051B4u;
        // 0x2051b8: 0x8fa401f4  lw          $a0, 0x1F4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2051b4) {
            ctx->pc = 0x205200u;
            goto label_205200;
        }
    }
    ctx->pc = 0x2051BCu;
    // 0x2051bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2051bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2051c0: 0xc0813fa  jal         func_204FE8
    ctx->pc = 0x2051C0u;
    SET_GPR_U32(ctx, 31, 0x2051C8u);
    ctx->pc = 0x2051C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2051C0u;
    // 0x2051c4: 0x8fa601f8  lw          $a2, 0x1F8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FE8u, 0x2051C0u, 0x2051C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2051C8u;
label_2051c8:
    // 0x2051c8: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x2051c8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2051cc:
    // 0x2051cc: 0xdfb00230  ld          $s0, 0x230($sp)
    ctx->pc = 0x2051ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x2051d0: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x2051d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2051d4: 0xdfb10238  ld          $s1, 0x238($sp)
    ctx->pc = 0x2051d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 568)));
    // 0x2051d8: 0xdfb20240  ld          $s2, 0x240($sp)
    ctx->pc = 0x2051d8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x2051dc: 0xdfb30248  ld          $s3, 0x248($sp)
    ctx->pc = 0x2051dcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x2051e0: 0xdfb40250  ld          $s4, 0x250($sp)
    ctx->pc = 0x2051e0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x2051e4: 0xdfb50258  ld          $s5, 0x258($sp)
    ctx->pc = 0x2051e4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 600)));
    // 0x2051e8: 0xdfb60260  ld          $s6, 0x260($sp)
    ctx->pc = 0x2051e8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x2051ec: 0xdfb70268  ld          $s7, 0x268($sp)
    ctx->pc = 0x2051ecu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 616)));
    // 0x2051f0: 0xdfbe0270  ld          $fp, 0x270($sp)
    ctx->pc = 0x2051f0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x2051f4: 0xdfbf0278  ld          $ra, 0x278($sp)
    ctx->pc = 0x2051f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 632)));
    // 0x2051f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2051F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2051FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2051F8u;
        // 0x2051fc: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2051F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x205200u;
label_205200:
    // 0x205200: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x205200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x205204: 0xafb40020  sw          $s4, 0x20($sp)
    ctx->pc = 0x205204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 20));
    // 0x205208: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x205208u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20520c: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x20520cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x205210: 0xafa00200  sw          $zero, 0x200($sp)
    ctx->pc = 0x205210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 0));
label_205214:
    // 0x205214: 0x2a0b02d  daddu       $s6, $s5, $zero
    ctx->pc = 0x205214u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205218: 0x3c130034  lui         $s3, 0x34
    ctx->pc = 0x205218u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)52 << 16));
    // 0x20521c: 0x3c120034  lui         $s2, 0x34
    ctx->pc = 0x20521cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)52 << 16));
    // 0x205220: 0x24110025  addiu       $s1, $zero, 0x25
    ctx->pc = 0x205220u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_205224:
    // 0x205224: 0x8e644058  lw          $a0, 0x4058($s3)
    ctx->pc = 0x205224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16472)));
    // 0x205228: 0x27a501e0  addiu       $a1, $sp, 0x1E0
    ctx->pc = 0x205228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x20522c: 0x8e474060  lw          $a3, 0x4060($s2)
    ctx->pc = 0x20522cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16480)));
    // 0x205230: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x205230u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205234: 0xc08239a  jal         func_208E68
    ctx->pc = 0x205234u;
    SET_GPR_U32(ctx, 31, 0x20523Cu);
    ctx->pc = 0x205238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205234u;
    // 0x205238: 0x27a801e4  addiu       $t0, $sp, 0x1E4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 484));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208E68u, 0x205234u, 0x20523Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20523Cu;
label_20523c:
    // 0x20523c: 0x1c400502  bgtz        $v0, . + 4 + (0x502 << 2)
    ctx->pc = 0x20523Cu;
    {
        const bool branch_taken_0x20523c = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x205240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20523Cu;
        // 0x205240: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20523c) {
            ctx->pc = 0x206648u;
            goto label_206648;
        }
    }
    ctx->pc = 0x205244u;
label_205244:
    // 0x205244: 0x2b68823  subu        $s1, $s5, $s6
    ctx->pc = 0x205244u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
    // 0x205248: 0x12200014  beqz        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x205248u;
    {
        const bool branch_taken_0x205248 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x205248) {
            ctx->pc = 0x20529Cu;
            goto label_20529c;
        }
    }
    ctx->pc = 0x205250u;
    // 0x205250: 0xae910004  sw          $s1, 0x4($s4)
    ctx->pc = 0x205250u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 17));
    // 0x205254: 0xae960000  sw          $s6, 0x0($s4)
    ctx->pc = 0x205254u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 22));
    // 0x205258: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x205258u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x20525c: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x20525cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x205260: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x205260u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x205264: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x205264u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x205268: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x205268u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x20526c: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x20526cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x205270: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x205270u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x205274: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x205274u;
    {
        const bool branch_taken_0x205274 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205274u;
        // 0x205278: 0xafae0028  sw          $t6, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205274) {
            ctx->pc = 0x205290u;
            goto label_205290;
        }
    }
    ctx->pc = 0x20527Cu;
    // 0x20527c: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x20527cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x205280: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x205280u;
    SET_GPR_U32(ctx, 31, 0x205288u);
    ctx->pc = 0x205284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205280u;
    // 0x205284: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x205280u, 0x205288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205288u;
label_205288:
    // 0x205288: 0x144000de  bnez        $v0, . + 4 + (0xDE << 2)
    ctx->pc = 0x205288u;
    {
        const bool branch_taken_0x205288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20528Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205288u;
        // 0x20528c: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205288) {
            ctx->pc = 0x205604u;
            goto label_205604;
        }
    }
    ctx->pc = 0x205290u;
label_205290:
    // 0x205290: 0x8fae0200  lw          $t6, 0x200($sp)
    ctx->pc = 0x205290u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x205294: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x205294u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x205298: 0xafae0200  sw          $t6, 0x200($sp)
    ctx->pc = 0x205298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 14));
label_20529c:
    // 0x20529c: 0x1a0004dd  blez        $s0, . + 4 + (0x4DD << 2)
    ctx->pc = 0x20529Cu;
    {
        const bool branch_taken_0x20529c = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x2052A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20529Cu;
        // 0x2052a0: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20529c) {
            ctx->pc = 0x206614u;
            goto label_206614;
        }
    }
    ctx->pc = 0x2052A4u;
    // 0x2052a4: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x2052a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2052a8: 0xafa001fc  sw          $zero, 0x1FC($sp)
    ctx->pc = 0x2052a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 0));
    // 0x2052ac: 0xafa0021c  sw          $zero, 0x21C($sp)
    ctx->pc = 0x2052acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 540), GPR_U32(ctx, 0));
    // 0x2052b0: 0x92a60000  lbu         $a2, 0x0($s5)
    ctx->pc = 0x2052b0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x2052b4: 0xafa00204  sw          $zero, 0x204($sp)
    ctx->pc = 0x2052b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 0));
label_2052b8:
    // 0x2052b8: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x2052b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2052bc:
    // 0x2052bc: 0x69e00  sll         $s3, $a2, 24
    ctx->pc = 0x2052bcu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x2052c0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x2052c0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x2052c4: 0x139e03  sra         $s3, $s3, 24
    ctx->pc = 0x2052c4u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 19), 24));
label_2052c8:
    // 0x2052c8: 0x266effe0  addiu       $t6, $s3, -0x20
    ctx->pc = 0x2052c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967264));
    // 0x2052cc: 0x2dcf0059  sltiu       $t7, $t6, 0x59
    ctx->pc = 0x2052ccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)89) ? 1 : 0);
    // 0x2052d0: 0x11e004ca  beqz        $t7, . + 4 + (0x4CA << 2)
    ctx->pc = 0x2052D0u;
    {
        const bool branch_taken_0x2052d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2052D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2052D0u;
        // 0x2052d4: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2052d0) {
            ctx->pc = 0x2065FCu;
            goto label_2065fc;
        }
    }
    ctx->pc = 0x2052D8u;
    // 0x2052d8: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x2052d8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x2052dc: 0x25ce56e8  addiu       $t6, $t6, 0x56E8
    ctx->pc = 0x2052dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 22248));
    // 0x2052e0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x2052e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x2052e4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x2052e4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x2052e8: 0x1a00008  jr          $t5
    ctx->pc = 0x2052E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2052F0u: goto label_2052f0;
            case 0x20530Cu: goto label_20530c;
            case 0x205320u: goto label_205320;
            case 0x205344u: goto label_205344;
            case 0x205358u: goto label_205358;
            case 0x205360u: goto label_205360;
            case 0x2053E0u: goto label_2053e0;
            case 0x2053F4u: goto label_2053f4;
            case 0x205428u: goto label_205428;
            case 0x205434u: goto label_205434;
            case 0x206174u: goto label_206174;
            case 0x206184u: goto label_206184;
            case 0x206190u: goto label_206190;
            case 0x2061DCu: goto label_2061dc;
            case 0x2061E8u: goto label_2061e8;
            case 0x206230u: goto label_206230;
            case 0x20629Cu: goto label_20629c;
            case 0x2062C4u: goto label_2062c4;
            case 0x2064B4u: goto label_2064b4;
            case 0x2064C4u: goto label_2064c4;
            case 0x2064F8u: goto label_2064f8;
            case 0x206554u: goto label_206554;
            case 0x206588u: goto label_206588;
            case 0x206598u: goto label_206598;
            case 0x2065FCu: goto label_2065fc;
            case 0x206638u: goto label_206638;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2052E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2052F0u;
label_2052f0:
    // 0x2052f0: 0x83af0000  lb          $t7, 0x0($sp)
    ctx->pc = 0x2052f0u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2052f4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x2052F4u;
    {
        const bool branch_taken_0x2052f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2052F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2052F4u;
        // 0x2052f8: 0x240e0020  addiu       $t6, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2052f4) {
            ctx->pc = 0x205304u;
            goto label_205304;
        }
    }
    ctx->pc = 0x2052FCu;
label_2052fc:
    // 0x2052fc: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2052FCu;
    {
        const bool branch_taken_0x2052fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2052FCu;
        // 0x205300: 0x92a60000  lbu         $a2, 0x0($s5) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2052fc) {
            ctx->pc = 0x2052BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2052bc;
        }
    }
    ctx->pc = 0x205304u;
label_205304:
    // 0x205304: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x205304u;
    {
        const bool branch_taken_0x205304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205304u;
        // 0x205308: 0xa3ae0000  sb          $t6, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205304) {
            ctx->pc = 0x2052FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2052fc;
        }
    }
    ctx->pc = 0x20530Cu;
label_20530c:
    // 0x20530c: 0x8faf01fc  lw          $t7, 0x1FC($sp)
    ctx->pc = 0x20530cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x205310: 0x92a60000  lbu         $a2, 0x0($s5)
    ctx->pc = 0x205310u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x205314: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x205314u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
label_205318:
    // 0x205318: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x205318u;
    {
        const bool branch_taken_0x205318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20531Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205318u;
        // 0x20531c: 0xafaf01fc  sw          $t7, 0x1FC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205318) {
            ctx->pc = 0x2052BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2052bc;
        }
    }
    ctx->pc = 0x205320u;
label_205320:
    // 0x205320: 0x8faf01f8  lw          $t7, 0x1F8($sp)
    ctx->pc = 0x205320u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x205324: 0x8fad01f8  lw          $t5, 0x1F8($sp)
    ctx->pc = 0x205324u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x205328: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x205328u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x20532c: 0x25ad0008  addiu       $t5, $t5, 0x8
    ctx->pc = 0x20532cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
    // 0x205330: 0xafaf0204  sw          $t7, 0x204($sp)
    ctx->pc = 0x205330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 15));
    // 0x205334: 0x5e1fff1  bgez        $t7, . + 4 + (-0xF << 2)
    ctx->pc = 0x205334u;
    {
        const bool branch_taken_0x205334 = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x205338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205334u;
        // 0x205338: 0xafad01f8  sw          $t5, 0x1F8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205334) {
            ctx->pc = 0x2052FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2052fc;
        }
    }
    ctx->pc = 0x20533Cu;
    // 0x20533c: 0xf7823  negu        $t7, $t7
    ctx->pc = 0x20533cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 15)));
    // 0x205340: 0xafaf0204  sw          $t7, 0x204($sp)
    ctx->pc = 0x205340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 15));
label_205344:
    // 0x205344: 0x8fae01fc  lw          $t6, 0x1FC($sp)
    ctx->pc = 0x205344u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x205348: 0x92a60000  lbu         $a2, 0x0($s5)
    ctx->pc = 0x205348u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x20534c: 0x35ce0004  ori         $t6, $t6, 0x4
    ctx->pc = 0x20534cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4);
label_205350:
    // 0x205350: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x205350u;
    {
        const bool branch_taken_0x205350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205350u;
        // 0x205354: 0xafae01fc  sw          $t6, 0x1FC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205350) {
            ctx->pc = 0x2052BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2052bc;
        }
    }
    ctx->pc = 0x205358u;
label_205358:
    // 0x205358: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x205358u;
    {
        const bool branch_taken_0x205358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205358u;
        // 0x20535c: 0x240e002b  addiu       $t6, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205358) {
            ctx->pc = 0x205304u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205304;
        }
    }
    ctx->pc = 0x205360u;
label_205360:
    // 0x205360: 0x82b30000  lb          $s3, 0x0($s5)
    ctx->pc = 0x205360u;
    SET_GPR_S32(ctx, 19, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x205364: 0x240f002a  addiu       $t7, $zero, 0x2A
    ctx->pc = 0x205364u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x205368: 0x166f000b  bne         $s3, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x205368u;
    {
        const bool branch_taken_0x205368 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x20536Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205368u;
        // 0x20536c: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205368) {
            ctx->pc = 0x205398u;
            goto label_205398;
        }
    }
    ctx->pc = 0x205370u;
    // 0x205370: 0x8faf01f8  lw          $t7, 0x1F8($sp)
    ctx->pc = 0x205370u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x205374: 0x8df00000  lw          $s0, 0x0($t7)
    ctx->pc = 0x205374u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x205378: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x205378u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x20537c: 0xafaf01f8  sw          $t7, 0x1F8($sp)
    ctx->pc = 0x20537cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 15));
    // 0x205380: 0x2a0fffff  slti        $t7, $s0, -0x1
    ctx->pc = 0x205380u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4294967295) ? 1 : 0);
    // 0x205384: 0x11e0ffdd  beqz        $t7, . + 4 + (-0x23 << 2)
    ctx->pc = 0x205384u;
    {
        const bool branch_taken_0x205384 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x205388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205384u;
        // 0x205388: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205384) {
            ctx->pc = 0x2052FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2052fc;
        }
    }
    ctx->pc = 0x20538Cu;
    // 0x20538c: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x20538Cu;
    {
        const bool branch_taken_0x20538c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20538Cu;
        // 0x205390: 0x92a60000  lbu         $a2, 0x0($s5) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20538c) {
            ctx->pc = 0x2052B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2052b8;
        }
    }
    ctx->pc = 0x205394u;
    // 0x205394: 0x0  nop
    ctx->pc = 0x205394u;
    // NOP
label_205398:
    // 0x205398: 0x266fffd0  addiu       $t7, $s3, -0x30
    ctx->pc = 0x205398u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967248));
    // 0x20539c: 0x2def000a  sltiu       $t7, $t7, 0xA
    ctx->pc = 0x20539cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2053a0: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x2053A0u;
    {
        const bool branch_taken_0x2053a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2053A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2053A0u;
        // 0x2053a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2053a0) {
            ctx->pc = 0x2053CCu;
            goto label_2053cc;
        }
    }
    ctx->pc = 0x2053A8u;
    // 0x2053a8: 0x240d000a  addiu       $t5, $zero, 0xA
    ctx->pc = 0x2053a8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2053ac:
    // 0x2053ac: 0x20d7818  mult        $t7, $s0, $t5
    ctx->pc = 0x2053acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x2053b0: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x2053b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x2053b4: 0x82b30000  lb          $s3, 0x0($s5)
    ctx->pc = 0x2053b4u;
    SET_GPR_S32(ctx, 19, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x2053b8: 0x25f0ffd0  addiu       $s0, $t7, -0x30
    ctx->pc = 0x2053b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967248));
    // 0x2053bc: 0x266effd0  addiu       $t6, $s3, -0x30
    ctx->pc = 0x2053bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967248));
    // 0x2053c0: 0x2dce000a  sltiu       $t6, $t6, 0xA
    ctx->pc = 0x2053c0u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2053c4: 0x15c0fff9  bnez        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2053C4u;
    {
        const bool branch_taken_0x2053c4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x2053C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2053C4u;
        // 0x2053c8: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2053c4) {
            ctx->pc = 0x2053ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2053ac;
        }
    }
    ctx->pc = 0x2053CCu;
label_2053cc:
    // 0x2053cc: 0x2a0fffff  slti        $t7, $s0, -0x1
    ctx->pc = 0x2053ccu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4294967295) ? 1 : 0);
    // 0x2053d0: 0x11e0ffbd  beqz        $t7, . + 4 + (-0x43 << 2)
    ctx->pc = 0x2053D0u;
    {
        const bool branch_taken_0x2053d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2053D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2053D0u;
        // 0x2053d4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2053d0) {
            ctx->pc = 0x2052C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2052c8;
        }
    }
    ctx->pc = 0x2053D8u;
    // 0x2053d8: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x2053D8u;
    {
        const bool branch_taken_0x2053d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2053DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2053D8u;
        // 0x2053dc: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2053d8) {
            ctx->pc = 0x2052C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2052c8;
        }
    }
    ctx->pc = 0x2053E0u;
label_2053e0:
    // 0x2053e0: 0x8fad01fc  lw          $t5, 0x1FC($sp)
    ctx->pc = 0x2053e0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x2053e4: 0x92a60000  lbu         $a2, 0x0($s5)
    ctx->pc = 0x2053e4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x2053e8: 0x35ad0080  ori         $t5, $t5, 0x80
    ctx->pc = 0x2053e8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)128);
    // 0x2053ec: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x2053ECu;
    {
        const bool branch_taken_0x2053ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2053F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2053ECu;
        // 0x2053f0: 0xafad01fc  sw          $t5, 0x1FC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2053ec) {
            ctx->pc = 0x2052BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2052bc;
        }
    }
    ctx->pc = 0x2053F4u;
label_2053f4:
    // 0x2053f4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2053f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2053f8: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x2053f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2053fc: 0x20e7818  mult        $t7, $s0, $t6
    ctx->pc = 0x2053fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_205400:
    // 0x205400: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x205400u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x205404: 0x82b30000  lb          $s3, 0x0($s5)
    ctx->pc = 0x205404u;
    SET_GPR_S32(ctx, 19, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x205408: 0x25f0ffd0  addiu       $s0, $t7, -0x30
    ctx->pc = 0x205408u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967248));
    // 0x20540c: 0x266fffd0  addiu       $t7, $s3, -0x30
    ctx->pc = 0x20540cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967248));
    // 0x205410: 0xafb00204  sw          $s0, 0x204($sp)
    ctx->pc = 0x205410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 16));
    // 0x205414: 0x2def000a  sltiu       $t7, $t7, 0xA
    ctx->pc = 0x205414u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x205418: 0x11e0ffab  beqz        $t7, . + 4 + (-0x55 << 2)
    ctx->pc = 0x205418u;
    {
        const bool branch_taken_0x205418 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x20541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205418u;
        // 0x20541c: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205418) {
            ctx->pc = 0x2052C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2052c8;
        }
    }
    ctx->pc = 0x205420u;
    // 0x205420: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x205420u;
    {
        const bool branch_taken_0x205420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205420u;
        // 0x205424: 0x20e7818  mult        $t7, $s0, $t6 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x205420) {
            ctx->pc = 0x205400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205400;
        }
    }
    ctx->pc = 0x205428u;
label_205428:
    // 0x205428: 0x8fae01fc  lw          $t6, 0x1FC($sp)
    ctx->pc = 0x205428u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x20542c: 0x35ce0010  ori         $t6, $t6, 0x10
    ctx->pc = 0x20542cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)16);
    // 0x205430: 0xafae01fc  sw          $t6, 0x1FC($sp)
    ctx->pc = 0x205430u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 14));
label_205434:
    // 0x205434: 0x8fad01fc  lw          $t5, 0x1FC($sp)
    ctx->pc = 0x205434u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x205438: 0x31af0010  andi        $t7, $t5, 0x10
    ctx->pc = 0x205438u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16);
    // 0x20543c: 0x11e00344  beqz        $t7, . + 4 + (0x344 << 2)
    ctx->pc = 0x20543Cu;
    {
        const bool branch_taken_0x20543c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x205440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20543Cu;
        // 0x205440: 0x8faf01f8  lw          $t7, 0x1F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20543c) {
            ctx->pc = 0x206150u;
            goto label_206150;
        }
    }
    ctx->pc = 0x205444u;
    // 0x205444: 0xdde20000  ld          $v0, 0x0($t7)
    ctx->pc = 0x205444u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 15), 0)));
label_205448:
    // 0x205448: 0x25ee0008  addiu       $t6, $t7, 0x8
    ctx->pc = 0x205448u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x20544c: 0xafae01f8  sw          $t6, 0x1F8($sp)
    ctx->pc = 0x20544cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 14));
label_205450:
    // 0x205450: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x205450u;
    {
        const bool branch_taken_0x205450 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x205454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205450u;
        // 0x205454: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205450) {
            ctx->pc = 0x205468u;
            goto label_205468;
        }
    }
    ctx->pc = 0x205458u;
    // 0x205458: 0x240e002d  addiu       $t6, $zero, 0x2D
    ctx->pc = 0x205458u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x20545c: 0x2102f  dsubu       $v0, $zero, $v0
    ctx->pc = 0x20545cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
    // 0x205460: 0xa3ae0000  sb          $t6, 0x0($sp)
    ctx->pc = 0x205460u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x205464: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x205464u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_205468:
    // 0x205468: 0x6200005  bltz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x205468u;
    {
        const bool branch_taken_0x205468 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x20546Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205468u;
        // 0x20546c: 0xafb1021c  sw          $s1, 0x21C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 540), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205468) {
            ctx->pc = 0x205480u;
            goto label_205480;
        }
    }
    ctx->pc = 0x205470u;
    // 0x205470: 0x8fad01fc  lw          $t5, 0x1FC($sp)
    ctx->pc = 0x205470u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x205474: 0x240fff7f  addiu       $t7, $zero, -0x81
    ctx->pc = 0x205474u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x205478: 0x1af6824  and         $t5, $t5, $t7
    ctx->pc = 0x205478u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x20547c: 0xafad01fc  sw          $t5, 0x1FC($sp)
    ctx->pc = 0x20547cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 13));
label_205480:
    // 0x205480: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x205480u;
    {
        const bool branch_taken_0x205480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205480u;
        // 0x205484: 0x27b601cc  addiu       $s6, $sp, 0x1CC (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 460));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205480) {
            ctx->pc = 0x205494u;
            goto label_205494;
        }
    }
    ctx->pc = 0x205488u;
    // 0x205488: 0x8faf021c  lw          $t7, 0x21C($sp)
    ctx->pc = 0x205488u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 540)));
    // 0x20548c: 0x11e00327  beqz        $t7, . + 4 + (0x327 << 2)
    ctx->pc = 0x20548Cu;
    {
        const bool branch_taken_0x20548c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x20548c) {
            ctx->pc = 0x20612Cu;
            goto label_20612c;
        }
    }
    ctx->pc = 0x205494u;
label_205494:
    // 0x205494: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x205494u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205498: 0x11cf0310  beq         $t6, $t7, . + 4 + (0x310 << 2)
    ctx->pc = 0x205498u;
    {
        const bool branch_taken_0x205498 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x20549Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205498u;
        // 0x20549c: 0x2c4f000a  sltiu       $t7, $v0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205498) {
            ctx->pc = 0x2060DCu;
            goto label_2060dc;
        }
    }
    ctx->pc = 0x2054A0u;
    // 0x2054a0: 0x11c002ff  beqz        $t6, . + 4 + (0x2FF << 2)
    ctx->pc = 0x2054A0u;
    {
        const bool branch_taken_0x2054a0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2054A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2054A0u;
        // 0x2054a4: 0x304f0007  andi        $t7, $v0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2054a0) {
            ctx->pc = 0x2060A0u;
            goto label_2060a0;
        }
    }
    ctx->pc = 0x2054A8u;
    // 0x2054a8: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x2054a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2054ac: 0x11cf02ef  beq         $t6, $t7, . + 4 + (0x2EF << 2)
    ctx->pc = 0x2054ACu;
    {
        const bool branch_taken_0x2054ac = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x2054B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2054ACu;
        // 0x2054b0: 0x304f000f  andi        $t7, $v0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2054ac) {
            ctx->pc = 0x20606Cu;
            goto label_20606c;
        }
    }
    ctx->pc = 0x2054B4u;
    // 0x2054b4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x2054b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x2054b8: 0x25f65670  addiu       $s6, $t7, 0x5670
    ctx->pc = 0x2054b8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 22128));
    // 0x2054bc: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x2054BCu;
    SET_GPR_U32(ctx, 31, 0x2054C4u);
    ctx->pc = 0x2054C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2054BCu;
    // 0x2054c0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x2054BCu, 0x2054C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2054C4u;
label_2054c4:
    // 0x2054c4: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x2054c4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2054c8:
    // 0x2054c8: 0x8fad021c  lw          $t5, 0x21C($sp)
    ctx->pc = 0x2054c8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 540)));
    // 0x2054cc: 0x3c0b82d  daddu       $s7, $fp, $zero
    ctx->pc = 0x2054ccu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2054d0: 0x93ae0000  lbu         $t6, 0x0($sp)
    ctx->pc = 0x2054d0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2054d4: 0x3cd782a  slt         $t7, $fp, $t5
    ctx->pc = 0x2054d4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x2054d8: 0x11c002df  beqz        $t6, . + 4 + (0x2DF << 2)
    ctx->pc = 0x2054D8u;
    {
        const bool branch_taken_0x2054d8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2054DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2054D8u;
        // 0x2054dc: 0x1afb80b  movn        $s7, $t5, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2054d8) {
            ctx->pc = 0x206058u;
            goto label_206058;
        }
    }
    ctx->pc = 0x2054E0u;
    // 0x2054e0: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x2054e0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_2054e4:
    // 0x2054e4: 0x8faf01fc  lw          $t7, 0x1FC($sp)
    ctx->pc = 0x2054e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x2054e8: 0x31ef0084  andi        $t7, $t7, 0x84
    ctx->pc = 0x2054e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)132);
    // 0x2054ec: 0x15e00030  bnez        $t7, . + 4 + (0x30 << 2)
    ctx->pc = 0x2054ECu;
    {
        const bool branch_taken_0x2054ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2054F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2054ECu;
        // 0x2054f0: 0xafaf0224  sw          $t7, 0x224($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 548), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2054ec) {
            ctx->pc = 0x2055B0u;
            goto label_2055b0;
        }
    }
    ctx->pc = 0x2054F4u;
    // 0x2054f4: 0x8fad0204  lw          $t5, 0x204($sp)
    ctx->pc = 0x2054f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x2054f8: 0x1b78023  subu        $s0, $t5, $s7
    ctx->pc = 0x2054f8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 23)));
    // 0x2054fc: 0x1a00002c  blez        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2054FCu;
    {
        const bool branch_taken_0x2054fc = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x205500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2054FCu;
        // 0x205500: 0x2a0f0011  slti        $t7, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2054fc) {
            ctx->pc = 0x2055B0u;
            goto label_2055b0;
        }
    }
    ctx->pc = 0x205504u;
    // 0x205504: 0x15e00018  bnez        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x205504u;
    {
        const bool branch_taken_0x205504 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205504u;
        // 0x205508: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205504) {
            ctx->pc = 0x205568u;
            goto label_205568;
        }
    }
    ctx->pc = 0x20550Cu;
    // 0x20550c: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x20550cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x205510: 0x25f15650  addiu       $s1, $t7, 0x5650
    ctx->pc = 0x205510u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 22096));
    // 0x205514: 0xae920004  sw          $s2, 0x4($s4)
    ctx->pc = 0x205514u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 18));
label_205518:
    // 0x205518: 0xae910000  sw          $s1, 0x0($s4)
    ctx->pc = 0x205518u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
    // 0x20551c: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x20551cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x205520: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x205520u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x205524: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x205524u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x205528: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x205528u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x20552c: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x20552cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x205530: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x205530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x205534: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x205534u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x205538: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x205538u;
    {
        const bool branch_taken_0x205538 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x20553Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205538u;
        // 0x20553c: 0xafae0028  sw          $t6, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205538) {
            ctx->pc = 0x205554u;
            goto label_205554;
        }
    }
    ctx->pc = 0x205540u;
    // 0x205540: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x205540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x205544: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x205544u;
    SET_GPR_U32(ctx, 31, 0x20554Cu);
    ctx->pc = 0x205548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205544u;
    // 0x205548: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x205544u, 0x20554Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20554Cu;
label_20554c:
    // 0x20554c: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x20554Cu;
    {
        const bool branch_taken_0x20554c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20554Cu;
        // 0x205550: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20554c) {
            ctx->pc = 0x205604u;
            goto label_205604;
        }
    }
    ctx->pc = 0x205554u;
label_205554:
    // 0x205554: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x205554u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x205558: 0x2a0f0011  slti        $t7, $s0, 0x11
    ctx->pc = 0x205558u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x20555c: 0x51e0ffee  beql        $t7, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x20555Cu;
    {
        const bool branch_taken_0x20555c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x20555c) {
            ctx->pc = 0x205560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20555Cu;
            // 0x205560: 0xae920004  sw          $s2, 0x4($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x205518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205518;
        }
    }
    ctx->pc = 0x205564u;
    // 0x205564: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x205564u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_205568:
    // 0x205568: 0xae900004  sw          $s0, 0x4($s4)
    ctx->pc = 0x205568u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 16));
    // 0x20556c: 0x25ef5650  addiu       $t7, $t7, 0x5650
    ctx->pc = 0x20556cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 22096));
    // 0x205570: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x205570u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x205574: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x205574u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x205578: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x205578u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x20557c: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x20557cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x205580: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x205580u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x205584: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x205584u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x205588: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x205588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x20558c: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x20558cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x205590: 0x15e002af  bnez        $t7, . + 4 + (0x2AF << 2)
    ctx->pc = 0x205590u;
    {
        const bool branch_taken_0x205590 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205590u;
        // 0x205594: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205590) {
            ctx->pc = 0x206050u;
            goto label_206050;
        }
    }
    ctx->pc = 0x205598u;
    // 0x205598: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x205598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x20559c: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x20559Cu;
    SET_GPR_U32(ctx, 31, 0x2055A4u);
    ctx->pc = 0x2055A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20559Cu;
    // 0x2055a0: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x20559Cu, 0x2055A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2055A4u;
label_2055a4:
    // 0x2055a4: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2055A4u;
    {
        const bool branch_taken_0x2055a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2055A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2055A4u;
        // 0x2055a8: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2055a4) {
            ctx->pc = 0x205604u;
            goto label_205604;
        }
    }
    ctx->pc = 0x2055ACu;
    // 0x2055ac: 0x93ae0000  lbu         $t6, 0x0($sp)
    ctx->pc = 0x2055acu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_2055b0:
    // 0x2055b0: 0xe7e00  sll         $t7, $t6, 24
    ctx->pc = 0x2055b0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
    // 0x2055b4: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x2055b4u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x2055b8: 0x11e0028b  beqz        $t7, . + 4 + (0x28B << 2)
    ctx->pc = 0x2055B8u;
    {
        const bool branch_taken_0x2055b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2055BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2055B8u;
        // 0x2055bc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2055b8) {
            ctx->pc = 0x205FE8u;
            goto label_205fe8;
        }
    }
    ctx->pc = 0x2055C0u;
    // 0x2055c0: 0xae9d0000  sw          $sp, 0x0($s4)
    ctx->pc = 0x2055c0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 29));
    // 0x2055c4: 0xae8f0004  sw          $t7, 0x4($s4)
    ctx->pc = 0x2055c4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 15));
    // 0x2055c8: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x2055c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2055cc: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x2055ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x2055d0: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x2055d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2055d4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2055d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x2055d8: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x2055d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x2055dc: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x2055dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x2055e0: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x2055e0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2055e4: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x2055E4u;
    {
        const bool branch_taken_0x2055e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2055E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2055E4u;
        // 0x2055e8: 0xafae0028  sw          $t6, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2055e4) {
            ctx->pc = 0x205620u;
            goto label_205620;
        }
    }
    ctx->pc = 0x2055ECu;
    // 0x2055ec: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x2055ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x2055f0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2055f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2055f4: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x2055F4u;
    SET_GPR_U32(ctx, 31, 0x2055FCu);
    ctx->pc = 0x2055F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2055F4u;
    // 0x2055f8: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x2055F4u, 0x2055FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2055FCu;
label_2055fc:
    // 0x2055fc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2055FCu;
    {
        const bool branch_taken_0x2055fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x205600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2055FCu;
        // 0x205600: 0x8fad0224  lw          $t5, 0x224($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 548)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2055fc) {
            ctx->pc = 0x205624u;
            goto label_205624;
        }
    }
    ctx->pc = 0x205604u;
label_205604:
    // 0x205604: 0x8fad01f4  lw          $t5, 0x1F4($sp)
    ctx->pc = 0x205604u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
label_205608:
    // 0x205608: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x205608u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20560c: 0x95af000c  lhu         $t7, 0xC($t5)
    ctx->pc = 0x20560cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x205610: 0x8fad0200  lw          $t5, 0x200($sp)
    ctx->pc = 0x205610u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x205614: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x205614u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x205618: 0x1000feec  b           . + 4 + (-0x114 << 2)
    ctx->pc = 0x205618u;
    {
        const bool branch_taken_0x205618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20561Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205618u;
        // 0x20561c: 0x1af700a  movz        $t6, $t5, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205618) {
            ctx->pc = 0x2051CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2051cc;
        }
    }
    ctx->pc = 0x205620u;
label_205620:
    // 0x205620: 0x8fad0224  lw          $t5, 0x224($sp)
    ctx->pc = 0x205620u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 548)));
label_205624:
    // 0x205624: 0x240f0080  addiu       $t7, $zero, 0x80
    ctx->pc = 0x205624u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x205628: 0x15af0030  bne         $t5, $t7, . + 4 + (0x30 << 2)
    ctx->pc = 0x205628u;
    {
        const bool branch_taken_0x205628 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x20562Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205628u;
        // 0x20562c: 0x8faf021c  lw          $t7, 0x21C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 540)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205628) {
            ctx->pc = 0x2056ECu;
            goto label_2056ec;
        }
    }
    ctx->pc = 0x205630u;
    // 0x205630: 0x8fae0204  lw          $t6, 0x204($sp)
    ctx->pc = 0x205630u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x205634: 0x1d78023  subu        $s0, $t6, $s7
    ctx->pc = 0x205634u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 23)));
    // 0x205638: 0x1a00002b  blez        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x205638u;
    {
        const bool branch_taken_0x205638 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x20563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205638u;
        // 0x20563c: 0x2a0f0011  slti        $t7, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205638) {
            ctx->pc = 0x2056E8u;
            goto label_2056e8;
        }
    }
    ctx->pc = 0x205640u;
    // 0x205640: 0x15e00018  bnez        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x205640u;
    {
        const bool branch_taken_0x205640 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205640u;
        // 0x205644: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205640) {
            ctx->pc = 0x2056A4u;
            goto label_2056a4;
        }
    }
    ctx->pc = 0x205648u;
    // 0x205648: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x205648u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x20564c: 0x25f15660  addiu       $s1, $t7, 0x5660
    ctx->pc = 0x20564cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 22112));
    // 0x205650: 0xae920004  sw          $s2, 0x4($s4)
    ctx->pc = 0x205650u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 18));
label_205654:
    // 0x205654: 0xae910000  sw          $s1, 0x0($s4)
    ctx->pc = 0x205654u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
    // 0x205658: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x205658u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x20565c: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x20565cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x205660: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x205660u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x205664: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x205664u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x205668: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x205668u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x20566c: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x20566cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x205670: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x205670u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x205674: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x205674u;
    {
        const bool branch_taken_0x205674 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205674u;
        // 0x205678: 0xafae0028  sw          $t6, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205674) {
            ctx->pc = 0x205690u;
            goto label_205690;
        }
    }
    ctx->pc = 0x20567Cu;
    // 0x20567c: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x20567cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x205680: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x205680u;
    SET_GPR_U32(ctx, 31, 0x205688u);
    ctx->pc = 0x205684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205680u;
    // 0x205684: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x205680u, 0x205688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205688u;
label_205688:
    // 0x205688: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x205688u;
    {
        const bool branch_taken_0x205688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20568Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205688u;
        // 0x20568c: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205688) {
            ctx->pc = 0x205604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205604;
        }
    }
    ctx->pc = 0x205690u;
label_205690:
    // 0x205690: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x205690u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x205694: 0x2a0f0011  slti        $t7, $s0, 0x11
    ctx->pc = 0x205694u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x205698: 0x51e0ffee  beql        $t7, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x205698u;
    {
        const bool branch_taken_0x205698 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x205698) {
            ctx->pc = 0x20569Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205698u;
            // 0x20569c: 0xae920004  sw          $s2, 0x4($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x205654u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205654;
        }
    }
    ctx->pc = 0x2056A0u;
    // 0x2056a0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x2056a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_2056a4:
    // 0x2056a4: 0xae900004  sw          $s0, 0x4($s4)
    ctx->pc = 0x2056a4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 16));
    // 0x2056a8: 0x25ef5660  addiu       $t7, $t7, 0x5660
    ctx->pc = 0x2056a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 22112));
    // 0x2056ac: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x2056acu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x2056b0: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x2056b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2056b4: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x2056b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2056b8: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x2056b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x2056bc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2056bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x2056c0: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x2056c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x2056c4: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x2056c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x2056c8: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x2056c8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2056cc: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x2056CCu;
    {
        const bool branch_taken_0x2056cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2056D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2056CCu;
        // 0x2056d0: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2056cc) {
            ctx->pc = 0x2056E8u;
            goto label_2056e8;
        }
    }
    ctx->pc = 0x2056D4u;
    // 0x2056d4: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x2056d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x2056d8: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x2056D8u;
    SET_GPR_U32(ctx, 31, 0x2056E0u);
    ctx->pc = 0x2056DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2056D8u;
    // 0x2056dc: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x2056D8u, 0x2056E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2056E0u;
label_2056e0:
    // 0x2056e0: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x2056E0u;
    {
        const bool branch_taken_0x2056e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2056E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2056E0u;
        // 0x2056e4: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2056e0) {
            ctx->pc = 0x205604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205604;
        }
    }
    ctx->pc = 0x2056E8u;
label_2056e8:
    // 0x2056e8: 0x8faf021c  lw          $t7, 0x21C($sp)
    ctx->pc = 0x2056e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 540)));
label_2056ec:
    // 0x2056ec: 0x1fe8023  subu        $s0, $t7, $fp
    ctx->pc = 0x2056ecu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x2056f0: 0x1a00002b  blez        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2056F0u;
    {
        const bool branch_taken_0x2056f0 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x2056F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2056F0u;
        // 0x2056f4: 0x2a0f0011  slti        $t7, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2056f0) {
            ctx->pc = 0x2057A0u;
            goto label_2057a0;
        }
    }
    ctx->pc = 0x2056F8u;
    // 0x2056f8: 0x15e00018  bnez        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x2056F8u;
    {
        const bool branch_taken_0x2056f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2056FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2056F8u;
        // 0x2056fc: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2056f8) {
            ctx->pc = 0x20575Cu;
            goto label_20575c;
        }
    }
    ctx->pc = 0x205700u;
    // 0x205700: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x205700u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x205704: 0x25f15660  addiu       $s1, $t7, 0x5660
    ctx->pc = 0x205704u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 22112));
    // 0x205708: 0xae920004  sw          $s2, 0x4($s4)
    ctx->pc = 0x205708u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 18));
label_20570c:
    // 0x20570c: 0xae910000  sw          $s1, 0x0($s4)
    ctx->pc = 0x20570cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
    // 0x205710: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x205710u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x205714: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x205714u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x205718: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x205718u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x20571c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x20571cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x205720: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x205720u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x205724: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x205724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x205728: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x205728u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x20572c: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x20572Cu;
    {
        const bool branch_taken_0x20572c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20572Cu;
        // 0x205730: 0xafae0028  sw          $t6, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20572c) {
            ctx->pc = 0x205748u;
            goto label_205748;
        }
    }
    ctx->pc = 0x205734u;
    // 0x205734: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x205734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x205738: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x205738u;
    SET_GPR_U32(ctx, 31, 0x205740u);
    ctx->pc = 0x20573Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205738u;
    // 0x20573c: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x205738u, 0x205740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205740u;
label_205740:
    // 0x205740: 0x1440ffb0  bnez        $v0, . + 4 + (-0x50 << 2)
    ctx->pc = 0x205740u;
    {
        const bool branch_taken_0x205740 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205740u;
        // 0x205744: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205740) {
            ctx->pc = 0x205604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205604;
        }
    }
    ctx->pc = 0x205748u;
label_205748:
    // 0x205748: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x205748u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x20574c: 0x2a0f0011  slti        $t7, $s0, 0x11
    ctx->pc = 0x20574cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x205750: 0x51e0ffee  beql        $t7, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x205750u;
    {
        const bool branch_taken_0x205750 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x205750) {
            ctx->pc = 0x205754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205750u;
            // 0x205754: 0xae920004  sw          $s2, 0x4($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20570Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20570c;
        }
    }
    ctx->pc = 0x205758u;
    // 0x205758: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x205758u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_20575c:
    // 0x20575c: 0xae900004  sw          $s0, 0x4($s4)
    ctx->pc = 0x20575cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 16));
    // 0x205760: 0x25ef5660  addiu       $t7, $t7, 0x5660
    ctx->pc = 0x205760u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 22112));
    // 0x205764: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x205764u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x205768: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x205768u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x20576c: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x20576cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x205770: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x205770u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x205774: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x205774u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x205778: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x205778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x20577c: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x20577cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x205780: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x205780u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x205784: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x205784u;
    {
        const bool branch_taken_0x205784 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205784u;
        // 0x205788: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205784) {
            ctx->pc = 0x2057A0u;
            goto label_2057a0;
        }
    }
    ctx->pc = 0x20578Cu;
    // 0x20578c: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x20578cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x205790: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x205790u;
    SET_GPR_U32(ctx, 31, 0x205798u);
    ctx->pc = 0x205794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205790u;
    // 0x205794: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x205790u, 0x205798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205798u;
label_205798:
    // 0x205798: 0x1440ff9a  bnez        $v0, . + 4 + (-0x66 << 2)
    ctx->pc = 0x205798u;
    {
        const bool branch_taken_0x205798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205798u;
        // 0x20579c: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205798) {
            ctx->pc = 0x205604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205604;
        }
    }
    ctx->pc = 0x2057A0u;
label_2057a0:
    // 0x2057a0: 0x8fad01fc  lw          $t5, 0x1FC($sp)
    ctx->pc = 0x2057a0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x2057a4: 0x31af0100  andi        $t7, $t5, 0x100
    ctx->pc = 0x2057a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)256);
    // 0x2057a8: 0x15e00054  bnez        $t7, . + 4 + (0x54 << 2)
    ctx->pc = 0x2057A8u;
    {
        const bool branch_taken_0x2057a8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2057ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2057A8u;
        // 0x2057ac: 0x2a6f0066  slti        $t7, $s3, 0x66 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)102) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2057a8) {
            ctx->pc = 0x2058FCu;
            goto label_2058fc;
        }
    }
    ctx->pc = 0x2057B0u;
    // 0x2057b0: 0xae9e0004  sw          $fp, 0x4($s4)
    ctx->pc = 0x2057b0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 30));
    // 0x2057b4: 0xae960000  sw          $s6, 0x0($s4)
    ctx->pc = 0x2057b4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 22));
    // 0x2057b8: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x2057b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2057bc: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x2057bcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x2057c0: 0x1de7021  addu        $t6, $t6, $fp
    ctx->pc = 0x2057c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 30)));
label_2057c4:
    // 0x2057c4: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x2057c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2057c8: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x2057c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x2057cc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2057ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_2057d0:
    // 0x2057d0: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x2057d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x2057d4: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x2057d4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2057d8: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x2057D8u;
    {
        const bool branch_taken_0x2057d8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2057DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2057D8u;
        // 0x2057dc: 0x8fad01fc  lw          $t5, 0x1FC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2057d8) {
            ctx->pc = 0x2057FCu;
            goto label_2057fc;
        }
    }
    ctx->pc = 0x2057E0u;
    // 0x2057e0: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x2057e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x2057e4: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2057e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2057e8: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x2057E8u;
    SET_GPR_U32(ctx, 31, 0x2057F0u);
    ctx->pc = 0x2057ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2057E8u;
    // 0x2057ec: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x2057E8u, 0x2057F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2057F0u;
label_2057f0:
    // 0x2057f0: 0x1440ff85  bnez        $v0, . + 4 + (-0x7B << 2)
    ctx->pc = 0x2057F0u;
    {
        const bool branch_taken_0x2057f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2057F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2057F0u;
        // 0x2057f4: 0x8fad01f4  lw          $t5, 0x1F4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2057f0) {
            ctx->pc = 0x205608u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205608;
        }
    }
    ctx->pc = 0x2057F8u;
label_2057f8:
    // 0x2057f8: 0x8fad01fc  lw          $t5, 0x1FC($sp)
    ctx->pc = 0x2057f8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
label_2057fc:
    // 0x2057fc: 0x31af0004  andi        $t7, $t5, 0x4
    ctx->pc = 0x2057fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)4);
    // 0x205800: 0x11e0002e  beqz        $t7, . + 4 + (0x2E << 2)
    ctx->pc = 0x205800u;
    {
        const bool branch_taken_0x205800 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x205804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205800u;
        // 0x205804: 0x8fae0204  lw          $t6, 0x204($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205800) {
            ctx->pc = 0x2058BCu;
            goto label_2058bc;
        }
    }
    ctx->pc = 0x205808u;
    // 0x205808: 0x1d78023  subu        $s0, $t6, $s7
    ctx->pc = 0x205808u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 23)));
    // 0x20580c: 0x1a00002b  blez        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x20580Cu;
    {
        const bool branch_taken_0x20580c = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x205810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20580Cu;
        // 0x205810: 0x2a0f0011  slti        $t7, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20580c) {
            ctx->pc = 0x2058BCu;
            goto label_2058bc;
        }
    }
    ctx->pc = 0x205814u;
    // 0x205814: 0x55e00019  bnel        $t7, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x205814u;
    {
        const bool branch_taken_0x205814 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x205814) {
            ctx->pc = 0x205818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205814u;
            // 0x205818: 0xae900004  sw          $s0, 0x4($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20587Cu;
            goto label_20587c;
        }
    }
    ctx->pc = 0x20581Cu;
    // 0x20581c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x20581cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x205820: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x205820u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x205824: 0x25f15650  addiu       $s1, $t7, 0x5650
    ctx->pc = 0x205824u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 22096));
    // 0x205828: 0xae920004  sw          $s2, 0x4($s4)
    ctx->pc = 0x205828u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 18));
label_20582c:
    // 0x20582c: 0xae910000  sw          $s1, 0x0($s4)
    ctx->pc = 0x20582cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
    // 0x205830: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x205830u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x205834: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x205834u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x205838: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x205838u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x20583c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x20583cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x205840: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x205840u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x205844: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x205844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x205848: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x205848u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x20584c: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x20584Cu;
    {
        const bool branch_taken_0x20584c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20584Cu;
        // 0x205850: 0xafae0028  sw          $t6, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20584c) {
            ctx->pc = 0x205868u;
            goto label_205868;
        }
    }
    ctx->pc = 0x205854u;
    // 0x205854: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x205854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x205858: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x205858u;
    SET_GPR_U32(ctx, 31, 0x205860u);
    ctx->pc = 0x20585Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205858u;
    // 0x20585c: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x205858u, 0x205860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205860u;
label_205860:
    // 0x205860: 0x1440ff68  bnez        $v0, . + 4 + (-0x98 << 2)
    ctx->pc = 0x205860u;
    {
        const bool branch_taken_0x205860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205860u;
        // 0x205864: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205860) {
            ctx->pc = 0x205604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205604;
        }
    }
    ctx->pc = 0x205868u;
label_205868:
    // 0x205868: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x205868u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x20586c: 0x2a0f0011  slti        $t7, $s0, 0x11
    ctx->pc = 0x20586cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x205870: 0x51e0ffee  beql        $t7, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x205870u;
    {
        const bool branch_taken_0x205870 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x205870) {
            ctx->pc = 0x205874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205870u;
            // 0x205874: 0xae920004  sw          $s2, 0x4($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20582Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20582c;
        }
    }
    ctx->pc = 0x205878u;
    // 0x205878: 0xae900004  sw          $s0, 0x4($s4)
    ctx->pc = 0x205878u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 16));
label_20587c:
    // 0x20587c: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x20587cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x205880: 0x25ce5650  addiu       $t6, $t6, 0x5650
    ctx->pc = 0x205880u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 22096));
    // 0x205884: 0x8fad0024  lw          $t5, 0x24($sp)
    ctx->pc = 0x205884u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x205888: 0x8faf0028  lw          $t7, 0x28($sp)
    ctx->pc = 0x205888u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x20588c: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x20588cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x205890: 0xae8e0000  sw          $t6, 0x0($s4)
    ctx->pc = 0x205890u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 14));
    // 0x205894: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x205894u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x205898: 0xafad0024  sw          $t5, 0x24($sp)
    ctx->pc = 0x205898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 13));
    // 0x20589c: 0x29ad0008  slti        $t5, $t5, 0x8
    ctx->pc = 0x20589cu;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2058a0: 0x15a00006  bnez        $t5, . + 4 + (0x6 << 2)
    ctx->pc = 0x2058A0u;
    {
        const bool branch_taken_0x2058a0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x2058A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2058A0u;
        // 0x2058a4: 0xafaf0028  sw          $t7, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2058a0) {
            ctx->pc = 0x2058BCu;
            goto label_2058bc;
        }
    }
    ctx->pc = 0x2058A8u;
    // 0x2058a8: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x2058a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x2058ac: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x2058ACu;
    SET_GPR_U32(ctx, 31, 0x2058B4u);
    ctx->pc = 0x2058B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2058ACu;
    // 0x2058b0: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x2058ACu, 0x2058B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2058B4u;
label_2058b4:
    // 0x2058b4: 0x1440ff54  bnez        $v0, . + 4 + (-0xAC << 2)
    ctx->pc = 0x2058B4u;
    {
        const bool branch_taken_0x2058b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2058B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2058B4u;
        // 0x2058b8: 0x8fad01f4  lw          $t5, 0x1F4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2058b4) {
            ctx->pc = 0x205608u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205608;
        }
    }
    ctx->pc = 0x2058BCu;
label_2058bc:
    // 0x2058bc: 0x8fad0204  lw          $t5, 0x204($sp)
    ctx->pc = 0x2058bcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x2058c0: 0x8fae0200  lw          $t6, 0x200($sp)
    ctx->pc = 0x2058c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x2058c4: 0x2ed782a  slt         $t7, $s7, $t5
    ctx->pc = 0x2058c4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x2058c8: 0x2ef680a  movz        $t5, $s7, $t7
    ctx->pc = 0x2058c8u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 23));
    // 0x2058cc: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x2058ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x2058d0: 0x8faf0028  lw          $t7, 0x28($sp)
    ctx->pc = 0x2058d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2058d4: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x2058D4u;
    {
        const bool branch_taken_0x2058d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2058D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2058D4u;
        // 0x2058d8: 0xafae0200  sw          $t6, 0x200($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2058d4) {
            ctx->pc = 0x2058F0u;
            goto label_2058f0;
        }
    }
    ctx->pc = 0x2058DCu;
    // 0x2058dc: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x2058dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x2058e0: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x2058E0u;
    SET_GPR_U32(ctx, 31, 0x2058E8u);
    ctx->pc = 0x2058E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2058E0u;
    // 0x2058e4: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x2058E0u, 0x2058E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2058E8u;
label_2058e8:
    // 0x2058e8: 0x1440ff47  bnez        $v0, . + 4 + (-0xB9 << 2)
    ctx->pc = 0x2058E8u;
    {
        const bool branch_taken_0x2058e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2058ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2058E8u;
        // 0x2058ec: 0x8fad01f4  lw          $t5, 0x1F4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2058e8) {
            ctx->pc = 0x205608u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205608;
        }
    }
    ctx->pc = 0x2058F0u;
label_2058f0:
    // 0x2058f0: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x2058f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x2058f4: 0x1000fe47  b           . + 4 + (-0x1B9 << 2)
    ctx->pc = 0x2058F4u;
    {
        const bool branch_taken_0x2058f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2058F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2058F4u;
        // 0x2058f8: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2058f4) {
            ctx->pc = 0x205214u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205214;
        }
    }
    ctx->pc = 0x2058FCu;
label_2058fc:
    // 0x2058fc: 0x15e00132  bnez        $t7, . + 4 + (0x132 << 2)
    ctx->pc = 0x2058FCu;
    {
        const bool branch_taken_0x2058fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2058FCu;
        // 0x205900: 0x8faf01ec  lw          $t7, 0x1EC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2058fc) {
            ctx->pc = 0x205DC8u;
            goto label_205dc8;
        }
    }
    ctx->pc = 0x205904u;
    // 0x205904: 0xdfa40210  ld          $a0, 0x210($sp)
    ctx->pc = 0x205904u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x205908: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x205908u;
    SET_GPR_U32(ctx, 31, 0x205910u);
    ctx->pc = 0x20590Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205908u;
    // 0x20590c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x205908u, 0x205910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205910u;
label_205910:
    // 0x205910: 0x54400054  bnel        $v0, $zero, . + 4 + (0x54 << 2)
    ctx->pc = 0x205910u;
    {
        const bool branch_taken_0x205910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x205910) {
            ctx->pc = 0x205914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205910u;
            // 0x205914: 0x8fa501e8  lw          $a1, 0x1E8($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x205A64u;
            goto label_205a64;
        }
    }
    ctx->pc = 0x205918u;
    // 0x205918: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x205918u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x20591c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x20591cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205920: 0x25ef5690  addiu       $t7, $t7, 0x5690
    ctx->pc = 0x205920u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 22160));
    // 0x205924: 0xae900004  sw          $s0, 0x4($s4)
    ctx->pc = 0x205924u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 16));
    // 0x205928: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x205928u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x20592c: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x20592cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x205930: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x205930u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x205934: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x205934u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x205938: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x205938u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x20593c: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x20593cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x205940: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x205940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x205944: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x205944u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x205948: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x205948u;
    {
        const bool branch_taken_0x205948 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x20594Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205948u;
        // 0x20594c: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205948) {
            ctx->pc = 0x205964u;
            goto label_205964;
        }
    }
    ctx->pc = 0x205950u;
    // 0x205950: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x205950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x205954: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x205954u;
    SET_GPR_U32(ctx, 31, 0x20595Cu);
    ctx->pc = 0x205958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205954u;
    // 0x205958: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x205954u, 0x20595Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20595Cu;
label_20595c:
    // 0x20595c: 0x1440ff29  bnez        $v0, . + 4 + (-0xD7 << 2)
    ctx->pc = 0x20595Cu;
    {
        const bool branch_taken_0x20595c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20595Cu;
        // 0x205960: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20595c) {
            ctx->pc = 0x205604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205604;
        }
    }
    ctx->pc = 0x205964u;
label_205964:
    // 0x205964: 0x8faf01e8  lw          $t7, 0x1E8($sp)
    ctx->pc = 0x205964u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x205968: 0x8fae01ec  lw          $t6, 0x1EC($sp)
    ctx->pc = 0x205968u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x20596c: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x20596cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x205970: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x205970u;
    {
        const bool branch_taken_0x205970 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205970u;
        // 0x205974: 0x8faf0208  lw          $t7, 0x208($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205970) {
            ctx->pc = 0x205988u;
            goto label_205988;
        }
    }
    ctx->pc = 0x205978u;
    // 0x205978: 0x8fae01fc  lw          $t6, 0x1FC($sp)
    ctx->pc = 0x205978u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x20597c: 0x31cf0001  andi        $t7, $t6, 0x1
    ctx->pc = 0x20597cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x205980: 0x11e0ff9d  beqz        $t7, . + 4 + (-0x63 << 2)
    ctx->pc = 0x205980u;
    {
        const bool branch_taken_0x205980 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x205984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205980u;
        // 0x205984: 0x8faf0208  lw          $t7, 0x208($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205980) {
            ctx->pc = 0x2057F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2057f8;
        }
    }
    ctx->pc = 0x205988u;
label_205988:
    // 0x205988: 0xae900004  sw          $s0, 0x4($s4)
    ctx->pc = 0x205988u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 16));
    // 0x20598c: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x20598cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x205990: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x205990u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x205994: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x205994u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x205998: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x205998u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x20599c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x20599cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x2059a0: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x2059a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x2059a4: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x2059a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x2059a8: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x2059a8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2059ac: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x2059ACu;
    {
        const bool branch_taken_0x2059ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2059B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2059ACu;
        // 0x2059b0: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2059ac) {
            ctx->pc = 0x2059C8u;
            goto label_2059c8;
        }
    }
    ctx->pc = 0x2059B4u;
    // 0x2059b4: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x2059b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x2059b8: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x2059B8u;
    SET_GPR_U32(ctx, 31, 0x2059C0u);
    ctx->pc = 0x2059BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2059B8u;
    // 0x2059bc: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x2059B8u, 0x2059C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2059C0u;
label_2059c0:
    // 0x2059c0: 0x1440ff10  bnez        $v0, . + 4 + (-0xF0 << 2)
    ctx->pc = 0x2059C0u;
    {
        const bool branch_taken_0x2059c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2059C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2059C0u;
        // 0x2059c4: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2059c0) {
            ctx->pc = 0x205604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205604;
        }
    }
    ctx->pc = 0x2059C8u;
label_2059c8:
    // 0x2059c8: 0x8faf01ec  lw          $t7, 0x1EC($sp)
    ctx->pc = 0x2059c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x2059cc: 0x25f0ffff  addiu       $s0, $t7, -0x1
    ctx->pc = 0x2059ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x2059d0: 0x1a00ff89  blez        $s0, . + 4 + (-0x77 << 2)
    ctx->pc = 0x2059D0u;
    {
        const bool branch_taken_0x2059d0 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x2059D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2059D0u;
        // 0x2059d4: 0x2a0f0011  slti        $t7, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2059d0) {
            ctx->pc = 0x2057F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2057f8;
        }
    }
    ctx->pc = 0x2059D8u;
    // 0x2059d8: 0x15e00018  bnez        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x2059D8u;
    {
        const bool branch_taken_0x2059d8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2059DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2059D8u;
        // 0x2059dc: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2059d8) {
            ctx->pc = 0x205A3Cu;
            goto label_205a3c;
        }
    }
    ctx->pc = 0x2059E0u;
    // 0x2059e0: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x2059e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2059e4: 0x25f15660  addiu       $s1, $t7, 0x5660
    ctx->pc = 0x2059e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 22112));
    // 0x2059e8: 0xae920004  sw          $s2, 0x4($s4)
    ctx->pc = 0x2059e8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 18));
label_2059ec:
    // 0x2059ec: 0xae910000  sw          $s1, 0x0($s4)
    ctx->pc = 0x2059ecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
    // 0x2059f0: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x2059f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2059f4: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x2059f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2059f8: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x2059f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x2059fc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2059fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x205a00: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x205a00u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x205a04: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x205a04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x205a08: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x205a08u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x205a0c: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x205A0Cu;
    {
        const bool branch_taken_0x205a0c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205A0Cu;
        // 0x205a10: 0xafae0028  sw          $t6, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205a0c) {
            ctx->pc = 0x205A28u;
            goto label_205a28;
        }
    }
    ctx->pc = 0x205A14u;
    // 0x205a14: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x205a14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x205a18: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x205A18u;
    SET_GPR_U32(ctx, 31, 0x205A20u);
    ctx->pc = 0x205A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205A18u;
    // 0x205a1c: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x205A18u, 0x205A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205A20u;
label_205a20:
    // 0x205a20: 0x1440fef8  bnez        $v0, . + 4 + (-0x108 << 2)
    ctx->pc = 0x205A20u;
    {
        const bool branch_taken_0x205a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205A20u;
        // 0x205a24: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205a20) {
            ctx->pc = 0x205604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205604;
        }
    }
    ctx->pc = 0x205A28u;
label_205a28:
    // 0x205a28: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x205a28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x205a2c: 0x2a0f0011  slti        $t7, $s0, 0x11
    ctx->pc = 0x205a2cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x205a30: 0x51e0ffee  beql        $t7, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x205A30u;
    {
        const bool branch_taken_0x205a30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x205a30) {
            ctx->pc = 0x205A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205A30u;
            // 0x205a34: 0xae920004  sw          $s2, 0x4($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2059ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2059ec;
        }
    }
    ctx->pc = 0x205A38u;
    // 0x205a38: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x205a38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_205a3c:
    // 0x205a3c: 0xae900004  sw          $s0, 0x4($s4)
    ctx->pc = 0x205a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 16));
    // 0x205a40: 0x25ef5660  addiu       $t7, $t7, 0x5660
    ctx->pc = 0x205a40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 22112));
    // 0x205a44: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x205a44u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x205a48: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x205a48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x205a4c: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x205a4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x205a50: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x205a50u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x205a54: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x205a54u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x205a58: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x205a58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x205a5c: 0x1000ff5c  b           . + 4 + (-0xA4 << 2)
    ctx->pc = 0x205A5Cu;
    {
        const bool branch_taken_0x205a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205A5Cu;
        // 0x205a60: 0xafae0028  sw          $t6, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205a5c) {
            ctx->pc = 0x2057D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2057d0;
        }
    }
    ctx->pc = 0x205A64u;
label_205a64:
    // 0x205a64: 0x1ca00060  bgtz        $a1, . + 4 + (0x60 << 2)
    ctx->pc = 0x205A64u;
    {
        const bool branch_taken_0x205a64 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x205A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205A64u;
        // 0x205a68: 0x8fae01ec  lw          $t6, 0x1EC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205a64) {
            ctx->pc = 0x205BE8u;
            goto label_205be8;
        }
    }
    ctx->pc = 0x205A6Cu;
    // 0x205a6c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x205a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x205a70: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x205a70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205a74: 0x25ef5690  addiu       $t7, $t7, 0x5690
    ctx->pc = 0x205a74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 22160));
    // 0x205a78: 0xae900004  sw          $s0, 0x4($s4)
    ctx->pc = 0x205a78u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 16));
    // 0x205a7c: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x205a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x205a80: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x205a80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x205a84: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x205a84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x205a88: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x205a88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x205a8c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x205a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x205a90: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x205a90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x205a94: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x205a94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x205a98: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x205a98u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x205a9c: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x205A9Cu;
    {
        const bool branch_taken_0x205a9c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205A9Cu;
        // 0x205aa0: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205a9c) {
            ctx->pc = 0x205AB8u;
            goto label_205ab8;
        }
    }
    ctx->pc = 0x205AA4u;
    // 0x205aa4: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x205aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x205aa8: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x205AA8u;
    SET_GPR_U32(ctx, 31, 0x205AB0u);
    ctx->pc = 0x205AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205AA8u;
    // 0x205aac: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x205AA8u, 0x205AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205AB0u;
label_205ab0:
    // 0x205ab0: 0x1440fed4  bnez        $v0, . + 4 + (-0x12C << 2)
    ctx->pc = 0x205AB0u;
    {
        const bool branch_taken_0x205ab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205AB0u;
        // 0x205ab4: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205ab0) {
            ctx->pc = 0x205604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205604;
        }
    }
    ctx->pc = 0x205AB8u;
label_205ab8:
    // 0x205ab8: 0x8faf01e8  lw          $t7, 0x1E8($sp)
    ctx->pc = 0x205ab8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x205abc: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x205ABCu;
    {
        const bool branch_taken_0x205abc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x205abc) {
            ctx->pc = 0x205AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205ABCu;
            // 0x205ac0: 0xae900004  sw          $s0, 0x4($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x205AD4u;
            goto label_205ad4;
        }
    }
    ctx->pc = 0x205AC4u;
    // 0x205ac4: 0x8faf01ec  lw          $t7, 0x1EC($sp)
    ctx->pc = 0x205ac4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x205ac8: 0x11e0ff4c  beqz        $t7, . + 4 + (-0xB4 << 2)
    ctx->pc = 0x205AC8u;
    {
        const bool branch_taken_0x205ac8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x205ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205AC8u;
        // 0x205acc: 0x8fad01fc  lw          $t5, 0x1FC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205ac8) {
            ctx->pc = 0x2057FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2057fc;
        }
    }
    ctx->pc = 0x205AD0u;
    // 0x205ad0: 0xae900004  sw          $s0, 0x4($s4)
    ctx->pc = 0x205ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 16));
label_205ad4:
    // 0x205ad4: 0x8fad0208  lw          $t5, 0x208($sp)
    ctx->pc = 0x205ad4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x205ad8: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x205ad8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x205adc: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x205adcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x205ae0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x205ae0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x205ae4: 0xae8d0000  sw          $t5, 0x0($s4)
    ctx->pc = 0x205ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 13));
    // 0x205ae8: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x205ae8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x205aec: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x205aecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x205af0: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x205af0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x205af4: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x205af4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x205af8: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x205AF8u;
    {
        const bool branch_taken_0x205af8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205AF8u;
        // 0x205afc: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205af8) {
            ctx->pc = 0x205B14u;
            goto label_205b14;
        }
    }
    ctx->pc = 0x205B00u;
    // 0x205b00: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x205b00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x205b04: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x205B04u;
    SET_GPR_U32(ctx, 31, 0x205B0Cu);
    ctx->pc = 0x205B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205B04u;
    // 0x205b08: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x205B04u, 0x205B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205B0Cu;
label_205b0c:
    // 0x205b0c: 0x1440febd  bnez        $v0, . + 4 + (-0x143 << 2)
    ctx->pc = 0x205B0Cu;
    {
        const bool branch_taken_0x205b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205B0Cu;
        // 0x205b10: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205b0c) {
            ctx->pc = 0x205604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205604;
        }
    }
    ctx->pc = 0x205B14u;
label_205b14:
    // 0x205b14: 0x8faf01e8  lw          $t7, 0x1E8($sp)
    ctx->pc = 0x205b14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x205b18: 0xf8023  negu        $s0, $t7
    ctx->pc = 0x205b18u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 15)));
    // 0x205b1c: 0x1a00002b  blez        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x205B1Cu;
    {
        const bool branch_taken_0x205b1c = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x205B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205B1Cu;
        // 0x205b20: 0x2a0f0011  slti        $t7, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205b1c) {
            ctx->pc = 0x205BCCu;
            goto label_205bcc;
        }
    }
    ctx->pc = 0x205B24u;
    // 0x205b24: 0x15e00018  bnez        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x205B24u;
    {
        const bool branch_taken_0x205b24 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205B24u;
        // 0x205b28: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205b24) {
            ctx->pc = 0x205B88u;
            goto label_205b88;
        }
    }
    ctx->pc = 0x205B2Cu;
    // 0x205b2c: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x205b2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x205b30: 0x25f15660  addiu       $s1, $t7, 0x5660
    ctx->pc = 0x205b30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 22112));
    // 0x205b34: 0xae920004  sw          $s2, 0x4($s4)
    ctx->pc = 0x205b34u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 18));
label_205b38:
    // 0x205b38: 0xae910000  sw          $s1, 0x0($s4)
    ctx->pc = 0x205b38u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
    // 0x205b3c: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x205b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x205b40: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x205b40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x205b44: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x205b44u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x205b48: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x205b48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x205b4c: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x205b4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x205b50: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x205b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x205b54: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x205b54u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x205b58: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x205B58u;
    {
        const bool branch_taken_0x205b58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205B58u;
        // 0x205b5c: 0xafae0028  sw          $t6, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205b58) {
            ctx->pc = 0x205B74u;
            goto label_205b74;
        }
    }
    ctx->pc = 0x205B60u;
    // 0x205b60: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x205b60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x205b64: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x205B64u;
    SET_GPR_U32(ctx, 31, 0x205B6Cu);
    ctx->pc = 0x205B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205B64u;
    // 0x205b68: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x205B64u, 0x205B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205B6Cu;
label_205b6c:
    // 0x205b6c: 0x1440fea5  bnez        $v0, . + 4 + (-0x15B << 2)
    ctx->pc = 0x205B6Cu;
    {
        const bool branch_taken_0x205b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205B6Cu;
        // 0x205b70: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205b6c) {
            ctx->pc = 0x205604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205604;
        }
    }
    ctx->pc = 0x205B74u;
label_205b74:
    // 0x205b74: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x205b74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x205b78: 0x2a0f0011  slti        $t7, $s0, 0x11
    ctx->pc = 0x205b78u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x205b7c: 0x51e0ffee  beql        $t7, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x205B7Cu;
    {
        const bool branch_taken_0x205b7c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x205b7c) {
            ctx->pc = 0x205B80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205B7Cu;
            // 0x205b80: 0xae920004  sw          $s2, 0x4($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x205B38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205b38;
        }
    }
    ctx->pc = 0x205B84u;
    // 0x205b84: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x205b84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_205b88:
    // 0x205b88: 0xae900004  sw          $s0, 0x4($s4)
    ctx->pc = 0x205b88u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 16));
    // 0x205b8c: 0x25ef5660  addiu       $t7, $t7, 0x5660
    ctx->pc = 0x205b8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 22112));
    // 0x205b90: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x205b90u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x205b94: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x205b94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x205b98: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x205b98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x205b9c: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x205b9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x205ba0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x205ba0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x205ba4: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x205ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x205ba8: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x205ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x205bac: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x205bacu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x205bb0: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x205BB0u;
    {
        const bool branch_taken_0x205bb0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205BB0u;
        // 0x205bb4: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205bb0) {
            ctx->pc = 0x205BCCu;
            goto label_205bcc;
        }
    }
    ctx->pc = 0x205BB8u;
    // 0x205bb8: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x205bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x205bbc: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x205BBCu;
    SET_GPR_U32(ctx, 31, 0x205BC4u);
    ctx->pc = 0x205BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205BBCu;
    // 0x205bc0: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x205BBCu, 0x205BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205BC4u;
label_205bc4:
    // 0x205bc4: 0x1440fe8f  bnez        $v0, . + 4 + (-0x171 << 2)
    ctx->pc = 0x205BC4u;
    {
        const bool branch_taken_0x205bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205BC4u;
        // 0x205bc8: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205bc4) {
            ctx->pc = 0x205604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205604;
        }
    }
    ctx->pc = 0x205BCCu;
label_205bcc:
    // 0x205bcc: 0x8fad01ec  lw          $t5, 0x1EC($sp)
    ctx->pc = 0x205bccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x205bd0: 0xae960000  sw          $s6, 0x0($s4)
    ctx->pc = 0x205bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 22));
label_205bd4:
    // 0x205bd4: 0xae8d0004  sw          $t5, 0x4($s4)
    ctx->pc = 0x205bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 13));
    // 0x205bd8: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x205bd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x205bdc: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x205bdcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x205be0: 0x1000fef8  b           . + 4 + (-0x108 << 2)
    ctx->pc = 0x205BE0u;
    {
        const bool branch_taken_0x205be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205BE0u;
        // 0x205be4: 0x1cd7021  addu        $t6, $t6, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205be0) {
            ctx->pc = 0x2057C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2057c4;
        }
    }
    ctx->pc = 0x205BE8u;
label_205be8:
    // 0x205be8: 0xae782a  slt         $t7, $a1, $t6
    ctx->pc = 0x205be8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x205bec: 0x55e0004d  bnel        $t7, $zero, . + 4 + (0x4D << 2)
    ctx->pc = 0x205BECu;
    {
        const bool branch_taken_0x205bec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x205bec) {
            ctx->pc = 0x205BF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205BECu;
            // 0x205bf0: 0xae850004  sw          $a1, 0x4($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x205D24u;
            goto label_205d24;
        }
    }
    ctx->pc = 0x205BF4u;
    // 0x205bf4: 0xae8e0004  sw          $t6, 0x4($s4)
    ctx->pc = 0x205bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 14));
    // 0x205bf8: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x205bf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205bfc: 0xae960000  sw          $s6, 0x0($s4)
    ctx->pc = 0x205bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 22));
    // 0x205c00: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x205c00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x205c04: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x205c04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x205c08: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x205c08u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x205c0c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x205c0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x205c10: 0x1c27021  addu        $t6, $t6, $v0
    ctx->pc = 0x205c10u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x205c14: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x205c14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x205c18: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x205c18u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x205c1c: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x205C1Cu;
    {
        const bool branch_taken_0x205c1c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205C1Cu;
        // 0x205c20: 0xafae0028  sw          $t6, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205c1c) {
            ctx->pc = 0x205C3Cu;
            goto label_205c3c;
        }
    }
    ctx->pc = 0x205C24u;
    // 0x205c24: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x205c24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x205c28: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x205C28u;
    SET_GPR_U32(ctx, 31, 0x205C30u);
    ctx->pc = 0x205C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205C28u;
    // 0x205c2c: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x205C28u, 0x205C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205C30u;
label_205c30:
    // 0x205c30: 0x1440fe74  bnez        $v0, . + 4 + (-0x18C << 2)
    ctx->pc = 0x205C30u;
    {
        const bool branch_taken_0x205c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205C30u;
        // 0x205c34: 0x8fa201ec  lw          $v0, 0x1EC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205c30) {
            ctx->pc = 0x205604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205604;
        }
    }
    ctx->pc = 0x205C38u;
    // 0x205c38: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x205c38u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_205c3c:
    // 0x205c3c: 0x8faf01e8  lw          $t7, 0x1E8($sp)
    ctx->pc = 0x205c3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x205c40: 0x1e28023  subu        $s0, $t7, $v0
    ctx->pc = 0x205c40u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x205c44: 0x1a00002b  blez        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x205C44u;
    {
        const bool branch_taken_0x205c44 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x205C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205C44u;
        // 0x205c48: 0x2a0f0011  slti        $t7, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205c44) {
            ctx->pc = 0x205CF4u;
            goto label_205cf4;
        }
    }
    ctx->pc = 0x205C4Cu;
    // 0x205c4c: 0x15e00018  bnez        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x205C4Cu;
    {
        const bool branch_taken_0x205c4c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205C4Cu;
        // 0x205c50: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205c4c) {
            ctx->pc = 0x205CB0u;
            goto label_205cb0;
        }
    }
    ctx->pc = 0x205C54u;
    // 0x205c54: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x205c54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x205c58: 0x25f15660  addiu       $s1, $t7, 0x5660
    ctx->pc = 0x205c58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 22112));
    // 0x205c5c: 0xae920004  sw          $s2, 0x4($s4)
    ctx->pc = 0x205c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 18));
label_205c60:
    // 0x205c60: 0xae910000  sw          $s1, 0x0($s4)
    ctx->pc = 0x205c60u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
    // 0x205c64: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x205c64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x205c68: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x205c68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x205c6c: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x205c6cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x205c70: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x205c70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x205c74: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x205c74u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x205c78: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x205c78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x205c7c: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x205c7cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x205c80: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x205C80u;
    {
        const bool branch_taken_0x205c80 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205C80u;
        // 0x205c84: 0xafae0028  sw          $t6, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205c80) {
            ctx->pc = 0x205C9Cu;
            goto label_205c9c;
        }
    }
    ctx->pc = 0x205C88u;
    // 0x205c88: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x205c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x205c8c: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x205C8Cu;
    SET_GPR_U32(ctx, 31, 0x205C94u);
    ctx->pc = 0x205C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205C8Cu;
    // 0x205c90: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x205C8Cu, 0x205C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205C94u;
label_205c94:
    // 0x205c94: 0x1440fe5b  bnez        $v0, . + 4 + (-0x1A5 << 2)
    ctx->pc = 0x205C94u;
    {
        const bool branch_taken_0x205c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205C94u;
        // 0x205c98: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205c94) {
            ctx->pc = 0x205604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205604;
        }
    }
    ctx->pc = 0x205C9Cu;
label_205c9c:
    // 0x205c9c: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x205c9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x205ca0: 0x2a0f0011  slti        $t7, $s0, 0x11
    ctx->pc = 0x205ca0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x205ca4: 0x51e0ffee  beql        $t7, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x205CA4u;
    {
        const bool branch_taken_0x205ca4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x205ca4) {
            ctx->pc = 0x205CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205CA4u;
            // 0x205ca8: 0xae920004  sw          $s2, 0x4($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x205C60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205c60;
        }
    }
    ctx->pc = 0x205CACu;
    // 0x205cac: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x205cacu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_205cb0:
    // 0x205cb0: 0xae900004  sw          $s0, 0x4($s4)
    ctx->pc = 0x205cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 16));
    // 0x205cb4: 0x25ef5660  addiu       $t7, $t7, 0x5660
    ctx->pc = 0x205cb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 22112));
    // 0x205cb8: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x205cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x205cbc: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x205cbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x205cc0: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x205cc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x205cc4: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x205cc4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x205cc8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x205cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x205ccc: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x205cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x205cd0: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x205cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x205cd4: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x205cd4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x205cd8: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x205CD8u;
    {
        const bool branch_taken_0x205cd8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205CD8u;
        // 0x205cdc: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205cd8) {
            ctx->pc = 0x205CF4u;
            goto label_205cf4;
        }
    }
    ctx->pc = 0x205CE0u;
    // 0x205ce0: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x205ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x205ce4: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x205CE4u;
    SET_GPR_U32(ctx, 31, 0x205CECu);
    ctx->pc = 0x205CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205CE4u;
    // 0x205ce8: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x205CE4u, 0x205CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205CECu;
label_205cec:
    // 0x205cec: 0x1440fe45  bnez        $v0, . + 4 + (-0x1BB << 2)
    ctx->pc = 0x205CECu;
    {
        const bool branch_taken_0x205cec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205CECu;
        // 0x205cf0: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205cec) {
            ctx->pc = 0x205604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205604;
        }
    }
    ctx->pc = 0x205CF4u;
label_205cf4:
    // 0x205cf4: 0x8fae01fc  lw          $t6, 0x1FC($sp)
    ctx->pc = 0x205cf4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x205cf8: 0x31cf0001  andi        $t7, $t6, 0x1
    ctx->pc = 0x205cf8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x205cfc: 0x11e0febe  beqz        $t7, . + 4 + (-0x142 << 2)
    ctx->pc = 0x205CFCu;
    {
        const bool branch_taken_0x205cfc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x205D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205CFCu;
        // 0x205d00: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205cfc) {
            ctx->pc = 0x2057F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2057f8;
        }
    }
    ctx->pc = 0x205D04u;
    // 0x205d04: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x205d04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x205d08: 0xae8e0004  sw          $t6, 0x4($s4)
    ctx->pc = 0x205d08u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 14));
    // 0x205d0c: 0x25ef5698  addiu       $t7, $t7, 0x5698
    ctx->pc = 0x205d0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 22168));
    // 0x205d10: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x205d10u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x205d14: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x205d14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x205d18: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x205d18u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x205d1c: 0x1000fea9  b           . + 4 + (-0x157 << 2)
    ctx->pc = 0x205D1Cu;
    {
        const bool branch_taken_0x205d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205D1Cu;
        // 0x205d20: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205d1c) {
            ctx->pc = 0x2057C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2057c4;
        }
    }
    ctx->pc = 0x205D24u;
label_205d24:
    // 0x205d24: 0xae960000  sw          $s6, 0x0($s4)
    ctx->pc = 0x205d24u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 22));
    // 0x205d28: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x205d28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x205d2c: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x205d2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x205d30: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x205d30u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x205d34: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x205d34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x205d38: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x205d38u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x205d3c: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x205d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x205d40: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x205d40u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x205d44: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x205D44u;
    {
        const bool branch_taken_0x205d44 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205D44u;
        // 0x205d48: 0xafae0028  sw          $t6, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205d44) {
            ctx->pc = 0x205D64u;
            goto label_205d64;
        }
    }
    ctx->pc = 0x205D4Cu;
    // 0x205d4c: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x205d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x205d50: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x205D50u;
    SET_GPR_U32(ctx, 31, 0x205D58u);
    ctx->pc = 0x205D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205D50u;
    // 0x205d54: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x205D50u, 0x205D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205D58u;
label_205d58:
    // 0x205d58: 0x1440fe2a  bnez        $v0, . + 4 + (-0x1D6 << 2)
    ctx->pc = 0x205D58u;
    {
        const bool branch_taken_0x205d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205D58u;
        // 0x205d5c: 0x8fa501e8  lw          $a1, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205d58) {
            ctx->pc = 0x205604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205604;
        }
    }
    ctx->pc = 0x205D60u;
    // 0x205d60: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x205d60u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_205d64:
    // 0x205d64: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x205d64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x205d68: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x205d68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205d6c: 0x25ef5698  addiu       $t7, $t7, 0x5698
    ctx->pc = 0x205d6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 22168));
    // 0x205d70: 0xae8e0004  sw          $t6, 0x4($s4)
    ctx->pc = 0x205d70u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 14));
    // 0x205d74: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x205d74u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x205d78: 0x2c5b021  addu        $s6, $s6, $a1
    ctx->pc = 0x205d78u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
    // 0x205d7c: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x205d7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x205d80: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x205d80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x205d84: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x205d84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x205d88: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x205d88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x205d8c: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x205d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x205d90: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x205d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x205d94: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x205d94u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x205d98: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x205D98u;
    {
        const bool branch_taken_0x205d98 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205D98u;
        // 0x205d9c: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205d98) {
            ctx->pc = 0x205DB4u;
            goto label_205db4;
        }
    }
    ctx->pc = 0x205DA0u;
    // 0x205da0: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x205da0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x205da4: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x205DA4u;
    SET_GPR_U32(ctx, 31, 0x205DACu);
    ctx->pc = 0x205DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205DA4u;
    // 0x205da8: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x205DA4u, 0x205DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205DACu;
label_205dac:
    // 0x205dac: 0x1440fe15  bnez        $v0, . + 4 + (-0x1EB << 2)
    ctx->pc = 0x205DACu;
    {
        const bool branch_taken_0x205dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205DACu;
        // 0x205db0: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205dac) {
            ctx->pc = 0x205604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205604;
        }
    }
    ctx->pc = 0x205DB4u;
label_205db4:
    // 0x205db4: 0x8fad01ec  lw          $t5, 0x1EC($sp)
    ctx->pc = 0x205db4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x205db8: 0x8faf01e8  lw          $t7, 0x1E8($sp)
    ctx->pc = 0x205db8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x205dbc: 0xae960000  sw          $s6, 0x0($s4)
    ctx->pc = 0x205dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 22));
    // 0x205dc0: 0x1000ff84  b           . + 4 + (-0x7C << 2)
    ctx->pc = 0x205DC0u;
    {
        const bool branch_taken_0x205dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205DC0u;
        // 0x205dc4: 0x1af6823  subu        $t5, $t5, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205dc0) {
            ctx->pc = 0x205BD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205bd4;
        }
    }
    ctx->pc = 0x205DC8u;
label_205dc8:
    // 0x205dc8: 0x29ef0002  slti        $t7, $t7, 0x2
    ctx->pc = 0x205dc8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x205dcc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x205DCCu;
    {
        const bool branch_taken_0x205dcc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x205DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205DCCu;
        // 0x205dd0: 0x8fad01fc  lw          $t5, 0x1FC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205dcc) {
            ctx->pc = 0x205DE0u;
            goto label_205de0;
        }
    }
    ctx->pc = 0x205DD4u;
    // 0x205dd4: 0x31af0001  andi        $t7, $t5, 0x1
    ctx->pc = 0x205dd4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x205dd8: 0x11e00071  beqz        $t7, . + 4 + (0x71 << 2)
    ctx->pc = 0x205DD8u;
    {
        const bool branch_taken_0x205dd8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x205DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205DD8u;
        // 0x205ddc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205dd8) {
            ctx->pc = 0x205FA0u;
            goto label_205fa0;
        }
    }
    ctx->pc = 0x205DE0u;
label_205de0:
    // 0x205de0: 0x92cf0000  lbu         $t7, 0x0($s6)
    ctx->pc = 0x205de0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x205de4: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x205de4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x205de8: 0xa3af01d0  sb          $t7, 0x1D0($sp)
    ctx->pc = 0x205de8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 464), (uint8_t)GPR_U32(ctx, 15));
    // 0x205dec: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x205decu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x205df0: 0x240f002e  addiu       $t7, $zero, 0x2E
    ctx->pc = 0x205df0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x205df4: 0xa3af01d1  sb          $t7, 0x1D1($sp)
    ctx->pc = 0x205df4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 15));
    // 0x205df8: 0x27af01d0  addiu       $t7, $sp, 0x1D0
    ctx->pc = 0x205df8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x205dfc: 0xae8e0004  sw          $t6, 0x4($s4)
    ctx->pc = 0x205dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 14));
    // 0x205e00: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x205e00u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x205e04: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x205e04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x205e08: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x205e08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x205e0c: 0x25ce0002  addiu       $t6, $t6, 0x2
    ctx->pc = 0x205e0cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2));
    // 0x205e10: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x205e10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x205e14: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x205e14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x205e18: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x205e18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x205e1c: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x205e1cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x205e20: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x205E20u;
    {
        const bool branch_taken_0x205e20 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205E20u;
        // 0x205e24: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205e20) {
            ctx->pc = 0x205E3Cu;
            goto label_205e3c;
        }
    }
    ctx->pc = 0x205E28u;
    // 0x205e28: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x205e28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x205e2c: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x205E2Cu;
    SET_GPR_U32(ctx, 31, 0x205E34u);
    ctx->pc = 0x205E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205E2Cu;
    // 0x205e30: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x205E2Cu, 0x205E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205E34u;
label_205e34:
    // 0x205e34: 0x1440fdf3  bnez        $v0, . + 4 + (-0x20D << 2)
    ctx->pc = 0x205E34u;
    {
        const bool branch_taken_0x205e34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205E34u;
        // 0x205e38: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205e34) {
            ctx->pc = 0x205604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205604;
        }
    }
    ctx->pc = 0x205E3Cu;
label_205e3c:
    // 0x205e3c: 0xdfa40210  ld          $a0, 0x210($sp)
    ctx->pc = 0x205e3cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x205e40: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x205E40u;
    SET_GPR_U32(ctx, 31, 0x205E48u);
    ctx->pc = 0x205E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205E40u;
    // 0x205e44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x205E40u, 0x205E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205E48u;
label_205e48:
    // 0x205e48: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x205E48u;
    {
        const bool branch_taken_0x205e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x205E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205E48u;
        // 0x205e4c: 0x8fad01ec  lw          $t5, 0x1EC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205e48) {
            ctx->pc = 0x205EF0u;
            goto label_205ef0;
        }
    }
    ctx->pc = 0x205E50u;
    // 0x205e50: 0xae960000  sw          $s6, 0x0($s4)
    ctx->pc = 0x205e50u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 22));
    // 0x205e54: 0x25afffff  addiu       $t7, $t5, -0x1
    ctx->pc = 0x205e54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x205e58: 0xae8f0004  sw          $t7, 0x4($s4)
    ctx->pc = 0x205e58u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 15));
    // 0x205e5c: 0x8faf0028  lw          $t7, 0x28($sp)
    ctx->pc = 0x205e5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x205e60: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x205e60u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x205e64: 0x8fae0024  lw          $t6, 0x24($sp)
    ctx->pc = 0x205e64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x205e68: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x205e68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x205e6c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x205e6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x205e70: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x205e70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x205e74: 0xafaf0028  sw          $t7, 0x28($sp)
    ctx->pc = 0x205e74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 15));
    // 0x205e78: 0x29cd0008  slti        $t5, $t6, 0x8
    ctx->pc = 0x205e78u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x205e7c: 0x15a00007  bnez        $t5, . + 4 + (0x7 << 2)
    ctx->pc = 0x205E7Cu;
    {
        const bool branch_taken_0x205e7c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x205E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205E7Cu;
        // 0x205e80: 0xafae0024  sw          $t6, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205e7c) {
            ctx->pc = 0x205E9Cu;
            goto label_205e9c;
        }
    }
    ctx->pc = 0x205E84u;
    // 0x205e84: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x205e84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
label_205e88:
    // 0x205e88: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x205e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x205e8c: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x205E8Cu;
    SET_GPR_U32(ctx, 31, 0x205E94u);
    ctx->pc = 0x205E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205E8Cu;
    // 0x205e90: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x205E8Cu, 0x205E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205E94u;
label_205e94:
    // 0x205e94: 0x1440fddc  bnez        $v0, . + 4 + (-0x224 << 2)
    ctx->pc = 0x205E94u;
    {
        const bool branch_taken_0x205e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205E94u;
        // 0x205e98: 0x8fad01f4  lw          $t5, 0x1F4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205e94) {
            ctx->pc = 0x205608u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205608;
        }
    }
    ctx->pc = 0x205E9Cu;
label_205e9c:
    // 0x205e9c: 0x8fae0218  lw          $t6, 0x218($sp)
    ctx->pc = 0x205e9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
label_205ea0:
    // 0x205ea0: 0x27af0010  addiu       $t7, $sp, 0x10
    ctx->pc = 0x205ea0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x205ea4: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x205ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x205ea8: 0xae8e0004  sw          $t6, 0x4($s4)
    ctx->pc = 0x205ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 14));
    // 0x205eac: 0x8faf0218  lw          $t7, 0x218($sp)
    ctx->pc = 0x205eacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
    // 0x205eb0: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x205eb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x205eb4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x205eb4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x205eb8: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x205eb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x205ebc: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x205ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x205ec0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x205ec0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x205ec4: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x205ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x205ec8: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x205ec8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x205ecc: 0x15e0fe4a  bnez        $t7, . + 4 + (-0x1B6 << 2)
    ctx->pc = 0x205ECCu;
    {
        const bool branch_taken_0x205ecc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205ECCu;
        // 0x205ed0: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205ecc) {
            ctx->pc = 0x2057F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2057f8;
        }
    }
    ctx->pc = 0x205ED4u;
    // 0x205ed4: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x205ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x205ed8: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x205ED8u;
    SET_GPR_U32(ctx, 31, 0x205EE0u);
    ctx->pc = 0x205EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205ED8u;
    // 0x205edc: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x205ED8u, 0x205EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205EE0u;
label_205ee0:
    // 0x205ee0: 0x1440fdc8  bnez        $v0, . + 4 + (-0x238 << 2)
    ctx->pc = 0x205EE0u;
    {
        const bool branch_taken_0x205ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205EE0u;
        // 0x205ee4: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205ee0) {
            ctx->pc = 0x205604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205604;
        }
    }
    ctx->pc = 0x205EE8u;
    // 0x205ee8: 0x1000fe44  b           . + 4 + (-0x1BC << 2)
    ctx->pc = 0x205EE8u;
    {
        const bool branch_taken_0x205ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205EE8u;
        // 0x205eec: 0x8fad01fc  lw          $t5, 0x1FC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205ee8) {
            ctx->pc = 0x2057FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2057fc;
        }
    }
    ctx->pc = 0x205EF0u;
label_205ef0:
    // 0x205ef0: 0x8faf01ec  lw          $t7, 0x1EC($sp)
    ctx->pc = 0x205ef0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x205ef4: 0x25f0ffff  addiu       $s0, $t7, -0x1
    ctx->pc = 0x205ef4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x205ef8: 0x1a00ffe8  blez        $s0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x205EF8u;
    {
        const bool branch_taken_0x205ef8 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x205EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205EF8u;
        // 0x205efc: 0x2a0f0011  slti        $t7, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205ef8) {
            ctx->pc = 0x205E9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205e9c;
        }
    }
    ctx->pc = 0x205F00u;
    // 0x205f00: 0x15e00018  bnez        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x205F00u;
    {
        const bool branch_taken_0x205f00 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205F00u;
        // 0x205f04: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205f00) {
            ctx->pc = 0x205F64u;
            goto label_205f64;
        }
    }
    ctx->pc = 0x205F08u;
    // 0x205f08: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x205f08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x205f0c: 0x25f15660  addiu       $s1, $t7, 0x5660
    ctx->pc = 0x205f0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 22112));
    // 0x205f10: 0xae920004  sw          $s2, 0x4($s4)
    ctx->pc = 0x205f10u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 18));
label_205f14:
    // 0x205f14: 0xae910000  sw          $s1, 0x0($s4)
    ctx->pc = 0x205f14u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
    // 0x205f18: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x205f18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x205f1c: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x205f1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x205f20: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x205f20u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x205f24: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x205f24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x205f28: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x205f28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x205f2c: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x205f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x205f30: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x205f30u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x205f34: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x205F34u;
    {
        const bool branch_taken_0x205f34 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205F34u;
        // 0x205f38: 0xafae0028  sw          $t6, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205f34) {
            ctx->pc = 0x205F50u;
            goto label_205f50;
        }
    }
    ctx->pc = 0x205F3Cu;
    // 0x205f3c: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x205f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x205f40: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x205F40u;
    SET_GPR_U32(ctx, 31, 0x205F48u);
    ctx->pc = 0x205F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205F40u;
    // 0x205f44: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x205F40u, 0x205F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205F48u;
label_205f48:
    // 0x205f48: 0x1440fdae  bnez        $v0, . + 4 + (-0x252 << 2)
    ctx->pc = 0x205F48u;
    {
        const bool branch_taken_0x205f48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205F48u;
        // 0x205f4c: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205f48) {
            ctx->pc = 0x205604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205604;
        }
    }
    ctx->pc = 0x205F50u;
label_205f50:
    // 0x205f50: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x205f50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x205f54: 0x2a0f0011  slti        $t7, $s0, 0x11
    ctx->pc = 0x205f54u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x205f58: 0x51e0ffee  beql        $t7, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x205F58u;
    {
        const bool branch_taken_0x205f58 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x205f58) {
            ctx->pc = 0x205F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205F58u;
            // 0x205f5c: 0xae920004  sw          $s2, 0x4($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x205F14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205f14;
        }
    }
    ctx->pc = 0x205F60u;
    // 0x205f60: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x205f60u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_205f64:
    // 0x205f64: 0xae900004  sw          $s0, 0x4($s4)
    ctx->pc = 0x205f64u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 16));
    // 0x205f68: 0x25ef5660  addiu       $t7, $t7, 0x5660
    ctx->pc = 0x205f68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 22112));
    // 0x205f6c: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x205f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x205f70: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x205f70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x205f74: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x205f74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x205f78: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x205f78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x205f7c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x205f7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x205f80: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x205f80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x205f84: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x205f84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x205f88: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x205f88u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x205f8c: 0x15e0ffc3  bnez        $t7, . + 4 + (-0x3D << 2)
    ctx->pc = 0x205F8Cu;
    {
        const bool branch_taken_0x205f8c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205F8Cu;
        // 0x205f90: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205f8c) {
            ctx->pc = 0x205E9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205e9c;
        }
    }
    ctx->pc = 0x205F94u;
    // 0x205f94: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x205F94u;
    {
        const bool branch_taken_0x205f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205F94u;
        // 0x205f98: 0x8fa401f4  lw          $a0, 0x1F4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205f94) {
            ctx->pc = 0x205E88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205e88;
        }
    }
    ctx->pc = 0x205F9Cu;
    // 0x205f9c: 0x0  nop
    ctx->pc = 0x205f9cu;
    // NOP
label_205fa0:
    // 0x205fa0: 0xae960000  sw          $s6, 0x0($s4)
    ctx->pc = 0x205fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 22));
    // 0x205fa4: 0xae8f0004  sw          $t7, 0x4($s4)
    ctx->pc = 0x205fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 15));
    // 0x205fa8: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x205fa8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x205fac: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x205facu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x205fb0: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x205fb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x205fb4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x205fb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x205fb8: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x205fb8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x205fbc: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x205fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x205fc0: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x205fc0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x205fc4: 0x15e0ffb5  bnez        $t7, . + 4 + (-0x4B << 2)
    ctx->pc = 0x205FC4u;
    {
        const bool branch_taken_0x205fc4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x205FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205FC4u;
        // 0x205fc8: 0xafae0028  sw          $t6, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205fc4) {
            ctx->pc = 0x205E9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205e9c;
        }
    }
    ctx->pc = 0x205FCCu;
    // 0x205fcc: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x205fccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x205fd0: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x205FD0u;
    SET_GPR_U32(ctx, 31, 0x205FD8u);
    ctx->pc = 0x205FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205FD0u;
    // 0x205fd4: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x205FD0u, 0x205FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205FD8u;
label_205fd8:
    // 0x205fd8: 0x1440fd8a  bnez        $v0, . + 4 + (-0x276 << 2)
    ctx->pc = 0x205FD8u;
    {
        const bool branch_taken_0x205fd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205FD8u;
        // 0x205fdc: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205fd8) {
            ctx->pc = 0x205604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205604;
        }
    }
    ctx->pc = 0x205FE0u;
    // 0x205fe0: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x205FE0u;
    {
        const bool branch_taken_0x205fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205FE0u;
        // 0x205fe4: 0x8fae0218  lw          $t6, 0x218($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205fe0) {
            ctx->pc = 0x205EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205ea0;
        }
    }
    ctx->pc = 0x205FE8u;
label_205fe8:
    // 0x205fe8: 0x8fae01fc  lw          $t6, 0x1FC($sp)
    ctx->pc = 0x205fe8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x205fec: 0x31cf0002  andi        $t7, $t6, 0x2
    ctx->pc = 0x205fecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2);
    // 0x205ff0: 0x11e0fd8b  beqz        $t7, . + 4 + (-0x275 << 2)
    ctx->pc = 0x205FF0u;
    {
        const bool branch_taken_0x205ff0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x205FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205FF0u;
        // 0x205ff4: 0x240f0030  addiu       $t7, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205ff0) {
            ctx->pc = 0x205620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205620;
        }
    }
    ctx->pc = 0x205FF8u;
    // 0x205ff8: 0xa3b301d1  sb          $s3, 0x1D1($sp)
    ctx->pc = 0x205ff8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 19));
    // 0x205ffc: 0xa3af01d0  sb          $t7, 0x1D0($sp)
    ctx->pc = 0x205ffcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 464), (uint8_t)GPR_U32(ctx, 15));
    // 0x206000: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x206000u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x206004: 0x27af01d0  addiu       $t7, $sp, 0x1D0
    ctx->pc = 0x206004u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x206008: 0xae8e0004  sw          $t6, 0x4($s4)
    ctx->pc = 0x206008u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 14));
    // 0x20600c: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x20600cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x206010: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x206010u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x206014: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x206014u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x206018: 0x25ce0002  addiu       $t6, $t6, 0x2
    ctx->pc = 0x206018u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2));
    // 0x20601c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x20601cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x206020: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x206020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x206024: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x206024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x206028: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x206028u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x20602c: 0x15e0fd7c  bnez        $t7, . + 4 + (-0x284 << 2)
    ctx->pc = 0x20602Cu;
    {
        const bool branch_taken_0x20602c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x206030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20602Cu;
        // 0x206030: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20602c) {
            ctx->pc = 0x205620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205620;
        }
    }
    ctx->pc = 0x206034u;
    // 0x206034: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x206034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x206038: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x206038u;
    SET_GPR_U32(ctx, 31, 0x206040u);
    ctx->pc = 0x20603Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206038u;
    // 0x20603c: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x206038u, 0x206040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206040u;
label_206040:
    // 0x206040: 0x1440fd70  bnez        $v0, . + 4 + (-0x290 << 2)
    ctx->pc = 0x206040u;
    {
        const bool branch_taken_0x206040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x206044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206040u;
        // 0x206044: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206040) {
            ctx->pc = 0x205604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205604;
        }
    }
    ctx->pc = 0x206048u;
    // 0x206048: 0x1000fd76  b           . + 4 + (-0x28A << 2)
    ctx->pc = 0x206048u;
    {
        const bool branch_taken_0x206048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20604Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206048u;
        // 0x20604c: 0x8fad0224  lw          $t5, 0x224($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 548)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206048) {
            ctx->pc = 0x205624u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205624;
        }
    }
    ctx->pc = 0x206050u;
label_206050:
    // 0x206050: 0x1000fd57  b           . + 4 + (-0x2A9 << 2)
    ctx->pc = 0x206050u;
    {
        const bool branch_taken_0x206050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206050u;
        // 0x206054: 0x93ae0000  lbu         $t6, 0x0($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206050) {
            ctx->pc = 0x2055B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2055b0;
        }
    }
    ctx->pc = 0x206058u;
label_206058:
    // 0x206058: 0x8fad01fc  lw          $t5, 0x1FC($sp)
    ctx->pc = 0x206058u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x20605c: 0x31af0002  andi        $t7, $t5, 0x2
    ctx->pc = 0x20605cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)2);
    // 0x206060: 0x1000fd20  b           . + 4 + (-0x2E0 << 2)
    ctx->pc = 0x206060u;
    {
        const bool branch_taken_0x206060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206060u;
        // 0x206064: 0x1f7b821  addu        $s7, $t7, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206060) {
            ctx->pc = 0x2054E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2054e4;
        }
    }
    ctx->pc = 0x206068u;
label_206068:
    // 0x206068: 0x304f000f  andi        $t7, $v0, 0xF
    ctx->pc = 0x206068u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_20606c:
    // 0x20606c: 0x8fae0220  lw          $t6, 0x220($sp)
    ctx->pc = 0x20606cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x206070: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x206070u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x206074: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x206074u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x206078: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x206078u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x20607c: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x20607cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x206080: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x206080u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x206084: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x206084u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x206088: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x206088u;
    {
        const bool branch_taken_0x206088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20608Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206088u;
        // 0x20608c: 0xa2ce0000  sb          $t6, 0x0($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206088) {
            ctx->pc = 0x206068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206068;
        }
    }
    ctx->pc = 0x206090u;
label_206090:
    // 0x206090: 0x3b67823  subu        $t7, $sp, $s6
    ctx->pc = 0x206090u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 22)));
label_206094:
    // 0x206094: 0x1000fd0c  b           . + 4 + (-0x2F4 << 2)
    ctx->pc = 0x206094u;
    {
        const bool branch_taken_0x206094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206094u;
        // 0x206098: 0x25fe01cc  addiu       $fp, $t7, 0x1CC (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 15), 460));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206094) {
            ctx->pc = 0x2054C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2054c8;
        }
    }
    ctx->pc = 0x20609Cu;
label_20609c:
    // 0x20609c: 0x304f0007  andi        $t7, $v0, 0x7
    ctx->pc = 0x20609cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_2060a0:
    // 0x2060a0: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x2060a0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x2060a4: 0x65ef0030  daddiu      $t7, $t7, 0x30
    ctx->pc = 0x2060a4u;
    SET_GPR_S64(ctx, 15, (int64_t)GPR_S64(ctx, 15) + (int64_t)(int32_t)48);
    // 0x2060a8: 0x210fa  dsrl        $v0, $v0, 3
    ctx->pc = 0x2060a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 3);
    // 0x2060ac: 0x31ee00ff  andi        $t6, $t7, 0xFF
    ctx->pc = 0x2060acu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x2060b0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2060B0u;
    {
        const bool branch_taken_0x2060b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2060B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2060B0u;
        // 0x2060b4: 0xa2ce0000  sb          $t6, 0x0($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2060b0) {
            ctx->pc = 0x20609Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20609c;
        }
    }
    ctx->pc = 0x2060B8u;
    // 0x2060b8: 0x8fad01fc  lw          $t5, 0x1FC($sp)
    ctx->pc = 0x2060b8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x2060bc: 0x31af0001  andi        $t7, $t5, 0x1
    ctx->pc = 0x2060bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x2060c0: 0x11e0fff3  beqz        $t7, . + 4 + (-0xD << 2)
    ctx->pc = 0x2060C0u;
    {
        const bool branch_taken_0x2060c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2060C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2060C0u;
        // 0x2060c4: 0x240f0030  addiu       $t7, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2060c0) {
            ctx->pc = 0x206090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206090;
        }
    }
    ctx->pc = 0x2060C8u;
    // 0x2060c8: 0x51eefff2  beql        $t7, $t6, . + 4 + (-0xE << 2)
    ctx->pc = 0x2060C8u;
    {
        const bool branch_taken_0x2060c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x2060c8) {
            ctx->pc = 0x2060CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2060C8u;
            // 0x2060cc: 0x3b67823  subu        $t7, $sp, $s6 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 22)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206094u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206094;
        }
    }
    ctx->pc = 0x2060D0u;
    // 0x2060d0: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x2060d0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
label_2060d4:
    // 0x2060d4: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x2060D4u;
    {
        const bool branch_taken_0x2060d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2060D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2060D4u;
        // 0x2060d8: 0xa2cf0000  sb          $t7, 0x0($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2060d4) {
            ctx->pc = 0x206090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206090;
        }
    }
    ctx->pc = 0x2060DCu;
label_2060dc:
    // 0x2060dc: 0x15e00010  bnez        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x2060DCu;
    {
        const bool branch_taken_0x2060dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2060E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2060DCu;
        // 0x2060e0: 0x644f0030  daddiu      $t7, $v0, 0x30 (Delay Slot)
        SET_GPR_S64(ctx, 15, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)48);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2060dc) {
            ctx->pc = 0x206120u;
            goto label_206120;
        }
    }
    ctx->pc = 0x2060E4u;
    // 0x2060e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2060e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2060e8:
    // 0x2060e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2060e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2060ec: 0xc07db82  jal         func_1F6E08
    ctx->pc = 0x2060ECu;
    SET_GPR_U32(ctx, 31, 0x2060F4u);
    ctx->pc = 0x2060F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2060ECu;
    // 0x2060f0: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6E08u, 0x2060ECu, 0x2060F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2060F4u;
label_2060f4:
    // 0x2060f4: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x2060f4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x2060f8: 0x64420030  daddiu      $v0, $v0, 0x30
    ctx->pc = 0x2060f8u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)48);
    // 0x2060fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2060fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206100: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x206100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x206104: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x206104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x206108: 0xc07d9d0  jal         func_1F6740
    ctx->pc = 0x206108u;
    SET_GPR_U32(ctx, 31, 0x206110u);
    ctx->pc = 0x20610Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206108u;
    // 0x20610c: 0xa2c20000  sb          $v0, 0x0($s6) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6740u, 0x206108u, 0x206110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206110u;
label_206110:
    // 0x206110: 0x2c4f000a  sltiu       $t7, $v0, 0xA
    ctx->pc = 0x206110u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x206114: 0x11e0fff4  beqz        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x206114u;
    {
        const bool branch_taken_0x206114 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x206118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206114u;
        // 0x206118: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206114) {
            ctx->pc = 0x2060E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2060e8;
        }
    }
    ctx->pc = 0x20611Cu;
    // 0x20611c: 0x644f0030  daddiu      $t7, $v0, 0x30
    ctx->pc = 0x20611cu;
    SET_GPR_S64(ctx, 15, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)48);
label_206120:
    // 0x206120: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x206120u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x206124: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x206124u;
    {
        const bool branch_taken_0x206124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206124u;
        // 0x206128: 0x31ef00ff  andi        $t7, $t7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206124) {
            ctx->pc = 0x2060D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2060d4;
        }
    }
    ctx->pc = 0x20612Cu;
label_20612c:
    // 0x20612c: 0x15c0ffd9  bnez        $t6, . + 4 + (-0x27 << 2)
    ctx->pc = 0x20612Cu;
    {
        const bool branch_taken_0x20612c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x206130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20612Cu;
        // 0x206130: 0x3b67823  subu        $t7, $sp, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20612c) {
            ctx->pc = 0x206094u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206094;
        }
    }
    ctx->pc = 0x206134u;
    // 0x206134: 0x8fad01fc  lw          $t5, 0x1FC($sp)
    ctx->pc = 0x206134u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x206138: 0x31af0001  andi        $t7, $t5, 0x1
    ctx->pc = 0x206138u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x20613c: 0x11e0ffd4  beqz        $t7, . + 4 + (-0x2C << 2)
    ctx->pc = 0x20613Cu;
    {
        const bool branch_taken_0x20613c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x206140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20613Cu;
        // 0x206140: 0x240f0030  addiu       $t7, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20613c) {
            ctx->pc = 0x206090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206090;
        }
    }
    ctx->pc = 0x206144u;
    // 0x206144: 0x27b601cb  addiu       $s6, $sp, 0x1CB
    ctx->pc = 0x206144u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 459));
    // 0x206148: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x206148u;
    {
        const bool branch_taken_0x206148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206148u;
        // 0x20614c: 0xa3af01cb  sb          $t7, 0x1CB($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 459), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206148) {
            ctx->pc = 0x206090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206090;
        }
    }
    ctx->pc = 0x206150u;
label_206150:
    // 0x206150: 0x31af0040  andi        $t7, $t5, 0x40
    ctx->pc = 0x206150u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)64);
    // 0x206154: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x206154u;
    {
        const bool branch_taken_0x206154 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x206158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206154u;
        // 0x206158: 0x8faf01f8  lw          $t7, 0x1F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206154) {
            ctx->pc = 0x206164u;
            goto label_206164;
        }
    }
    ctx->pc = 0x20615Cu;
    // 0x20615c: 0x1000fcba  b           . + 4 + (-0x346 << 2)
    ctx->pc = 0x20615Cu;
    {
        const bool branch_taken_0x20615c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20615Cu;
        // 0x206160: 0x85e20000  lh          $v0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20615c) {
            ctx->pc = 0x205448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205448;
        }
    }
    ctx->pc = 0x206164u;
label_206164:
    // 0x206164: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x206164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x206168: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x206168u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x20616c: 0x1000fcb8  b           . + 4 + (-0x348 << 2)
    ctx->pc = 0x20616Cu;
    {
        const bool branch_taken_0x20616c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20616Cu;
        // 0x206170: 0xafaf01f8  sw          $t7, 0x1F8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20616c) {
            ctx->pc = 0x205450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205450;
        }
    }
    ctx->pc = 0x206174u;
label_206174:
    // 0x206174: 0x8fae01fc  lw          $t6, 0x1FC($sp)
    ctx->pc = 0x206174u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x206178: 0x92a60000  lbu         $a2, 0x0($s5)
    ctx->pc = 0x206178u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x20617c: 0x1000fc74  b           . + 4 + (-0x38C << 2)
    ctx->pc = 0x20617Cu;
    {
        const bool branch_taken_0x20617c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20617Cu;
        // 0x206180: 0x35ce0008  ori         $t6, $t6, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20617c) {
            ctx->pc = 0x205350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205350;
        }
    }
    ctx->pc = 0x206184u;
label_206184:
    // 0x206184: 0x8fae01fc  lw          $t6, 0x1FC($sp)
    ctx->pc = 0x206184u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x206188: 0x35ce0010  ori         $t6, $t6, 0x10
    ctx->pc = 0x206188u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)16);
    // 0x20618c: 0xafae01fc  sw          $t6, 0x1FC($sp)
    ctx->pc = 0x20618cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 14));
label_206190:
    // 0x206190: 0x8fad01fc  lw          $t5, 0x1FC($sp)
    ctx->pc = 0x206190u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x206194: 0x31af0010  andi        $t7, $t5, 0x10
    ctx->pc = 0x206194u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16);
    // 0x206198: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x206198u;
    {
        const bool branch_taken_0x206198 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x20619Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206198u;
        // 0x20619c: 0x8faf01f8  lw          $t7, 0x1F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206198) {
            ctx->pc = 0x2061B8u;
            goto label_2061b8;
        }
    }
    ctx->pc = 0x2061A0u;
    // 0x2061a0: 0xdde20000  ld          $v0, 0x0($t7)
    ctx->pc = 0x2061a0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 15), 0)));
label_2061a4:
    // 0x2061a4: 0x25ee0008  addiu       $t6, $t7, 0x8
    ctx->pc = 0x2061a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x2061a8: 0xafae01f8  sw          $t6, 0x1F8($sp)
    ctx->pc = 0x2061a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 14));
label_2061ac:
    // 0x2061ac: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x2061acu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2061b0:
    // 0x2061b0: 0x1000fcad  b           . + 4 + (-0x353 << 2)
    ctx->pc = 0x2061B0u;
    {
        const bool branch_taken_0x2061b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2061B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2061B0u;
        // 0x2061b4: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2061b0) {
            ctx->pc = 0x205468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205468;
        }
    }
    ctx->pc = 0x2061B8u;
label_2061b8:
    // 0x2061b8: 0x31af0040  andi        $t7, $t5, 0x40
    ctx->pc = 0x2061b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)64);
    // 0x2061bc: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x2061BCu;
    {
        const bool branch_taken_0x2061bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2061C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2061BCu;
        // 0x2061c0: 0x8faf01f8  lw          $t7, 0x1F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2061bc) {
            ctx->pc = 0x2061CCu;
            goto label_2061cc;
        }
    }
    ctx->pc = 0x2061C4u;
    // 0x2061c4: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2061C4u;
    {
        const bool branch_taken_0x2061c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2061C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2061C4u;
        // 0x2061c8: 0x95e20000  lhu         $v0, 0x0($t7) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2061c4) {
            ctx->pc = 0x2061A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2061a4;
        }
    }
    ctx->pc = 0x2061CCu;
label_2061cc:
    // 0x2061cc: 0x9de20000  lwu         $v0, 0x0($t7)
    ctx->pc = 0x2061ccu;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x2061d0: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x2061d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x2061d4: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2061D4u;
    {
        const bool branch_taken_0x2061d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2061D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2061D4u;
        // 0x2061d8: 0xafaf01f8  sw          $t7, 0x1F8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2061d4) {
            ctx->pc = 0x2061ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2061ac;
        }
    }
    ctx->pc = 0x2061DCu;
label_2061dc:
    // 0x2061dc: 0x8fae01fc  lw          $t6, 0x1FC($sp)
    ctx->pc = 0x2061dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x2061e0: 0x35ce0010  ori         $t6, $t6, 0x10
    ctx->pc = 0x2061e0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)16);
    // 0x2061e4: 0xafae01fc  sw          $t6, 0x1FC($sp)
    ctx->pc = 0x2061e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 14));
label_2061e8:
    // 0x2061e8: 0x8fad01fc  lw          $t5, 0x1FC($sp)
    ctx->pc = 0x2061e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x2061ec: 0x31af0010  andi        $t7, $t5, 0x10
    ctx->pc = 0x2061ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16);
    // 0x2061f0: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x2061F0u;
    {
        const bool branch_taken_0x2061f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2061F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2061F0u;
        // 0x2061f4: 0x8faf01f8  lw          $t7, 0x1F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2061f0) {
            ctx->pc = 0x20620Cu;
            goto label_20620c;
        }
    }
    ctx->pc = 0x2061F8u;
    // 0x2061f8: 0xdde20000  ld          $v0, 0x0($t7)
    ctx->pc = 0x2061f8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 15), 0)));
label_2061fc:
    // 0x2061fc: 0x25ee0008  addiu       $t6, $t7, 0x8
    ctx->pc = 0x2061fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x206200: 0xafae01f8  sw          $t6, 0x1F8($sp)
    ctx->pc = 0x206200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 14));
label_206204:
    // 0x206204: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x206204u;
    {
        const bool branch_taken_0x206204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206204u;
        // 0x206208: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206204) {
            ctx->pc = 0x2061B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2061b0;
        }
    }
    ctx->pc = 0x20620Cu;
label_20620c:
    // 0x20620c: 0x31af0040  andi        $t7, $t5, 0x40
    ctx->pc = 0x20620cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)64);
    // 0x206210: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x206210u;
    {
        const bool branch_taken_0x206210 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x206214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206210u;
        // 0x206214: 0x8faf01f8  lw          $t7, 0x1F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206210) {
            ctx->pc = 0x206220u;
            goto label_206220;
        }
    }
    ctx->pc = 0x206218u;
    // 0x206218: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x206218u;
    {
        const bool branch_taken_0x206218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20621Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206218u;
        // 0x20621c: 0x95e20000  lhu         $v0, 0x0($t7) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206218) {
            ctx->pc = 0x2061FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2061fc;
        }
    }
    ctx->pc = 0x206220u;
label_206220:
    // 0x206220: 0x9de20000  lwu         $v0, 0x0($t7)
    ctx->pc = 0x206220u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x206224: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x206224u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x206228: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x206228u;
    {
        const bool branch_taken_0x206228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20622Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206228u;
        // 0x20622c: 0xafaf01f8  sw          $t7, 0x1F8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206228) {
            ctx->pc = 0x206204u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206204;
        }
    }
    ctx->pc = 0x206230u;
label_206230:
    // 0x206230: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x206230u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x206234: 0x25ef56a0  addiu       $t7, $t7, 0x56A0
    ctx->pc = 0x206234u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 22176));
label_206238:
    // 0x206238: 0xafaf0220  sw          $t7, 0x220($sp)
    ctx->pc = 0x206238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 15));
    // 0x20623c: 0x8fad01fc  lw          $t5, 0x1FC($sp)
    ctx->pc = 0x20623cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x206240: 0x31af0010  andi        $t7, $t5, 0x10
    ctx->pc = 0x206240u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16);
    // 0x206244: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x206244u;
    {
        const bool branch_taken_0x206244 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x206248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206244u;
        // 0x206248: 0x8faf01f8  lw          $t7, 0x1F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206244) {
            ctx->pc = 0x206278u;
            goto label_206278;
        }
    }
    ctx->pc = 0x20624Cu;
    // 0x20624c: 0xdde20000  ld          $v0, 0x0($t7)
    ctx->pc = 0x20624cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 15), 0)));
label_206250:
    // 0x206250: 0x25ee0008  addiu       $t6, $t7, 0x8
    ctx->pc = 0x206250u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x206254: 0xafae01f8  sw          $t6, 0x1F8($sp)
    ctx->pc = 0x206254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 14));
label_206258:
    // 0x206258: 0x8fad01fc  lw          $t5, 0x1FC($sp)
    ctx->pc = 0x206258u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x20625c: 0x31af0001  andi        $t7, $t5, 0x1
    ctx->pc = 0x20625cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x206260: 0x11e0ffd3  beqz        $t7, . + 4 + (-0x2D << 2)
    ctx->pc = 0x206260u;
    {
        const bool branch_taken_0x206260 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x206264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206260u;
        // 0x206264: 0x240e0002  addiu       $t6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206260) {
            ctx->pc = 0x2061B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2061b0;
        }
    }
    ctx->pc = 0x206268u;
    // 0x206268: 0x35af0002  ori         $t7, $t5, 0x2
    ctx->pc = 0x206268u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)2);
    // 0x20626c: 0x1e2680b  movn        $t5, $t7, $v0
    ctx->pc = 0x20626cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 15));
    // 0x206270: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x206270u;
    {
        const bool branch_taken_0x206270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206270u;
        // 0x206274: 0xafad01fc  sw          $t5, 0x1FC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206270) {
            ctx->pc = 0x2061B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2061b0;
        }
    }
    ctx->pc = 0x206278u;
label_206278:
    // 0x206278: 0x31af0040  andi        $t7, $t5, 0x40
    ctx->pc = 0x206278u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)64);
    // 0x20627c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x20627Cu;
    {
        const bool branch_taken_0x20627c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x206280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20627Cu;
        // 0x206280: 0x8faf01f8  lw          $t7, 0x1F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20627c) {
            ctx->pc = 0x20628Cu;
            goto label_20628c;
        }
    }
    ctx->pc = 0x206284u;
    // 0x206284: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x206284u;
    {
        const bool branch_taken_0x206284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206284u;
        // 0x206288: 0x95e20000  lhu         $v0, 0x0($t7) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206284) {
            ctx->pc = 0x206250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206250;
        }
    }
    ctx->pc = 0x20628Cu;
label_20628c:
    // 0x20628c: 0x9de20000  lwu         $v0, 0x0($t7)
    ctx->pc = 0x20628cu;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x206290: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x206290u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x206294: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x206294u;
    {
        const bool branch_taken_0x206294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206294u;
        // 0x206298: 0xafaf01f8  sw          $t7, 0x1F8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206294) {
            ctx->pc = 0x206258u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206258;
        }
    }
    ctx->pc = 0x20629Cu;
label_20629c:
    // 0x20629c: 0x8faf01f8  lw          $t7, 0x1F8($sp)
    ctx->pc = 0x20629cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x2062a0: 0x27b60070  addiu       $s6, $sp, 0x70
    ctx->pc = 0x2062a0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2062a4: 0x8fad01f8  lw          $t5, 0x1F8($sp)
    ctx->pc = 0x2062a4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x2062a8: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x2062a8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2062ac: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x2062acu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x2062b0: 0x25ad0008  addiu       $t5, $t5, 0x8
    ctx->pc = 0x2062b0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
    // 0x2062b4: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x2062b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2062b8: 0xafad01f8  sw          $t5, 0x1F8($sp)
    ctx->pc = 0x2062b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 13));
    // 0x2062bc: 0x1000fc82  b           . + 4 + (-0x37E << 2)
    ctx->pc = 0x2062BCu;
    {
        const bool branch_taken_0x2062bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2062C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2062BCu;
        // 0x2062c0: 0xa3ae0070  sb          $t6, 0x70($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 112), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2062bc) {
            ctx->pc = 0x2054C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2054c8;
        }
    }
    ctx->pc = 0x2062C4u;
label_2062c4:
    // 0x2062c4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x2062c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2062c8: 0x162f0073  bne         $s1, $t7, . + 4 + (0x73 << 2)
    ctx->pc = 0x2062C8u;
    {
        const bool branch_taken_0x2062c8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x2062CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2062C8u;
        // 0x2062cc: 0x240f0067  addiu       $t7, $zero, 0x67 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2062c8) {
            ctx->pc = 0x206498u;
            goto label_206498;
        }
    }
    ctx->pc = 0x2062D0u;
    // 0x2062d0: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x2062d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2062d4:
    // 0x2062d4: 0x8fad01fc  lw          $t5, 0x1FC($sp)
    ctx->pc = 0x2062d4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
label_2062d8:
    // 0x2062d8: 0x31af0008  andi        $t7, $t5, 0x8
    ctx->pc = 0x2062d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)8);
    // 0x2062dc: 0x11e00068  beqz        $t7, . + 4 + (0x68 << 2)
    ctx->pc = 0x2062DCu;
    {
        const bool branch_taken_0x2062dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2062E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2062DCu;
        // 0x2062e0: 0x8faf01f8  lw          $t7, 0x1F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2062dc) {
            ctx->pc = 0x206480u;
            goto label_206480;
        }
    }
    ctx->pc = 0x2062E4u;
    // 0x2062e4: 0x8fae01f8  lw          $t6, 0x1F8($sp)
    ctx->pc = 0x2062e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x2062e8: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x2062e8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x2062ec: 0x25ce0008  addiu       $t6, $t6, 0x8
    ctx->pc = 0x2062ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
    // 0x2062f0: 0xffaf0210  sd          $t7, 0x210($sp)
    ctx->pc = 0x2062f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 528), GPR_U64(ctx, 15));
    // 0x2062f4: 0xafae01f8  sw          $t6, 0x1F8($sp)
    ctx->pc = 0x2062f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 14));
label_2062f8:
    // 0x2062f8: 0xc0827b0  jal         func_209EC0
    ctx->pc = 0x2062F8u;
    SET_GPR_U32(ctx, 31, 0x206300u);
    ctx->pc = 0x2062FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2062F8u;
    // 0x2062fc: 0xdfa40210  ld          $a0, 0x210($sp) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 528)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209EC0u, 0x2062F8u, 0x206300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206300u;
label_206300:
    // 0x206300: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x206300u;
    {
        const bool branch_taken_0x206300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206300u;
        // 0x206304: 0xdfa40210  ld          $a0, 0x210($sp) (Delay Slot)
        SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206300) {
            ctx->pc = 0x20632Cu;
            goto label_20632c;
        }
    }
    ctx->pc = 0x206308u;
    // 0x206308: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x206308u;
    SET_GPR_U32(ctx, 31, 0x206310u);
    ctx->pc = 0x20630Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206308u;
    // 0x20630c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x206308u, 0x206310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206310u;
label_206310:
    // 0x206310: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x206310u;
    {
        const bool branch_taken_0x206310 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x206314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206310u;
        // 0x206314: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206310) {
            ctx->pc = 0x206320u;
            goto label_206320;
        }
    }
    ctx->pc = 0x206318u;
    // 0x206318: 0x240e002d  addiu       $t6, $zero, 0x2D
    ctx->pc = 0x206318u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x20631c: 0xa3ae0000  sb          $t6, 0x0($sp)
    ctx->pc = 0x20631cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 14));
label_206320:
    // 0x206320: 0x241e0003  addiu       $fp, $zero, 0x3
    ctx->pc = 0x206320u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x206324: 0x1000fc68  b           . + 4 + (-0x398 << 2)
    ctx->pc = 0x206324u;
    {
        const bool branch_taken_0x206324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206324u;
        // 0x206328: 0x25f656b8  addiu       $s6, $t7, 0x56B8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 22200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206324) {
            ctx->pc = 0x2054C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2054c8;
        }
    }
    ctx->pc = 0x20632Cu;
label_20632c:
    // 0x20632c: 0xc0827c2  jal         func_209F08
    ctx->pc = 0x20632Cu;
    SET_GPR_U32(ctx, 31, 0x206334u);
    ctx->pc = 0x206330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20632Cu;
    // 0x206330: 0xdfa40210  ld          $a0, 0x210($sp) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 528)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209F08u, 0x20632Cu, 0x206334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206334u;
label_206334:
    // 0x206334: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x206334u;
    {
        const bool branch_taken_0x206334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206334u;
        // 0x206338: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206334) {
            ctx->pc = 0x206348u;
            goto label_206348;
        }
    }
    ctx->pc = 0x20633Cu;
    // 0x20633c: 0x241e0003  addiu       $fp, $zero, 0x3
    ctx->pc = 0x20633cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x206340: 0x1000fc61  b           . + 4 + (-0x39F << 2)
    ctx->pc = 0x206340u;
    {
        const bool branch_taken_0x206340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206340u;
        // 0x206344: 0x25f656c0  addiu       $s6, $t7, 0x56C0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 22208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206340) {
            ctx->pc = 0x2054C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2054c8;
        }
    }
    ctx->pc = 0x206348u;
label_206348:
    // 0x206348: 0x8fad01fc  lw          $t5, 0x1FC($sp)
    ctx->pc = 0x206348u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x20634c: 0x27a80001  addiu       $t0, $sp, 0x1
    ctx->pc = 0x20634cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    // 0x206350: 0x8fa401f0  lw          $a0, 0x1F0($sp)
    ctx->pc = 0x206350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x206354: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x206354u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206358: 0x35ad0100  ori         $t5, $t5, 0x100
    ctx->pc = 0x206358u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)256);
    // 0x20635c: 0xdfa50210  ld          $a1, 0x210($sp)
    ctx->pc = 0x20635cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x206360: 0xafad01fc  sw          $t5, 0x1FC($sp)
    ctx->pc = 0x206360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 13));
    // 0x206364: 0x27a901e8  addiu       $t1, $sp, 0x1E8
    ctx->pc = 0x206364u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 488));
    // 0x206368: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x206368u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20636c: 0x27ab01ec  addiu       $t3, $sp, 0x1EC
    ctx->pc = 0x20636cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 492));
    // 0x206370: 0xc081998  jal         func_206660
    ctx->pc = 0x206370u;
    SET_GPR_U32(ctx, 31, 0x206378u);
    ctx->pc = 0x206374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206370u;
    // 0x206374: 0x8fa701fc  lw          $a3, 0x1FC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206660u, 0x206370u, 0x206378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206378u;
label_206378:
    // 0x206378: 0x240f0067  addiu       $t7, $zero, 0x67
    ctx->pc = 0x206378u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x20637c: 0x126f0004  beq         $s3, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x20637Cu;
    {
        const bool branch_taken_0x20637c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 15));
        ctx->pc = 0x206380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20637Cu;
        // 0x206380: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20637c) {
            ctx->pc = 0x206390u;
            goto label_206390;
        }
    }
    ctx->pc = 0x206384u;
    // 0x206384: 0x240f0047  addiu       $t7, $zero, 0x47
    ctx->pc = 0x206384u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x206388: 0x166f000c  bne         $s3, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x206388u;
    {
        const bool branch_taken_0x206388 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x20638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206388u;
        // 0x20638c: 0x8fa501e8  lw          $a1, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206388) {
            ctx->pc = 0x2063BCu;
            goto label_2063bc;
        }
    }
    ctx->pc = 0x206390u;
label_206390:
    // 0x206390: 0x8fa501e8  lw          $a1, 0x1E8($sp)
    ctx->pc = 0x206390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x206394: 0x28affffd  slti        $t7, $a1, -0x3
    ctx->pc = 0x206394u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967293) ? 1 : 0);
    // 0x206398: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x206398u;
    {
        const bool branch_taken_0x206398 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x20639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206398u;
        // 0x20639c: 0x3a6d0067  xori        $t5, $s3, 0x67 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)103);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206398) {
            ctx->pc = 0x2063ACu;
            goto label_2063ac;
        }
    }
    ctx->pc = 0x2063A0u;
    // 0x2063a0: 0x225782a  slt         $t7, $s1, $a1
    ctx->pc = 0x2063a0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2063a4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x2063A4u;
    {
        const bool branch_taken_0x2063a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2063A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2063A4u;
        // 0x2063a8: 0x24130067  addiu       $s3, $zero, 0x67 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2063a4) {
            ctx->pc = 0x2063BCu;
            goto label_2063bc;
        }
    }
    ctx->pc = 0x2063ACu;
label_2063ac:
    // 0x2063ac: 0x240f0065  addiu       $t7, $zero, 0x65
    ctx->pc = 0x2063acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x2063b0: 0x240e0045  addiu       $t6, $zero, 0x45
    ctx->pc = 0x2063b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x2063b4: 0x1e0982d  daddu       $s3, $t7, $zero
    ctx->pc = 0x2063b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2063b8: 0x1cd980b  movn        $s3, $t6, $t5
    ctx->pc = 0x2063b8u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 14));
label_2063bc:
    // 0x2063bc: 0x2a6f0066  slti        $t7, $s3, 0x66
    ctx->pc = 0x2063bcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)102) ? 1 : 0);
    // 0x2063c0: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x2063C0u;
    {
        const bool branch_taken_0x2063c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2063C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2063C0u;
        // 0x2063c4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2063c0) {
            ctx->pc = 0x206414u;
            goto label_206414;
        }
    }
    ctx->pc = 0x2063C8u;
    // 0x2063c8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x2063c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2063cc: 0xafa501e8  sw          $a1, 0x1E8($sp)
    ctx->pc = 0x2063ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 5));
    // 0x2063d0: 0xc081a02  jal         func_206808
    ctx->pc = 0x2063D0u;
    SET_GPR_U32(ctx, 31, 0x2063D8u);
    ctx->pc = 0x2063D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2063D0u;
    // 0x2063d4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206808u, 0x2063D0u, 0x2063D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2063D8u;
label_2063d8:
    // 0x2063d8: 0x8faf01ec  lw          $t7, 0x1EC($sp)
    ctx->pc = 0x2063d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x2063dc: 0xafa20218  sw          $v0, 0x218($sp)
    ctx->pc = 0x2063dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 536), GPR_U32(ctx, 2));
    // 0x2063e0: 0x29ee0002  slti        $t6, $t7, 0x2
    ctx->pc = 0x2063e0u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2063e4: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x2063E4u;
    {
        const bool branch_taken_0x2063e4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2063E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2063E4u;
        // 0x2063e8: 0x4ff021  addu        $fp, $v0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2063e4) {
            ctx->pc = 0x2063FCu;
            goto label_2063fc;
        }
    }
    ctx->pc = 0x2063ECu;
    // 0x2063ec: 0x8fae01fc  lw          $t6, 0x1FC($sp)
    ctx->pc = 0x2063ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x2063f0: 0x31cf0001  andi        $t7, $t6, 0x1
    ctx->pc = 0x2063f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x2063f4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x2063F4u;
    {
        const bool branch_taken_0x2063f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2063F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2063F4u;
        // 0x2063f8: 0x83af0001  lb          $t7, 0x1($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2063f4) {
            ctx->pc = 0x206404u;
            goto label_206404;
        }
    }
    ctx->pc = 0x2063FCu;
label_2063fc:
    // 0x2063fc: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x2063fcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_206400:
    // 0x206400: 0x83af0001  lb          $t7, 0x1($sp)
    ctx->pc = 0x206400u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_206404:
    // 0x206404: 0x11e0fc30  beqz        $t7, . + 4 + (-0x3D0 << 2)
    ctx->pc = 0x206404u;
    {
        const bool branch_taken_0x206404 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x206408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206404u;
        // 0x206408: 0x240e002d  addiu       $t6, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206404) {
            ctx->pc = 0x2054C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2054c8;
        }
    }
    ctx->pc = 0x20640Cu;
    // 0x20640c: 0x1000fc2e  b           . + 4 + (-0x3D2 << 2)
    ctx->pc = 0x20640Cu;
    {
        const bool branch_taken_0x20640c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20640Cu;
        // 0x206410: 0xa3ae0000  sb          $t6, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20640c) {
            ctx->pc = 0x2054C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2054c8;
        }
    }
    ctx->pc = 0x206414u;
label_206414:
    // 0x206414: 0x240f0066  addiu       $t7, $zero, 0x66
    ctx->pc = 0x206414u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x206418: 0x166f000c  bne         $s3, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x206418u;
    {
        const bool branch_taken_0x206418 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x20641Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206418u;
        // 0x20641c: 0x8fa201ec  lw          $v0, 0x1EC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206418) {
            ctx->pc = 0x20644Cu;
            goto label_20644c;
        }
    }
    ctx->pc = 0x206420u;
    // 0x206420: 0x18a0fff7  blez        $a1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x206420u;
    {
        const bool branch_taken_0x206420 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x206424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206420u;
        // 0x206424: 0x263e0002  addiu       $fp, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206420) {
            ctx->pc = 0x206400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206400;
        }
    }
    ctx->pc = 0x206428u;
    // 0x206428: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x206428u;
    {
        const bool branch_taken_0x206428 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x20642Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206428u;
        // 0x20642c: 0xa0f02d  daddu       $fp, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206428) {
            ctx->pc = 0x206440u;
            goto label_206440;
        }
    }
    ctx->pc = 0x206430u;
    // 0x206430: 0x8fad01fc  lw          $t5, 0x1FC($sp)
    ctx->pc = 0x206430u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x206434: 0x31af0001  andi        $t7, $t5, 0x1
    ctx->pc = 0x206434u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x206438: 0x11e0fff2  beqz        $t7, . + 4 + (-0xE << 2)
    ctx->pc = 0x206438u;
    {
        const bool branch_taken_0x206438 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x20643Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206438u;
        // 0x20643c: 0x83af0001  lb          $t7, 0x1($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206438) {
            ctx->pc = 0x206404u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206404;
        }
    }
    ctx->pc = 0x206440u;
label_206440:
    // 0x206440: 0xb17821  addu        $t7, $a1, $s1
    ctx->pc = 0x206440u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x206444: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x206444u;
    {
        const bool branch_taken_0x206444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206444u;
        // 0x206448: 0x25fe0001  addiu       $fp, $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206444) {
            ctx->pc = 0x206400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206400;
        }
    }
    ctx->pc = 0x20644Cu;
label_20644c:
    // 0x20644c: 0xa2782a  slt         $t7, $a1, $v0
    ctx->pc = 0x20644cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x206450: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x206450u;
    {
        const bool branch_taken_0x206450 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x206454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206450u;
        // 0x206454: 0x8fae01fc  lw          $t6, 0x1FC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206450) {
            ctx->pc = 0x20646Cu;
            goto label_20646c;
        }
    }
    ctx->pc = 0x206458u;
    // 0x206458: 0x31cf0001  andi        $t7, $t6, 0x1
    ctx->pc = 0x206458u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x20645c: 0x11e0ffe8  beqz        $t7, . + 4 + (-0x18 << 2)
    ctx->pc = 0x20645Cu;
    {
        const bool branch_taken_0x20645c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x206460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20645Cu;
        // 0x206460: 0xa0f02d  daddu       $fp, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20645c) {
            ctx->pc = 0x206400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206400;
        }
    }
    ctx->pc = 0x206464u;
    // 0x206464: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x206464u;
    {
        const bool branch_taken_0x206464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206464u;
        // 0x206468: 0x24be0001  addiu       $fp, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206464) {
            ctx->pc = 0x206400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206400;
        }
    }
    ctx->pc = 0x20646Cu;
label_20646c:
    // 0x20646c: 0x5ca0ffe4  bgtzl       $a1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x20646Cu;
    {
        const bool branch_taken_0x20646c = (GPR_S64(ctx, 5) > 0);
        if (branch_taken_0x20646c) {
            ctx->pc = 0x206470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20646Cu;
            // 0x206470: 0x245e0001  addiu       $fp, $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206400;
        }
    }
    ctx->pc = 0x206474u;
    // 0x206474: 0x457823  subu        $t7, $v0, $a1
    ctx->pc = 0x206474u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x206478: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x206478u;
    {
        const bool branch_taken_0x206478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20647Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206478u;
        // 0x20647c: 0x25fe0002  addiu       $fp, $t7, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206478) {
            ctx->pc = 0x206400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206400;
        }
    }
    ctx->pc = 0x206480u;
label_206480:
    // 0x206480: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x206480u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x206484: 0xffaf0210  sd          $t7, 0x210($sp)
    ctx->pc = 0x206484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 528), GPR_U64(ctx, 15));
    // 0x206488: 0x8faf01f8  lw          $t7, 0x1F8($sp)
    ctx->pc = 0x206488u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x20648c: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x20648cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x206490: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x206490u;
    {
        const bool branch_taken_0x206490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206490u;
        // 0x206494: 0xafaf01f8  sw          $t7, 0x1F8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206490) {
            ctx->pc = 0x2062F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2062f8;
        }
    }
    ctx->pc = 0x206498u;
label_206498:
    // 0x206498: 0x126f0003  beq         $s3, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x206498u;
    {
        const bool branch_taken_0x206498 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 15));
        ctx->pc = 0x20649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206498u;
        // 0x20649c: 0x240f0047  addiu       $t7, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206498) {
            ctx->pc = 0x2064A8u;
            goto label_2064a8;
        }
    }
    ctx->pc = 0x2064A0u;
    // 0x2064a0: 0x166fff8d  bne         $s3, $t7, . + 4 + (-0x73 << 2)
    ctx->pc = 0x2064A0u;
    {
        const bool branch_taken_0x2064a0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x2064A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2064A0u;
        // 0x2064a4: 0x8fad01fc  lw          $t5, 0x1FC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2064a0) {
            ctx->pc = 0x2062D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2062d8;
        }
    }
    ctx->pc = 0x2064A8u;
label_2064a8:
    // 0x2064a8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2064a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2064ac: 0x1000ff89  b           . + 4 + (-0x77 << 2)
    ctx->pc = 0x2064ACu;
    {
        const bool branch_taken_0x2064ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2064B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2064ACu;
        // 0x2064b0: 0x1f1880a  movz        $s1, $t7, $s1 (Delay Slot)
        if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2064ac) {
            ctx->pc = 0x2062D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2062d4;
        }
    }
    ctx->pc = 0x2064B4u;
label_2064b4:
    // 0x2064b4: 0x8faf01fc  lw          $t7, 0x1FC($sp)
    ctx->pc = 0x2064b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x2064b8: 0x92a60000  lbu         $a2, 0x0($s5)
    ctx->pc = 0x2064b8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x2064bc: 0x1000fb96  b           . + 4 + (-0x46A << 2)
    ctx->pc = 0x2064BCu;
    {
        const bool branch_taken_0x2064bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2064C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2064BCu;
        // 0x2064c0: 0x35ef0040  ori         $t7, $t7, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2064bc) {
            ctx->pc = 0x205318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205318;
        }
    }
    ctx->pc = 0x2064C4u;
label_2064c4:
    // 0x2064c4: 0x92a60000  lbu         $a2, 0x0($s5)
    ctx->pc = 0x2064c4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x2064c8: 0x240f006c  addiu       $t7, $zero, 0x6C
    ctx->pc = 0x2064c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x2064cc: 0x67600  sll         $t6, $a2, 24
    ctx->pc = 0x2064ccu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x2064d0: 0xe7603  sra         $t6, $t6, 24
    ctx->pc = 0x2064d0u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 24));
    // 0x2064d4: 0x15cf0006  bne         $t6, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x2064D4u;
    {
        const bool branch_taken_0x2064d4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x2064D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2064D4u;
        // 0x2064d8: 0x8fae01fc  lw          $t6, 0x1FC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2064d4) {
            ctx->pc = 0x2064F0u;
            goto label_2064f0;
        }
    }
    ctx->pc = 0x2064DCu;
    // 0x2064dc: 0x8fad01fc  lw          $t5, 0x1FC($sp)
    ctx->pc = 0x2064dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x2064e0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x2064e0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x2064e4: 0x35ad0010  ori         $t5, $t5, 0x10
    ctx->pc = 0x2064e4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)16);
    // 0x2064e8: 0x1000fb84  b           . + 4 + (-0x47C << 2)
    ctx->pc = 0x2064E8u;
    {
        const bool branch_taken_0x2064e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2064ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2064E8u;
        // 0x2064ec: 0xafad01fc  sw          $t5, 0x1FC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2064e8) {
            ctx->pc = 0x2052FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2052fc;
        }
    }
    ctx->pc = 0x2064F0u;
label_2064f0:
    // 0x2064f0: 0x1000fb97  b           . + 4 + (-0x469 << 2)
    ctx->pc = 0x2064F0u;
    {
        const bool branch_taken_0x2064f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2064F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2064F0u;
        // 0x2064f4: 0x35ce0010  ori         $t6, $t6, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2064f0) {
            ctx->pc = 0x205350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205350;
        }
    }
    ctx->pc = 0x2064F8u;
label_2064f8:
    // 0x2064f8: 0x8fad01fc  lw          $t5, 0x1FC($sp)
    ctx->pc = 0x2064f8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x2064fc: 0x31af0010  andi        $t7, $t5, 0x10
    ctx->pc = 0x2064fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16);
    // 0x206500: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x206500u;
    {
        const bool branch_taken_0x206500 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x206504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206500u;
        // 0x206504: 0x8faf01f8  lw          $t7, 0x1F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206500) {
            ctx->pc = 0x206520u;
            goto label_206520;
        }
    }
    ctx->pc = 0x206508u;
    // 0x206508: 0x8fad0200  lw          $t5, 0x200($sp)
    ctx->pc = 0x206508u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x20650c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x20650cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x206510: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x206510u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x206514: 0xfdcd0000  sd          $t5, 0x0($t6)
    ctx->pc = 0x206514u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 13));
label_206518:
    // 0x206518: 0x1000fb3e  b           . + 4 + (-0x4C2 << 2)
    ctx->pc = 0x206518u;
    {
        const bool branch_taken_0x206518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206518u;
        // 0x20651c: 0xafaf01f8  sw          $t7, 0x1F8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206518) {
            ctx->pc = 0x205214u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205214;
        }
    }
    ctx->pc = 0x206520u;
label_206520:
    // 0x206520: 0x31af0040  andi        $t7, $t5, 0x40
    ctx->pc = 0x206520u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)64);
    // 0x206524: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x206524u;
    {
        const bool branch_taken_0x206524 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x206528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206524u;
        // 0x206528: 0x8fad0200  lw          $t5, 0x200($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206524) {
            ctx->pc = 0x206540u;
            goto label_206540;
        }
    }
    ctx->pc = 0x20652Cu;
    // 0x20652c: 0x8faf01f8  lw          $t7, 0x1F8($sp)
    ctx->pc = 0x20652cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x206530: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x206530u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x206534: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x206534u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x206538: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x206538u;
    {
        const bool branch_taken_0x206538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20653Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206538u;
        // 0x20653c: 0xa5cd0000  sh          $t5, 0x0($t6) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 14), 0), (uint16_t)GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206538) {
            ctx->pc = 0x206518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206518;
        }
    }
    ctx->pc = 0x206540u;
label_206540:
    // 0x206540: 0x8faf01f8  lw          $t7, 0x1F8($sp)
    ctx->pc = 0x206540u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x206544: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x206544u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x206548: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x206548u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x20654c: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x20654Cu;
    {
        const bool branch_taken_0x20654c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20654Cu;
        // 0x206550: 0xadcd0000  sw          $t5, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20654c) {
            ctx->pc = 0x206518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206518;
        }
    }
    ctx->pc = 0x206554u;
label_206554:
    // 0x206554: 0x8faf01f8  lw          $t7, 0x1F8($sp)
    ctx->pc = 0x206554u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x206558: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x206558u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x20655c: 0x25ce56c8  addiu       $t6, $t6, 0x56C8
    ctx->pc = 0x20655cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 22216));
    // 0x206560: 0x24130078  addiu       $s3, $zero, 0x78
    ctx->pc = 0x206560u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x206564: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x206564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x206568: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x206568u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x20656c: 0xafae0220  sw          $t6, 0x220($sp)
    ctx->pc = 0x20656cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 14));
    // 0x206570: 0x8faf01fc  lw          $t7, 0x1FC($sp)
    ctx->pc = 0x206570u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x206574: 0xafad01f8  sw          $t5, 0x1F8($sp)
    ctx->pc = 0x206574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 13));
    // 0x206578: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x206578u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20657c: 0x35ef0002  ori         $t7, $t7, 0x2
    ctx->pc = 0x20657cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2);
    // 0x206580: 0x1000ff0b  b           . + 4 + (-0xF5 << 2)
    ctx->pc = 0x206580u;
    {
        const bool branch_taken_0x206580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206580u;
        // 0x206584: 0xafaf01fc  sw          $t7, 0x1FC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206580) {
            ctx->pc = 0x2061B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2061b0;
        }
    }
    ctx->pc = 0x206588u;
label_206588:
    // 0x206588: 0x8faf01fc  lw          $t7, 0x1FC($sp)
    ctx->pc = 0x206588u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x20658c: 0x92a60000  lbu         $a2, 0x0($s5)
    ctx->pc = 0x20658cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x206590: 0x1000fb61  b           . + 4 + (-0x49F << 2)
    ctx->pc = 0x206590u;
    {
        const bool branch_taken_0x206590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206590u;
        // 0x206594: 0x35ef0010  ori         $t7, $t7, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206590) {
            ctx->pc = 0x205318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205318;
        }
    }
    ctx->pc = 0x206598u;
label_206598:
    // 0x206598: 0x8faf01f8  lw          $t7, 0x1F8($sp)
    ctx->pc = 0x206598u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x20659c: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x20659cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x2065a0: 0x8df60000  lw          $s6, 0x0($t7)
    ctx->pc = 0x2065a0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x2065a4: 0x16c00003  bnez        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x2065A4u;
    {
        const bool branch_taken_0x2065a4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x2065A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2065A4u;
        // 0x2065a8: 0xafad01f8  sw          $t5, 0x1F8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2065a4) {
            ctx->pc = 0x2065B4u;
            goto label_2065b4;
        }
    }
    ctx->pc = 0x2065ACu;
    // 0x2065ac: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x2065acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x2065b0: 0x25f656e0  addiu       $s6, $t7, 0x56E0
    ctx->pc = 0x2065b0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 22240));
label_2065b4:
    // 0x2065b4: 0x620000d  bltz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x2065B4u;
    {
        const bool branch_taken_0x2065b4 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x2065B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2065B4u;
        // 0x2065b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2065b4) {
            ctx->pc = 0x2065ECu;
            goto label_2065ec;
        }
    }
    ctx->pc = 0x2065BCu;
    // 0x2065bc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2065bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2065c0: 0xc07fee6  jal         func_1FFB98
    ctx->pc = 0x2065C0u;
    SET_GPR_U32(ctx, 31, 0x2065C8u);
    ctx->pc = 0x2065C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2065C0u;
    // 0x2065c4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFB98u, 0x2065C0u, 0x2065C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2065C8u;
label_2065c8:
    // 0x2065c8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2065C8u;
    {
        const bool branch_taken_0x2065c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2065CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2065C8u;
        // 0x2065cc: 0x220f02d  daddu       $fp, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2065c8) {
            ctx->pc = 0x2065E4u;
            goto label_2065e4;
        }
    }
    ctx->pc = 0x2065D0u;
    // 0x2065d0: 0x56f023  subu        $fp, $v0, $s6
    ctx->pc = 0x2065d0u;
    SET_GPR_S32(ctx, 30, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x2065d4: 0x23e782a  slt         $t7, $s1, $fp
    ctx->pc = 0x2065d4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x2065d8: 0x51e0fbbb  beql        $t7, $zero, . + 4 + (-0x445 << 2)
    ctx->pc = 0x2065D8u;
    {
        const bool branch_taken_0x2065d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2065d8) {
            ctx->pc = 0x2065DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2065D8u;
            // 0x2065dc: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2054C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2054c8;
        }
    }
    ctx->pc = 0x2065E0u;
    // 0x2065e0: 0x220f02d  daddu       $fp, $s1, $zero
    ctx->pc = 0x2065e0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2065e4:
    // 0x2065e4: 0x1000fbb8  b           . + 4 + (-0x448 << 2)
    ctx->pc = 0x2065E4u;
    {
        const bool branch_taken_0x2065e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2065E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2065E4u;
        // 0x2065e8: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2065e4) {
            ctx->pc = 0x2054C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2054c8;
        }
    }
    ctx->pc = 0x2065ECu;
label_2065ec:
    // 0x2065ec: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x2065ECu;
    SET_GPR_U32(ctx, 31, 0x2065F4u);
    ctx->pc = 0x2065F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2065ECu;
    // 0x2065f0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x2065ECu, 0x2065F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2065F4u;
label_2065f4:
    // 0x2065f4: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2065F4u;
    {
        const bool branch_taken_0x2065f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2065F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2065F4u;
        // 0x2065f8: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2065f4) {
            ctx->pc = 0x2065E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2065e4;
        }
    }
    ctx->pc = 0x2065FCu;
label_2065fc:
    // 0x2065fc: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x2065FCu;
    {
        const bool branch_taken_0x2065fc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x206600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2065FCu;
        // 0x206600: 0x27b60070  addiu       $s6, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2065fc) {
            ctx->pc = 0x206614u;
            goto label_206614;
        }
    }
    ctx->pc = 0x206604u;
    // 0x206604: 0xa3b30070  sb          $s3, 0x70($sp)
    ctx->pc = 0x206604u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 112), (uint8_t)GPR_U32(ctx, 19));
    // 0x206608: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x206608u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x20660c: 0x1000fbae  b           . + 4 + (-0x452 << 2)
    ctx->pc = 0x20660Cu;
    {
        const bool branch_taken_0x20660c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20660Cu;
        // 0x206610: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20660c) {
            ctx->pc = 0x2054C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2054c8;
        }
    }
    ctx->pc = 0x206614u;
label_206614:
    // 0x206614: 0x8faf0028  lw          $t7, 0x28($sp)
    ctx->pc = 0x206614u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x206618: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x206618u;
    {
        const bool branch_taken_0x206618 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x20661Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206618u;
        // 0x20661c: 0x8fa401f4  lw          $a0, 0x1F4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206618) {
            ctx->pc = 0x206630u;
            goto label_206630;
        }
    }
    ctx->pc = 0x206620u;
    // 0x206620: 0xc0813e8  jal         func_204FA0
    ctx->pc = 0x206620u;
    SET_GPR_U32(ctx, 31, 0x206628u);
    ctx->pc = 0x206624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206620u;
    // 0x206624: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x206620u, 0x206628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206628u;
label_206628:
    // 0x206628: 0x1440fbf7  bnez        $v0, . + 4 + (-0x409 << 2)
    ctx->pc = 0x206628u;
    {
        const bool branch_taken_0x206628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20662Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206628u;
        // 0x20662c: 0x8fad01f4  lw          $t5, 0x1F4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206628) {
            ctx->pc = 0x205608u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205608;
        }
    }
    ctx->pc = 0x206630u;
label_206630:
    // 0x206630: 0x1000fbf4  b           . + 4 + (-0x40C << 2)
    ctx->pc = 0x206630u;
    {
        const bool branch_taken_0x206630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206630u;
        // 0x206634: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206630) {
            ctx->pc = 0x205604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205604;
        }
    }
    ctx->pc = 0x206638u;
label_206638:
    // 0x206638: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x206638u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x20663c: 0x1000fefe  b           . + 4 + (-0x102 << 2)
    ctx->pc = 0x20663Cu;
    {
        const bool branch_taken_0x20663c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20663Cu;
        // 0x206640: 0x25ef56c8  addiu       $t7, $t7, 0x56C8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 22216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20663c) {
            ctx->pc = 0x206238u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206238;
        }
    }
    ctx->pc = 0x206644u;
    // 0x206644: 0x0  nop
    ctx->pc = 0x206644u;
    // NOP
label_206648:
    // 0x206648: 0x8faf01e0  lw          $t7, 0x1E0($sp)
    ctx->pc = 0x206648u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x20664c: 0x15f1faf5  bne         $t7, $s1, . + 4 + (-0x50B << 2)
    ctx->pc = 0x20664Cu;
    {
        const bool branch_taken_0x20664c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x206650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20664Cu;
        // 0x206650: 0x2b0a821  addu        $s5, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20664c) {
            ctx->pc = 0x205224u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205224;
        }
    }
    ctx->pc = 0x206654u;
    // 0x206654: 0x1000fafb  b           . + 4 + (-0x505 << 2)
    ctx->pc = 0x206654u;
    {
        const bool branch_taken_0x206654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206654u;
        // 0x206658: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206654) {
            ctx->pc = 0x205244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205244;
        }
    }
    ctx->pc = 0x20665Cu;
    // 0x20665c: 0x0  nop
    ctx->pc = 0x20665cu;
    // NOP
    ctx->pc = 0x206660u;
}
