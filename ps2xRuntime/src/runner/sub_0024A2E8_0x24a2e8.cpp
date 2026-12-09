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

// Function: sub_0024A2E8
// Address: 0x24a2e8 - 0x24a328
void sub_0024A2E8_0x24a2e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024A2E8_0x24a2e8");
#endif

    switch (ctx->pc) {
        case 0x24a2f0u: goto label_24a2f0;
        default: break;
    }

    ctx->pc = 0x24a2e8u;

    // 0x24a2e8: 0x3c0d7000  lui         $t5, 0x7000
    ctx->pc = 0x24a2e8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)28672 << 16));
    // 0x24a2ec: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x24a2ecu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24a2f0:
    // 0x24a2f0: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x24a2f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x24a2f4: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x24A2F4u;
    {
        const bool branch_taken_0x24a2f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a2f4) {
            ctx->pc = 0x24A2F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24A2F4u;
            // 0x24a2f8: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24A310u;
            goto label_24a310;
        }
    }
    ctx->pc = 0x24A2FCu;
    // 0x24a2fc: 0x55a50004  bnel        $t5, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24A2FCu;
    {
        const bool branch_taken_0x24a2fc = (GPR_U64(ctx, 13) != GPR_U64(ctx, 5));
        if (branch_taken_0x24a2fc) {
            ctx->pc = 0x24A300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24A2FCu;
            // 0x24a300: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24A310u;
            goto label_24a310;
        }
    }
    ctx->pc = 0x24A304u;
    // 0x24a304: 0x3e00008  jr          $ra
    ctx->pc = 0x24A304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A304u;
        // 0x24a308: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A30Cu;
    // 0x24a30c: 0x0  nop
    ctx->pc = 0x24a30cu;
    // NOP
label_24a310:
    // 0x24a310: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x24a310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x24a314: 0x2dcf0004  sltiu       $t7, $t6, 0x4
    ctx->pc = 0x24a314u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x24a318: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x24A318u;
    {
        const bool branch_taken_0x24a318 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x24A31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A318u;
        // 0x24a31c: 0x25ad0c00  addiu       $t5, $t5, 0xC00 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 3072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a318) {
            ctx->pc = 0x24A2F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24a2f0;
        }
    }
    ctx->pc = 0x24A320u;
    // 0x24a320: 0x3e00008  jr          $ra
    ctx->pc = 0x24A320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A328u;
}
