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

// Function: sub_002176E8
// Address: 0x2176e8 - 0x217720
void sub_002176E8_0x2176e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002176E8_0x2176e8");
#endif

    switch (ctx->pc) {
        case 0x217714u: goto label_217714;
        default: break;
    }

    ctx->pc = 0x2176e8u;

    // 0x2176e8: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x2176e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2176ec: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x2176ECu;
    {
        const bool branch_taken_0x2176ec = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x2176ec) {
            ctx->pc = 0x217714u;
            goto label_217714;
        }
    }
    ctx->pc = 0x2176F4u;
    // 0x2176f4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x2176f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x2176f8: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x2176f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x2176fc: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x2176FCu;
    {
        const bool branch_taken_0x2176fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x2176fc) {
            ctx->pc = 0x217714u;
            goto label_217714;
        }
    }
    ctx->pc = 0x217704u;
    // 0x217704: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x217704u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x217708: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x217708u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
    // 0x21770c: 0x3e00008  jr          $ra
    ctx->pc = 0x21770Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21770Cu;
        // 0x217710: 0x1cf1021  addu        $v0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21770Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217714u;
label_217714:
    // 0x217714: 0x3e00008  jr          $ra
    ctx->pc = 0x217714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217714u;
        // 0x217718: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21771Cu;
    // 0x21771c: 0x0  nop
    ctx->pc = 0x21771cu;
    // NOP
    ctx->pc = 0x217720u;
}
