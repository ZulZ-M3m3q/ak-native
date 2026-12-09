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

// Function: sub_0020DBB8
// Address: 0x20dbb8 - 0x20ddf0
void sub_0020DBB8_0x20dbb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020DBB8_0x20dbb8");
#endif

    switch (ctx->pc) {
        case 0x20dbe8u: goto label_20dbe8;
        case 0x20dbf0u: goto label_20dbf0;
        case 0x20dbf8u: goto label_20dbf8;
        case 0x20dc50u: goto label_20dc50;
        case 0x20dc78u: goto label_20dc78;
        case 0x20dc88u: goto label_20dc88;
        case 0x20dcc8u: goto label_20dcc8;
        case 0x20dd1cu: goto label_20dd1c;
        case 0x20dd2cu: goto label_20dd2c;
        case 0x20dd34u: goto label_20dd34;
        case 0x20dd54u: goto label_20dd54;
        case 0x20dd64u: goto label_20dd64;
        case 0x20dd6cu: goto label_20dd6c;
        case 0x20dd74u: goto label_20dd74;
        case 0x20dd7cu: goto label_20dd7c;
        case 0x20dd84u: goto label_20dd84;
        case 0x20dd8cu: goto label_20dd8c;
        case 0x20ddb4u: goto label_20ddb4;
        case 0x20ddc4u: goto label_20ddc4;
        default: break;
    }

    ctx->pc = 0x20dbb8u;

    // 0x20dbb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20dbb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20dbbc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x20dbbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x20dbc0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x20dbc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dbc4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20dbc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20dbc8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x20dbc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x20dbcc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x20dbccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dbd0: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x20dbd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x20dbd4: 0x30a20004  andi        $v0, $a1, 0x4
    ctx->pc = 0x20dbd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x20dbd8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20DBD8u;
    {
        const bool branch_taken_0x20dbd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20dbd8) {
            ctx->pc = 0x20DBF0u;
            goto label_20dbf0;
        }
    }
    ctx->pc = 0x20DBE0u;
    // 0x20dbe0: 0xc08369a  jal         func_20DA68
    ctx->pc = 0x20DBE0u;
    SET_GPR_U32(ctx, 31, 0x20DBE8u);
    ctx->pc = 0x20DBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DBE0u;
    // 0x20dbe4: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20DA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DA68u, 0x20DBE0u, 0x20DBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DBE8u;
label_20dbe8:
    // 0x20dbe8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20DBE8u;
    {
        const bool branch_taken_0x20dbe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DBE8u;
        // 0x20dbec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dbe8) {
            ctx->pc = 0x20DBFCu;
            goto label_20dbfc;
        }
    }
    ctx->pc = 0x20DBF0u;
label_20dbf0:
    // 0x20dbf0: 0xc08368e  jal         func_20DA38
    ctx->pc = 0x20DBF0u;
    SET_GPR_U32(ctx, 31, 0x20DBF8u);
    ctx->pc = 0x20DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DA38u, 0x20DBF0u, 0x20DBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DBF8u;
label_20dbf8:
    // 0x20dbf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20dbf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20dbfc:
    // 0x20dbfc: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x20dbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x20dc00: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x20dc00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x20dc04: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x20dc04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x20dc08: 0x3442000c  ori         $v0, $v0, 0xC
    ctx->pc = 0x20dc08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    // 0x20dc0c: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x20dc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x20dc10: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x20dc10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x20dc14: 0xae05001c  sw          $a1, 0x1C($s0)
    ctx->pc = 0x20dc14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 5));
    // 0x20dc18: 0x34840008  ori         $a0, $a0, 0x8
    ctx->pc = 0x20dc18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    // 0x20dc1c: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x20dc1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x20dc20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x20dc20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dc24: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x20dc24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x20dc28: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x20dc28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x20dc2c: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x20dc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x20dc30: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x20dc30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x20dc34: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x20dc34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x20dc38: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x20dc38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x20dc3c: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x20dc3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x20dc40: 0x8e290028  lw          $t1, 0x28($s1)
    ctx->pc = 0x20dc40u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x20dc44: 0x8e270020  lw          $a3, 0x20($s1)
    ctx->pc = 0x20dc44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x20dc48: 0xc08355c  jal         func_20D570
    ctx->pc = 0x20DC48u;
    SET_GPR_U32(ctx, 31, 0x20DC50u);
    ctx->pc = 0x20DC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DC48u;
    // 0x20dc4c: 0x8e280024  lw          $t0, 0x24($s1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D570u, 0x20DC48u, 0x20DC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DC50u;
label_20dc50:
    // 0x20dc50: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20DC50u;
    {
        const bool branch_taken_0x20dc50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20DC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DC50u;
        // 0x20dc54: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dc50) {
            ctx->pc = 0x20DC78u;
            goto label_20dc78;
        }
    }
    ctx->pc = 0x20DC58u;
    // 0x20dc58: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x20dc58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dc5c: 0x3c050021  lui         $a1, 0x21
    ctx->pc = 0x20dc5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)33 << 16));
    // 0x20dc60: 0x24a5db78  addiu       $a1, $a1, -0x2488
    ctx->pc = 0x20dc60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957944));
    // 0x20dc64: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x20dc64u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20dc68: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x20dc68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x20dc6c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20dc6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20dc70: 0x80855fa  j           func_2157E8
    ctx->pc = 0x20DC70u;
    ctx->pc = 0x20DC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DC70u;
    // 0x20dc74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2157E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2157E8u, 0x20DC70u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x20DC78u;
label_20dc78:
    // 0x20dc78: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x20dc78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20dc7c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20dc7cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20dc80: 0x3e00008  jr          $ra
    ctx->pc = 0x20DC80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20DC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DC80u;
        // 0x20dc84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20DC80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20DC88u;
label_20dc88:
    // 0x20dc88: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x20dc88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x20dc8c: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x20dc8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x20dc90: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x20dc90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dc94: 0xffb50070  sd          $s5, 0x70($sp)
    ctx->pc = 0x20dc94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 21));
    // 0x20dc98: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x20dc98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
    // 0x20dc9c: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x20dc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x20dca0: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x20dca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
    // 0x20dca4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x20dca4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dca8: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x20dca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x20dcac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x20dcacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dcb0: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x20dcb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x20dcb4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x20dcb4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dcb8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x20dcb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x20dcbc: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x20dcbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dcc0: 0xc08365c  jal         func_20D970
    ctx->pc = 0x20DCC0u;
    SET_GPR_U32(ctx, 31, 0x20DCC8u);
    ctx->pc = 0x20DCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DCC0u;
    // 0x20dcc4: 0x2484c180  addiu       $a0, $a0, -0x3E80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D970u, 0x20DCC0u, 0x20DCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DCC8u;
label_20dcc8:
    // 0x20dcc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20dcc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dccc: 0x1200003e  beqz        $s0, . + 4 + (0x3E << 2)
    ctx->pc = 0x20DCCCu;
    {
        const bool branch_taken_0x20dccc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DCCCu;
        // 0x20dcd0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dccc) {
            ctx->pc = 0x20DDC8u;
            goto label_20ddc8;
        }
    }
    ctx->pc = 0x20DCD4u;
    // 0x20dcd4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x20dcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x20dcd8: 0x32430001  andi        $v1, $s2, 0x1
    ctx->pc = 0x20dcd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x20dcdc: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x20dcdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x20dce0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x20dce0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x20dce4: 0xae130020  sw          $s3, 0x20($s0)
    ctx->pc = 0x20dce4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 19));
    // 0x20dce8: 0xae140024  sw          $s4, 0x24($s0)
    ctx->pc = 0x20dce8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 20));
    // 0x20dcec: 0xae150028  sw          $s5, 0x28($s0)
    ctx->pc = 0x20dcecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 21));
    // 0x20dcf0: 0xae100014  sw          $s0, 0x14($s0)
    ctx->pc = 0x20dcf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 16));
    // 0x20dcf4: 0x14600025  bnez        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x20DCF4u;
    {
        const bool branch_taken_0x20dcf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DCF4u;
        // 0x20dcf8: 0xae11001c  sw          $s1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dcf4) {
            ctx->pc = 0x20DD8Cu;
            goto label_20dd8c;
        }
    }
    ctx->pc = 0x20DCFCu;
    // 0x20dcfc: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x20dcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x20dd00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20dd00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20dd04: 0x244260b8  addiu       $v0, $v0, 0x60B8
    ctx->pc = 0x20dd04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24760));
    // 0x20dd08: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x20dd08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x20dd0c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x20dd0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x20dd10: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x20dd10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dd14: 0xc082908  jal         func_20A420
    ctx->pc = 0x20DD14u;
    SET_GPR_U32(ctx, 31, 0x20DD1Cu);
    ctx->pc = 0x20DD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DD14u;
    // 0x20dd18: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x20DD14u, 0x20DD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DD1Cu;
label_20dd1c:
    // 0x20dd1c: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20DD1Cu;
    {
        const bool branch_taken_0x20dd1c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x20DD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DD1Cu;
        // 0x20dd20: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dd1c) {
            ctx->pc = 0x20DD34u;
            goto label_20dd34;
        }
    }
    ctx->pc = 0x20DD24u;
    // 0x20dd24: 0xc083686  jal         func_20DA18
    ctx->pc = 0x20DD24u;
    SET_GPR_U32(ctx, 31, 0x20DD2Cu);
    ctx->pc = 0x20DD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DD24u;
    // 0x20dd28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20DA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DA18u, 0x20DD24u, 0x20DD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DD2Cu;
label_20dd2c:
    // 0x20dd2c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x20DD2Cu;
    {
        const bool branch_taken_0x20dd2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DD2Cu;
        // 0x20dd30: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dd2c) {
            ctx->pc = 0x20DDC8u;
            goto label_20ddc8;
        }
    }
    ctx->pc = 0x20DD34u;
label_20dd34:
    // 0x20dd34: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x20dd34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x20dd38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x20dd38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dd3c: 0x3484000c  ori         $a0, $a0, 0xC
    ctx->pc = 0x20dd3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)12);
    // 0x20dd40: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x20dd40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x20dd44: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x20dd44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dd48: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20dd48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dd4c: 0xc08354c  jal         func_20D530
    ctx->pc = 0x20DD4Cu;
    SET_GPR_U32(ctx, 31, 0x20DD54u);
    ctx->pc = 0x20DD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DD4Cu;
    // 0x20dd50: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D530u, 0x20DD4Cu, 0x20DD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DD54u;
label_20dd54:
    // 0x20dd54: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20DD54u;
    {
        const bool branch_taken_0x20dd54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20dd54) {
            ctx->pc = 0x20DD74u;
            goto label_20dd74;
        }
    }
    ctx->pc = 0x20DD5Cu;
    // 0x20dd5c: 0xc083686  jal         func_20DA18
    ctx->pc = 0x20DD5Cu;
    SET_GPR_U32(ctx, 31, 0x20DD64u);
    ctx->pc = 0x20DD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DD5Cu;
    // 0x20dd60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20DA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DA18u, 0x20DD5Cu, 0x20DD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DD64u;
label_20dd64:
    // 0x20dd64: 0xc08290c  jal         func_20A430
    ctx->pc = 0x20DD64u;
    SET_GPR_U32(ctx, 31, 0x20DD6Cu);
    ctx->pc = 0x20DD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DD64u;
    // 0x20dd68: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x20DD64u, 0x20DD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DD6Cu;
label_20dd6c:
    // 0x20dd6c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x20DD6Cu;
    {
        const bool branch_taken_0x20dd6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DD6Cu;
        // 0x20dd70: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dd6c) {
            ctx->pc = 0x20DDC8u;
            goto label_20ddc8;
        }
    }
    ctx->pc = 0x20DD74u;
label_20dd74:
    // 0x20dd74: 0xc082918  jal         func_20A460
    ctx->pc = 0x20DD74u;
    SET_GPR_U32(ctx, 31, 0x20DD7Cu);
    ctx->pc = 0x20DD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DD74u;
    // 0x20dd78: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x20DD74u, 0x20DD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DD7Cu;
label_20dd7c:
    // 0x20dd7c: 0xc08290c  jal         func_20A430
    ctx->pc = 0x20DD7Cu;
    SET_GPR_U32(ctx, 31, 0x20DD84u);
    ctx->pc = 0x20DD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DD7Cu;
    // 0x20dd80: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x20DD7Cu, 0x20DD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DD84u;
label_20dd84:
    // 0x20dd84: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x20DD84u;
    {
        const bool branch_taken_0x20dd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DD84u;
        // 0x20dd88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dd84) {
            ctx->pc = 0x20DDC8u;
            goto label_20ddc8;
        }
    }
    ctx->pc = 0x20DD8Cu;
label_20dd8c:
    // 0x20dd8c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20dd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20dd90: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x20dd90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x20dd94: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x20dd94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x20dd98: 0x3484000c  ori         $a0, $a0, 0xC
    ctx->pc = 0x20dd98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)12);
    // 0x20dd9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x20dd9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dda0: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x20dda0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x20dda4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x20dda4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dda8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20dda8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ddac: 0xc08354c  jal         func_20D530
    ctx->pc = 0x20DDACu;
    SET_GPR_U32(ctx, 31, 0x20DDB4u);
    ctx->pc = 0x20DDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DDACu;
    // 0x20ddb0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D530u, 0x20DDACu, 0x20DDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DDB4u;
label_20ddb4:
    // 0x20ddb4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20DDB4u;
    {
        const bool branch_taken_0x20ddb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20DDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DDB4u;
        // 0x20ddb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ddb4) {
            ctx->pc = 0x20DDC8u;
            goto label_20ddc8;
        }
    }
    ctx->pc = 0x20DDBCu;
    // 0x20ddbc: 0xc083686  jal         func_20DA18
    ctx->pc = 0x20DDBCu;
    SET_GPR_U32(ctx, 31, 0x20DDC4u);
    ctx->pc = 0x20DDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DDBCu;
    // 0x20ddc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20DA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DA18u, 0x20DDBCu, 0x20DDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DDC4u;
label_20ddc4:
    // 0x20ddc4: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x20ddc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_20ddc8:
    // 0x20ddc8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x20ddc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20ddcc: 0xdfb50070  ld          $s5, 0x70($sp)
    ctx->pc = 0x20ddccu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20ddd0: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x20ddd0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20ddd4: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x20ddd4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20ddd8: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x20ddd8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20dddc: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x20dddcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20dde0: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x20dde0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20dde4: 0x3e00008  jr          $ra
    ctx->pc = 0x20DDE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20DDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DDE4u;
        // 0x20dde8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20DDE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20DDECu;
    // 0x20ddec: 0x0  nop
    ctx->pc = 0x20ddecu;
    // NOP
    ctx->pc = 0x20ddf0u;
}
