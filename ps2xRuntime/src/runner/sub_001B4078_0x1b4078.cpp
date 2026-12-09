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

// Function: sub_001B4078
// Address: 0x1b4078 - 0x1b40e8
void sub_001B4078_0x1b4078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4078_0x1b4078");
#endif

    switch (ctx->pc) {
        case 0x1b40b0u: goto label_1b40b0;
        case 0x1b40b4u: goto label_1b40b4;
        case 0x1b40b8u: goto label_1b40b8;
        case 0x1b40c0u: goto label_1b40c0;
        case 0x1b40c8u: goto label_1b40c8;
        case 0x1b40d0u: goto label_1b40d0;
        case 0x1b40d8u: goto label_1b40d8;
        case 0x1b40e0u: goto label_1b40e0;
        default: break;
    }

    ctx->pc = 0x1b4078u;

    // 0x1b4078: 0x948e0014  lhu         $t6, 0x14($a0)
    ctx->pc = 0x1b4078u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1b407c: 0xacce0000  sw          $t6, 0x0($a2)
    ctx->pc = 0x1b407cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 14));
    // 0x1b4080: 0x948f0016  lhu         $t7, 0x16($a0)
    ctx->pc = 0x1b4080u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x1b4084: 0xacef0000  sw          $t7, 0x0($a3)
    ctx->pc = 0x1b4084u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 15));
    // 0x1b4088: 0x908e0013  lbu         $t6, 0x13($a0)
    ctx->pc = 0x1b4088u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x1b408c: 0x2dcf0006  sltiu       $t7, $t6, 0x6
    ctx->pc = 0x1b408cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1b4090: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1B4090u;
    {
        const bool branch_taken_0x1b4090 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4090u;
        // 0x1b4094: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4090) {
            ctx->pc = 0x1B40C0u;
            goto label_1b40c0;
        }
    }
    ctx->pc = 0x1B4098u;
    // 0x1b4098: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1b4098u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1b409c: 0x25cecee8  addiu       $t6, $t6, -0x3118
    ctx->pc = 0x1b409cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294954728));
    // 0x1b40a0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1b40a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1b40a4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1b40a4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b40a8: 0x1a00008  jr          $t5
    ctx->pc = 0x1B40A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B40B0u: goto label_1b40b0;
            case 0x1B40C0u: goto label_1b40c0;
            case 0x1B40C8u: goto label_1b40c8;
            case 0x1B40D0u: goto label_1b40d0;
            case 0x1B40D8u: goto label_1b40d8;
            case 0x1B40E0u: goto label_1b40e0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B40A8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B40B0u;
label_1b40b0:
    // 0x1b40b0: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1b40b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1b40b4:
    // 0x1b40b4: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x1b40b4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
label_1b40b8:
    // 0x1b40b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B40B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B40BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B40B8u;
        // 0x1b40bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B40B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B40C0u;
label_1b40c0:
    // 0x1b40c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B40C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B40C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B40C0u;
        // 0x1b40c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B40C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B40C8u;
label_1b40c8:
    // 0x1b40c8: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B40C8u;
    {
        const bool branch_taken_0x1b40c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B40CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B40C8u;
        // 0x1b40cc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b40c8) {
            ctx->pc = 0x1B40B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b40b4;
        }
    }
    ctx->pc = 0x1B40D0u;
label_1b40d0:
    // 0x1b40d0: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B40D0u;
    {
        const bool branch_taken_0x1b40d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B40D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B40D0u;
        // 0x1b40d4: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b40d0) {
            ctx->pc = 0x1B40B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b40b8;
        }
    }
    ctx->pc = 0x1B40D8u;
label_1b40d8:
    // 0x1b40d8: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1B40D8u;
    {
        const bool branch_taken_0x1b40d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B40DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B40D8u;
        // 0x1b40dc: 0x240f0014  addiu       $t7, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b40d8) {
            ctx->pc = 0x1B40B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b40b4;
        }
    }
    ctx->pc = 0x1B40E0u;
label_1b40e0:
    // 0x1b40e0: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1B40E0u;
    {
        const bool branch_taken_0x1b40e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B40E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B40E0u;
        // 0x1b40e4: 0x240f0013  addiu       $t7, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b40e0) {
            ctx->pc = 0x1B40B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b40b4;
        }
    }
    ctx->pc = 0x1B40E8u;
}
