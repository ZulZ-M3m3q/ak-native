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

// Function: sub_0013C6B0
// Address: 0x13c6b0 - 0x13c6e8
void sub_0013C6B0_0x13c6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013C6B0_0x13c6b0");
#endif

    switch (ctx->pc) {
        case 0x13c6bcu: goto label_13c6bc;
        default: break;
    }

    ctx->pc = 0x13c6b0u;

    // 0x13c6b0: 0x8c8e0040  lw          $t6, 0x40($a0)
    ctx->pc = 0x13c6b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x13c6b4: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x13c6b4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c6b8: 0x81cf0000  lb          $t7, 0x0($t6)
    ctx->pc = 0x13c6b8u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_13c6bc:
    // 0x13c6bc: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x13c6bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c6c0: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x13C6C0u;
    {
        const bool branch_taken_0x13c6c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C6C0u;
        // 0x13c6c4: 0x25ce0050  addiu       $t6, $t6, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c6c0) {
            ctx->pc = 0x13C6DCu;
            goto label_13c6dc;
        }
    }
    ctx->pc = 0x13C6C8u;
    // 0x13c6c8: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x13c6c8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x13c6cc: 0x29af0030  slti        $t7, $t5, 0x30
    ctx->pc = 0x13c6ccu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x13c6d0: 0x55e0fffa  bnel        $t7, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13C6D0u;
    {
        const bool branch_taken_0x13c6d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x13c6d0) {
            ctx->pc = 0x13C6D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13C6D0u;
            // 0x13c6d4: 0x81cf0000  lb          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13C6BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c6bc;
        }
    }
    ctx->pc = 0x13C6D8u;
    // 0x13c6d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13c6d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13c6dc:
    // 0x13c6dc: 0x3e00008  jr          $ra
    ctx->pc = 0x13C6DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C6DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C6E4u;
    // 0x13c6e4: 0x0  nop
    ctx->pc = 0x13c6e4u;
    // NOP
    ctx->pc = 0x13c6e8u;
}
