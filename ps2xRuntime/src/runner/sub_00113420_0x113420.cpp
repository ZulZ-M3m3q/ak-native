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

// Function: sub_00113420
// Address: 0x113420 - 0x113470
void sub_00113420_0x113420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00113420_0x113420");
#endif

    ctx->pc = 0x113420u;

    // 0x113420: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x113420u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x113424: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x113424u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x113428: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x113428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x11342c: 0x248400c0  addiu       $a0, $a0, 0xC0
    ctx->pc = 0x11342cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
    // 0x113430: 0x8c8f04e0  lw          $t7, 0x4E0($a0)
    ctx->pc = 0x113430u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1248)));
    // 0x113434: 0x8c8e04e4  lw          $t6, 0x4E4($a0)
    ctx->pc = 0x113434u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1252)));
    // 0x113438: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x113438u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x11343c: 0xac8f04e0  sw          $t7, 0x4E0($a0)
    ctx->pc = 0x11343cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1248), GPR_U32(ctx, 15));
    // 0x113440: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x113440u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x113444: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x113444u;
    {
        const bool branch_taken_0x113444 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x113448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113444u;
        // 0x113448: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113444) {
            ctx->pc = 0x113468u;
            goto label_113468;
        }
    }
    ctx->pc = 0x11344Cu;
    // 0x11344c: 0xac8e04e0  sw          $t6, 0x4E0($a0)
    ctx->pc = 0x11344cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1248), GPR_U32(ctx, 14));
    // 0x113450: 0x8c8e04dc  lw          $t6, 0x4DC($a0)
    ctx->pc = 0x113450u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1244)));
    // 0x113454: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x113454u;
    {
        const bool branch_taken_0x113454 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x113454) {
            ctx->pc = 0x113468u;
            goto label_113468;
        }
    }
    ctx->pc = 0x11345Cu;
    // 0x11345c: 0x8c8f04d0  lw          $t7, 0x4D0($a0)
    ctx->pc = 0x11345cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1232)));
    // 0x113460: 0xac8004dc  sw          $zero, 0x4DC($a0)
    ctx->pc = 0x113460u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1244), GPR_U32(ctx, 0));
    // 0x113464: 0xac8f04d8  sw          $t7, 0x4D8($a0)
    ctx->pc = 0x113464u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1240), GPR_U32(ctx, 15));
label_113468:
    // 0x113468: 0x3e00008  jr          $ra
    ctx->pc = 0x113468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x113470u;
}
