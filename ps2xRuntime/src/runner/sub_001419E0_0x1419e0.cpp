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

// Function: sub_001419E0
// Address: 0x1419e0 - 0x141a30
void sub_001419E0_0x1419e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001419E0_0x1419e0");
#endif

    ctx->pc = 0x1419e0u;

    // 0x1419e0: 0x8f8f8c88  lw          $t7, -0x7378($gp)
    ctx->pc = 0x1419e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x1419e4: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1419E4u;
    {
        const bool branch_taken_0x1419e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1419e4) {
            ctx->pc = 0x1419E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1419E4u;
            // 0x1419e8: 0xade40078  sw          $a0, 0x78($t7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 15), 120), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1419ECu;
            goto label_1419ec;
        }
    }
    ctx->pc = 0x1419ECu;
label_1419ec:
    // 0x1419ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1419ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1419ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1419F4u;
    // 0x1419f4: 0x0  nop
    ctx->pc = 0x1419f4u;
    // NOP
    // 0x1419f8: 0x8f8f8c88  lw          $t7, -0x7378($gp)
    ctx->pc = 0x1419f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x1419fc: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1419FCu;
    {
        const bool branch_taken_0x1419fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1419fc) {
            ctx->pc = 0x141A00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1419FCu;
            // 0x141a00: 0xade4007c  sw          $a0, 0x7C($t7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 15), 124), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x141A04u;
            goto label_141a04;
        }
    }
    ctx->pc = 0x141A04u;
label_141a04:
    // 0x141a04: 0x3e00008  jr          $ra
    ctx->pc = 0x141A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141A0Cu;
    // 0x141a0c: 0x0  nop
    ctx->pc = 0x141a0cu;
    // NOP
    // 0x141a10: 0x8f8f8c88  lw          $t7, -0x7378($gp)
    ctx->pc = 0x141a10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141a14: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x141A14u;
    {
        const bool branch_taken_0x141a14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x141a14) {
            ctx->pc = 0x141A24u;
            goto label_141a24;
        }
    }
    ctx->pc = 0x141A1Cu;
    // 0x141a1c: 0xade50074  sw          $a1, 0x74($t7)
    ctx->pc = 0x141a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 116), GPR_U32(ctx, 5));
    // 0x141a20: 0xade40070  sw          $a0, 0x70($t7)
    ctx->pc = 0x141a20u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 112), GPR_U32(ctx, 4));
label_141a24:
    // 0x141a24: 0x3e00008  jr          $ra
    ctx->pc = 0x141A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141A2Cu;
    // 0x141a2c: 0x0  nop
    ctx->pc = 0x141a2cu;
    // NOP
    ctx->pc = 0x141a30u;
}
