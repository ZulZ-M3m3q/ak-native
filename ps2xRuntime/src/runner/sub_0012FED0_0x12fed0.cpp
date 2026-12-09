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

// Function: sub_0012FED0
// Address: 0x12fed0 - 0x12ff00
void sub_0012FED0_0x12fed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FED0_0x12fed0");
#endif

    switch (ctx->pc) {
        case 0x12fef4u: goto label_12fef4;
        default: break;
    }

    ctx->pc = 0x12fed0u;

    // 0x12fed0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12fed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12fed4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12fed4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12fed8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12fed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12fedc: 0x8defa378  lw          $t7, -0x5C88($t7)
    ctx->pc = 0x12fedcu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A378u));
    // 0x12fee0: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x12FEE0u;
    {
        const bool branch_taken_0x12fee0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FEE0u;
        // 0x12fee4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fee0) {
            ctx->pc = 0x12FEF4u;
            goto label_12fef4;
        }
    }
    ctx->pc = 0x12FEE8u;
    // 0x12fee8: 0x8de40040  lw          $a0, 0x40($t7)
    ctx->pc = 0x12fee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12feec: 0x804b1dc  j           func_12C770
    ctx->pc = 0x12FEECu;
    ctx->pc = 0x12FEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FEECu;
    // 0x12fef0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C770u, 0x12FEECu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x12FEF4u;
label_12fef4:
    // 0x12fef4: 0x3e00008  jr          $ra
    ctx->pc = 0x12FEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12FEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FEF4u;
        // 0x12fef8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FEF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12FEFCu;
    // 0x12fefc: 0x0  nop
    ctx->pc = 0x12fefcu;
    // NOP
    ctx->pc = 0x12ff00u;
}
