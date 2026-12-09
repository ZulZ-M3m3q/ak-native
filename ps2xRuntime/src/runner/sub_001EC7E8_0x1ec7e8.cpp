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

// Function: sub_001EC7E8
// Address: 0x1ec7e8 - 0x1ec818
void sub_001EC7E8_0x1ec7e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC7E8_0x1ec7e8");
#endif

    switch (ctx->pc) {
        case 0x1ec810u: goto label_1ec810;
        default: break;
    }

    ctx->pc = 0x1ec7e8u;

    // 0x1ec7e8: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x1ec7e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1ec7ec: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x1ec7ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1ec7f0: 0x15cf0007  bne         $t6, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EC7F0u;
    {
        const bool branch_taken_0x1ec7f0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1EC7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC7F0u;
        // 0x1ec7f4: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec7f0) {
            ctx->pc = 0x1EC810u;
            goto label_1ec810;
        }
    }
    ctx->pc = 0x1EC7F8u;
    // 0x1ec7f8: 0xace60000  sw          $a2, 0x0($a3)
    ctx->pc = 0x1ec7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 6));
    // 0x1ec7fc: 0x240e0008  addiu       $t6, $zero, 0x8
    ctx->pc = 0x1ec7fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ec800: 0xacef0004  sw          $t7, 0x4($a3)
    ctx->pc = 0x1ec800u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 15));
    // 0x1ec804: 0xacee000c  sw          $t6, 0xC($a3)
    ctx->pc = 0x1ec804u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 14));
    // 0x1ec808: 0x3e00008  jr          $ra
    ctx->pc = 0x1EC808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EC80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC808u;
        // 0x1ec80c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC810u;
label_1ec810:
    // 0x1ec810: 0x3e00008  jr          $ra
    ctx->pc = 0x1EC810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EC814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC810u;
        // 0x1ec814: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC818u;
}
