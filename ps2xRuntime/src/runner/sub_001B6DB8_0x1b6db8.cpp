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

// Function: sub_001B6DB8
// Address: 0x1b6db8 - 0x1b6e38
void sub_001B6DB8_0x1b6db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6DB8_0x1b6db8");
#endif

    ctx->pc = 0x1b6db8u;

    // 0x1b6db8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b6db8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1b6dbc: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x1b6dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x1b6dc0: 0x25ef90a0  addiu       $t7, $t7, -0x6F60
    ctx->pc = 0x1b6dc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938784));
    // 0x1b6dc4: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x1b6dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x1b6dc8: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1b6dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1b6dcc: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1b6dccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x1b6dd0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1b6dd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b6dd4: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x1b6dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x1b6dd8: 0xa48f0018  sh          $t7, 0x18($a0)
    ctx->pc = 0x1b6dd8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 24), (uint16_t)GPR_U32(ctx, 15));
    // 0x1b6ddc: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1b6ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1b6de0: 0xa4800014  sh          $zero, 0x14($a0)
    ctx->pc = 0x1b6de0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b6de4: 0xa4800016  sh          $zero, 0x16($a0)
    ctx->pc = 0x1b6de4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 22), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b6de8: 0xa080001a  sb          $zero, 0x1A($a0)
    ctx->pc = 0x1b6de8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b6dec: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6DECu;
        // 0x1b6df0: 0xa080001b  sb          $zero, 0x1B($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 27), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6DF4u;
    // 0x1b6df4: 0x0  nop
    ctx->pc = 0x1b6df4u;
    // NOP
    // 0x1b6df8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b6df8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1b6dfc: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x1b6dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x1b6e00: 0x25ef90a0  addiu       $t7, $t7, -0x6F60
    ctx->pc = 0x1b6e00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938784));
    // 0x1b6e04: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x1b6e04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x1b6e08: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1b6e08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1b6e0c: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1b6e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x1b6e10: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1b6e10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b6e14: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x1b6e14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x1b6e18: 0xa48f0018  sh          $t7, 0x18($a0)
    ctx->pc = 0x1b6e18u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 24), (uint16_t)GPR_U32(ctx, 15));
    // 0x1b6e1c: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1b6e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1b6e20: 0xa4800014  sh          $zero, 0x14($a0)
    ctx->pc = 0x1b6e20u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b6e24: 0xa4800016  sh          $zero, 0x16($a0)
    ctx->pc = 0x1b6e24u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 22), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b6e28: 0xa080001a  sb          $zero, 0x1A($a0)
    ctx->pc = 0x1b6e28u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b6e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6E2Cu;
        // 0x1b6e30: 0xa080001b  sb          $zero, 0x1B($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 27), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6E34u;
    // 0x1b6e34: 0x0  nop
    ctx->pc = 0x1b6e34u;
    // NOP
    ctx->pc = 0x1b6e38u;
}
