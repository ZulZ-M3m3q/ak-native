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

// Function: sub_0016DFD0
// Address: 0x16dfd0 - 0x16e0a0
void sub_0016DFD0_0x16dfd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016DFD0_0x16dfd0");
#endif

    switch (ctx->pc) {
        case 0x16dfd0u: goto label_16dfd0;
        case 0x16dfd4u: goto label_16dfd4;
        case 0x16dfd8u: goto label_16dfd8;
        case 0x16dfdcu: goto label_16dfdc;
        case 0x16dfe0u: goto label_16dfe0;
        case 0x16dfe4u: goto label_16dfe4;
        case 0x16dfe8u: goto label_16dfe8;
        case 0x16dfecu: goto label_16dfec;
        case 0x16dff0u: goto label_16dff0;
        case 0x16dff4u: goto label_16dff4;
        case 0x16dff8u: goto label_16dff8;
        case 0x16dffcu: goto label_16dffc;
        case 0x16e000u: goto label_16e000;
        case 0x16e004u: goto label_16e004;
        case 0x16e008u: goto label_16e008;
        case 0x16e00cu: goto label_16e00c;
        case 0x16e010u: goto label_16e010;
        case 0x16e014u: goto label_16e014;
        case 0x16e018u: goto label_16e018;
        case 0x16e01cu: goto label_16e01c;
        case 0x16e020u: goto label_16e020;
        case 0x16e024u: goto label_16e024;
        case 0x16e028u: goto label_16e028;
        case 0x16e02cu: goto label_16e02c;
        case 0x16e030u: goto label_16e030;
        case 0x16e034u: goto label_16e034;
        case 0x16e038u: goto label_16e038;
        case 0x16e03cu: goto label_16e03c;
        case 0x16e040u: goto label_16e040;
        case 0x16e044u: goto label_16e044;
        case 0x16e048u: goto label_16e048;
        case 0x16e04cu: goto label_16e04c;
        case 0x16e050u: goto label_16e050;
        case 0x16e054u: goto label_16e054;
        case 0x16e058u: goto label_16e058;
        case 0x16e05cu: goto label_16e05c;
        case 0x16e060u: goto label_16e060;
        case 0x16e064u: goto label_16e064;
        case 0x16e068u: goto label_16e068;
        case 0x16e06cu: goto label_16e06c;
        case 0x16e070u: goto label_16e070;
        case 0x16e074u: goto label_16e074;
        case 0x16e078u: goto label_16e078;
        case 0x16e07cu: goto label_16e07c;
        case 0x16e080u: goto label_16e080;
        case 0x16e084u: goto label_16e084;
        case 0x16e088u: goto label_16e088;
        case 0x16e08cu: goto label_16e08c;
        case 0x16e090u: goto label_16e090;
        case 0x16e094u: goto label_16e094;
        case 0x16e098u: goto label_16e098;
        case 0x16e09cu: goto label_16e09c;
        default: break;
    }

    ctx->pc = 0x16dfd0u;

label_16dfd0:
    // 0x16dfd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16dfd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_16dfd4:
    // 0x16dfd4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16dfd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16dfd8:
    // 0x16dfd8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16dfd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16dfdc:
    // 0x16dfdc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16dfdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_16dfe0:
    // 0x16dfe0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16dfe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_16dfe4:
    // 0x16dfe4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16dfe4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16dfe8:
    // 0x16dfe8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16dfe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_16dfec:
    // 0x16dfec: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x16dfecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_16dff0:
    // 0x16dff0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x16dff0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_16dff4:
    // 0x16dff4: 0x8c8b0020  lw          $t3, 0x20($a0)
    ctx->pc = 0x16dff4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_16dff8:
    // 0x16dff8: 0x8ccf0008  lw          $t7, 0x8($a2)
    ctx->pc = 0x16dff8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_16dffc:
    // 0x16dffc: 0x8d6e0038  lw          $t6, 0x38($t3)
    ctx->pc = 0x16dffcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 56)));
label_16e000:
    // 0x16e000: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x16e000u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
label_16e004:
    // 0x16e004: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x16e004u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_16e008:
    // 0x16e008: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x16e008u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_16e00c:
    // 0x16e00c: 0x8d6d0000  lw          $t5, 0x0($t3)
    ctx->pc = 0x16e00cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
label_16e010:
    // 0x16e010: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x16e010u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_16e014:
    // 0x16e014: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x16e014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_16e018:
    // 0x16e018: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x16e018u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_16e01c:
    // 0x16e01c: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x16e01cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_16e020:
    // 0x16e020: 0x8dc20020  lw          $v0, 0x20($t6)
    ctx->pc = 0x16e020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
label_16e024:
    // 0x16e024: 0x40f809  jalr        $v0
label_16e028:
    if (ctx->pc == 0x16E028u) {
        ctx->pc = 0x16E028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E024u;
        // 0x16e028: 0x8da50000  lw          $a1, 0x0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E02Cu;
        goto label_16e02c;
    }
    ctx->pc = 0x16E024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16E02Cu);
        ctx->pc = 0x16E028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E024u;
        // 0x16e028: 0x8da50000  lw          $a1, 0x0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E024u, 0x16E02Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16E02Cu;
label_16e02c:
    // 0x16e02c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x16e02cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16e030:
    // 0x16e030: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_16e034:
    if (ctx->pc == 0x16E034u) {
        ctx->pc = 0x16E034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E030u;
        // 0x16e034: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E038u;
        goto label_16e038;
    }
    ctx->pc = 0x16E030u;
    {
        const bool branch_taken_0x16e030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E030u;
        // 0x16e034: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e030) {
            ctx->pc = 0x16E080u;
            goto label_16e080;
        }
    }
    ctx->pc = 0x16E038u;
label_16e038:
    // 0x16e038: 0xac530008  sw          $s3, 0x8($v0)
    ctx->pc = 0x16e038u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 19));
label_16e03c:
    // 0x16e03c: 0xac520004  sw          $s2, 0x4($v0)
    ctx->pc = 0x16e03cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 18));
label_16e040:
    // 0x16e040: 0xac510020  sw          $s1, 0x20($v0)
    ctx->pc = 0x16e040u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 17));
label_16e044:
    // 0x16e044: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x16e044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_16e048:
    // 0x16e048: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16e048u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16e04c:
    // 0x16e04c: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x16e04cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_16e050:
    // 0x16e050: 0x1e0f809  jalr        $t7
label_16e054:
    if (ctx->pc == 0x16E054u) {
        ctx->pc = 0x16E054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E050u;
        // 0x16e054: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E058u;
        goto label_16e058;
    }
    ctx->pc = 0x16E050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16E058u);
        ctx->pc = 0x16E054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E050u;
        // 0x16e054: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E050u, 0x16E058u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16E058u;
label_16e058:
    // 0x16e058: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x16e058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_16e05c:
    // 0x16e05c: 0x8e2f00f4  lw          $t7, 0xF4($s1)
    ctx->pc = 0x16e05cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 244)));
label_16e060:
    // 0x16e060: 0xae0f0028  sw          $t7, 0x28($s0)
    ctx->pc = 0x16e060u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 15));
label_16e064:
    // 0x16e064: 0x8e2f00f4  lw          $t7, 0xF4($s1)
    ctx->pc = 0x16e064u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 244)));
label_16e068:
    // 0x16e068: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
label_16e06c:
    if (ctx->pc == 0x16E06Cu) {
        ctx->pc = 0x16E06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E068u;
        // 0x16e06c: 0xadf00024  sw          $s0, 0x24($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 36), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E070u;
        goto label_16e070;
    }
    ctx->pc = 0x16E068u;
    {
        const bool branch_taken_0x16e068 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e068) {
            ctx->pc = 0x16E06Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E068u;
            // 0x16e06c: 0xadf00024  sw          $s0, 0x24($t7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 15), 36), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E070u;
            goto label_16e070;
        }
    }
    ctx->pc = 0x16E070u;
label_16e070:
    // 0x16e070: 0xae3000f4  sw          $s0, 0xF4($s1)
    ctx->pc = 0x16e070u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 16));
label_16e074:
    // 0x16e074: 0x8e2f00f0  lw          $t7, 0xF0($s1)
    ctx->pc = 0x16e074u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
label_16e078:
    // 0x16e078: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
label_16e07c:
    if (ctx->pc == 0x16E07Cu) {
        ctx->pc = 0x16E07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E078u;
        // 0x16e07c: 0xae3000f0  sw          $s0, 0xF0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 240), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E080u;
        goto label_16e080;
    }
    ctx->pc = 0x16E078u;
    {
        const bool branch_taken_0x16e078 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e078) {
            ctx->pc = 0x16E07Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E078u;
            // 0x16e07c: 0xae3000f0  sw          $s0, 0xF0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 240), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E080u;
            goto label_16e080;
        }
    }
    ctx->pc = 0x16E080u;
label_16e080:
    // 0x16e080: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16e080u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16e084:
    // 0x16e084: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16e084u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16e088:
    // 0x16e088: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16e088u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16e08c:
    // 0x16e08c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16e08cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16e090:
    // 0x16e090: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16e090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_16e094:
    // 0x16e094: 0x3e00008  jr          $ra
label_16e098:
    if (ctx->pc == 0x16E098u) {
        ctx->pc = 0x16E098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E094u;
        // 0x16e098: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E09Cu;
        goto label_16e09c;
    }
    ctx->pc = 0x16E094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E094u;
        // 0x16e098: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E09Cu;
label_16e09c:
    // 0x16e09c: 0x0  nop
    ctx->pc = 0x16e09cu;
    // NOP
    ctx->pc = 0x16e0a0u;
}
