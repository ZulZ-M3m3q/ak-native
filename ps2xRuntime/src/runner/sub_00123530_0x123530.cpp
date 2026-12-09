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

// Function: sub_00123530
// Address: 0x123530 - 0x123578
void sub_00123530_0x123530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123530_0x123530");
#endif

    switch (ctx->pc) {
        case 0x123550u: goto label_123550;
        case 0x123558u: goto label_123558;
        default: break;
    }

    ctx->pc = 0x123530u;

    // 0x123530: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x123530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x123534: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x123534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x123538: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x123538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12353c: 0x8c8f003c  lw          $t7, 0x3C($a0)
    ctx->pc = 0x12353cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x123540: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x123540u;
    {
        const bool branch_taken_0x123540 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x123544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123540u;
        // 0x123544: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123540) {
            ctx->pc = 0x123560u;
            goto label_123560;
        }
    }
    ctx->pc = 0x123548u;
    // 0x123548: 0xc085f64  jal         func_217D90
    ctx->pc = 0x123548u;
    SET_GPR_U32(ctx, 31, 0x123550u);
    ctx->pc = 0x12354Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123548u;
    // 0x12354c: 0x8c840040  lw          $a0, 0x40($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217D90u, 0x123548u, 0x123550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123550u;
label_123550:
    // 0x123550: 0xc0598dc  jal         func_166370
    ctx->pc = 0x123550u;
    SET_GPR_U32(ctx, 31, 0x123558u);
    ctx->pc = 0x123554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123550u;
    // 0x123554: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x123550u, 0x123558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123558u;
label_123558:
    // 0x123558: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x123558u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x12355c: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x12355cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_123560:
    // 0x123560: 0xaf8086a8  sw          $zero, -0x7958($gp)
    ctx->pc = 0x123560u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936232), GPR_U32(ctx, 0));
    // 0x123564: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x123564u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123568: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x123568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12356c: 0x3e00008  jr          $ra
    ctx->pc = 0x12356Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12356Cu;
        // 0x123570: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12356Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123574u;
    // 0x123574: 0x0  nop
    ctx->pc = 0x123574u;
    // NOP
    ctx->pc = 0x123578u;
}
