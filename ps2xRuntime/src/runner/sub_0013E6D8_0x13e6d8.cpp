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

// Function: sub_0013E6D8
// Address: 0x13e6d8 - 0x13ea40
void sub_0013E6D8_0x13e6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E6D8_0x13e6d8");
#endif

    switch (ctx->pc) {
        case 0x13e720u: goto label_13e720;
        case 0x13e730u: goto label_13e730;
        case 0x13e734u: goto label_13e734;
        case 0x13e738u: goto label_13e738;
        case 0x13e750u: goto label_13e750;
        case 0x13e760u: goto label_13e760;
        case 0x13e76cu: goto label_13e76c;
        case 0x13e7a4u: goto label_13e7a4;
        case 0x13e7acu: goto label_13e7ac;
        case 0x13e7b4u: goto label_13e7b4;
        case 0x13e7bcu: goto label_13e7bc;
        case 0x13e7dcu: goto label_13e7dc;
        case 0x13e804u: goto label_13e804;
        case 0x13e818u: goto label_13e818;
        case 0x13e828u: goto label_13e828;
        case 0x13e83cu: goto label_13e83c;
        case 0x13e850u: goto label_13e850;
        case 0x13e868u: goto label_13e868;
        case 0x13e870u: goto label_13e870;
        case 0x13e880u: goto label_13e880;
        case 0x13e888u: goto label_13e888;
        case 0x13e8a4u: goto label_13e8a4;
        case 0x13e8d4u: goto label_13e8d4;
        case 0x13e8e8u: goto label_13e8e8;
        case 0x13e904u: goto label_13e904;
        case 0x13e934u: goto label_13e934;
        case 0x13e94cu: goto label_13e94c;
        case 0x13e954u: goto label_13e954;
        case 0x13e95cu: goto label_13e95c;
        case 0x13e964u: goto label_13e964;
        case 0x13e974u: goto label_13e974;
        case 0x13e990u: goto label_13e990;
        case 0x13e998u: goto label_13e998;
        case 0x13e9acu: goto label_13e9ac;
        case 0x13e9ccu: goto label_13e9cc;
        case 0x13e9e4u: goto label_13e9e4;
        case 0x13e9ecu: goto label_13e9ec;
        case 0x13ea00u: goto label_13ea00;
        case 0x13ea08u: goto label_13ea08;
        case 0x13ea10u: goto label_13ea10;
        case 0x13ea20u: goto label_13ea20;
        case 0x13ea28u: goto label_13ea28;
        case 0x13ea38u: goto label_13ea38;
        default: break;
    }

    ctx->pc = 0x13e6d8u;

    // 0x13e6d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x13e6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x13e6dc: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x13e6dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x13e6e0: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x13e6e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x13e6e4: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x13e6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x13e6e8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x13e6e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e6ec: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x13e6ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x13e6f0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x13e6f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x13e6f4: 0x8c8c0030  lw          $t4, 0x30($a0)
    ctx->pc = 0x13e6f4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x13e6f8: 0x2d8f0008  sltiu       $t7, $t4, 0x8
    ctx->pc = 0x13e6f8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x13e6fc: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x13E6FCu;
    {
        const bool branch_taken_0x13e6fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E6FCu;
        // 0x13e700: 0x180582d  daddu       $t3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e6fc) {
            ctx->pc = 0x13E734u;
            goto label_13e734;
        }
    }
    ctx->pc = 0x13E704u;
    // 0x13e704: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x13e704u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
    // 0x13e708: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x13e708u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x13e70c: 0x25cef534  addiu       $t6, $t6, -0xACC
    ctx->pc = 0x13e70cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294964532));
    // 0x13e710: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x13e710u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x13e714: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x13e714u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x13e718: 0x1a00008  jr          $t5
    ctx->pc = 0x13E718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x13E720u: goto label_13e720;
            case 0x13E72Cu: goto label_13e72c;
            case 0x13E734u: goto label_13e734;
            case 0x13E750u: goto label_13e750;
            case 0x13EA20u: goto label_13ea20;
            case 0x13EA28u: goto label_13ea28;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E718u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x13E720u;
label_13e720:
    // 0x13e720: 0x258f0001  addiu       $t7, $t4, 0x1
    ctx->pc = 0x13e720u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x13e724: 0xac8f0030  sw          $t7, 0x30($a0)
    ctx->pc = 0x13e724u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 15));
    // 0x13e728: 0x1e0582d  daddu       $t3, $t7, $zero
    ctx->pc = 0x13e728u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_13e72c:
    // 0x13e72c: 0x256f0001  addiu       $t7, $t3, 0x1
    ctx->pc = 0x13e72cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_13e730:
    // 0x13e730: 0xae4f0030  sw          $t7, 0x30($s2)
    ctx->pc = 0x13e730u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 15));
label_13e734:
    // 0x13e734: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x13e734u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_13e738:
    // 0x13e738: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x13e738u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13e73c: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x13e73cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13e740: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x13e740u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x13e744: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x13e744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13e748: 0x3e00008  jr          $ra
    ctx->pc = 0x13E748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E748u;
        // 0x13e74c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E750u;
label_13e750:
    // 0x13e750: 0xa0800058  sb          $zero, 0x58($a0)
    ctx->pc = 0x13e750u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x13e754: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x13e754u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e758: 0x24130006  addiu       $s3, $zero, 0x6
    ctx->pc = 0x13e758u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x13e75c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13e75cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13e760:
    // 0x13e760: 0x8e4400a8  lw          $a0, 0xA8($s2)
    ctx->pc = 0x13e760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 168)));
    // 0x13e764: 0xc04f91c  jal         func_13E470
    ctx->pc = 0x13E764u;
    SET_GPR_U32(ctx, 31, 0x13E76Cu);
    ctx->pc = 0x13E768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E764u;
    // 0x13e768: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E470u, 0x13E764u, 0x13E76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E76Cu;
label_13e76c:
    // 0x13e76c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x13E76Cu;
    {
        const bool branch_taken_0x13e76c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e76c) {
            ctx->pc = 0x13E770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E76Cu;
            // 0x13e770: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E780u;
            goto label_13e780;
        }
    }
    ctx->pc = 0x13E774u;
    // 0x13e774: 0x14530006  bne         $v0, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x13E774u;
    {
        const bool branch_taken_0x13e774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x13E778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E774u;
        // 0x13e778: 0x240f0010  addiu       $t7, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e774) {
            ctx->pc = 0x13E790u;
            goto label_13e790;
        }
    }
    ctx->pc = 0x13E77Cu;
    // 0x13e77c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x13e77cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_13e780:
    // 0x13e780: 0x2a2f0010  slti        $t7, $s1, 0x10
    ctx->pc = 0x13e780u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x13e784: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x13E784u;
    {
        const bool branch_taken_0x13e784 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13E788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E784u;
        // 0x13e788: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e784) {
            ctx->pc = 0x13E760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e760;
        }
    }
    ctx->pc = 0x13E78Cu;
    // 0x13e78c: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x13e78cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_13e790:
    // 0x13e790: 0x562f0026  bnel        $s1, $t7, . + 4 + (0x26 << 2)
    ctx->pc = 0x13E790u;
    {
        const bool branch_taken_0x13e790 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        if (branch_taken_0x13e790) {
            ctx->pc = 0x13E794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E790u;
            // 0x13e794: 0x924f0058  lbu         $t7, 0x58($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E82Cu;
            goto label_13e82c;
        }
    }
    ctx->pc = 0x13E798u;
    // 0x13e798: 0x26500074  addiu       $s0, $s2, 0x74
    ctx->pc = 0x13e798u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 116));
    // 0x13e79c: 0xc0500b4  jal         func_1402D0
    ctx->pc = 0x13E79Cu;
    SET_GPR_U32(ctx, 31, 0x13E7A4u);
    ctx->pc = 0x13E7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E79Cu;
    // 0x13e7a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1402D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1402D0u, 0x13E79Cu, 0x13E7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E7A4u;
label_13e7a4:
    // 0x13e7a4: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x13E7A4u;
    {
        const bool branch_taken_0x13e7a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e7a4) {
            ctx->pc = 0x13E7A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E7A4u;
            // 0x13e7a8: 0x8e4b0054  lw          $t3, 0x54($s2) (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E7C8u;
            goto label_13e7c8;
        }
    }
    ctx->pc = 0x13E7ACu;
label_13e7ac:
    // 0x13e7ac: 0xc04fcce  jal         func_13F338
    ctx->pc = 0x13E7ACu;
    SET_GPR_U32(ctx, 31, 0x13E7B4u);
    ctx->pc = 0x13E7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E7ACu;
    // 0x13e7b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F338u, 0x13E7ACu, 0x13E7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E7B4u;
label_13e7b4:
    // 0x13e7b4: 0xc0500b4  jal         func_1402D0
    ctx->pc = 0x13E7B4u;
    SET_GPR_U32(ctx, 31, 0x13E7BCu);
    ctx->pc = 0x13E7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E7B4u;
    // 0x13e7b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1402D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1402D0u, 0x13E7B4u, 0x13E7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E7BCu;
label_13e7bc:
    // 0x13e7bc: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x13E7BCu;
    {
        const bool branch_taken_0x13e7bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13e7bc) {
            ctx->pc = 0x13E7ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e7ac;
        }
    }
    ctx->pc = 0x13E7C4u;
    // 0x13e7c4: 0x8e4b0054  lw          $t3, 0x54($s2)
    ctx->pc = 0x13e7c4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_13e7c8:
    // 0x13e7c8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x13e7c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e7cc: 0x1960000d  blez        $t3, . + 4 + (0xD << 2)
    ctx->pc = 0x13E7CCu;
    {
        const bool branch_taken_0x13e7cc = (GPR_S64(ctx, 11) <= 0);
        ctx->pc = 0x13E7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E7CCu;
        // 0x13e7d0: 0x160602d  daddu       $t4, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e7cc) {
            ctx->pc = 0x13E804u;
            goto label_13e804;
        }
    }
    ctx->pc = 0x13E7D4u;
    // 0x13e7d4: 0x8e4d00a8  lw          $t5, 0xA8($s2)
    ctx->pc = 0x13e7d4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 168)));
    // 0x13e7d8: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x13e7d8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_13e7dc:
    // 0x13e7dc: 0x8daf0040  lw          $t7, 0x40($t5)
    ctx->pc = 0x13e7dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 64)));
    // 0x13e7e0: 0x15ea0004  bne         $t7, $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x13E7E0u;
    {
        const bool branch_taken_0x13e7e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 10));
        ctx->pc = 0x13E7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E7E0u;
        // 0x13e7e4: 0x1a0702d  daddu       $t6, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e7e0) {
            ctx->pc = 0x13E7F4u;
            goto label_13e7f4;
        }
    }
    ctx->pc = 0x13E7E8u;
    // 0x13e7e8: 0x91af005c  lbu         $t7, 0x5C($t5)
    ctx->pc = 0x13e7e8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 92)));
    // 0x13e7ec: 0x11e00088  beqz        $t7, . + 4 + (0x88 << 2)
    ctx->pc = 0x13E7ECu;
    {
        const bool branch_taken_0x13e7ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E7ECu;
        // 0x13e7f0: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e7ec) {
            ctx->pc = 0x13EA10u;
            goto label_13ea10;
        }
    }
    ctx->pc = 0x13E7F4u;
label_13e7f4:
    // 0x13e7f4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x13e7f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x13e7f8: 0x22c782a  slt         $t7, $s1, $t4
    ctx->pc = 0x13e7f8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x13e7fc: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x13E7FCu;
    {
        const bool branch_taken_0x13e7fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13E800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E7FCu;
        // 0x13e800: 0x25cd0060  addiu       $t5, $t6, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e7fc) {
            ctx->pc = 0x13E7DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e7dc;
        }
    }
    ctx->pc = 0x13E804u;
label_13e804:
    // 0x13e804: 0x22b782a  slt         $t7, $s1, $t3
    ctx->pc = 0x13e804u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x13e808: 0x55e00008  bnel        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x13E808u;
    {
        const bool branch_taken_0x13e808 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x13e808) {
            ctx->pc = 0x13E80Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E808u;
            // 0x13e80c: 0x924f0058  lbu         $t7, 0x58($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E82Cu;
            goto label_13e82c;
        }
    }
    ctx->pc = 0x13E810u;
    // 0x13e810: 0xc0500b4  jal         func_1402D0
    ctx->pc = 0x13E810u;
    SET_GPR_U32(ctx, 31, 0x13E818u);
    ctx->pc = 0x13E814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E810u;
    // 0x13e814: 0x2644005c  addiu       $a0, $s2, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1402D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1402D0u, 0x13E810u, 0x13E818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E818u;
label_13e818:
    // 0x13e818: 0x50400072  beql        $v0, $zero, . + 4 + (0x72 << 2)
    ctx->pc = 0x13E818u;
    {
        const bool branch_taken_0x13e818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e818) {
            ctx->pc = 0x13E81Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E818u;
            // 0x13e81c: 0x2650008c  addiu       $s0, $s2, 0x8C (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 140));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E9E4u;
            goto label_13e9e4;
        }
    }
    ctx->pc = 0x13E820u;
    // 0x13e820: 0xc04fc50  jal         func_13F140
    ctx->pc = 0x13E820u;
    SET_GPR_U32(ctx, 31, 0x13E828u);
    ctx->pc = 0x13E824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E820u;
    // 0x13e824: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F140u, 0x13E820u, 0x13E828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E828u;
label_13e828:
    // 0x13e828: 0x924f0058  lbu         $t7, 0x58($s2)
    ctx->pc = 0x13e828u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 88)));
label_13e82c:
    // 0x13e82c: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x13E82Cu;
    {
        const bool branch_taken_0x13e82c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e82c) {
            ctx->pc = 0x13E860u;
            goto label_13e860;
        }
    }
    ctx->pc = 0x13E834u;
    // 0x13e834: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x13e834u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e838: 0x265000cc  addiu       $s0, $s2, 0xCC
    ctx->pc = 0x13e838u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 204));
label_13e83c:
    // 0x13e83c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x13e83cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x13e840: 0x4a00003  bltz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13E840u;
    {
        const bool branch_taken_0x13e840 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x13E844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E840u;
        // 0x13e844: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e840) {
            ctx->pc = 0x13E850u;
            goto label_13e850;
        }
    }
    ctx->pc = 0x13E848u;
    // 0x13e848: 0xc04fb22  jal         func_13EC88
    ctx->pc = 0x13E848u;
    SET_GPR_U32(ctx, 31, 0x13E850u);
    ctx->pc = 0x13E84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E848u;
    // 0x13e84c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EC88u, 0x13E848u, 0x13E850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E850u;
label_13e850:
    // 0x13e850: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x13e850u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x13e854: 0x2a2f0008  slti        $t7, $s1, 0x8
    ctx->pc = 0x13e854u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x13e858: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x13E858u;
    {
        const bool branch_taken_0x13e858 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13E85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E858u;
        // 0x13e85c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e858) {
            ctx->pc = 0x13E83Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e83c;
        }
    }
    ctx->pc = 0x13E860u;
label_13e860:
    // 0x13e860: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x13E860u;
    SET_GPR_U32(ctx, 31, 0x13E868u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x13E860u, 0x13E868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E868u;
label_13e868:
    // 0x13e868: 0xc040d84  jal         func_103610
    ctx->pc = 0x13E868u;
    SET_GPR_U32(ctx, 31, 0x13E870u);
    ctx->pc = 0x13E86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E868u;
    // 0x13e86c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103610u, 0x13E868u, 0x13E870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E870u;
label_13e870:
    // 0x13e870: 0x2c421000  sltiu       $v0, $v0, 0x1000
    ctx->pc = 0x13e870u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x13e874: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x13E874u;
    {
        const bool branch_taken_0x13e874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E874u;
        // 0x13e878: 0x44806000  mtc1        $zero, $f12 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e874) {
            ctx->pc = 0x13E988u;
            goto label_13e988;
        }
    }
    ctx->pc = 0x13E87Cu;
    // 0x13e87c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13e87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_13e880:
    // 0x13e880: 0xc04faf0  jal         func_13EBC0
    ctx->pc = 0x13E880u;
    SET_GPR_U32(ctx, 31, 0x13E888u);
    ctx->pc = 0x13EBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EBC0u, 0x13E880u, 0x13E888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E888u;
label_13e888:
    // 0x13e888: 0x8e4e017c  lw          $t6, 0x17C($s2)
    ctx->pc = 0x13e888u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 380)));
    // 0x13e88c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x13e88cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13e890: 0x55cf0017  bnel        $t6, $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x13E890u;
    {
        const bool branch_taken_0x13e890 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x13e890) {
            ctx->pc = 0x13E894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E890u;
            // 0x13e894: 0x8e4e0180  lw          $t6, 0x180($s2) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 384)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E8F0u;
            goto label_13e8f0;
        }
    }
    ctx->pc = 0x13E898u;
    // 0x13e898: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x13e898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e89c: 0xc060822  jal         func_182088
    ctx->pc = 0x13E89Cu;
    SET_GPR_U32(ctx, 31, 0x13E8A4u);
    ctx->pc = 0x13E8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E89Cu;
    // 0x13e8a0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182088u, 0x13E89Cu, 0x13E8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E8A4u;
label_13e8a4:
    // 0x13e8a4: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x13E8A4u;
    {
        const bool branch_taken_0x13e8a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13e8a4) {
            ctx->pc = 0x13E8A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E8A4u;
            // 0x13e8a8: 0x8e4e0180  lw          $t6, 0x180($s2) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 384)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E8ECu;
            goto label_13e8ec;
        }
    }
    ctx->pc = 0x13E8ACu;
    // 0x13e8ac: 0x97ae0010  lhu         $t6, 0x10($sp)
    ctx->pc = 0x13e8acu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13e8b0: 0x2dcf0006  sltiu       $t7, $t6, 0x6
    ctx->pc = 0x13e8b0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x13e8b4: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x13E8B4u;
    {
        const bool branch_taken_0x13e8b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E8B4u;
        // 0x13e8b8: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e8b4) {
            ctx->pc = 0x13E8E8u;
            goto label_13e8e8;
        }
    }
    ctx->pc = 0x13E8BCu;
    // 0x13e8bc: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x13e8bcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
    // 0x13e8c0: 0x25cef554  addiu       $t6, $t6, -0xAAC
    ctx->pc = 0x13e8c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294964564));
    // 0x13e8c4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x13e8c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x13e8c8: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x13e8c8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x13e8cc: 0x1a00008  jr          $t5
    ctx->pc = 0x13E8CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x13E8D4u: goto label_13e8d4;
            case 0x13E8E8u: goto label_13e8e8;
            case 0x13E974u: goto label_13e974;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E8CCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x13E8D4u;
label_13e8d4:
    // 0x13e8d4: 0x8e4e018c  lw          $t6, 0x18C($s2)
    ctx->pc = 0x13e8d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 396)));
    // 0x13e8d8: 0x29cf0008  slti        $t7, $t6, 0x8
    ctx->pc = 0x13e8d8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x13e8dc: 0x11e0001f  beqz        $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x13E8DCu;
    {
        const bool branch_taken_0x13e8dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E8DCu;
        // 0x13e8e0: 0x25cf0001  addiu       $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e8dc) {
            ctx->pc = 0x13E95Cu;
            goto label_13e95c;
        }
    }
    ctx->pc = 0x13E8E4u;
    // 0x13e8e4: 0xae4f018c  sw          $t7, 0x18C($s2)
    ctx->pc = 0x13e8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 396), GPR_U32(ctx, 15));
label_13e8e8:
    // 0x13e8e8: 0x8e4e0180  lw          $t6, 0x180($s2)
    ctx->pc = 0x13e8e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 384)));
label_13e8ec:
    // 0x13e8ec: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x13e8ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13e8f0:
    // 0x13e8f0: 0x15cfff91  bne         $t6, $t7, . + 4 + (-0x6F << 2)
    ctx->pc = 0x13E8F0u;
    {
        const bool branch_taken_0x13e8f0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x13E8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E8F0u;
        // 0x13e8f4: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e8f0) {
            ctx->pc = 0x13E738u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e738;
        }
    }
    ctx->pc = 0x13E8F8u;
    // 0x13e8f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13e8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13e8fc: 0xc060822  jal         func_182088
    ctx->pc = 0x13E8FCu;
    SET_GPR_U32(ctx, 31, 0x13E904u);
    ctx->pc = 0x13E900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E8FCu;
    // 0x13e900: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182088u, 0x13E8FCu, 0x13E904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E904u;
label_13e904:
    // 0x13e904: 0x1440ff8c  bnez        $v0, . + 4 + (-0x74 << 2)
    ctx->pc = 0x13E904u;
    {
        const bool branch_taken_0x13e904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13E908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E904u;
        // 0x13e908: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e904) {
            ctx->pc = 0x13E738u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e738;
        }
    }
    ctx->pc = 0x13E90Cu;
    // 0x13e90c: 0x97ae0010  lhu         $t6, 0x10($sp)
    ctx->pc = 0x13e90cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13e910: 0x2dcf0006  sltiu       $t7, $t6, 0x6
    ctx->pc = 0x13e910u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x13e914: 0x11e0ff88  beqz        $t7, . + 4 + (-0x78 << 2)
    ctx->pc = 0x13E914u;
    {
        const bool branch_taken_0x13e914 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E914u;
        // 0x13e918: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e914) {
            ctx->pc = 0x13E738u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e738;
        }
    }
    ctx->pc = 0x13E91Cu;
    // 0x13e91c: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x13e91cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
    // 0x13e920: 0x25cef56c  addiu       $t6, $t6, -0xA94
    ctx->pc = 0x13e920u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294964588));
    // 0x13e924: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x13e924u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x13e928: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x13e928u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x13e92c: 0x1a00008  jr          $t5
    ctx->pc = 0x13E92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x13E734u: goto label_13e734;
            case 0x13E934u: goto label_13e934;
            case 0x13E954u: goto label_13e954;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E92Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x13E934u;
label_13e934:
    // 0x13e934: 0x8e4e0190  lw          $t6, 0x190($s2)
    ctx->pc = 0x13e934u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 400)));
    // 0x13e938: 0x29cf0008  slti        $t7, $t6, 0x8
    ctx->pc = 0x13e938u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x13e93c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x13E93Cu;
    {
        const bool branch_taken_0x13e93c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E93Cu;
        // 0x13e940: 0x25cf0001  addiu       $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e93c) {
            ctx->pc = 0x13E94Cu;
            goto label_13e94c;
        }
    }
    ctx->pc = 0x13E944u;
    // 0x13e944: 0x1000ff7b  b           . + 4 + (-0x85 << 2)
    ctx->pc = 0x13E944u;
    {
        const bool branch_taken_0x13e944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E944u;
        // 0x13e948: 0xae4f0190  sw          $t7, 0x190($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 400), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e944) {
            ctx->pc = 0x13E734u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e734;
        }
    }
    ctx->pc = 0x13E94Cu;
label_13e94c:
    // 0x13e94c: 0xc0607f8  jal         func_181FE0
    ctx->pc = 0x13E94Cu;
    SET_GPR_U32(ctx, 31, 0x13E954u);
    ctx->pc = 0x13E950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E94Cu;
    // 0x13e950: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181FE0u, 0x13E94Cu, 0x13E954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E954u;
label_13e954:
    // 0x13e954: 0x1000ff77  b           . + 4 + (-0x89 << 2)
    ctx->pc = 0x13E954u;
    {
        const bool branch_taken_0x13e954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E954u;
        // 0x13e958: 0xae400180  sw          $zero, 0x180($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 384), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e954) {
            ctx->pc = 0x13E734u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e734;
        }
    }
    ctx->pc = 0x13E95Cu;
label_13e95c:
    // 0x13e95c: 0xc0607f8  jal         func_181FE0
    ctx->pc = 0x13E95Cu;
    SET_GPR_U32(ctx, 31, 0x13E964u);
    ctx->pc = 0x13E960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E95Cu;
    // 0x13e960: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181FE0u, 0x13E95Cu, 0x13E964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E964u;
label_13e964:
    // 0x13e964: 0xae40017c  sw          $zero, 0x17C($s2)
    ctx->pc = 0x13e964u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 380), GPR_U32(ctx, 0));
    // 0x13e968: 0xae400188  sw          $zero, 0x188($s2)
    ctx->pc = 0x13e968u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 392), GPR_U32(ctx, 0));
    // 0x13e96c: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x13E96Cu;
    {
        const bool branch_taken_0x13e96c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E96Cu;
        // 0x13e970: 0xae400184  sw          $zero, 0x184($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 388), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e96c) {
            ctx->pc = 0x13E8E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e8e8;
        }
    }
    ctx->pc = 0x13E974u;
label_13e974:
    // 0x13e974: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x13e974u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13e978: 0xae40017c  sw          $zero, 0x17C($s2)
    ctx->pc = 0x13e978u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 380), GPR_U32(ctx, 0));
    // 0x13e97c: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x13E97Cu;
    {
        const bool branch_taken_0x13e97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E97Cu;
        // 0x13e980: 0xae4f0188  sw          $t7, 0x188($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 392), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e97c) {
            ctx->pc = 0x13E8E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e8e8;
        }
    }
    ctx->pc = 0x13E984u;
    // 0x13e984: 0x0  nop
    ctx->pc = 0x13e984u;
    // NOP
label_13e988:
    // 0x13e988: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x13E988u;
    SET_GPR_U32(ctx, 31, 0x13E990u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x13E988u, 0x13E990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E990u;
label_13e990:
    // 0x13e990: 0xc040d84  jal         func_103610
    ctx->pc = 0x13E990u;
    SET_GPR_U32(ctx, 31, 0x13E998u);
    ctx->pc = 0x13E994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E990u;
    // 0x13e994: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103610u, 0x13E990u, 0x13E998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E998u;
label_13e998:
    // 0x13e998: 0x2442f001  addiu       $v0, $v0, -0xFFF
    ctx->pc = 0x13e998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963201));
    // 0x13e99c: 0x440000b  bltz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x13E99Cu;
    {
        const bool branch_taken_0x13e99c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x13E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E99Cu;
        // 0x13e9a0: 0x27042  srl         $t6, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e99c) {
            ctx->pc = 0x13E9CCu;
            goto label_13e9cc;
        }
    }
    ctx->pc = 0x13E9A4u;
    // 0x13e9a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13e9a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13e9a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13e9a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_13e9ac:
    // 0x13e9ac: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x13e9acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x13e9b0: 0x25efa794  addiu       $t7, $t7, -0x586C
    ctx->pc = 0x13e9b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944660));
    // 0x13e9b4: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x13e9b4u;
    { uint32_t bits = FAST_READ32(0x37A794u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13e9b8: 0x0  nop
    ctx->pc = 0x13e9b8u;
    // NOP
    // 0x13e9bc: 0x0  nop
    ctx->pc = 0x13e9bcu;
    // NOP
    // 0x13e9c0: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x13e9c0u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
    // 0x13e9c4: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x13E9C4u;
    {
        const bool branch_taken_0x13e9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E9C4u;
        // 0x13e9c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e9c4) {
            ctx->pc = 0x13E880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e880;
        }
    }
    ctx->pc = 0x13E9CCu;
label_13e9cc:
    // 0x13e9cc: 0x304f0001  andi        $t7, $v0, 0x1
    ctx->pc = 0x13e9ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x13e9d0: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x13e9d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x13e9d4: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x13e9d4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13e9d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13e9d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13e9dc: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x13E9DCu;
    {
        const bool branch_taken_0x13e9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E9DCu;
        // 0x13e9e0: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e9dc) {
            ctx->pc = 0x13E9ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e9ac;
        }
    }
    ctx->pc = 0x13E9E4u;
label_13e9e4:
    // 0x13e9e4: 0xc0500b4  jal         func_1402D0
    ctx->pc = 0x13E9E4u;
    SET_GPR_U32(ctx, 31, 0x13E9ECu);
    ctx->pc = 0x13E9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E9E4u;
    // 0x13e9e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1402D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1402D0u, 0x13E9E4u, 0x13E9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E9ECu;
label_13e9ec:
    // 0x13e9ec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x13E9ECu;
    {
        const bool branch_taken_0x13e9ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E9ECu;
        // 0x13e9f0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e9ec) {
            ctx->pc = 0x13EA08u;
            goto label_13ea08;
        }
    }
    ctx->pc = 0x13E9F4u;
    // 0x13e9f4: 0x8c450040  lw          $a1, 0x40($v0)
    ctx->pc = 0x13e9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x13e9f8: 0xc04fe16  jal         func_13F858
    ctx->pc = 0x13E9F8u;
    SET_GPR_U32(ctx, 31, 0x13EA00u);
    ctx->pc = 0x13E9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E9F8u;
    // 0x13e9fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F858u, 0x13E9F8u, 0x13EA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EA00u;
label_13ea00:
    // 0x13ea00: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x13EA00u;
    {
        const bool branch_taken_0x13ea00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ea00) {
            ctx->pc = 0x13E9E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e9e4;
        }
    }
    ctx->pc = 0x13EA08u;
label_13ea08:
    // 0x13ea08: 0x1000ff87  b           . + 4 + (-0x79 << 2)
    ctx->pc = 0x13EA08u;
    {
        const bool branch_taken_0x13ea08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EA08u;
        // 0x13ea0c: 0xa24f0058  sb          $t7, 0x58($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 88), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ea08) {
            ctx->pc = 0x13E828u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e828;
        }
    }
    ctx->pc = 0x13EA10u;
label_13ea10:
    // 0x13ea10: 0xadaf0040  sw          $t7, 0x40($t5)
    ctx->pc = 0x13ea10u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 64), GPR_U32(ctx, 15));
    // 0x13ea14: 0x1000ff7b  b           . + 4 + (-0x85 << 2)
    ctx->pc = 0x13EA14u;
    {
        const bool branch_taken_0x13ea14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EA14u;
        // 0x13ea18: 0x8e4b0054  lw          $t3, 0x54($s2) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ea14) {
            ctx->pc = 0x13E804u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e804;
        }
    }
    ctx->pc = 0x13EA1Cu;
    // 0x13ea1c: 0x0  nop
    ctx->pc = 0x13ea1cu;
    // NOP
label_13ea20:
    // 0x13ea20: 0x1000ff43  b           . + 4 + (-0xBD << 2)
    ctx->pc = 0x13EA20u;
    {
        const bool branch_taken_0x13ea20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EA20u;
        // 0x13ea24: 0x258f0001  addiu       $t7, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ea20) {
            ctx->pc = 0x13E730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e730;
        }
    }
    ctx->pc = 0x13EA28u;
label_13ea28:
    // 0x13ea28: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x13ea28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ea2c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x13ea2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x13ea30: 0xc059c1c  jal         func_167070
    ctx->pc = 0x13EA30u;
    SET_GPR_U32(ctx, 31, 0x13EA38u);
    ctx->pc = 0x13EA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EA30u;
    // 0x13ea34: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167070u, 0x13EA30u, 0x13EA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EA38u;
label_13ea38:
    // 0x13ea38: 0x1000ff3f  b           . + 4 + (-0xC1 << 2)
    ctx->pc = 0x13EA38u;
    {
        const bool branch_taken_0x13ea38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EA38u;
        // 0x13ea3c: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ea38) {
            ctx->pc = 0x13E738u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e738;
        }
    }
    ctx->pc = 0x13EA40u;
}
