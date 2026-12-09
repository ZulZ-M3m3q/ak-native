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

// Function: sub_00130608
// Address: 0x130608 - 0x130630
void sub_00130608_0x130608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130608_0x130608");
#endif

    ctx->pc = 0x130608u;

    // 0x130608: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x130608u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x13060c: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x13060cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x130610: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x130610u;
    {
        const bool branch_taken_0x130610 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x130610) {
            ctx->pc = 0x130624u;
            goto label_130624;
        }
    }
    ctx->pc = 0x130618u;
    // 0x130618: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x130618u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x13061c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x13061cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x130620: 0xa1cf000d  sb          $t7, 0xD($t6)
    ctx->pc = 0x130620u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 13), (uint8_t)GPR_U32(ctx, 15));
label_130624:
    // 0x130624: 0x3e00008  jr          $ra
    ctx->pc = 0x130624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13062Cu;
    // 0x13062c: 0x0  nop
    ctx->pc = 0x13062cu;
    // NOP
    ctx->pc = 0x130630u;
}
