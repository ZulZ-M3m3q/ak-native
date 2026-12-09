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

// Function: sub_0012FEA8
// Address: 0x12fea8 - 0x12fed0
void sub_0012FEA8_0x12fea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FEA8_0x12fea8");
#endif

    ctx->pc = 0x12fea8u;

    // 0x12fea8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12fea8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12feac: 0x8defa378  lw          $t7, -0x5C88($t7)
    ctx->pc = 0x12feacu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A378u));
    // 0x12feb0: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x12FEB0u;
    {
        const bool branch_taken_0x12feb0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12feb0) {
            ctx->pc = 0x12FEC4u;
            goto label_12fec4;
        }
    }
    ctx->pc = 0x12FEB8u;
    // 0x12feb8: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12feb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12febc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12febcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12fec0: 0xa1cf0004  sb          $t7, 0x4($t6)
    ctx->pc = 0x12fec0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4), (uint8_t)GPR_U32(ctx, 15));
label_12fec4:
    // 0x12fec4: 0x3e00008  jr          $ra
    ctx->pc = 0x12FEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FEC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12FECCu;
    // 0x12fecc: 0x0  nop
    ctx->pc = 0x12feccu;
    // NOP
    ctx->pc = 0x12fed0u;
}
