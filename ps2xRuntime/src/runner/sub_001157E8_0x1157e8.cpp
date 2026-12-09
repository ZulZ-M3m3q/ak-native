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

// Function: sub_001157E8
// Address: 0x1157e8 - 0x115820
void sub_001157E8_0x1157e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001157E8_0x1157e8");
#endif

    ctx->pc = 0x1157e8u;

    // 0x1157e8: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1157e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1157ec: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x1157ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1157f0: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x1157f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1157f4: 0x90af0368  lbu         $t7, 0x368($a1)
    ctx->pc = 0x1157f4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 872)));
    // 0x1157f8: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1157F8u;
    {
        const bool branch_taken_0x1157f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1157FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1157F8u;
        // 0x1157fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1157f8) {
            ctx->pc = 0x115814u;
            goto label_115814;
        }
    }
    ctx->pc = 0x115800u;
    // 0x115800: 0x8caf04c8  lw          $t7, 0x4C8($a1)
    ctx->pc = 0x115800u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1224)));
    // 0x115804: 0x29ee0005  slti        $t6, $t7, 0x5
    ctx->pc = 0x115804u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x115808: 0x15c00002  bnez        $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x115808u;
    {
        const bool branch_taken_0x115808 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x11580Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115808u;
        // 0x11580c: 0x29e50007  slti        $a1, $t7, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x115808) {
            ctx->pc = 0x115814u;
            goto label_115814;
        }
    }
    ctx->pc = 0x115810u;
    // 0x115810: 0x2ca20001  sltiu       $v0, $a1, 0x1
    ctx->pc = 0x115810u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_115814:
    // 0x115814: 0x3e00008  jr          $ra
    ctx->pc = 0x115814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11581Cu;
    // 0x11581c: 0x0  nop
    ctx->pc = 0x11581cu;
    // NOP
    ctx->pc = 0x115820u;
}
