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

// Function: sub_001EAD30
// Address: 0x1ead30 - 0x1ead58
void sub_001EAD30_0x1ead30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EAD30_0x1ead30");
#endif

    switch (ctx->pc) {
        case 0x1ead48u: goto label_1ead48;
        default: break;
    }

    ctx->pc = 0x1ead30u;

    // 0x1ead30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ead30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ead34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ead34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ead38: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EAD38u;
    {
        const bool branch_taken_0x1ead38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAD38u;
        // 0x1ead3c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ead38) {
            ctx->pc = 0x1EAD4Cu;
            goto label_1ead4c;
        }
    }
    ctx->pc = 0x1EAD40u;
    // 0x1ead40: 0xc07fc8e  jal         func_1FF238
    ctx->pc = 0x1EAD40u;
    SET_GPR_U32(ctx, 31, 0x1EAD48u);
    ctx->pc = 0x1FF238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF238u, 0x1EAD40u, 0x1EAD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAD48u;
label_1ead48:
    // 0x1ead48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ead48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ead4c:
    // 0x1ead4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EAD4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EAD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAD4Cu;
        // 0x1ead50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAD4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAD54u;
    // 0x1ead54: 0x0  nop
    ctx->pc = 0x1ead54u;
    // NOP
    ctx->pc = 0x1ead58u;
}
