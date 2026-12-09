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

// Function: sub_0020D300
// Address: 0x20d300 - 0x20d330
void sub_0020D300_0x20d300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020D300_0x20d300");
#endif

    switch (ctx->pc) {
        case 0x20d318u: goto label_20d318;
        default: break;
    }

    ctx->pc = 0x20d300u;

    // 0x20d300: 0x3c030046  lui         $v1, 0x46
    ctx->pc = 0x20d300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)70 << 16));
    // 0x20d304: 0x2463a758  addiu       $v1, $v1, -0x58A8
    ctx->pc = 0x20d304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944600));
    // 0x20d308: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x20d308u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x45A76Cu));
    // 0x20d30c: 0xac650018  sw          $a1, 0x18($v1)
    ctx->pc = 0x20d30cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x45A770u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x45A770u, _value); } while (0);
    // 0x20d310: 0x3e00008  jr          $ra
    ctx->pc = 0x20D310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20D314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D310u;
        // 0x20d314: 0xac640014  sw          $a0, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20D310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20D318u;
label_20d318:
    // 0x20d318: 0x3c030046  lui         $v1, 0x46
    ctx->pc = 0x20d318u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)70 << 16));
    // 0x20d31c: 0x2463a758  addiu       $v1, $v1, -0x58A8
    ctx->pc = 0x20d31cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944600));
    // 0x20d320: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x20d320u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x45A764u));
    // 0x20d324: 0xac650010  sw          $a1, 0x10($v1)
    ctx->pc = 0x20d324u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x45A768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x45A768u, _value); } while (0);
    // 0x20d328: 0x3e00008  jr          $ra
    ctx->pc = 0x20D328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20D32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D328u;
        // 0x20d32c: 0xac64000c  sw          $a0, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20D328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20D330u;
}
