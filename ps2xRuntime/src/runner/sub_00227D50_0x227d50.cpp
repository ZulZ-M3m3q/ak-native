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

// Function: sub_00227D50
// Address: 0x227d50 - 0x227d70
void sub_00227D50_0x227d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227D50_0x227d50");
#endif

    switch (ctx->pc) {
        case 0x227d60u: goto label_227d60;
        default: break;
    }

    ctx->pc = 0x227d50u;

    // 0x227d50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x227d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x227d54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x227d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x227d58: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x227D58u;
    SET_GPR_U32(ctx, 31, 0x227D60u);
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x227D58u, 0x227D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227D60u;
label_227d60:
    // 0x227d60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x227d60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x227d64: 0x3e00008  jr          $ra
    ctx->pc = 0x227D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227D64u;
        // 0x227d68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227D6Cu;
    // 0x227d6c: 0x0  nop
    ctx->pc = 0x227d6cu;
    // NOP
    ctx->pc = 0x227d70u;
}
