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

// Function: sub_00152B80
// Address: 0x152b80 - 0x152e08
void sub_00152B80_0x152b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00152B80_0x152b80");
#endif

    switch (ctx->pc) {
        case 0x152bb0u: goto label_152bb0;
        case 0x152bb4u: goto label_152bb4;
        case 0x152bc0u: goto label_152bc0;
        case 0x152be4u: goto label_152be4;
        case 0x152becu: goto label_152bec;
        case 0x152bf4u: goto label_152bf4;
        case 0x152bf8u: goto label_152bf8;
        case 0x152c00u: goto label_152c00;
        case 0x152c08u: goto label_152c08;
        case 0x152c10u: goto label_152c10;
        case 0x152c18u: goto label_152c18;
        case 0x152c20u: goto label_152c20;
        case 0x152c28u: goto label_152c28;
        case 0x152c30u: goto label_152c30;
        case 0x152c38u: goto label_152c38;
        case 0x152c40u: goto label_152c40;
        case 0x152c48u: goto label_152c48;
        case 0x152c50u: goto label_152c50;
        case 0x152c58u: goto label_152c58;
        case 0x152c60u: goto label_152c60;
        case 0x152c68u: goto label_152c68;
        case 0x152c70u: goto label_152c70;
        case 0x152c78u: goto label_152c78;
        case 0x152c80u: goto label_152c80;
        case 0x152c88u: goto label_152c88;
        case 0x152c94u: goto label_152c94;
        case 0x152c9cu: goto label_152c9c;
        case 0x152ca4u: goto label_152ca4;
        case 0x152cacu: goto label_152cac;
        case 0x152cb4u: goto label_152cb4;
        case 0x152cbcu: goto label_152cbc;
        case 0x152cc4u: goto label_152cc4;
        case 0x152cccu: goto label_152ccc;
        case 0x152cd4u: goto label_152cd4;
        case 0x152cdcu: goto label_152cdc;
        case 0x152ce4u: goto label_152ce4;
        case 0x152cecu: goto label_152cec;
        case 0x152d20u: goto label_152d20;
        case 0x152d28u: goto label_152d28;
        case 0x152d44u: goto label_152d44;
        case 0x152d78u: goto label_152d78;
        case 0x152d80u: goto label_152d80;
        case 0x152d88u: goto label_152d88;
        case 0x152d90u: goto label_152d90;
        case 0x152d98u: goto label_152d98;
        case 0x152da0u: goto label_152da0;
        case 0x152da8u: goto label_152da8;
        case 0x152db0u: goto label_152db0;
        case 0x152db8u: goto label_152db8;
        case 0x152dc0u: goto label_152dc0;
        case 0x152dc8u: goto label_152dc8;
        case 0x152dd0u: goto label_152dd0;
        case 0x152dd8u: goto label_152dd8;
        case 0x152de0u: goto label_152de0;
        case 0x152de8u: goto label_152de8;
        default: break;
    }

    ctx->pc = 0x152b80u;

    // 0x152b80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x152b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x152b84: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x152b84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x152b88: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x152b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x152b8c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x152b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x152b90: 0x8c8e0030  lw          $t6, 0x30($a0)
    ctx->pc = 0x152b90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x152b94: 0x11cf0062  beq         $t6, $t7, . + 4 + (0x62 << 2)
    ctx->pc = 0x152B94u;
    {
        const bool branch_taken_0x152b94 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x152B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152B94u;
        // 0x152b98: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152b94) {
            ctx->pc = 0x152D20u;
            goto label_152d20;
        }
    }
    ctx->pc = 0x152B9Cu;
    // 0x152b9c: 0x29cf0002  slti        $t7, $t6, 0x2
    ctx->pc = 0x152b9cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x152ba0: 0x51e00055  beql        $t7, $zero, . + 4 + (0x55 << 2)
    ctx->pc = 0x152BA0u;
    {
        const bool branch_taken_0x152ba0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x152ba0) {
            ctx->pc = 0x152BA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152BA0u;
            // 0x152ba4: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152CF8u;
            goto label_152cf8;
        }
    }
    ctx->pc = 0x152BA8u;
    // 0x152ba8: 0x51c00005  beql        $t6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x152BA8u;
    {
        const bool branch_taken_0x152ba8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x152ba8) {
            ctx->pc = 0x152BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152BA8u;
            // 0x152bac: 0x8c8e0040  lw          $t6, 0x40($a0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152BC0u;
            goto label_152bc0;
        }
    }
    ctx->pc = 0x152BB0u;
label_152bb0:
    // 0x152bb0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x152bb0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_152bb4:
    // 0x152bb4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x152bb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x152bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x152BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x152BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152BB8u;
        // 0x152bbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152BC0u;
label_152bc0:
    // 0x152bc0: 0x2dcf000e  sltiu       $t7, $t6, 0xE
    ctx->pc = 0x152bc0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x152bc4: 0x11e0fffa  beqz        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x152BC4u;
    {
        const bool branch_taken_0x152bc4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x152BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152BC4u;
        // 0x152bc8: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152bc4) {
            ctx->pc = 0x152BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152bb0;
        }
    }
    ctx->pc = 0x152BCCu;
    // 0x152bcc: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x152bccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
    // 0x152bd0: 0x25ce3400  addiu       $t6, $t6, 0x3400
    ctx->pc = 0x152bd0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 13312));
    // 0x152bd4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x152bd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x152bd8: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x152bd8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x152bdc: 0x1a00008  jr          $t5
    ctx->pc = 0x152BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x152BE4u: goto label_152be4;
            case 0x152C00u: goto label_152c00;
            case 0x152C18u: goto label_152c18;
            case 0x152C30u: goto label_152c30;
            case 0x152C48u: goto label_152c48;
            case 0x152C60u: goto label_152c60;
            case 0x152C70u: goto label_152c70;
            case 0x152C88u: goto label_152c88;
            case 0x152C94u: goto label_152c94;
            case 0x152CA4u: goto label_152ca4;
            case 0x152CB4u: goto label_152cb4;
            case 0x152CC4u: goto label_152cc4;
            case 0x152CD4u: goto label_152cd4;
            case 0x152CE4u: goto label_152ce4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152BDCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x152BE4u;
label_152be4:
    // 0x152be4: 0xc0427c2  jal         func_109F08
    ctx->pc = 0x152BE4u;
    SET_GPR_U32(ctx, 31, 0x152BECu);
    ctx->pc = 0x109F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109F08u, 0x152BE4u, 0x152BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152BECu;
label_152bec:
    // 0x152bec: 0xc0427ca  jal         func_109F28
    ctx->pc = 0x152BECu;
    SET_GPR_U32(ctx, 31, 0x152BF4u);
    ctx->pc = 0x109F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109F28u, 0x152BECu, 0x152BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152BF4u;
label_152bf4:
    // 0x152bf4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x152bf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_152bf8:
    // 0x152bf8: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x152BF8u;
    {
        const bool branch_taken_0x152bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152BF8u;
        // 0x152bfc: 0xae0f0030  sw          $t7, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152bf8) {
            ctx->pc = 0x152BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152bb0;
        }
    }
    ctx->pc = 0x152C00u;
label_152c00:
    // 0x152c00: 0xc0427c2  jal         func_109F08
    ctx->pc = 0x152C00u;
    SET_GPR_U32(ctx, 31, 0x152C08u);
    ctx->pc = 0x109F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109F08u, 0x152C00u, 0x152C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152C08u;
label_152c08:
    // 0x152c08: 0xc04277a  jal         func_109DE8
    ctx->pc = 0x152C08u;
    SET_GPR_U32(ctx, 31, 0x152C10u);
    ctx->pc = 0x152C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152C08u;
    // 0x152c0c: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109DE8u, 0x152C08u, 0x152C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152C10u;
label_152c10:
    // 0x152c10: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x152C10u;
    {
        const bool branch_taken_0x152c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152C10u;
        // 0x152c14: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152c10) {
            ctx->pc = 0x152BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152bf8;
        }
    }
    ctx->pc = 0x152C18u;
label_152c18:
    // 0x152c18: 0xc0427c2  jal         func_109F08
    ctx->pc = 0x152C18u;
    SET_GPR_U32(ctx, 31, 0x152C20u);
    ctx->pc = 0x109F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109F08u, 0x152C18u, 0x152C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152C20u;
label_152c20:
    // 0x152c20: 0xc04278c  jal         func_109E30
    ctx->pc = 0x152C20u;
    SET_GPR_U32(ctx, 31, 0x152C28u);
    ctx->pc = 0x152C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152C20u;
    // 0x152c24: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109E30u, 0x152C20u, 0x152C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152C28u;
label_152c28:
    // 0x152c28: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x152C28u;
    {
        const bool branch_taken_0x152c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152C28u;
        // 0x152c2c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152c28) {
            ctx->pc = 0x152BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152bf8;
        }
    }
    ctx->pc = 0x152C30u;
label_152c30:
    // 0x152c30: 0xc0427c2  jal         func_109F08
    ctx->pc = 0x152C30u;
    SET_GPR_U32(ctx, 31, 0x152C38u);
    ctx->pc = 0x109F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109F08u, 0x152C30u, 0x152C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152C38u;
label_152c38:
    // 0x152c38: 0xc04279e  jal         func_109E78
    ctx->pc = 0x152C38u;
    SET_GPR_U32(ctx, 31, 0x152C40u);
    ctx->pc = 0x152C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152C38u;
    // 0x152c3c: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109E78u, 0x152C38u, 0x152C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152C40u;
label_152c40:
    // 0x152c40: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x152C40u;
    {
        const bool branch_taken_0x152c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152C40u;
        // 0x152c44: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152c40) {
            ctx->pc = 0x152BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152bf8;
        }
    }
    ctx->pc = 0x152C48u;
label_152c48:
    // 0x152c48: 0xc0427c2  jal         func_109F08
    ctx->pc = 0x152C48u;
    SET_GPR_U32(ctx, 31, 0x152C50u);
    ctx->pc = 0x109F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109F08u, 0x152C48u, 0x152C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152C50u;
label_152c50:
    // 0x152c50: 0xc0427b0  jal         func_109EC0
    ctx->pc = 0x152C50u;
    SET_GPR_U32(ctx, 31, 0x152C58u);
    ctx->pc = 0x152C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152C50u;
    // 0x152c54: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109EC0u, 0x152C50u, 0x152C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152C58u;
label_152c58:
    // 0x152c58: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x152C58u;
    {
        const bool branch_taken_0x152c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152C58u;
        // 0x152c5c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152c58) {
            ctx->pc = 0x152BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152bf8;
        }
    }
    ctx->pc = 0x152C60u;
label_152c60:
    // 0x152c60: 0xc0426e6  jal         func_109B98
    ctx->pc = 0x152C60u;
    SET_GPR_U32(ctx, 31, 0x152C68u);
    ctx->pc = 0x152C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152C60u;
    // 0x152c64: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109B98u, 0x152C60u, 0x152C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152C68u;
label_152c68:
    // 0x152c68: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x152C68u;
    {
        const bool branch_taken_0x152c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152C68u;
        // 0x152c6c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152c68) {
            ctx->pc = 0x152BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152bf8;
        }
    }
    ctx->pc = 0x152C70u;
label_152c70:
    // 0x152c70: 0x8c840044  lw          $a0, 0x44($a0)
    ctx->pc = 0x152c70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x152c74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x152c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_152c78:
    // 0x152c78: 0xc052e5c  jal         func_14B970
    ctx->pc = 0x152C78u;
    SET_GPR_U32(ctx, 31, 0x152C80u);
    ctx->pc = 0x14B970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B970u, 0x152C78u, 0x152C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152C80u;
label_152c80:
    // 0x152c80: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x152C80u;
    {
        const bool branch_taken_0x152c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152C80u;
        // 0x152c84: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152c80) {
            ctx->pc = 0x152BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152bf8;
        }
    }
    ctx->pc = 0x152C88u;
label_152c88:
    // 0x152c88: 0x8c840044  lw          $a0, 0x44($a0)
    ctx->pc = 0x152c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x152c8c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x152C8Cu;
    {
        const bool branch_taken_0x152c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152C8Cu;
        // 0x152c90: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152c8c) {
            ctx->pc = 0x152C78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152c78;
        }
    }
    ctx->pc = 0x152C94u;
label_152c94:
    // 0x152c94: 0xc050fd6  jal         func_143F58
    ctx->pc = 0x152C94u;
    SET_GPR_U32(ctx, 31, 0x152C9Cu);
    ctx->pc = 0x152C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152C94u;
    // 0x152c98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143F58u, 0x152C94u, 0x152C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152C9Cu;
label_152c9c:
    // 0x152c9c: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x152C9Cu;
    {
        const bool branch_taken_0x152c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152C9Cu;
        // 0x152ca0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152c9c) {
            ctx->pc = 0x152BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152bf8;
        }
    }
    ctx->pc = 0x152CA4u;
label_152ca4:
    // 0x152ca4: 0xc042716  jal         func_109C58
    ctx->pc = 0x152CA4u;
    SET_GPR_U32(ctx, 31, 0x152CACu);
    ctx->pc = 0x152CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152CA4u;
    // 0x152ca8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109C58u, 0x152CA4u, 0x152CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152CACu;
label_152cac:
    // 0x152cac: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x152CACu;
    {
        const bool branch_taken_0x152cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152CACu;
        // 0x152cb0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152cac) {
            ctx->pc = 0x152BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152bf8;
        }
    }
    ctx->pc = 0x152CB4u;
label_152cb4:
    // 0x152cb4: 0xc042726  jal         func_109C98
    ctx->pc = 0x152CB4u;
    SET_GPR_U32(ctx, 31, 0x152CBCu);
    ctx->pc = 0x152CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152CB4u;
    // 0x152cb8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109C98u, 0x152CB4u, 0x152CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152CBCu;
label_152cbc:
    // 0x152cbc: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x152CBCu;
    {
        const bool branch_taken_0x152cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152CBCu;
        // 0x152cc0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152cbc) {
            ctx->pc = 0x152BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152bf8;
        }
    }
    ctx->pc = 0x152CC4u;
label_152cc4:
    // 0x152cc4: 0xc042736  jal         func_109CD8
    ctx->pc = 0x152CC4u;
    SET_GPR_U32(ctx, 31, 0x152CCCu);
    ctx->pc = 0x152CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152CC4u;
    // 0x152cc8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109CD8u, 0x152CC4u, 0x152CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152CCCu;
label_152ccc:
    // 0x152ccc: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x152CCCu;
    {
        const bool branch_taken_0x152ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152CCCu;
        // 0x152cd0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152ccc) {
            ctx->pc = 0x152BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152bf8;
        }
    }
    ctx->pc = 0x152CD4u;
label_152cd4:
    // 0x152cd4: 0xc042748  jal         func_109D20
    ctx->pc = 0x152CD4u;
    SET_GPR_U32(ctx, 31, 0x152CDCu);
    ctx->pc = 0x152CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152CD4u;
    // 0x152cd8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109D20u, 0x152CD4u, 0x152CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152CDCu;
label_152cdc:
    // 0x152cdc: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x152CDCu;
    {
        const bool branch_taken_0x152cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152CDCu;
        // 0x152ce0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152cdc) {
            ctx->pc = 0x152BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152bf8;
        }
    }
    ctx->pc = 0x152CE4u;
label_152ce4:
    // 0x152ce4: 0xc04276a  jal         func_109DA8
    ctx->pc = 0x152CE4u;
    SET_GPR_U32(ctx, 31, 0x152CECu);
    ctx->pc = 0x152CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152CE4u;
    // 0x152ce8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109DA8u, 0x152CE4u, 0x152CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152CECu;
label_152cec:
    // 0x152cec: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x152CECu;
    {
        const bool branch_taken_0x152cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152CECu;
        // 0x152cf0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152cec) {
            ctx->pc = 0x152BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152bf8;
        }
    }
    ctx->pc = 0x152CF4u;
    // 0x152cf4: 0x0  nop
    ctx->pc = 0x152cf4u;
    // NOP
label_152cf8:
    // 0x152cf8: 0x11cfffbf  beq         $t6, $t7, . + 4 + (-0x41 << 2)
    ctx->pc = 0x152CF8u;
    {
        const bool branch_taken_0x152cf8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x152CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152CF8u;
        // 0x152cfc: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152cf8) {
            ctx->pc = 0x152BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152bf8;
        }
    }
    ctx->pc = 0x152D00u;
    // 0x152d00: 0x15cfffac  bne         $t6, $t7, . + 4 + (-0x54 << 2)
    ctx->pc = 0x152D00u;
    {
        const bool branch_taken_0x152d00 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x152D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152D00u;
        // 0x152d04: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152d00) {
            ctx->pc = 0x152BB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152bb4;
        }
    }
    ctx->pc = 0x152D08u;
    // 0x152d08: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x152d08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152d0c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x152d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x152d10: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x152d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x152d14: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x152d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x152d18: 0x8059c1c  j           func_167070
    ctx->pc = 0x152D18u;
    ctx->pc = 0x152D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152D18u;
    // 0x152d1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
    ctx->pc = 0x152D20u;
label_152d20:
    // 0x152d20: 0xc0532e8  jal         func_14CBA0
    ctx->pc = 0x152D20u;
    SET_GPR_U32(ctx, 31, 0x152D28u);
    ctx->pc = 0x152D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152D20u;
    // 0x152d24: 0x8c84003c  lw          $a0, 0x3C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CBA0u, 0x152D20u, 0x152D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152D28u;
label_152d28:
    // 0x152d28: 0xc6010048  lwc1        $f1, 0x48($s0)
    ctx->pc = 0x152d28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x152d2c: 0x8e0f0044  lw          $t7, 0x44($s0)
    ctx->pc = 0x152d2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x152d30: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x152d30u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x152d34: 0x5e0002c  bltz        $t7, . + 4 + (0x2C << 2)
    ctx->pc = 0x152D34u;
    {
        const bool branch_taken_0x152d34 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x152D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152D34u;
        // 0x152d38: 0xe6010048  swc1        $f1, 0x48($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x152d34) {
            ctx->pc = 0x152DE8u;
            goto label_152de8;
        }
    }
    ctx->pc = 0x152D3Cu;
    // 0x152d3c: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x152d3cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152d40: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x152d40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_152d44:
    // 0x152d44: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x152d44u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152d48: 0x4502ff9a  bc1fl       . + 4 + (-0x66 << 2)
    ctx->pc = 0x152D48u;
    {
        const bool branch_taken_0x152d48 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x152d48) {
            ctx->pc = 0x152D4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152D48u;
            // 0x152d4c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152BB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152bb4;
        }
    }
    ctx->pc = 0x152D50u;
    // 0x152d50: 0x8e0e0040  lw          $t6, 0x40($s0)
    ctx->pc = 0x152d50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x152d54: 0x2dcf000e  sltiu       $t7, $t6, 0xE
    ctx->pc = 0x152d54u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x152d58: 0x11e0ffa6  beqz        $t7, . + 4 + (-0x5A << 2)
    ctx->pc = 0x152D58u;
    {
        const bool branch_taken_0x152d58 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x152D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152D58u;
        // 0x152d5c: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152d58) {
            ctx->pc = 0x152BF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152bf4;
        }
    }
    ctx->pc = 0x152D60u;
    // 0x152d60: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x152d60u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
    // 0x152d64: 0x25ce3438  addiu       $t6, $t6, 0x3438
    ctx->pc = 0x152d64u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 13368));
    // 0x152d68: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x152d68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x152d6c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x152d6cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x152d70: 0x1a00008  jr          $t5
    ctx->pc = 0x152D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x152BF4u: goto label_152bf4;
            case 0x152D78u: goto label_152d78;
            case 0x152D88u: goto label_152d88;
            case 0x152D98u: goto label_152d98;
            case 0x152DA8u: goto label_152da8;
            case 0x152DB8u: goto label_152db8;
            case 0x152DC8u: goto label_152dc8;
            case 0x152DD8u: goto label_152dd8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152D70u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x152D78u;
label_152d78:
    // 0x152d78: 0xc0426e6  jal         func_109B98
    ctx->pc = 0x152D78u;
    SET_GPR_U32(ctx, 31, 0x152D80u);
    ctx->pc = 0x152D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152D78u;
    // 0x152d7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109B98u, 0x152D78u, 0x152D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152D80u;
label_152d80:
    // 0x152d80: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
    ctx->pc = 0x152D80u;
    {
        const bool branch_taken_0x152d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152D80u;
        // 0x152d84: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152d80) {
            ctx->pc = 0x152BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152bf8;
        }
    }
    ctx->pc = 0x152D88u;
label_152d88:
    // 0x152d88: 0xc050fd6  jal         func_143F58
    ctx->pc = 0x152D88u;
    SET_GPR_U32(ctx, 31, 0x152D90u);
    ctx->pc = 0x152D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152D88u;
    // 0x152d8c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143F58u, 0x152D88u, 0x152D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152D90u;
label_152d90:
    // 0x152d90: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x152D90u;
    {
        const bool branch_taken_0x152d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152D90u;
        // 0x152d94: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152d90) {
            ctx->pc = 0x152BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152bf8;
        }
    }
    ctx->pc = 0x152D98u;
label_152d98:
    // 0x152d98: 0xc042716  jal         func_109C58
    ctx->pc = 0x152D98u;
    SET_GPR_U32(ctx, 31, 0x152DA0u);
    ctx->pc = 0x152D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152D98u;
    // 0x152d9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109C58u, 0x152D98u, 0x152DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152DA0u;
label_152da0:
    // 0x152da0: 0x1000ff95  b           . + 4 + (-0x6B << 2)
    ctx->pc = 0x152DA0u;
    {
        const bool branch_taken_0x152da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152DA0u;
        // 0x152da4: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152da0) {
            ctx->pc = 0x152BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152bf8;
        }
    }
    ctx->pc = 0x152DA8u;
label_152da8:
    // 0x152da8: 0xc042726  jal         func_109C98
    ctx->pc = 0x152DA8u;
    SET_GPR_U32(ctx, 31, 0x152DB0u);
    ctx->pc = 0x152DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152DA8u;
    // 0x152dac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109C98u, 0x152DA8u, 0x152DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152DB0u;
label_152db0:
    // 0x152db0: 0x1000ff91  b           . + 4 + (-0x6F << 2)
    ctx->pc = 0x152DB0u;
    {
        const bool branch_taken_0x152db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152DB0u;
        // 0x152db4: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152db0) {
            ctx->pc = 0x152BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152bf8;
        }
    }
    ctx->pc = 0x152DB8u;
label_152db8:
    // 0x152db8: 0xc042736  jal         func_109CD8
    ctx->pc = 0x152DB8u;
    SET_GPR_U32(ctx, 31, 0x152DC0u);
    ctx->pc = 0x152DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152DB8u;
    // 0x152dbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109CD8u, 0x152DB8u, 0x152DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152DC0u;
label_152dc0:
    // 0x152dc0: 0x1000ff8d  b           . + 4 + (-0x73 << 2)
    ctx->pc = 0x152DC0u;
    {
        const bool branch_taken_0x152dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152DC0u;
        // 0x152dc4: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152dc0) {
            ctx->pc = 0x152BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152bf8;
        }
    }
    ctx->pc = 0x152DC8u;
label_152dc8:
    // 0x152dc8: 0xc042748  jal         func_109D20
    ctx->pc = 0x152DC8u;
    SET_GPR_U32(ctx, 31, 0x152DD0u);
    ctx->pc = 0x152DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152DC8u;
    // 0x152dcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109D20u, 0x152DC8u, 0x152DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152DD0u;
label_152dd0:
    // 0x152dd0: 0x1000ff89  b           . + 4 + (-0x77 << 2)
    ctx->pc = 0x152DD0u;
    {
        const bool branch_taken_0x152dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152DD0u;
        // 0x152dd4: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152dd0) {
            ctx->pc = 0x152BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152bf8;
        }
    }
    ctx->pc = 0x152DD8u;
label_152dd8:
    // 0x152dd8: 0xc04276a  jal         func_109DA8
    ctx->pc = 0x152DD8u;
    SET_GPR_U32(ctx, 31, 0x152DE0u);
    ctx->pc = 0x152DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152DD8u;
    // 0x152ddc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109DA8u, 0x152DD8u, 0x152DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152DE0u;
label_152de0:
    // 0x152de0: 0x1000ff85  b           . + 4 + (-0x7B << 2)
    ctx->pc = 0x152DE0u;
    {
        const bool branch_taken_0x152de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152DE0u;
        // 0x152de4: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152de0) {
            ctx->pc = 0x152BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152bf8;
        }
    }
    ctx->pc = 0x152DE8u;
label_152de8:
    // 0x152de8: 0xf7042  srl         $t6, $t7, 1
    ctx->pc = 0x152de8u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
    // 0x152dec: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x152decu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x152df0: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x152df0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x152df4: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x152df4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152df8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x152df8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x152dfc: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x152DFCu;
    {
        const bool branch_taken_0x152dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152DFCu;
        // 0x152e00: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x152dfc) {
            ctx->pc = 0x152D44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152d44;
        }
    }
    ctx->pc = 0x152E04u;
    // 0x152e04: 0x0  nop
    ctx->pc = 0x152e04u;
    // NOP
    ctx->pc = 0x152e08u;
}
