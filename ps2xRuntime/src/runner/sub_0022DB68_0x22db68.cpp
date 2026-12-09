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

// Function: sub_0022DB68
// Address: 0x22db68 - 0x22dd80
void sub_0022DB68_0x22db68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022DB68_0x22db68");
#endif

    switch (ctx->pc) {
        case 0x22db68u: goto label_22db68;
        case 0x22db6cu: goto label_22db6c;
        case 0x22db70u: goto label_22db70;
        case 0x22db74u: goto label_22db74;
        case 0x22db78u: goto label_22db78;
        case 0x22db7cu: goto label_22db7c;
        case 0x22db80u: goto label_22db80;
        case 0x22db84u: goto label_22db84;
        case 0x22db88u: goto label_22db88;
        case 0x22db8cu: goto label_22db8c;
        case 0x22db90u: goto label_22db90;
        case 0x22db94u: goto label_22db94;
        case 0x22db98u: goto label_22db98;
        case 0x22db9cu: goto label_22db9c;
        case 0x22dba0u: goto label_22dba0;
        case 0x22dba4u: goto label_22dba4;
        case 0x22dba8u: goto label_22dba8;
        case 0x22dbacu: goto label_22dbac;
        case 0x22dbb0u: goto label_22dbb0;
        case 0x22dbb4u: goto label_22dbb4;
        case 0x22dbb8u: goto label_22dbb8;
        case 0x22dbbcu: goto label_22dbbc;
        case 0x22dbc0u: goto label_22dbc0;
        case 0x22dbc4u: goto label_22dbc4;
        case 0x22dbc8u: goto label_22dbc8;
        case 0x22dbccu: goto label_22dbcc;
        case 0x22dbd0u: goto label_22dbd0;
        case 0x22dbd4u: goto label_22dbd4;
        case 0x22dbd8u: goto label_22dbd8;
        case 0x22dbdcu: goto label_22dbdc;
        case 0x22dbe0u: goto label_22dbe0;
        case 0x22dbe4u: goto label_22dbe4;
        case 0x22dbe8u: goto label_22dbe8;
        case 0x22dbecu: goto label_22dbec;
        case 0x22dbf0u: goto label_22dbf0;
        case 0x22dbf4u: goto label_22dbf4;
        case 0x22dbf8u: goto label_22dbf8;
        case 0x22dbfcu: goto label_22dbfc;
        case 0x22dc00u: goto label_22dc00;
        case 0x22dc04u: goto label_22dc04;
        case 0x22dc08u: goto label_22dc08;
        case 0x22dc0cu: goto label_22dc0c;
        case 0x22dc10u: goto label_22dc10;
        case 0x22dc14u: goto label_22dc14;
        case 0x22dc18u: goto label_22dc18;
        case 0x22dc1cu: goto label_22dc1c;
        case 0x22dc20u: goto label_22dc20;
        case 0x22dc24u: goto label_22dc24;
        case 0x22dc28u: goto label_22dc28;
        case 0x22dc2cu: goto label_22dc2c;
        case 0x22dc30u: goto label_22dc30;
        case 0x22dc34u: goto label_22dc34;
        case 0x22dc38u: goto label_22dc38;
        case 0x22dc3cu: goto label_22dc3c;
        case 0x22dc40u: goto label_22dc40;
        case 0x22dc44u: goto label_22dc44;
        case 0x22dc48u: goto label_22dc48;
        case 0x22dc4cu: goto label_22dc4c;
        case 0x22dc50u: goto label_22dc50;
        case 0x22dc54u: goto label_22dc54;
        case 0x22dc58u: goto label_22dc58;
        case 0x22dc5cu: goto label_22dc5c;
        case 0x22dc60u: goto label_22dc60;
        case 0x22dc64u: goto label_22dc64;
        case 0x22dc68u: goto label_22dc68;
        case 0x22dc6cu: goto label_22dc6c;
        case 0x22dc70u: goto label_22dc70;
        case 0x22dc74u: goto label_22dc74;
        case 0x22dc78u: goto label_22dc78;
        case 0x22dc7cu: goto label_22dc7c;
        case 0x22dc80u: goto label_22dc80;
        case 0x22dc84u: goto label_22dc84;
        case 0x22dc88u: goto label_22dc88;
        case 0x22dc8cu: goto label_22dc8c;
        case 0x22dc90u: goto label_22dc90;
        case 0x22dc94u: goto label_22dc94;
        case 0x22dc98u: goto label_22dc98;
        case 0x22dc9cu: goto label_22dc9c;
        case 0x22dca0u: goto label_22dca0;
        case 0x22dca4u: goto label_22dca4;
        case 0x22dca8u: goto label_22dca8;
        case 0x22dcacu: goto label_22dcac;
        case 0x22dcb0u: goto label_22dcb0;
        case 0x22dcb4u: goto label_22dcb4;
        case 0x22dcb8u: goto label_22dcb8;
        case 0x22dcbcu: goto label_22dcbc;
        case 0x22dcc0u: goto label_22dcc0;
        case 0x22dcc4u: goto label_22dcc4;
        case 0x22dcc8u: goto label_22dcc8;
        case 0x22dcccu: goto label_22dccc;
        case 0x22dcd0u: goto label_22dcd0;
        case 0x22dcd4u: goto label_22dcd4;
        case 0x22dcd8u: goto label_22dcd8;
        case 0x22dcdcu: goto label_22dcdc;
        case 0x22dce0u: goto label_22dce0;
        case 0x22dce4u: goto label_22dce4;
        case 0x22dce8u: goto label_22dce8;
        case 0x22dcecu: goto label_22dcec;
        case 0x22dcf0u: goto label_22dcf0;
        case 0x22dcf4u: goto label_22dcf4;
        case 0x22dcf8u: goto label_22dcf8;
        case 0x22dcfcu: goto label_22dcfc;
        case 0x22dd00u: goto label_22dd00;
        case 0x22dd04u: goto label_22dd04;
        case 0x22dd08u: goto label_22dd08;
        case 0x22dd0cu: goto label_22dd0c;
        case 0x22dd10u: goto label_22dd10;
        case 0x22dd14u: goto label_22dd14;
        case 0x22dd18u: goto label_22dd18;
        case 0x22dd1cu: goto label_22dd1c;
        case 0x22dd20u: goto label_22dd20;
        case 0x22dd24u: goto label_22dd24;
        case 0x22dd28u: goto label_22dd28;
        case 0x22dd2cu: goto label_22dd2c;
        case 0x22dd30u: goto label_22dd30;
        case 0x22dd34u: goto label_22dd34;
        case 0x22dd38u: goto label_22dd38;
        case 0x22dd3cu: goto label_22dd3c;
        case 0x22dd40u: goto label_22dd40;
        case 0x22dd44u: goto label_22dd44;
        case 0x22dd48u: goto label_22dd48;
        case 0x22dd4cu: goto label_22dd4c;
        case 0x22dd50u: goto label_22dd50;
        case 0x22dd54u: goto label_22dd54;
        case 0x22dd58u: goto label_22dd58;
        case 0x22dd5cu: goto label_22dd5c;
        case 0x22dd60u: goto label_22dd60;
        case 0x22dd64u: goto label_22dd64;
        case 0x22dd68u: goto label_22dd68;
        case 0x22dd6cu: goto label_22dd6c;
        case 0x22dd70u: goto label_22dd70;
        case 0x22dd74u: goto label_22dd74;
        case 0x22dd78u: goto label_22dd78;
        case 0x22dd7cu: goto label_22dd7c;
        default: break;
    }

    ctx->pc = 0x22db68u;

label_22db68:
    // 0x22db68: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x22db68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_22db6c:
    // 0x22db6c: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x22db6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
label_22db70:
    // 0x22db70: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x22db70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
label_22db74:
    // 0x22db74: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x22db74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
label_22db78:
    // 0x22db78: 0x24930138  addiu       $s3, $a0, 0x138
    ctx->pc = 0x22db78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_22db7c:
    // 0x22db7c: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x22db7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
label_22db80:
    // 0x22db80: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x22db80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22db84:
    // 0x22db84: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x22db84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
label_22db88:
    // 0x22db88: 0xffb50078  sd          $s5, 0x78($sp)
    ctx->pc = 0x22db88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 21));
label_22db8c:
    // 0x22db8c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x22db8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_22db90:
    // 0x22db90: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x22db90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22db94:
    // 0x22db94: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22db94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22db98:
    // 0x22db98: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22db9c:
    if (ctx->pc == 0x22DB9Cu) {
        ctx->pc = 0x22DB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DB98u;
        // 0x22db9c: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DBA0u;
        goto label_22dba0;
    }
    ctx->pc = 0x22DB98u;
    {
        const bool branch_taken_0x22db98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DB98u;
        // 0x22db9c: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22db98) {
            ctx->pc = 0x22DBB0u;
            goto label_22dbb0;
        }
    }
    ctx->pc = 0x22DBA0u;
label_22dba0:
    // 0x22dba0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22dba0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22dba4:
    // 0x22dba4: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22dba4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22dba8:
    // 0x22dba8: 0x1e0f809  jalr        $t7
label_22dbac:
    if (ctx->pc == 0x22DBACu) {
        ctx->pc = 0x22DBB0u;
        goto label_22dbb0;
    }
    ctx->pc = 0x22DBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22DBB0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DBA8u, 0x22DBB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DBB0u;
label_22dbb0:
    // 0x22dbb0: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x22dbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_22dbb4:
    // 0x22dbb4: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x22dbb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_22dbb8:
    // 0x22dbb8: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x22dbb8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_22dbbc:
    // 0x22dbbc: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22dbbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22dbc0:
    // 0x22dbc0: 0xc08eed0  jal         func_23BB40
label_22dbc4:
    if (ctx->pc == 0x22DBC4u) {
        ctx->pc = 0x22DBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DBC0u;
        // 0x22dbc4: 0xae640008  sw          $a0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DBC8u;
        goto label_22dbc8;
    }
    ctx->pc = 0x22DBC0u;
    SET_GPR_U32(ctx, 31, 0x22DBC8u);
    ctx->pc = 0x22DBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DBC0u;
    // 0x22dbc4: 0xae640008  sw          $a0, 0x8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22DBC0u, 0x22DBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DBC8u;
label_22dbc8:
    // 0x22dbc8: 0xc089a4c  jal         func_226930
label_22dbcc:
    if (ctx->pc == 0x22DBCCu) {
        ctx->pc = 0x22DBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DBC8u;
        // 0x22dbcc: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DBD0u;
        goto label_22dbd0;
    }
    ctx->pc = 0x22DBC8u;
    SET_GPR_U32(ctx, 31, 0x22DBD0u);
    ctx->pc = 0x22DBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DBC8u;
    // 0x22dbcc: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x22DBC8u, 0x22DBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DBD0u;
label_22dbd0:
    // 0x22dbd0: 0x240f0028  addiu       $t7, $zero, 0x28
    ctx->pc = 0x22dbd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_22dbd4:
    // 0x22dbd4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x22dbd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22dbd8:
    // 0x22dbd8: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x22dbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_22dbdc:
    // 0x22dbdc: 0x24520004  addiu       $s2, $v0, 0x4
    ctx->pc = 0x22dbdcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_22dbe0:
    // 0x22dbe0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22dbe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22dbe4:
    // 0x22dbe4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22dbe4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22dbe8:
    // 0x22dbe8: 0x8de20020  lw          $v0, 0x20($t7)
    ctx->pc = 0x22dbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_22dbec:
    // 0x22dbec: 0x40f809  jalr        $v0
label_22dbf0:
    if (ctx->pc == 0x22DBF0u) {
        ctx->pc = 0x22DBF4u;
        goto label_22dbf4;
    }
    ctx->pc = 0x22DBECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22DBF4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DBECu, 0x22DBF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DBF4u;
label_22dbf4:
    // 0x22dbf4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x22dbf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22dbf8:
    // 0x22dbf8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x22dbf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_22dbfc:
    // 0x22dbfc: 0xc08d2a2  jal         func_234A88
label_22dc00:
    if (ctx->pc == 0x22DC00u) {
        ctx->pc = 0x22DC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DBFCu;
        // 0x22dc00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DC04u;
        goto label_22dc04;
    }
    ctx->pc = 0x22DBFCu;
    SET_GPR_U32(ctx, 31, 0x22DC04u);
    ctx->pc = 0x22DC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DBFCu;
    // 0x22dc00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x22DBFCu, 0x22DC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DC04u;
label_22dc04:
    // 0x22dc04: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x22dc04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22dc08:
    // 0x22dc08: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x22dc08u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_22dc0c:
    // 0x22dc0c: 0xa24f000c  sb          $t7, 0xC($s2)
    ctx->pc = 0x22dc0cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 15));
label_22dc10:
    // 0x22dc10: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x22dc10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_22dc14:
    // 0x22dc14: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x22dc14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_22dc18:
    // 0x22dc18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22dc18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22dc1c:
    // 0x22dc1c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22dc1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22dc20:
    // 0x22dc20: 0x25ef7a60  addiu       $t7, $t7, 0x7A60
    ctx->pc = 0x22dc20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31328));
label_22dc24:
    // 0x22dc24: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x22dc24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
label_22dc28:
    // 0x22dc28: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x22dc28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_22dc2c:
    // 0x22dc2c: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x22dc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_22dc30:
    // 0x22dc30: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x22dc30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_22dc34:
    // 0x22dc34: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x22dc34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_22dc38:
    // 0x22dc38: 0xc08d516  jal         func_235458
label_22dc3c:
    if (ctx->pc == 0x22DC3Cu) {
        ctx->pc = 0x22DC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DC38u;
        // 0x22dc3c: 0xae2f0018  sw          $t7, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DC40u;
        goto label_22dc40;
    }
    ctx->pc = 0x22DC38u;
    SET_GPR_U32(ctx, 31, 0x22DC40u);
    ctx->pc = 0x22DC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DC38u;
    // 0x22dc3c: 0xae2f0018  sw          $t7, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x22DC38u, 0x22DC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DC40u;
label_22dc40:
    // 0x22dc40: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_22dc44:
    if (ctx->pc == 0x22DC44u) {
        ctx->pc = 0x22DC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DC40u;
        // 0x22dc44: 0xafb20010  sw          $s2, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DC48u;
        goto label_22dc48;
    }
    ctx->pc = 0x22DC40u;
    {
        const bool branch_taken_0x22dc40 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DC40u;
        // 0x22dc44: 0xafb20010  sw          $s2, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dc40) {
            ctx->pc = 0x22DC58u;
            goto label_22dc58;
        }
    }
    ctx->pc = 0x22DC48u;
label_22dc48:
    // 0x22dc48: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x22dc48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_22dc4c:
    // 0x22dc4c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22dc4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22dc50:
    // 0x22dc50: 0x1e0f809  jalr        $t7
label_22dc54:
    if (ctx->pc == 0x22DC54u) {
        ctx->pc = 0x22DC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DC50u;
        // 0x22dc54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DC58u;
        goto label_22dc58;
    }
    ctx->pc = 0x22DC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22DC58u);
        ctx->pc = 0x22DC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DC50u;
        // 0x22dc54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DC50u, 0x22DC58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DC58u;
label_22dc58:
    // 0x22dc58: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x22dc58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_22dc5c:
    // 0x22dc5c: 0x8e6f000c  lw          $t7, 0xC($s3)
    ctx->pc = 0x22dc5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_22dc60:
    // 0x22dc60: 0x508f0041  beql        $a0, $t7, . + 4 + (0x41 << 2)
label_22dc64:
    if (ctx->pc == 0x22DC64u) {
        ctx->pc = 0x22DC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DC60u;
        // 0x22dc64: 0x8e850140  lw          $a1, 0x140($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DC68u;
        goto label_22dc68;
    }
    ctx->pc = 0x22DC60u;
    {
        const bool branch_taken_0x22dc60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x22dc60) {
            ctx->pc = 0x22DC64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DC60u;
            // 0x22dc64: 0x8e850140  lw          $a1, 0x140($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DD68u;
            goto label_22dd68;
        }
    }
    ctx->pc = 0x22DC68u;
label_22dc68:
    // 0x22dc68: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22dc6c:
    if (ctx->pc == 0x22DC6Cu) {
        ctx->pc = 0x22DC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DC68u;
        // 0x22dc6c: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DC70u;
        goto label_22dc70;
    }
    ctx->pc = 0x22DC68u;
    {
        const bool branch_taken_0x22dc68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DC68u;
        // 0x22dc6c: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dc68) {
            ctx->pc = 0x22DC80u;
            goto label_22dc80;
        }
    }
    ctx->pc = 0x22DC70u;
label_22dc70:
    // 0x22dc70: 0xc089e34  jal         func_2278D0
label_22dc74:
    if (ctx->pc == 0x22DC74u) {
        ctx->pc = 0x22DC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DC70u;
        // 0x22dc74: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DC78u;
        goto label_22dc78;
    }
    ctx->pc = 0x22DC70u;
    SET_GPR_U32(ctx, 31, 0x22DC78u);
    ctx->pc = 0x22DC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DC70u;
    // 0x22dc74: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22DC70u, 0x22DC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DC78u;
label_22dc78:
    // 0x22dc78: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x22dc78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_22dc7c:
    // 0x22dc7c: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x22dc7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_22dc80:
    // 0x22dc80: 0xae6f0008  sw          $t7, 0x8($s3)
    ctx->pc = 0x22dc80u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 15));
label_22dc84:
    // 0x22dc84: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22dc84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22dc88:
    // 0x22dc88: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22dc8c:
    if (ctx->pc == 0x22DC8Cu) {
        ctx->pc = 0x22DC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DC88u;
        // 0x22dc8c: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DC90u;
        goto label_22dc90;
    }
    ctx->pc = 0x22DC88u;
    {
        const bool branch_taken_0x22dc88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22dc88) {
            ctx->pc = 0x22DC8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DC88u;
            // 0x22dc8c: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DCE0u;
            goto label_22dce0;
        }
    }
    ctx->pc = 0x22DC90u;
label_22dc90:
    // 0x22dc90: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22dc90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22dc94:
    // 0x22dc94: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22dc94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22dc98:
    // 0x22dc98: 0x1e0f809  jalr        $t7
label_22dc9c:
    if (ctx->pc == 0x22DC9Cu) {
        ctx->pc = 0x22DCA0u;
        goto label_22dca0;
    }
    ctx->pc = 0x22DC98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22DCA0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DC98u, 0x22DCA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DCA0u;
label_22dca0:
    // 0x22dca0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22dca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22dca4:
    // 0x22dca4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22dca4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22dca8:
    // 0x22dca8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22dca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22dcac:
    // 0x22dcac: 0x40f809  jalr        $v0
label_22dcb0:
    if (ctx->pc == 0x22DCB0u) {
        ctx->pc = 0x22DCB4u;
        goto label_22dcb4;
    }
    ctx->pc = 0x22DCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22DCB4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DCACu, 0x22DCB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DCB4u;
label_22dcb4:
    // 0x22dcb4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22dcb8:
    if (ctx->pc == 0x22DCB8u) {
        ctx->pc = 0x22DCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DCB4u;
        // 0x22dcb8: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DCBCu;
        goto label_22dcbc;
    }
    ctx->pc = 0x22DCB4u;
    {
        const bool branch_taken_0x22dcb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22dcb4) {
            ctx->pc = 0x22DCB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DCB4u;
            // 0x22dcb8: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DCDCu;
            goto label_22dcdc;
        }
    }
    ctx->pc = 0x22DCBCu;
label_22dcbc:
    // 0x22dcbc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22dcbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22dcc0:
    // 0x22dcc0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22dcc4:
    if (ctx->pc == 0x22DCC4u) {
        ctx->pc = 0x22DCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DCC0u;
        // 0x22dcc4: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DCC8u;
        goto label_22dcc8;
    }
    ctx->pc = 0x22DCC0u;
    {
        const bool branch_taken_0x22dcc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22dcc0) {
            ctx->pc = 0x22DCC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DCC0u;
            // 0x22dcc4: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DCDCu;
            goto label_22dcdc;
        }
    }
    ctx->pc = 0x22DCC8u;
label_22dcc8:
    // 0x22dcc8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22dcc8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22dccc:
    // 0x22dccc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22dcccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22dcd0:
    // 0x22dcd0: 0x1e0f809  jalr        $t7
label_22dcd4:
    if (ctx->pc == 0x22DCD4u) {
        ctx->pc = 0x22DCD8u;
        goto label_22dcd8;
    }
    ctx->pc = 0x22DCD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22DCD8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DCD0u, 0x22DCD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DCD8u;
label_22dcd8:
    // 0x22dcd8: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x22dcd8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_22dcdc:
    // 0x22dcdc: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22dcdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22dce0:
    // 0x22dce0: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x22dce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_22dce4:
    // 0x22dce4: 0xc089f48  jal         func_227D20
label_22dce8:
    if (ctx->pc == 0x22DCE8u) {
        ctx->pc = 0x22DCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DCE4u;
        // 0x22dce8: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DCECu;
        goto label_22dcec;
    }
    ctx->pc = 0x22DCE4u;
    SET_GPR_U32(ctx, 31, 0x22DCECu);
    ctx->pc = 0x22DCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DCE4u;
    // 0x22dce8: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D20u, 0x22DCE4u, 0x22DCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DCECu;
label_22dcec:
    // 0x22dcec: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22dcecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22dcf0:
    // 0x22dcf0: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22dcf4:
    if (ctx->pc == 0x22DCF4u) {
        ctx->pc = 0x22DCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DCF0u;
        // 0x22dcf4: 0xdfb00050  ld          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DCF8u;
        goto label_22dcf8;
    }
    ctx->pc = 0x22DCF0u;
    {
        const bool branch_taken_0x22dcf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DCF0u;
        // 0x22dcf4: 0xdfb00050  ld          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dcf0) {
            ctx->pc = 0x22DD48u;
            goto label_22dd48;
        }
    }
    ctx->pc = 0x22DCF8u;
label_22dcf8:
    // 0x22dcf8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22dcf8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22dcfc:
    // 0x22dcfc: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22dcfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22dd00:
    // 0x22dd00: 0x1e0f809  jalr        $t7
label_22dd04:
    if (ctx->pc == 0x22DD04u) {
        ctx->pc = 0x22DD08u;
        goto label_22dd08;
    }
    ctx->pc = 0x22DD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22DD08u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DD00u, 0x22DD08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DD08u;
label_22dd08:
    // 0x22dd08: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22dd08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22dd0c:
    // 0x22dd0c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22dd0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22dd10:
    // 0x22dd10: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22dd10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22dd14:
    // 0x22dd14: 0x40f809  jalr        $v0
label_22dd18:
    if (ctx->pc == 0x22DD18u) {
        ctx->pc = 0x22DD1Cu;
        goto label_22dd1c;
    }
    ctx->pc = 0x22DD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22DD1Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DD14u, 0x22DD1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DD1Cu;
label_22dd1c:
    // 0x22dd1c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22dd20:
    if (ctx->pc == 0x22DD20u) {
        ctx->pc = 0x22DD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DD1Cu;
        // 0x22dd20: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DD24u;
        goto label_22dd24;
    }
    ctx->pc = 0x22DD1Cu;
    {
        const bool branch_taken_0x22dd1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22dd1c) {
            ctx->pc = 0x22DD20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DD1Cu;
            // 0x22dd20: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DD44u;
            goto label_22dd44;
        }
    }
    ctx->pc = 0x22DD24u;
label_22dd24:
    // 0x22dd24: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22dd24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22dd28:
    // 0x22dd28: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22dd2c:
    if (ctx->pc == 0x22DD2Cu) {
        ctx->pc = 0x22DD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DD28u;
        // 0x22dd2c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DD30u;
        goto label_22dd30;
    }
    ctx->pc = 0x22DD28u;
    {
        const bool branch_taken_0x22dd28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22dd28) {
            ctx->pc = 0x22DD2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DD28u;
            // 0x22dd2c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DD44u;
            goto label_22dd44;
        }
    }
    ctx->pc = 0x22DD30u;
label_22dd30:
    // 0x22dd30: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22dd30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22dd34:
    // 0x22dd34: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22dd34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22dd38:
    // 0x22dd38: 0x1e0f809  jalr        $t7
label_22dd3c:
    if (ctx->pc == 0x22DD3Cu) {
        ctx->pc = 0x22DD40u;
        goto label_22dd40;
    }
    ctx->pc = 0x22DD38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22DD40u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DD38u, 0x22DD40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DD40u;
label_22dd40:
    // 0x22dd40: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22dd40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22dd44:
    // 0x22dd44: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x22dd44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_22dd48:
    // 0x22dd48: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x22dd48u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_22dd4c:
    // 0x22dd4c: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x22dd4cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_22dd50:
    // 0x22dd50: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x22dd50u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_22dd54:
    // 0x22dd54: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x22dd54u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_22dd58:
    // 0x22dd58: 0xdfb50078  ld          $s5, 0x78($sp)
    ctx->pc = 0x22dd58u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_22dd5c:
    // 0x22dd5c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x22dd5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_22dd60:
    // 0x22dd60: 0x3e00008  jr          $ra
label_22dd64:
    if (ctx->pc == 0x22DD64u) {
        ctx->pc = 0x22DD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DD60u;
        // 0x22dd64: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DD68u;
        goto label_22dd68;
    }
    ctx->pc = 0x22DD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22DD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DD60u;
        // 0x22dd64: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DD60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22DD68u;
label_22dd68:
    // 0x22dd68: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22dd68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_22dd6c:
    // 0x22dd6c: 0xc08d52c  jal         func_2354B0
label_22dd70:
    if (ctx->pc == 0x22DD70u) {
        ctx->pc = 0x22DD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DD6Cu;
        // 0x22dd70: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DD74u;
        goto label_22dd74;
    }
    ctx->pc = 0x22DD6Cu;
    SET_GPR_U32(ctx, 31, 0x22DD74u);
    ctx->pc = 0x22DD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DD6Cu;
    // 0x22dd70: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22DD6Cu, 0x22DD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DD74u;
label_22dd74:
    // 0x22dd74: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
label_22dd78:
    if (ctx->pc == 0x22DD78u) {
        ctx->pc = 0x22DD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DD74u;
        // 0x22dd78: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DD7Cu;
        goto label_22dd7c;
    }
    ctx->pc = 0x22DD74u;
    {
        const bool branch_taken_0x22dd74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DD74u;
        // 0x22dd78: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dd74) {
            ctx->pc = 0x22DC88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22dc88;
        }
    }
    ctx->pc = 0x22DD7Cu;
label_22dd7c:
    // 0x22dd7c: 0x0  nop
    ctx->pc = 0x22dd7cu;
    // NOP
    ctx->pc = 0x22dd80u;
}
