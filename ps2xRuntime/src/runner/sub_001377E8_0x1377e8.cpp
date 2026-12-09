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

// Function: sub_001377E8
// Address: 0x1377e8 - 0x137820
void sub_001377E8_0x1377e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001377E8_0x1377e8");
#endif

    switch (ctx->pc) {
        case 0x1377f8u: goto label_1377f8;
        case 0x137808u: goto label_137808;
        default: break;
    }

    ctx->pc = 0x1377e8u;

    // 0x1377e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1377e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1377ec: 0x2484004c  addiu       $a0, $a0, 0x4C
    ctx->pc = 0x1377ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    // 0x1377f0: 0x240e0007  addiu       $t6, $zero, 0x7
    ctx->pc = 0x1377f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1377f4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1377f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1377f8:
    // 0x1377f8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1377F8u;
    {
        const bool branch_taken_0x1377f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1377FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1377F8u;
        // 0x1377fc: 0x2484fffc  addiu       $a0, $a0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1377f8) {
            ctx->pc = 0x137808u;
            goto label_137808;
        }
    }
    ctx->pc = 0x137800u;
    // 0x137800: 0x3e00008  jr          $ra
    ctx->pc = 0x137800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137800u;
        // 0x137804: 0x1e0102d  daddu       $v0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137808u;
label_137808:
    // 0x137808: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x137808u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x13780c: 0x5c3fffa  bgezl       $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13780Cu;
    {
        const bool branch_taken_0x13780c = (GPR_S64(ctx, 14) >= 0);
        if (branch_taken_0x13780c) {
            ctx->pc = 0x137810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13780Cu;
            // 0x137810: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1377F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1377f8;
        }
    }
    ctx->pc = 0x137814u;
    // 0x137814: 0x3e00008  jr          $ra
    ctx->pc = 0x137814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13781Cu;
    // 0x13781c: 0x0  nop
    ctx->pc = 0x13781cu;
    // NOP
    ctx->pc = 0x137820u;
}
