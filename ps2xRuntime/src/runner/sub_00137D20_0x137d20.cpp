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

// Function: sub_00137D20
// Address: 0x137d20 - 0x137d38
void sub_00137D20_0x137d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137D20_0x137d20");
#endif

    ctx->pc = 0x137d20u;

    // 0x137d20: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x137d20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x137d24: 0x25ef6640  addiu       $t7, $t7, 0x6640
    ctx->pc = 0x137d24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26176));
    // 0x137d28: 0x25ee003c  addiu       $t6, $t7, 0x3C
    ctx->pc = 0x137d28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 60));
    // 0x137d2c: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x137d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x137d30: 0x3e00008  jr          $ra
    ctx->pc = 0x137D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137D30u;
        // 0x137d34: 0xac8e0004  sw          $t6, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137D38u;
}
