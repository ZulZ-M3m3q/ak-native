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

// Function: sub_00248EC8
// Address: 0x248ec8 - 0x248ef0
void sub_00248EC8_0x248ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248EC8_0x248ec8");
#endif

    switch (ctx->pc) {
        case 0x248ee4u: goto label_248ee4;
        default: break;
    }

    ctx->pc = 0x248ec8u;

    // 0x248ec8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x248ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x248ecc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x248eccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x248ed0: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x248ED0u;
    {
        const bool branch_taken_0x248ed0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x248ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248ED0u;
        // 0x248ed4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248ed0) {
            ctx->pc = 0x248EE4u;
            goto label_248ee4;
        }
    }
    ctx->pc = 0x248ED8u;
    // 0x248ed8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x248ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x248edc: 0x8089c6e  j           func_2271B8
    ctx->pc = 0x248EDCu;
    ctx->pc = 0x248EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248EDCu;
    // 0x248ee0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    sub_002271B8_0x2271b8(rdram, ctx, runtime); return;
    ctx->pc = 0x248EE4u;
label_248ee4:
    // 0x248ee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x248ee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x248ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x248EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248EE8u;
        // 0x248eec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248EF0u;
}
