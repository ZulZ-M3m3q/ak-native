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

// Function: sub_001EC0C8
// Address: 0x1ec0c8 - 0x1ec0e0
void sub_001EC0C8_0x1ec0c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC0C8_0x1ec0c8");
#endif

    ctx->pc = 0x1ec0c8u;

    // 0x1ec0c8: 0x1064026  xor         $t0, $t0, $a2
    ctx->pc = 0x1ec0c8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) ^ GPR_U64(ctx, 6));
    // 0x1ec0cc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ec0ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ec0d0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1ec0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ec0d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EC0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EC0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC0D4u;
        // 0x1ec0d8: 0x1e8100b  movn        $v0, $t7, $t0 (Delay Slot)
        if (GPR_U64(ctx, 8) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC0D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC0DCu;
    // 0x1ec0dc: 0x0  nop
    ctx->pc = 0x1ec0dcu;
    // NOP
    ctx->pc = 0x1ec0e0u;
}
