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

// Function: sub_00188A78
// Address: 0x188a78 - 0x188a98
void sub_00188A78_0x188a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188A78_0x188a78");
#endif

    ctx->pc = 0x188a78u;

    // 0x188a78: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x188a78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x188a7c: 0x3e00008  jr          $ra
    ctx->pc = 0x188A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188A7Cu;
        // 0x188a80: 0x85e2d526  lh          $v0, -0x2ADA($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 4294956326)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188A84u;
    // 0x188a84: 0x0  nop
    ctx->pc = 0x188a84u;
    // NOP
    // 0x188a88: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x188a88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x188a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x188A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188A8Cu;
        // 0x188a90: 0xc5e0d528  lwc1        $f0, -0x2AD8($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294956328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188A94u;
    // 0x188a94: 0x0  nop
    ctx->pc = 0x188a94u;
    // NOP
    ctx->pc = 0x188a98u;
}
