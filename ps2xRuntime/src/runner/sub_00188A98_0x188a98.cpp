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

// Function: sub_00188A98
// Address: 0x188a98 - 0x188aa8
void sub_00188A98_0x188a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188A98_0x188a98");
#endif

    ctx->pc = 0x188a98u;

    // 0x188a98: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x188a98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x188a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x188A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188A9Cu;
        // 0x188aa0: 0xc5e0d52c  lwc1        $f0, -0x2AD4($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294956332)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188AA4u;
    // 0x188aa4: 0x0  nop
    ctx->pc = 0x188aa4u;
    // NOP
    ctx->pc = 0x188aa8u;
}
