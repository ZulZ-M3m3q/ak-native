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

// Function: sub_00123C98
// Address: 0x123c98 - 0x123cf8
void sub_00123C98_0x123c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123C98_0x123c98");
#endif

    switch (ctx->pc) {
        case 0x123cd4u: goto label_123cd4;
        case 0x123cdcu: goto label_123cdc;
        default: break;
    }

    ctx->pc = 0x123c98u;

    // 0x123c98: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x123c98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x123c9c: 0x8ceb0008  lw          $t3, 0x8($a3)
    ctx->pc = 0x123c9cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x123ca0: 0x8deda080  lw          $t5, -0x5F80($t7)
    ctx->pc = 0x123ca0u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x37A080u));
    // 0x123ca4: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x123ca4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123ca8: 0x8cec0000  lw          $t4, 0x0($a3)
    ctx->pc = 0x123ca8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x123cac: 0x11a00009  beqz        $t5, . + 4 + (0x9 << 2)
    ctx->pc = 0x123CACu;
    {
        const bool branch_taken_0x123cac = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x123CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123CACu;
        // 0x123cb0: 0x8cef0004  lw          $t7, 0x4($a3) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123cac) {
            ctx->pc = 0x123CD4u;
            goto label_123cd4;
        }
    }
    ctx->pc = 0x123CB4u;
    // 0x123cb4: 0x15e00009  bnez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x123CB4u;
    {
        const bool branch_taken_0x123cb4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x123CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123CB4u;
        // 0x123cb8: 0x240e014f  addiu       $t6, $zero, 0x14F (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 335));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123cb4) {
            ctx->pc = 0x123CDCu;
            goto label_123cdc;
        }
    }
    ctx->pc = 0x123CBCu;
    // 0x123cbc: 0x8daf0040  lw          $t7, 0x40($t5)
    ctx->pc = 0x123cbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 64)));
    // 0x123cc0: 0x18e7018  mult        $t6, $t4, $t6
    ctx->pc = 0x123cc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x123cc4: 0x1cb7021  addu        $t6, $t6, $t3
    ctx->pc = 0x123cc4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
    // 0x123cc8: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x123cc8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x123ccc: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x123cccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x123cd0: 0x8dce03e8  lw          $t6, 0x3E8($t6)
    ctx->pc = 0x123cd0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 1000)));
label_123cd4:
    // 0x123cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x123CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123CD4u;
        // 0x123cd8: 0xacae0000  sw          $t6, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123CDCu;
label_123cdc:
    // 0x123cdc: 0x8daf0040  lw          $t7, 0x40($t5)
    ctx->pc = 0x123cdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 64)));
    // 0x123ce0: 0x18e7018  mult        $t6, $t4, $t6
    ctx->pc = 0x123ce0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x123ce4: 0x1cb7021  addu        $t6, $t6, $t3
    ctx->pc = 0x123ce4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
    // 0x123ce8: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x123ce8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x123cec: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x123cecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x123cf0: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x123CF0u;
    {
        const bool branch_taken_0x123cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123CF0u;
        // 0x123cf4: 0x8dce0468  lw          $t6, 0x468($t6) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 1128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123cf0) {
            ctx->pc = 0x123CD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123cd4;
        }
    }
    ctx->pc = 0x123CF8u;
}
