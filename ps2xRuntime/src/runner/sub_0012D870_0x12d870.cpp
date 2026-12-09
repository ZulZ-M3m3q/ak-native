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

// Function: sub_0012D870
// Address: 0x12d870 - 0x12d8c0
void sub_0012D870_0x12d870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D870_0x12d870");
#endif

    switch (ctx->pc) {
        case 0x12d88cu: goto label_12d88c;
        case 0x12d8a0u: goto label_12d8a0;
        default: break;
    }

    ctx->pc = 0x12d870u;

    // 0x12d870: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12d870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12d874: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12d874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d878: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12d878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12d87c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x12d87cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12d880: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12d880u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d884: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x12D884u;
    SET_GPR_U32(ctx, 31, 0x12D88Cu);
    ctx->pc = 0x12D888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D884u;
    // 0x12d888: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x12D884u, 0x12D88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D88Cu;
label_12d88c:
    // 0x12d88c: 0x8e0f003c  lw          $t7, 0x3C($s0)
    ctx->pc = 0x12d88cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x12d890: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x12D890u;
    {
        const bool branch_taken_0x12d890 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D890u;
        // 0x12d894: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d890) {
            ctx->pc = 0x12D8A8u;
            goto label_12d8a8;
        }
    }
    ctx->pc = 0x12D898u;
    // 0x12d898: 0xc0598dc  jal         func_166370
    ctx->pc = 0x12D898u;
    SET_GPR_U32(ctx, 31, 0x12D8A0u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x12D898u, 0x12D8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D8A0u;
label_12d8a0:
    // 0x12d8a0: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x12d8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x12d8a4: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x12d8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_12d8a8:
    // 0x12d8a8: 0xaf808828  sw          $zero, -0x77D8($gp)
    ctx->pc = 0x12d8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936616), GPR_U32(ctx, 0));
    // 0x12d8ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12d8acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12d8b0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12d8b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12d8b4: 0x3e00008  jr          $ra
    ctx->pc = 0x12D8B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D8B4u;
        // 0x12d8b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D8B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D8BCu;
    // 0x12d8bc: 0x0  nop
    ctx->pc = 0x12d8bcu;
    // NOP
    ctx->pc = 0x12d8c0u;
}
