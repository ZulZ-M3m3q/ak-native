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

// Function: sub_00240BB8
// Address: 0x240bb8 - 0x240bd0
void sub_00240BB8_0x240bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240BB8_0x240bb8");
#endif

    ctx->pc = 0x240bb8u;

    // 0x240bb8: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x240bb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x240bbc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x240bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x240bc0: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x240bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x240bc4: 0x3e00008  jr          $ra
    ctx->pc = 0x240BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240BC4u;
        // 0x240bc8: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240BCCu;
    // 0x240bcc: 0x0  nop
    ctx->pc = 0x240bccu;
    // NOP
    ctx->pc = 0x240bd0u;
}
