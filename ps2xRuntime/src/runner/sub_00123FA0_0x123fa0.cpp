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

// Function: sub_00123FA0
// Address: 0x123fa0 - 0x123fd8
void sub_00123FA0_0x123fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123FA0_0x123fa0");
#endif

    ctx->pc = 0x123fa0u;

    // 0x123fa0: 0x8cee0000  lw          $t6, 0x0($a3)
    ctx->pc = 0x123fa0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x123fa4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x123fa4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x123fa8: 0x8deda080  lw          $t5, -0x5F80($t7)
    ctx->pc = 0x123fa8u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x37A080u));
    // 0x123fac: 0x11a00008  beqz        $t5, . + 4 + (0x8 << 2)
    ctx->pc = 0x123FACu;
    {
        const bool branch_taken_0x123fac = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x123FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123FACu;
        // 0x123fb0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123fac) {
            ctx->pc = 0x123FD0u;
            goto label_123fd0;
        }
    }
    ctx->pc = 0x123FB4u;
    // 0x123fb4: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x123fb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x123fb8: 0x8dad0040  lw          $t5, 0x40($t5)
    ctx->pc = 0x123fb8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 64)));
    // 0x123fbc: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x123fbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x123fc0: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x123fc0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x123fc4: 0x8dae0358  lw          $t6, 0x358($t5)
    ctx->pc = 0x123fc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 856)));
    // 0x123fc8: 0xe717a  dsrl        $t6, $t6, 5
    ctx->pc = 0x123fc8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> 5);
    // 0x123fcc: 0x31c70004  andi        $a3, $t6, 0x4
    ctx->pc = 0x123fccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4);
label_123fd0:
    // 0x123fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x123FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123FD0u;
        // 0x123fd4: 0xaca70000  sw          $a3, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123FD8u;
}
