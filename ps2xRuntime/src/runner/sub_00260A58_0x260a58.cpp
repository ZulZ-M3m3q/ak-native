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

// Function: sub_00260A58
// Address: 0x260a58 - 0x260b48
void sub_00260A58_0x260a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260A58_0x260a58");
#endif

    switch (ctx->pc) {
        case 0x260a58u: goto label_260a58;
        case 0x260a5cu: goto label_260a5c;
        case 0x260a60u: goto label_260a60;
        case 0x260a64u: goto label_260a64;
        case 0x260a68u: goto label_260a68;
        case 0x260a6cu: goto label_260a6c;
        case 0x260a70u: goto label_260a70;
        case 0x260a74u: goto label_260a74;
        case 0x260a78u: goto label_260a78;
        case 0x260a7cu: goto label_260a7c;
        case 0x260a80u: goto label_260a80;
        case 0x260a84u: goto label_260a84;
        case 0x260a88u: goto label_260a88;
        case 0x260a8cu: goto label_260a8c;
        case 0x260a90u: goto label_260a90;
        case 0x260a94u: goto label_260a94;
        case 0x260a98u: goto label_260a98;
        case 0x260a9cu: goto label_260a9c;
        case 0x260aa0u: goto label_260aa0;
        case 0x260aa4u: goto label_260aa4;
        case 0x260aa8u: goto label_260aa8;
        case 0x260aacu: goto label_260aac;
        case 0x260ab0u: goto label_260ab0;
        case 0x260ab4u: goto label_260ab4;
        case 0x260ab8u: goto label_260ab8;
        case 0x260abcu: goto label_260abc;
        case 0x260ac0u: goto label_260ac0;
        case 0x260ac4u: goto label_260ac4;
        case 0x260ac8u: goto label_260ac8;
        case 0x260accu: goto label_260acc;
        case 0x260ad0u: goto label_260ad0;
        case 0x260ad4u: goto label_260ad4;
        case 0x260ad8u: goto label_260ad8;
        case 0x260adcu: goto label_260adc;
        case 0x260ae0u: goto label_260ae0;
        case 0x260ae4u: goto label_260ae4;
        case 0x260ae8u: goto label_260ae8;
        case 0x260aecu: goto label_260aec;
        case 0x260af0u: goto label_260af0;
        case 0x260af4u: goto label_260af4;
        case 0x260af8u: goto label_260af8;
        case 0x260afcu: goto label_260afc;
        case 0x260b00u: goto label_260b00;
        case 0x260b04u: goto label_260b04;
        case 0x260b08u: goto label_260b08;
        case 0x260b0cu: goto label_260b0c;
        case 0x260b10u: goto label_260b10;
        case 0x260b14u: goto label_260b14;
        case 0x260b18u: goto label_260b18;
        case 0x260b1cu: goto label_260b1c;
        case 0x260b20u: goto label_260b20;
        case 0x260b24u: goto label_260b24;
        case 0x260b28u: goto label_260b28;
        case 0x260b2cu: goto label_260b2c;
        case 0x260b30u: goto label_260b30;
        case 0x260b34u: goto label_260b34;
        case 0x260b38u: goto label_260b38;
        case 0x260b3cu: goto label_260b3c;
        case 0x260b40u: goto label_260b40;
        case 0x260b44u: goto label_260b44;
        default: break;
    }

    ctx->pc = 0x260a58u;

label_260a58:
    // 0x260a58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x260a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_260a5c:
    // 0x260a5c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x260a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_260a60:
    // 0x260a60: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x260a60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_260a64:
    // 0x260a64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x260a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_260a68:
    // 0x260a68: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x260a68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_260a6c:
    // 0x260a6c: 0xc098100  jal         func_260400
label_260a70:
    if (ctx->pc == 0x260A70u) {
        ctx->pc = 0x260A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260A6Cu;
        // 0x260a70: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260A74u;
        goto label_260a74;
    }
    ctx->pc = 0x260A6Cu;
    SET_GPR_U32(ctx, 31, 0x260A74u);
    ctx->pc = 0x260A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260A6Cu;
    // 0x260a70: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260400u, 0x260A6Cu, 0x260A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260A74u;
label_260a74:
    // 0x260a74: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x260a74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_260a78:
    // 0x260a78: 0xae30002c  sw          $s0, 0x2C($s1)
    ctx->pc = 0x260a78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
label_260a7c:
    // 0x260a7c: 0x25ed3760  addiu       $t5, $t7, 0x3760
    ctx->pc = 0x260a7cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 14176));
label_260a80:
    // 0x260a80: 0x8de63760  lw          $a2, 0x3760($t7)
    ctx->pc = 0x260a80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 14176)));
label_260a84:
    // 0x260a84: 0x8dae0008  lw          $t6, 0x8($t5)
    ctx->pc = 0x260a84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_260a88:
    // 0x260a88: 0x25ac000c  addiu       $t4, $t5, 0xC
    ctx->pc = 0x260a88u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
label_260a8c:
    // 0x260a8c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x260a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_260a90:
    // 0x260a90: 0xae2c004c  sw          $t4, 0x4C($s1)
    ctx->pc = 0x260a90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 12));
label_260a94:
    // 0x260a94: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x260a94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_260a98:
    // 0x260a98: 0x25eba770  addiu       $t3, $t7, -0x5890
    ctx->pc = 0x260a98u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
label_260a9c:
    // 0x260a9c: 0xadae0008  sw          $t6, 0x8($t5)
    ctx->pc = 0x260a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 14));
label_260aa0:
    // 0x260aa0: 0x240f0200  addiu       $t7, $zero, 0x200
    ctx->pc = 0x260aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_260aa4:
    // 0x260aa4: 0xae2b0000  sw          $t3, 0x0($s1)
    ctx->pc = 0x260aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 11));
label_260aa8:
    // 0x260aa8: 0x320c0003  andi        $t4, $s0, 0x3
    ctx->pc = 0x260aa8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)3);
label_260aac:
    // 0x260aac: 0xae2f000c  sw          $t7, 0xC($s1)
    ctx->pc = 0x260aacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 15));
label_260ab0:
    // 0x260ab0: 0x1180000b  beqz        $t4, . + 4 + (0xB << 2)
label_260ab4:
    if (ctx->pc == 0x260AB4u) {
        ctx->pc = 0x260AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260AB0u;
        // 0x260ab4: 0xae260008  sw          $a2, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260AB8u;
        goto label_260ab8;
    }
    ctx->pc = 0x260AB0u;
    {
        const bool branch_taken_0x260ab0 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x260AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260AB0u;
        // 0x260ab4: 0xae260008  sw          $a2, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260ab0) {
            ctx->pc = 0x260AE0u;
            goto label_260ae0;
        }
    }
    ctx->pc = 0x260AB8u;
label_260ab8:
    // 0x260ab8: 0x8d620038  lw          $v0, 0x38($t3)
    ctx->pc = 0x260ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 56)));
label_260abc:
    // 0x260abc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x260abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_260ac0:
    // 0x260ac0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x260ac0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_260ac4:
    // 0x260ac4: 0x40f809  jalr        $v0
label_260ac8:
    if (ctx->pc == 0x260AC8u) {
        ctx->pc = 0x260ACCu;
        goto label_260acc;
    }
    ctx->pc = 0x260AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x260ACCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260AC4u, 0x260ACCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x260ACCu;
label_260acc:
    // 0x260acc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x260accu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_260ad0:
    // 0x260ad0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x260ad0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_260ad4:
    // 0x260ad4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x260ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_260ad8:
    // 0x260ad8: 0x3e00008  jr          $ra
label_260adc:
    if (ctx->pc == 0x260ADCu) {
        ctx->pc = 0x260ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260AD8u;
        // 0x260adc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260AE0u;
        goto label_260ae0;
    }
    ctx->pc = 0x260AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260AD8u;
        // 0x260adc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260AE0u;
label_260ae0:
    // 0x260ae0: 0x8d620038  lw          $v0, 0x38($t3)
    ctx->pc = 0x260ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 56)));
label_260ae4:
    // 0x260ae4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x260ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_260ae8:
    // 0x260ae8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x260ae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_260aec:
    // 0x260aec: 0x1000fff5  b           . + 4 + (-0xB << 2)
label_260af0:
    if (ctx->pc == 0x260AF0u) {
        ctx->pc = 0x260AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260AECu;
        // 0x260af0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260AF4u;
        goto label_260af4;
    }
    ctx->pc = 0x260AECu;
    {
        const bool branch_taken_0x260aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260AECu;
        // 0x260af0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260aec) {
            ctx->pc = 0x260AC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_260ac4;
        }
    }
    ctx->pc = 0x260AF4u;
label_260af4:
    // 0x260af4: 0x8e2f004c  lw          $t7, 0x4C($s1)
    ctx->pc = 0x260af4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_260af8:
    // 0x260af8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x260af8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_260afc:
    // 0x260afc: 0x8dedfffc  lw          $t5, -0x4($t7)
    ctx->pc = 0x260afcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_260b00:
    // 0x260b00: 0x25e4fff4  addiu       $a0, $t7, -0xC
    ctx->pc = 0x260b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
label_260b04:
    // 0x260b04: 0x25aeffff  addiu       $t6, $t5, -0x1
    ctx->pc = 0x260b04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
label_260b08:
    // 0x260b08: 0x1da00003  bgtz        $t5, . + 4 + (0x3 << 2)
label_260b0c:
    if (ctx->pc == 0x260B0Cu) {
        ctx->pc = 0x260B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B08u;
        // 0x260b0c: 0xadeefffc  sw          $t6, -0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294967292), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260B10u;
        goto label_260b10;
    }
    ctx->pc = 0x260B08u;
    {
        const bool branch_taken_0x260b08 = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x260B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B08u;
        // 0x260b0c: 0xadeefffc  sw          $t6, -0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294967292), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260b08) {
            ctx->pc = 0x260B18u;
            goto label_260b18;
        }
    }
    ctx->pc = 0x260B10u;
label_260b10:
    // 0x260b10: 0xc0941d8  jal         func_250760
label_260b14:
    if (ctx->pc == 0x260B14u) {
        ctx->pc = 0x260B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B10u;
        // 0x260b14: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260B18u;
        goto label_260b18;
    }
    ctx->pc = 0x260B10u;
    SET_GPR_U32(ctx, 31, 0x260B18u);
    ctx->pc = 0x260B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260B10u;
    // 0x260b14: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250760u, 0x260B10u, 0x260B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260B18u;
label_260b18:
    // 0x260b18: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x260b18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_260b1c:
    // 0x260b1c: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x260b1cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
label_260b20:
    // 0x260b20: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x260b20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
label_260b24:
    // 0x260b24: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x260b24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_260b28:
    // 0x260b28: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x260b28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_260b2c:
    // 0x260b2c: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x260b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_260b30:
    // 0x260b30: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x260b30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_260b34:
    // 0x260b34: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x260b34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
label_260b38:
    // 0x260b38: 0xc07b60a  jal         func_1ED828
label_260b3c:
    if (ctx->pc == 0x260B3Cu) {
        ctx->pc = 0x260B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B38u;
        // 0x260b3c: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260B40u;
        goto label_260b40;
    }
    ctx->pc = 0x260B38u;
    SET_GPR_U32(ctx, 31, 0x260B40u);
    ctx->pc = 0x260B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260B38u;
    // 0x260b3c: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x260B38u, 0x260B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260B40u;
label_260b40:
    // 0x260b40: 0xc07e820  jal         func_1FA080
label_260b44:
    if (ctx->pc == 0x260B44u) {
        ctx->pc = 0x260B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B40u;
        // 0x260b44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260B48u;
        goto label_fallthrough_0x260b40;
    }
    ctx->pc = 0x260B40u;
    SET_GPR_U32(ctx, 31, 0x260B48u);
    ctx->pc = 0x260B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260B40u;
    // 0x260b44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x260B40u, 0x260B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_fallthrough_0x260b40:
    ctx->pc = 0x260B48u;
}
