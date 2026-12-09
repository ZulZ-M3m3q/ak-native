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

// Function: sub_0024B3C0
// Address: 0x24b3c0 - 0x24b3e0
void sub_0024B3C0_0x24b3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B3C0_0x24b3c0");
#endif

    ctx->pc = 0x24b3c0u;

    // 0x24b3c0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x24b3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24b3c4: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x24b3c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24b3c8: 0xadc40004  sw          $a0, 0x4($t6)
    ctx->pc = 0x24b3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 4));
    // 0x24b3cc: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x24b3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x24b3d0: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x24b3d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x24b3d4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x24b3d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x24b3d8: 0x3e00008  jr          $ra
    ctx->pc = 0x24B3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B3D8u;
        // 0x24b3dc: 0xac8f000c  sw          $t7, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B3E0u;
}
