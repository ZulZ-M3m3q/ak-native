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

// Function: sub_0014C948
// Address: 0x14c948 - 0x14c960
void sub_0014C948_0x14c948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C948_0x14c948");
#endif

    ctx->pc = 0x14c948u;

    // 0x14c948: 0x8c8f0058  lw          $t7, 0x58($a0)
    ctx->pc = 0x14c948u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x14c94c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x14c94cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14c950: 0xae2821  addu        $a1, $a1, $t6
    ctx->pc = 0x14c950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    // 0x14c954: 0x3e00008  jr          $ra
    ctx->pc = 0x14C954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14C958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C954u;
        // 0x14c958: 0x90a20030  lbu         $v0, 0x30($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C95Cu;
    // 0x14c95c: 0x0  nop
    ctx->pc = 0x14c95cu;
    // NOP
    ctx->pc = 0x14c960u;
}
