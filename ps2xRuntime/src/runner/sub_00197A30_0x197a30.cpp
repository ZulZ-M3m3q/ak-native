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

// Function: sub_00197A30
// Address: 0x197a30 - 0x197a58
void sub_00197A30_0x197a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197A30_0x197a30");
#endif

    ctx->pc = 0x197a30u;

    // 0x197a30: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x197a30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x197a34: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x197a34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x197a38: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x197a38u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x197a3c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x197A3Cu;
    {
        const bool branch_taken_0x197a3c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x197A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197A3Cu;
        // 0x197a40: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197a3c) {
            ctx->pc = 0x197A4Cu;
            goto label_197a4c;
        }
    }
    ctx->pc = 0x197A44u;
    // 0x197a44: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x197a44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x197a48: 0xaf1021  addu        $v0, $a1, $t7
    ctx->pc = 0x197a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
label_197a4c:
    // 0x197a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x197A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197A54u;
    // 0x197a54: 0x0  nop
    ctx->pc = 0x197a54u;
    // NOP
    ctx->pc = 0x197a58u;
}
