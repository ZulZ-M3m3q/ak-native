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

// Function: sub_0011D628
// Address: 0x11d628 - 0x11d668
void sub_0011D628_0x11d628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D628_0x11d628");
#endif

    switch (ctx->pc) {
        case 0x11d64cu: goto label_11d64c;
        default: break;
    }

    ctx->pc = 0x11d628u;

    // 0x11d628: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11d628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11d62c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11d62cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11d630: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x11d630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x11d634: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11d634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d638: 0x8c8f003c  lw          $t7, 0x3C($a0)
    ctx->pc = 0x11d638u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x11d63c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x11D63Cu;
    {
        const bool branch_taken_0x11d63c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D63Cu;
        // 0x11d640: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d63c) {
            ctx->pc = 0x11D654u;
            goto label_11d654;
        }
    }
    ctx->pc = 0x11D644u;
    // 0x11d644: 0xc0598dc  jal         func_166370
    ctx->pc = 0x11D644u;
    SET_GPR_U32(ctx, 31, 0x11D64Cu);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x11D644u, 0x11D64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D64Cu;
label_11d64c:
    // 0x11d64c: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x11d64cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x11d650: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x11d650u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_11d654:
    // 0x11d654: 0xaf808618  sw          $zero, -0x79E8($gp)
    ctx->pc = 0x11d654u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936088), GPR_U32(ctx, 0));
    // 0x11d658: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11d658u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11d65c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11d65cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11d660: 0x3e00008  jr          $ra
    ctx->pc = 0x11D660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D660u;
        // 0x11d664: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D668u;
}
