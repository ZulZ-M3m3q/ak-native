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

// Function: sub_00143F78
// Address: 0x143f78 - 0x143fa0
void sub_00143F78_0x143f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143F78_0x143f78");
#endif

    ctx->pc = 0x143f78u;

    // 0x143f78: 0x3c0d0029  lui         $t5, 0x29
    ctx->pc = 0x143f78u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)41 << 16));
    // 0x143f7c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x143f7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143f80: 0x8daee8b8  lw          $t6, -0x1748($t5)
    ctx->pc = 0x143f80u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x28E8B8u));
    // 0x143f84: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x143f84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x143f88: 0x25ade8b8  addiu       $t5, $t5, -0x1748
    ctx->pc = 0x143f88u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294961336));
    // 0x143f8c: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x143f8cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x28E8BCu));
    // 0x143f90: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x143f90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
    // 0x143f94: 0x8dae0008  lw          $t6, 0x8($t5)
    ctx->pc = 0x143f94u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x28E8C0u));
    // 0x143f98: 0x3e00008  jr          $ra
    ctx->pc = 0x143F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143F98u;
        // 0x143f9c: 0xac8e0008  sw          $t6, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143FA0u;
}
