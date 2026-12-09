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

// Function: sub_00102B50
// Address: 0x102b50 - 0x102bd8
void sub_00102B50_0x102b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102B50_0x102b50");
#endif

    switch (ctx->pc) {
        case 0x102b74u: goto label_102b74;
        case 0x102b7cu: goto label_102b7c;
        case 0x102b84u: goto label_102b84;
        case 0x102b90u: goto label_102b90;
        case 0x102b9cu: goto label_102b9c;
        case 0x102ba8u: goto label_102ba8;
        case 0x102bb4u: goto label_102bb4;
        case 0x102bc4u: goto label_102bc4;
        case 0x102bd0u: goto label_102bd0;
        default: break;
    }

    ctx->pc = 0x102b50u;

    // 0x102b50: 0x2caf0007  sltiu       $t7, $a1, 0x7
    ctx->pc = 0x102b50u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x102b54: 0x11e0001e  beqz        $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x102B54u;
    {
        const bool branch_taken_0x102b54 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x102B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102B54u;
        // 0x102b58: 0x3c0e0035  lui         $t6, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102b54) {
            ctx->pc = 0x102BD0u;
            goto label_102bd0;
        }
    }
    ctx->pc = 0x102B5Cu;
    // 0x102b5c: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x102b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x102b60: 0x25ce35a8  addiu       $t6, $t6, 0x35A8
    ctx->pc = 0x102b60u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 13736));
    // 0x102b64: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x102b64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x102b68: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x102b68u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x102b6c: 0x1a00008  jr          $t5
    ctx->pc = 0x102B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x102B74u: goto label_102b74;
            case 0x102B84u: goto label_102b84;
            case 0x102B90u: goto label_102b90;
            case 0x102B9Cu: goto label_102b9c;
            case 0x102BA8u: goto label_102ba8;
            case 0x102BB4u: goto label_102bb4;
            case 0x102BC4u: goto label_102bc4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102B6Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x102B74u;
label_102b74:
    // 0x102b74: 0x8c8f0060  lw          $t7, 0x60($a0)
    ctx->pc = 0x102b74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x102b78: 0xf7a43  sra         $t7, $t7, 9
    ctx->pc = 0x102b78u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 9));
label_102b7c:
    // 0x102b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x102B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102B7Cu;
        // 0x102b80: 0x31e20001  andi        $v0, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102B84u;
label_102b84:
    // 0x102b84: 0x8c8f0060  lw          $t7, 0x60($a0)
    ctx->pc = 0x102b84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x102b88: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x102B88u;
    {
        const bool branch_taken_0x102b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102B88u;
        // 0x102b8c: 0xf7a03  sra         $t7, $t7, 8 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102b88) {
            ctx->pc = 0x102B7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102b7c;
        }
    }
    ctx->pc = 0x102B90u;
label_102b90:
    // 0x102b90: 0x8c8f0060  lw          $t7, 0x60($a0)
    ctx->pc = 0x102b90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x102b94: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x102B94u;
    {
        const bool branch_taken_0x102b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102B94u;
        // 0x102b98: 0xf78c3  sra         $t7, $t7, 3 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102b94) {
            ctx->pc = 0x102B7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102b7c;
        }
    }
    ctx->pc = 0x102B9Cu;
label_102b9c:
    // 0x102b9c: 0x8c8f0060  lw          $t7, 0x60($a0)
    ctx->pc = 0x102b9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x102ba0: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x102BA0u;
    {
        const bool branch_taken_0x102ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102BA0u;
        // 0x102ba4: 0xf7883  sra         $t7, $t7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102ba0) {
            ctx->pc = 0x102B7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102b7c;
        }
    }
    ctx->pc = 0x102BA8u;
label_102ba8:
    // 0x102ba8: 0x8c8f0060  lw          $t7, 0x60($a0)
    ctx->pc = 0x102ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x102bac: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x102BACu;
    {
        const bool branch_taken_0x102bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102BACu;
        // 0x102bb0: 0xf7843  sra         $t7, $t7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102bac) {
            ctx->pc = 0x102B7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102b7c;
        }
    }
    ctx->pc = 0x102BB4u;
label_102bb4:
    // 0x102bb4: 0x8c8f0060  lw          $t7, 0x60($a0)
    ctx->pc = 0x102bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x102bb8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x102bb8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x102bbc: 0x3e00008  jr          $ra
    ctx->pc = 0x102BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102BBCu;
        // 0x102bc0: 0x31e200ff  andi        $v0, $t7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102BC4u;
label_102bc4:
    // 0x102bc4: 0x8c8f0060  lw          $t7, 0x60($a0)
    ctx->pc = 0x102bc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x102bc8: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x102BC8u;
    {
        const bool branch_taken_0x102bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102BC8u;
        // 0x102bcc: 0xf7b83  sra         $t7, $t7, 14 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102bc8) {
            ctx->pc = 0x102B7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102b7c;
        }
    }
    ctx->pc = 0x102BD0u;
label_102bd0:
    // 0x102bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x102BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102BD0u;
        // 0x102bd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102BD8u;
}
