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

// Function: sub_0018A1C8
// Address: 0x18a1c8 - 0x18a208
void sub_0018A1C8_0x18a1c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A1C8_0x18a1c8");
#endif

    switch (ctx->pc) {
        case 0x18a1dcu: goto label_18a1dc;
        default: break;
    }

    ctx->pc = 0x18a1c8u;

    // 0x18a1c8: 0x58a0000c  blezl       $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x18A1C8u;
    {
        const bool branch_taken_0x18a1c8 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x18a1c8) {
            ctx->pc = 0x18A1CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18A1C8u;
            // 0x18a1cc: 0xac851400  sw          $a1, 0x1400($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 5120), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18A1FCu;
            goto label_18a1fc;
        }
    }
    ctx->pc = 0x18A1D0u;
    // 0x18a1d0: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x18a1d0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18a1d4: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x18a1d4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a1d8: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x18a1d8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_18a1dc:
    // 0x18a1dc: 0xaded0a00  sw          $t5, 0xA00($t7)
    ctx->pc = 0x18a1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 2560), GPR_U32(ctx, 13));
    // 0x18a1e0: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x18a1e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x18a1e4: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x18a1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x18a1e8: 0x0  nop
    ctx->pc = 0x18a1e8u;
    // NOP
    // 0x18a1ec: 0x0  nop
    ctx->pc = 0x18a1ecu;
    // NOP
    // 0x18a1f0: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x18A1F0u;
    {
        const bool branch_taken_0x18a1f0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x18A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A1F0u;
        // 0x18a1f4: 0x25ef0028  addiu       $t7, $t7, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a1f0) {
            ctx->pc = 0x18A1DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a1dc;
        }
    }
    ctx->pc = 0x18A1F8u;
    // 0x18a1f8: 0xac851400  sw          $a1, 0x1400($a0)
    ctx->pc = 0x18a1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 5120), GPR_U32(ctx, 5));
label_18a1fc:
    // 0x18a1fc: 0x3e00008  jr          $ra
    ctx->pc = 0x18A1FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A1FCu;
        // 0x18a200: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A1FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A204u;
    // 0x18a204: 0x0  nop
    ctx->pc = 0x18a204u;
    // NOP
    ctx->pc = 0x18a208u;
}
