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

// Function: sub_00123FD8
// Address: 0x123fd8 - 0x123ff8
void sub_00123FD8_0x123fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123FD8_0x123fd8");
#endif

    ctx->pc = 0x123fd8u;

    // 0x123fd8: 0x8f8f86b8  lw          $t7, -0x7948($gp)
    ctx->pc = 0x123fd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936248)));
    // 0x123fdc: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x123FDCu;
    {
        const bool branch_taken_0x123fdc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x123FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123FDCu;
        // 0x123fe0: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123fdc) {
            ctx->pc = 0x123FECu;
            goto label_123fec;
        }
    }
    ctx->pc = 0x123FE4u;
    // 0x123fe4: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x123fe4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x123fe8: 0x91ee00cc  lbu         $t6, 0xCC($t7)
    ctx->pc = 0x123fe8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 204)));
label_123fec:
    // 0x123fec: 0x3e00008  jr          $ra
    ctx->pc = 0x123FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123FECu;
        // 0x123ff0: 0xacae0000  sw          $t6, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123FF4u;
    // 0x123ff4: 0x0  nop
    ctx->pc = 0x123ff4u;
    // NOP
    ctx->pc = 0x123ff8u;
}
