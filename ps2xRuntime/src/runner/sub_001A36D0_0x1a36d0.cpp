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

// Function: sub_001A36D0
// Address: 0x1a36d0 - 0x1a36f8
void sub_001A36D0_0x1a36d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A36D0_0x1a36d0");
#endif

    ctx->pc = 0x1a36d0u;

    // 0x1a36d0: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A36D0u;
    {
        const bool branch_taken_0x1a36d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A36D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A36D0u;
        // 0x1a36d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a36d0) {
            ctx->pc = 0x1A36ECu;
            goto label_1a36ec;
        }
    }
    ctx->pc = 0x1A36D8u;
    // 0x1a36d8: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1a36d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x1a36dc: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x1a36dcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x1a36e0: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a36e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a36e4: 0xaf7824  and         $t7, $a1, $t7
    ctx->pc = 0x1a36e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & GPR_U64(ctx, 15));
    // 0x1a36e8: 0x1ee1025  or          $v0, $t7, $t6
    ctx->pc = 0x1a36e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1a36ec:
    // 0x1a36ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1A36ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A36ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A36F4u;
    // 0x1a36f4: 0x0  nop
    ctx->pc = 0x1a36f4u;
    // NOP
    ctx->pc = 0x1a36f8u;
}
