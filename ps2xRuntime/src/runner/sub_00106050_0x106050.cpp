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

// Function: sub_00106050
// Address: 0x106050 - 0x106378
void sub_00106050_0x106050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00106050_0x106050");
#endif

    switch (ctx->pc) {
        case 0x1060d4u: goto label_1060d4;
        case 0x1060f0u: goto label_1060f0;
        case 0x1060fcu: goto label_1060fc;
        case 0x10610cu: goto label_10610c;
        case 0x106114u: goto label_106114;
        case 0x10614cu: goto label_10614c;
        case 0x106158u: goto label_106158;
        case 0x106160u: goto label_106160;
        case 0x10617cu: goto label_10617c;
        case 0x1061a8u: goto label_1061a8;
        case 0x1061b0u: goto label_1061b0;
        case 0x1061bcu: goto label_1061bc;
        case 0x1061c4u: goto label_1061c4;
        case 0x1061d4u: goto label_1061d4;
        case 0x1061dcu: goto label_1061dc;
        case 0x1061ecu: goto label_1061ec;
        case 0x1061f4u: goto label_1061f4;
        case 0x106204u: goto label_106204;
        case 0x10620cu: goto label_10620c;
        case 0x10621cu: goto label_10621c;
        case 0x106224u: goto label_106224;
        case 0x106234u: goto label_106234;
        case 0x10623cu: goto label_10623c;
        case 0x10624cu: goto label_10624c;
        case 0x106254u: goto label_106254;
        case 0x106264u: goto label_106264;
        case 0x1062b0u: goto label_1062b0;
        case 0x1062bcu: goto label_1062bc;
        case 0x1062c0u: goto label_1062c0;
        case 0x1062fcu: goto label_1062fc;
        case 0x106310u: goto label_106310;
        case 0x106318u: goto label_106318;
        case 0x106320u: goto label_106320;
        case 0x106330u: goto label_106330;
        case 0x106348u: goto label_106348;
        default: break;
    }

    ctx->pc = 0x106050u;

    // 0x106050: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x106050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x106054: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x106054u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x106058: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x106058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x10605c: 0x3c0d000f  lui         $t5, 0xF
    ctx->pc = 0x10605cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)15 << 16));
    // 0x106060: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x106060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x106064: 0x35ad4240  ori         $t5, $t5, 0x4240
    ctx->pc = 0x106064u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)16960);
    // 0x106068: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x106068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x10606c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x10606cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106070: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x106070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x106074: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x106074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x106078: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x106078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x10607c: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x10607cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x106080: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x106080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x106084: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x106084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x106088: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x106088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x10608c: 0x8dee9b84  lw          $t6, -0x647C($t7)
    ctx->pc = 0x10608cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x379B84u));
    // 0x106090: 0x1ae001b  divu        $zero, $t5, $t6
    ctx->pc = 0x106090u;
    { uint32_t divisor = GPR_U32(ctx, 14); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,13); } }
    // 0x106094: 0x6012  mflo        $t4
    ctx->pc = 0x106094u;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x106098: 0xafac0000  sw          $t4, 0x0($sp)
    ctx->pc = 0x106098u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 12));
    // 0x10609c: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10609Cu;
    {
        const bool branch_taken_0x10609c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x10609c) {
            ctx->pc = 0x1060A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10609Cu;
            // 0x1060a0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1060A4u;
            goto label_1060a4;
        }
    }
    ctx->pc = 0x1060A4u;
label_1060a4:
    // 0x1060a4: 0x908f003c  lbu         $t7, 0x3C($a0)
    ctx->pc = 0x1060a4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x1060a8: 0x15e000a7  bnez        $t7, . + 4 + (0xA7 << 2)
    ctx->pc = 0x1060A8u;
    {
        const bool branch_taken_0x1060a8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1060ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1060A8u;
        // 0x1060ac: 0x908f003d  lbu         $t7, 0x3D($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 61)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1060a8) {
            ctx->pc = 0x106348u;
            goto label_106348;
        }
    }
    ctx->pc = 0x1060B0u;
    // 0x1060b0: 0x15e000a6  bnez        $t7, . + 4 + (0xA6 << 2)
    ctx->pc = 0x1060B0u;
    {
        const bool branch_taken_0x1060b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1060B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1060B0u;
        // 0x1060b4: 0x31ef00ff  andi        $t7, $t7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1060b0) {
            ctx->pc = 0x10634Cu;
            goto label_10634c;
        }
    }
    ctx->pc = 0x1060B8u;
    // 0x1060b8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1060b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1060bc: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1060bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1060c0: 0x25fe3ed0  addiu       $fp, $t7, 0x3ED0
    ctx->pc = 0x1060c0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 15), 16080));
    // 0x1060c4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1060c4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1060c8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1060c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1060cc: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1060ccu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1060d0: 0x149140  sll         $s2, $s4, 5
    ctx->pc = 0x1060d0u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 20), 5));
label_1060d4:
    // 0x1060d4: 0x25e9821  addu        $s3, $s2, $fp
    ctx->pc = 0x1060d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 30)));
    // 0x1060d8: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x1060d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1060dc: 0x2157821  addu        $t7, $s0, $s5
    ctx->pc = 0x1060dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x1060e0: 0x25f10040  addiu       $s1, $t7, 0x40
    ctx->pc = 0x1060e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x1060e4: 0x922e0004  lbu         $t6, 0x4($s1)
    ctx->pc = 0x1060e4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1060e8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1060E8u;
    SET_GPR_U32(ctx, 31, 0x1060F0u);
    ctx->pc = 0x1060ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1060E8u;
    // 0x1060ec: 0x2eeb00b  movn        $s6, $s7, $t6 (Delay Slot)
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1060E8u, 0x1060F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1060F0u;
label_1060f0:
    // 0x1060f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1060f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1060f4: 0xc0410e4  jal         func_104390
    ctx->pc = 0x1060F4u;
    SET_GPR_U32(ctx, 31, 0x1060FCu);
    ctx->pc = 0x1060F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1060F4u;
    // 0x1060f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104390u, 0x1060F4u, 0x1060FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1060FCu;
label_1060fc:
    // 0x1060fc: 0x1040008c  beqz        $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x1060FCu;
    {
        const bool branch_taken_0x1060fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1060FCu;
        // 0x106100: 0x3c0d0035  lui         $t5, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1060fc) {
            ctx->pc = 0x106330u;
            goto label_106330;
        }
    }
    ctx->pc = 0x106104u;
    // 0x106104: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106104u;
    SET_GPR_U32(ctx, 31, 0x10610Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106104u, 0x10610Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10610Cu;
label_10610c:
    // 0x10610c: 0xc040f7e  jal         func_103DF8
    ctx->pc = 0x10610Cu;
    SET_GPR_U32(ctx, 31, 0x106114u);
    ctx->pc = 0x106110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10610Cu;
    // 0x106110: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103DF8u, 0x10610Cu, 0x106114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106114u;
label_106114:
    // 0x106114: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x106114u;
    {
        const bool branch_taken_0x106114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x106114) {
            ctx->pc = 0x106118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106114u;
            // 0x106118: 0x922f0004  lbu         $t7, 0x4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10612Cu;
            goto label_10612c;
        }
    }
    ctx->pc = 0x10611Cu;
    // 0x10611c: 0x926f0004  lbu         $t7, 0x4($s3)
    ctx->pc = 0x10611cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x106120: 0x11e00083  beqz        $t7, . + 4 + (0x83 << 2)
    ctx->pc = 0x106120u;
    {
        const bool branch_taken_0x106120 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x106124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106120u;
        // 0x106124: 0x3c0d0035  lui         $t5, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106120) {
            ctx->pc = 0x106330u;
            goto label_106330;
        }
    }
    ctx->pc = 0x106128u;
    // 0x106128: 0x922f0004  lbu         $t7, 0x4($s1)
    ctx->pc = 0x106128u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
label_10612c:
    // 0x10612c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x10612cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106130: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x106130u;
    {
        const bool branch_taken_0x106130 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x106134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106130u;
        // 0x106134: 0xafad0004  sw          $t5, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106130) {
            ctx->pc = 0x106160u;
            goto label_106160;
        }
    }
    ctx->pc = 0x106138u;
    // 0x106138: 0x240e000c  addiu       $t6, $zero, 0xC
    ctx->pc = 0x106138u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10613c: 0x160e0076  bne         $s0, $t6, . + 4 + (0x76 << 2)
    ctx->pc = 0x10613Cu;
    {
        const bool branch_taken_0x10613c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 14));
        if (branch_taken_0x10613c) {
            ctx->pc = 0x106318u;
            goto label_106318;
        }
    }
    ctx->pc = 0x106144u;
    // 0x106144: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106144u;
    SET_GPR_U32(ctx, 31, 0x10614Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106144u, 0x10614Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10614Cu;
label_10614c:
    // 0x10614c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x10614cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106150: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x106150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x106154: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x106154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_106158:
    // 0x106158: 0xc040f82  jal         func_103E08
    ctx->pc = 0x106158u;
    SET_GPR_U32(ctx, 31, 0x106160u);
    ctx->pc = 0x103E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E08u, 0x106158u, 0x106160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106160u;
label_106160:
    // 0x106160: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x106160u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x106164: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x106164u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106168: 0x25ef3ed0  addiu       $t7, $t7, 0x3ED0
    ctx->pc = 0x106168u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16080));
    // 0x10616c: 0x24f7021  addu        $t6, $s2, $t7
    ctx->pc = 0x10616cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x106170: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x106170u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x106174: 0x1f57821  addu        $t7, $t7, $s5
    ctx->pc = 0x106174u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 21)));
    // 0x106178: 0xa1ec0044  sb          $t4, 0x44($t7)
    ctx->pc = 0x106178u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 68), (uint8_t)GPR_U32(ctx, 12));
label_10617c:
    // 0x10617c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x10617cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x106180: 0x2e8f0018  sltiu       $t7, $s4, 0x18
    ctx->pc = 0x106180u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x106184: 0x15e0ffd3  bnez        $t7, . + 4 + (-0x2D << 2)
    ctx->pc = 0x106184u;
    {
        const bool branch_taken_0x106184 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x106188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106184u;
        // 0x106188: 0x149140  sll         $s2, $s4, 5 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 20), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106184) {
            ctx->pc = 0x1060D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1060d4;
        }
    }
    ctx->pc = 0x10618Cu;
    // 0x10618c: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x10618cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x106190: 0x11c0005a  beqz        $t6, . + 4 + (0x5A << 2)
    ctx->pc = 0x106190u;
    {
        const bool branch_taken_0x106190 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x106190) {
            ctx->pc = 0x1062FCu;
            goto label_1062fc;
        }
    }
    ctx->pc = 0x106198u;
    // 0x106198: 0x16c00003  bnez        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x106198u;
    {
        const bool branch_taken_0x106198 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x10619Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106198u;
        // 0x10619c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106198) {
            ctx->pc = 0x1061A8u;
            goto label_1061a8;
        }
    }
    ctx->pc = 0x1061A0u;
    // 0x1061a0: 0xc04179e  jal         func_105E78
    ctx->pc = 0x1061A0u;
    SET_GPR_U32(ctx, 31, 0x1061A8u);
    ctx->pc = 0x1061A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1061A0u;
    // 0x1061a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E78u, 0x1061A0u, 0x1061A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1061A8u;
label_1061a8:
    // 0x1061a8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1061A8u;
    SET_GPR_U32(ctx, 31, 0x1061B0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1061A8u, 0x1061B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1061B0u;
label_1061b0:
    // 0x1061b0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1061b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1061b4: 0xc040d9e  jal         func_103678
    ctx->pc = 0x1061B4u;
    SET_GPR_U32(ctx, 31, 0x1061BCu);
    ctx->pc = 0x1061B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1061B4u;
    // 0x1061b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103678u, 0x1061B4u, 0x1061BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1061BCu;
label_1061bc:
    // 0x1061bc: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1061BCu;
    SET_GPR_U32(ctx, 31, 0x1061C4u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1061BCu, 0x1061C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1061C4u;
label_1061c4:
    // 0x1061c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1061c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1061c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1061c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1061cc: 0xc041324  jal         func_104C90
    ctx->pc = 0x1061CCu;
    SET_GPR_U32(ctx, 31, 0x1061D4u);
    ctx->pc = 0x1061D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1061CCu;
    // 0x1061d0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x1061CCu, 0x1061D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1061D4u;
label_1061d4:
    // 0x1061d4: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1061D4u;
    SET_GPR_U32(ctx, 31, 0x1061DCu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1061D4u, 0x1061DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1061DCu;
label_1061dc:
    // 0x1061dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1061dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1061e0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1061e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1061e4: 0xc041324  jal         func_104C90
    ctx->pc = 0x1061E4u;
    SET_GPR_U32(ctx, 31, 0x1061ECu);
    ctx->pc = 0x1061E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1061E4u;
    // 0x1061e8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x1061E4u, 0x1061ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1061ECu;
label_1061ec:
    // 0x1061ec: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1061ECu;
    SET_GPR_U32(ctx, 31, 0x1061F4u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1061ECu, 0x1061F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1061F4u;
label_1061f4:
    // 0x1061f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1061f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1061f8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1061f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1061fc: 0xc041324  jal         func_104C90
    ctx->pc = 0x1061FCu;
    SET_GPR_U32(ctx, 31, 0x106204u);
    ctx->pc = 0x106200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1061FCu;
    // 0x106200: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x1061FCu, 0x106204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106204u;
label_106204:
    // 0x106204: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106204u;
    SET_GPR_U32(ctx, 31, 0x10620Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106204u, 0x10620Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10620Cu;
label_10620c:
    // 0x10620c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x10620cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106210: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x106210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x106214: 0xc041324  jal         func_104C90
    ctx->pc = 0x106214u;
    SET_GPR_U32(ctx, 31, 0x10621Cu);
    ctx->pc = 0x106218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106214u;
    // 0x106218: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x106214u, 0x10621Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10621Cu;
label_10621c:
    // 0x10621c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x10621Cu;
    SET_GPR_U32(ctx, 31, 0x106224u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x10621Cu, 0x106224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106224u;
label_106224:
    // 0x106224: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x106224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106228: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x106228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10622c: 0xc041324  jal         func_104C90
    ctx->pc = 0x10622Cu;
    SET_GPR_U32(ctx, 31, 0x106234u);
    ctx->pc = 0x106230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10622Cu;
    // 0x106230: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x10622Cu, 0x106234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106234u;
label_106234:
    // 0x106234: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106234u;
    SET_GPR_U32(ctx, 31, 0x10623Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106234u, 0x10623Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10623Cu;
label_10623c:
    // 0x10623c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x10623cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106240: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x106240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x106244: 0xc041324  jal         func_104C90
    ctx->pc = 0x106244u;
    SET_GPR_U32(ctx, 31, 0x10624Cu);
    ctx->pc = 0x106248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106244u;
    // 0x106248: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x106244u, 0x10624Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10624Cu;
label_10624c:
    // 0x10624c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x10624Cu;
    SET_GPR_U32(ctx, 31, 0x106254u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x10624Cu, 0x106254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106254u;
label_106254:
    // 0x106254: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x106254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106258: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x106258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x10625c: 0xc04132c  jal         func_104CB0
    ctx->pc = 0x10625Cu;
    SET_GPR_U32(ctx, 31, 0x106264u);
    ctx->pc = 0x106260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10625Cu;
    // 0x106260: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CB0u, 0x10625Cu, 0x106264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106264u;
label_106264:
    // 0x106264: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x106264u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x106268: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x106268u;
    {
        const bool branch_taken_0x106268 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10626Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106268u;
        // 0x10626c: 0x3c0f002d  lui         $t7, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)45 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106268) {
            ctx->pc = 0x1062BCu;
            goto label_1062bc;
        }
    }
    ctx->pc = 0x106270u;
    // 0x106270: 0x8ea90060  lw          $t1, 0x60($s5)
    ctx->pc = 0x106270u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 96)));
    // 0x106274: 0x35efc6c0  ori         $t7, $t7, 0xC6C0
    ctx->pc = 0x106274u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)50880);
    // 0x106278: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x106278u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10627c: 0x12f001b  divu        $zero, $t1, $t7
    ctx->pc = 0x10627cu;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x106280: 0x12d7021  addu        $t6, $t1, $t5
    ctx->pc = 0x106280u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 13)));
    // 0x106284: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x106284u;
    {
        const bool branch_taken_0x106284 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x106284) {
            ctx->pc = 0x106288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106284u;
            // 0x106288: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10628Cu;
            goto label_10628c;
        }
    }
    ctx->pc = 0x10628Cu;
label_10628c:
    // 0x10628c: 0x5810  mfhi        $t3
    ctx->pc = 0x10628cu;
    SET_GPR_U64(ctx, 11, ctx->hi);
    // 0x106290: 0x1cf001b  divu        $zero, $t6, $t7
    ctx->pc = 0x106290u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x106294: 0x6810  mfhi        $t5
    ctx->pc = 0x106294u;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x106298: 0x1ab682b  sltu        $t5, $t5, $t3
    ctx->pc = 0x106298u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x10629c: 0x11a00009  beqz        $t5, . + 4 + (0x9 << 2)
    ctx->pc = 0x10629Cu;
    {
        const bool branch_taken_0x10629c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1062A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10629Cu;
        // 0x1062a0: 0x8fac0000  lw          $t4, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10629c) {
            ctx->pc = 0x1062C4u;
            goto label_1062c4;
        }
    }
    ctx->pc = 0x1062A4u;
    // 0x1062a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1062a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1062a8: 0xc04fc26  jal         func_13F098
    ctx->pc = 0x1062A8u;
    SET_GPR_U32(ctx, 31, 0x1062B0u);
    ctx->pc = 0x1062ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1062A8u;
    // 0x1062ac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F098u, 0x1062A8u, 0x1062B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1062B0u;
label_1062b0:
    // 0x1062b0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1062b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1062b4: 0xc04fc32  jal         func_13F0C8
    ctx->pc = 0x1062B4u;
    SET_GPR_U32(ctx, 31, 0x1062BCu);
    ctx->pc = 0x1062B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1062B4u;
    // 0x1062b8: 0x24843770  addiu       $a0, $a0, 0x3770 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0C8u, 0x1062B4u, 0x1062BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1062BCu;
label_1062bc:
    // 0x1062bc: 0x8ea90060  lw          $t1, 0x60($s5)
    ctx->pc = 0x1062bcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 96)));
label_1062c0:
    // 0x1062c0: 0x8fac0000  lw          $t4, 0x0($sp)
    ctx->pc = 0x1062c0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1062c4:
    // 0x1062c4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1062c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1062c8: 0x12c7821  addu        $t7, $t1, $t4
    ctx->pc = 0x1062c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 12)));
    // 0x1062cc: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1062ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1062d0: 0xaeaf0060  sw          $t7, 0x60($s5)
    ctx->pc = 0x1062d0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 96), GPR_U32(ctx, 15));
    // 0x1062d4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1062d4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1062d8: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1062d8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1062dc: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1062dcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1062e0: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1062e0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1062e4: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1062e4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1062e8: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1062e8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1062ec: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1062ecu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1062f0: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1062f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1062f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1062F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1062F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1062F4u;
        // 0x1062f8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1062F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1062FCu;
label_1062fc:
    // 0x1062fc: 0x52c0fff0  beql        $s6, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1062FCu;
    {
        const bool branch_taken_0x1062fc = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x1062fc) {
            ctx->pc = 0x106300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1062FCu;
            // 0x106300: 0x8ea90060  lw          $t1, 0x60($s5) (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1062C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1062c0;
        }
    }
    ctx->pc = 0x106304u;
    // 0x106304: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x106304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106308: 0xc04179e  jal         func_105E78
    ctx->pc = 0x106308u;
    SET_GPR_U32(ctx, 31, 0x106310u);
    ctx->pc = 0x10630Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106308u;
    // 0x10630c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E78u, 0x106308u, 0x106310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106310u;
label_106310:
    // 0x106310: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x106310u;
    {
        const bool branch_taken_0x106310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106310u;
        // 0x106314: 0x8ea90060  lw          $t1, 0x60($s5) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106310) {
            ctx->pc = 0x1062C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1062c0;
        }
    }
    ctx->pc = 0x106318u;
label_106318:
    // 0x106318: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106318u;
    SET_GPR_U32(ctx, 31, 0x106320u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106318u, 0x106320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106320u;
label_106320:
    // 0x106320: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x106320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106324: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x106324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106328: 0x1000ff8b  b           . + 4 + (-0x75 << 2)
    ctx->pc = 0x106328u;
    {
        const bool branch_taken_0x106328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10632Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106328u;
        // 0x10632c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106328) {
            ctx->pc = 0x106158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_106158;
        }
    }
    ctx->pc = 0x106330u;
label_106330:
    // 0x106330: 0x25ad3ed0  addiu       $t5, $t5, 0x3ED0
    ctx->pc = 0x106330u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16080));
    // 0x106334: 0x24d7021  addu        $t6, $s2, $t5
    ctx->pc = 0x106334u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 13)));
    // 0x106338: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x106338u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x10633c: 0x1f57821  addu        $t7, $t7, $s5
    ctx->pc = 0x10633cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 21)));
    // 0x106340: 0x1000ff8e  b           . + 4 + (-0x72 << 2)
    ctx->pc = 0x106340u;
    {
        const bool branch_taken_0x106340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106340u;
        // 0x106344: 0xa1e00044  sb          $zero, 0x44($t7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 15), 68), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106340) {
            ctx->pc = 0x10617Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10617c;
        }
    }
    ctx->pc = 0x106348u;
label_106348:
    // 0x106348: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x106348u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_10634c:
    // 0x10634c: 0x11e0ffdb  beqz        $t7, . + 4 + (-0x25 << 2)
    ctx->pc = 0x10634Cu;
    {
        const bool branch_taken_0x10634c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x106350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10634Cu;
        // 0x106350: 0x240f0036  addiu       $t7, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10634c) {
            ctx->pc = 0x1062BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1062bc;
        }
    }
    ctx->pc = 0x106354u;
    // 0x106354: 0xa2a00064  sb          $zero, 0x64($s5)
    ctx->pc = 0x106354u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x106358: 0xaeaf0084  sw          $t7, 0x84($s5)
    ctx->pc = 0x106358u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 132), GPR_U32(ctx, 15));
    // 0x10635c: 0xaea0006c  sw          $zero, 0x6C($s5)
    ctx->pc = 0x10635cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 108), GPR_U32(ctx, 0));
    // 0x106360: 0xaea00070  sw          $zero, 0x70($s5)
    ctx->pc = 0x106360u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 112), GPR_U32(ctx, 0));
    // 0x106364: 0xaea00074  sw          $zero, 0x74($s5)
    ctx->pc = 0x106364u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 116), GPR_U32(ctx, 0));
    // 0x106368: 0xaea00078  sw          $zero, 0x78($s5)
    ctx->pc = 0x106368u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 120), GPR_U32(ctx, 0));
    // 0x10636c: 0xaea0007c  sw          $zero, 0x7C($s5)
    ctx->pc = 0x10636cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 124), GPR_U32(ctx, 0));
    // 0x106370: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x106370u;
    {
        const bool branch_taken_0x106370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106370u;
        // 0x106374: 0xaea00080  sw          $zero, 0x80($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 128), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106370) {
            ctx->pc = 0x1062BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1062bc;
        }
    }
    ctx->pc = 0x106378u;
}
