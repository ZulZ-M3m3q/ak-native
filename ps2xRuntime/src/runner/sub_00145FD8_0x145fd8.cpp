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

// Function: sub_00145FD8
// Address: 0x145fd8 - 0x146000
void sub_00145FD8_0x145fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145FD8_0x145fd8");
#endif

    ctx->pc = 0x145fd8u;

    // 0x145fd8: 0x908f006c  lbu         $t7, 0x6C($a0)
    ctx->pc = 0x145fd8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 108)));
    // 0x145fdc: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x145fdcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x145fe0: 0x11ee0004  beq         $t7, $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x145FE0u;
    {
        const bool branch_taken_0x145fe0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x145fe0) {
            ctx->pc = 0x145FF4u;
            goto label_145ff4;
        }
    }
    ctx->pc = 0x145FE8u;
    // 0x145fe8: 0xa08e006c  sb          $t6, 0x6C($a0)
    ctx->pc = 0x145fe8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 108), (uint8_t)GPR_U32(ctx, 14));
    // 0x145fec: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x145fecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    // 0x145ff0: 0xac80004c  sw          $zero, 0x4C($a0)
    ctx->pc = 0x145ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 0));
label_145ff4:
    // 0x145ff4: 0x3e00008  jr          $ra
    ctx->pc = 0x145FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145FFCu;
    // 0x145ffc: 0x0  nop
    ctx->pc = 0x145ffcu;
    // NOP
    ctx->pc = 0x146000u;
}
