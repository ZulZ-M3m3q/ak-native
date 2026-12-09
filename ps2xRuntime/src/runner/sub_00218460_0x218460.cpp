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

// Function: sub_00218460
// Address: 0x218460 - 0x218490
void sub_00218460_0x218460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218460_0x218460");
#endif

    switch (ctx->pc) {
        case 0x218480u: goto label_218480;
        default: break;
    }

    ctx->pc = 0x218460u;

    // 0x218460: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x218460u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x218464: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x218464u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x218468: 0x25ce5da0  addiu       $t6, $t6, 0x5DA0
    ctx->pc = 0x218468u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 23968));
    // 0x21846c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21846cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x218470: 0x25cd0050  addiu       $t5, $t6, 0x50
    ctx->pc = 0x218470u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 80));
    // 0x218474: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x218474u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x218478: 0xc04e21e  jal         func_138878
    ctx->pc = 0x218478u;
    SET_GPR_U32(ctx, 31, 0x218480u);
    ctx->pc = 0x21847Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218478u;
    // 0x21847c: 0xac8d0010  sw          $t5, 0x10($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x218478u, 0x218480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218480u;
label_218480:
    // 0x218480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x218480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218484: 0x3e00008  jr          $ra
    ctx->pc = 0x218484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218484u;
        // 0x218488: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21848Cu;
    // 0x21848c: 0x0  nop
    ctx->pc = 0x21848cu;
    // NOP
    ctx->pc = 0x218490u;
}
