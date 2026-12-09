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

// Function: sub_001B7FD0
// Address: 0x1b7fd0 - 0x1b8078
void sub_001B7FD0_0x1b7fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7FD0_0x1b7fd0");
#endif

    switch (ctx->pc) {
        case 0x1b7fd0u: goto label_1b7fd0;
        case 0x1b7fd4u: goto label_1b7fd4;
        case 0x1b7fd8u: goto label_1b7fd8;
        case 0x1b7fdcu: goto label_1b7fdc;
        case 0x1b7fe0u: goto label_1b7fe0;
        case 0x1b7fe4u: goto label_1b7fe4;
        case 0x1b7fe8u: goto label_1b7fe8;
        case 0x1b7fecu: goto label_1b7fec;
        case 0x1b7ff0u: goto label_1b7ff0;
        case 0x1b7ff4u: goto label_1b7ff4;
        case 0x1b7ff8u: goto label_1b7ff8;
        case 0x1b7ffcu: goto label_1b7ffc;
        case 0x1b8000u: goto label_1b8000;
        case 0x1b8004u: goto label_1b8004;
        case 0x1b8008u: goto label_1b8008;
        case 0x1b800cu: goto label_1b800c;
        case 0x1b8010u: goto label_1b8010;
        case 0x1b8014u: goto label_1b8014;
        case 0x1b8018u: goto label_1b8018;
        case 0x1b801cu: goto label_1b801c;
        case 0x1b8020u: goto label_1b8020;
        case 0x1b8024u: goto label_1b8024;
        case 0x1b8028u: goto label_1b8028;
        case 0x1b802cu: goto label_1b802c;
        case 0x1b8030u: goto label_1b8030;
        case 0x1b8034u: goto label_1b8034;
        case 0x1b8038u: goto label_1b8038;
        case 0x1b803cu: goto label_1b803c;
        case 0x1b8040u: goto label_1b8040;
        case 0x1b8044u: goto label_1b8044;
        case 0x1b8048u: goto label_1b8048;
        case 0x1b804cu: goto label_1b804c;
        case 0x1b8050u: goto label_1b8050;
        case 0x1b8054u: goto label_1b8054;
        case 0x1b8058u: goto label_1b8058;
        case 0x1b805cu: goto label_1b805c;
        case 0x1b8060u: goto label_1b8060;
        case 0x1b8064u: goto label_1b8064;
        case 0x1b8068u: goto label_1b8068;
        case 0x1b806cu: goto label_1b806c;
        case 0x1b8070u: goto label_1b8070;
        case 0x1b8074u: goto label_1b8074;
        default: break;
    }

    ctx->pc = 0x1b7fd0u;

label_1b7fd0:
    // 0x1b7fd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b7fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1b7fd4:
    // 0x1b7fd4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b7fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1b7fd8:
    // 0x1b7fd8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1b7fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1b7fdc:
    // 0x1b7fdc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b7fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b7fe0:
    // 0x1b7fe0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b7fe0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b7fe4:
    // 0x1b7fe4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b7fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b7fe8:
    // 0x1b7fe8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b7fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1b7fec:
    // 0x1b7fec: 0xc064edc  jal         func_193B70
label_1b7ff0:
    if (ctx->pc == 0x1B7FF0u) {
        ctx->pc = 0x1B7FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7FECu;
        // 0x1b7ff0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7FF4u;
        goto label_1b7ff4;
    }
    ctx->pc = 0x1B7FECu;
    SET_GPR_U32(ctx, 31, 0x1B7FF4u);
    ctx->pc = 0x1B7FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7FECu;
    // 0x1b7ff0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193B70u, 0x1B7FECu, 0x1B7FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7FF4u;
label_1b7ff4:
    // 0x1b7ff4: 0x8e4f0060  lw          $t7, 0x60($s2)
    ctx->pc = 0x1b7ff4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
label_1b7ff8:
    // 0x1b7ff8: 0x26f782b  sltu        $t7, $s3, $t7
    ctx->pc = 0x1b7ff8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_1b7ffc:
    // 0x1b7ffc: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1b8000:
    if (ctx->pc == 0x1B8000u) {
        ctx->pc = 0x1B8000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7FFCu;
        // 0x1b8000: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8004u;
        goto label_1b8004;
    }
    ctx->pc = 0x1B7FFCu;
    {
        const bool branch_taken_0x1b7ffc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7FFCu;
        // 0x1b8000: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7ffc) {
            ctx->pc = 0x1B805Cu;
            goto label_1b805c;
        }
    }
    ctx->pc = 0x1B8004u;
label_1b8004:
    // 0x1b8004: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1b8004u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1b8008:
    // 0x1b8008: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b8008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1b800c:
    // 0x1b800c: 0x9650000a  lhu         $s0, 0xA($s2)
    ctx->pc = 0x1b800cu;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
label_1b8010:
    // 0x1b8010: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b8010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b8014:
    // 0x1b8014: 0x9651000c  lhu         $s1, 0xC($s2)
    ctx->pc = 0x1b8014u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
label_1b8018:
    // 0x1b8018: 0x8de2003c  lw          $v0, 0x3C($t7)
    ctx->pc = 0x1b8018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
label_1b801c:
    // 0x1b801c: 0x2708006  srlv        $s0, $s0, $s3
    ctx->pc = 0x1b801cu;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), GPR_U32(ctx, 19) & 0x1F));
label_1b8020:
    // 0x1b8020: 0x40f809  jalr        $v0
label_1b8024:
    if (ctx->pc == 0x1B8024u) {
        ctx->pc = 0x1B8024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8020u;
        // 0x1b8024: 0x2718806  srlv        $s1, $s1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 17), GPR_U32(ctx, 19) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8028u;
        goto label_1b8028;
    }
    ctx->pc = 0x1B8020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B8028u);
        ctx->pc = 0x1B8024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8020u;
        // 0x1b8024: 0x2718806  srlv        $s1, $s1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 17), GPR_U32(ctx, 19) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8020u, 0x1B8028u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B8028u;
label_1b8028:
    // 0x1b8028: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1b8028u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1b802c:
    // 0x1b802c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1b802cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b8030:
    // 0x1b8030: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b8030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b8034:
    // 0x1b8034: 0x96450008  lhu         $a1, 0x8($s2)
    ctx->pc = 0x1b8034u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
label_1b8038:
    // 0x1b8038: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1b8038u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b803c:
    // 0x1b803c: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x1b803cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1b8040:
    // 0x1b8040: 0x1c0f809  jalr        $t6
label_1b8044:
    if (ctx->pc == 0x1B8044u) {
        ctx->pc = 0x1B8044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8040u;
        // 0x1b8044: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8048u;
        goto label_1b8048;
    }
    ctx->pc = 0x1B8040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1B8048u);
        ctx->pc = 0x1B8044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8040u;
        // 0x1b8044: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8040u, 0x1B8048u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B8048u;
label_1b8048:
    // 0x1b8048: 0x8e4f0060  lw          $t7, 0x60($s2)
    ctx->pc = 0x1b8048u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
label_1b804c:
    // 0x1b804c: 0x26f782b  sltu        $t7, $s3, $t7
    ctx->pc = 0x1b804cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_1b8050:
    // 0x1b8050: 0x55e0ffed  bnel        $t7, $zero, . + 4 + (-0x13 << 2)
label_1b8054:
    if (ctx->pc == 0x1B8054u) {
        ctx->pc = 0x1B8054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8050u;
        // 0x1b8054: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8058u;
        goto label_1b8058;
    }
    ctx->pc = 0x1B8050u;
    {
        const bool branch_taken_0x1b8050 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8050) {
            ctx->pc = 0x1B8054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8050u;
            // 0x1b8054: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B8008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8008;
        }
    }
    ctx->pc = 0x1B8058u;
label_1b8058:
    // 0x1b8058: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b8058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b805c:
    // 0x1b805c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b805cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b8060:
    // 0x1b8060: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b8060u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b8064:
    // 0x1b8064: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b8064u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b8068:
    // 0x1b8068: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1b8068u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b806c:
    // 0x1b806c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b806cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1b8070:
    // 0x1b8070: 0x806e10c  j           func_1B8430
label_1b8074:
    if (ctx->pc == 0x1B8074u) {
        ctx->pc = 0x1B8074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8070u;
        // 0x1b8074: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8078u;
        goto label_fallthrough_0x1b8070;
    }
    ctx->pc = 0x1B8070u;
    ctx->pc = 0x1B8074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8070u;
    // 0x1b8074: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8430u, 0x1B8070u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_fallthrough_0x1b8070:
    ctx->pc = 0x1B8078u;
}
