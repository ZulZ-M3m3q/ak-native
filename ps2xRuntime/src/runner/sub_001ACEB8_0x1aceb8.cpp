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

// Function: sub_001ACEB8
// Address: 0x1aceb8 - 0x1acee0
void sub_001ACEB8_0x1aceb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ACEB8_0x1aceb8");
#endif

    ctx->pc = 0x1aceb8u;

    // 0x1aceb8: 0x908e0046  lbu         $t6, 0x46($a0)
    ctx->pc = 0x1aceb8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 70)));
    // 0x1acebc: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1acebcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1acec0: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ACEC0u;
    {
        const bool branch_taken_0x1acec0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1ACEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACEC0u;
        // 0x1acec4: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acec0) {
            ctx->pc = 0x1ACED0u;
            goto label_1aced0;
        }
    }
    ctx->pc = 0x1ACEC8u;
    // 0x1acec8: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ACEC8u;
    {
        const bool branch_taken_0x1acec8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1ACECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACEC8u;
        // 0x1acecc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acec8) {
            ctx->pc = 0x1ACED4u;
            goto label_1aced4;
        }
    }
    ctx->pc = 0x1ACED0u;
label_1aced0:
    // 0x1aced0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aced0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1aced4:
    // 0x1aced4: 0x3e00008  jr          $ra
    ctx->pc = 0x1ACED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ACED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ACEDCu;
    // 0x1acedc: 0x0  nop
    ctx->pc = 0x1acedcu;
    // NOP
    ctx->pc = 0x1acee0u;
}
