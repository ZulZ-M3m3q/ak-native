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

// Function: sub_0023EFB8
// Address: 0x23efb8 - 0x23f068
void sub_0023EFB8_0x23efb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023EFB8_0x23efb8");
#endif

    switch (ctx->pc) {
        case 0x23efb8u: goto label_23efb8;
        case 0x23efbcu: goto label_23efbc;
        case 0x23efc0u: goto label_23efc0;
        case 0x23efc4u: goto label_23efc4;
        case 0x23efc8u: goto label_23efc8;
        case 0x23efccu: goto label_23efcc;
        case 0x23efd0u: goto label_23efd0;
        case 0x23efd4u: goto label_23efd4;
        case 0x23efd8u: goto label_23efd8;
        case 0x23efdcu: goto label_23efdc;
        case 0x23efe0u: goto label_23efe0;
        case 0x23efe4u: goto label_23efe4;
        case 0x23efe8u: goto label_23efe8;
        case 0x23efecu: goto label_23efec;
        case 0x23eff0u: goto label_23eff0;
        case 0x23eff4u: goto label_23eff4;
        case 0x23eff8u: goto label_23eff8;
        case 0x23effcu: goto label_23effc;
        case 0x23f000u: goto label_23f000;
        case 0x23f004u: goto label_23f004;
        case 0x23f008u: goto label_23f008;
        case 0x23f00cu: goto label_23f00c;
        case 0x23f010u: goto label_23f010;
        case 0x23f014u: goto label_23f014;
        case 0x23f018u: goto label_23f018;
        case 0x23f01cu: goto label_23f01c;
        case 0x23f020u: goto label_23f020;
        case 0x23f024u: goto label_23f024;
        case 0x23f028u: goto label_23f028;
        case 0x23f02cu: goto label_23f02c;
        case 0x23f030u: goto label_23f030;
        case 0x23f034u: goto label_23f034;
        case 0x23f038u: goto label_23f038;
        case 0x23f03cu: goto label_23f03c;
        case 0x23f040u: goto label_23f040;
        case 0x23f044u: goto label_23f044;
        case 0x23f048u: goto label_23f048;
        case 0x23f04cu: goto label_23f04c;
        case 0x23f050u: goto label_23f050;
        case 0x23f054u: goto label_23f054;
        case 0x23f058u: goto label_23f058;
        case 0x23f05cu: goto label_23f05c;
        case 0x23f060u: goto label_23f060;
        case 0x23f064u: goto label_23f064;
        default: break;
    }

    ctx->pc = 0x23efb8u;

label_23efb8:
    // 0x23efb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23efb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_23efbc:
    // 0x23efbc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x23efbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_23efc0:
    // 0x23efc0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x23efc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_23efc4:
    // 0x23efc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23efc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23efc8:
    // 0x23efc8: 0xc08f784  jal         func_23DE10
label_23efcc:
    if (ctx->pc == 0x23EFCCu) {
        ctx->pc = 0x23EFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EFC8u;
        // 0x23efcc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23EFD0u;
        goto label_23efd0;
    }
    ctx->pc = 0x23EFC8u;
    SET_GPR_U32(ctx, 31, 0x23EFD0u);
    ctx->pc = 0x23EFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EFC8u;
    // 0x23efcc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23DE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23DE10u, 0x23EFC8u, 0x23EFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EFD0u;
label_23efd0:
    // 0x23efd0: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23efd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23efd4:
    // 0x23efd4: 0x11e00021  beqz        $t7, . + 4 + (0x21 << 2)
label_23efd8:
    if (ctx->pc == 0x23EFD8u) {
        ctx->pc = 0x23EFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EFD4u;
        // 0x23efd8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23EFDCu;
        goto label_23efdc;
    }
    ctx->pc = 0x23EFD4u;
    {
        const bool branch_taken_0x23efd4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EFD4u;
        // 0x23efd8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23efd4) {
            ctx->pc = 0x23F05Cu;
            goto label_23f05c;
        }
    }
    ctx->pc = 0x23EFDCu;
label_23efdc:
    // 0x23efdc: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23efdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_23efe0:
    // 0x23efe0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23efe0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23efe4:
    // 0x23efe4: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x23efe4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_23efe8:
    // 0x23efe8: 0x1c0f809  jalr        $t6
label_23efec:
    if (ctx->pc == 0x23EFECu) {
        ctx->pc = 0x23EFF0u;
        goto label_23eff0;
    }
    ctx->pc = 0x23EFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23EFF0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23EFE8u, 0x23EFF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23EFF0u;
label_23eff0:
    // 0x23eff0: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23eff0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23eff4:
    // 0x23eff4: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_23eff8:
    if (ctx->pc == 0x23EFF8u) {
        ctx->pc = 0x23EFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EFF4u;
        // 0x23eff8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23EFFCu;
        goto label_23effc;
    }
    ctx->pc = 0x23EFF4u;
    {
        const bool branch_taken_0x23eff4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EFF4u;
        // 0x23eff8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23eff4) {
            ctx->pc = 0x23F048u;
            goto label_23f048;
        }
    }
    ctx->pc = 0x23EFFCu;
label_23effc:
    // 0x23effc: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23effcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23f000:
    // 0x23f000: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x23f000u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_23f004:
    // 0x23f004: 0x1c0f809  jalr        $t6
label_23f008:
    if (ctx->pc == 0x23F008u) {
        ctx->pc = 0x23F00Cu;
        goto label_23f00c;
    }
    ctx->pc = 0x23F004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23F00Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F004u, 0x23F00Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F00Cu;
label_23f00c:
    // 0x23f00c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23f00cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23f010:
    // 0x23f010: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23f010u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23f014:
    // 0x23f014: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23f014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23f018:
    // 0x23f018: 0x40f809  jalr        $v0
label_23f01c:
    if (ctx->pc == 0x23F01Cu) {
        ctx->pc = 0x23F020u;
        goto label_23f020;
    }
    ctx->pc = 0x23F018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23F020u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F018u, 0x23F020u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F020u;
label_23f020:
    // 0x23f020: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23f024:
    if (ctx->pc == 0x23F024u) {
        ctx->pc = 0x23F024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F020u;
        // 0x23f024: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F028u;
        goto label_23f028;
    }
    ctx->pc = 0x23F020u;
    {
        const bool branch_taken_0x23f020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23f020) {
            ctx->pc = 0x23F024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F020u;
            // 0x23f024: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F048u;
            goto label_23f048;
        }
    }
    ctx->pc = 0x23F028u;
label_23f028:
    // 0x23f028: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23f028u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23f02c:
    // 0x23f02c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_23f030:
    if (ctx->pc == 0x23F030u) {
        ctx->pc = 0x23F030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F02Cu;
        // 0x23f030: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F034u;
        goto label_23f034;
    }
    ctx->pc = 0x23F02Cu;
    {
        const bool branch_taken_0x23f02c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F02Cu;
        // 0x23f030: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f02c) {
            ctx->pc = 0x23F044u;
            goto label_23f044;
        }
    }
    ctx->pc = 0x23F034u;
label_23f034:
    // 0x23f034: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23f034u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23f038:
    // 0x23f038: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x23f038u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_23f03c:
    // 0x23f03c: 0x1c0f809  jalr        $t6
label_23f040:
    if (ctx->pc == 0x23F040u) {
        ctx->pc = 0x23F044u;
        goto label_23f044;
    }
    ctx->pc = 0x23F03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23F044u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F03Cu, 0x23F044u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F044u;
label_23f044:
    // 0x23f044: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x23f044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_23f048:
    // 0x23f048: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23f048u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23f04c:
    // 0x23f04c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x23f04cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_23f050:
    // 0x23f050: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x23f050u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23f054:
    // 0x23f054: 0x3e00008  jr          $ra
label_23f058:
    if (ctx->pc == 0x23F058u) {
        ctx->pc = 0x23F058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F054u;
        // 0x23f058: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F05Cu;
        goto label_23f05c;
    }
    ctx->pc = 0x23F054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F054u;
        // 0x23f058: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F05Cu;
label_23f05c:
    // 0x23f05c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_23f060:
    if (ctx->pc == 0x23F060u) {
        ctx->pc = 0x23F060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F05Cu;
        // 0x23f060: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F064u;
        goto label_23f064;
    }
    ctx->pc = 0x23F05Cu;
    {
        const bool branch_taken_0x23f05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F05Cu;
        // 0x23f060: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f05c) {
            ctx->pc = 0x23F048u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f048;
        }
    }
    ctx->pc = 0x23F064u;
label_23f064:
    // 0x23f064: 0x0  nop
    ctx->pc = 0x23f064u;
    // NOP
    ctx->pc = 0x23f068u;
}
