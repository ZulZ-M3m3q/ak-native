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

// Function: sub_0013E1A0
// Address: 0x13e1a0 - 0x13e1d0
void sub_0013E1A0_0x13e1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E1A0_0x13e1a0");
#endif

    switch (ctx->pc) {
        case 0x13e1c4u: goto label_13e1c4;
        default: break;
    }

    ctx->pc = 0x13e1a0u;

    // 0x13e1a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13e1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13e1a4: 0x8f8f8bc8  lw          $t7, -0x7438($gp)
    ctx->pc = 0x13e1a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937544)));
    // 0x13e1a8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x13e1a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e1ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13e1acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13e1b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13e1b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e1b4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x13E1B4u;
    {
        const bool branch_taken_0x13e1b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E1B4u;
        // 0x13e1b8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e1b4) {
            ctx->pc = 0x13E1C4u;
            goto label_13e1c4;
        }
    }
    ctx->pc = 0x13E1BCu;
    // 0x13e1bc: 0xc04f554  jal         func_13D550
    ctx->pc = 0x13E1BCu;
    SET_GPR_U32(ctx, 31, 0x13E1C4u);
    ctx->pc = 0x13D550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D550u, 0x13E1BCu, 0x13E1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E1C4u;
label_13e1c4:
    // 0x13e1c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13e1c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e1c8: 0x3e00008  jr          $ra
    ctx->pc = 0x13E1C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E1C8u;
        // 0x13e1cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E1C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E1D0u;
}
