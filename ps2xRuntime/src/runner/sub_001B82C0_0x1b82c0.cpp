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

// Function: sub_001B82C0
// Address: 0x1b82c0 - 0x1b82e0
void sub_001B82C0_0x1b82c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B82C0_0x1b82c0");
#endif

    ctx->pc = 0x1b82c0u;

    // 0x1b82c0: 0x57140  sll         $t6, $a1, 5
    ctx->pc = 0x1b82c0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x1b82c4: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B82C4u;
    {
        const bool branch_taken_0x1b82c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B82C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B82C4u;
        // 0x1b82c8: 0x24820010  addiu       $v0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b82c4) {
            ctx->pc = 0x1B82D8u;
            goto label_1b82d8;
        }
    }
    ctx->pc = 0x1B82CCu;
    // 0x1b82cc: 0x8c8f0064  lw          $t7, 0x64($a0)
    ctx->pc = 0x1b82ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x1b82d0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1b82d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1b82d4: 0x25e2ffe0  addiu       $v0, $t7, -0x20
    ctx->pc = 0x1b82d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967264));
label_1b82d8:
    // 0x1b82d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B82D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B82D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B82E0u;
}
