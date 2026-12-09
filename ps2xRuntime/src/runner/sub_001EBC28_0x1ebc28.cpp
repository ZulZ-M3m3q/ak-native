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

// Function: sub_001EBC28
// Address: 0x1ebc28 - 0x1ebcd8
void sub_001EBC28_0x1ebc28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBC28_0x1ebc28");
#endif

    switch (ctx->pc) {
        case 0x1ebc28u: goto label_1ebc28;
        case 0x1ebc2cu: goto label_1ebc2c;
        case 0x1ebc30u: goto label_1ebc30;
        case 0x1ebc34u: goto label_1ebc34;
        case 0x1ebc38u: goto label_1ebc38;
        case 0x1ebc3cu: goto label_1ebc3c;
        case 0x1ebc40u: goto label_1ebc40;
        case 0x1ebc44u: goto label_1ebc44;
        case 0x1ebc48u: goto label_1ebc48;
        case 0x1ebc4cu: goto label_1ebc4c;
        case 0x1ebc50u: goto label_1ebc50;
        case 0x1ebc54u: goto label_1ebc54;
        case 0x1ebc58u: goto label_1ebc58;
        case 0x1ebc5cu: goto label_1ebc5c;
        case 0x1ebc60u: goto label_1ebc60;
        case 0x1ebc64u: goto label_1ebc64;
        case 0x1ebc68u: goto label_1ebc68;
        case 0x1ebc6cu: goto label_1ebc6c;
        case 0x1ebc70u: goto label_1ebc70;
        case 0x1ebc74u: goto label_1ebc74;
        case 0x1ebc78u: goto label_1ebc78;
        case 0x1ebc7cu: goto label_1ebc7c;
        case 0x1ebc80u: goto label_1ebc80;
        case 0x1ebc84u: goto label_1ebc84;
        case 0x1ebc88u: goto label_1ebc88;
        case 0x1ebc8cu: goto label_1ebc8c;
        case 0x1ebc90u: goto label_1ebc90;
        case 0x1ebc94u: goto label_1ebc94;
        case 0x1ebc98u: goto label_1ebc98;
        case 0x1ebc9cu: goto label_1ebc9c;
        case 0x1ebca0u: goto label_1ebca0;
        case 0x1ebca4u: goto label_1ebca4;
        case 0x1ebca8u: goto label_1ebca8;
        case 0x1ebcacu: goto label_1ebcac;
        case 0x1ebcb0u: goto label_1ebcb0;
        case 0x1ebcb4u: goto label_1ebcb4;
        case 0x1ebcb8u: goto label_1ebcb8;
        case 0x1ebcbcu: goto label_1ebcbc;
        case 0x1ebcc0u: goto label_1ebcc0;
        case 0x1ebcc4u: goto label_1ebcc4;
        case 0x1ebcc8u: goto label_1ebcc8;
        case 0x1ebcccu: goto label_1ebccc;
        case 0x1ebcd0u: goto label_1ebcd0;
        case 0x1ebcd4u: goto label_1ebcd4;
        default: break;
    }

    ctx->pc = 0x1ebc28u;

label_1ebc28:
    // 0x1ebc28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ebc28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1ebc2c:
    // 0x1ebc2c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ebc2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ebc30:
    // 0x1ebc30: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ebc30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1ebc34:
    // 0x1ebc34: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ebc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1ebc38:
    // 0x1ebc38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ebc38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ebc3c:
    // 0x1ebc3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ebc3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1ebc40:
    // 0x1ebc40: 0x1e4800a  movz        $s0, $t7, $a0
    ctx->pc = 0x1ebc40u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
label_1ebc44:
    // 0x1ebc44: 0xc07fc86  jal         func_1FF218
label_1ebc48:
    if (ctx->pc == 0x1EBC48u) {
        ctx->pc = 0x1EBC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBC44u;
        // 0x1ebc48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EBC4Cu;
        goto label_1ebc4c;
    }
    ctx->pc = 0x1EBC44u;
    SET_GPR_U32(ctx, 31, 0x1EBC4Cu);
    ctx->pc = 0x1EBC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBC44u;
    // 0x1ebc48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF218u, 0x1EBC44u, 0x1EBC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBC4Cu;
label_1ebc4c:
    // 0x1ebc4c: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
label_1ebc50:
    if (ctx->pc == 0x1EBC50u) {
        ctx->pc = 0x1EBC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBC4Cu;
        // 0x1ebc50: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EBC54u;
        goto label_1ebc54;
    }
    ctx->pc = 0x1EBC4Cu;
    {
        const bool branch_taken_0x1ebc4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ebc4c) {
            ctx->pc = 0x1EBC50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EBC4Cu;
            // 0x1ebc50: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EBCACu;
            goto label_1ebcac;
        }
    }
    ctx->pc = 0x1EBC54u;
label_1ebc54:
    // 0x1ebc54: 0x3c110034  lui         $s1, 0x34
    ctx->pc = 0x1ebc54u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
label_1ebc58:
    // 0x1ebc58: 0x8e2f1370  lw          $t7, 0x1370($s1)
    ctx->pc = 0x1ebc58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4976)));
label_1ebc5c:
    // 0x1ebc5c: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
label_1ebc60:
    if (ctx->pc == 0x1EBC60u) {
        ctx->pc = 0x1EBC64u;
        goto label_1ebc64;
    }
    ctx->pc = 0x1EBC5Cu;
    {
        const bool branch_taken_0x1ebc5c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ebc5c) {
            ctx->pc = 0x1EBC90u;
            goto label_1ebc90;
        }
    }
    ctx->pc = 0x1EBC64u;
label_1ebc64:
    // 0x1ebc64: 0xc07ab56  jal         func_1EAD58
label_1ebc68:
    if (ctx->pc == 0x1EBC68u) {
        ctx->pc = 0x1EBC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBC64u;
        // 0x1ebc68: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EBC6Cu;
        goto label_1ebc6c;
    }
    ctx->pc = 0x1EBC64u;
    SET_GPR_U32(ctx, 31, 0x1EBC6Cu);
    ctx->pc = 0x1EBC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBC64u;
    // 0x1ebc68: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD58u, 0x1EBC64u, 0x1EBC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBC6Cu;
label_1ebc6c:
    // 0x1ebc6c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ebc6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_1ebc70:
    // 0x1ebc70: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x1ebc70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_1ebc74:
    // 0x1ebc74: 0x25ef99a0  addiu       $t7, $t7, -0x6660
    ctx->pc = 0x1ebc74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941088));
label_1ebc78:
    // 0x1ebc78: 0x3c06001f  lui         $a2, 0x1F
    ctx->pc = 0x1ebc78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31 << 16));
label_1ebc7c:
    // 0x1ebc7c: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x1ebc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_1ebc80:
    // 0x1ebc80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ebc80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ebc84:
    // 0x1ebc84: 0x24a59868  addiu       $a1, $a1, -0x6798
    ctx->pc = 0x1ebc84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940776));
label_1ebc88:
    // 0x1ebc88: 0xc07aeb4  jal         func_1EBAD0
label_1ebc8c:
    if (ctx->pc == 0x1EBC8Cu) {
        ctx->pc = 0x1EBC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBC88u;
        // 0x1ebc8c: 0x24c6bbc8  addiu       $a2, $a2, -0x4438 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949832));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EBC90u;
        goto label_1ebc90;
    }
    ctx->pc = 0x1EBC88u;
    SET_GPR_U32(ctx, 31, 0x1EBC90u);
    ctx->pc = 0x1EBC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBC88u;
    // 0x1ebc8c: 0x24c6bbc8  addiu       $a2, $a2, -0x4438 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBAD0u, 0x1EBC88u, 0x1EBC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBC90u;
label_1ebc90:
    // 0x1ebc90: 0x1e0f809  jalr        $t7
label_1ebc94:
    if (ctx->pc == 0x1EBC94u) {
        ctx->pc = 0x1EBC98u;
        goto label_1ebc98;
    }
    ctx->pc = 0x1EBC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1EBC98u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBC90u, 0x1EBC98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EBC98u;
label_1ebc98:
    // 0x1ebc98: 0xc07fc86  jal         func_1FF218
label_1ebc9c:
    if (ctx->pc == 0x1EBC9Cu) {
        ctx->pc = 0x1EBC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBC98u;
        // 0x1ebc9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EBCA0u;
        goto label_1ebca0;
    }
    ctx->pc = 0x1EBC98u;
    SET_GPR_U32(ctx, 31, 0x1EBCA0u);
    ctx->pc = 0x1EBC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBC98u;
    // 0x1ebc9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF218u, 0x1EBC98u, 0x1EBCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBCA0u;
label_1ebca0:
    // 0x1ebca0: 0x1040ffee  beqz        $v0, . + 4 + (-0x12 << 2)
label_1ebca4:
    if (ctx->pc == 0x1EBCA4u) {
        ctx->pc = 0x1EBCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBCA0u;
        // 0x1ebca4: 0x8e2f1370  lw          $t7, 0x1370($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4976)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EBCA8u;
        goto label_1ebca8;
    }
    ctx->pc = 0x1EBCA0u;
    {
        const bool branch_taken_0x1ebca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBCA0u;
        // 0x1ebca4: 0x8e2f1370  lw          $t7, 0x1370($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebca0) {
            ctx->pc = 0x1EBC5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ebc5c;
        }
    }
    ctx->pc = 0x1EBCA8u;
label_1ebca8:
    // 0x1ebca8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ebca8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ebcac:
    // 0x1ebcac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ebcacu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1ebcb0:
    // 0x1ebcb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ebcb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1ebcb4:
    // 0x1ebcb4: 0x3e00008  jr          $ra
label_1ebcb8:
    if (ctx->pc == 0x1EBCB8u) {
        ctx->pc = 0x1EBCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBCB4u;
        // 0x1ebcb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EBCBCu;
        goto label_1ebcbc;
    }
    ctx->pc = 0x1EBCB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBCB4u;
        // 0x1ebcb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBCB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBCBCu;
label_1ebcbc:
    // 0x1ebcbc: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ebcbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ebcc0:
    // 0x1ebcc0: 0x10af0003  beq         $a1, $t7, . + 4 + (0x3 << 2)
label_1ebcc4:
    if (ctx->pc == 0x1EBCC4u) {
        ctx->pc = 0x1EBCC8u;
        goto label_1ebcc8;
    }
    ctx->pc = 0x1EBCC0u;
    {
        const bool branch_taken_0x1ebcc0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        if (branch_taken_0x1ebcc0) {
            ctx->pc = 0x1EBCD0u;
            goto label_1ebcd0;
        }
    }
    ctx->pc = 0x1EBCC8u;
label_1ebcc8:
    // 0x1ebcc8: 0xc07e820  jal         func_1FA080
label_1ebccc:
    if (ctx->pc == 0x1EBCCCu) {
        ctx->pc = 0x1EBCD0u;
        goto label_1ebcd0;
    }
    ctx->pc = 0x1EBCC8u;
    SET_GPR_U32(ctx, 31, 0x1EBCD0u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EBCC8u, 0x1EBCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBCD0u;
label_1ebcd0:
    // 0x1ebcd0: 0xc07ae44  jal         func_1EB910
label_1ebcd4:
    if (ctx->pc == 0x1EBCD4u) {
        ctx->pc = 0x1EBCD8u;
        goto label_fallthrough_0x1ebcd0;
    }
    ctx->pc = 0x1EBCD0u;
    SET_GPR_U32(ctx, 31, 0x1EBCD8u);
    ctx->pc = 0x1EB910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB910u, 0x1EBCD0u, 0x1EBCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_fallthrough_0x1ebcd0:
    ctx->pc = 0x1EBCD8u;
}
