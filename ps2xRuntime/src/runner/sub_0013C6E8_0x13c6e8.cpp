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

// Function: sub_0013C6E8
// Address: 0x13c6e8 - 0x13c720
void sub_0013C6E8_0x13c6e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013C6E8_0x13c6e8");
#endif

    switch (ctx->pc) {
        case 0x13c6f4u: goto label_13c6f4;
        default: break;
    }

    ctx->pc = 0x13c6e8u;

    // 0x13c6e8: 0x8c8e0044  lw          $t6, 0x44($a0)
    ctx->pc = 0x13c6e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x13c6ec: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x13c6ecu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c6f0: 0x81cf0000  lb          $t7, 0x0($t6)
    ctx->pc = 0x13c6f0u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_13c6f4:
    // 0x13c6f4: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x13c6f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c6f8: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x13C6F8u;
    {
        const bool branch_taken_0x13c6f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C6F8u;
        // 0x13c6fc: 0x25ce004c  addiu       $t6, $t6, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c6f8) {
            ctx->pc = 0x13C714u;
            goto label_13c714;
        }
    }
    ctx->pc = 0x13C700u;
    // 0x13c700: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x13c700u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x13c704: 0x29af0030  slti        $t7, $t5, 0x30
    ctx->pc = 0x13c704u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x13c708: 0x55e0fffa  bnel        $t7, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13C708u;
    {
        const bool branch_taken_0x13c708 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x13c708) {
            ctx->pc = 0x13C70Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13C708u;
            // 0x13c70c: 0x81cf0000  lb          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13C6F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c6f4;
        }
    }
    ctx->pc = 0x13C710u;
    // 0x13c710: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13c710u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13c714:
    // 0x13c714: 0x3e00008  jr          $ra
    ctx->pc = 0x13C714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C71Cu;
    // 0x13c71c: 0x0  nop
    ctx->pc = 0x13c71cu;
    // NOP
    ctx->pc = 0x13c720u;
}
