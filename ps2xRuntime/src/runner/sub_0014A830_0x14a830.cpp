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

// Function: sub_0014A830
// Address: 0x14a830 - 0x14a868
void sub_0014A830_0x14a830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014A830_0x14a830");
#endif

    switch (ctx->pc) {
        case 0x14a854u: goto label_14a854;
        default: break;
    }

    ctx->pc = 0x14a830u;

    // 0x14a830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14a830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14a834: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14a834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14a838: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x14a838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x14a83c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x14a83cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a840: 0x8c8f0134  lw          $t7, 0x134($a0)
    ctx->pc = 0x14a840u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 308)));
    // 0x14a844: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x14A844u;
    {
        const bool branch_taken_0x14a844 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A844u;
        // 0x14a848: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a844) {
            ctx->pc = 0x14A858u;
            goto label_14a858;
        }
    }
    ctx->pc = 0x14A84Cu;
    // 0x14a84c: 0xc0598dc  jal         func_166370
    ctx->pc = 0x14A84Cu;
    SET_GPR_U32(ctx, 31, 0x14A854u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x14A84Cu, 0x14A854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A854u;
label_14a854:
    // 0x14a854: 0xae000134  sw          $zero, 0x134($s0)
    ctx->pc = 0x14a854u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 308), GPR_U32(ctx, 0));
label_14a858:
    // 0x14a858: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14a858u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14a85c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x14a85cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14a860: 0x3e00008  jr          $ra
    ctx->pc = 0x14A860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14A864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A860u;
        // 0x14a864: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14A860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14A868u;
}
