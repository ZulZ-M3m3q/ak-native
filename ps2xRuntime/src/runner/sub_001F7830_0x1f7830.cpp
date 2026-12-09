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

// Function: sub_001F7830
// Address: 0x1f7830 - 0x1f7898
void sub_001F7830_0x1f7830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7830_0x1f7830");
#endif

    switch (ctx->pc) {
        case 0x1f7850u: goto label_1f7850;
        case 0x1f7860u: goto label_1f7860;
        case 0x1f787cu: goto label_1f787c;
        case 0x1f7884u: goto label_1f7884;
        default: break;
    }

    ctx->pc = 0x1f7830u;

    // 0x1f7830: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1f7830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1f7834: 0xffa40060  sd          $a0, 0x60($sp)
    ctx->pc = 0x1f7834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 4));
    // 0x1f7838: 0xffa50068  sd          $a1, 0x68($sp)
    ctx->pc = 0x1f7838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 5));
    // 0x1f783c: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x1f783cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
    // 0x1f7840: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1f7840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1f7844: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x1f7844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x1f7848: 0xc07f4b4  jal         func_1FD2D0
    ctx->pc = 0x1F7848u;
    SET_GPR_U32(ctx, 31, 0x1F7850u);
    ctx->pc = 0x1F784Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7848u;
    // 0x1f784c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD2D0u, 0x1F7848u, 0x1F7850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7850u;
label_1f7850:
    // 0x1f7850: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x1f7850u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1f7854: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x1f7854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1f7858: 0xc07f4b4  jal         func_1FD2D0
    ctx->pc = 0x1F7858u;
    SET_GPR_U32(ctx, 31, 0x1F7860u);
    ctx->pc = 0x1F785Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7858u;
    // 0x1f785c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD2D0u, 0x1F7858u, 0x1F7860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7860u;
label_1f7860:
    // 0x1f7860: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x1f7860u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1f7864: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f7864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7868: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1f7868u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1f786c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f786cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7870: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x1f7870u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x1f7874: 0xc07dd6c  jal         func_1F75B0
    ctx->pc = 0x1F7874u;
    SET_GPR_U32(ctx, 31, 0x1F787Cu);
    ctx->pc = 0x1F7878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7874u;
    // 0x1f7878: 0xafaf0024  sw          $t7, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F75B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F75B0u, 0x1F7874u, 0x1F787Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F787Cu;
label_1f787c:
    // 0x1f787c: 0xc07f482  jal         func_1FD208
    ctx->pc = 0x1F787Cu;
    SET_GPR_U32(ctx, 31, 0x1F7884u);
    ctx->pc = 0x1F7880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F787Cu;
    // 0x1f7880: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD208u, 0x1F787Cu, 0x1F7884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7884u;
label_1f7884:
    // 0x1f7884: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x1f7884u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f7888: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x1f7888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1f788c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F788Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F788Cu;
        // 0x1f7890: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F788Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7894u;
    // 0x1f7894: 0x0  nop
    ctx->pc = 0x1f7894u;
    // NOP
    ctx->pc = 0x1f7898u;
}
