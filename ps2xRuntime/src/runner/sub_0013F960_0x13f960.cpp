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

// Function: sub_0013F960
// Address: 0x13f960 - 0x13f978
void sub_0013F960_0x13f960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F960_0x13f960");
#endif

    ctx->pc = 0x13f960u;

    // 0x13f960: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13f960u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f964: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x13F964u;
    {
        const bool branch_taken_0x13f964 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F964u;
        // 0x13f968: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f964) {
            ctx->pc = 0x13F970u;
            goto label_13f970;
        }
    }
    ctx->pc = 0x13F96Cu;
    // 0x13f96c: 0x91e20058  lbu         $v0, 0x58($t7)
    ctx->pc = 0x13f96cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 88)));
label_13f970:
    // 0x13f970: 0x3e00008  jr          $ra
    ctx->pc = 0x13F970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F978u;
}
