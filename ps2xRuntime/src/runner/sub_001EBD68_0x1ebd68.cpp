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

// Function: sub_001EBD68
// Address: 0x1ebd68 - 0x1ebd90
void sub_001EBD68_0x1ebd68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBD68_0x1ebd68");
#endif

    switch (ctx->pc) {
        case 0x1ebd80u: goto label_1ebd80;
        default: break;
    }

    ctx->pc = 0x1ebd68u;

    // 0x1ebd68: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ebd68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ebd6c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebd6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebd70: 0x25ef9a60  addiu       $t7, $t7, -0x65A0
    ctx->pc = 0x1ebd70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941280));
    // 0x1ebd74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ebd74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ebd78: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EBD78u;
    SET_GPR_U32(ctx, 31, 0x1EBD80u);
    ctx->pc = 0x1EBD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBD78u;
    // 0x1ebd7c: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EBD78u, 0x1EBD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBD80u;
label_1ebd80:
    // 0x1ebd80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ebd80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebd84: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBD84u;
        // 0x1ebd88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBD84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBD8Cu;
    // 0x1ebd8c: 0x0  nop
    ctx->pc = 0x1ebd8cu;
    // NOP
    ctx->pc = 0x1ebd90u;
}
