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

// Function: sub_0012CF48
// Address: 0x12cf48 - 0x12cf88
void sub_0012CF48_0x12cf48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012CF48_0x12cf48");
#endif

    switch (ctx->pc) {
        case 0x12cf6cu: goto label_12cf6c;
        default: break;
    }

    ctx->pc = 0x12cf48u;

    // 0x12cf48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12cf48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12cf4c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12cf4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12cf50: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x12cf50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12cf54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12cf54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cf58: 0x8c8f003c  lw          $t7, 0x3C($a0)
    ctx->pc = 0x12cf58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x12cf5c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x12CF5Cu;
    {
        const bool branch_taken_0x12cf5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CF5Cu;
        // 0x12cf60: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cf5c) {
            ctx->pc = 0x12CF74u;
            goto label_12cf74;
        }
    }
    ctx->pc = 0x12CF64u;
    // 0x12cf64: 0xc0598dc  jal         func_166370
    ctx->pc = 0x12CF64u;
    SET_GPR_U32(ctx, 31, 0x12CF6Cu);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x12CF64u, 0x12CF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CF6Cu;
label_12cf6c:
    // 0x12cf6c: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x12cf6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x12cf70: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x12cf70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_12cf74:
    // 0x12cf74: 0xaf808808  sw          $zero, -0x77F8($gp)
    ctx->pc = 0x12cf74u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936584), GPR_U32(ctx, 0));
    // 0x12cf78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12cf78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12cf7c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12cf7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12cf80: 0x3e00008  jr          $ra
    ctx->pc = 0x12CF80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12CF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CF80u;
        // 0x12cf84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12CF80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12CF88u;
}
