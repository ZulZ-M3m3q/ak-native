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

// Function: sub_0025FBE0
// Address: 0x25fbe0 - 0x25fc40
void sub_0025FBE0_0x25fbe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025FBE0_0x25fbe0");
#endif

    ctx->pc = 0x25fbe0u;

    // 0x25fbe0: 0x8c8f0024  lw          $t7, 0x24($a0)
    ctx->pc = 0x25fbe0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x25fbe4: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x25fbe4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x25fbe8: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x25fbe8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x25fbec: 0x8c8e0018  lw          $t6, 0x18($a0)
    ctx->pc = 0x25fbecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x25fbf0: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x25fbf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x25fbf4: 0xe682b  sltu        $t5, $zero, $t6
    ctx->pc = 0x25fbf4u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x25fbf8: 0x11a00005  beqz        $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x25FBF8u;
    {
        const bool branch_taken_0x25fbf8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FBF8u;
        // 0x25fbfc: 0xac8f0024  sw          $t7, 0x24($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fbf8) {
            ctx->pc = 0x25FC10u;
            goto label_25fc10;
        }
    }
    ctx->pc = 0x25FC00u;
    // 0x25fc00: 0x908f0010  lbu         $t7, 0x10($a0)
    ctx->pc = 0x25fc00u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x25fc04: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x25FC04u;
    {
        const bool branch_taken_0x25fc04 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC04u;
        // 0x25fc08: 0x1c57821  addu        $t7, $t6, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fc04) {
            ctx->pc = 0x25FC10u;
            goto label_25fc10;
        }
    }
    ctx->pc = 0x25FC0Cu;
    // 0x25fc0c: 0xac8f0018  sw          $t7, 0x18($a0)
    ctx->pc = 0x25fc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 15));
label_25fc10:
    // 0x25fc10: 0x8c8e0024  lw          $t6, 0x24($a0)
    ctx->pc = 0x25fc10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x25fc14: 0x8c8f0028  lw          $t7, 0x28($a0)
    ctx->pc = 0x25fc14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x25fc18: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x25fc18u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x25fc1c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x25FC1Cu;
    {
        const bool branch_taken_0x25fc1c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x25fc1c) {
            ctx->pc = 0x25FC38u;
            goto label_25fc38;
        }
    }
    ctx->pc = 0x25FC24u;
    // 0x25fc24: 0x11a00004  beqz        $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x25FC24u;
    {
        const bool branch_taken_0x25fc24 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC24u;
        // 0x25fc28: 0xac8e0028  sw          $t6, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fc24) {
            ctx->pc = 0x25FC38u;
            goto label_25fc38;
        }
    }
    ctx->pc = 0x25FC2Cu;
    // 0x25fc2c: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x25fc2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x25fc30: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x25fc30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x25fc34: 0xac8f001c  sw          $t7, 0x1C($a0)
    ctx->pc = 0x25fc34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 15));
label_25fc38:
    // 0x25fc38: 0x3e00008  jr          $ra
    ctx->pc = 0x25FC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25FC40u;
}
