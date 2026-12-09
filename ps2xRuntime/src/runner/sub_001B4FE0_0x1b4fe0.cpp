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

// Function: sub_001B4FE0
// Address: 0x1b4fe0 - 0x1b50b8
void sub_001B4FE0_0x1b4fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4FE0_0x1b4fe0");
#endif

    switch (ctx->pc) {
        case 0x1b4fe0u: goto label_1b4fe0;
        case 0x1b4fe4u: goto label_1b4fe4;
        case 0x1b4fe8u: goto label_1b4fe8;
        case 0x1b4fecu: goto label_1b4fec;
        case 0x1b4ff0u: goto label_1b4ff0;
        case 0x1b4ff4u: goto label_1b4ff4;
        case 0x1b4ff8u: goto label_1b4ff8;
        case 0x1b4ffcu: goto label_1b4ffc;
        case 0x1b5000u: goto label_1b5000;
        case 0x1b5004u: goto label_1b5004;
        case 0x1b5008u: goto label_1b5008;
        case 0x1b500cu: goto label_1b500c;
        case 0x1b5010u: goto label_1b5010;
        case 0x1b5014u: goto label_1b5014;
        case 0x1b5018u: goto label_1b5018;
        case 0x1b501cu: goto label_1b501c;
        case 0x1b5020u: goto label_1b5020;
        case 0x1b5024u: goto label_1b5024;
        case 0x1b5028u: goto label_1b5028;
        case 0x1b502cu: goto label_1b502c;
        case 0x1b5030u: goto label_1b5030;
        case 0x1b5034u: goto label_1b5034;
        case 0x1b5038u: goto label_1b5038;
        case 0x1b503cu: goto label_1b503c;
        case 0x1b5040u: goto label_1b5040;
        case 0x1b5044u: goto label_1b5044;
        case 0x1b5048u: goto label_1b5048;
        case 0x1b504cu: goto label_1b504c;
        case 0x1b5050u: goto label_1b5050;
        case 0x1b5054u: goto label_1b5054;
        case 0x1b5058u: goto label_1b5058;
        case 0x1b505cu: goto label_1b505c;
        case 0x1b5060u: goto label_1b5060;
        case 0x1b5064u: goto label_1b5064;
        case 0x1b5068u: goto label_1b5068;
        case 0x1b506cu: goto label_1b506c;
        case 0x1b5070u: goto label_1b5070;
        case 0x1b5074u: goto label_1b5074;
        case 0x1b5078u: goto label_1b5078;
        case 0x1b507cu: goto label_1b507c;
        case 0x1b5080u: goto label_1b5080;
        case 0x1b5084u: goto label_1b5084;
        case 0x1b5088u: goto label_1b5088;
        case 0x1b508cu: goto label_1b508c;
        case 0x1b5090u: goto label_1b5090;
        case 0x1b5094u: goto label_1b5094;
        case 0x1b5098u: goto label_1b5098;
        case 0x1b509cu: goto label_1b509c;
        case 0x1b50a0u: goto label_1b50a0;
        case 0x1b50a4u: goto label_1b50a4;
        case 0x1b50a8u: goto label_1b50a8;
        case 0x1b50acu: goto label_1b50ac;
        case 0x1b50b0u: goto label_1b50b0;
        case 0x1b50b4u: goto label_1b50b4;
        default: break;
    }

    ctx->pc = 0x1b4fe0u;

label_1b4fe0:
    // 0x1b4fe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b4fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1b4fe4:
    // 0x1b4fe4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b4fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b4fe8:
    // 0x1b4fe8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b4fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b4fec:
    // 0x1b4fec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b4fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1b4ff0:
    // 0x1b4ff0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b4ff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b4ff4:
    // 0x1b4ff4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1b4ff4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b4ff8:
    // 0x1b4ff8: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x1b4ff8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1b4ffc:
    // 0x1b4ffc: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x1b4ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_1b5000:
    // 0x1b5000: 0x40f809  jalr        $v0
label_1b5004:
    if (ctx->pc == 0x1B5004u) {
        ctx->pc = 0x1B5004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5000u;
        // 0x1b5004: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5008u;
        goto label_1b5008;
    }
    ctx->pc = 0x1B5000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B5008u);
        ctx->pc = 0x1B5004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5000u;
        // 0x1b5004: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5000u, 0x1B5008u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B5008u;
label_1b5008:
    // 0x1b5008: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b5008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b500c:
    // 0x1b500c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b500cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b5010:
    // 0x1b5010: 0xc067d32  jal         func_19F4C8
label_1b5014:
    if (ctx->pc == 0x1B5014u) {
        ctx->pc = 0x1B5014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5010u;
        // 0x1b5014: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5018u;
        goto label_1b5018;
    }
    ctx->pc = 0x1B5010u;
    SET_GPR_U32(ctx, 31, 0x1B5018u);
    ctx->pc = 0x1B5014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5010u;
    // 0x1b5014: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F4C8u, 0x1B5010u, 0x1B5018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5018u;
label_1b5018:
    // 0x1b5018: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b5018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b501c:
    // 0x1b501c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b501cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b5020:
    // 0x1b5020: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1b5024:
    if (ctx->pc == 0x1B5024u) {
        ctx->pc = 0x1B5024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5020u;
        // 0x1b5024: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5028u;
        goto label_1b5028;
    }
    ctx->pc = 0x1B5020u;
    {
        const bool branch_taken_0x1b5020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5020u;
        // 0x1b5024: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5020) {
            ctx->pc = 0x1B503Cu;
            goto label_1b503c;
        }
    }
    ctx->pc = 0x1B5028u;
label_1b5028:
    // 0x1b5028: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1b5028u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1b502c:
    // 0x1b502c: 0x8dee0020  lw          $t6, 0x20($t7)
    ctx->pc = 0x1b502cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1b5030:
    // 0x1b5030: 0x1c0f809  jalr        $t6
label_1b5034:
    if (ctx->pc == 0x1B5034u) {
        ctx->pc = 0x1B5038u;
        goto label_1b5038;
    }
    ctx->pc = 0x1B5030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1B5038u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5030u, 0x1B5038u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B5038u;
label_1b5038:
    // 0x1b5038: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1b5038u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b503c:
    // 0x1b503c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b503cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b5040:
    // 0x1b5040: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1b5040u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1b5044:
    // 0x1b5044: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b5044u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b5048:
    // 0x1b5048: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b5048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b504c:
    // 0x1b504c: 0x3e00008  jr          $ra
label_1b5050:
    if (ctx->pc == 0x1B5050u) {
        ctx->pc = 0x1B5050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B504Cu;
        // 0x1b5050: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5054u;
        goto label_1b5054;
    }
    ctx->pc = 0x1B504Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B504Cu;
        // 0x1b5050: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B504Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5054u;
label_1b5054:
    // 0x1b5054: 0x0  nop
    ctx->pc = 0x1b5054u;
    // NOP
label_1b5058:
    // 0x1b5058: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b5058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1b505c:
    // 0x1b505c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b505cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1b5060:
    // 0x1b5060: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b5060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b5064:
    // 0x1b5064: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b5064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b5068:
    // 0x1b5068: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b5068u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b506c:
    // 0x1b506c: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x1b506cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1b5070:
    // 0x1b5070: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b5070u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b5074:
    // 0x1b5074: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x1b5074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_1b5078:
    // 0x1b5078: 0x40f809  jalr        $v0
label_1b507c:
    if (ctx->pc == 0x1B507Cu) {
        ctx->pc = 0x1B507Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5078u;
        // 0x1b507c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5080u;
        goto label_1b5080;
    }
    ctx->pc = 0x1B5078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B5080u);
        ctx->pc = 0x1B507Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5078u;
        // 0x1b507c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5078u, 0x1B5080u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B5080u;
label_1b5080:
    // 0x1b5080: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b5080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b5084:
    // 0x1b5084: 0xc067d66  jal         func_19F598
label_1b5088:
    if (ctx->pc == 0x1B5088u) {
        ctx->pc = 0x1B5088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5084u;
        // 0x1b5088: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B508Cu;
        goto label_1b508c;
    }
    ctx->pc = 0x1B5084u;
    SET_GPR_U32(ctx, 31, 0x1B508Cu);
    ctx->pc = 0x1B5088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5084u;
    // 0x1b5088: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F598u, 0x1B5084u, 0x1B508Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B508Cu;
label_1b508c:
    // 0x1b508c: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1b508cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b5090:
    // 0x1b5090: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b5090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b5094:
    // 0x1b5094: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x1b5094u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
label_1b5098:
    // 0x1b5098: 0x1e0f809  jalr        $t7
label_1b509c:
    if (ctx->pc == 0x1B509Cu) {
        ctx->pc = 0x1B509Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5098u;
        // 0x1b509c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B50A0u;
        goto label_1b50a0;
    }
    ctx->pc = 0x1B5098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1B50A0u);
        ctx->pc = 0x1B509Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5098u;
        // 0x1b509c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5098u, 0x1B50A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B50A0u;
label_1b50a0:
    // 0x1b50a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b50a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b50a4:
    // 0x1b50a4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b50a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b50a8:
    // 0x1b50a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b50a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b50ac:
    // 0x1b50ac: 0x3e00008  jr          $ra
label_1b50b0:
    if (ctx->pc == 0x1B50B0u) {
        ctx->pc = 0x1B50B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B50ACu;
        // 0x1b50b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B50B4u;
        goto label_1b50b4;
    }
    ctx->pc = 0x1B50ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B50B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B50ACu;
        // 0x1b50b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B50ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B50B4u;
label_1b50b4:
    // 0x1b50b4: 0x0  nop
    ctx->pc = 0x1b50b4u;
    // NOP
    ctx->pc = 0x1b50b8u;
}
