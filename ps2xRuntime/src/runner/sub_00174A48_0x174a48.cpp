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

// Function: sub_00174A48
// Address: 0x174a48 - 0x174a90
void sub_00174A48_0x174a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174A48_0x174a48");
#endif

    ctx->pc = 0x174a48u;

    // 0x174a48: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x174a48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x174a4c: 0x25edff90  addiu       $t5, $t7, -0x70
    ctx->pc = 0x174a4cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967184));
    // 0x174a50: 0x8daf003c  lw          $t7, 0x3C($t5)
    ctx->pc = 0x174a50u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x3EFFCCu));
    // 0x174a54: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x174a54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x174a58: 0x1e4702b  sltu        $t6, $t7, $a0
    ctx->pc = 0x174a58u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x174a5c: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x174A5Cu;
    {
        const bool branch_taken_0x174a5c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x174A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174A5Cu;
        // 0x174a60: 0x1ee200b  movn        $a0, $t7, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174a5c) {
            ctx->pc = 0x174A6Cu;
            goto label_174a6c;
        }
    }
    ctx->pc = 0x174A64u;
    // 0x174a64: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x174a64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x174a68: 0x27859980  addiu       $a1, $gp, -0x6680
    ctx->pc = 0x174a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941056));
label_174a6c:
    // 0x174a6c: 0x240f0018  addiu       $t7, $zero, 0x18
    ctx->pc = 0x174a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x174a70: 0x8dae0048  lw          $t6, 0x48($t5)
    ctx->pc = 0x174a70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 72)));
    // 0x174a74: 0x8f7818  mult        $t7, $a0, $t7
    ctx->pc = 0x174a74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x174a78: 0x1ee7021  addu        $t6, $t7, $t6
    ctx->pc = 0x174a78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x174a7c: 0xadc50000  sw          $a1, 0x0($t6)
    ctx->pc = 0x174a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 5));
    // 0x174a80: 0x8dad0048  lw          $t5, 0x48($t5)
    ctx->pc = 0x174a80u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 72)));
    // 0x174a84: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x174a84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x174a88: 0x3e00008  jr          $ra
    ctx->pc = 0x174A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174A88u;
        // 0x174a8c: 0xade60008  sw          $a2, 0x8($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174A90u;
}
