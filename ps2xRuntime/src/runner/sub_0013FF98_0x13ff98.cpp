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

// Function: sub_0013FF98
// Address: 0x13ff98 - 0x13ffe8
void sub_0013FF98_0x13ff98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013FF98_0x13ff98");
#endif

    switch (ctx->pc) {
        case 0x13ffbcu: goto label_13ffbc;
        default: break;
    }

    ctx->pc = 0x13ff98u;

    // 0x13ff98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13ff98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13ff9c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13ff9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13ffa0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13ffa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x13ffa4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x13ffa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ffa8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x13ffa8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13ffac: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x13FFACu;
    {
        const bool branch_taken_0x13ffac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FFACu;
        // 0x13ffb0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ffac) {
            ctx->pc = 0x13FFC0u;
            goto label_13ffc0;
        }
    }
    ctx->pc = 0x13FFB4u;
    // 0x13ffb4: 0xc0598dc  jal         func_166370
    ctx->pc = 0x13FFB4u;
    SET_GPR_U32(ctx, 31, 0x13FFBCu);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x13FFB4u, 0x13FFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FFBCu;
label_13ffbc:
    // 0x13ffbc: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x13ffbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_13ffc0:
    // 0x13ffc0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x13ffc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x13ffc4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x13ffc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x13ffc8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x13ffc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x13ffcc: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x13ffccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x13ffd0: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x13ffd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x13ffd4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13ffd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13ffd8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13ffd8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ffdc: 0x3e00008  jr          $ra
    ctx->pc = 0x13FFDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13FFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FFDCu;
        // 0x13ffe0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13FFDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13FFE4u;
    // 0x13ffe4: 0x0  nop
    ctx->pc = 0x13ffe4u;
    // NOP
    ctx->pc = 0x13ffe8u;
}
