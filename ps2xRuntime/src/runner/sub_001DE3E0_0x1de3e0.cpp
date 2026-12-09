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

// Function: sub_001DE3E0
// Address: 0x1de3e0 - 0x1de438
void sub_001DE3E0_0x1de3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE3E0_0x1de3e0");
#endif

    switch (ctx->pc) {
        case 0x1de400u: goto label_1de400;
        default: break;
    }

    ctx->pc = 0x1de3e0u;

    // 0x1de3e0: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x1de3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x1de3e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE3E4u;
        // 0x1de3e8: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE3E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE3ECu;
    // 0x1de3ec: 0x0  nop
    ctx->pc = 0x1de3ecu;
    // NOP
    // 0x1de3f0: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x1de3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x1de3f4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1de3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1de3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE3F8u;
        // 0x1de3fc: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE400u;
label_1de400:
    // 0x1de400: 0x8c820040  lw          $v0, 0x40($a0)
    ctx->pc = 0x1de400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x1de404: 0xac4700b0  sw          $a3, 0xB0($v0)
    ctx->pc = 0x1de404u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 176), GPR_U32(ctx, 7));
    // 0x1de408: 0xac4500a8  sw          $a1, 0xA8($v0)
    ctx->pc = 0x1de408u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 168), GPR_U32(ctx, 5));
    // 0x1de40c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE40Cu;
        // 0x1de410: 0xac4600ac  sw          $a2, 0xAC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 172), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE40Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE414u;
    // 0x1de414: 0x0  nop
    ctx->pc = 0x1de414u;
    // NOP
    // 0x1de418: 0x8c880040  lw          $t0, 0x40($a0)
    ctx->pc = 0x1de418u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x1de41c: 0x8d0200a8  lw          $v0, 0xA8($t0)
    ctx->pc = 0x1de41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 168)));
    // 0x1de420: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1de420u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x1de424: 0x8d0300ac  lw          $v1, 0xAC($t0)
    ctx->pc = 0x1de424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 172)));
    // 0x1de428: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1de428u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x1de42c: 0x8d0200b0  lw          $v0, 0xB0($t0)
    ctx->pc = 0x1de42cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 176)));
    // 0x1de430: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE430u;
        // 0x1de434: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE438u;
}
