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

// Function: sub_0015A288
// Address: 0x15a288 - 0x15a2e8
void sub_0015A288_0x15a288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A288_0x15a288");
#endif

    switch (ctx->pc) {
        case 0x15a2acu: goto label_15a2ac;
        case 0x15a2c4u: goto label_15a2c4;
        default: break;
    }

    ctx->pc = 0x15a288u;

    // 0x15a288: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15a288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15a28c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15a28cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15a290: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15a290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15a294: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15a294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a298: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x15a298u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x15a29c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15A29Cu;
    {
        const bool branch_taken_0x15a29c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A29Cu;
        // 0x15a2a0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a29c) {
            ctx->pc = 0x15A2ACu;
            goto label_15a2ac;
        }
    }
    ctx->pc = 0x15A2A4u;
    // 0x15a2a4: 0xc0598dc  jal         func_166370
    ctx->pc = 0x15A2A4u;
    SET_GPR_U32(ctx, 31, 0x15A2ACu);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x15A2A4u, 0x15A2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A2ACu;
label_15a2ac:
    // 0x15a2ac: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x15a2acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x15a2b0: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x15a2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x15a2b4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15A2B4u;
    {
        const bool branch_taken_0x15a2b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A2B4u;
        // 0x15a2b8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a2b4) {
            ctx->pc = 0x15A2C4u;
            goto label_15a2c4;
        }
    }
    ctx->pc = 0x15A2BCu;
    // 0x15a2bc: 0xc0598dc  jal         func_166370
    ctx->pc = 0x15A2BCu;
    SET_GPR_U32(ctx, 31, 0x15A2C4u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x15A2BCu, 0x15A2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A2C4u;
label_15a2c4:
    // 0x15a2c4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x15a2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x15a2c8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x15a2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x15a2cc: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x15a2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x15a2d0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x15a2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x15a2d4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x15a2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x15a2d8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15a2d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15a2dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15a2dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a2e0: 0x3e00008  jr          $ra
    ctx->pc = 0x15A2E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15A2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A2E0u;
        // 0x15a2e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A2E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15A2E8u;
}
