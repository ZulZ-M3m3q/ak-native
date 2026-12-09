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

// Function: sub_0013FD88
// Address: 0x13fd88 - 0x13fda8
void sub_0013FD88_0x13fd88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013FD88_0x13fd88");
#endif

    ctx->pc = 0x13fd88u;

    // 0x13fd88: 0x8f8e8c08  lw          $t6, -0x73F8($gp)
    ctx->pc = 0x13fd88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13fd8c: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x13FD8Cu;
    {
        const bool branch_taken_0x13fd8c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FD8Cu;
        // 0x13fd90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fd8c) {
            ctx->pc = 0x13FD9Cu;
            goto label_13fd9c;
        }
    }
    ctx->pc = 0x13FD94u;
    // 0x13fd94: 0x8dcf0180  lw          $t7, 0x180($t6)
    ctx->pc = 0x13fd94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 384)));
    // 0x13fd98: 0x2de20001  sltiu       $v0, $t7, 0x1
    ctx->pc = 0x13fd98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_13fd9c:
    // 0x13fd9c: 0x3e00008  jr          $ra
    ctx->pc = 0x13FD9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13FD9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13FDA4u;
    // 0x13fda4: 0x0  nop
    ctx->pc = 0x13fda4u;
    // NOP
    ctx->pc = 0x13fda8u;
}
