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

// Function: sub_00165528
// Address: 0x165528 - 0x165568
void sub_00165528_0x165528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165528_0x165528");
#endif

    ctx->pc = 0x165528u;

    // 0x165528: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x165528u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x16552c: 0x3e00008  jr          $ra
    ctx->pc = 0x16552Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16552Cu;
        // 0x165530: 0xe5ecefc0  swc1        $f12, -0x1040($t7) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 4294963136), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16552Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165534u;
    // 0x165534: 0x0  nop
    ctx->pc = 0x165534u;
    // NOP
    // 0x165538: 0x3c02003f  lui         $v0, 0x3F
    ctx->pc = 0x165538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
    // 0x16553c: 0x3e00008  jr          $ra
    ctx->pc = 0x16553Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16553Cu;
        // 0x165540: 0x2442ef78  addiu       $v0, $v0, -0x1088 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963064));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16553Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165544u;
    // 0x165544: 0x0  nop
    ctx->pc = 0x165544u;
    // NOP
    // 0x165548: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x165548u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x16554c: 0x3e00008  jr          $ra
    ctx->pc = 0x16554Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16554Cu;
        // 0x165550: 0x8de2ef7c  lw          $v0, -0x1084($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294963068)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16554Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165554u;
    // 0x165554: 0x0  nop
    ctx->pc = 0x165554u;
    // NOP
    // 0x165558: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x165558u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x16555c: 0x3e00008  jr          $ra
    ctx->pc = 0x16555Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16555Cu;
        // 0x165560: 0x8de2ef80  lw          $v0, -0x1080($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294963072)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16555Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165564u;
    // 0x165564: 0x0  nop
    ctx->pc = 0x165564u;
    // NOP
    ctx->pc = 0x165568u;
}
