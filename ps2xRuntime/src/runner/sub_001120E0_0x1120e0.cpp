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

// Function: sub_001120E0
// Address: 0x1120e0 - 0x112108
void sub_001120E0_0x1120e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001120E0_0x1120e0");
#endif

    ctx->pc = 0x1120e0u;

    // 0x1120e0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1120e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1120e4: 0xac80109c  sw          $zero, 0x109C($a0)
    ctx->pc = 0x1120e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4252), GPR_U32(ctx, 0));
    // 0x1120e8: 0xa48f0e28  sh          $t7, 0xE28($a0)
    ctx->pc = 0x1120e8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 3624), (uint16_t)GPR_U32(ctx, 15));
    // 0x1120ec: 0xac8010a0  sw          $zero, 0x10A0($a0)
    ctx->pc = 0x1120ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4256), GPR_U32(ctx, 0));
    // 0x1120f0: 0xa08010a4  sb          $zero, 0x10A4($a0)
    ctx->pc = 0x1120f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4260), (uint8_t)GPR_U32(ctx, 0));
    // 0x1120f4: 0xa0801084  sb          $zero, 0x1084($a0)
    ctx->pc = 0x1120f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4228), (uint8_t)GPR_U32(ctx, 0));
    // 0x1120f8: 0xa48f03b0  sh          $t7, 0x3B0($a0)
    ctx->pc = 0x1120f8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 944), (uint16_t)GPR_U32(ctx, 15));
    // 0x1120fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1120FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1120FCu;
        // 0x112100: 0xa48f08ec  sh          $t7, 0x8EC($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 2284), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1120FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112104u;
    // 0x112104: 0x0  nop
    ctx->pc = 0x112104u;
    // NOP
    ctx->pc = 0x112108u;
}
