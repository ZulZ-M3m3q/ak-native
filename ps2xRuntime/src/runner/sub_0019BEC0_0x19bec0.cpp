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

// Function: sub_0019BEC0
// Address: 0x19bec0 - 0x19bff8
void sub_0019BEC0_0x19bec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019BEC0_0x19bec0");
#endif

    switch (ctx->pc) {
        case 0x19bec0u: goto label_19bec0;
        case 0x19bec4u: goto label_19bec4;
        case 0x19bec8u: goto label_19bec8;
        case 0x19beccu: goto label_19becc;
        case 0x19bed0u: goto label_19bed0;
        case 0x19bed4u: goto label_19bed4;
        case 0x19bed8u: goto label_19bed8;
        case 0x19bedcu: goto label_19bedc;
        case 0x19bee0u: goto label_19bee0;
        case 0x19bee4u: goto label_19bee4;
        case 0x19bee8u: goto label_19bee8;
        case 0x19beecu: goto label_19beec;
        case 0x19bef0u: goto label_19bef0;
        case 0x19bef4u: goto label_19bef4;
        case 0x19bef8u: goto label_19bef8;
        case 0x19befcu: goto label_19befc;
        case 0x19bf00u: goto label_19bf00;
        case 0x19bf04u: goto label_19bf04;
        case 0x19bf08u: goto label_19bf08;
        case 0x19bf0cu: goto label_19bf0c;
        case 0x19bf10u: goto label_19bf10;
        case 0x19bf14u: goto label_19bf14;
        case 0x19bf18u: goto label_19bf18;
        case 0x19bf1cu: goto label_19bf1c;
        case 0x19bf20u: goto label_19bf20;
        case 0x19bf24u: goto label_19bf24;
        case 0x19bf28u: goto label_19bf28;
        case 0x19bf2cu: goto label_19bf2c;
        case 0x19bf30u: goto label_19bf30;
        case 0x19bf34u: goto label_19bf34;
        case 0x19bf38u: goto label_19bf38;
        case 0x19bf3cu: goto label_19bf3c;
        case 0x19bf40u: goto label_19bf40;
        case 0x19bf44u: goto label_19bf44;
        case 0x19bf48u: goto label_19bf48;
        case 0x19bf4cu: goto label_19bf4c;
        case 0x19bf50u: goto label_19bf50;
        case 0x19bf54u: goto label_19bf54;
        case 0x19bf58u: goto label_19bf58;
        case 0x19bf5cu: goto label_19bf5c;
        case 0x19bf60u: goto label_19bf60;
        case 0x19bf64u: goto label_19bf64;
        case 0x19bf68u: goto label_19bf68;
        case 0x19bf6cu: goto label_19bf6c;
        case 0x19bf70u: goto label_19bf70;
        case 0x19bf74u: goto label_19bf74;
        case 0x19bf78u: goto label_19bf78;
        case 0x19bf7cu: goto label_19bf7c;
        case 0x19bf80u: goto label_19bf80;
        case 0x19bf84u: goto label_19bf84;
        case 0x19bf88u: goto label_19bf88;
        case 0x19bf8cu: goto label_19bf8c;
        case 0x19bf90u: goto label_19bf90;
        case 0x19bf94u: goto label_19bf94;
        case 0x19bf98u: goto label_19bf98;
        case 0x19bf9cu: goto label_19bf9c;
        case 0x19bfa0u: goto label_19bfa0;
        case 0x19bfa4u: goto label_19bfa4;
        case 0x19bfa8u: goto label_19bfa8;
        case 0x19bfacu: goto label_19bfac;
        case 0x19bfb0u: goto label_19bfb0;
        case 0x19bfb4u: goto label_19bfb4;
        case 0x19bfb8u: goto label_19bfb8;
        case 0x19bfbcu: goto label_19bfbc;
        case 0x19bfc0u: goto label_19bfc0;
        case 0x19bfc4u: goto label_19bfc4;
        case 0x19bfc8u: goto label_19bfc8;
        case 0x19bfccu: goto label_19bfcc;
        case 0x19bfd0u: goto label_19bfd0;
        case 0x19bfd4u: goto label_19bfd4;
        case 0x19bfd8u: goto label_19bfd8;
        case 0x19bfdcu: goto label_19bfdc;
        case 0x19bfe0u: goto label_19bfe0;
        case 0x19bfe4u: goto label_19bfe4;
        case 0x19bfe8u: goto label_19bfe8;
        case 0x19bfecu: goto label_19bfec;
        case 0x19bff0u: goto label_19bff0;
        case 0x19bff4u: goto label_19bff4;
        default: break;
    }

    ctx->pc = 0x19bec0u;

label_19bec0:
    // 0x19bec0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19bec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_19bec4:
    // 0x19bec4: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x19bec4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
label_19bec8:
    // 0x19bec8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x19bec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_19becc:
    // 0x19becc: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x19beccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_19bed0:
    // 0x19bed0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x19bed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_19bed4:
    // 0x19bed4: 0x25d04580  addiu       $s0, $t6, 0x4580
    ctx->pc = 0x19bed4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 17792));
label_19bed8:
    // 0x19bed8: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x19bed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_19bedc:
    // 0x19bedc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19bedcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_19bee0:
    // 0x19bee0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19bee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_19bee4:
    // 0x19bee4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19bee4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19bee8:
    // 0x19bee8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x19bee8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_19beec:
    // 0x19beec: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19beecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_19bef0:
    // 0x19bef0: 0x4824e000  qmfc2.ni    $a0, $vf28
    ctx->pc = 0x19bef0u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[28]));
label_19bef4:
    // 0x19bef4: 0x79c34580  lq          $v1, 0x4580($t6)
    ctx->pc = 0x19bef4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 14), 17792)));
label_19bef8:
    // 0x19bef8: 0x708310a8  pceqw       $v0, $a0, $v1
    ctx->pc = 0x19bef8u;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
label_19befc:
    // 0x19befc: 0x4824e800  qmfc2.ni    $a0, $vf29
    ctx->pc = 0x19befcu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[29]));
label_19bf00:
    // 0x19bf00: 0x7a030010  lq          $v1, 0x10($s0)
    ctx->pc = 0x19bf00u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 16)));
label_19bf04:
    // 0x19bf04: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x19bf04u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
label_19bf08:
    // 0x19bf08: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x19bf08u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_19bf0c:
    // 0x19bf0c: 0x4824f000  qmfc2.ni    $a0, $vf30
    ctx->pc = 0x19bf0cu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[30]));
label_19bf10:
    // 0x19bf10: 0x7a030020  lq          $v1, 0x20($s0)
    ctx->pc = 0x19bf10u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 32)));
label_19bf14:
    // 0x19bf14: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x19bf14u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
label_19bf18:
    // 0x19bf18: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x19bf18u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_19bf1c:
    // 0x19bf1c: 0x4824f800  qmfc2.ni    $a0, $vf31
    ctx->pc = 0x19bf1cu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[31]));
label_19bf20:
    // 0x19bf20: 0x7a030030  lq          $v1, 0x30($s0)
    ctx->pc = 0x19bf20u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 48)));
label_19bf24:
    // 0x19bf24: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x19bf24u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
label_19bf28:
    // 0x19bf28: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x19bf28u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_19bf2c:
    // 0x19bf2c: 0x704215c8  ppach       $v0, $v0, $v0
    ctx->pc = 0x19bf2cu;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
label_19bf30:
    // 0x19bf30: 0x70427ec8  ppacb       $t7, $v0, $v0
    ctx->pc = 0x19bf30u;
    SET_GPR_VEC(ctx, 15, PS2_PPACB(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
label_19bf34:
    // 0x19bf34: 0xf7827  nor         $t7, $zero, $t7
    ctx->pc = 0x19bf34u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 15)));
label_19bf38:
    // 0x19bf38: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
label_19bf3c:
    if (ctx->pc == 0x19BF3Cu) {
        ctx->pc = 0x19BF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BF38u;
        // 0x19bf3c: 0x260d00b0  addiu       $t5, $s0, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BF40u;
        goto label_19bf40;
    }
    ctx->pc = 0x19BF38u;
    {
        const bool branch_taken_0x19bf38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BF38u;
        // 0x19bf3c: 0x260d00b0  addiu       $t5, $s0, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bf38) {
            ctx->pc = 0x19BF6Cu;
            goto label_19bf6c;
        }
    }
    ctx->pc = 0x19BF40u;
label_19bf40:
    // 0x19bf40: 0xf9dc4580  sqc2        $vf28, 0x4580($t6)
    ctx->pc = 0x19bf40u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 17792), _mm_castps_si128(ctx->vu0_vf[28]));
label_19bf44:
    // 0x19bf44: 0xfa1d0010  sqc2        $vf29, 0x10($s0)
    ctx->pc = 0x19bf44u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[29]));
label_19bf48:
    // 0x19bf48: 0xfa1e0020  sqc2        $vf30, 0x20($s0)
    ctx->pc = 0x19bf48u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[30]));
label_19bf4c:
    // 0x19bf4c: 0xfa1f0030  sqc2        $vf31, 0x30($s0)
    ctx->pc = 0x19bf4cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), _mm_castps_si128(ctx->vu0_vf[31]));
label_19bf50:
    // 0x19bf50: 0xc0660f0  jal         func_1983C0
label_19bf54:
    if (ctx->pc == 0x19BF54u) {
        ctx->pc = 0x19BF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BF50u;
        // 0x19bf54: 0x26040068  addiu       $a0, $s0, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BF58u;
        goto label_19bf58;
    }
    ctx->pc = 0x19BF50u;
    SET_GPR_U32(ctx, 31, 0x19BF58u);
    ctx->pc = 0x19BF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BF50u;
    // 0x19bf54: 0x26040068  addiu       $a0, $s0, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1983C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1983C0u, 0x19BF50u, 0x19BF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BF58u;
label_19bf58:
    // 0x19bf58: 0x260e0040  addiu       $t6, $s0, 0x40
    ctx->pc = 0x19bf58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_19bf5c:
    // 0x19bf5c: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x19bf5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_19bf60:
    // 0x19bf60: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x19bf60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
label_19bf64:
    // 0x19bf64: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x19bf64u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
label_19bf68:
    // 0x19bf68: 0x260d00b0  addiu       $t5, $s0, 0xB0
    ctx->pc = 0x19bf68u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
label_19bf6c:
    // 0x19bf6c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19bf6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19bf70:
    // 0x19bf70: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x19bf70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_19bf74:
    // 0x19bf74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19bf74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19bf78:
    // 0x19bf78: 0x35ef0003  ori         $t7, $t7, 0x3
    ctx->pc = 0x19bf78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)3);
label_19bf7c:
    // 0x19bf7c: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x19bf7cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
label_19bf80:
    // 0x19bf80: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x19bf80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_19bf84:
    // 0x19bf84: 0x8dc2000c  lw          $v0, 0xC($t6)
    ctx->pc = 0x19bf84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_19bf88:
    // 0x19bf88: 0x40f809  jalr        $v0
label_19bf8c:
    if (ctx->pc == 0x19BF8Cu) {
        ctx->pc = 0x19BF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BF88u;
        // 0x19bf8c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BF90u;
        goto label_19bf90;
    }
    ctx->pc = 0x19BF88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19BF90u);
        ctx->pc = 0x19BF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BF88u;
        // 0x19bf8c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BF88u, 0x19BF90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19BF90u;
label_19bf90:
    // 0x19bf90: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x19bf90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_19bf94:
    // 0x19bf94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19bf94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19bf98:
    // 0x19bf98: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19bf98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19bf9c:
    // 0x19bf9c: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x19bf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_19bfa0:
    // 0x19bfa0: 0x40f809  jalr        $v0
label_19bfa4:
    if (ctx->pc == 0x19BFA4u) {
        ctx->pc = 0x19BFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BFA0u;
        // 0x19bfa4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BFA8u;
        goto label_19bfa8;
    }
    ctx->pc = 0x19BFA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19BFA8u);
        ctx->pc = 0x19BFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BFA0u;
        // 0x19bfa4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BFA0u, 0x19BFA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19BFA8u;
label_19bfa8:
    // 0x19bfa8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19bfa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19bfac:
    // 0x19bfac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19bfacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_19bfb0:
    // 0x19bfb0: 0xc066ffe  jal         func_19BFF8
label_19bfb4:
    if (ctx->pc == 0x19BFB4u) {
        ctx->pc = 0x19BFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BFB0u;
        // 0x19bfb4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BFB8u;
        goto label_19bfb8;
    }
    ctx->pc = 0x19BFB0u;
    SET_GPR_U32(ctx, 31, 0x19BFB8u);
    ctx->pc = 0x19BFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BFB0u;
    // 0x19bfb4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BFF8u, 0x19BFB0u, 0x19BFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BFB8u;
label_19bfb8:
    // 0x19bfb8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x19bfb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_19bfbc:
    // 0x19bfbc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19bfbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19bfc0:
    // 0x19bfc0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19bfc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_19bfc4:
    // 0x19bfc4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x19bfc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19bfc8:
    // 0x19bfc8: 0xc06f172  jal         func_1BC5C8
label_19bfcc:
    if (ctx->pc == 0x19BFCCu) {
        ctx->pc = 0x19BFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BFC8u;
        // 0x19bfcc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BFD0u;
        goto label_19bfd0;
    }
    ctx->pc = 0x19BFC8u;
    SET_GPR_U32(ctx, 31, 0x19BFD0u);
    ctx->pc = 0x19BFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BFC8u;
    // 0x19bfcc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC5C8u, 0x19BFC8u, 0x19BFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BFD0u;
label_19bfd0:
    // 0x19bfd0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19bfd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19bfd4:
    // 0x19bfd4: 0xc06f162  jal         func_1BC588
label_19bfd8:
    if (ctx->pc == 0x19BFD8u) {
        ctx->pc = 0x19BFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BFD4u;
        // 0x19bfd8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BFDCu;
        goto label_19bfdc;
    }
    ctx->pc = 0x19BFD4u;
    SET_GPR_U32(ctx, 31, 0x19BFDCu);
    ctx->pc = 0x19BFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BFD4u;
    // 0x19bfd8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC588u, 0x19BFD4u, 0x19BFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BFDCu;
label_19bfdc:
    // 0x19bfdc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x19bfdcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19bfe0:
    // 0x19bfe0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x19bfe0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_19bfe4:
    // 0x19bfe4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x19bfe4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_19bfe8:
    // 0x19bfe8: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x19bfe8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_19bfec:
    // 0x19bfec: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19bfecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_19bff0:
    // 0x19bff0: 0x3e00008  jr          $ra
label_19bff4:
    if (ctx->pc == 0x19BFF4u) {
        ctx->pc = 0x19BFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BFF0u;
        // 0x19bff4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BFF8u;
        goto label_fallthrough_0x19bff0;
    }
    ctx->pc = 0x19BFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19BFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BFF0u;
        // 0x19bff4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x19bff0:
    ctx->pc = 0x19BFF8u;
}
