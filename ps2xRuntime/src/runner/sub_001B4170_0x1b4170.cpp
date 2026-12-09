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

// Function: sub_001B4170
// Address: 0x1b4170 - 0x1b4198
void sub_001B4170_0x1b4170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4170_0x1b4170");
#endif

    switch (ctx->pc) {
        case 0x1b4188u: goto label_1b4188;
        default: break;
    }

    ctx->pc = 0x1b4170u;

    // 0x1b4170: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b4170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b4174: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x1b4174u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
    // 0x1b4178: 0xac860008  sw          $a2, 0x8($a0)
    ctx->pc = 0x1b4178u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
    // 0x1b417c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b417cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b4180: 0xc06d1dc  jal         func_1B4770
    ctx->pc = 0x1B4180u;
    SET_GPR_U32(ctx, 31, 0x1B4188u);
    ctx->pc = 0x1B4184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4180u;
    // 0x1b4184: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4770u, 0x1B4180u, 0x1B4188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4188u;
label_1b4188:
    // 0x1b4188: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b4188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b418c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b418cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4190: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4190u;
        // 0x1b4194: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4198u;
}
