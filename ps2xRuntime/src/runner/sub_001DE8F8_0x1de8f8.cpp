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

// Function: sub_001DE8F8
// Address: 0x1de8f8 - 0x1de920
void sub_001DE8F8_0x1de8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE8F8_0x1de8f8");
#endif

    switch (ctx->pc) {
        case 0x1de90cu: goto label_1de90c;
        default: break;
    }

    ctx->pc = 0x1de8f8u;

    // 0x1de8f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1de8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1de8fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1de8fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1de900: 0x8c840040  lw          $a0, 0x40($a0)
    ctx->pc = 0x1de900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x1de904: 0xc079394  jal         func_1E4E50
    ctx->pc = 0x1DE904u;
    SET_GPR_U32(ctx, 31, 0x1DE90Cu);
    ctx->pc = 0x1DE908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE904u;
    // 0x1de908: 0x24840068  addiu       $a0, $a0, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4E50u, 0x1DE904u, 0x1DE90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE90Cu;
label_1de90c:
    // 0x1de90c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1de90cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de910: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1de910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1de914: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE914u;
        // 0x1de918: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE91Cu;
    // 0x1de91c: 0x0  nop
    ctx->pc = 0x1de91cu;
    // NOP
    ctx->pc = 0x1de920u;
}
