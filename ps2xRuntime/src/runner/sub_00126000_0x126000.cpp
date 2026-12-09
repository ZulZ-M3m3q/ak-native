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

// Function: sub_00126000
// Address: 0x126000 - 0x126110
void sub_00126000_0x126000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126000_0x126000");
#endif

    switch (ctx->pc) {
        case 0x126068u: goto label_126068;
        case 0x12607cu: goto label_12607c;
        case 0x1260c0u: goto label_1260c0;
        case 0x1260e4u: goto label_1260e4;
        case 0x1260f0u: goto label_1260f0;
        case 0x126104u: goto label_126104;
        default: break;
    }

    ctx->pc = 0x126000u;

    // 0x126000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x126000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x126004: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x126004u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x126008: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x126008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12600c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x12600cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x126010: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x126010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x126014: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x126014u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x126018: 0x8dce0040  lw          $t6, 0x40($t6)
    ctx->pc = 0x126018u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x12601c: 0x25d00020  addiu       $s0, $t6, 0x20
    ctx->pc = 0x12601cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
    // 0x126020: 0x920f05d4  lbu         $t7, 0x5D4($s0)
    ctx->pc = 0x126020u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x126024: 0x11e00015  beqz        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x126024u;
    {
        const bool branch_taken_0x126024 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x126028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126024u;
        // 0x126028: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126024) {
            ctx->pc = 0x12607Cu;
            goto label_12607c;
        }
    }
    ctx->pc = 0x12602Cu;
    // 0x12602c: 0x25ce00e0  addiu       $t6, $t6, 0xE0
    ctx->pc = 0x12602cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 224));
    // 0x126030: 0x240d0003  addiu       $t5, $zero, 0x3
    ctx->pc = 0x126030u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x126034: 0x8dcf0140  lw          $t7, 0x140($t6)
    ctx->pc = 0x126034u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 320)));
    // 0x126038: 0x51ed0005  beql        $t7, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x126038u;
    {
        const bool branch_taken_0x126038 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        if (branch_taken_0x126038) {
            ctx->pc = 0x12603Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x126038u;
            // 0x12603c: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x126050u;
            goto label_126050;
        }
    }
    ctx->pc = 0x126040u;
    // 0x126040: 0x8dcf0144  lw          $t7, 0x144($t6)
    ctx->pc = 0x126040u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 324)));
    // 0x126044: 0x15ed0002  bne         $t7, $t5, . + 4 + (0x2 << 2)
    ctx->pc = 0x126044u;
    {
        const bool branch_taken_0x126044 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x126048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126044u;
        // 0x126048: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126044) {
            ctx->pc = 0x126050u;
            goto label_126050;
        }
    }
    ctx->pc = 0x12604Cu;
    // 0x12604c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x12604cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_126050:
    // 0x126050: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x126050u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x126054: 0x11e0002b  beqz        $t7, . + 4 + (0x2B << 2)
    ctx->pc = 0x126054u;
    {
        const bool branch_taken_0x126054 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x126058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126054u;
        // 0x126058: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126054) {
            ctx->pc = 0x126104u;
            goto label_126104;
        }
    }
    ctx->pc = 0x12605Cu;
    // 0x12605c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12605cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x126060: 0x8e2400b4  lw          $a0, 0xB4($s1)
    ctx->pc = 0x126060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
    // 0x126064: 0x24a591b8  addiu       $a1, $a1, -0x6E48
    ctx->pc = 0x126064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939064));
label_126068:
    // 0x126068: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x126068u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x12606c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12606cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126070: 0x24c6a2a8  addiu       $a2, $a2, -0x5D58
    ctx->pc = 0x126070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943400));
    // 0x126074: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x126074u;
    SET_GPR_U32(ctx, 31, 0x12607Cu);
    ctx->pc = 0x126078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126074u;
    // 0x126078: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x126074u, 0x12607Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12607Cu;
label_12607c:
    // 0x12607c: 0x920f0b10  lbu         $t7, 0xB10($s0)
    ctx->pc = 0x12607cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2832)));
    // 0x126080: 0x11e0001b  beqz        $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x126080u;
    {
        const bool branch_taken_0x126080 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x126084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126080u;
        // 0x126084: 0x260e05fc  addiu       $t6, $s0, 0x5FC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1532));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126080) {
            ctx->pc = 0x1260F0u;
            goto label_1260f0;
        }
    }
    ctx->pc = 0x126088u;
    // 0x126088: 0x240d0003  addiu       $t5, $zero, 0x3
    ctx->pc = 0x126088u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x12608c: 0x8dcf0140  lw          $t7, 0x140($t6)
    ctx->pc = 0x12608cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 320)));
    // 0x126090: 0x51ed0005  beql        $t7, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x126090u;
    {
        const bool branch_taken_0x126090 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        if (branch_taken_0x126090) {
            ctx->pc = 0x126094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x126090u;
            // 0x126094: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1260A8u;
            goto label_1260a8;
        }
    }
    ctx->pc = 0x126098u;
    // 0x126098: 0x8dcf0144  lw          $t7, 0x144($t6)
    ctx->pc = 0x126098u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 324)));
    // 0x12609c: 0x15ed0002  bne         $t7, $t5, . + 4 + (0x2 << 2)
    ctx->pc = 0x12609Cu;
    {
        const bool branch_taken_0x12609c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x1260A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12609Cu;
        // 0x1260a0: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12609c) {
            ctx->pc = 0x1260A8u;
            goto label_1260a8;
        }
    }
    ctx->pc = 0x1260A4u;
    // 0x1260a4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1260a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1260a8:
    // 0x1260a8: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x1260a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1260ac: 0x51e0000d  beql        $t7, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1260ACu;
    {
        const bool branch_taken_0x1260ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1260ac) {
            ctx->pc = 0x1260B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1260ACu;
            // 0x1260b0: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1260E4u;
            goto label_1260e4;
        }
    }
    ctx->pc = 0x1260B4u;
    // 0x1260b4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1260b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1260b8: 0x8e2400b4  lw          $a0, 0xB4($s1)
    ctx->pc = 0x1260b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
    // 0x1260bc: 0x24a591b8  addiu       $a1, $a1, -0x6E48
    ctx->pc = 0x1260bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939064));
label_1260c0:
    // 0x1260c0: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x1260c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x1260c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1260c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1260c8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1260c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1260cc: 0x24c6a2b0  addiu       $a2, $a2, -0x5D50
    ctx->pc = 0x1260ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943408));
    // 0x1260d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1260d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1260d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1260d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1260d8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1260d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1260dc: 0x805cf02  j           func_173C08
    ctx->pc = 0x1260DCu;
    ctx->pc = 0x1260E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1260DCu;
    // 0x1260e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    sub_00173C08_0x173c08(rdram, ctx, runtime); return;
    ctx->pc = 0x1260E4u;
label_1260e4:
    // 0x1260e4: 0x8e2400b4  lw          $a0, 0xB4($s1)
    ctx->pc = 0x1260e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
    // 0x1260e8: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1260E8u;
    {
        const bool branch_taken_0x1260e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1260ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1260E8u;
        // 0x1260ec: 0x24a591a0  addiu       $a1, $a1, -0x6E60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1260e8) {
            ctx->pc = 0x1260C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1260c0;
        }
    }
    ctx->pc = 0x1260F0u;
label_1260f0:
    // 0x1260f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1260f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1260f4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1260f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1260f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1260f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1260fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1260FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1260FCu;
        // 0x126100: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1260FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126104u;
label_126104:
    // 0x126104: 0x8e2400b4  lw          $a0, 0xB4($s1)
    ctx->pc = 0x126104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
    // 0x126108: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x126108u;
    {
        const bool branch_taken_0x126108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12610Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126108u;
        // 0x12610c: 0x24a591a0  addiu       $a1, $a1, -0x6E60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126108) {
            ctx->pc = 0x126068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_126068;
        }
    }
    ctx->pc = 0x126110u;
}
