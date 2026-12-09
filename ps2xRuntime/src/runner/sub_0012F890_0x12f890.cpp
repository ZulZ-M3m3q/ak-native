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

// Function: sub_0012F890
// Address: 0x12f890 - 0x12f8b8
void sub_0012F890_0x12f890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F890_0x12f890");
#endif

    ctx->pc = 0x12f890u;

    // 0x12f890: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12f890u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12f894: 0x8defa228  lw          $t7, -0x5DD8($t7)
    ctx->pc = 0x12f894u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A228u));
    // 0x12f898: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x12F898u;
    {
        const bool branch_taken_0x12f898 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f898) {
            ctx->pc = 0x12F8ACu;
            goto label_12f8ac;
        }
    }
    ctx->pc = 0x12F8A0u;
    // 0x12f8a0: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12f8a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12f8a4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12f8a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12f8a8: 0xa1cf00c8  sb          $t7, 0xC8($t6)
    ctx->pc = 0x12f8a8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 200), (uint8_t)GPR_U32(ctx, 15));
label_12f8ac:
    // 0x12f8ac: 0x3e00008  jr          $ra
    ctx->pc = 0x12F8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F8ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F8B4u;
    // 0x12f8b4: 0x0  nop
    ctx->pc = 0x12f8b4u;
    // NOP
    ctx->pc = 0x12f8b8u;
}
