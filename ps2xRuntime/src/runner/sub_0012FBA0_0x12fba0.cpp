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

// Function: sub_0012FBA0
// Address: 0x12fba0 - 0x12fbc8
void sub_0012FBA0_0x12fba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FBA0_0x12fba0");
#endif

    ctx->pc = 0x12fba0u;

    // 0x12fba0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12fba0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12fba4: 0x8defa228  lw          $t7, -0x5DD8($t7)
    ctx->pc = 0x12fba4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A228u));
    // 0x12fba8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x12FBA8u;
    {
        const bool branch_taken_0x12fba8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12fba8) {
            ctx->pc = 0x12FBBCu;
            goto label_12fbbc;
        }
    }
    ctx->pc = 0x12FBB0u;
    // 0x12fbb0: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12fbb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12fbb4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12fbb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12fbb8: 0xa1cf00b9  sb          $t7, 0xB9($t6)
    ctx->pc = 0x12fbb8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 185), (uint8_t)GPR_U32(ctx, 15));
label_12fbbc:
    // 0x12fbbc: 0x3e00008  jr          $ra
    ctx->pc = 0x12FBBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FBBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12FBC4u;
    // 0x12fbc4: 0x0  nop
    ctx->pc = 0x12fbc4u;
    // NOP
    ctx->pc = 0x12fbc8u;
}
