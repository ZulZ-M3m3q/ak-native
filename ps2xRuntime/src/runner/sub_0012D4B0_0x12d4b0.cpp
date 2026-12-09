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

// Function: sub_0012D4B0
// Address: 0x12d4b0 - 0x12d4f0
void sub_0012D4B0_0x12d4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D4B0_0x12d4b0");
#endif

    switch (ctx->pc) {
        case 0x12d4d4u: goto label_12d4d4;
        default: break;
    }

    ctx->pc = 0x12d4b0u;

    // 0x12d4b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12d4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12d4b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12d4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12d4b8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x12d4b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12d4bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12d4bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d4c0: 0x8c8f003c  lw          $t7, 0x3C($a0)
    ctx->pc = 0x12d4c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x12d4c4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x12D4C4u;
    {
        const bool branch_taken_0x12d4c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D4C4u;
        // 0x12d4c8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d4c4) {
            ctx->pc = 0x12D4DCu;
            goto label_12d4dc;
        }
    }
    ctx->pc = 0x12D4CCu;
    // 0x12d4cc: 0xc0598dc  jal         func_166370
    ctx->pc = 0x12D4CCu;
    SET_GPR_U32(ctx, 31, 0x12D4D4u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x12D4CCu, 0x12D4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D4D4u;
label_12d4d4:
    // 0x12d4d4: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x12d4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x12d4d8: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x12d4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_12d4dc:
    // 0x12d4dc: 0xaf808818  sw          $zero, -0x77E8($gp)
    ctx->pc = 0x12d4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936600), GPR_U32(ctx, 0));
    // 0x12d4e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12d4e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12d4e4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12d4e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12d4e8: 0x3e00008  jr          $ra
    ctx->pc = 0x12D4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D4E8u;
        // 0x12d4ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D4E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D4F0u;
}
