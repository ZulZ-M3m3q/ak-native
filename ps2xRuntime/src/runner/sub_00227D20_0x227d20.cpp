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

// Function: sub_00227D20
// Address: 0x227d20 - 0x227d50
void sub_00227D20_0x227d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227D20_0x227d20");
#endif

    switch (ctx->pc) {
        case 0x227d44u: goto label_227d44;
        default: break;
    }

    ctx->pc = 0x227d20u;

    // 0x227d20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x227d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x227d24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x227d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x227d28: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x227d28u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x227d2c: 0x25aeffff  addiu       $t6, $t5, -0x1
    ctx->pc = 0x227d2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x227d30: 0x1da00004  bgtz        $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x227D30u;
    {
        const bool branch_taken_0x227d30 = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x227D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227D30u;
        // 0x227d34: 0xac8e0008  sw          $t6, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227d30) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x227D38u;
    // 0x227d38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x227d38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x227d3c: 0x8089f54  j           func_227D50
    ctx->pc = 0x227D3Cu;
    ctx->pc = 0x227D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227D3Cu;
    // 0x227d40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D50u;
    sub_00227D50_0x227d50(rdram, ctx, runtime); return;
    ctx->pc = 0x227D44u;
label_227d44:
    // 0x227d44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x227d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x227d48: 0x3e00008  jr          $ra
    ctx->pc = 0x227D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227D48u;
        // 0x227d4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227D50u;
}
