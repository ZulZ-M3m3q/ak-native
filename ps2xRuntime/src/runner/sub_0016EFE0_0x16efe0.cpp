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

// Function: sub_0016EFE0
// Address: 0x16efe0 - 0x16f060
void sub_0016EFE0_0x16efe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016EFE0_0x16efe0");
#endif

    switch (ctx->pc) {
        case 0x16efe0u: goto label_16efe0;
        case 0x16efe4u: goto label_16efe4;
        case 0x16efe8u: goto label_16efe8;
        case 0x16efecu: goto label_16efec;
        case 0x16eff0u: goto label_16eff0;
        case 0x16eff4u: goto label_16eff4;
        case 0x16eff8u: goto label_16eff8;
        case 0x16effcu: goto label_16effc;
        case 0x16f000u: goto label_16f000;
        case 0x16f004u: goto label_16f004;
        case 0x16f008u: goto label_16f008;
        case 0x16f00cu: goto label_16f00c;
        case 0x16f010u: goto label_16f010;
        case 0x16f014u: goto label_16f014;
        case 0x16f018u: goto label_16f018;
        case 0x16f01cu: goto label_16f01c;
        case 0x16f020u: goto label_16f020;
        case 0x16f024u: goto label_16f024;
        case 0x16f028u: goto label_16f028;
        case 0x16f02cu: goto label_16f02c;
        case 0x16f030u: goto label_16f030;
        case 0x16f034u: goto label_16f034;
        case 0x16f038u: goto label_16f038;
        case 0x16f03cu: goto label_16f03c;
        case 0x16f040u: goto label_16f040;
        case 0x16f044u: goto label_16f044;
        case 0x16f048u: goto label_16f048;
        case 0x16f04cu: goto label_16f04c;
        case 0x16f050u: goto label_16f050;
        case 0x16f054u: goto label_16f054;
        case 0x16f058u: goto label_16f058;
        case 0x16f05cu: goto label_16f05c;
        default: break;
    }

    ctx->pc = 0x16efe0u;

label_16efe0:
    // 0x16efe0: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x16efe0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_16efe4:
    // 0x16efe4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16efe4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16efe8:
    // 0x16efe8: 0x3c0e002c  lui         $t6, 0x2C
    ctx->pc = 0x16efe8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)44 << 16));
label_16efec:
    // 0x16efec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16efecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_16eff0:
    // 0x16eff0: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x16eff0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
label_16eff4:
    // 0x16eff4: 0x25ce33d0  addiu       $t6, $t6, 0x33D0
    ctx->pc = 0x16eff4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 13264));
label_16eff8:
    // 0x16eff8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x16eff8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_16effc:
    // 0x16effc: 0xdded0000  ld          $t5, 0x0($t7)
    ctx->pc = 0x16effcu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 15), 0)));
label_16f000:
    // 0x16f000: 0xffad0000  sd          $t5, 0x0($sp)
    ctx->pc = 0x16f000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 13));
label_16f004:
    // 0x16f004: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x16f004u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_16f008:
    // 0x16f008: 0x11a0000f  beqz        $t5, . + 4 + (0xF << 2)
label_16f00c:
    if (ctx->pc == 0x16F00Cu) {
        ctx->pc = 0x16F00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F008u;
        // 0x16f00c: 0x80602d  daddu       $t4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F010u;
        goto label_16f010;
    }
    ctx->pc = 0x16F008u;
    {
        const bool branch_taken_0x16f008 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F008u;
        // 0x16f00c: 0x80602d  daddu       $t4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f008) {
            ctx->pc = 0x16F048u;
            goto label_16f048;
        }
    }
    ctx->pc = 0x16F010u;
label_16f010:
    // 0x16f010: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x16f010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_16f014:
    // 0x16f014: 0x47043  sra         $t6, $a0, 1
    ctx->pc = 0x16f014u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 4), 1));
label_16f018:
    // 0x16f018: 0x308f0001  andi        $t7, $a0, 0x1
    ctx->pc = 0x16f018u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_16f01c:
    // 0x16f01c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x16f01cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_16f020:
    // 0x16f020: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
label_16f024:
    if (ctx->pc == 0x16F024u) {
        ctx->pc = 0x16F024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F020u;
        // 0x16f024: 0x18e7021  addu        $t6, $t4, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F028u;
        goto label_16f028;
    }
    ctx->pc = 0x16F020u;
    {
        const bool branch_taken_0x16f020 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F020u;
        // 0x16f024: 0x18e7021  addu        $t6, $t4, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f020) {
            ctx->pc = 0x16F054u;
            goto label_16f054;
        }
    }
    ctx->pc = 0x16F028u;
label_16f028:
    // 0x16f028: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x16f028u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_16f02c:
    // 0x16f02c: 0xd7882  srl         $t7, $t5, 2
    ctx->pc = 0x16f02cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 13), 2));
label_16f030:
    // 0x16f030: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x16f030u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_16f034:
    // 0x16f034: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x16f034u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_16f038:
    // 0x16f038: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x16f038u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16f03c:
    // 0x16f03c: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x16f03cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_16f040:
    // 0x16f040: 0x1c0f809  jalr        $t6
label_16f044:
    if (ctx->pc == 0x16F044u) {
        ctx->pc = 0x16F044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F040u;
        // 0x16f044: 0x1842021  addu        $a0, $t4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F048u;
        goto label_16f048;
    }
    ctx->pc = 0x16F040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x16F048u);
        ctx->pc = 0x16F044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F040u;
        // 0x16f044: 0x1842021  addu        $a0, $t4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F040u, 0x16F048u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16F048u;
label_16f048:
    // 0x16f048: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16f048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16f04c:
    // 0x16f04c: 0x3e00008  jr          $ra
label_16f050:
    if (ctx->pc == 0x16F050u) {
        ctx->pc = 0x16F050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F04Cu;
        // 0x16f050: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F054u;
        goto label_16f054;
    }
    ctx->pc = 0x16F04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16F050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F04Cu;
        // 0x16f050: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F04Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F054u;
label_16f054:
    // 0x16f054: 0x1000fff9  b           . + 4 + (-0x7 << 2)
label_16f058:
    if (ctx->pc == 0x16F058u) {
        ctx->pc = 0x16F058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F054u;
        // 0x16f058: 0x1a0702d  daddu       $t6, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F05Cu;
        goto label_16f05c;
    }
    ctx->pc = 0x16F054u;
    {
        const bool branch_taken_0x16f054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F054u;
        // 0x16f058: 0x1a0702d  daddu       $t6, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f054) {
            ctx->pc = 0x16F03Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f03c;
        }
    }
    ctx->pc = 0x16F05Cu;
label_16f05c:
    // 0x16f05c: 0x0  nop
    ctx->pc = 0x16f05cu;
    // NOP
    ctx->pc = 0x16f060u;
}
