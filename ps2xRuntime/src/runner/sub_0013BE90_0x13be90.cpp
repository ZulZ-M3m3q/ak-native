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

// Function: sub_0013BE90
// Address: 0x13be90 - 0x13bec8
void sub_0013BE90_0x13be90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013BE90_0x13be90");
#endif

    switch (ctx->pc) {
        case 0x13beb4u: goto label_13beb4;
        default: break;
    }

    ctx->pc = 0x13be90u;

    // 0x13be90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13be90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13be94: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13be94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13be98: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13be98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x13be9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x13be9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bea0: 0x8c8f0060  lw          $t7, 0x60($a0)
    ctx->pc = 0x13bea0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x13bea4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x13BEA4u;
    {
        const bool branch_taken_0x13bea4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BEA4u;
        // 0x13bea8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bea4) {
            ctx->pc = 0x13BEB8u;
            goto label_13beb8;
        }
    }
    ctx->pc = 0x13BEACu;
    // 0x13beac: 0xc0598dc  jal         func_166370
    ctx->pc = 0x13BEACu;
    SET_GPR_U32(ctx, 31, 0x13BEB4u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x13BEACu, 0x13BEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BEB4u;
label_13beb4:
    // 0x13beb4: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x13beb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
label_13beb8:
    // 0x13beb8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13beb8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13bebc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13bebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13bec0: 0x3e00008  jr          $ra
    ctx->pc = 0x13BEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13BEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BEC0u;
        // 0x13bec4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BEC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13BEC8u;
}
