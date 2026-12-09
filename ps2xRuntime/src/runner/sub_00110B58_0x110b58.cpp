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

// Function: sub_00110B58
// Address: 0x110b58 - 0x110b78
void sub_00110B58_0x110b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110B58_0x110b58");
#endif

    ctx->pc = 0x110b58u;

    // 0x110b58: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x110b58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110b5c: 0x8dee004c  lw          $t6, 0x4C($t7)
    ctx->pc = 0x110b5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
    // 0x110b60: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x110b60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x110b64: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x110b64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110b68: 0x8dee0050  lw          $t6, 0x50($t7)
    ctx->pc = 0x110b68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 80)));
    // 0x110b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x110B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B6Cu;
        // 0x110b70: 0xacae0000  sw          $t6, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110B74u;
    // 0x110b74: 0x0  nop
    ctx->pc = 0x110b74u;
    // NOP
    ctx->pc = 0x110b78u;
}
