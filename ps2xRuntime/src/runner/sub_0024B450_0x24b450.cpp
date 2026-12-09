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

// Function: sub_0024B450
// Address: 0x24b450 - 0x24b470
void sub_0024B450_0x24b450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B450_0x24b450");
#endif

    ctx->pc = 0x24b450u;

    // 0x24b450: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x24b450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x24b454: 0x8c4e0004  lw          $t6, 0x4($v0)
    ctx->pc = 0x24b454u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24b458: 0xadc40000  sw          $a0, 0x0($t6)
    ctx->pc = 0x24b458u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 4));
    // 0x24b45c: 0xac8e0004  sw          $t6, 0x4($a0)
    ctx->pc = 0x24b45cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 14));
    // 0x24b460: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x24b460u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x24b464: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x24b464u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x24b468: 0x3e00008  jr          $ra
    ctx->pc = 0x24B468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B468u;
        // 0x24b46c: 0xac8f000c  sw          $t7, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B470u;
}
