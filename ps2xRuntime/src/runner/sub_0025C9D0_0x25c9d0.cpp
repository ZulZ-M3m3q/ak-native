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

// Function: sub_0025C9D0
// Address: 0x25c9d0 - 0x25caf0
void sub_0025C9D0_0x25c9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C9D0_0x25c9d0");
#endif

    switch (ctx->pc) {
        case 0x25ca04u: goto label_25ca04;
        case 0x25ca18u: goto label_25ca18;
        case 0x25ca54u: goto label_25ca54;
        case 0x25ca68u: goto label_25ca68;
        case 0x25ca78u: goto label_25ca78;
        case 0x25ca98u: goto label_25ca98;
        case 0x25caa0u: goto label_25caa0;
        case 0x25caa8u: goto label_25caa8;
        case 0x25cab4u: goto label_25cab4;
        case 0x25cab8u: goto label_25cab8;
        case 0x25cac0u: goto label_25cac0;
        case 0x25cac8u: goto label_25cac8;
        case 0x25cadcu: goto label_25cadc;
        case 0x25cae4u: goto label_25cae4;
        case 0x25caecu: goto label_25caec;
        default: break;
    }

    ctx->pc = 0x25c9d0u;

    // 0x25c9d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x25c9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x25c9d4: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x25c9d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x25c9d8: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x25c9d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x25c9dc: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x25c9dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x25c9e0: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x25c9e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c9e4: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x25c9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x25c9e8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x25c9e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c9ec: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x25c9ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x25c9f0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x25c9f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x25c9f4: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x25c9f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c9f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25c9f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c9fc: 0xc0942c0  jal         func_250B00
    ctx->pc = 0x25C9FCu;
    SET_GPR_U32(ctx, 31, 0x25CA04u);
    ctx->pc = 0x25CA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C9FCu;
    // 0x25ca00: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250B00u, 0x25C9FCu, 0x25CA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CA04u;
label_25ca04:
    // 0x25ca04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25ca04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ca08: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x25ca08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x25ca0c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x25ca0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ca10: 0xc0942c0  jal         func_250B00
    ctx->pc = 0x25CA10u;
    SET_GPR_U32(ctx, 31, 0x25CA18u);
    ctx->pc = 0x25CA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CA10u;
    // 0x25ca14: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250B00u, 0x25CA10u, 0x25CA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CA18u;
label_25ca18:
    // 0x25ca18: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x25ca18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ca1c: 0x3c0c0037  lui         $t4, 0x37
    ctx->pc = 0x25ca1cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)55 << 16));
    // 0x25ca20: 0x918d7198  lbu         $t5, 0x7198($t4)
    ctx->pc = 0x25ca20u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x377198u));
    // 0x25ca24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25ca24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ca28: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x25ca28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x25ca2c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x25ca2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x25ca30: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x25ca30u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x25ca34: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x25ca34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25ca38: 0x918d7198  lbu         $t5, 0x7198($t4)
    ctx->pc = 0x25ca38u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x377198u));
    // 0x25ca3c: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x25ca3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x25ca40: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x25ca40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ca44: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x25ca44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x25ca48: 0xa1ed0000  sb          $t5, 0x0($t7)
    ctx->pc = 0x25ca48u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x25ca4c: 0xc07ca1a  jal         func_1F2868
    ctx->pc = 0x25CA4Cu;
    SET_GPR_U32(ctx, 31, 0x25CA54u);
    ctx->pc = 0x25CA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CA4Cu;
    // 0x25ca50: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2868u, 0x25CA4Cu, 0x25CA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CA54u;
label_25ca54:
    // 0x25ca54: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x25ca54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25ca58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25ca58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ca5c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25ca5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ca60: 0xc093508  jal         func_24D420
    ctx->pc = 0x25CA60u;
    SET_GPR_U32(ctx, 31, 0x25CA68u);
    ctx->pc = 0x25CA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CA60u;
    // 0x25ca64: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25CA60u, 0x25CA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CA68u;
label_25ca68:
    // 0x25ca68: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x25ca68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ca6c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25ca6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ca70: 0xc093508  jal         func_24D420
    ctx->pc = 0x25CA70u;
    SET_GPR_U32(ctx, 31, 0x25CA78u);
    ctx->pc = 0x25CA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CA70u;
    // 0x25ca74: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25CA70u, 0x25CA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CA78u;
label_25ca78:
    // 0x25ca78: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25ca78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ca7c: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x25ca7cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x25ca80: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x25ca80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25ca84: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x25ca84u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25ca88: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x25ca88u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x25ca8c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x25ca8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25ca90: 0x3e00008  jr          $ra
    ctx->pc = 0x25CA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CA90u;
        // 0x25ca94: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CA90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CA98u;
label_25ca98:
    // 0x25ca98: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x25CA98u;
    {
        const bool branch_taken_0x25ca98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ca98) {
            ctx->pc = 0x25CAB8u;
            goto label_25cab8;
        }
    }
    ctx->pc = 0x25CAA0u;
label_25caa0:
    // 0x25caa0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25caa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25caa4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x25caa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25caa8:
    // 0x25caa8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25caa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25caac: 0xc093508  jal         func_24D420
    ctx->pc = 0x25CAACu;
    SET_GPR_U32(ctx, 31, 0x25CAB4u);
    ctx->pc = 0x25CAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CAACu;
    // 0x25cab0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25CAACu, 0x25CAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CAB4u;
label_25cab4:
    // 0x25cab4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25cab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25cab8:
    // 0x25cab8: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25CAB8u;
    SET_GPR_U32(ctx, 31, 0x25CAC0u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25CAB8u, 0x25CAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CAC0u;
label_25cac0:
    // 0x25cac0: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x25CAC0u;
    {
        const bool branch_taken_0x25cac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25cac0) {
            ctx->pc = 0x25CAB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25cab8;
        }
    }
    ctx->pc = 0x25CAC8u;
label_25cac8:
    // 0x25cac8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25cac8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cacc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25caccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cad0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x25cad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25cad4: 0xc093508  jal         func_24D420
    ctx->pc = 0x25CAD4u;
    SET_GPR_U32(ctx, 31, 0x25CADCu);
    ctx->pc = 0x25CAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CAD4u;
    // 0x25cad8: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25CAD4u, 0x25CADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CADCu;
label_25cadc:
    // 0x25cadc: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x25CADCu;
    {
        const bool branch_taken_0x25cadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CADCu;
        // 0x25cae0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cadc) {
            ctx->pc = 0x25CAA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25caa8;
        }
    }
    ctx->pc = 0x25CAE4u;
label_25cae4:
    // 0x25cae4: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x25CAE4u;
    SET_GPR_U32(ctx, 31, 0x25CAECu);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x25CAE4u, 0x25CAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CAECu;
label_25caec:
    // 0x25caec: 0x0  nop
    ctx->pc = 0x25caecu;
    // NOP
    ctx->pc = 0x25caf0u;
}
