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

// Function: sub_00252358
// Address: 0x252358 - 0x252380
void sub_00252358_0x252358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252358_0x252358");
#endif

    switch (ctx->pc) {
        case 0x252358u: goto label_252358;
        case 0x25235cu: goto label_25235c;
        case 0x252360u: goto label_252360;
        case 0x252364u: goto label_252364;
        case 0x252368u: goto label_252368;
        case 0x25236cu: goto label_25236c;
        case 0x252370u: goto label_252370;
        case 0x252374u: goto label_252374;
        case 0x252378u: goto label_252378;
        case 0x25237cu: goto label_25237c;
        default: break;
    }

    ctx->pc = 0x252358u;

label_252358:
    // 0x252358: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x252358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_25235c:
    // 0x25235c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25235cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_252360:
    // 0x252360: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x252360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_252364:
    // 0x252364: 0x8dc20008  lw          $v0, 0x8($t6)
    ctx->pc = 0x252364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_252368:
    // 0x252368: 0x40f809  jalr        $v0
label_25236c:
    if (ctx->pc == 0x25236Cu) {
        ctx->pc = 0x252370u;
        goto label_252370;
    }
    ctx->pc = 0x252368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x252370u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252368u, 0x252370u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x252370u;
label_252370:
    // 0x252370: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x252370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_252374:
    // 0x252374: 0x3e00008  jr          $ra
label_252378:
    if (ctx->pc == 0x252378u) {
        ctx->pc = 0x252378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252374u;
        // 0x252378: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25237Cu;
        goto label_25237c;
    }
    ctx->pc = 0x252374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252374u;
        // 0x252378: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25237Cu;
label_25237c:
    // 0x25237c: 0x0  nop
    ctx->pc = 0x25237cu;
    // NOP
    ctx->pc = 0x252380u;
}
