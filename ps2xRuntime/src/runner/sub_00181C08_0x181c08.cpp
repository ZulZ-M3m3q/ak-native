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

// Function: sub_00181C08
// Address: 0x181c08 - 0x181c28
void sub_00181C08_0x181c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181C08_0x181c08");
#endif

    switch (ctx->pc) {
        case 0x181c1cu: goto label_181c1c;
        default: break;
    }

    ctx->pc = 0x181c08u;

    // 0x181c08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x181c0c: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x181c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x181c10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x181c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x181c14: 0xc0633fe  jal         func_18CFF8
    ctx->pc = 0x181C14u;
    SET_GPR_U32(ctx, 31, 0x181C1Cu);
    ctx->pc = 0x18CFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CFF8u, 0x181C14u, 0x181C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181C1Cu;
label_181c1c:
    // 0x181c1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x181c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181c20: 0x3e00008  jr          $ra
    ctx->pc = 0x181C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181C20u;
        // 0x181c24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181C28u;
}
