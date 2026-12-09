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

// Function: sub_001B6D38
// Address: 0x1b6d38 - 0x1b6db8
void sub_001B6D38_0x1b6d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6D38_0x1b6d38");
#endif

    ctx->pc = 0x1b6d38u;

    // 0x1b6d38: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b6d38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1b6d3c: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x1b6d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x1b6d40: 0x25ef90a0  addiu       $t7, $t7, -0x6F60
    ctx->pc = 0x1b6d40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938784));
    // 0x1b6d44: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1b6d44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1b6d48: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1b6d48u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b6d4c: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1b6d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1b6d50: 0xa48e0018  sh          $t6, 0x18($a0)
    ctx->pc = 0x1b6d50u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 24), (uint16_t)GPR_U32(ctx, 14));
    // 0x1b6d54: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1b6d54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x1b6d58: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x1b6d58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x1b6d5c: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1b6d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1b6d60: 0xa4800014  sh          $zero, 0x14($a0)
    ctx->pc = 0x1b6d60u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b6d64: 0xa4800016  sh          $zero, 0x16($a0)
    ctx->pc = 0x1b6d64u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 22), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b6d68: 0xa080001a  sb          $zero, 0x1A($a0)
    ctx->pc = 0x1b6d68u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b6d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6D6Cu;
        // 0x1b6d70: 0xa080001b  sb          $zero, 0x1B($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 27), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6D74u;
    // 0x1b6d74: 0x0  nop
    ctx->pc = 0x1b6d74u;
    // NOP
    // 0x1b6d78: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b6d78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1b6d7c: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x1b6d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x1b6d80: 0x25ef90a0  addiu       $t7, $t7, -0x6F60
    ctx->pc = 0x1b6d80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938784));
    // 0x1b6d84: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1b6d84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1b6d88: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1b6d88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b6d8c: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1b6d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1b6d90: 0xa48e0018  sh          $t6, 0x18($a0)
    ctx->pc = 0x1b6d90u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 24), (uint16_t)GPR_U32(ctx, 14));
    // 0x1b6d94: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1b6d94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x1b6d98: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x1b6d98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x1b6d9c: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1b6d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1b6da0: 0xa4800014  sh          $zero, 0x14($a0)
    ctx->pc = 0x1b6da0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b6da4: 0xa4800016  sh          $zero, 0x16($a0)
    ctx->pc = 0x1b6da4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 22), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b6da8: 0xa080001a  sb          $zero, 0x1A($a0)
    ctx->pc = 0x1b6da8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b6dac: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6DACu;
        // 0x1b6db0: 0xa080001b  sb          $zero, 0x1B($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 27), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6DB4u;
    // 0x1b6db4: 0x0  nop
    ctx->pc = 0x1b6db4u;
    // NOP
    ctx->pc = 0x1b6db8u;
}
