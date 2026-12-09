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

// Function: sub_00131D90
// Address: 0x131d90 - 0x131db0
void sub_00131D90_0x131d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131D90_0x131d90");
#endif

    ctx->pc = 0x131d90u;

    // 0x131d90: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x131d90u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x131d94: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x131d94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x131d98: 0x25ce5d50  addiu       $t6, $t6, 0x5D50
    ctx->pc = 0x131d98u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 23888));
    // 0x131d9c: 0x25ef5e00  addiu       $t7, $t7, 0x5E00
    ctx->pc = 0x131d9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24064));
    // 0x131da0: 0x25ce0044  addiu       $t6, $t6, 0x44
    ctx->pc = 0x131da0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 68));
    // 0x131da4: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x131da4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x131da8: 0x3e00008  jr          $ra
    ctx->pc = 0x131DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131DA8u;
        // 0x131dac: 0xac8e0004  sw          $t6, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131DB0u;
}
