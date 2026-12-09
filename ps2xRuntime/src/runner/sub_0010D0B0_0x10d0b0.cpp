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

// Function: sub_0010D0B0
// Address: 0x10d0b0 - 0x10d100
void sub_0010D0B0_0x10d0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010D0B0_0x10d0b0");
#endif

    switch (ctx->pc) {
        case 0x10d0c8u: goto label_10d0c8;
        default: break;
    }

    ctx->pc = 0x10d0b0u;

    // 0x10d0b0: 0x8f8f834c  lw          $t7, -0x7CB4($gp)
    ctx->pc = 0x10d0b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935372)));
    // 0x10d0b4: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x10D0B4u;
    {
        const bool branch_taken_0x10d0b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D0B4u;
        // 0x10d0b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d0b4) {
            ctx->pc = 0x10D0F8u;
            goto label_10d0f8;
        }
    }
    ctx->pc = 0x10D0BCu;
    // 0x10d0bc: 0x25ee003c  addiu       $t6, $t7, 0x3C
    ctx->pc = 0x10d0bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 60));
    // 0x10d0c0: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x10d0c0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d0c4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x10d0c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_10d0c8:
    // 0x10d0c8: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x10D0C8u;
    {
        const bool branch_taken_0x10d0c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D0C8u;
        // 0x10d0cc: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d0c8) {
            ctx->pc = 0x10D0E8u;
            goto label_10d0e8;
        }
    }
    ctx->pc = 0x10D0D0u;
    // 0x10d0d0: 0x91ef014c  lbu         $t7, 0x14C($t7)
    ctx->pc = 0x10d0d0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 332)));
    // 0x10d0d4: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x10D0D4u;
    {
        const bool branch_taken_0x10d0d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x10d0d4) {
            ctx->pc = 0x10D0D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D0D4u;
            // 0x10d0d8: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D0ECu;
            goto label_10d0ec;
        }
    }
    ctx->pc = 0x10D0DCu;
    // 0x10d0dc: 0x3e00008  jr          $ra
    ctx->pc = 0x10D0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10D0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D0DCu;
        // 0x10d0e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D0DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10D0E4u;
    // 0x10d0e4: 0x0  nop
    ctx->pc = 0x10d0e4u;
    // NOP
label_10d0e8:
    // 0x10d0e8: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x10d0e8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_10d0ec:
    // 0x10d0ec: 0x29af00c0  slti        $t7, $t5, 0xC0
    ctx->pc = 0x10d0ecu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)192) ? 1 : 0);
    // 0x10d0f0: 0x55e0fff5  bnel        $t7, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x10D0F0u;
    {
        const bool branch_taken_0x10d0f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x10d0f0) {
            ctx->pc = 0x10D0F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D0F0u;
            // 0x10d0f4: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D0C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d0c8;
        }
    }
    ctx->pc = 0x10D0F8u;
label_10d0f8:
    // 0x10d0f8: 0x3e00008  jr          $ra
    ctx->pc = 0x10D0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D0F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10D100u;
}
