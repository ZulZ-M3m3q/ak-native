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

// Function: sub_001FD5A0
// Address: 0x1fd5a0 - 0x1fd5b0
void sub_001FD5A0_0x1fd5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD5A0_0x1fd5a0");
#endif

    ctx->pc = 0x1fd5a0u;

    // 0x1fd5a0: 0x4820001  bltzl       $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FD5A0u;
    {
        const bool branch_taken_0x1fd5a0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1fd5a0) {
            ctx->pc = 0x1FD5A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD5A0u;
            // 0x1fd5a4: 0x42023  negu        $a0, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD5A8u;
            goto label_1fd5a8;
        }
    }
    ctx->pc = 0x1FD5A8u;
label_1fd5a8:
    // 0x1fd5a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD5A8u;
        // 0x1fd5ac: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD5A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD5B0u;
}
