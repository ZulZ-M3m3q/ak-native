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

// Function: sub_001037D0
// Address: 0x1037d0 - 0x103828
void sub_001037D0_0x1037d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001037D0_0x1037d0");
#endif

    ctx->pc = 0x1037d0u;

    // 0x1037d0: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x1037d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x1037d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1037D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1037D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1037D4u;
        // 0x1037d8: 0x244280b8  addiu       $v0, $v0, -0x7F48 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934712));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1037D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1037DCu;
    // 0x1037dc: 0x0  nop
    ctx->pc = 0x1037dcu;
    // NOP
    // 0x1037e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1037e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1037e4: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1037e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x1037e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1037e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1037ec: 0x240e0036  addiu       $t6, $zero, 0x36
    ctx->pc = 0x1037ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x1037f0: 0xac8e0028  sw          $t6, 0x28($a0)
    ctx->pc = 0x1037f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 14));
    // 0x1037f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1037f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1037f8: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1037f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1037fc: 0xa0800008  sb          $zero, 0x8($a0)
    ctx->pc = 0x1037fcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x103800: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x103800u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x103804: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x103804u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x103808: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x103808u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x10380c: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x10380cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x103810: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x103810u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x103814: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x103814u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x103818: 0xa0800024  sb          $zero, 0x24($a0)
    ctx->pc = 0x103818u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x10381c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10381cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x103820: 0x8040e20  j           func_103880
    ctx->pc = 0x103820u;
    ctx->pc = 0x103824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103820u;
    // 0x103824: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103880u;
    sub_00103880_0x103880(rdram, ctx, runtime); return;
    ctx->pc = 0x103828u;
}
