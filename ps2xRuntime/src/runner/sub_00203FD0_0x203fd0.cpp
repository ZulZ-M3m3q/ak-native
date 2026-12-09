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

// Function: sub_00203FD0
// Address: 0x203fd0 - 0x2040b8
void sub_00203FD0_0x203fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00203FD0_0x203fd0");
#endif

    switch (ctx->pc) {
        case 0x204008u: goto label_204008;
        case 0x204028u: goto label_204028;
        case 0x20404cu: goto label_20404c;
        case 0x20406cu: goto label_20406c;
        case 0x204080u: goto label_204080;
        case 0x2040a0u: goto label_2040a0;
        default: break;
    }

    ctx->pc = 0x203fd0u;

    // 0x203fd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x203fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x203fd4: 0x248f0040  addiu       $t7, $a0, 0x40
    ctx->pc = 0x203fd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x203fd8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x203fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x203fdc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x203fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x203fe0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x203fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x203fe4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x203fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x203fe8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x203fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x203fec: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x203fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x203ff0: 0x8c850030  lw          $a1, 0x30($a0)
    ctx->pc = 0x203ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x203ff4: 0x14af001d  bne         $a1, $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x203FF4u;
    {
        const bool branch_taken_0x203ff4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x203FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203FF4u;
        // 0x203ff8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203ff4) {
            ctx->pc = 0x20406Cu;
            goto label_20406c;
        }
    }
    ctx->pc = 0x203FFCu;
    // 0x203ffc: 0x8c840054  lw          $a0, 0x54($a0)
    ctx->pc = 0x203ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x204000: 0xc07fd2c  jal         func_1FF4B0
    ctx->pc = 0x204000u;
    SET_GPR_U32(ctx, 31, 0x204008u);
    ctx->pc = 0x204004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204000u;
    // 0x204004: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4B0u, 0x204000u, 0x204008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204008u;
label_204008:
    // 0x204008: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x204008u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20400c: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x20400Cu;
    {
        const bool branch_taken_0x20400c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x204010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20400Cu;
        // 0x204010: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20400c) {
            ctx->pc = 0x20404Cu;
            goto label_20404c;
        }
    }
    ctx->pc = 0x204014u;
    // 0x204014: 0xae510030  sw          $s1, 0x30($s2)
    ctx->pc = 0x204014u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 17));
    // 0x204018: 0x240f0400  addiu       $t7, $zero, 0x400
    ctx->pc = 0x204018u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x20401c: 0xae4f0034  sw          $t7, 0x34($s2)
    ctx->pc = 0x20401cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 15));
    // 0x204020: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x204020u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x204024: 0x263103fd  addiu       $s1, $s1, 0x3FD
    ctx->pc = 0x204024u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1021));
label_204028:
    // 0x204028: 0x2727821  addu        $t7, $s3, $s2
    ctx->pc = 0x204028u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x20402c: 0x2336821  addu        $t5, $s1, $s3
    ctx->pc = 0x20402cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x204030: 0x91ee0040  lbu         $t6, 0x40($t7)
    ctx->pc = 0x204030u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x204034: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x204034u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x204038: 0x0  nop
    ctx->pc = 0x204038u;
    // NOP
    // 0x20403c: 0x661fffa  bgez        $s3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20403Cu;
    {
        const bool branch_taken_0x20403c = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x204040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20403Cu;
        // 0x204040: 0xa1ae0000  sb          $t6, 0x0($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20403c) {
            ctx->pc = 0x204028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204028;
        }
    }
    ctx->pc = 0x204044u;
    // 0x204044: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x204044u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x204048: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x204048u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20404c:
    // 0x20404c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20404cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204050: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x204050u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x204054: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x204054u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x204058: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x204058u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x20405c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x20405cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x204060: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x204060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x204064: 0x3e00008  jr          $ra
    ctx->pc = 0x204064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204064u;
        // 0x204068: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20406Cu;
label_20406c:
    // 0x20406c: 0x8c930034  lw          $s3, 0x34($a0)
    ctx->pc = 0x20406cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x204070: 0x8c840054  lw          $a0, 0x54($a0)
    ctx->pc = 0x204070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x204074: 0x13a040  sll         $s4, $s3, 1
    ctx->pc = 0x204074u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x204078: 0xc08006c  jal         func_2001B0
    ctx->pc = 0x204078u;
    SET_GPR_U32(ctx, 31, 0x204080u);
    ctx->pc = 0x20407Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204078u;
    // 0x20407c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2001B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2001B0u, 0x204078u, 0x204080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204080u;
label_204080:
    // 0x204080: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x204080u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204084: 0x1220fff1  beqz        $s1, . + 4 + (-0xF << 2)
    ctx->pc = 0x204084u;
    {
        const bool branch_taken_0x204084 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x204088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204084u;
        // 0x204088: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204084) {
            ctx->pc = 0x20404Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20404c;
        }
    }
    ctx->pc = 0x20408Cu;
    // 0x20408c: 0x2338021  addu        $s0, $s1, $s3
    ctx->pc = 0x20408cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x204090: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x204090u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204094: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x204094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204098: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x204098u;
    SET_GPR_U32(ctx, 31, 0x2040A0u);
    ctx->pc = 0x20409Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204098u;
    // 0x20409c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x204098u, 0x2040A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2040A0u;
label_2040a0:
    // 0x2040a0: 0xae540034  sw          $s4, 0x34($s2)
    ctx->pc = 0x2040a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 20));
    // 0x2040a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2040a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2040a8: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x2040a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x2040ac: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x2040ACu;
    {
        const bool branch_taken_0x2040ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2040B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2040ACu;
        // 0x2040b0: 0xae510030  sw          $s1, 0x30($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2040ac) {
            ctx->pc = 0x20404Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20404c;
        }
    }
    ctx->pc = 0x2040B4u;
    // 0x2040b4: 0x0  nop
    ctx->pc = 0x2040b4u;
    // NOP
    ctx->pc = 0x2040b8u;
}
