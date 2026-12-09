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

// Function: sub_0024D2E0
// Address: 0x24d2e0 - 0x24d308
void sub_0024D2E0_0x24d2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D2E0_0x24d2e0");
#endif

    switch (ctx->pc) {
        case 0x24d300u: goto label_24d300;
        default: break;
    }

    ctx->pc = 0x24d2e0u;

    // 0x24d2e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24d2e4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24d2e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24d2e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24d2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24d2ec: 0x8dcdfffc  lw          $t5, -0x4($t6)
    ctx->pc = 0x24d2ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967292)));
    // 0x24d2f0: 0x5a00003  bltz        $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x24D2F0u;
    {
        const bool branch_taken_0x24d2f0 = (GPR_S64(ctx, 13) < 0);
        ctx->pc = 0x24D2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D2F0u;
        // 0x24d2f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d2f0) {
            ctx->pc = 0x24D300u;
            goto label_24d300;
        }
    }
    ctx->pc = 0x24D2F8u;
    // 0x24d2f8: 0x8093578  j           func_24D5E0
    ctx->pc = 0x24D2F8u;
    ctx->pc = 0x24D2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D2F8u;
    // 0x24d2fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D5E0u;
    sub_0024D5E0_0x24d5e0(rdram, ctx, runtime); return;
    ctx->pc = 0x24D300u;
label_24d300:
    // 0x24d300: 0x3e00008  jr          $ra
    ctx->pc = 0x24D300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D300u;
        // 0x24d304: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D308u;
}
