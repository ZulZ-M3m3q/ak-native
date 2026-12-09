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

// Function: sub_001303E8
// Address: 0x1303e8 - 0x130410
void sub_001303E8_0x1303e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001303E8_0x1303e8");
#endif

    ctx->pc = 0x1303e8u;

    // 0x1303e8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1303e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1303ec: 0x8defa388  lw          $t7, -0x5C78($t7)
    ctx->pc = 0x1303ecu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A388u));
    // 0x1303f0: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1303F0u;
    {
        const bool branch_taken_0x1303f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1303f0) {
            ctx->pc = 0x130404u;
            goto label_130404;
        }
    }
    ctx->pc = 0x1303F8u;
    // 0x1303f8: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x1303f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x1303fc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1303fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x130400: 0xa1cf0004  sb          $t7, 0x4($t6)
    ctx->pc = 0x130400u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4), (uint8_t)GPR_U32(ctx, 15));
label_130404:
    // 0x130404: 0x3e00008  jr          $ra
    ctx->pc = 0x130404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13040Cu;
    // 0x13040c: 0x0  nop
    ctx->pc = 0x13040cu;
    // NOP
    ctx->pc = 0x130410u;
}
