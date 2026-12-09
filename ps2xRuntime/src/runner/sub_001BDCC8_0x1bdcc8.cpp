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

// Function: sub_001BDCC8
// Address: 0x1bdcc8 - 0x1bdd70
void sub_001BDCC8_0x1bdcc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BDCC8_0x1bdcc8");
#endif

    switch (ctx->pc) {
        case 0x1bdcc8u: goto label_1bdcc8;
        case 0x1bdcccu: goto label_1bdccc;
        case 0x1bdcd0u: goto label_1bdcd0;
        case 0x1bdcd4u: goto label_1bdcd4;
        case 0x1bdcd8u: goto label_1bdcd8;
        case 0x1bdcdcu: goto label_1bdcdc;
        case 0x1bdce0u: goto label_1bdce0;
        case 0x1bdce4u: goto label_1bdce4;
        case 0x1bdce8u: goto label_1bdce8;
        case 0x1bdcecu: goto label_1bdcec;
        case 0x1bdcf0u: goto label_1bdcf0;
        case 0x1bdcf4u: goto label_1bdcf4;
        case 0x1bdcf8u: goto label_1bdcf8;
        case 0x1bdcfcu: goto label_1bdcfc;
        case 0x1bdd00u: goto label_1bdd00;
        case 0x1bdd04u: goto label_1bdd04;
        case 0x1bdd08u: goto label_1bdd08;
        case 0x1bdd0cu: goto label_1bdd0c;
        case 0x1bdd10u: goto label_1bdd10;
        case 0x1bdd14u: goto label_1bdd14;
        case 0x1bdd18u: goto label_1bdd18;
        case 0x1bdd1cu: goto label_1bdd1c;
        case 0x1bdd20u: goto label_1bdd20;
        case 0x1bdd24u: goto label_1bdd24;
        case 0x1bdd28u: goto label_1bdd28;
        case 0x1bdd2cu: goto label_1bdd2c;
        case 0x1bdd30u: goto label_1bdd30;
        case 0x1bdd34u: goto label_1bdd34;
        case 0x1bdd38u: goto label_1bdd38;
        case 0x1bdd3cu: goto label_1bdd3c;
        case 0x1bdd40u: goto label_1bdd40;
        case 0x1bdd44u: goto label_1bdd44;
        case 0x1bdd48u: goto label_1bdd48;
        case 0x1bdd4cu: goto label_1bdd4c;
        case 0x1bdd50u: goto label_1bdd50;
        case 0x1bdd54u: goto label_1bdd54;
        case 0x1bdd58u: goto label_1bdd58;
        case 0x1bdd5cu: goto label_1bdd5c;
        case 0x1bdd60u: goto label_1bdd60;
        case 0x1bdd64u: goto label_1bdd64;
        case 0x1bdd68u: goto label_1bdd68;
        case 0x1bdd6cu: goto label_1bdd6c;
        default: break;
    }

    ctx->pc = 0x1bdcc8u;

label_1bdcc8:
    // 0x1bdcc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bdcc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1bdccc:
    // 0x1bdccc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bdcccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1bdcd0:
    // 0x1bdcd0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bdcd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1bdcd4:
    // 0x1bdcd4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bdcd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1bdcd8:
    // 0x1bdcd8: 0xc0660b2  jal         func_1982C8
label_1bdcdc:
    if (ctx->pc == 0x1BDCDCu) {
        ctx->pc = 0x1BDCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDCD8u;
        // 0x1bdcdc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDCE0u;
        goto label_1bdce0;
    }
    ctx->pc = 0x1BDCD8u;
    SET_GPR_U32(ctx, 31, 0x1BDCE0u);
    ctx->pc = 0x1BDCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDCD8u;
    // 0x1bdcdc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x1BDCD8u, 0x1BDCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDCE0u;
label_1bdce0:
    // 0x1bdce0: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1bdce0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1bdce4:
    // 0x1bdce4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bdce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bdce8:
    // 0x1bdce8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bdce8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bdcec:
    // 0x1bdcec: 0x8de20060  lw          $v0, 0x60($t7)
    ctx->pc = 0x1bdcecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 96)));
label_1bdcf0:
    // 0x1bdcf0: 0x40f809  jalr        $v0
label_1bdcf4:
    if (ctx->pc == 0x1BDCF4u) {
        ctx->pc = 0x1BDCF8u;
        goto label_1bdcf8;
    }
    ctx->pc = 0x1BDCF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BDCF8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDCF0u, 0x1BDCF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BDCF8u;
label_1bdcf8:
    // 0x1bdcf8: 0xc06f7d4  jal         func_1BDF50
label_1bdcfc:
    if (ctx->pc == 0x1BDCFCu) {
        ctx->pc = 0x1BDCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDCF8u;
        // 0x1bdcfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDD00u;
        goto label_1bdd00;
    }
    ctx->pc = 0x1BDCF8u;
    SET_GPR_U32(ctx, 31, 0x1BDD00u);
    ctx->pc = 0x1BDCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDCF8u;
    // 0x1bdcfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BDF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDF50u, 0x1BDCF8u, 0x1BDD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDD00u;
label_1bdd00:
    // 0x1bdd00: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_1bdd04:
    if (ctx->pc == 0x1BDD04u) {
        ctx->pc = 0x1BDD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD00u;
        // 0x1bdd04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDD08u;
        goto label_1bdd08;
    }
    ctx->pc = 0x1BDD00u;
    {
        const bool branch_taken_0x1bdd00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BDD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD00u;
        // 0x1bdd04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdd00) {
            ctx->pc = 0x1BDD30u;
            goto label_1bdd30;
        }
    }
    ctx->pc = 0x1BDD08u;
label_1bdd08:
    // 0x1bdd08: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1bdd08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1bdd0c:
    // 0x1bdd0c: 0x8de2005c  lw          $v0, 0x5C($t7)
    ctx->pc = 0x1bdd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 92)));
label_1bdd10:
    // 0x1bdd10: 0x40f809  jalr        $v0
label_1bdd14:
    if (ctx->pc == 0x1BDD14u) {
        ctx->pc = 0x1BDD18u;
        goto label_1bdd18;
    }
    ctx->pc = 0x1BDD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BDD18u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDD10u, 0x1BDD18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BDD18u;
label_1bdd18:
    // 0x1bdd18: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bdd18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bdd1c:
    // 0x1bdd1c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bdd1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bdd20:
    // 0x1bdd20: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bdd20u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1bdd24:
    // 0x1bdd24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bdd24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1bdd28:
    // 0x1bdd28: 0x3e00008  jr          $ra
label_1bdd2c:
    if (ctx->pc == 0x1BDD2Cu) {
        ctx->pc = 0x1BDD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD28u;
        // 0x1bdd2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDD30u;
        goto label_1bdd30;
    }
    ctx->pc = 0x1BDD28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BDD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD28u;
        // 0x1bdd2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDD28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BDD30u;
label_1bdd30:
    // 0x1bdd30: 0xc06f826  jal         func_1BE098
label_1bdd34:
    if (ctx->pc == 0x1BDD34u) {
        ctx->pc = 0x1BDD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD30u;
        // 0x1bdd34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDD38u;
        goto label_1bdd38;
    }
    ctx->pc = 0x1BDD30u;
    SET_GPR_U32(ctx, 31, 0x1BDD38u);
    ctx->pc = 0x1BDD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDD30u;
    // 0x1bdd34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE098u, 0x1BDD30u, 0x1BDD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDD38u;
label_1bdd38:
    // 0x1bdd38: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_1bdd3c:
    if (ctx->pc == 0x1BDD3Cu) {
        ctx->pc = 0x1BDD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD38u;
        // 0x1bdd3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDD40u;
        goto label_1bdd40;
    }
    ctx->pc = 0x1BDD38u;
    {
        const bool branch_taken_0x1bdd38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BDD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD38u;
        // 0x1bdd3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdd38) {
            ctx->pc = 0x1BDD54u;
            goto label_1bdd54;
        }
    }
    ctx->pc = 0x1BDD40u;
label_1bdd40:
    // 0x1bdd40: 0xc06f7fc  jal         func_1BDFF0
label_1bdd44:
    if (ctx->pc == 0x1BDD44u) {
        ctx->pc = 0x1BDD48u;
        goto label_1bdd48;
    }
    ctx->pc = 0x1BDD40u;
    SET_GPR_U32(ctx, 31, 0x1BDD48u);
    ctx->pc = 0x1BDFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDFF0u, 0x1BDD40u, 0x1BDD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDD48u;
label_1bdd48:
    // 0x1bdd48: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1bdd48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1bdd4c:
    // 0x1bdd4c: 0x1000ffef  b           . + 4 + (-0x11 << 2)
label_1bdd50:
    if (ctx->pc == 0x1BDD50u) {
        ctx->pc = 0x1BDD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD4Cu;
        // 0x1bdd50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDD54u;
        goto label_1bdd54;
    }
    ctx->pc = 0x1BDD4Cu;
    {
        const bool branch_taken_0x1bdd4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD4Cu;
        // 0x1bdd50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdd4c) {
            ctx->pc = 0x1BDD0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bdd0c;
        }
    }
    ctx->pc = 0x1BDD54u;
label_1bdd54:
    // 0x1bdd54: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1bdd54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1bdd58:
    // 0x1bdd58: 0x8de2005c  lw          $v0, 0x5C($t7)
    ctx->pc = 0x1bdd58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 92)));
label_1bdd5c:
    // 0x1bdd5c: 0x40f809  jalr        $v0
label_1bdd60:
    if (ctx->pc == 0x1BDD60u) {
        ctx->pc = 0x1BDD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD5Cu;
        // 0x1bdd60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDD64u;
        goto label_1bdd64;
    }
    ctx->pc = 0x1BDD5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BDD64u);
        ctx->pc = 0x1BDD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD5Cu;
        // 0x1bdd60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDD5Cu, 0x1BDD64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BDD64u;
label_1bdd64:
    // 0x1bdd64: 0x1000ffed  b           . + 4 + (-0x13 << 2)
label_1bdd68:
    if (ctx->pc == 0x1BDD68u) {
        ctx->pc = 0x1BDD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD64u;
        // 0x1bdd68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDD6Cu;
        goto label_1bdd6c;
    }
    ctx->pc = 0x1BDD64u;
    {
        const bool branch_taken_0x1bdd64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD64u;
        // 0x1bdd68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdd64) {
            ctx->pc = 0x1BDD1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bdd1c;
        }
    }
    ctx->pc = 0x1BDD6Cu;
label_1bdd6c:
    // 0x1bdd6c: 0x0  nop
    ctx->pc = 0x1bdd6cu;
    // NOP
    ctx->pc = 0x1bdd70u;
}
