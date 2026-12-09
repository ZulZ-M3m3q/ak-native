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

// Function: sub_001B24D0
// Address: 0x1b24d0 - 0x1b2518
void sub_001B24D0_0x1b24d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B24D0_0x1b24d0");
#endif

    switch (ctx->pc) {
        case 0x1b24ecu: goto label_1b24ec;
        default: break;
    }

    ctx->pc = 0x1b24d0u;

    // 0x1b24d0: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1b24d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1b24d4: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1b24d4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b24d8: 0x25ef0580  addiu       $t7, $t7, 0x580
    ctx->pc = 0x1b24d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1408));
    // 0x1b24dc: 0xaf8fa384  sw          $t7, -0x5C7C($gp)
    ctx->pc = 0x1b24dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943620), GPR_U32(ctx, 15));
    // 0x1b24e0: 0x1e0582d  daddu       $t3, $t7, $zero
    ctx->pc = 0x1b24e0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b24e4: 0x25ec0010  addiu       $t4, $t7, 0x10
    ctx->pc = 0x1b24e4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x1b24e8: 0xd7900  sll         $t7, $t5, 4
    ctx->pc = 0x1b24e8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
label_1b24ec:
    // 0x1b24ec: 0x1ec7021  addu        $t6, $t7, $t4
    ctx->pc = 0x1b24ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x1b24f0: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1b24f0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1b24f4: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x1b24f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x1b24f8: 0xadee0000  sw          $t6, 0x0($t7)
    ctx->pc = 0x1b24f8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
    // 0x1b24fc: 0x29af0040  slti        $t7, $t5, 0x40
    ctx->pc = 0x1b24fcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1b2500: 0x55e0fffa  bnel        $t7, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B2500u;
    {
        const bool branch_taken_0x1b2500 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b2500) {
            ctx->pc = 0x1B2504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B2500u;
            // 0x1b2504: 0xd7900  sll         $t7, $t5, 4 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B24ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b24ec;
        }
    }
    ctx->pc = 0x1B2508u;
    // 0x1b2508: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1b2508u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1b250c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b250cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2510: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2510u;
        // 0x1b2514: 0xade00970  sw          $zero, 0x970($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 2416), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2518u;
}
