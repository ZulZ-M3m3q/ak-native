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

// Function: sub_001B3FF8
// Address: 0x1b3ff8 - 0x1b4078
void sub_001B3FF8_0x1b3ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3FF8_0x1b3ff8");
#endif

    switch (ctx->pc) {
        case 0x1b4004u: goto label_1b4004;
        case 0x1b4014u: goto label_1b4014;
        default: break;
    }

    ctx->pc = 0x1b3ff8u;

    // 0x1b3ff8: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1b3ff8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1b3ffc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1b3ffcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4000: 0x25ea55a0  addiu       $t2, $t7, 0x55A0
    ctx->pc = 0x1b4000u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 21920));
label_1b4004:
    // 0x1b4004: 0x8d4c0000  lw          $t4, 0x0($t2)
    ctx->pc = 0x1b4004u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1b4008: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x1b4008u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b400c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1b400cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4010: 0x918e0000  lbu         $t6, 0x0($t4)
    ctx->pc = 0x1b4010u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
label_1b4014:
    // 0x1b4014: 0x91af0000  lbu         $t7, 0x0($t5)
    ctx->pc = 0x1b4014u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1b4018: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1b4018u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1b401c: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B401Cu;
    {
        const bool branch_taken_0x1b401c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1B4020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B401Cu;
        // 0x1b4020: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b401c) {
            ctx->pc = 0x1B4034u;
            goto label_1b4034;
        }
    }
    ctx->pc = 0x1B4024u;
    // 0x1b4024: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1b4024u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1b4028: 0x296f0004  slti        $t7, $t3, 0x4
    ctx->pc = 0x1b4028u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b402c: 0x55e0fff9  bnel        $t7, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B402Cu;
    {
        const bool branch_taken_0x1b402c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b402c) {
            ctx->pc = 0x1B4030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B402Cu;
            // 0x1b4030: 0x918e0000  lbu         $t6, 0x0($t4) (Delay Slot)
            SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4014u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4014;
        }
    }
    ctx->pc = 0x1B4034u;
label_1b4034:
    // 0x1b4034: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x1b4034u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b4038: 0x116e0006  beq         $t3, $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B4038u;
    {
        const bool branch_taken_0x1b4038 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 14));
        ctx->pc = 0x1B403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4038u;
        // 0x1b403c: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4038) {
            ctx->pc = 0x1B4054u;
            goto label_1b4054;
        }
    }
    ctx->pc = 0x1B4040u;
    // 0x1b4040: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1b4040u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1b4044: 0x292f0003  slti        $t7, $t1, 0x3
    ctx->pc = 0x1b4044u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1b4048: 0x15e0ffee  bnez        $t7, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1B4048u;
    {
        const bool branch_taken_0x1b4048 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B404Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4048u;
        // 0x1b404c: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4048) {
            ctx->pc = 0x1B4004u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4004;
        }
    }
    ctx->pc = 0x1B4050u;
    // 0x1b4050: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1b4050u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1b4054:
    // 0x1b4054: 0x112f0006  beq         $t1, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B4054u;
    {
        const bool branch_taken_0x1b4054 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 15));
        ctx->pc = 0x1B4058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4054u;
        // 0x1b4058: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4054) {
            ctx->pc = 0x1B4070u;
            goto label_1b4070;
        }
    }
    ctx->pc = 0x1B405Cu;
    // 0x1b405c: 0x908f0004  lbu         $t7, 0x4($a0)
    ctx->pc = 0x1b405cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b4060: 0x15ee0003  bne         $t7, $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B4060u;
    {
        const bool branch_taken_0x1b4060 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        if (branch_taken_0x1b4060) {
            ctx->pc = 0x1B4070u;
            goto label_1b4070;
        }
    }
    ctx->pc = 0x1B4068u;
    // 0x1b4068: 0x908f0005  lbu         $t7, 0x5($a0)
    ctx->pc = 0x1b4068u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x1b406c: 0x2de20001  sltiu       $v0, $t7, 0x1
    ctx->pc = 0x1b406cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1b4070:
    // 0x1b4070: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4078u;
}
