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

// Function: sub_0025C638
// Address: 0x25c638 - 0x25c660
void sub_0025C638_0x25c638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C638_0x25c638");
#endif

    switch (ctx->pc) {
        case 0x25c650u: goto label_25c650;
        default: break;
    }

    ctx->pc = 0x25c638u;

    // 0x25c638: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25c638u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25c63c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25c63cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25c640: 0x25ef9c70  addiu       $t7, $t7, -0x6390
    ctx->pc = 0x25c640u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941808));
    // 0x25c644: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25c644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25c648: 0xc07c2d2  jal         func_1F0B48
    ctx->pc = 0x25C648u;
    SET_GPR_U32(ctx, 31, 0x25C650u);
    ctx->pc = 0x25C64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C648u;
    // 0x25c64c: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0B48u, 0x25C648u, 0x25C650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C650u;
label_25c650:
    // 0x25c650: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25c650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c654: 0x3e00008  jr          $ra
    ctx->pc = 0x25C654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C654u;
        // 0x25c658: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C65Cu;
    // 0x25c65c: 0x0  nop
    ctx->pc = 0x25c65cu;
    // NOP
    ctx->pc = 0x25c660u;
}
