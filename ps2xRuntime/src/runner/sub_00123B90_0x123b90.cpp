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

// Function: sub_00123B90
// Address: 0x123b90 - 0x123bc0
void sub_00123B90_0x123b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123B90_0x123b90");
#endif

    ctx->pc = 0x123b90u;

    // 0x123b90: 0x8ced0000  lw          $t5, 0x0($a3)
    ctx->pc = 0x123b90u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x123b94: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x123b94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x123b98: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x123b98u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x123b9c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x123B9Cu;
    {
        const bool branch_taken_0x123b9c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x123BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123B9Cu;
        // 0x123ba0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123b9c) {
            ctx->pc = 0x123BB8u;
            goto label_123bb8;
        }
    }
    ctx->pc = 0x123BA4u;
    // 0x123ba4: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x123ba4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x123ba8: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x123ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x123bac: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x123bacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x123bb0: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x123bb0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x123bb4: 0x8dc70330  lw          $a3, 0x330($t6)
    ctx->pc = 0x123bb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 816)));
label_123bb8:
    // 0x123bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x123BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123BB8u;
        // 0x123bbc: 0xaca70000  sw          $a3, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123BC0u;
}
