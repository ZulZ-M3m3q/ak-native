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

// Function: sub_0010EA88
// Address: 0x10ea88 - 0x10eab8
void sub_0010EA88_0x10ea88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010EA88_0x10ea88");
#endif

    switch (ctx->pc) {
        case 0x10eaa0u: goto label_10eaa0;
        default: break;
    }

    ctx->pc = 0x10ea88u;

    // 0x10ea88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10ea88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10ea8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10ea8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10ea90: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10ea90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10ea94: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x10ea94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ea98: 0xc0598dc  jal         func_166370
    ctx->pc = 0x10EA98u;
    SET_GPR_U32(ctx, 31, 0x10EAA0u);
    ctx->pc = 0x10EA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EA98u;
    // 0x10ea9c: 0x8ca4008c  lw          $a0, 0x8C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x10EA98u, 0x10EAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EAA0u;
label_10eaa0:
    // 0x10eaa0: 0xa2000088  sb          $zero, 0x88($s0)
    ctx->pc = 0x10eaa0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 136), (uint8_t)GPR_U32(ctx, 0));
    // 0x10eaa4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x10eaa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x10eaa8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10eaa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10eaac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10eaacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10eab0: 0x3e00008  jr          $ra
    ctx->pc = 0x10EAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10EAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EAB0u;
        // 0x10eab4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EAB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EAB8u;
}
