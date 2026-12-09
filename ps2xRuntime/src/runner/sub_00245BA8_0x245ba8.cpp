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

// Function: sub_00245BA8
// Address: 0x245ba8 - 0x245cf0
void sub_00245BA8_0x245ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00245BA8_0x245ba8");
#endif

    switch (ctx->pc) {
        case 0x245ba8u: goto label_245ba8;
        case 0x245bacu: goto label_245bac;
        case 0x245bb0u: goto label_245bb0;
        case 0x245bb4u: goto label_245bb4;
        case 0x245bb8u: goto label_245bb8;
        case 0x245bbcu: goto label_245bbc;
        case 0x245bc0u: goto label_245bc0;
        case 0x245bc4u: goto label_245bc4;
        case 0x245bc8u: goto label_245bc8;
        case 0x245bccu: goto label_245bcc;
        case 0x245bd0u: goto label_245bd0;
        case 0x245bd4u: goto label_245bd4;
        case 0x245bd8u: goto label_245bd8;
        case 0x245bdcu: goto label_245bdc;
        case 0x245be0u: goto label_245be0;
        case 0x245be4u: goto label_245be4;
        case 0x245be8u: goto label_245be8;
        case 0x245becu: goto label_245bec;
        case 0x245bf0u: goto label_245bf0;
        case 0x245bf4u: goto label_245bf4;
        case 0x245bf8u: goto label_245bf8;
        case 0x245bfcu: goto label_245bfc;
        case 0x245c00u: goto label_245c00;
        case 0x245c04u: goto label_245c04;
        case 0x245c08u: goto label_245c08;
        case 0x245c0cu: goto label_245c0c;
        case 0x245c10u: goto label_245c10;
        case 0x245c14u: goto label_245c14;
        case 0x245c18u: goto label_245c18;
        case 0x245c1cu: goto label_245c1c;
        case 0x245c20u: goto label_245c20;
        case 0x245c24u: goto label_245c24;
        case 0x245c28u: goto label_245c28;
        case 0x245c2cu: goto label_245c2c;
        case 0x245c30u: goto label_245c30;
        case 0x245c34u: goto label_245c34;
        case 0x245c38u: goto label_245c38;
        case 0x245c3cu: goto label_245c3c;
        case 0x245c40u: goto label_245c40;
        case 0x245c44u: goto label_245c44;
        case 0x245c48u: goto label_245c48;
        case 0x245c4cu: goto label_245c4c;
        case 0x245c50u: goto label_245c50;
        case 0x245c54u: goto label_245c54;
        case 0x245c58u: goto label_245c58;
        case 0x245c5cu: goto label_245c5c;
        case 0x245c60u: goto label_245c60;
        case 0x245c64u: goto label_245c64;
        case 0x245c68u: goto label_245c68;
        case 0x245c6cu: goto label_245c6c;
        case 0x245c70u: goto label_245c70;
        case 0x245c74u: goto label_245c74;
        case 0x245c78u: goto label_245c78;
        case 0x245c7cu: goto label_245c7c;
        case 0x245c80u: goto label_245c80;
        case 0x245c84u: goto label_245c84;
        case 0x245c88u: goto label_245c88;
        case 0x245c8cu: goto label_245c8c;
        case 0x245c90u: goto label_245c90;
        case 0x245c94u: goto label_245c94;
        case 0x245c98u: goto label_245c98;
        case 0x245c9cu: goto label_245c9c;
        case 0x245ca0u: goto label_245ca0;
        case 0x245ca4u: goto label_245ca4;
        case 0x245ca8u: goto label_245ca8;
        case 0x245cacu: goto label_245cac;
        case 0x245cb0u: goto label_245cb0;
        case 0x245cb4u: goto label_245cb4;
        case 0x245cb8u: goto label_245cb8;
        case 0x245cbcu: goto label_245cbc;
        case 0x245cc0u: goto label_245cc0;
        case 0x245cc4u: goto label_245cc4;
        case 0x245cc8u: goto label_245cc8;
        case 0x245cccu: goto label_245ccc;
        case 0x245cd0u: goto label_245cd0;
        case 0x245cd4u: goto label_245cd4;
        case 0x245cd8u: goto label_245cd8;
        case 0x245cdcu: goto label_245cdc;
        case 0x245ce0u: goto label_245ce0;
        case 0x245ce4u: goto label_245ce4;
        case 0x245ce8u: goto label_245ce8;
        case 0x245cecu: goto label_245cec;
        default: break;
    }

    ctx->pc = 0x245ba8u;

label_245ba8:
    // 0x245ba8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x245ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_245bac:
    // 0x245bac: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x245bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
label_245bb0:
    // 0x245bb0: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x245bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
label_245bb4:
    // 0x245bb4: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x245bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_245bb8:
    // 0x245bb8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x245bb8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_245bbc:
    // 0x245bbc: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x245bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_245bc0:
    // 0x245bc0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x245bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_245bc4:
    // 0x245bc4: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x245bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_245bc8:
    // 0x245bc8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x245bc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245bcc:
    // 0x245bcc: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x245bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_245bd0:
    // 0x245bd0: 0x40f809  jalr        $v0
label_245bd4:
    if (ctx->pc == 0x245BD4u) {
        ctx->pc = 0x245BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245BD0u;
        // 0x245bd4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245BD8u;
        goto label_245bd8;
    }
    ctx->pc = 0x245BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x245BD8u);
        ctx->pc = 0x245BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245BD0u;
        // 0x245bd4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245BD0u, 0x245BD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245BD8u;
label_245bd8:
    // 0x245bd8: 0x8c4e00d0  lw          $t6, 0xD0($v0)
    ctx->pc = 0x245bd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 208)));
label_245bdc:
    // 0x245bdc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x245bdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_245be0:
    // 0x245be0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x245be0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_245be4:
    // 0x245be4: 0x15cf002c  bne         $t6, $t7, . + 4 + (0x2C << 2)
label_245be8:
    if (ctx->pc == 0x245BE8u) {
        ctx->pc = 0x245BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245BE4u;
        // 0x245be8: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245BECu;
        goto label_245bec;
    }
    ctx->pc = 0x245BE4u;
    {
        const bool branch_taken_0x245be4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x245BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245BE4u;
        // 0x245be8: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245be4) {
            ctx->pc = 0x245C98u;
            goto label_245c98;
        }
    }
    ctx->pc = 0x245BECu;
label_245bec:
    // 0x245bec: 0xc08f07c  jal         func_23C1F0
label_245bf0:
    if (ctx->pc == 0x245BF0u) {
        ctx->pc = 0x245BF4u;
        goto label_245bf4;
    }
    ctx->pc = 0x245BECu;
    SET_GPR_U32(ctx, 31, 0x245BF4u);
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x245BECu, 0x245BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245BF4u;
label_245bf4:
    // 0x245bf4: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x245bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_245bf8:
    // 0x245bf8: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x245bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
label_245bfc:
    // 0x245bfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x245bfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_245c00:
    // 0x245c00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x245c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_245c04:
    // 0x245c04: 0xc08f19e  jal         func_23C678
label_245c08:
    if (ctx->pc == 0x245C08u) {
        ctx->pc = 0x245C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245C04u;
        // 0x245c08: 0x24c6b278  addiu       $a2, $a2, -0x4D88 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947448));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245C0Cu;
        goto label_245c0c;
    }
    ctx->pc = 0x245C04u;
    SET_GPR_U32(ctx, 31, 0x245C0Cu);
    ctx->pc = 0x245C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245C04u;
    // 0x245c08: 0x24c6b278  addiu       $a2, $a2, -0x4D88 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C678u, 0x245C04u, 0x245C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245C0Cu;
label_245c0c:
    // 0x245c0c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x245c0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_245c10:
    // 0x245c10: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x245c10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_245c14:
    // 0x245c14: 0x25ef7a60  addiu       $t7, $t7, 0x7A60
    ctx->pc = 0x245c14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31328));
label_245c18:
    // 0x245c18: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x245c18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_245c1c:
    // 0x245c1c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x245c1cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_245c20:
    // 0x245c20: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x245c20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_245c24:
    // 0x245c24: 0x25ad34b0  addiu       $t5, $t5, 0x34B0
    ctx->pc = 0x245c24u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 13488));
label_245c28:
    // 0x245c28: 0xa200000c  sb          $zero, 0xC($s0)
    ctx->pc = 0x245c28u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 0));
label_245c2c:
    // 0x245c2c: 0x25ac000c  addiu       $t4, $t5, 0xC
    ctx->pc = 0x245c2cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
label_245c30:
    // 0x245c30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x245c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_245c34:
    // 0x245c34: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x245c34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_245c38:
    // 0x245c38: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x245c38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_245c3c:
    // 0x245c3c: 0xae0f0010  sw          $t7, 0x10($s0)
    ctx->pc = 0x245c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
label_245c40:
    // 0x245c40: 0xae0e0014  sw          $t6, 0x14($s0)
    ctx->pc = 0x245c40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 14));
label_245c44:
    // 0x245c44: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x245c44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_245c48:
    // 0x245c48: 0x8fae000c  lw          $t6, 0xC($sp)
    ctx->pc = 0x245c48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_245c4c:
    // 0x245c4c: 0xae0f0018  sw          $t7, 0x18($s0)
    ctx->pc = 0x245c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 15));
label_245c50:
    // 0x245c50: 0xae0e001c  sw          $t6, 0x1C($s0)
    ctx->pc = 0x245c50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 14));
label_245c54:
    // 0x245c54: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x245c54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_245c58:
    // 0x245c58: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x245c58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_245c5c:
    // 0x245c5c: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x245c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 15));
label_245c60:
    // 0x245c60: 0xae0c0020  sw          $t4, 0x20($s0)
    ctx->pc = 0x245c60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 12));
label_245c64:
    // 0x245c64: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x245c64u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
label_245c68:
    // 0x245c68: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x245c68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_245c6c:
    // 0x245c6c: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x245c6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_245c70:
    // 0x245c70: 0x1c0f809  jalr        $t6
label_245c74:
    if (ctx->pc == 0x245C74u) {
        ctx->pc = 0x245C78u;
        goto label_245c78;
    }
    ctx->pc = 0x245C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x245C78u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245C70u, 0x245C78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245C78u;
label_245c78:
    // 0x245c78: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x245c78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_245c7c:
    // 0x245c7c: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x245c7cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_245c80:
    // 0x245c80: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x245c80u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_245c84:
    // 0x245c84: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x245c84u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_245c88:
    // 0x245c88: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x245c88u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_245c8c:
    // 0x245c8c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x245c8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_245c90:
    // 0x245c90: 0x3e00008  jr          $ra
label_245c94:
    if (ctx->pc == 0x245C94u) {
        ctx->pc = 0x245C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245C90u;
        // 0x245c94: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245C98u;
        goto label_245c98;
    }
    ctx->pc = 0x245C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245C90u;
        // 0x245c94: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245C98u;
label_245c98:
    // 0x245c98: 0xc08f07c  jal         func_23C1F0
label_245c9c:
    if (ctx->pc == 0x245C9Cu) {
        ctx->pc = 0x245C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245C98u;
        // 0x245c9c: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245CA0u;
        goto label_245ca0;
    }
    ctx->pc = 0x245C98u;
    SET_GPR_U32(ctx, 31, 0x245CA0u);
    ctx->pc = 0x245C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245C98u;
    // 0x245c9c: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x245C98u, 0x245CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245CA0u;
label_245ca0:
    // 0x245ca0: 0x8e240040  lw          $a0, 0x40($s1)
    ctx->pc = 0x245ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_245ca4:
    // 0x245ca4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x245ca4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_245ca8:
    // 0x245ca8: 0x8e4500d0  lw          $a1, 0xD0($s2)
    ctx->pc = 0x245ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 208)));
label_245cac:
    // 0x245cac: 0xc05af3e  jal         func_16BCF8
label_245cb0:
    if (ctx->pc == 0x245CB0u) {
        ctx->pc = 0x245CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245CACu;
        // 0x245cb0: 0x8e31000c  lw          $s1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245CB4u;
        goto label_245cb4;
    }
    ctx->pc = 0x245CACu;
    SET_GPR_U32(ctx, 31, 0x245CB4u);
    ctx->pc = 0x245CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245CACu;
    // 0x245cb0: 0x8e31000c  lw          $s1, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BCF8u, 0x245CACu, 0x245CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245CB4u;
label_245cb4:
    // 0x245cb4: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x245cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_245cb8:
    // 0x245cb8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x245cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_245cbc:
    // 0x245cbc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x245cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_245cc0:
    // 0x245cc0: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x245cc0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_245cc4:
    // 0x245cc4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x245cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_245cc8:
    // 0x245cc8: 0x25ef7a60  addiu       $t7, $t7, 0x7A60
    ctx->pc = 0x245cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31328));
label_245ccc:
    // 0x245ccc: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x245cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_245cd0:
    // 0x245cd0: 0x25ad34b0  addiu       $t5, $t5, 0x34B0
    ctx->pc = 0x245cd0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 13488));
label_245cd4:
    // 0x245cd4: 0x25ac000c  addiu       $t4, $t5, 0xC
    ctx->pc = 0x245cd4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
label_245cd8:
    // 0x245cd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x245cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_245cdc:
    // 0x245cdc: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x245cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_245ce0:
    // 0x245ce0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x245ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_245ce4:
    // 0x245ce4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x245ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_245ce8:
    // 0x245ce8: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
label_245cec:
    if (ctx->pc == 0x245CECu) {
        ctx->pc = 0x245CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245CE8u;
        // 0x245cec: 0xa200000c  sb          $zero, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245CF0u;
        goto label_fallthrough_0x245ce8;
    }
    ctx->pc = 0x245CE8u;
    {
        const bool branch_taken_0x245ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245CE8u;
        // 0x245cec: 0xa200000c  sb          $zero, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245ce8) {
            ctx->pc = 0x245C34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_245c34;
        }
    }
label_fallthrough_0x245ce8:
    ctx->pc = 0x245CF0u;
}
