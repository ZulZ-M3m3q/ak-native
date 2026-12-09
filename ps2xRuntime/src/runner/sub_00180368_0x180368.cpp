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

// Function: sub_00180368
// Address: 0x180368 - 0x180388
void sub_00180368_0x180368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180368_0x180368");
#endif

    ctx->pc = 0x180368u;

    // 0x180368: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x180368u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x18036c: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x18036cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x180370: 0x25ef0240  addiu       $t7, $t7, 0x240
    ctx->pc = 0x180370u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 576));
    // 0x180374: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x180374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x180378: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x180378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x18037c: 0x3e00008  jr          $ra
    ctx->pc = 0x18037Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x180380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18037Cu;
        // 0x180380: 0xac80001c  sw          $zero, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18037Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180384u;
    // 0x180384: 0x0  nop
    ctx->pc = 0x180384u;
    // NOP
    ctx->pc = 0x180388u;
}
