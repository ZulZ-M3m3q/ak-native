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

// Function: sub_001B58C8
// Address: 0x1b58c8 - 0x1b58e8
void sub_001B58C8_0x1b58c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B58C8_0x1b58c8");
#endif

    ctx->pc = 0x1b58c8u;

    // 0x1b58c8: 0x24840018  addiu       $a0, $a0, 0x18
    ctx->pc = 0x1b58c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x1b58cc: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1b58ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b58d0: 0x11e40002  beq         $t7, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B58D0u;
    {
        const bool branch_taken_0x1b58d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 4));
        ctx->pc = 0x1B58D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B58D0u;
        // 0x1b58d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b58d0) {
            ctx->pc = 0x1B58DCu;
            goto label_1b58dc;
        }
    }
    ctx->pc = 0x1B58D8u;
    // 0x1b58d8: 0x95e2000a  lhu         $v0, 0xA($t7)
    ctx->pc = 0x1b58d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 10)));
label_1b58dc:
    // 0x1b58dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B58DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B58DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B58E4u;
    // 0x1b58e4: 0x0  nop
    ctx->pc = 0x1b58e4u;
    // NOP
    ctx->pc = 0x1b58e8u;
}
