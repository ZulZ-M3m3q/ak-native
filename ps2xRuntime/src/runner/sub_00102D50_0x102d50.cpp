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

// Function: sub_00102D50
// Address: 0x102d50 - 0x102d90
void sub_00102D50_0x102d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102D50_0x102d50");
#endif

    switch (ctx->pc) {
        case 0x102d58u: goto label_102d58;
        case 0x102d70u: goto label_102d70;
        case 0x102d88u: goto label_102d88;
        default: break;
    }

    ctx->pc = 0x102d50u;

    // 0x102d50: 0x3e00008  jr          $ra
    ctx->pc = 0x102D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102D50u;
        // 0x102d54: 0x8c820054  lw          $v0, 0x54($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102D58u;
label_102d58:
    // 0x102d58: 0x8c8e0054  lw          $t6, 0x54($a0)
    ctx->pc = 0x102d58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x102d5c: 0xae782b  sltu        $t7, $a1, $t6
    ctx->pc = 0x102d5cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x102d60: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x102D60u;
    {
        const bool branch_taken_0x102d60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x102D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102D60u;
        // 0x102d64: 0x1c56823  subu        $t5, $t6, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102d60) {
            ctx->pc = 0x102D70u;
            goto label_102d70;
        }
    }
    ctx->pc = 0x102D68u;
    // 0x102d68: 0x3e00008  jr          $ra
    ctx->pc = 0x102D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102D68u;
        // 0x102d6c: 0xac8d0054  sw          $t5, 0x54($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102D70u;
label_102d70:
    // 0x102d70: 0x8c8f004c  lw          $t7, 0x4C($a0)
    ctx->pc = 0x102d70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x102d74: 0xae2823  subu        $a1, $a1, $t6
    ctx->pc = 0x102d74u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    // 0x102d78: 0xac800054  sw          $zero, 0x54($a0)
    ctx->pc = 0x102d78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 0));
    // 0x102d7c: 0x1e57823  subu        $t7, $t7, $a1
    ctx->pc = 0x102d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x102d80: 0x3e00008  jr          $ra
    ctx->pc = 0x102D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102D80u;
        // 0x102d84: 0xac8f004c  sw          $t7, 0x4C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102D88u;
label_102d88:
    // 0x102d88: 0x3e00008  jr          $ra
    ctx->pc = 0x102D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102D88u;
        // 0x102d8c: 0x8c820058  lw          $v0, 0x58($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102D90u;
}
