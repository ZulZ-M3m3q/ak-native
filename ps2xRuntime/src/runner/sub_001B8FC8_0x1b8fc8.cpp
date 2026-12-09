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

// Function: sub_001B8FC8
// Address: 0x1b8fc8 - 0x1b9060
void sub_001B8FC8_0x1b8fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B8FC8_0x1b8fc8");
#endif

    switch (ctx->pc) {
        case 0x1b8fecu: goto label_1b8fec;
        case 0x1b9010u: goto label_1b9010;
        case 0x1b9018u: goto label_1b9018;
        case 0x1b9020u: goto label_1b9020;
        case 0x1b9028u: goto label_1b9028;
        case 0x1b9034u: goto label_1b9034;
        default: break;
    }

    ctx->pc = 0x1b8fc8u;

    // 0x1b8fc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b8fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b8fcc: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x1b8fccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
    // 0x1b8fd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b8fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b8fd4: 0x8e7821  addu        $t7, $a0, $t6
    ctx->pc = 0x1b8fd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x1b8fd8: 0x8ded4000  lw          $t5, 0x4000($t7)
    ctx->pc = 0x1b8fd8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16384)));
    // 0x1b8fdc: 0x11a00003  beqz        $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8FDCu;
    {
        const bool branch_taken_0x1b8fdc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8FDCu;
        // 0x1b8fe0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8fdc) {
            ctx->pc = 0x1B8FECu;
            goto label_1b8fec;
        }
    }
    ctx->pc = 0x1B8FE4u;
    // 0x1b8fe4: 0x806e248  j           func_1B8920
    ctx->pc = 0x1B8FE4u;
    ctx->pc = 0x1B8FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8FE4u;
    // 0x1b8fe8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8920u, 0x1B8FE4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B8FECu;
label_1b8fec:
    // 0x1b8fec: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8FECu;
        // 0x1b8ff0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8FF4u;
    // 0x1b8ff4: 0x0  nop
    ctx->pc = 0x1b8ff4u;
    // NOP
    // 0x1b8ff8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b8ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b8ffc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b8ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b9000: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b9000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b9004: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b9004u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9008: 0xc0931a0  jal         func_24C680
    ctx->pc = 0x1B9008u;
    SET_GPR_U32(ctx, 31, 0x1B9010u);
    ctx->pc = 0x1B900Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9008u;
    // 0x1b900c: 0x24840068  addiu       $a0, $a0, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C680u, 0x1B9008u, 0x1B9010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9010u;
label_1b9010:
    // 0x1b9010: 0xc06e4e4  jal         func_1B9390
    ctx->pc = 0x1B9010u;
    SET_GPR_U32(ctx, 31, 0x1B9018u);
    ctx->pc = 0x1B9014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9010u;
    // 0x1b9014: 0x260400d4  addiu       $a0, $s0, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9390u, 0x1B9010u, 0x1B9018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9018u;
label_1b9018:
    // 0x1b9018: 0xc06e6fa  jal         func_1B9BE8
    ctx->pc = 0x1B9018u;
    SET_GPR_U32(ctx, 31, 0x1B9020u);
    ctx->pc = 0x1B901Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9018u;
    // 0x1b901c: 0x260400f0  addiu       $a0, $s0, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9BE8u, 0x1B9018u, 0x1B9020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9020u;
label_1b9020:
    // 0x1b9020: 0xc06e72e  jal         func_1B9CB8
    ctx->pc = 0x1B9020u;
    SET_GPR_U32(ctx, 31, 0x1B9028u);
    ctx->pc = 0x1B9024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9020u;
    // 0x1b9024: 0x260401f0  addiu       $a0, $s0, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9CB8u, 0x1B9020u, 0x1B9028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9028u;
label_1b9028:
    // 0x1b9028: 0xae0001f4  sw          $zero, 0x1F4($s0)
    ctx->pc = 0x1b9028u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 500), GPR_U32(ctx, 0));
    // 0x1b902c: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1b902cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b9030: 0x700074a9  por         $t6, $zero, $zero
    ctx->pc = 0x1b9030u;
    SET_GPR_VEC(ctx, 14, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1b9034:
    // 0x1b9034: 0x7e0e0000  sq          $t6, 0x0($s0)
    ctx->pc = 0x1b9034u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 14));
    // 0x1b9038: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1b9038u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1b903c: 0x0  nop
    ctx->pc = 0x1b903cu;
    // NOP
    // 0x1b9040: 0x0  nop
    ctx->pc = 0x1b9040u;
    // NOP
    // 0x1b9044: 0x0  nop
    ctx->pc = 0x1b9044u;
    // NOP
    // 0x1b9048: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B9048u;
    {
        const bool branch_taken_0x1b9048 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B904Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9048u;
        // 0x1b904c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9048) {
            ctx->pc = 0x1B9034u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9034;
        }
    }
    ctx->pc = 0x1B9050u;
    // 0x1b9050: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b9050u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9054: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b9054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b9058: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B905Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9058u;
        // 0x1b905c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9060u;
}
