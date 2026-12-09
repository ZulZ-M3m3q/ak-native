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

// Function: sub_0016E240
// Address: 0x16e240 - 0x16e260
void sub_0016E240_0x16e240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E240_0x16e240");
#endif

    ctx->pc = 0x16e240u;

    // 0x16e240: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x16e240u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x16e244: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x16e244u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x16e248: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x16e248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x16e24c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x16e24cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16e250: 0xac8f0184  sw          $t7, 0x184($a0)
    ctx->pc = 0x16e250u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 388), GPR_U32(ctx, 15));
    // 0x16e254: 0x3e00008  jr          $ra
    ctx->pc = 0x16E254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E254u;
        // 0x16e258: 0xa08e0180  sb          $t6, 0x180($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 384), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E25Cu;
    // 0x16e25c: 0x0  nop
    ctx->pc = 0x16e25cu;
    // NOP
    ctx->pc = 0x16e260u;
}
