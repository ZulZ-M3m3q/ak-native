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

// Function: sub_0016CB10
// Address: 0x16cb10 - 0x16cc50
void sub_0016CB10_0x16cb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016CB10_0x16cb10");
#endif

    switch (ctx->pc) {
        case 0x16cb10u: goto label_16cb10;
        case 0x16cb14u: goto label_16cb14;
        case 0x16cb18u: goto label_16cb18;
        case 0x16cb1cu: goto label_16cb1c;
        case 0x16cb20u: goto label_16cb20;
        case 0x16cb24u: goto label_16cb24;
        case 0x16cb28u: goto label_16cb28;
        case 0x16cb2cu: goto label_16cb2c;
        case 0x16cb30u: goto label_16cb30;
        case 0x16cb34u: goto label_16cb34;
        case 0x16cb38u: goto label_16cb38;
        case 0x16cb3cu: goto label_16cb3c;
        case 0x16cb40u: goto label_16cb40;
        case 0x16cb44u: goto label_16cb44;
        case 0x16cb48u: goto label_16cb48;
        case 0x16cb4cu: goto label_16cb4c;
        case 0x16cb50u: goto label_16cb50;
        case 0x16cb54u: goto label_16cb54;
        case 0x16cb58u: goto label_16cb58;
        case 0x16cb5cu: goto label_16cb5c;
        case 0x16cb60u: goto label_16cb60;
        case 0x16cb64u: goto label_16cb64;
        case 0x16cb68u: goto label_16cb68;
        case 0x16cb6cu: goto label_16cb6c;
        case 0x16cb70u: goto label_16cb70;
        case 0x16cb74u: goto label_16cb74;
        case 0x16cb78u: goto label_16cb78;
        case 0x16cb7cu: goto label_16cb7c;
        case 0x16cb80u: goto label_16cb80;
        case 0x16cb84u: goto label_16cb84;
        case 0x16cb88u: goto label_16cb88;
        case 0x16cb8cu: goto label_16cb8c;
        case 0x16cb90u: goto label_16cb90;
        case 0x16cb94u: goto label_16cb94;
        case 0x16cb98u: goto label_16cb98;
        case 0x16cb9cu: goto label_16cb9c;
        case 0x16cba0u: goto label_16cba0;
        case 0x16cba4u: goto label_16cba4;
        case 0x16cba8u: goto label_16cba8;
        case 0x16cbacu: goto label_16cbac;
        case 0x16cbb0u: goto label_16cbb0;
        case 0x16cbb4u: goto label_16cbb4;
        case 0x16cbb8u: goto label_16cbb8;
        case 0x16cbbcu: goto label_16cbbc;
        case 0x16cbc0u: goto label_16cbc0;
        case 0x16cbc4u: goto label_16cbc4;
        case 0x16cbc8u: goto label_16cbc8;
        case 0x16cbccu: goto label_16cbcc;
        case 0x16cbd0u: goto label_16cbd0;
        case 0x16cbd4u: goto label_16cbd4;
        case 0x16cbd8u: goto label_16cbd8;
        case 0x16cbdcu: goto label_16cbdc;
        case 0x16cbe0u: goto label_16cbe0;
        case 0x16cbe4u: goto label_16cbe4;
        case 0x16cbe8u: goto label_16cbe8;
        case 0x16cbecu: goto label_16cbec;
        case 0x16cbf0u: goto label_16cbf0;
        case 0x16cbf4u: goto label_16cbf4;
        case 0x16cbf8u: goto label_16cbf8;
        case 0x16cbfcu: goto label_16cbfc;
        case 0x16cc00u: goto label_16cc00;
        case 0x16cc04u: goto label_16cc04;
        case 0x16cc08u: goto label_16cc08;
        case 0x16cc0cu: goto label_16cc0c;
        case 0x16cc10u: goto label_16cc10;
        case 0x16cc14u: goto label_16cc14;
        case 0x16cc18u: goto label_16cc18;
        case 0x16cc1cu: goto label_16cc1c;
        case 0x16cc20u: goto label_16cc20;
        case 0x16cc24u: goto label_16cc24;
        case 0x16cc28u: goto label_16cc28;
        case 0x16cc2cu: goto label_16cc2c;
        case 0x16cc30u: goto label_16cc30;
        case 0x16cc34u: goto label_16cc34;
        case 0x16cc38u: goto label_16cc38;
        case 0x16cc3cu: goto label_16cc3c;
        case 0x16cc40u: goto label_16cc40;
        case 0x16cc44u: goto label_16cc44;
        case 0x16cc48u: goto label_16cc48;
        case 0x16cc4cu: goto label_16cc4c;
        default: break;
    }

    ctx->pc = 0x16cb10u;

label_16cb10:
    // 0x16cb10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x16cb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_16cb14:
    // 0x16cb14: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x16cb14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_16cb18:
    // 0x16cb18: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x16cb18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_16cb1c:
    // 0x16cb1c: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x16cb1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_16cb20:
    // 0x16cb20: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16cb20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16cb24:
    // 0x16cb24: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x16cb24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
label_16cb28:
    // 0x16cb28: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x16cb28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_16cb2c:
    // 0x16cb2c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x16cb2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_16cb30:
    // 0x16cb30: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x16cb30u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_16cb34:
    // 0x16cb34: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x16cb34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_16cb38:
    // 0x16cb38: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x16cb38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_16cb3c:
    // 0x16cb3c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x16cb3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_16cb40:
    // 0x16cb40: 0xffa70000  sd          $a3, 0x0($sp)
    ctx->pc = 0x16cb40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 7));
label_16cb44:
    // 0x16cb44: 0xc05aed8  jal         func_16BB60
label_16cb48:
    if (ctx->pc == 0x16CB48u) {
        ctx->pc = 0x16CB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB44u;
        // 0x16cb48: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CB4Cu;
        goto label_16cb4c;
    }
    ctx->pc = 0x16CB44u;
    SET_GPR_U32(ctx, 31, 0x16CB4Cu);
    ctx->pc = 0x16CB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CB44u;
    // 0x16cb48: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x16CB44u, 0x16CB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CB4Cu;
label_16cb4c:
    // 0x16cb4c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_16cb50:
    if (ctx->pc == 0x16CB50u) {
        ctx->pc = 0x16CB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB4Cu;
        // 0x16cb50: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CB54u;
        goto label_16cb54;
    }
    ctx->pc = 0x16CB4Cu;
    {
        const bool branch_taken_0x16cb4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB4Cu;
        // 0x16cb50: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cb4c) {
            ctx->pc = 0x16CBA8u;
            goto label_16cba8;
        }
    }
    ctx->pc = 0x16CB54u;
label_16cb54:
    // 0x16cb54: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x16cb54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_16cb58:
    // 0x16cb58: 0x308f0001  andi        $t7, $a0, 0x1
    ctx->pc = 0x16cb58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_16cb5c:
    // 0x16cb5c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x16cb5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_16cb60:
    // 0x16cb60: 0x11e00038  beqz        $t7, . + 4 + (0x38 << 2)
label_16cb64:
    if (ctx->pc == 0x16CB64u) {
        ctx->pc = 0x16CB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB60u;
        // 0x16cb64: 0x47843  sra         $t7, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CB68u;
        goto label_16cb68;
    }
    ctx->pc = 0x16CB60u;
    {
        const bool branch_taken_0x16cb60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB60u;
        // 0x16cb64: 0x47843  sra         $t7, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cb60) {
            ctx->pc = 0x16CC44u;
            goto label_16cc44;
        }
    }
    ctx->pc = 0x16CB68u;
label_16cb68:
    // 0x16cb68: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x16cb68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_16cb6c:
    // 0x16cb6c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x16cb6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
label_16cb70:
    // 0x16cb70: 0xe7082  srl         $t6, $t6, 2
    ctx->pc = 0x16cb70u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 2));
label_16cb74:
    // 0x16cb74: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x16cb74u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16cb78:
    // 0x16cb78: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x16cb78u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
label_16cb7c:
    // 0x16cb7c: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x16cb7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
label_16cb80:
    // 0x16cb80: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x16cb80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_16cb84:
    // 0x16cb84: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x16cb84u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_16cb88:
    // 0x16cb88: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x16cb88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16cb8c:
    // 0x16cb8c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x16cb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_16cb90:
    // 0x16cb90: 0x1c0f809  jalr        $t6
label_16cb94:
    if (ctx->pc == 0x16CB94u) {
        ctx->pc = 0x16CB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB90u;
        // 0x16cb94: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CB98u;
        goto label_16cb98;
    }
    ctx->pc = 0x16CB90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x16CB98u);
        ctx->pc = 0x16CB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB90u;
        // 0x16cb94: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CB90u, 0x16CB98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16CB98u;
label_16cb98:
    // 0x16cb98: 0x52000004  beql        $s0, $zero, . + 4 + (0x4 << 2)
label_16cb9c:
    if (ctx->pc == 0x16CB9Cu) {
        ctx->pc = 0x16CB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB98u;
        // 0x16cb9c: 0x8e3000dc  lw          $s0, 0xDC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CBA0u;
        goto label_16cba0;
    }
    ctx->pc = 0x16CB98u;
    {
        const bool branch_taken_0x16cb98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x16cb98) {
            ctx->pc = 0x16CB9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16CB98u;
            // 0x16cb9c: 0x8e3000dc  lw          $s0, 0xDC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16CBACu;
            goto label_16cbac;
        }
    }
    ctx->pc = 0x16CBA0u;
label_16cba0:
    // 0x16cba0: 0x1260001d  beqz        $s3, . + 4 + (0x1D << 2)
label_16cba4:
    if (ctx->pc == 0x16CBA4u) {
        ctx->pc = 0x16CBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CBA0u;
        // 0x16cba4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CBA8u;
        goto label_16cba8;
    }
    ctx->pc = 0x16CBA0u;
    {
        const bool branch_taken_0x16cba0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CBA0u;
        // 0x16cba4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cba0) {
            ctx->pc = 0x16CC18u;
            goto label_16cc18;
        }
    }
    ctx->pc = 0x16CBA8u;
label_16cba8:
    // 0x16cba8: 0x8e3000dc  lw          $s0, 0xDC($s1)
    ctx->pc = 0x16cba8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
label_16cbac:
    // 0x16cbac: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x16cbacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_16cbb0:
    // 0x16cbb0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x16cbb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16cbb4:
    // 0x16cbb4: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x16cbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_16cbb8:
    // 0x16cbb8: 0x40f809  jalr        $v0
label_16cbbc:
    if (ctx->pc == 0x16CBBCu) {
        ctx->pc = 0x16CBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CBB8u;
        // 0x16cbbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CBC0u;
        goto label_16cbc0;
    }
    ctx->pc = 0x16CBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16CBC0u);
        ctx->pc = 0x16CBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CBB8u;
        // 0x16cbbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CBB8u, 0x16CBC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16CBC0u;
label_16cbc0:
    // 0x16cbc0: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_16cbc4:
    if (ctx->pc == 0x16CBC4u) {
        ctx->pc = 0x16CBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CBC0u;
        // 0x16cbc4: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CBC8u;
        goto label_16cbc8;
    }
    ctx->pc = 0x16CBC0u;
    {
        const bool branch_taken_0x16cbc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CBC0u;
        // 0x16cbc4: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cbc0) {
            ctx->pc = 0x16CC3Cu;
            goto label_16cc3c;
        }
    }
    ctx->pc = 0x16CBC8u;
label_16cbc8:
    // 0x16cbc8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x16cbc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16cbcc:
    // 0x16cbcc: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x16cbccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_16cbd0:
    // 0x16cbd0: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x16cbd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_16cbd4:
    // 0x16cbd4: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x16cbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
label_16cbd8:
    // 0x16cbd8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x16cbd8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_16cbdc:
    // 0x16cbdc: 0xac550004  sw          $s5, 0x4($v0)
    ctx->pc = 0x16cbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 21));
label_16cbe0:
    // 0x16cbe0: 0x25ef6818  addiu       $t7, $t7, 0x6818
    ctx->pc = 0x16cbe0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26648));
label_16cbe4:
    // 0x16cbe4: 0xa0530008  sb          $s3, 0x8($v0)
    ctx->pc = 0x16cbe4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 19));
label_16cbe8:
    // 0x16cbe8: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x16cbe8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_16cbec:
    // 0x16cbec: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x16cbecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_16cbf0:
    // 0x16cbf0: 0xac4e000c  sw          $t6, 0xC($v0)
    ctx->pc = 0x16cbf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 14));
label_16cbf4:
    // 0x16cbf4: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x16cbf4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_16cbf8:
    // 0x16cbf8: 0xac4f0010  sw          $t7, 0x10($v0)
    ctx->pc = 0x16cbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 15));
label_16cbfc:
    // 0x16cbfc: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x16cbfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_16cc00:
    // 0x16cc00: 0xac4e0014  sw          $t6, 0x14($v0)
    ctx->pc = 0x16cc00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 14));
label_16cc04:
    // 0x16cc04: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x16cc04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16cc08:
    // 0x16cc08: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x16cc08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
label_16cc0c:
    // 0x16cc0c: 0x1e0f809  jalr        $t7
label_16cc10:
    if (ctx->pc == 0x16CC10u) {
        ctx->pc = 0x16CC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CC0Cu;
        // 0x16cc10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CC14u;
        goto label_16cc14;
    }
    ctx->pc = 0x16CC0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16CC14u);
        ctx->pc = 0x16CC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CC0Cu;
        // 0x16cc10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CC0Cu, 0x16CC14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16CC14u;
label_16cc14:
    // 0x16cc14: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x16cc14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_16cc18:
    // 0x16cc18: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x16cc18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_16cc1c:
    // 0x16cc1c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x16cc1cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_16cc20:
    // 0x16cc20: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x16cc20u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_16cc24:
    // 0x16cc24: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x16cc24u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_16cc28:
    // 0x16cc28: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x16cc28u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_16cc2c:
    // 0x16cc2c: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x16cc2cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_16cc30:
    // 0x16cc30: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x16cc30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_16cc34:
    // 0x16cc34: 0x3e00008  jr          $ra
label_16cc38:
    if (ctx->pc == 0x16CC38u) {
        ctx->pc = 0x16CC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CC34u;
        // 0x16cc38: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CC3Cu;
        goto label_16cc3c;
    }
    ctx->pc = 0x16CC34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16CC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CC34u;
        // 0x16cc38: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CC34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16CC3Cu;
label_16cc3c:
    // 0x16cc3c: 0x1000fff1  b           . + 4 + (-0xF << 2)
label_16cc40:
    if (ctx->pc == 0x16CC40u) {
        ctx->pc = 0x16CC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CC3Cu;
        // 0x16cc40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CC44u;
        goto label_16cc44;
    }
    ctx->pc = 0x16CC3Cu;
    {
        const bool branch_taken_0x16cc3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CC3Cu;
        // 0x16cc40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cc3c) {
            ctx->pc = 0x16CC04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16cc04;
        }
    }
    ctx->pc = 0x16CC44u;
label_16cc44:
    // 0x16cc44: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
label_16cc48:
    if (ctx->pc == 0x16CC48u) {
        ctx->pc = 0x16CC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CC44u;
        // 0x16cc48: 0x8fae0000  lw          $t6, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CC4Cu;
        goto label_16cc4c;
    }
    ctx->pc = 0x16CC44u;
    {
        const bool branch_taken_0x16cc44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CC44u;
        // 0x16cc48: 0x8fae0000  lw          $t6, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cc44) {
            ctx->pc = 0x16CB84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16cb84;
        }
    }
    ctx->pc = 0x16CC4Cu;
label_16cc4c:
    // 0x16cc4c: 0x0  nop
    ctx->pc = 0x16cc4cu;
    // NOP
    ctx->pc = 0x16cc50u;
}
