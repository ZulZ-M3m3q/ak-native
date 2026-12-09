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

// Function: sub_00103628
// Address: 0x103628 - 0x103658
void sub_00103628_0x103628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103628_0x103628");
#endif

    switch (ctx->pc) {
        case 0x10364cu: goto label_10364c;
        default: break;
    }

    ctx->pc = 0x103628u;

    // 0x103628: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x103628u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x10362c: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x10362cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x103630: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x103630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x103634: 0x90af0000  lbu         $t7, 0x0($a1)
    ctx->pc = 0x103634u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x103638: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x103638u;
    {
        const bool branch_taken_0x103638 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10363Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103638u;
        // 0x10363c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103638) {
            ctx->pc = 0x10364Cu;
            goto label_10364c;
        }
    }
    ctx->pc = 0x103640u;
    // 0x103640: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x103640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x103644: 0x3e00008  jr          $ra
    ctx->pc = 0x103644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103644u;
        // 0x103648: 0xa0af0003  sb          $t7, 0x3($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10364Cu;
label_10364c:
    // 0x10364c: 0x3e00008  jr          $ra
    ctx->pc = 0x10364Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10364Cu;
        // 0x103650: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10364Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103654u;
    // 0x103654: 0x0  nop
    ctx->pc = 0x103654u;
    // NOP
    ctx->pc = 0x103658u;
}
