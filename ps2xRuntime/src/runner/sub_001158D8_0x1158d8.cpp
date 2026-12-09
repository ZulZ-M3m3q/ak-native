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

// Function: sub_001158D8
// Address: 0x1158d8 - 0x115908
void sub_001158D8_0x1158d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001158D8_0x1158d8");
#endif

    ctx->pc = 0x1158d8u;

    // 0x1158d8: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1158d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1158dc: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x1158dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1158e0: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x1158e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1158e4: 0x90af0368  lbu         $t7, 0x368($a1)
    ctx->pc = 0x1158e4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 872)));
    // 0x1158e8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1158E8u;
    {
        const bool branch_taken_0x1158e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1158ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1158E8u;
        // 0x1158ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1158e8) {
            ctx->pc = 0x115900u;
            goto label_115900;
        }
    }
    ctx->pc = 0x1158F0u;
    // 0x1158f0: 0x8caf04c8  lw          $t7, 0x4C8($a1)
    ctx->pc = 0x1158f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1224)));
    // 0x1158f4: 0x11e60002  beq         $t7, $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1158F4u;
    {
        const bool branch_taken_0x1158f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 6));
        ctx->pc = 0x1158F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1158F4u;
        // 0x1158f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1158f4) {
            ctx->pc = 0x115900u;
            goto label_115900;
        }
    }
    ctx->pc = 0x1158FCu;
    // 0x1158fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1158fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_115900:
    // 0x115900: 0x3e00008  jr          $ra
    ctx->pc = 0x115900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x115908u;
}
