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

// Function: sub_001B9CC0
// Address: 0x1b9cc0 - 0x1b9ce0
void sub_001B9CC0_0x1b9cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9CC0_0x1b9cc0");
#endif

    switch (ctx->pc) {
        case 0x1b9cc8u: goto label_1b9cc8;
        default: break;
    }

    ctx->pc = 0x1b9cc0u;

    // 0x1b9cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9CC0u;
        // 0x1b9cc4: 0xe48c0000  swc1        $f12, 0x0($a0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9CC8u;
label_1b9cc8:
    // 0x1b9cc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b9cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b9ccc: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1b9cccu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b9cd0: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1b9cd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1b9cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9CD4u;
        // 0x1b9cd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9CDCu;
    // 0x1b9cdc: 0x0  nop
    ctx->pc = 0x1b9cdcu;
    // NOP
    ctx->pc = 0x1b9ce0u;
}
