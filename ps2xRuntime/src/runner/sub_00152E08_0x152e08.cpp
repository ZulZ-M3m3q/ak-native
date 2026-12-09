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

// Function: sub_00152E08
// Address: 0x152e08 - 0x152e38
void sub_00152E08_0x152e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00152E08_0x152e08");
#endif

    switch (ctx->pc) {
        case 0x152e2cu: goto label_152e2c;
        default: break;
    }

    ctx->pc = 0x152e08u;

    // 0x152e08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x152e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x152e0c: 0x240f000d  addiu       $t7, $zero, 0xD
    ctx->pc = 0x152e0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x152e10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x152e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x152e14: 0x8c8e0040  lw          $t6, 0x40($a0)
    ctx->pc = 0x152e14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x152e18: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x152E18u;
    {
        const bool branch_taken_0x152e18 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x152E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152E18u;
        // 0x152e1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152e18) {
            ctx->pc = 0x152E2Cu;
            goto label_152e2c;
        }
    }
    ctx->pc = 0x152E20u;
    // 0x152e20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x152e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x152e24: 0x804276a  j           func_109DA8
    ctx->pc = 0x152E24u;
    ctx->pc = 0x152E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152E24u;
    // 0x152e28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109DA8u;
    sub_00109DA8_0x109da8(rdram, ctx, runtime); return;
    ctx->pc = 0x152E2Cu;
label_152e2c:
    // 0x152e2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x152e2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x152e30: 0x3e00008  jr          $ra
    ctx->pc = 0x152E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x152E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152E30u;
        // 0x152e34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152E30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152E38u;
}
