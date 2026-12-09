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

// Function: sub_002176B0
// Address: 0x2176b0 - 0x2176e8
void sub_002176B0_0x2176b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002176B0_0x2176b0");
#endif

    switch (ctx->pc) {
        case 0x2176dcu: goto label_2176dc;
        default: break;
    }

    ctx->pc = 0x2176b0u;

    // 0x2176b0: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x2176b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2176b4: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x2176B4u;
    {
        const bool branch_taken_0x2176b4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x2176b4) {
            ctx->pc = 0x2176DCu;
            goto label_2176dc;
        }
    }
    ctx->pc = 0x2176BCu;
    // 0x2176bc: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x2176bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x2176c0: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x2176c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x2176c4: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x2176C4u;
    {
        const bool branch_taken_0x2176c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x2176c4) {
            ctx->pc = 0x2176DCu;
            goto label_2176dc;
        }
    }
    ctx->pc = 0x2176CCu;
    // 0x2176cc: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x2176ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x2176d0: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x2176d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x2176d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2176D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2176D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2176D4u;
        // 0x2176d8: 0x1cf1021  addu        $v0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2176D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2176DCu;
label_2176dc:
    // 0x2176dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2176DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2176E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2176DCu;
        // 0x2176e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2176DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2176E4u;
    // 0x2176e4: 0x0  nop
    ctx->pc = 0x2176e4u;
    // NOP
    ctx->pc = 0x2176e8u;
}
