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

// Function: sub_00103828
// Address: 0x103828 - 0x103878
void sub_00103828_0x103828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103828_0x103828");
#endif

    switch (ctx->pc) {
        case 0x103870u: goto label_103870;
        default: break;
    }

    ctx->pc = 0x103828u;

    // 0x103828: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x103828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10382c: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x10382cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x103830: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x103830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x103834: 0x240e0036  addiu       $t6, $zero, 0x36
    ctx->pc = 0x103834u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x103838: 0xac8e0028  sw          $t6, 0x28($a0)
    ctx->pc = 0x103838u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 14));
    // 0x10383c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x10383cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x103840: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x103840u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x103844: 0xa0800008  sb          $zero, 0x8($a0)
    ctx->pc = 0x103844u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x103848: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x103848u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x10384c: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x10384cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x103850: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x103850u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x103854: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x103854u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x103858: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x103858u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x10385c: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x10385cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x103860: 0xa0800024  sb          $zero, 0x24($a0)
    ctx->pc = 0x103860u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x103864: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x103864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x103868: 0x8040e20  j           func_103880
    ctx->pc = 0x103868u;
    ctx->pc = 0x10386Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103868u;
    // 0x10386c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103880u;
    sub_00103880_0x103880(rdram, ctx, runtime); return;
    ctx->pc = 0x103870u;
label_103870:
    // 0x103870: 0x3e00008  jr          $ra
    ctx->pc = 0x103870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103878u;
}
