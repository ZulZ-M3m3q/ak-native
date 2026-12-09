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

// Function: sub_001F8FA8
// Address: 0x1f8fa8 - 0x1f9088
void sub_001F8FA8_0x1f8fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F8FA8_0x1f8fa8");
#endif

    switch (ctx->pc) {
        case 0x1f8fd4u: goto label_1f8fd4;
        case 0x1f8fe4u: goto label_1f8fe4;
        case 0x1f9010u: goto label_1f9010;
        default: break;
    }

    ctx->pc = 0x1f8fa8u;

    // 0x1f8fa8: 0x27bdf1a0  addiu       $sp, $sp, -0xE60
    ctx->pc = 0x1f8fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294963616));
    // 0x1f8fac: 0x240602e8  addiu       $a2, $zero, 0x2E8
    ctx->pc = 0x1f8facu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 744));
    // 0x1f8fb0: 0xffb00e40  sd          $s0, 0xE40($sp)
    ctx->pc = 0x1f8fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 3648), GPR_U64(ctx, 16));
    // 0x1f8fb4: 0xffb10e48  sd          $s1, 0xE48($sp)
    ctx->pc = 0x1f8fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 3656), GPR_U64(ctx, 17));
    // 0x1f8fb8: 0xffbf0e50  sd          $ra, 0xE50($sp)
    ctx->pc = 0x1f8fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 3664), GPR_U64(ctx, 31));
    // 0x1f8fbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f8fbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8fc0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f8fc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8fc4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f8fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8fc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f8fc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8fcc: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x1F8FCCu;
    SET_GPR_U32(ctx, 31, 0x1F8FD4u);
    ctx->pc = 0x1F8FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8FCCu;
    // 0x1f8fd0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1F8FCCu, 0x1F8FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8FD4u;
label_1f8fd4:
    // 0x1f8fd4: 0xafb002c8  sw          $s0, 0x2C8($sp)
    ctx->pc = 0x1f8fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 712), GPR_U32(ctx, 16));
    // 0x1f8fd8: 0x27a502f0  addiu       $a1, $sp, 0x2F0
    ctx->pc = 0x1f8fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
    // 0x1f8fdc: 0xc07e390  jal         func_1F8E40
    ctx->pc = 0x1F8FDCu;
    SET_GPR_U32(ctx, 31, 0x1F8FE4u);
    ctx->pc = 0x1F8FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8FDCu;
    // 0x1f8fe0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8E40u, 0x1F8FDCu, 0x1F8FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8FE4u;
label_1f8fe4:
    // 0x1f8fe4: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1F8FE4u;
    {
        const bool branch_taken_0x1f8fe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8FE4u;
        // 0x1f8fe8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8fe4) {
            ctx->pc = 0x1F906Cu;
            goto label_1f906c;
        }
    }
    ctx->pc = 0x1F8FECu;
    // 0x1f8fec: 0x8fae0e1c  lw          $t6, 0xE1C($sp)
    ctx->pc = 0x1f8fecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3612)));
    // 0x1f8ff0: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1f8ff0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f8ff4: 0x11cf001d  beq         $t6, $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x1F8FF4u;
    {
        const bool branch_taken_0x1f8ff4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F8FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8FF4u;
        // 0x1f8ff8: 0x262d0018  addiu       $t5, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8ff4) {
            ctx->pc = 0x1F906Cu;
            goto label_1f906c;
        }
    }
    ctx->pc = 0x1F8FFCu;
    // 0x1f8ffc: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x1f8ffcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f9000: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x1f9000u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f9004: 0x262e05a4  addiu       $t6, $s1, 0x5A4
    ctx->pc = 0x1f9004u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), 1444));
    // 0x1f9008: 0x3a0602d  daddu       $t4, $sp, $zero
    ctx->pc = 0x1f9008u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f900c: 0x240b00b0  addiu       $t3, $zero, 0xB0
    ctx->pc = 0x1f900cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
label_1f9010:
    // 0x1f9010: 0x818f02f8  lb          $t7, 0x2F8($t4)
    ctx->pc = 0x1f9010u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 12), 760)));
    // 0x1f9014: 0x11ea0003  beq         $t7, $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F9014u;
    {
        const bool branch_taken_0x1f9014 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 10));
        ctx->pc = 0x1F9018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9014u;
        // 0x1f9018: 0xa1cf0000  sb          $t7, 0x0($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9014) {
            ctx->pc = 0x1F9024u;
            goto label_1f9024;
        }
    }
    ctx->pc = 0x1F901Cu;
    // 0x1f901c: 0x55e90003  bnel        $t7, $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F901Cu;
    {
        const bool branch_taken_0x1f901c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 9));
        if (branch_taken_0x1f901c) {
            ctx->pc = 0x1F9020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F901Cu;
            // 0x1f9020: 0xfda00000  sd          $zero, 0x0($t5) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 13), 0), GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F902Cu;
            goto label_1f902c;
        }
    }
    ctx->pc = 0x1F9024u;
label_1f9024:
    // 0x1f9024: 0xdd8f02f0  ld          $t7, 0x2F0($t4)
    ctx->pc = 0x1f9024u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 12), 752)));
    // 0x1f9028: 0xfdaf0000  sd          $t7, 0x0($t5)
    ctx->pc = 0x1f9028u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 0), GPR_U64(ctx, 15));
label_1f902c:
    // 0x1f902c: 0x25ad0008  addiu       $t5, $t5, 0x8
    ctx->pc = 0x1f902cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
    // 0x1f9030: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1f9030u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1f9034: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x1f9034u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x1f9038: 0x561fff5  bgez        $t3, . + 4 + (-0xB << 2)
    ctx->pc = 0x1F9038u;
    {
        const bool branch_taken_0x1f9038 = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x1F903Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9038u;
        // 0x1f903c: 0x258c0010  addiu       $t4, $t4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9038) {
            ctx->pc = 0x1F9010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9010;
        }
    }
    ctx->pc = 0x1F9040u;
    // 0x1f9040: 0x93ad0e38  lbu         $t5, 0xE38($sp)
    ctx->pc = 0x1f9040u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3640)));
    // 0x1f9044: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x1f9044u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9048: 0x97ae0e10  lhu         $t6, 0xE10($sp)
    ctx->pc = 0x1f9048u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 3600)));
    // 0x1f904c: 0xdfaf0e08  ld          $t7, 0xE08($sp)
    ctx->pc = 0x1f904cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 3592)));
    // 0x1f9050: 0xdfac02e0  ld          $t4, 0x2E0($sp)
    ctx->pc = 0x1f9050u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x1f9054: 0xa62e05a0  sh          $t6, 0x5A0($s1)
    ctx->pc = 0x1f9054u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 1440), (uint16_t)GPR_U32(ctx, 14));
    // 0x1f9058: 0xfe2f0008  sd          $t7, 0x8($s1)
    ctx->pc = 0x1f9058u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 15));
    // 0x1f905c: 0xa62d05a2  sh          $t5, 0x5A2($s1)
    ctx->pc = 0x1f905cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 1442), (uint16_t)GPR_U32(ctx, 13));
    // 0x1f9060: 0x8faf0e3c  lw          $t7, 0xE3C($sp)
    ctx->pc = 0x1f9060u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3644)));
    // 0x1f9064: 0xfe2c0010  sd          $t4, 0x10($s1)
    ctx->pc = 0x1f9064u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 12));
    // 0x1f9068: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x1f9068u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_1f906c:
    // 0x1f906c: 0xdfb00e40  ld          $s0, 0xE40($sp)
    ctx->pc = 0x1f906cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 3648)));
    // 0x1f9070: 0x160102d  daddu       $v0, $t3, $zero
    ctx->pc = 0x1f9070u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9074: 0xdfb10e48  ld          $s1, 0xE48($sp)
    ctx->pc = 0x1f9074u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 3656)));
    // 0x1f9078: 0xdfbf0e50  ld          $ra, 0xE50($sp)
    ctx->pc = 0x1f9078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 3664)));
    // 0x1f907c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F907Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F9080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F907Cu;
        // 0x1f9080: 0x27bd0e60  addiu       $sp, $sp, 0xE60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 3680));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F907Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F9084u;
    // 0x1f9084: 0x0  nop
    ctx->pc = 0x1f9084u;
    // NOP
    ctx->pc = 0x1f9088u;
}
