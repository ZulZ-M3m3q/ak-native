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

// Function: sub_001402A0
// Address: 0x1402a0 - 0x1402d0
void sub_001402A0_0x1402a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001402A0_0x1402a0");
#endif

    switch (ctx->pc) {
        case 0x1402c8u: goto label_1402c8;
        default: break;
    }

    ctx->pc = 0x1402a0u;

    // 0x1402a0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1402a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1402a4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1402A4u;
    {
        const bool branch_taken_0x1402a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1402a4) {
            ctx->pc = 0x1402C8u;
            goto label_1402c8;
        }
    }
    ctx->pc = 0x1402ACu;
    // 0x1402ac: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x1402acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1402b0: 0x19e00005  blez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1402B0u;
    {
        const bool branch_taken_0x1402b0 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x1402B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1402B0u;
        // 0x1402b4: 0x240e0050  addiu       $t6, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1402b0) {
            ctx->pc = 0x1402C8u;
            goto label_1402c8;
        }
    }
    ctx->pc = 0x1402B8u;
    // 0x1402b8: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x1402b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1402bc: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x1402bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1402c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1402C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1402C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1402C0u;
        // 0x1402c4: 0x4f1021  addu        $v0, $v0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1402C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1402C8u;
label_1402c8:
    // 0x1402c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1402C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1402CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1402C8u;
        // 0x1402cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1402C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1402D0u;
}
