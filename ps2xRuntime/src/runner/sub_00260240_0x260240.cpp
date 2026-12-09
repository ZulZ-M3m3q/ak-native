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

// Function: sub_00260240
// Address: 0x260240 - 0x260268
void sub_00260240_0x260240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260240_0x260240");
#endif

    switch (ctx->pc) {
        case 0x260240u: goto label_260240;
        case 0x260244u: goto label_260244;
        case 0x260248u: goto label_260248;
        case 0x26024cu: goto label_26024c;
        case 0x260250u: goto label_260250;
        case 0x260254u: goto label_260254;
        case 0x260258u: goto label_260258;
        case 0x26025cu: goto label_26025c;
        case 0x260260u: goto label_260260;
        case 0x260264u: goto label_260264;
        default: break;
    }

    ctx->pc = 0x260240u;

label_260240:
    // 0x260240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x260240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_260244:
    // 0x260244: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x260244u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_260248:
    // 0x260248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x260248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_26024c:
    // 0x26024c: 0x8dc20020  lw          $v0, 0x20($t6)
    ctx->pc = 0x26024cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
label_260250:
    // 0x260250: 0x40f809  jalr        $v0
label_260254:
    if (ctx->pc == 0x260254u) {
        ctx->pc = 0x260258u;
        goto label_260258;
    }
    ctx->pc = 0x260250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x260258u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260250u, 0x260258u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x260258u;
label_260258:
    // 0x260258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x260258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26025c:
    // 0x26025c: 0x3e00008  jr          $ra
label_260260:
    if (ctx->pc == 0x260260u) {
        ctx->pc = 0x260260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26025Cu;
        // 0x260260: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260264u;
        goto label_260264;
    }
    ctx->pc = 0x26025Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26025Cu;
        // 0x260260: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26025Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260264u;
label_260264:
    // 0x260264: 0x0  nop
    ctx->pc = 0x260264u;
    // NOP
    ctx->pc = 0x260268u;
}
