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

// Function: sub_00101300
// Address: 0x101300 - 0x101338
void sub_00101300_0x101300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101300_0x101300");
#endif

    switch (ctx->pc) {
        case 0x101310u: goto label_101310;
        case 0x101324u: goto label_101324;
        default: break;
    }

    ctx->pc = 0x101300u;

    // 0x101300: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x101300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x101304: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x101304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x101308: 0xc076784  jal         func_1D9E10
    ctx->pc = 0x101308u;
    SET_GPR_U32(ctx, 31, 0x101310u);
    ctx->pc = 0x1D9E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9E10u, 0x101308u, 0x101310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101310u;
label_101310:
    // 0x101310: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x101310u;
    {
        const bool branch_taken_0x101310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x101314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101310u;
        // 0x101314: 0x3c020029  lui         $v0, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101310) {
            ctx->pc = 0x101324u;
            goto label_101324;
        }
    }
    ctx->pc = 0x101318u;
    // 0x101318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x101318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10131c: 0x8076784  j           func_1D9E10
    ctx->pc = 0x10131Cu;
    ctx->pc = 0x101320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10131Cu;
    // 0x101320: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9E10u;
    sub_001D9E10_0x1d9e10(rdram, ctx, runtime); return;
    ctx->pc = 0x101324u;
label_101324:
    // 0x101324: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x101324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x101328: 0x24429028  addiu       $v0, $v0, -0x6FD8
    ctx->pc = 0x101328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938664));
    // 0x10132c: 0x3e00008  jr          $ra
    ctx->pc = 0x10132Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x101330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10132Cu;
        // 0x101330: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10132Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101334u;
    // 0x101334: 0x0  nop
    ctx->pc = 0x101334u;
    // NOP
    ctx->pc = 0x101338u;
}
