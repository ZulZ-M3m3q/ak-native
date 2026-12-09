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

// Function: sub_001BB4A0
// Address: 0x1bb4a0 - 0x1bb4e8
void sub_001BB4A0_0x1bb4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB4A0_0x1bb4a0");
#endif

    switch (ctx->pc) {
        case 0x1bb4bcu: goto label_1bb4bc;
        default: break;
    }

    ctx->pc = 0x1bb4a0u;

    // 0x1bb4a0: 0x3c0e0032  lui         $t6, 0x32
    ctx->pc = 0x1bb4a0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
    // 0x1bb4a4: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1bb4a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1bb4a8: 0x8dcd5a08  lw          $t5, 0x5A08($t6)
    ctx->pc = 0x1bb4a8u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x325A08u));
    // 0x1bb4ac: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bb4acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb4b0: 0x25ec5a30  addiu       $t4, $t7, 0x5A30
    ctx->pc = 0x1bb4b0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 23088));
    // 0x1bb4b4: 0x11a0000a  beqz        $t5, . + 4 + (0xA << 2)
    ctx->pc = 0x1BB4B4u;
    {
        const bool branch_taken_0x1bb4b4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB4B4u;
        // 0x1bb4b8: 0x25ce5a08  addiu       $t6, $t6, 0x5A08 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 23048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb4b4) {
            ctx->pc = 0x1BB4E0u;
            goto label_1bb4e0;
        }
    }
    ctx->pc = 0x1BB4BCu;
label_1bb4bc:
    // 0x1bb4bc: 0x55a20004  bnel        $t5, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BB4BCu;
    {
        const bool branch_taken_0x1bb4bc = (GPR_U64(ctx, 13) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bb4bc) {
            ctx->pc = 0x1BB4C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BB4BCu;
            // 0x1bb4c0: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BB4D0u;
            goto label_1bb4d0;
        }
    }
    ctx->pc = 0x1BB4C4u;
    // 0x1bb4c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB4C4u;
        // 0x1bb4c8: 0x8d820000  lw          $v0, 0x0($t4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB4C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB4CCu;
    // 0x1bb4cc: 0x0  nop
    ctx->pc = 0x1bb4ccu;
    // NOP
label_1bb4d0:
    // 0x1bb4d0: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x1bb4d0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x1bb4d4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1bb4d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1bb4d8: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1BB4D8u;
    {
        const bool branch_taken_0x1bb4d8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB4D8u;
        // 0x1bb4dc: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb4d8) {
            ctx->pc = 0x1BB4BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb4bc;
        }
    }
    ctx->pc = 0x1BB4E0u;
label_1bb4e0:
    // 0x1bb4e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB4E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB4E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB4E8u;
}
