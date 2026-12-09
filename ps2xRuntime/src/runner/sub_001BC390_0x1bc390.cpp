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

// Function: sub_001BC390
// Address: 0x1bc390 - 0x1bc3e0
void sub_001BC390_0x1bc390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BC390_0x1bc390");
#endif

    ctx->pc = 0x1bc390u;

    // 0x1bc390: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1bc390u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1bc394: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x1bc394u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x1bc398: 0x25ef8ec8  addiu       $t7, $t7, -0x7138
    ctx->pc = 0x1bc398u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938312));
    // 0x1bc39c: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1bc39cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x1bc3a0: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1bc3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1bc3a4: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x1bc3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x1bc3a8: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1bc3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1bc3ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC3ACu;
        // 0x1bc3b0: 0xac800014  sw          $zero, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC3ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC3B4u;
    // 0x1bc3b4: 0x0  nop
    ctx->pc = 0x1bc3b4u;
    // NOP
    // 0x1bc3b8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1bc3b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1bc3bc: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x1bc3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x1bc3c0: 0x25ef8ec8  addiu       $t7, $t7, -0x7138
    ctx->pc = 0x1bc3c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938312));
    // 0x1bc3c4: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1bc3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x1bc3c8: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1bc3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1bc3cc: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x1bc3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x1bc3d0: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1bc3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1bc3d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC3D4u;
        // 0x1bc3d8: 0xac800014  sw          $zero, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC3D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC3DCu;
    // 0x1bc3dc: 0x0  nop
    ctx->pc = 0x1bc3dcu;
    // NOP
    ctx->pc = 0x1bc3e0u;
}
