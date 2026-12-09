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

// Function: sub_001B9060
// Address: 0x1b9060 - 0x1b90f8
void sub_001B9060_0x1b9060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9060_0x1b9060");
#endif

    switch (ctx->pc) {
        case 0x1b9078u: goto label_1b9078;
        case 0x1b9080u: goto label_1b9080;
        case 0x1b9088u: goto label_1b9088;
        case 0x1b9090u: goto label_1b9090;
        case 0x1b909cu: goto label_1b909c;
        case 0x1b90c8u: goto label_1b90c8;
        case 0x1b90e0u: goto label_1b90e0;
        default: break;
    }

    ctx->pc = 0x1b9060u;

    // 0x1b9060: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b9060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b9064: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b9064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b9068: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b9068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b906c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b906cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9070: 0xc0931a0  jal         func_24C680
    ctx->pc = 0x1B9070u;
    SET_GPR_U32(ctx, 31, 0x1B9078u);
    ctx->pc = 0x1B9074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9070u;
    // 0x1b9074: 0x24840068  addiu       $a0, $a0, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C680u, 0x1B9070u, 0x1B9078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9078u;
label_1b9078:
    // 0x1b9078: 0xc06e4e4  jal         func_1B9390
    ctx->pc = 0x1B9078u;
    SET_GPR_U32(ctx, 31, 0x1B9080u);
    ctx->pc = 0x1B907Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9078u;
    // 0x1b907c: 0x260400d4  addiu       $a0, $s0, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9390u, 0x1B9078u, 0x1B9080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9080u;
label_1b9080:
    // 0x1b9080: 0xc06e6fa  jal         func_1B9BE8
    ctx->pc = 0x1B9080u;
    SET_GPR_U32(ctx, 31, 0x1B9088u);
    ctx->pc = 0x1B9084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9080u;
    // 0x1b9084: 0x260400f0  addiu       $a0, $s0, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9BE8u, 0x1B9080u, 0x1B9088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9088u;
label_1b9088:
    // 0x1b9088: 0xc06e72e  jal         func_1B9CB8
    ctx->pc = 0x1B9088u;
    SET_GPR_U32(ctx, 31, 0x1B9090u);
    ctx->pc = 0x1B908Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9088u;
    // 0x1b908c: 0x260401f0  addiu       $a0, $s0, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9CB8u, 0x1B9088u, 0x1B9090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9090u;
label_1b9090:
    // 0x1b9090: 0xae0001f4  sw          $zero, 0x1F4($s0)
    ctx->pc = 0x1b9090u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 500), GPR_U32(ctx, 0));
    // 0x1b9094: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1b9094u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b9098: 0x700074a9  por         $t6, $zero, $zero
    ctx->pc = 0x1b9098u;
    SET_GPR_VEC(ctx, 14, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1b909c:
    // 0x1b909c: 0x7e0e0000  sq          $t6, 0x0($s0)
    ctx->pc = 0x1b909cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 14));
    // 0x1b90a0: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1b90a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1b90a4: 0x0  nop
    ctx->pc = 0x1b90a4u;
    // NOP
    // 0x1b90a8: 0x0  nop
    ctx->pc = 0x1b90a8u;
    // NOP
    // 0x1b90ac: 0x0  nop
    ctx->pc = 0x1b90acu;
    // NOP
    // 0x1b90b0: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B90B0u;
    {
        const bool branch_taken_0x1b90b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B90B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B90B0u;
        // 0x1b90b4: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b90b0) {
            ctx->pc = 0x1B909Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b909c;
        }
    }
    ctx->pc = 0x1B90B8u;
    // 0x1b90b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b90b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b90bc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b90bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b90c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B90C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B90C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B90C0u;
        // 0x1b90c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B90C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B90C8u;
label_1b90c8:
    // 0x1b90c8: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1b90c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b90cc: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1b90ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b90d0: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x1b90d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x1b90d4: 0x35ef000f  ori         $t7, $t7, 0xF
    ctx->pc = 0x1b90d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)15);
    // 0x1b90d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B90D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B90DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B90D8u;
        // 0x1b90dc: 0xac8f0004  sw          $t7, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B90D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B90E0u;
label_1b90e0:
    // 0x1b90e0: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1b90e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b90e4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1b90e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b90e8: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x1b90e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x1b90ec: 0x35ef000f  ori         $t7, $t7, 0xF
    ctx->pc = 0x1b90ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)15);
    // 0x1b90f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B90F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B90F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B90F0u;
        // 0x1b90f4: 0xac8f0004  sw          $t7, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B90F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B90F8u;
}
