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

// Function: sub_00143808
// Address: 0x143808 - 0x143828
void sub_00143808_0x143808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143808_0x143808");
#endif

    ctx->pc = 0x143808u;

    // 0x143808: 0x8f8f8d28  lw          $t7, -0x72D8($gp)
    ctx->pc = 0x143808u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937896)));
    // 0x14380c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x14380Cu;
    {
        const bool branch_taken_0x14380c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x14380c) {
            ctx->pc = 0x143820u;
            goto label_143820;
        }
    }
    ctx->pc = 0x143814u;
    // 0x143814: 0xe5ee0074  swc1        $f14, 0x74($t7)
    ctx->pc = 0x143814u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 116), bits); }
    // 0x143818: 0xe5ec006c  swc1        $f12, 0x6C($t7)
    ctx->pc = 0x143818u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 108), bits); }
    // 0x14381c: 0xe5ed0070  swc1        $f13, 0x70($t7)
    ctx->pc = 0x14381cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 112), bits); }
label_143820:
    // 0x143820: 0x3e00008  jr          $ra
    ctx->pc = 0x143820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143828u;
}
