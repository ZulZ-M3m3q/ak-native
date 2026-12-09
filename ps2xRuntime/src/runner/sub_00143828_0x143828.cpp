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

// Function: sub_00143828
// Address: 0x143828 - 0x143848
void sub_00143828_0x143828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143828_0x143828");
#endif

    ctx->pc = 0x143828u;

    // 0x143828: 0x8f8f8d28  lw          $t7, -0x72D8($gp)
    ctx->pc = 0x143828u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937896)));
    // 0x14382c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14382Cu;
    {
        const bool branch_taken_0x14382c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x14382c) {
            ctx->pc = 0x14383Cu;
            goto label_14383c;
        }
    }
    ctx->pc = 0x143834u;
    // 0x143834: 0xe5ec007c  swc1        $f12, 0x7C($t7)
    ctx->pc = 0x143834u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 124), bits); }
    // 0x143838: 0xe5ec0078  swc1        $f12, 0x78($t7)
    ctx->pc = 0x143838u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 120), bits); }
label_14383c:
    // 0x14383c: 0x3e00008  jr          $ra
    ctx->pc = 0x14383Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14383Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143844u;
    // 0x143844: 0x0  nop
    ctx->pc = 0x143844u;
    // NOP
    ctx->pc = 0x143848u;
}
