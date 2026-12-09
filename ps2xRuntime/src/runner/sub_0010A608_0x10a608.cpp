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

// Function: sub_0010A608
// Address: 0x10a608 - 0x10a628
void sub_0010A608_0x10a608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A608_0x10a608");
#endif

    ctx->pc = 0x10a608u;

    // 0x10a608: 0x8f8e8284  lw          $t6, -0x7D7C($gp)
    ctx->pc = 0x10a608u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935172)));
    // 0x10a60c: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x10A60Cu;
    {
        const bool branch_taken_0x10a60c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A60Cu;
        // 0x10a610: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a60c) {
            ctx->pc = 0x10A61Cu;
            goto label_10a61c;
        }
    }
    ctx->pc = 0x10A614u;
    // 0x10a614: 0x8dcf003c  lw          $t7, 0x3C($t6)
    ctx->pc = 0x10a614u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 60)));
    // 0x10a618: 0x2de20001  sltiu       $v0, $t7, 0x1
    ctx->pc = 0x10a618u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_10a61c:
    // 0x10a61c: 0x3e00008  jr          $ra
    ctx->pc = 0x10A61Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A61Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A624u;
    // 0x10a624: 0x0  nop
    ctx->pc = 0x10a624u;
    // NOP
    ctx->pc = 0x10a628u;
}
