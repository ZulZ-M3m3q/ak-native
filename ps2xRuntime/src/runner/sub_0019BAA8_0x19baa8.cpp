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

// Function: sub_0019BAA8
// Address: 0x19baa8 - 0x19bbe0
void sub_0019BAA8_0x19baa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019BAA8_0x19baa8");
#endif

    switch (ctx->pc) {
        case 0x19baa8u: goto label_19baa8;
        case 0x19baacu: goto label_19baac;
        case 0x19bab0u: goto label_19bab0;
        case 0x19bab4u: goto label_19bab4;
        case 0x19bab8u: goto label_19bab8;
        case 0x19babcu: goto label_19babc;
        case 0x19bac0u: goto label_19bac0;
        case 0x19bac4u: goto label_19bac4;
        case 0x19bac8u: goto label_19bac8;
        case 0x19baccu: goto label_19bacc;
        case 0x19bad0u: goto label_19bad0;
        case 0x19bad4u: goto label_19bad4;
        case 0x19bad8u: goto label_19bad8;
        case 0x19badcu: goto label_19badc;
        case 0x19bae0u: goto label_19bae0;
        case 0x19bae4u: goto label_19bae4;
        case 0x19bae8u: goto label_19bae8;
        case 0x19baecu: goto label_19baec;
        case 0x19baf0u: goto label_19baf0;
        case 0x19baf4u: goto label_19baf4;
        case 0x19baf8u: goto label_19baf8;
        case 0x19bafcu: goto label_19bafc;
        case 0x19bb00u: goto label_19bb00;
        case 0x19bb04u: goto label_19bb04;
        case 0x19bb08u: goto label_19bb08;
        case 0x19bb0cu: goto label_19bb0c;
        case 0x19bb10u: goto label_19bb10;
        case 0x19bb14u: goto label_19bb14;
        case 0x19bb18u: goto label_19bb18;
        case 0x19bb1cu: goto label_19bb1c;
        case 0x19bb20u: goto label_19bb20;
        case 0x19bb24u: goto label_19bb24;
        case 0x19bb28u: goto label_19bb28;
        case 0x19bb2cu: goto label_19bb2c;
        case 0x19bb30u: goto label_19bb30;
        case 0x19bb34u: goto label_19bb34;
        case 0x19bb38u: goto label_19bb38;
        case 0x19bb3cu: goto label_19bb3c;
        case 0x19bb40u: goto label_19bb40;
        case 0x19bb44u: goto label_19bb44;
        case 0x19bb48u: goto label_19bb48;
        case 0x19bb4cu: goto label_19bb4c;
        case 0x19bb50u: goto label_19bb50;
        case 0x19bb54u: goto label_19bb54;
        case 0x19bb58u: goto label_19bb58;
        case 0x19bb5cu: goto label_19bb5c;
        case 0x19bb60u: goto label_19bb60;
        case 0x19bb64u: goto label_19bb64;
        case 0x19bb68u: goto label_19bb68;
        case 0x19bb6cu: goto label_19bb6c;
        case 0x19bb70u: goto label_19bb70;
        case 0x19bb74u: goto label_19bb74;
        case 0x19bb78u: goto label_19bb78;
        case 0x19bb7cu: goto label_19bb7c;
        case 0x19bb80u: goto label_19bb80;
        case 0x19bb84u: goto label_19bb84;
        case 0x19bb88u: goto label_19bb88;
        case 0x19bb8cu: goto label_19bb8c;
        case 0x19bb90u: goto label_19bb90;
        case 0x19bb94u: goto label_19bb94;
        case 0x19bb98u: goto label_19bb98;
        case 0x19bb9cu: goto label_19bb9c;
        case 0x19bba0u: goto label_19bba0;
        case 0x19bba4u: goto label_19bba4;
        case 0x19bba8u: goto label_19bba8;
        case 0x19bbacu: goto label_19bbac;
        case 0x19bbb0u: goto label_19bbb0;
        case 0x19bbb4u: goto label_19bbb4;
        case 0x19bbb8u: goto label_19bbb8;
        case 0x19bbbcu: goto label_19bbbc;
        case 0x19bbc0u: goto label_19bbc0;
        case 0x19bbc4u: goto label_19bbc4;
        case 0x19bbc8u: goto label_19bbc8;
        case 0x19bbccu: goto label_19bbcc;
        case 0x19bbd0u: goto label_19bbd0;
        case 0x19bbd4u: goto label_19bbd4;
        case 0x19bbd8u: goto label_19bbd8;
        case 0x19bbdcu: goto label_19bbdc;
        default: break;
    }

    ctx->pc = 0x19baa8u;

label_19baa8:
    // 0x19baa8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19baa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_19baac:
    // 0x19baac: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x19baacu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
label_19bab0:
    // 0x19bab0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x19bab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_19bab4:
    // 0x19bab4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x19bab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_19bab8:
    // 0x19bab8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x19bab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_19babc:
    // 0x19babc: 0x25d04580  addiu       $s0, $t6, 0x4580
    ctx->pc = 0x19babcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 17792));
label_19bac0:
    // 0x19bac0: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x19bac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_19bac4:
    // 0x19bac4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19bac4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_19bac8:
    // 0x19bac8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19bac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_19bacc:
    // 0x19bacc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19baccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19bad0:
    // 0x19bad0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x19bad0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_19bad4:
    // 0x19bad4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19bad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_19bad8:
    // 0x19bad8: 0x4824e000  qmfc2.ni    $a0, $vf28
    ctx->pc = 0x19bad8u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[28]));
label_19badc:
    // 0x19badc: 0x79c34580  lq          $v1, 0x4580($t6)
    ctx->pc = 0x19badcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 14), 17792)));
label_19bae0:
    // 0x19bae0: 0x708310a8  pceqw       $v0, $a0, $v1
    ctx->pc = 0x19bae0u;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
label_19bae4:
    // 0x19bae4: 0x4824e800  qmfc2.ni    $a0, $vf29
    ctx->pc = 0x19bae4u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[29]));
label_19bae8:
    // 0x19bae8: 0x7a030010  lq          $v1, 0x10($s0)
    ctx->pc = 0x19bae8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 16)));
label_19baec:
    // 0x19baec: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x19baecu;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
label_19baf0:
    // 0x19baf0: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x19baf0u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_19baf4:
    // 0x19baf4: 0x4824f000  qmfc2.ni    $a0, $vf30
    ctx->pc = 0x19baf4u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[30]));
label_19baf8:
    // 0x19baf8: 0x7a030020  lq          $v1, 0x20($s0)
    ctx->pc = 0x19baf8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 32)));
label_19bafc:
    // 0x19bafc: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x19bafcu;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
label_19bb00:
    // 0x19bb00: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x19bb00u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_19bb04:
    // 0x19bb04: 0x4824f800  qmfc2.ni    $a0, $vf31
    ctx->pc = 0x19bb04u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[31]));
label_19bb08:
    // 0x19bb08: 0x7a030030  lq          $v1, 0x30($s0)
    ctx->pc = 0x19bb08u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 48)));
label_19bb0c:
    // 0x19bb0c: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x19bb0cu;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
label_19bb10:
    // 0x19bb10: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x19bb10u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_19bb14:
    // 0x19bb14: 0x704215c8  ppach       $v0, $v0, $v0
    ctx->pc = 0x19bb14u;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
label_19bb18:
    // 0x19bb18: 0x70427ec8  ppacb       $t7, $v0, $v0
    ctx->pc = 0x19bb18u;
    SET_GPR_VEC(ctx, 15, PS2_PPACB(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
label_19bb1c:
    // 0x19bb1c: 0xf7827  nor         $t7, $zero, $t7
    ctx->pc = 0x19bb1cu;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 15)));
label_19bb20:
    // 0x19bb20: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
label_19bb24:
    if (ctx->pc == 0x19BB24u) {
        ctx->pc = 0x19BB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BB20u;
        // 0x19bb24: 0x260d00b0  addiu       $t5, $s0, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BB28u;
        goto label_19bb28;
    }
    ctx->pc = 0x19BB20u;
    {
        const bool branch_taken_0x19bb20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BB20u;
        // 0x19bb24: 0x260d00b0  addiu       $t5, $s0, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bb20) {
            ctx->pc = 0x19BB54u;
            goto label_19bb54;
        }
    }
    ctx->pc = 0x19BB28u;
label_19bb28:
    // 0x19bb28: 0xf9dc4580  sqc2        $vf28, 0x4580($t6)
    ctx->pc = 0x19bb28u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 17792), _mm_castps_si128(ctx->vu0_vf[28]));
label_19bb2c:
    // 0x19bb2c: 0xfa1d0010  sqc2        $vf29, 0x10($s0)
    ctx->pc = 0x19bb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[29]));
label_19bb30:
    // 0x19bb30: 0xfa1e0020  sqc2        $vf30, 0x20($s0)
    ctx->pc = 0x19bb30u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[30]));
label_19bb34:
    // 0x19bb34: 0xfa1f0030  sqc2        $vf31, 0x30($s0)
    ctx->pc = 0x19bb34u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), _mm_castps_si128(ctx->vu0_vf[31]));
label_19bb38:
    // 0x19bb38: 0xc0660f0  jal         func_1983C0
label_19bb3c:
    if (ctx->pc == 0x19BB3Cu) {
        ctx->pc = 0x19BB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BB38u;
        // 0x19bb3c: 0x26040068  addiu       $a0, $s0, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BB40u;
        goto label_19bb40;
    }
    ctx->pc = 0x19BB38u;
    SET_GPR_U32(ctx, 31, 0x19BB40u);
    ctx->pc = 0x19BB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BB38u;
    // 0x19bb3c: 0x26040068  addiu       $a0, $s0, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1983C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1983C0u, 0x19BB38u, 0x19BB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BB40u;
label_19bb40:
    // 0x19bb40: 0x260e0040  addiu       $t6, $s0, 0x40
    ctx->pc = 0x19bb40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_19bb44:
    // 0x19bb44: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x19bb44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_19bb48:
    // 0x19bb48: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x19bb48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
label_19bb4c:
    // 0x19bb4c: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x19bb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
label_19bb50:
    // 0x19bb50: 0x260d00b0  addiu       $t5, $s0, 0xB0
    ctx->pc = 0x19bb50u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
label_19bb54:
    // 0x19bb54: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19bb54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19bb58:
    // 0x19bb58: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x19bb58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_19bb5c:
    // 0x19bb5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19bb5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19bb60:
    // 0x19bb60: 0x35ef0003  ori         $t7, $t7, 0x3
    ctx->pc = 0x19bb60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)3);
label_19bb64:
    // 0x19bb64: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x19bb64u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
label_19bb68:
    // 0x19bb68: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x19bb68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_19bb6c:
    // 0x19bb6c: 0x8dc2000c  lw          $v0, 0xC($t6)
    ctx->pc = 0x19bb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_19bb70:
    // 0x19bb70: 0x40f809  jalr        $v0
label_19bb74:
    if (ctx->pc == 0x19BB74u) {
        ctx->pc = 0x19BB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BB70u;
        // 0x19bb74: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BB78u;
        goto label_19bb78;
    }
    ctx->pc = 0x19BB70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19BB78u);
        ctx->pc = 0x19BB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BB70u;
        // 0x19bb74: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BB70u, 0x19BB78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19BB78u;
label_19bb78:
    // 0x19bb78: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x19bb78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_19bb7c:
    // 0x19bb7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19bb7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19bb80:
    // 0x19bb80: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19bb80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_19bb84:
    // 0x19bb84: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x19bb84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_19bb88:
    // 0x19bb88: 0x40f809  jalr        $v0
label_19bb8c:
    if (ctx->pc == 0x19BB8Cu) {
        ctx->pc = 0x19BB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BB88u;
        // 0x19bb8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BB90u;
        goto label_19bb90;
    }
    ctx->pc = 0x19BB88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19BB90u);
        ctx->pc = 0x19BB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BB88u;
        // 0x19bb8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BB88u, 0x19BB90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19BB90u;
label_19bb90:
    // 0x19bb90: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19bb90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19bb94:
    // 0x19bb94: 0x26650010  addiu       $a1, $s3, 0x10
    ctx->pc = 0x19bb94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_19bb98:
    // 0x19bb98: 0xc066ef8  jal         func_19BBE0
label_19bb9c:
    if (ctx->pc == 0x19BB9Cu) {
        ctx->pc = 0x19BB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BB98u;
        // 0x19bb9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BBA0u;
        goto label_19bba0;
    }
    ctx->pc = 0x19BB98u;
    SET_GPR_U32(ctx, 31, 0x19BBA0u);
    ctx->pc = 0x19BB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BB98u;
    // 0x19bb9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BBE0u, 0x19BB98u, 0x19BBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BBA0u;
label_19bba0:
    // 0x19bba0: 0x8e670040  lw          $a3, 0x40($s3)
    ctx->pc = 0x19bba0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
label_19bba4:
    // 0x19bba4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x19bba4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19bba8:
    // 0x19bba8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19bba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19bbac:
    // 0x19bbac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19bbacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19bbb0:
    // 0x19bbb0: 0xc06f172  jal         func_1BC5C8
label_19bbb4:
    if (ctx->pc == 0x19BBB4u) {
        ctx->pc = 0x19BBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BBB0u;
        // 0x19bbb4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BBB8u;
        goto label_19bbb8;
    }
    ctx->pc = 0x19BBB0u;
    SET_GPR_U32(ctx, 31, 0x19BBB8u);
    ctx->pc = 0x19BBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BBB0u;
    // 0x19bbb4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC5C8u, 0x19BBB0u, 0x19BBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BBB8u;
label_19bbb8:
    // 0x19bbb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19bbb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19bbbc:
    // 0x19bbbc: 0xc06f162  jal         func_1BC588
label_19bbc0:
    if (ctx->pc == 0x19BBC0u) {
        ctx->pc = 0x19BBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BBBCu;
        // 0x19bbc0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BBC4u;
        goto label_19bbc4;
    }
    ctx->pc = 0x19BBBCu;
    SET_GPR_U32(ctx, 31, 0x19BBC4u);
    ctx->pc = 0x19BBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BBBCu;
    // 0x19bbc0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC588u, 0x19BBBCu, 0x19BBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BBC4u;
label_19bbc4:
    // 0x19bbc4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x19bbc4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19bbc8:
    // 0x19bbc8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x19bbc8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_19bbcc:
    // 0x19bbcc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x19bbccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_19bbd0:
    // 0x19bbd0: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x19bbd0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_19bbd4:
    // 0x19bbd4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19bbd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_19bbd8:
    // 0x19bbd8: 0x3e00008  jr          $ra
label_19bbdc:
    if (ctx->pc == 0x19BBDCu) {
        ctx->pc = 0x19BBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BBD8u;
        // 0x19bbdc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BBE0u;
        goto label_fallthrough_0x19bbd8;
    }
    ctx->pc = 0x19BBD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19BBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BBD8u;
        // 0x19bbdc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BBD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x19bbd8:
    ctx->pc = 0x19BBE0u;
}
