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

// Function: sub_00261B40
// Address: 0x261b40 - 0x261c40
void sub_00261B40_0x261b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261B40_0x261b40");
#endif

    switch (ctx->pc) {
        case 0x261b40u: goto label_261b40;
        case 0x261b44u: goto label_261b44;
        case 0x261b48u: goto label_261b48;
        case 0x261b4cu: goto label_261b4c;
        case 0x261b50u: goto label_261b50;
        case 0x261b54u: goto label_261b54;
        case 0x261b58u: goto label_261b58;
        case 0x261b5cu: goto label_261b5c;
        case 0x261b60u: goto label_261b60;
        case 0x261b64u: goto label_261b64;
        case 0x261b68u: goto label_261b68;
        case 0x261b6cu: goto label_261b6c;
        case 0x261b70u: goto label_261b70;
        case 0x261b74u: goto label_261b74;
        case 0x261b78u: goto label_261b78;
        case 0x261b7cu: goto label_261b7c;
        case 0x261b80u: goto label_261b80;
        case 0x261b84u: goto label_261b84;
        case 0x261b88u: goto label_261b88;
        case 0x261b8cu: goto label_261b8c;
        case 0x261b90u: goto label_261b90;
        case 0x261b94u: goto label_261b94;
        case 0x261b98u: goto label_261b98;
        case 0x261b9cu: goto label_261b9c;
        case 0x261ba0u: goto label_261ba0;
        case 0x261ba4u: goto label_261ba4;
        case 0x261ba8u: goto label_261ba8;
        case 0x261bacu: goto label_261bac;
        case 0x261bb0u: goto label_261bb0;
        case 0x261bb4u: goto label_261bb4;
        case 0x261bb8u: goto label_261bb8;
        case 0x261bbcu: goto label_261bbc;
        case 0x261bc0u: goto label_261bc0;
        case 0x261bc4u: goto label_261bc4;
        case 0x261bc8u: goto label_261bc8;
        case 0x261bccu: goto label_261bcc;
        case 0x261bd0u: goto label_261bd0;
        case 0x261bd4u: goto label_261bd4;
        case 0x261bd8u: goto label_261bd8;
        case 0x261bdcu: goto label_261bdc;
        case 0x261be0u: goto label_261be0;
        case 0x261be4u: goto label_261be4;
        case 0x261be8u: goto label_261be8;
        case 0x261becu: goto label_261bec;
        case 0x261bf0u: goto label_261bf0;
        case 0x261bf4u: goto label_261bf4;
        case 0x261bf8u: goto label_261bf8;
        case 0x261bfcu: goto label_261bfc;
        case 0x261c00u: goto label_261c00;
        case 0x261c04u: goto label_261c04;
        case 0x261c08u: goto label_261c08;
        case 0x261c0cu: goto label_261c0c;
        case 0x261c10u: goto label_261c10;
        case 0x261c14u: goto label_261c14;
        case 0x261c18u: goto label_261c18;
        case 0x261c1cu: goto label_261c1c;
        case 0x261c20u: goto label_261c20;
        case 0x261c24u: goto label_261c24;
        case 0x261c28u: goto label_261c28;
        case 0x261c2cu: goto label_261c2c;
        case 0x261c30u: goto label_261c30;
        case 0x261c34u: goto label_261c34;
        case 0x261c38u: goto label_261c38;
        case 0x261c3cu: goto label_261c3c;
        default: break;
    }

    ctx->pc = 0x261b40u;

label_261b40:
    // 0x261b40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x261b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_261b44:
    // 0x261b44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x261b44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_261b48:
    // 0x261b48: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x261b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_261b4c:
    // 0x261b4c: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x261b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_261b50:
    // 0x261b50: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x261b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_261b54:
    // 0x261b54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x261b54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_261b58:
    // 0x261b58: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x261b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_261b5c:
    // 0x261b5c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x261b5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_261b60:
    // 0x261b60: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x261b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_261b64:
    // 0x261b64: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x261b64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_261b68:
    // 0x261b68: 0x8c84004c  lw          $a0, 0x4C($a0)
    ctx->pc = 0x261b68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
label_261b6c:
    // 0x261b6c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_261b70:
    if (ctx->pc == 0x261B70u) {
        ctx->pc = 0x261B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261B6Cu;
        // 0x261b70: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261B74u;
        goto label_261b74;
    }
    ctx->pc = 0x261B6Cu;
    {
        const bool branch_taken_0x261b6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x261B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261B6Cu;
        // 0x261b70: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261b6c) {
            ctx->pc = 0x261B7Cu;
            goto label_261b7c;
        }
    }
    ctx->pc = 0x261B74u;
label_261b74:
    // 0x261b74: 0xc07c87a  jal         func_1F21E8
label_261b78:
    if (ctx->pc == 0x261B78u) {
        ctx->pc = 0x261B7Cu;
        goto label_261b7c;
    }
    ctx->pc = 0x261B74u;
    SET_GPR_U32(ctx, 31, 0x261B7Cu);
    ctx->pc = 0x1F21E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F21E8u, 0x261B74u, 0x261B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261B7Cu;
label_261b7c:
    // 0x261b7c: 0x304f00ff  andi        $t7, $v0, 0xFF
    ctx->pc = 0x261b7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_261b80:
    // 0x261b80: 0x15e00028  bnez        $t7, . + 4 + (0x28 << 2)
label_261b84:
    if (ctx->pc == 0x261B84u) {
        ctx->pc = 0x261B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261B80u;
        // 0x261b84: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261B88u;
        goto label_261b88;
    }
    ctx->pc = 0x261B80u;
    {
        const bool branch_taken_0x261b80 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x261B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261B80u;
        // 0x261b84: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261b80) {
            ctx->pc = 0x261C24u;
            goto label_261c24;
        }
    }
    ctx->pc = 0x261B88u;
label_261b88:
    // 0x261b88: 0xc0987a0  jal         func_261E80
label_261b8c:
    if (ctx->pc == 0x261B8Cu) {
        ctx->pc = 0x261B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261B88u;
        // 0x261b8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261B90u;
        goto label_261b90;
    }
    ctx->pc = 0x261B88u;
    SET_GPR_U32(ctx, 31, 0x261B90u);
    ctx->pc = 0x261B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261B88u;
    // 0x261b8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261E80u, 0x261B88u, 0x261B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261B90u;
label_261b90:
    // 0x261b90: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x261b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_261b94:
    // 0x261b94: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x261b94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_261b98:
    // 0x261b98: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x261b98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_261b9c:
    // 0x261b9c: 0xc07c858  jal         func_1F2160
label_261ba0:
    if (ctx->pc == 0x261BA0u) {
        ctx->pc = 0x261BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261B9Cu;
        // 0x261ba0: 0x240701b4  addiu       $a3, $zero, 0x1B4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 436));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261BA4u;
        goto label_261ba4;
    }
    ctx->pc = 0x261B9Cu;
    SET_GPR_U32(ctx, 31, 0x261BA4u);
    ctx->pc = 0x261BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261B9Cu;
    // 0x261ba0: 0x240701b4  addiu       $a3, $zero, 0x1B4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 436));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2160u, 0x261B9Cu, 0x261BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261BA4u;
label_261ba4:
    // 0x261ba4: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x261ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_261ba8:
    // 0x261ba8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_261bac:
    if (ctx->pc == 0x261BACu) {
        ctx->pc = 0x261BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261BA8u;
        // 0x261bac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261BB0u;
        goto label_261bb0;
    }
    ctx->pc = 0x261BA8u;
    {
        const bool branch_taken_0x261ba8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x261BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261BA8u;
        // 0x261bac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261ba8) {
            ctx->pc = 0x261BB8u;
            goto label_261bb8;
        }
    }
    ctx->pc = 0x261BB0u;
label_261bb0:
    // 0x261bb0: 0xc07c87a  jal         func_1F21E8
label_261bb4:
    if (ctx->pc == 0x261BB4u) {
        ctx->pc = 0x261BB8u;
        goto label_261bb8;
    }
    ctx->pc = 0x261BB0u;
    SET_GPR_U32(ctx, 31, 0x261BB8u);
    ctx->pc = 0x1F21E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F21E8u, 0x261BB0u, 0x261BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261BB8u;
label_261bb8:
    // 0x261bb8: 0x304f00ff  andi        $t7, $v0, 0xFF
    ctx->pc = 0x261bb8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_261bbc:
    // 0x261bbc: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
label_261bc0:
    if (ctx->pc == 0x261BC0u) {
        ctx->pc = 0x261BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261BBCu;
        // 0x261bc0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261BC4u;
        goto label_261bc4;
    }
    ctx->pc = 0x261BBCu;
    {
        const bool branch_taken_0x261bbc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x261BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261BBCu;
        // 0x261bc0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261bbc) {
            ctx->pc = 0x261C24u;
            goto label_261c24;
        }
    }
    ctx->pc = 0x261BC4u;
label_261bc4:
    // 0x261bc4: 0xc098748  jal         func_261D20
label_261bc8:
    if (ctx->pc == 0x261BC8u) {
        ctx->pc = 0x261BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261BC4u;
        // 0x261bc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261BCCu;
        goto label_261bcc;
    }
    ctx->pc = 0x261BC4u;
    SET_GPR_U32(ctx, 31, 0x261BCCu);
    ctx->pc = 0x261BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261BC4u;
    // 0x261bc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261D20u, 0x261BC4u, 0x261BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261BCCu;
label_261bcc:
    // 0x261bcc: 0xc098782  jal         func_261E08
label_261bd0:
    if (ctx->pc == 0x261BD0u) {
        ctx->pc = 0x261BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261BCCu;
        // 0x261bd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261BD4u;
        goto label_261bd4;
    }
    ctx->pc = 0x261BCCu;
    SET_GPR_U32(ctx, 31, 0x261BD4u);
    ctx->pc = 0x261BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261BCCu;
    // 0x261bd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261E08u, 0x261BCCu, 0x261BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261BD4u;
label_261bd4:
    // 0x261bd4: 0xae11002c  sw          $s1, 0x2C($s0)
    ctx->pc = 0x261bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 17));
label_261bd8:
    // 0x261bd8: 0xc097f2c  jal         func_25FCB0
label_261bdc:
    if (ctx->pc == 0x261BDCu) {
        ctx->pc = 0x261BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261BD8u;
        // 0x261bdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261BE0u;
        goto label_261be0;
    }
    ctx->pc = 0x261BD8u;
    SET_GPR_U32(ctx, 31, 0x261BE0u);
    ctx->pc = 0x261BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261BD8u;
    // 0x261bdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FCB0u, 0x261BD8u, 0x261BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261BE0u;
label_261be0:
    // 0x261be0: 0x322f0002  andi        $t7, $s1, 0x2
    ctx->pc = 0x261be0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
label_261be4:
    // 0x261be4: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_261be8:
    if (ctx->pc == 0x261BE8u) {
        ctx->pc = 0x261BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261BE4u;
        // 0x261be8: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261BECu;
        goto label_261bec;
    }
    ctx->pc = 0x261BE4u;
    {
        const bool branch_taken_0x261be4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x261BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261BE4u;
        // 0x261be8: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261be4) {
            ctx->pc = 0x261C1Cu;
            goto label_261c1c;
        }
    }
    ctx->pc = 0x261BECu;
label_261bec:
    // 0x261bec: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x261becu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_261bf0:
    // 0x261bf0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x261bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_261bf4:
    // 0x261bf4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x261bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_261bf8:
    // 0x261bf8: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x261bf8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_261bfc:
    // 0x261bfc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x261bfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_261c00:
    // 0x261c00: 0x1c0f809  jalr        $t6
label_261c04:
    if (ctx->pc == 0x261C04u) {
        ctx->pc = 0x261C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261C00u;
        // 0x261c04: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261C08u;
        goto label_261c08;
    }
    ctx->pc = 0x261C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x261C08u);
        ctx->pc = 0x261C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261C00u;
        // 0x261c04: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261C00u, 0x261C08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x261C08u;
label_261c08:
    // 0x261c08: 0xdfaf0000  ld          $t7, 0x0($sp)
    ctx->pc = 0x261c08u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_261c0c:
    // 0x261c0c: 0x5e10004  bgez        $t7, . + 4 + (0x4 << 2)
label_261c10:
    if (ctx->pc == 0x261C10u) {
        ctx->pc = 0x261C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261C0Cu;
        // 0x261c10: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261C14u;
        goto label_261c14;
    }
    ctx->pc = 0x261C0Cu;
    {
        const bool branch_taken_0x261c0c = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x261C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261C0Cu;
        // 0x261c10: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261c0c) {
            ctx->pc = 0x261C20u;
            goto label_261c20;
        }
    }
    ctx->pc = 0x261C14u;
label_261c14:
    // 0x261c14: 0xc098710  jal         func_261C40
label_261c18:
    if (ctx->pc == 0x261C18u) {
        ctx->pc = 0x261C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261C14u;
        // 0x261c18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261C1Cu;
        goto label_261c1c;
    }
    ctx->pc = 0x261C14u;
    SET_GPR_U32(ctx, 31, 0x261C1Cu);
    ctx->pc = 0x261C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261C14u;
    // 0x261c18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261C40u, 0x261C14u, 0x261C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261C1Cu;
label_261c1c:
    // 0x261c1c: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x261c1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_261c20:
    // 0x261c20: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x261c20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_261c24:
    // 0x261c24: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x261c24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_261c28:
    // 0x261c28: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x261c28u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_261c2c:
    // 0x261c2c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x261c2cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_261c30:
    // 0x261c30: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x261c30u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_261c34:
    // 0x261c34: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x261c34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_261c38:
    // 0x261c38: 0x3e00008  jr          $ra
label_261c3c:
    if (ctx->pc == 0x261C3Cu) {
        ctx->pc = 0x261C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261C38u;
        // 0x261c3c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261C40u;
        goto label_fallthrough_0x261c38;
    }
    ctx->pc = 0x261C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261C38u;
        // 0x261c3c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x261c38:
    ctx->pc = 0x261C40u;
}
