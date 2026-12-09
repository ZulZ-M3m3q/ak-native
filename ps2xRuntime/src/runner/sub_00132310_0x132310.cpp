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

// Function: sub_00132310
// Address: 0x132310 - 0x132340
void sub_00132310_0x132310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132310_0x132310");
#endif

    ctx->pc = 0x132310u;

    // 0x132310: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x132310u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x132314: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x132314u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x132318: 0x25ef5d10  addiu       $t7, $t7, 0x5D10
    ctx->pc = 0x132318u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23824));
    // 0x13231c: 0xa0800008  sb          $zero, 0x8($a0)
    ctx->pc = 0x13231cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x132320: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x132320u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x132324: 0x3e00008  jr          $ra
    ctx->pc = 0x132324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x132328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132324u;
        // 0x132328: 0xa0800009  sb          $zero, 0x9($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13232Cu;
    // 0x13232c: 0x0  nop
    ctx->pc = 0x13232cu;
    // NOP
    // 0x132330: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x132330u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x132334: 0x25ef5e00  addiu       $t7, $t7, 0x5E00
    ctx->pc = 0x132334u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24064));
    // 0x132338: 0x3e00008  jr          $ra
    ctx->pc = 0x132338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13233Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132338u;
        // 0x13233c: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x132340u;
}
