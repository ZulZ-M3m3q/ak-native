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

// Function: sub_0013CF10
// Address: 0x13cf10 - 0x13cf80
void sub_0013CF10_0x13cf10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013CF10_0x13cf10");
#endif

    switch (ctx->pc) {
        case 0x13cf24u: goto label_13cf24;
        case 0x13cf54u: goto label_13cf54;
        case 0x13cf5cu: goto label_13cf5c;
        case 0x13cf6cu: goto label_13cf6c;
        default: break;
    }

    ctx->pc = 0x13cf10u;

    // 0x13cf10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13cf10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13cf14: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13cf14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13cf18: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13cf18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x13cf1c: 0xc04f1ea  jal         func_13C7A8
    ctx->pc = 0x13CF1Cu;
    SET_GPR_U32(ctx, 31, 0x13CF24u);
    ctx->pc = 0x13C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C7A8u, 0x13CF1Cu, 0x13CF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CF24u;
label_13cf24:
    // 0x13cf24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13cf24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cf28: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x13CF28u;
    {
        const bool branch_taken_0x13cf28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CF28u;
        // 0x13cf2c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cf28) {
            ctx->pc = 0x13CF70u;
            goto label_13cf70;
        }
    }
    ctx->pc = 0x13CF30u;
    // 0x13cf30: 0x8e0f0044  lw          $t7, 0x44($s0)
    ctx->pc = 0x13cf30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x13cf34: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13cf34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cf38: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x13cf38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x13cf3c: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x13CF3Cu;
    {
        const bool branch_taken_0x13cf3c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13CF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CF3Cu;
        // 0x13cf40: 0xae0f0044  sw          $t7, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cf3c) {
            ctx->pc = 0x13CF70u;
            goto label_13cf70;
        }
    }
    ctx->pc = 0x13CF44u;
    // 0x13cf44: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13cf44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13cf48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13cf48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cf4c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13CF4Cu;
    SET_GPR_U32(ctx, 31, 0x13CF54u);
    ctx->pc = 0x13CF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CF4Cu;
    // 0x13cf50: 0x2484f108  addiu       $a0, $a0, -0xEF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13CF4Cu, 0x13CF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CF54u;
label_13cf54:
    // 0x13cf54: 0xc0598dc  jal         func_166370
    ctx->pc = 0x13CF54u;
    SET_GPR_U32(ctx, 31, 0x13CF5Cu);
    ctx->pc = 0x13CF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CF54u;
    // 0x13cf58: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x13CF54u, 0x13CF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CF5Cu;
label_13cf5c:
    // 0x13cf5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13cf5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cf60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13cf60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cf64: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x13CF64u;
    SET_GPR_U32(ctx, 31, 0x13CF6Cu);
    ctx->pc = 0x13CF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CF64u;
    // 0x13cf68: 0x2406004c  addiu       $a2, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x13CF64u, 0x13CF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CF6Cu;
label_13cf6c:
    // 0x13cf6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13cf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13cf70:
    // 0x13cf70: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13cf70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13cf74: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13cf74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13cf78: 0x3e00008  jr          $ra
    ctx->pc = 0x13CF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13CF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CF78u;
        // 0x13cf7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13CF78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13CF80u;
}
