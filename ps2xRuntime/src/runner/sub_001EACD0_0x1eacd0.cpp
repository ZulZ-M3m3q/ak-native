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

// Function: sub_001EACD0
// Address: 0x1eacd0 - 0x1ead00
void sub_001EACD0_0x1eacd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EACD0_0x1eacd0");
#endif

    switch (ctx->pc) {
        case 0x1eace4u: goto label_1eace4;
        default: break;
    }

    ctx->pc = 0x1eacd0u;

    // 0x1eacd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eacd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1eacd4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1eacd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1eacd8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1eacd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1eacdc: 0xc07aa72  jal         func_1EA9C8
    ctx->pc = 0x1EACDCu;
    SET_GPR_U32(ctx, 31, 0x1EACE4u);
    ctx->pc = 0x1EACE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EACDCu;
    // 0x1eace0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA9C8u, 0x1EACDCu, 0x1EACE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EACE4u;
label_1eace4:
    // 0x1eace4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1eace4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1eace8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1eace8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1eacec: 0x25ef9890  addiu       $t7, $t7, -0x6770
    ctx->pc = 0x1eacecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940816));
    // 0x1eacf0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1eacf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1eacf4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1eacf4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eacf8: 0x3e00008  jr          $ra
    ctx->pc = 0x1EACF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EACFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EACF8u;
        // 0x1eacfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EACF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAD00u;
}
