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

// Function: sub_001AF978
// Address: 0x1af978 - 0x1af990
void sub_001AF978_0x1af978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF978_0x1af978");
#endif

    ctx->pc = 0x1af978u;

    // 0x1af978: 0x3c0e0032  lui         $t6, 0x32
    ctx->pc = 0x1af978u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
    // 0x1af97c: 0x25ce3800  addiu       $t6, $t6, 0x3800
    ctx->pc = 0x1af97cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14336));
    // 0x1af980: 0x8dcf0410  lw          $t7, 0x410($t6)
    ctx->pc = 0x1af980u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x323C10u));
    // 0x1af984: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1af984u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1af988: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF988u;
        // 0x1af98c: 0xadcf0410  sw          $t7, 0x410($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 1040), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF990u;
}
