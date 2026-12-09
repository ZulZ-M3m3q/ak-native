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

// Function: sub_001ACF60
// Address: 0x1acf60 - 0x1ad390
void sub_001ACF60_0x1acf60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ACF60_0x1acf60");
#endif

    switch (ctx->pc) {
        case 0x1acf98u: goto label_1acf98;
        case 0x1acfa0u: goto label_1acfa0;
        case 0x1acfe0u: goto label_1acfe0;
        case 0x1acff0u: goto label_1acff0;
        case 0x1ad000u: goto label_1ad000;
        case 0x1ad010u: goto label_1ad010;
        case 0x1ad020u: goto label_1ad020;
        case 0x1ad030u: goto label_1ad030;
        case 0x1ad040u: goto label_1ad040;
        case 0x1ad050u: goto label_1ad050;
        case 0x1ad078u: goto label_1ad078;
        case 0x1ad094u: goto label_1ad094;
        case 0x1ad0c0u: goto label_1ad0c0;
        case 0x1ad0d8u: goto label_1ad0d8;
        case 0x1ad0ecu: goto label_1ad0ec;
        case 0x1ad0f0u: goto label_1ad0f0;
        case 0x1ad0f8u: goto label_1ad0f8;
        case 0x1ad100u: goto label_1ad100;
        case 0x1ad124u: goto label_1ad124;
        case 0x1ad144u: goto label_1ad144;
        case 0x1ad150u: goto label_1ad150;
        case 0x1ad194u: goto label_1ad194;
        case 0x1ad1a8u: goto label_1ad1a8;
        case 0x1ad1acu: goto label_1ad1ac;
        case 0x1ad1b8u: goto label_1ad1b8;
        case 0x1ad1c8u: goto label_1ad1c8;
        case 0x1ad1ecu: goto label_1ad1ec;
        case 0x1ad200u: goto label_1ad200;
        case 0x1ad208u: goto label_1ad208;
        case 0x1ad228u: goto label_1ad228;
        case 0x1ad244u: goto label_1ad244;
        case 0x1ad250u: goto label_1ad250;
        case 0x1ad258u: goto label_1ad258;
        case 0x1ad264u: goto label_1ad264;
        case 0x1ad29cu: goto label_1ad29c;
        case 0x1ad2acu: goto label_1ad2ac;
        case 0x1ad2b0u: goto label_1ad2b0;
        case 0x1ad2bcu: goto label_1ad2bc;
        case 0x1ad2e8u: goto label_1ad2e8;
        case 0x1ad314u: goto label_1ad314;
        case 0x1ad354u: goto label_1ad354;
        case 0x1ad360u: goto label_1ad360;
        case 0x1ad364u: goto label_1ad364;
        case 0x1ad374u: goto label_1ad374;
        case 0x1ad384u: goto label_1ad384;
        default: break;
    }

    ctx->pc = 0x1acf60u;

    // 0x1acf60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1acf60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1acf64: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1acf64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1acf68: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1acf68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1acf6c: 0x908e0047  lbu         $t6, 0x47($a0)
    ctx->pc = 0x1acf6cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 71)));
    // 0x1acf70: 0x2dcf0008  sltiu       $t7, $t6, 0x8
    ctx->pc = 0x1acf70u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1acf74: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x1ACF74u;
    {
        const bool branch_taken_0x1acf74 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACF74u;
        // 0x1acf78: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acf74) {
            ctx->pc = 0x1ACFD0u;
            goto label_1acfd0;
        }
    }
    ctx->pc = 0x1ACF7Cu;
    // 0x1acf7c: 0xe7880  sll         $t7, $t6, 2
    ctx->pc = 0x1acf7cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1acf80: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1acf80u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1acf84: 0x25cec6d0  addiu       $t6, $t6, -0x3930
    ctx->pc = 0x1acf84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294952656));
    // 0x1acf88: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1acf88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1acf8c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1acf8cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1acf90: 0x1a00008  jr          $t5
    ctx->pc = 0x1ACF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1ACF98u: goto label_1acf98;
            case 0x1ACFE0u: goto label_1acfe0;
            case 0x1ACFF0u: goto label_1acff0;
            case 0x1AD000u: goto label_1ad000;
            case 0x1AD010u: goto label_1ad010;
            case 0x1AD020u: goto label_1ad020;
            case 0x1AD030u: goto label_1ad030;
            case 0x1AD040u: goto label_1ad040;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ACF90u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1ACF98u;
label_1acf98:
    // 0x1acf98: 0xc06b3ae  jal         func_1ACEB8
    ctx->pc = 0x1ACF98u;
    SET_GPR_U32(ctx, 31, 0x1ACFA0u);
    ctx->pc = 0x1ACEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ACEB8u, 0x1ACF98u, 0x1ACFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACFA0u;
label_1acfa0:
    // 0x1acfa0: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1ACFA0u;
    {
        const bool branch_taken_0x1acfa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acfa0) {
            ctx->pc = 0x1ACFA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACFA0u;
            // 0x1acfa4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACFD4u;
            goto label_1acfd4;
        }
    }
    ctx->pc = 0x1ACFA8u;
    // 0x1acfa8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1acfa8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1acfac: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1acfacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1acfb0: 0xa20f0047  sb          $t7, 0x47($s0)
    ctx->pc = 0x1acfb0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 71), (uint8_t)GPR_U32(ctx, 15));
    // 0x1acfb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1acfb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acfb8: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1acfb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1acfbc: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x1acfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    // 0x1acfc0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1acfc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1acfc4: 0x806f90c  j           func_1BE430
    ctx->pc = 0x1ACFC4u;
    ctx->pc = 0x1ACFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACFC4u;
    // 0x1acfc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE430u, 0x1ACFC4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1ACFCCu;
    // 0x1acfcc: 0x0  nop
    ctx->pc = 0x1acfccu;
    // NOP
label_1acfd0:
    // 0x1acfd0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1acfd0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1acfd4:
    // 0x1acfd4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1acfd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1acfd8: 0x3e00008  jr          $ra
    ctx->pc = 0x1ACFD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ACFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACFD8u;
        // 0x1acfdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ACFD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ACFE0u;
label_1acfe0:
    // 0x1acfe0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1acfe0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1acfe4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1acfe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1acfe8: 0x806b414  j           func_1AD050
    ctx->pc = 0x1ACFE8u;
    ctx->pc = 0x1ACFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACFE8u;
    // 0x1acfec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD050u;
    goto label_1ad050;
    ctx->pc = 0x1ACFF0u;
label_1acff0:
    // 0x1acff0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1acff0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1acff4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1acff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1acff8: 0x806b440  j           func_1AD100
    ctx->pc = 0x1ACFF8u;
    ctx->pc = 0x1ACFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACFF8u;
    // 0x1acffc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD100u;
    goto label_1ad100;
    ctx->pc = 0x1AD000u;
label_1ad000:
    // 0x1ad000: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ad000u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad004: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ad004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ad008: 0x806b45e  j           func_1AD178
    ctx->pc = 0x1AD008u;
    ctx->pc = 0x1AD00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD008u;
    // 0x1ad00c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD178u;
    goto label_1ad178;
    ctx->pc = 0x1AD010u;
label_1ad010:
    // 0x1ad010: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ad010u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad014: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ad014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ad018: 0x806b472  j           func_1AD1C8
    ctx->pc = 0x1AD018u;
    ctx->pc = 0x1AD01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD018u;
    // 0x1ad01c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD1C8u;
    goto label_1ad1c8;
    ctx->pc = 0x1AD020u;
label_1ad020:
    // 0x1ad020: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ad020u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad024: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ad024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ad028: 0x806b48a  j           func_1AD228
    ctx->pc = 0x1AD028u;
    ctx->pc = 0x1AD02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD028u;
    // 0x1ad02c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD228u;
    goto label_1ad228;
    ctx->pc = 0x1AD030u;
label_1ad030:
    // 0x1ad030: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ad030u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad034: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ad034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ad038: 0x806b49e  j           func_1AD278
    ctx->pc = 0x1AD038u;
    ctx->pc = 0x1AD03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD038u;
    // 0x1ad03c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD278u;
    goto label_1ad278;
    ctx->pc = 0x1AD040u;
label_1ad040:
    // 0x1ad040: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ad040u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad044: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ad044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ad048: 0x806b4cc  j           func_1AD330
    ctx->pc = 0x1AD048u;
    ctx->pc = 0x1AD04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD048u;
    // 0x1ad04c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD330u;
    goto label_1ad330;
    ctx->pc = 0x1AD050u;
label_1ad050:
    // 0x1ad050: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ad050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ad054: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ad054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad058: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ad058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ad05c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ad05cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad060: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ad060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ad064: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ad064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ad068: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ad068u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad06c: 0x90840045  lbu         $a0, 0x45($a0)
    ctx->pc = 0x1ad06cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 69)));
    // 0x1ad070: 0xc079fa4  jal         func_1E7E90
    ctx->pc = 0x1AD070u;
    SET_GPR_U32(ctx, 31, 0x1AD078u);
    ctx->pc = 0x1AD074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD070u;
    // 0x1ad074: 0x92250044  lbu         $a1, 0x44($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7E90u, 0x1AD070u, 0x1AD078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD078u;
label_1ad078:
    // 0x1ad078: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1AD078u;
    {
        const bool branch_taken_0x1ad078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD078u;
        // 0x1ad07c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad078) {
            ctx->pc = 0x1AD0D8u;
            goto label_1ad0d8;
        }
    }
    ctx->pc = 0x1AD080u;
    // 0x1ad080: 0x92240045  lbu         $a0, 0x45($s1)
    ctx->pc = 0x1ad080u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 69)));
    // 0x1ad084: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1ad084u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ad088: 0x92250044  lbu         $a1, 0x44($s1)
    ctx->pc = 0x1ad088u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x1ad08c: 0xc079fa4  jal         func_1E7E90
    ctx->pc = 0x1AD08Cu;
    SET_GPR_U32(ctx, 31, 0x1AD094u);
    ctx->pc = 0x1AD090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD08Cu;
    // 0x1ad090: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7E90u, 0x1AD08Cu, 0x1AD094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD094u;
label_1ad094:
    // 0x1ad094: 0x42800b  movn        $s0, $v0, $v0
    ctx->pc = 0x1ad094u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x1ad098: 0x2e0f0008  sltiu       $t7, $s0, 0x8
    ctx->pc = 0x1ad098u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ad09c: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1AD09Cu;
    {
        const bool branch_taken_0x1ad09c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD09Cu;
        // 0x1ad0a0: 0xae30004c  sw          $s0, 0x4C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad09c) {
            ctx->pc = 0x1AD0D8u;
            goto label_1ad0d8;
        }
    }
    ctx->pc = 0x1AD0A4u;
    // 0x1ad0a4: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1ad0a4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1ad0a8: 0x107880  sll         $t7, $s0, 2
    ctx->pc = 0x1ad0a8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1ad0ac: 0x25cec6f0  addiu       $t6, $t6, -0x3910
    ctx->pc = 0x1ad0acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294952688));
    // 0x1ad0b0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1ad0b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1ad0b4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1ad0b4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1ad0b8: 0x1a00008  jr          $t5
    ctx->pc = 0x1AD0B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1AD0C0u: goto label_1ad0c0;
            case 0x1AD0D8u: goto label_1ad0d8;
            case 0x1AD0ECu: goto label_1ad0ec;
            case 0x1AD0F8u: goto label_1ad0f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD0B8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1AD0C0u;
label_1ad0c0:
    // 0x1ad0c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ad0c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad0c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ad0c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad0c8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ad0c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ad0cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ad0ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ad0d0: 0x806b4e4  j           func_1AD390
    ctx->pc = 0x1AD0D0u;
    ctx->pc = 0x1AD0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD0D0u;
    // 0x1ad0d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD390u;
    sub_001AD390_0x1ad390(rdram, ctx, runtime); return;
    ctx->pc = 0x1AD0D8u;
label_1ad0d8:
    // 0x1ad0d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ad0d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad0dc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ad0dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ad0e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ad0e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ad0e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD0E4u;
        // 0x1ad0e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD0ECu;
label_1ad0ec:
    // 0x1ad0ec: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1ad0ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1ad0f0:
    // 0x1ad0f0: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1AD0F0u;
    {
        const bool branch_taken_0x1ad0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD0F0u;
        // 0x1ad0f4: 0xa22f0047  sb          $t7, 0x47($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 71), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad0f0) {
            ctx->pc = 0x1AD0D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad0d8;
        }
    }
    ctx->pc = 0x1AD0F8u;
label_1ad0f8:
    // 0x1ad0f8: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x1AD0F8u;
    {
        const bool branch_taken_0x1ad0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD0F8u;
        // 0x1ad0fc: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad0f8) {
            ctx->pc = 0x1AD0F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad0f0;
        }
    }
    ctx->pc = 0x1AD100u;
label_1ad100:
    // 0x1ad100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ad100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ad104: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1ad104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ad108: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ad108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ad10c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ad10cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad110: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ad110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ad114: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ad114u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad118: 0x90840045  lbu         $a0, 0x45($a0)
    ctx->pc = 0x1ad118u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 69)));
    // 0x1ad11c: 0xc079fa4  jal         func_1E7E90
    ctx->pc = 0x1AD11Cu;
    SET_GPR_U32(ctx, 31, 0x1AD124u);
    ctx->pc = 0x1AD120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD11Cu;
    // 0x1ad120: 0x92050044  lbu         $a1, 0x44($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7E90u, 0x1AD11Cu, 0x1AD124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD124u;
label_1ad124:
    // 0x1ad124: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ad124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad128: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x1ad128u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ad12c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AD12Cu;
    {
        const bool branch_taken_0x1ad12c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD12Cu;
        // 0x1ad130: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad12c) {
            ctx->pc = 0x1AD144u;
            goto label_1ad144;
        }
    }
    ctx->pc = 0x1AD134u;
    // 0x1ad134: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ad134u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad138: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ad138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ad13c: 0x806b4e4  j           func_1AD390
    ctx->pc = 0x1AD13Cu;
    ctx->pc = 0x1AD140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD13Cu;
    // 0x1ad140: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD390u;
    sub_001AD390_0x1ad390(rdram, ctx, runtime); return;
    ctx->pc = 0x1AD144u;
label_1ad144:
    // 0x1ad144: 0x92040045  lbu         $a0, 0x45($s0)
    ctx->pc = 0x1ad144u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 69)));
    // 0x1ad148: 0xc079ff2  jal         func_1E7FC8
    ctx->pc = 0x1AD148u;
    SET_GPR_U32(ctx, 31, 0x1AD150u);
    ctx->pc = 0x1AD14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD148u;
    // 0x1ad14c: 0x92050044  lbu         $a1, 0x44($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7FC8u, 0x1AD148u, 0x1AD150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD150u;
label_1ad150:
    // 0x1ad150: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ad150u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad154: 0x544f0004  bnel        $v0, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AD154u;
    {
        const bool branch_taken_0x1ad154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ad154) {
            ctx->pc = 0x1AD158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD154u;
            // 0x1ad158: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD168u;
            goto label_1ad168;
        }
    }
    ctx->pc = 0x1AD15Cu;
    // 0x1ad15c: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1ad15cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ad160: 0xa20f0047  sb          $t7, 0x47($s0)
    ctx->pc = 0x1ad160u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 71), (uint8_t)GPR_U32(ctx, 15));
    // 0x1ad164: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ad164u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ad168:
    // 0x1ad168: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ad168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ad16c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD16Cu;
        // 0x1ad170: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD16Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD174u;
    // 0x1ad174: 0x0  nop
    ctx->pc = 0x1ad174u;
    // NOP
label_1ad178:
    // 0x1ad178: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ad178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ad17c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ad17cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ad180: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ad180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ad184: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ad184u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad188: 0x90840045  lbu         $a0, 0x45($a0)
    ctx->pc = 0x1ad188u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 69)));
    // 0x1ad18c: 0xc079ef4  jal         func_1E7BD0
    ctx->pc = 0x1AD18Cu;
    SET_GPR_U32(ctx, 31, 0x1AD194u);
    ctx->pc = 0x1AD190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD18Cu;
    // 0x1ad190: 0x92050044  lbu         $a1, 0x44($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7BD0u, 0x1AD18Cu, 0x1AD194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD194u;
label_1ad194:
    // 0x1ad194: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ad194u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad198: 0x144f0007  bne         $v0, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AD198u;
    {
        const bool branch_taken_0x1ad198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ad198) {
            ctx->pc = 0x1AD1B8u;
            goto label_1ad1b8;
        }
    }
    ctx->pc = 0x1AD1A0u;
    // 0x1ad1a0: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1ad1a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ad1a4: 0xa20f0047  sb          $t7, 0x47($s0)
    ctx->pc = 0x1ad1a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 71), (uint8_t)GPR_U32(ctx, 15));
label_1ad1a8:
    // 0x1ad1a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ad1a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ad1ac:
    // 0x1ad1ac: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ad1acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ad1b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD1B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD1B0u;
        // 0x1ad1b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD1B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD1B8u;
label_1ad1b8:
    // 0x1ad1b8: 0x5440fffc  bnel        $v0, $zero, . + 4 + (-0x4 << 2)
    ctx->pc = 0x1AD1B8u;
    {
        const bool branch_taken_0x1ad1b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ad1b8) {
            ctx->pc = 0x1AD1BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD1B8u;
            // 0x1ad1bc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD1ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad1ac;
        }
    }
    ctx->pc = 0x1AD1C0u;
    // 0x1ad1c0: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1AD1C0u;
    {
        const bool branch_taken_0x1ad1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD1C0u;
        // 0x1ad1c4: 0xa20f0047  sb          $t7, 0x47($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 71), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad1c0) {
            ctx->pc = 0x1AD1A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad1a8;
        }
    }
    ctx->pc = 0x1AD1C8u;
label_1ad1c8:
    // 0x1ad1c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ad1c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ad1cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ad1ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ad1d0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ad1d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ad1d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ad1d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ad1d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ad1d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad1dc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1ad1dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad1e0: 0x90840045  lbu         $a0, 0x45($a0)
    ctx->pc = 0x1ad1e0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 69)));
    // 0x1ad1e4: 0xc07a0e0  jal         func_1E8380
    ctx->pc = 0x1AD1E4u;
    SET_GPR_U32(ctx, 31, 0x1AD1ECu);
    ctx->pc = 0x1AD1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD1E4u;
    // 0x1ad1e8: 0x92050044  lbu         $a1, 0x44($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8380u, 0x1AD1E4u, 0x1AD1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD1ECu;
label_1ad1ec:
    // 0x1ad1ec: 0x1451000c  bne         $v0, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x1AD1ECu;
    {
        const bool branch_taken_0x1ad1ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1AD1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD1ECu;
        // 0x1ad1f0: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad1ec) {
            ctx->pc = 0x1AD220u;
            goto label_1ad220;
        }
    }
    ctx->pc = 0x1AD1F4u;
    // 0x1ad1f4: 0x92040045  lbu         $a0, 0x45($s0)
    ctx->pc = 0x1ad1f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 69)));
    // 0x1ad1f8: 0xc07a100  jal         func_1E8400
    ctx->pc = 0x1AD1F8u;
    SET_GPR_U32(ctx, 31, 0x1AD200u);
    ctx->pc = 0x1AD1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD1F8u;
    // 0x1ad1fc: 0x92050044  lbu         $a1, 0x44($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8400u, 0x1AD1F8u, 0x1AD200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD200u;
label_1ad200:
    // 0x1ad200: 0x10510007  beq         $v0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AD200u;
    {
        const bool branch_taken_0x1ad200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x1AD204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD200u;
        // 0x1ad204: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad200) {
            ctx->pc = 0x1AD220u;
            goto label_1ad220;
        }
    }
    ctx->pc = 0x1AD208u;
label_1ad208:
    // 0x1ad208: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ad208u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad20c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ad20cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ad210: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ad210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ad214: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD214u;
        // 0x1ad218: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD21Cu;
    // 0x1ad21c: 0x0  nop
    ctx->pc = 0x1ad21cu;
    // NOP
label_1ad220:
    // 0x1ad220: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1AD220u;
    {
        const bool branch_taken_0x1ad220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD220u;
        // 0x1ad224: 0xa20f0047  sb          $t7, 0x47($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 71), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad220) {
            ctx->pc = 0x1AD208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad208;
        }
    }
    ctx->pc = 0x1AD228u;
label_1ad228:
    // 0x1ad228: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ad228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ad22c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ad22cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ad230: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ad230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ad234: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ad234u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad238: 0x90840045  lbu         $a0, 0x45($a0)
    ctx->pc = 0x1ad238u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 69)));
    // 0x1ad23c: 0xc079ef4  jal         func_1E7BD0
    ctx->pc = 0x1AD23Cu;
    SET_GPR_U32(ctx, 31, 0x1AD244u);
    ctx->pc = 0x1AD240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD23Cu;
    // 0x1ad240: 0x92050044  lbu         $a1, 0x44($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7BD0u, 0x1AD23Cu, 0x1AD244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD244u;
label_1ad244:
    // 0x1ad244: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ad244u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad248: 0x144f0006  bne         $v0, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AD248u;
    {
        const bool branch_taken_0x1ad248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AD24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD248u;
        // 0x1ad24c: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad248) {
            ctx->pc = 0x1AD264u;
            goto label_1ad264;
        }
    }
    ctx->pc = 0x1AD250u;
label_1ad250:
    // 0x1ad250: 0xa20f0047  sb          $t7, 0x47($s0)
    ctx->pc = 0x1ad250u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 71), (uint8_t)GPR_U32(ctx, 15));
    // 0x1ad254: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ad254u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ad258:
    // 0x1ad258: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ad258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ad25c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD25Cu;
        // 0x1ad260: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD25Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD264u;
label_1ad264:
    // 0x1ad264: 0x5440fffc  bnel        $v0, $zero, . + 4 + (-0x4 << 2)
    ctx->pc = 0x1AD264u;
    {
        const bool branch_taken_0x1ad264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ad264) {
            ctx->pc = 0x1AD268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD264u;
            // 0x1ad268: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD258u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad258;
        }
    }
    ctx->pc = 0x1AD26Cu;
    // 0x1ad26c: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1AD26Cu;
    {
        const bool branch_taken_0x1ad26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD26Cu;
        // 0x1ad270: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad26c) {
            ctx->pc = 0x1AD250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad250;
        }
    }
    ctx->pc = 0x1AD274u;
    // 0x1ad274: 0x0  nop
    ctx->pc = 0x1ad274u;
    // NOP
label_1ad278:
    // 0x1ad278: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ad278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ad27c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x1ad27cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ad280: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1ad280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1ad284: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ad284u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad288: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1ad288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1ad28c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ad28cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad290: 0x90840045  lbu         $a0, 0x45($a0)
    ctx->pc = 0x1ad290u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 69)));
    // 0x1ad294: 0xc079f18  jal         func_1E7C60
    ctx->pc = 0x1AD294u;
    SET_GPR_U32(ctx, 31, 0x1AD29Cu);
    ctx->pc = 0x1AD298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD294u;
    // 0x1ad298: 0x92050044  lbu         $a1, 0x44($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7C60u, 0x1AD294u, 0x1AD29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD29Cu;
label_1ad29c:
    // 0x1ad29c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AD29Cu;
    {
        const bool branch_taken_0x1ad29c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ad29c) {
            ctx->pc = 0x1AD2A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD29Cu;
            // 0x1ad2a0: 0xa200003c  sb          $zero, 0x3C($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD2BCu;
            goto label_1ad2bc;
        }
    }
    ctx->pc = 0x1AD2A4u;
    // 0x1ad2a4: 0xc06b4e4  jal         func_1AD390
    ctx->pc = 0x1AD2A4u;
    SET_GPR_U32(ctx, 31, 0x1AD2ACu);
    ctx->pc = 0x1AD2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD2A4u;
    // 0x1ad2a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD390u, 0x1AD2A4u, 0x1AD2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD2ACu;
label_1ad2ac:
    // 0x1ad2ac: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1ad2acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1ad2b0:
    // 0x1ad2b0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1ad2b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ad2b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD2B4u;
        // 0x1ad2b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD2B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD2BCu;
label_1ad2bc:
    // 0x1ad2bc: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1ad2bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad2c0: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x1ad2c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ad2c4: 0xa3ae0001  sb          $t6, 0x1($sp)
    ctx->pc = 0x1ad2c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 14));
    // 0x1ad2c8: 0xa200003d  sb          $zero, 0x3D($s0)
    ctx->pc = 0x1ad2c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ad2cc: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x1ad2ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ad2d0: 0xa200003e  sb          $zero, 0x3E($s0)
    ctx->pc = 0x1ad2d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 62), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ad2d4: 0xa200003f  sb          $zero, 0x3F($s0)
    ctx->pc = 0x1ad2d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 63), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ad2d8: 0xa2000040  sb          $zero, 0x40($s0)
    ctx->pc = 0x1ad2d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 64), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ad2dc: 0xa2000041  sb          $zero, 0x41($s0)
    ctx->pc = 0x1ad2dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 65), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ad2e0: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x1ad2e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ad2e4: 0x3ae7821  addu        $t7, $sp, $t6
    ctx->pc = 0x1ad2e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 14)));
label_1ad2e8:
    // 0x1ad2e8: 0xa1ed0000  sb          $t5, 0x0($t7)
    ctx->pc = 0x1ad2e8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x1ad2ec: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1ad2ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1ad2f0: 0x29cf0006  slti        $t7, $t6, 0x6
    ctx->pc = 0x1ad2f0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1ad2f4: 0x0  nop
    ctx->pc = 0x1ad2f4u;
    // NOP
    // 0x1ad2f8: 0x0  nop
    ctx->pc = 0x1ad2f8u;
    // NOP
    // 0x1ad2fc: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AD2FCu;
    {
        const bool branch_taken_0x1ad2fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD2FCu;
        // 0x1ad300: 0x3ae7821  addu        $t7, $sp, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad2fc) {
            ctx->pc = 0x1AD2E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad2e8;
        }
    }
    ctx->pc = 0x1AD304u;
    // 0x1ad304: 0x92040045  lbu         $a0, 0x45($s0)
    ctx->pc = 0x1ad304u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 69)));
    // 0x1ad308: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ad308u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad30c: 0xc07a052  jal         func_1E8148
    ctx->pc = 0x1AD30Cu;
    SET_GPR_U32(ctx, 31, 0x1AD314u);
    ctx->pc = 0x1AD310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD30Cu;
    // 0x1ad310: 0x92050044  lbu         $a1, 0x44($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8148u, 0x1AD30Cu, 0x1AD314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD314u;
label_1ad314:
    // 0x1ad314: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ad314u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad318: 0x544fffe5  bnel        $v0, $t7, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1AD318u;
    {
        const bool branch_taken_0x1ad318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ad318) {
            ctx->pc = 0x1AD31Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD318u;
            // 0x1ad31c: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD2B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad2b0;
        }
    }
    ctx->pc = 0x1AD320u;
    // 0x1ad320: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x1ad320u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1ad324: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1AD324u;
    {
        const bool branch_taken_0x1ad324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD324u;
        // 0x1ad328: 0xa20f0047  sb          $t7, 0x47($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 71), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad324) {
            ctx->pc = 0x1AD2ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad2ac;
        }
    }
    ctx->pc = 0x1AD32Cu;
    // 0x1ad32c: 0x0  nop
    ctx->pc = 0x1ad32cu;
    // NOP
label_1ad330:
    // 0x1ad330: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ad330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ad334: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ad334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ad338: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ad338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ad33c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ad33cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ad340: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ad340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad344: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1ad344u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad348: 0x90840045  lbu         $a0, 0x45($a0)
    ctx->pc = 0x1ad348u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 69)));
    // 0x1ad34c: 0xc079ef4  jal         func_1E7BD0
    ctx->pc = 0x1AD34Cu;
    SET_GPR_U32(ctx, 31, 0x1AD354u);
    ctx->pc = 0x1AD350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD34Cu;
    // 0x1ad350: 0x92050044  lbu         $a1, 0x44($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7BD0u, 0x1AD34Cu, 0x1AD354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD354u;
label_1ad354:
    // 0x1ad354: 0x14510007  bne         $v0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AD354u;
    {
        const bool branch_taken_0x1ad354 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1AD358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD354u;
        // 0x1ad358: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad354) {
            ctx->pc = 0x1AD374u;
            goto label_1ad374;
        }
    }
    ctx->pc = 0x1AD35Cu;
    // 0x1ad35c: 0xa20f0047  sb          $t7, 0x47($s0)
    ctx->pc = 0x1ad35cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 71), (uint8_t)GPR_U32(ctx, 15));
label_1ad360:
    // 0x1ad360: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ad360u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ad364:
    // 0x1ad364: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ad364u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ad368: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ad368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ad36c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD36Cu;
        // 0x1ad370: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD36Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD374u;
label_1ad374:
    // 0x1ad374: 0x5440fffb  bnel        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1AD374u;
    {
        const bool branch_taken_0x1ad374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ad374) {
            ctx->pc = 0x1AD378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD374u;
            // 0x1ad378: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD364u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad364;
        }
    }
    ctx->pc = 0x1AD37Cu;
    // 0x1ad37c: 0xc06b4e4  jal         func_1AD390
    ctx->pc = 0x1AD37Cu;
    SET_GPR_U32(ctx, 31, 0x1AD384u);
    ctx->pc = 0x1AD380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD37Cu;
    // 0x1ad380: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD390u, 0x1AD37Cu, 0x1AD384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD384u;
label_1ad384:
    // 0x1ad384: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1AD384u;
    {
        const bool branch_taken_0x1ad384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD384u;
        // 0x1ad388: 0xa2110048  sb          $s1, 0x48($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 72), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad384) {
            ctx->pc = 0x1AD360u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad360;
        }
    }
    ctx->pc = 0x1AD38Cu;
    // 0x1ad38c: 0x0  nop
    ctx->pc = 0x1ad38cu;
    // NOP
    ctx->pc = 0x1ad390u;
}
