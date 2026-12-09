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

// Function: sub_001BDB20
// Address: 0x1bdb20 - 0x1bdcc8
void sub_001BDB20_0x1bdb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BDB20_0x1bdb20");
#endif

    switch (ctx->pc) {
        case 0x1bdb20u: goto label_1bdb20;
        case 0x1bdb24u: goto label_1bdb24;
        case 0x1bdb28u: goto label_1bdb28;
        case 0x1bdb2cu: goto label_1bdb2c;
        case 0x1bdb30u: goto label_1bdb30;
        case 0x1bdb34u: goto label_1bdb34;
        case 0x1bdb38u: goto label_1bdb38;
        case 0x1bdb3cu: goto label_1bdb3c;
        case 0x1bdb40u: goto label_1bdb40;
        case 0x1bdb44u: goto label_1bdb44;
        case 0x1bdb48u: goto label_1bdb48;
        case 0x1bdb4cu: goto label_1bdb4c;
        case 0x1bdb50u: goto label_1bdb50;
        case 0x1bdb54u: goto label_1bdb54;
        case 0x1bdb58u: goto label_1bdb58;
        case 0x1bdb5cu: goto label_1bdb5c;
        case 0x1bdb60u: goto label_1bdb60;
        case 0x1bdb64u: goto label_1bdb64;
        case 0x1bdb68u: goto label_1bdb68;
        case 0x1bdb6cu: goto label_1bdb6c;
        case 0x1bdb70u: goto label_1bdb70;
        case 0x1bdb74u: goto label_1bdb74;
        case 0x1bdb78u: goto label_1bdb78;
        case 0x1bdb7cu: goto label_1bdb7c;
        case 0x1bdb80u: goto label_1bdb80;
        case 0x1bdb84u: goto label_1bdb84;
        case 0x1bdb88u: goto label_1bdb88;
        case 0x1bdb8cu: goto label_1bdb8c;
        case 0x1bdb90u: goto label_1bdb90;
        case 0x1bdb94u: goto label_1bdb94;
        case 0x1bdb98u: goto label_1bdb98;
        case 0x1bdb9cu: goto label_1bdb9c;
        case 0x1bdba0u: goto label_1bdba0;
        case 0x1bdba4u: goto label_1bdba4;
        case 0x1bdba8u: goto label_1bdba8;
        case 0x1bdbacu: goto label_1bdbac;
        case 0x1bdbb0u: goto label_1bdbb0;
        case 0x1bdbb4u: goto label_1bdbb4;
        case 0x1bdbb8u: goto label_1bdbb8;
        case 0x1bdbbcu: goto label_1bdbbc;
        case 0x1bdbc0u: goto label_1bdbc0;
        case 0x1bdbc4u: goto label_1bdbc4;
        case 0x1bdbc8u: goto label_1bdbc8;
        case 0x1bdbccu: goto label_1bdbcc;
        case 0x1bdbd0u: goto label_1bdbd0;
        case 0x1bdbd4u: goto label_1bdbd4;
        case 0x1bdbd8u: goto label_1bdbd8;
        case 0x1bdbdcu: goto label_1bdbdc;
        case 0x1bdbe0u: goto label_1bdbe0;
        case 0x1bdbe4u: goto label_1bdbe4;
        case 0x1bdbe8u: goto label_1bdbe8;
        case 0x1bdbecu: goto label_1bdbec;
        case 0x1bdbf0u: goto label_1bdbf0;
        case 0x1bdbf4u: goto label_1bdbf4;
        case 0x1bdbf8u: goto label_1bdbf8;
        case 0x1bdbfcu: goto label_1bdbfc;
        case 0x1bdc00u: goto label_1bdc00;
        case 0x1bdc04u: goto label_1bdc04;
        case 0x1bdc08u: goto label_1bdc08;
        case 0x1bdc0cu: goto label_1bdc0c;
        case 0x1bdc10u: goto label_1bdc10;
        case 0x1bdc14u: goto label_1bdc14;
        case 0x1bdc18u: goto label_1bdc18;
        case 0x1bdc1cu: goto label_1bdc1c;
        case 0x1bdc20u: goto label_1bdc20;
        case 0x1bdc24u: goto label_1bdc24;
        case 0x1bdc28u: goto label_1bdc28;
        case 0x1bdc2cu: goto label_1bdc2c;
        case 0x1bdc30u: goto label_1bdc30;
        case 0x1bdc34u: goto label_1bdc34;
        case 0x1bdc38u: goto label_1bdc38;
        case 0x1bdc3cu: goto label_1bdc3c;
        case 0x1bdc40u: goto label_1bdc40;
        case 0x1bdc44u: goto label_1bdc44;
        case 0x1bdc48u: goto label_1bdc48;
        case 0x1bdc4cu: goto label_1bdc4c;
        case 0x1bdc50u: goto label_1bdc50;
        case 0x1bdc54u: goto label_1bdc54;
        case 0x1bdc58u: goto label_1bdc58;
        case 0x1bdc5cu: goto label_1bdc5c;
        case 0x1bdc60u: goto label_1bdc60;
        case 0x1bdc64u: goto label_1bdc64;
        case 0x1bdc68u: goto label_1bdc68;
        case 0x1bdc6cu: goto label_1bdc6c;
        case 0x1bdc70u: goto label_1bdc70;
        case 0x1bdc74u: goto label_1bdc74;
        case 0x1bdc78u: goto label_1bdc78;
        case 0x1bdc7cu: goto label_1bdc7c;
        case 0x1bdc80u: goto label_1bdc80;
        case 0x1bdc84u: goto label_1bdc84;
        case 0x1bdc88u: goto label_1bdc88;
        case 0x1bdc8cu: goto label_1bdc8c;
        case 0x1bdc90u: goto label_1bdc90;
        case 0x1bdc94u: goto label_1bdc94;
        case 0x1bdc98u: goto label_1bdc98;
        case 0x1bdc9cu: goto label_1bdc9c;
        case 0x1bdca0u: goto label_1bdca0;
        case 0x1bdca4u: goto label_1bdca4;
        case 0x1bdca8u: goto label_1bdca8;
        case 0x1bdcacu: goto label_1bdcac;
        case 0x1bdcb0u: goto label_1bdcb0;
        case 0x1bdcb4u: goto label_1bdcb4;
        case 0x1bdcb8u: goto label_1bdcb8;
        case 0x1bdcbcu: goto label_1bdcbc;
        case 0x1bdcc0u: goto label_1bdcc0;
        case 0x1bdcc4u: goto label_1bdcc4;
        default: break;
    }

    ctx->pc = 0x1bdb20u;

label_1bdb20:
    // 0x1bdb20: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1bdb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_1bdb24:
    // 0x1bdb24: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x1bdb24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
label_1bdb28:
    // 0x1bdb28: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x1bdb28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_1bdb2c:
    // 0x1bdb2c: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x1bdb2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
label_1bdb30:
    // 0x1bdb30: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x1bdb30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
label_1bdb34:
    // 0x1bdb34: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x1bdb34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
label_1bdb38:
    // 0x1bdb38: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x1bdb38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
label_1bdb3c:
    // 0x1bdb3c: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x1bdb3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1bdb40:
    // 0x1bdb40: 0x31cf0010  andi        $t7, $t6, 0x10
    ctx->pc = 0x1bdb40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16);
label_1bdb44:
    // 0x1bdb44: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_1bdb48:
    if (ctx->pc == 0x1BDB48u) {
        ctx->pc = 0x1BDB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB44u;
        // 0x1bdb48: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDB4Cu;
        goto label_1bdb4c;
    }
    ctx->pc = 0x1BDB44u;
    {
        const bool branch_taken_0x1bdb44 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB44u;
        // 0x1bdb48: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdb44) {
            ctx->pc = 0x1BDB58u;
            goto label_1bdb58;
        }
    }
    ctx->pc = 0x1BDB4Cu;
label_1bdb4c:
    // 0x1bdb4c: 0xc06f782  jal         func_1BDE08
label_1bdb50:
    if (ctx->pc == 0x1BDB50u) {
        ctx->pc = 0x1BDB54u;
        goto label_1bdb54;
    }
    ctx->pc = 0x1BDB4Cu;
    SET_GPR_U32(ctx, 31, 0x1BDB54u);
    ctx->pc = 0x1BDE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDE08u, 0x1BDB4Cu, 0x1BDB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDB54u;
label_1bdb54:
    // 0x1bdb54: 0x8e4e0008  lw          $t6, 0x8($s2)
    ctx->pc = 0x1bdb54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_1bdb58:
    // 0x1bdb58: 0x31cf0001  andi        $t7, $t6, 0x1
    ctx->pc = 0x1bdb58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
label_1bdb5c:
    // 0x1bdb5c: 0x51e00010  beql        $t7, $zero, . + 4 + (0x10 << 2)
label_1bdb60:
    if (ctx->pc == 0x1BDB60u) {
        ctx->pc = 0x1BDB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB5Cu;
        // 0x1bdb60: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDB64u;
        goto label_1bdb64;
    }
    ctx->pc = 0x1BDB5Cu;
    {
        const bool branch_taken_0x1bdb5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bdb5c) {
            ctx->pc = 0x1BDB60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BDB5Cu;
            // 0x1bdb60: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BDBA0u;
            goto label_1bdba0;
        }
    }
    ctx->pc = 0x1BDB64u;
label_1bdb64:
    // 0x1bdb64: 0xc0660b2  jal         func_1982C8
label_1bdb68:
    if (ctx->pc == 0x1BDB68u) {
        ctx->pc = 0x1BDB6Cu;
        goto label_1bdb6c;
    }
    ctx->pc = 0x1BDB64u;
    SET_GPR_U32(ctx, 31, 0x1BDB6Cu);
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x1BDB64u, 0x1BDB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDB6Cu;
label_1bdb6c:
    // 0x1bdb6c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1bdb6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1bdb70:
    // 0x1bdb70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bdb70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bdb74:
    // 0x1bdb74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bdb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bdb78:
    // 0x1bdb78: 0x8de20060  lw          $v0, 0x60($t7)
    ctx->pc = 0x1bdb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 96)));
label_1bdb7c:
    // 0x1bdb7c: 0x40f809  jalr        $v0
label_1bdb80:
    if (ctx->pc == 0x1BDB80u) {
        ctx->pc = 0x1BDB84u;
        goto label_1bdb84;
    }
    ctx->pc = 0x1BDB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BDB84u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDB7Cu, 0x1BDB84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BDB84u;
label_1bdb84:
    // 0x1bdb84: 0xc06f7fc  jal         func_1BDFF0
label_1bdb88:
    if (ctx->pc == 0x1BDB88u) {
        ctx->pc = 0x1BDB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB84u;
        // 0x1bdb88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDB8Cu;
        goto label_1bdb8c;
    }
    ctx->pc = 0x1BDB84u;
    SET_GPR_U32(ctx, 31, 0x1BDB8Cu);
    ctx->pc = 0x1BDB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDB84u;
    // 0x1bdb88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BDFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDFF0u, 0x1BDB84u, 0x1BDB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDB8Cu;
label_1bdb8c:
    // 0x1bdb8c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1bdb8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1bdb90:
    // 0x1bdb90: 0x8de2005c  lw          $v0, 0x5C($t7)
    ctx->pc = 0x1bdb90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 92)));
label_1bdb94:
    // 0x1bdb94: 0x40f809  jalr        $v0
label_1bdb98:
    if (ctx->pc == 0x1BDB98u) {
        ctx->pc = 0x1BDB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB94u;
        // 0x1bdb98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDB9Cu;
        goto label_1bdb9c;
    }
    ctx->pc = 0x1BDB94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BDB9Cu);
        ctx->pc = 0x1BDB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB94u;
        // 0x1bdb98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDB94u, 0x1BDB9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BDB9Cu;
label_1bdb9c:
    // 0x1bdb9c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1bdb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1bdba0:
    // 0x1bdba0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1bdba0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1bdba4:
    // 0x1bdba4: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x1bdba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_1bdba8:
    // 0x1bdba8: 0x40f809  jalr        $v0
label_1bdbac:
    if (ctx->pc == 0x1BDBACu) {
        ctx->pc = 0x1BDBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBA8u;
        // 0x1bdbac: 0x27b30050  addiu       $s3, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDBB0u;
        goto label_1bdbb0;
    }
    ctx->pc = 0x1BDBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BDBB0u);
        ctx->pc = 0x1BDBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBA8u;
        // 0x1bdbac: 0x27b30050  addiu       $s3, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDBA8u, 0x1BDBB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BDBB0u;
label_1bdbb0:
    // 0x1bdbb0: 0x3c0d0032  lui         $t5, 0x32
    ctx->pc = 0x1bdbb0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)50 << 16));
label_1bdbb4:
    // 0x1bdbb4: 0xafb20050  sw          $s2, 0x50($sp)
    ctx->pc = 0x1bdbb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 18));
label_1bdbb8:
    // 0x1bdbb8: 0x25af3690  addiu       $t7, $t5, 0x3690
    ctx->pc = 0x1bdbb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 13968));
label_1bdbbc:
    // 0x1bdbbc: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x1bdbbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1bdbc0:
    // 0x1bdbc0: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x1bdbc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
label_1bdbc4:
    // 0x1bdbc4: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x1bdbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
label_1bdbc8:
    // 0x1bdbc8: 0x11cf0026  beq         $t6, $t7, . + 4 + (0x26 << 2)
label_1bdbcc:
    if (ctx->pc == 0x1BDBCCu) {
        ctx->pc = 0x1BDBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBC8u;
        // 0x1bdbcc: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDBD0u;
        goto label_1bdbd0;
    }
    ctx->pc = 0x1BDBC8u;
    {
        const bool branch_taken_0x1bdbc8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1BDBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBC8u;
        // 0x1bdbcc: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdbc8) {
            ctx->pc = 0x1BDC64u;
            goto label_1bdc64;
        }
    }
    ctx->pc = 0x1BDBD0u;
label_1bdbd0:
    // 0x1bdbd0: 0x1a0a02d  daddu       $s4, $t5, $zero
    ctx->pc = 0x1bdbd0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_1bdbd4:
    // 0x1bdbd4: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x1bdbd4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1bdbd8:
    // 0x1bdbd8: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x1bdbd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1bdbdc:
    // 0x1bdbdc: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x1bdbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
label_1bdbe0:
    // 0x1bdbe0: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x1bdbe0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1bdbe4:
    // 0x1bdbe4: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x1bdbe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_1bdbe8:
    // 0x1bdbe8: 0x8e0d0008  lw          $t5, 0x8($s0)
    ctx->pc = 0x1bdbe8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1bdbec:
    // 0x1bdbec: 0x15af001a  bne         $t5, $t7, . + 4 + (0x1A << 2)
label_1bdbf0:
    if (ctx->pc == 0x1BDBF0u) {
        ctx->pc = 0x1BDBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBECu;
        // 0x1bdbf0: 0x8fae0020  lw          $t6, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDBF4u;
        goto label_1bdbf4;
    }
    ctx->pc = 0x1BDBECu;
    {
        const bool branch_taken_0x1bdbec = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x1BDBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBECu;
        // 0x1bdbf0: 0x8fae0020  lw          $t6, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdbec) {
            ctx->pc = 0x1BDC58u;
            goto label_1bdc58;
        }
    }
    ctx->pc = 0x1BDBF4u;
label_1bdbf4:
    // 0x1bdbf4: 0xafb00030  sw          $s0, 0x30($sp)
    ctx->pc = 0x1bdbf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
label_1bdbf8:
    // 0x1bdbf8: 0x26913690  addiu       $s1, $s4, 0x3690
    ctx->pc = 0x1bdbf8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 13968));
label_1bdbfc:
    // 0x1bdbfc: 0xafb00040  sw          $s0, 0x40($sp)
    ctx->pc = 0x1bdbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 16));
label_1bdc00:
    // 0x1bdc00: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x1bdc00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_1bdc04:
    // 0x1bdc04: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x1bdc04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1bdc08:
    // 0x1bdc08: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1bdc08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1bdc0c:
    // 0x1bdc0c: 0x160e0022  bne         $s0, $t6, . + 4 + (0x22 << 2)
label_1bdc10:
    if (ctx->pc == 0x1BDC10u) {
        ctx->pc = 0x1BDC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC0Cu;
        // 0x1bdc10: 0xafaf0030  sw          $t7, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDC14u;
        goto label_1bdc14;
    }
    ctx->pc = 0x1BDC0Cu;
    {
        const bool branch_taken_0x1bdc0c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 14));
        ctx->pc = 0x1BDC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC0Cu;
        // 0x1bdc10: 0xafaf0030  sw          $t7, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdc0c) {
            ctx->pc = 0x1BDC98u;
            goto label_1bdc98;
        }
    }
    ctx->pc = 0x1BDC14u;
label_1bdc14:
    // 0x1bdc14: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x1bdc14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1bdc18:
    // 0x1bdc18: 0xadc40000  sw          $a0, 0x0($t6)
    ctx->pc = 0x1bdc18u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 4));
label_1bdc1c:
    // 0x1bdc1c: 0xac8e0004  sw          $t6, 0x4($a0)
    ctx->pc = 0x1bdc1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 14));
label_1bdc20:
    // 0x1bdc20: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x1bdc20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1bdc24:
    // 0x1bdc24: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1bdc24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1bdc28:
    // 0x1bdc28: 0xac8f000c  sw          $t7, 0xC($a0)
    ctx->pc = 0x1bdc28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
label_1bdc2c:
    // 0x1bdc2c: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x1bdc2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_1bdc30:
    // 0x1bdc30: 0x55e00016  bnel        $t7, $zero, . + 4 + (0x16 << 2)
label_1bdc34:
    if (ctx->pc == 0x1BDC34u) {
        ctx->pc = 0x1BDC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC30u;
        // 0x1bdc34: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDC38u;
        goto label_1bdc38;
    }
    ctx->pc = 0x1BDC30u;
    {
        const bool branch_taken_0x1bdc30 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bdc30) {
            ctx->pc = 0x1BDC34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BDC30u;
            // 0x1bdc34: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BDC8Cu;
            goto label_1bdc8c;
        }
    }
    ctx->pc = 0x1BDC38u;
label_1bdc38:
    // 0x1bdc38: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x1bdc38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
label_1bdc3c:
    // 0x1bdc3c: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x1bdc3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
label_1bdc40:
    // 0x1bdc40: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x1bdc40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_1bdc44:
    // 0x1bdc44: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x1bdc44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
label_1bdc48:
    // 0x1bdc48: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x1bdc48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_1bdc4c:
    // 0x1bdc4c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1bdc4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_1bdc50:
    // 0x1bdc50: 0xae2f000c  sw          $t7, 0xC($s1)
    ctx->pc = 0x1bdc50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 15));
label_1bdc54:
    // 0x1bdc54: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x1bdc54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1bdc58:
    // 0x1bdc58: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x1bdc58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1bdc5c:
    // 0x1bdc5c: 0x15cfffdd  bne         $t6, $t7, . + 4 + (-0x23 << 2)
label_1bdc60:
    if (ctx->pc == 0x1BDC60u) {
        ctx->pc = 0x1BDC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC5Cu;
        // 0x1bdc60: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDC64u;
        goto label_1bdc64;
    }
    ctx->pc = 0x1BDC5Cu;
    {
        const bool branch_taken_0x1bdc5c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1BDC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC5Cu;
        // 0x1bdc60: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdc5c) {
            ctx->pc = 0x1BDBD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bdbd4;
        }
    }
    ctx->pc = 0x1BDC64u;
label_1bdc64:
    // 0x1bdc64: 0xc06f5da  jal         func_1BD768
label_1bdc68:
    if (ctx->pc == 0x1BDC68u) {
        ctx->pc = 0x1BDC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC64u;
        // 0x1bdc68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDC6Cu;
        goto label_1bdc6c;
    }
    ctx->pc = 0x1BDC64u;
    SET_GPR_U32(ctx, 31, 0x1BDC6Cu);
    ctx->pc = 0x1BDC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDC64u;
    // 0x1bdc68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD768u, 0x1BDC64u, 0x1BDC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDC6Cu;
label_1bdc6c:
    // 0x1bdc6c: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x1bdc6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1bdc70:
    // 0x1bdc70: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x1bdc70u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_1bdc74:
    // 0x1bdc74: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x1bdc74u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1bdc78:
    // 0x1bdc78: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x1bdc78u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_1bdc7c:
    // 0x1bdc7c: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x1bdc7cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_1bdc80:
    // 0x1bdc80: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x1bdc80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_1bdc84:
    // 0x1bdc84: 0x3e00008  jr          $ra
label_1bdc88:
    if (ctx->pc == 0x1BDC88u) {
        ctx->pc = 0x1BDC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC84u;
        // 0x1bdc88: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDC8Cu;
        goto label_1bdc8c;
    }
    ctx->pc = 0x1BDC84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BDC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC84u;
        // 0x1bdc88: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDC84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BDC8Cu;
label_1bdc8c:
    // 0x1bdc8c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1bdc8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_1bdc90:
    // 0x1bdc90: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
label_1bdc94:
    if (ctx->pc == 0x1BDC94u) {
        ctx->pc = 0x1BDC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC90u;
        // 0x1bdc94: 0xadf00004  sw          $s0, 0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDC98u;
        goto label_1bdc98;
    }
    ctx->pc = 0x1BDC90u;
    {
        const bool branch_taken_0x1bdc90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC90u;
        // 0x1bdc94: 0xadf00004  sw          $s0, 0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdc90) {
            ctx->pc = 0x1BDC40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bdc40;
        }
    }
    ctx->pc = 0x1BDC98u;
label_1bdc98:
    // 0x1bdc98: 0x8e2f0010  lw          $t7, 0x10($s1)
    ctx->pc = 0x1bdc98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1bdc9c:
    // 0x1bdc9c: 0x560f0005  bnel        $s0, $t7, . + 4 + (0x5 << 2)
label_1bdca0:
    if (ctx->pc == 0x1BDCA0u) {
        ctx->pc = 0x1BDCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC9Cu;
        // 0x1bdca0: 0x8e0d0000  lw          $t5, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDCA4u;
        goto label_1bdca4;
    }
    ctx->pc = 0x1BDC9Cu;
    {
        const bool branch_taken_0x1bdc9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        if (branch_taken_0x1bdc9c) {
            ctx->pc = 0x1BDCA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BDC9Cu;
            // 0x1bdca0: 0x8e0d0000  lw          $t5, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BDCB4u;
            goto label_1bdcb4;
        }
    }
    ctx->pc = 0x1BDCA4u;
label_1bdca4:
    // 0x1bdca4: 0xc092ed6  jal         func_24BB58
label_1bdca8:
    if (ctx->pc == 0x1BDCA8u) {
        ctx->pc = 0x1BDCACu;
        goto label_1bdcac;
    }
    ctx->pc = 0x1BDCA4u;
    SET_GPR_U32(ctx, 31, 0x1BDCACu);
    ctx->pc = 0x24BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BB58u, 0x1BDCA4u, 0x1BDCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDCACu;
label_1bdcac:
    // 0x1bdcac: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
label_1bdcb0:
    if (ctx->pc == 0x1BDCB0u) {
        ctx->pc = 0x1BDCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDCACu;
        // 0x1bdcb0: 0x8e2f000c  lw          $t7, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDCB4u;
        goto label_1bdcb4;
    }
    ctx->pc = 0x1BDCACu;
    {
        const bool branch_taken_0x1bdcac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDCACu;
        // 0x1bdcb0: 0x8e2f000c  lw          $t7, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdcac) {
            ctx->pc = 0x1BDC30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bdc30;
        }
    }
    ctx->pc = 0x1BDCB4u;
label_1bdcb4:
    // 0x1bdcb4: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1bdcb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1bdcb8:
    // 0x1bdcb8: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x1bdcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
label_1bdcbc:
    // 0x1bdcbc: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x1bdcbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1bdcc0:
    // 0x1bdcc0: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
label_1bdcc4:
    if (ctx->pc == 0x1BDCC4u) {
        ctx->pc = 0x1BDCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDCC0u;
        // 0x1bdcc4: 0xadcd0000  sw          $t5, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDCC8u;
        goto label_fallthrough_0x1bdcc0;
    }
    ctx->pc = 0x1BDCC0u;
    {
        const bool branch_taken_0x1bdcc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDCC0u;
        // 0x1bdcc4: 0xadcd0000  sw          $t5, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdcc0) {
            ctx->pc = 0x1BDC20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bdc20;
        }
    }
label_fallthrough_0x1bdcc0:
    ctx->pc = 0x1BDCC8u;
}
