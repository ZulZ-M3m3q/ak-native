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

// Function: sub_001B3B80
// Address: 0x1b3b80 - 0x1b3bc0
void sub_001B3B80_0x1b3b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3B80_0x1b3b80");
#endif

    switch (ctx->pc) {
        case 0x1b3b8cu: goto label_1b3b8c;
        default: break;
    }

    ctx->pc = 0x1b3b80u;

    // 0x1b3b80: 0x8c8d0080  lw          $t5, 0x80($a0)
    ctx->pc = 0x1b3b80u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x1b3b84: 0x11a0000b  beqz        $t5, . + 4 + (0xB << 2)
    ctx->pc = 0x1B3B84u;
    {
        const bool branch_taken_0x1b3b84 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3B84u;
        // 0x1b3b88: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3b84) {
            ctx->pc = 0x1B3BB4u;
            goto label_1b3bb4;
        }
    }
    ctx->pc = 0x1B3B8Cu;
label_1b3b8c:
    // 0x1b3b8c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b3b8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b3b90: 0x55e50005  bnel        $t7, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B3B90u;
    {
        const bool branch_taken_0x1b3b90 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        if (branch_taken_0x1b3b90) {
            ctx->pc = 0x1B3B94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B3B90u;
            // 0x1b3b94: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B3BA8u;
            goto label_1b3ba8;
        }
    }
    ctx->pc = 0x1B3B98u;
    // 0x1b3b98: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1b3b98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b3b9c: 0x11e60006  beq         $t7, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B3B9Cu;
    {
        const bool branch_taken_0x1b3b9c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 6));
        ctx->pc = 0x1B3BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3B9Cu;
        // 0x1b3ba0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3b9c) {
            ctx->pc = 0x1B3BB8u;
            goto label_1b3bb8;
        }
    }
    ctx->pc = 0x1B3BA4u;
    // 0x1b3ba4: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1b3ba4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_1b3ba8:
    // 0x1b3ba8: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x1b3ba8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1b3bac: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1B3BACu;
    {
        const bool branch_taken_0x1b3bac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B3BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3BACu;
        // 0x1b3bb0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3bac) {
            ctx->pc = 0x1B3B8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3b8c;
        }
    }
    ctx->pc = 0x1B3BB4u;
label_1b3bb4:
    // 0x1b3bb4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b3bb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b3bb8:
    // 0x1b3bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3BC0u;
}
