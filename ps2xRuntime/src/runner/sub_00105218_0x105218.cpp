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

// Function: sub_00105218
// Address: 0x105218 - 0x105240
void sub_00105218_0x105218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105218_0x105218");
#endif

    switch (ctx->pc) {
        case 0x105228u: goto label_105228;
        default: break;
    }

    ctx->pc = 0x105218u;

    // 0x105218: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x105218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10521c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10521cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x105220: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x105220u;
    SET_GPR_U32(ctx, 31, 0x105228u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x105220u, 0x105228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105228u;
label_105228:
    // 0x105228: 0x8c420088  lw          $v0, 0x88($v0)
    ctx->pc = 0x105228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x10522c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10522cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105230: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x105230u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x105234: 0x3e00008  jr          $ra
    ctx->pc = 0x105234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105234u;
        // 0x105238: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10523Cu;
    // 0x10523c: 0x0  nop
    ctx->pc = 0x10523cu;
    // NOP
    ctx->pc = 0x105240u;
}
