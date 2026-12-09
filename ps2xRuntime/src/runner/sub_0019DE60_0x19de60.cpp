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

// Function: sub_0019DE60
// Address: 0x19de60 - 0x19e020
void sub_0019DE60_0x19de60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019DE60_0x19de60");
#endif

    switch (ctx->pc) {
        case 0x19de60u: goto label_19de60;
        case 0x19de64u: goto label_19de64;
        case 0x19de68u: goto label_19de68;
        case 0x19de6cu: goto label_19de6c;
        case 0x19de70u: goto label_19de70;
        case 0x19de74u: goto label_19de74;
        case 0x19de78u: goto label_19de78;
        case 0x19de7cu: goto label_19de7c;
        case 0x19de80u: goto label_19de80;
        case 0x19de84u: goto label_19de84;
        case 0x19de88u: goto label_19de88;
        case 0x19de8cu: goto label_19de8c;
        case 0x19de90u: goto label_19de90;
        case 0x19de94u: goto label_19de94;
        case 0x19de98u: goto label_19de98;
        case 0x19de9cu: goto label_19de9c;
        case 0x19dea0u: goto label_19dea0;
        case 0x19dea4u: goto label_19dea4;
        case 0x19dea8u: goto label_19dea8;
        case 0x19deacu: goto label_19deac;
        case 0x19deb0u: goto label_19deb0;
        case 0x19deb4u: goto label_19deb4;
        case 0x19deb8u: goto label_19deb8;
        case 0x19debcu: goto label_19debc;
        case 0x19dec0u: goto label_19dec0;
        case 0x19dec4u: goto label_19dec4;
        case 0x19dec8u: goto label_19dec8;
        case 0x19deccu: goto label_19decc;
        case 0x19ded0u: goto label_19ded0;
        case 0x19ded4u: goto label_19ded4;
        case 0x19ded8u: goto label_19ded8;
        case 0x19dedcu: goto label_19dedc;
        case 0x19dee0u: goto label_19dee0;
        case 0x19dee4u: goto label_19dee4;
        case 0x19dee8u: goto label_19dee8;
        case 0x19deecu: goto label_19deec;
        case 0x19def0u: goto label_19def0;
        case 0x19def4u: goto label_19def4;
        case 0x19def8u: goto label_19def8;
        case 0x19defcu: goto label_19defc;
        case 0x19df00u: goto label_19df00;
        case 0x19df04u: goto label_19df04;
        case 0x19df08u: goto label_19df08;
        case 0x19df0cu: goto label_19df0c;
        case 0x19df10u: goto label_19df10;
        case 0x19df14u: goto label_19df14;
        case 0x19df18u: goto label_19df18;
        case 0x19df1cu: goto label_19df1c;
        case 0x19df20u: goto label_19df20;
        case 0x19df24u: goto label_19df24;
        case 0x19df28u: goto label_19df28;
        case 0x19df2cu: goto label_19df2c;
        case 0x19df30u: goto label_19df30;
        case 0x19df34u: goto label_19df34;
        case 0x19df38u: goto label_19df38;
        case 0x19df3cu: goto label_19df3c;
        case 0x19df40u: goto label_19df40;
        case 0x19df44u: goto label_19df44;
        case 0x19df48u: goto label_19df48;
        case 0x19df4cu: goto label_19df4c;
        case 0x19df50u: goto label_19df50;
        case 0x19df54u: goto label_19df54;
        case 0x19df58u: goto label_19df58;
        case 0x19df5cu: goto label_19df5c;
        case 0x19df60u: goto label_19df60;
        case 0x19df64u: goto label_19df64;
        case 0x19df68u: goto label_19df68;
        case 0x19df6cu: goto label_19df6c;
        case 0x19df70u: goto label_19df70;
        case 0x19df74u: goto label_19df74;
        case 0x19df78u: goto label_19df78;
        case 0x19df7cu: goto label_19df7c;
        case 0x19df80u: goto label_19df80;
        case 0x19df84u: goto label_19df84;
        case 0x19df88u: goto label_19df88;
        case 0x19df8cu: goto label_19df8c;
        case 0x19df90u: goto label_19df90;
        case 0x19df94u: goto label_19df94;
        case 0x19df98u: goto label_19df98;
        case 0x19df9cu: goto label_19df9c;
        case 0x19dfa0u: goto label_19dfa0;
        case 0x19dfa4u: goto label_19dfa4;
        case 0x19dfa8u: goto label_19dfa8;
        case 0x19dfacu: goto label_19dfac;
        case 0x19dfb0u: goto label_19dfb0;
        case 0x19dfb4u: goto label_19dfb4;
        case 0x19dfb8u: goto label_19dfb8;
        case 0x19dfbcu: goto label_19dfbc;
        case 0x19dfc0u: goto label_19dfc0;
        case 0x19dfc4u: goto label_19dfc4;
        case 0x19dfc8u: goto label_19dfc8;
        case 0x19dfccu: goto label_19dfcc;
        case 0x19dfd0u: goto label_19dfd0;
        case 0x19dfd4u: goto label_19dfd4;
        case 0x19dfd8u: goto label_19dfd8;
        case 0x19dfdcu: goto label_19dfdc;
        case 0x19dfe0u: goto label_19dfe0;
        case 0x19dfe4u: goto label_19dfe4;
        case 0x19dfe8u: goto label_19dfe8;
        case 0x19dfecu: goto label_19dfec;
        case 0x19dff0u: goto label_19dff0;
        case 0x19dff4u: goto label_19dff4;
        case 0x19dff8u: goto label_19dff8;
        case 0x19dffcu: goto label_19dffc;
        case 0x19e000u: goto label_19e000;
        case 0x19e004u: goto label_19e004;
        case 0x19e008u: goto label_19e008;
        case 0x19e00cu: goto label_19e00c;
        case 0x19e010u: goto label_19e010;
        case 0x19e014u: goto label_19e014;
        case 0x19e018u: goto label_19e018;
        case 0x19e01cu: goto label_19e01c;
        default: break;
    }

    ctx->pc = 0x19de60u;

label_19de60:
    // 0x19de60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19de60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_19de64:
    // 0x19de64: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x19de64u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
label_19de68:
    // 0x19de68: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x19de68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_19de6c:
    // 0x19de6c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x19de6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_19de70:
    // 0x19de70: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x19de70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_19de74:
    // 0x19de74: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x19de74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_19de78:
    // 0x19de78: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x19de78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_19de7c:
    // 0x19de7c: 0x25d14580  addiu       $s1, $t6, 0x4580
    ctx->pc = 0x19de7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 17792));
label_19de80:
    // 0x19de80: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19de80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_19de84:
    // 0x19de84: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19de84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19de88:
    // 0x19de88: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x19de88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_19de8c:
    // 0x19de8c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19de8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_19de90:
    // 0x19de90: 0x4824e000  qmfc2.ni    $a0, $vf28
    ctx->pc = 0x19de90u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[28]));
label_19de94:
    // 0x19de94: 0x79c34580  lq          $v1, 0x4580($t6)
    ctx->pc = 0x19de94u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 14), 17792)));
label_19de98:
    // 0x19de98: 0x708310a8  pceqw       $v0, $a0, $v1
    ctx->pc = 0x19de98u;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
label_19de9c:
    // 0x19de9c: 0x4824e800  qmfc2.ni    $a0, $vf29
    ctx->pc = 0x19de9cu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[29]));
label_19dea0:
    // 0x19dea0: 0x7a230010  lq          $v1, 0x10($s1)
    ctx->pc = 0x19dea0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 16)));
label_19dea4:
    // 0x19dea4: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x19dea4u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
label_19dea8:
    // 0x19dea8: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x19dea8u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_19deac:
    // 0x19deac: 0x4824f000  qmfc2.ni    $a0, $vf30
    ctx->pc = 0x19deacu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[30]));
label_19deb0:
    // 0x19deb0: 0x7a230020  lq          $v1, 0x20($s1)
    ctx->pc = 0x19deb0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 32)));
label_19deb4:
    // 0x19deb4: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x19deb4u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
label_19deb8:
    // 0x19deb8: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x19deb8u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_19debc:
    // 0x19debc: 0x4824f800  qmfc2.ni    $a0, $vf31
    ctx->pc = 0x19debcu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[31]));
label_19dec0:
    // 0x19dec0: 0x7a230030  lq          $v1, 0x30($s1)
    ctx->pc = 0x19dec0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 48)));
label_19dec4:
    // 0x19dec4: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x19dec4u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
label_19dec8:
    // 0x19dec8: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x19dec8u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_19decc:
    // 0x19decc: 0x704215c8  ppach       $v0, $v0, $v0
    ctx->pc = 0x19deccu;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
label_19ded0:
    // 0x19ded0: 0x70427ec8  ppacb       $t7, $v0, $v0
    ctx->pc = 0x19ded0u;
    SET_GPR_VEC(ctx, 15, PS2_PPACB(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
label_19ded4:
    // 0x19ded4: 0xf7827  nor         $t7, $zero, $t7
    ctx->pc = 0x19ded4u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 15)));
label_19ded8:
    // 0x19ded8: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
label_19dedc:
    if (ctx->pc == 0x19DEDCu) {
        ctx->pc = 0x19DEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DED8u;
        // 0x19dedc: 0x262d00b0  addiu       $t5, $s1, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 17), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DEE0u;
        goto label_19dee0;
    }
    ctx->pc = 0x19DED8u;
    {
        const bool branch_taken_0x19ded8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DED8u;
        // 0x19dedc: 0x262d00b0  addiu       $t5, $s1, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 17), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ded8) {
            ctx->pc = 0x19DF0Cu;
            goto label_19df0c;
        }
    }
    ctx->pc = 0x19DEE0u;
label_19dee0:
    // 0x19dee0: 0xf9dc4580  sqc2        $vf28, 0x4580($t6)
    ctx->pc = 0x19dee0u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 17792), _mm_castps_si128(ctx->vu0_vf[28]));
label_19dee4:
    // 0x19dee4: 0xfa3d0010  sqc2        $vf29, 0x10($s1)
    ctx->pc = 0x19dee4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), _mm_castps_si128(ctx->vu0_vf[29]));
label_19dee8:
    // 0x19dee8: 0xfa3e0020  sqc2        $vf30, 0x20($s1)
    ctx->pc = 0x19dee8u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), _mm_castps_si128(ctx->vu0_vf[30]));
label_19deec:
    // 0x19deec: 0xfa3f0030  sqc2        $vf31, 0x30($s1)
    ctx->pc = 0x19deecu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), _mm_castps_si128(ctx->vu0_vf[31]));
label_19def0:
    // 0x19def0: 0xc0660f0  jal         func_1983C0
label_19def4:
    if (ctx->pc == 0x19DEF4u) {
        ctx->pc = 0x19DEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DEF0u;
        // 0x19def4: 0x26240068  addiu       $a0, $s1, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DEF8u;
        goto label_19def8;
    }
    ctx->pc = 0x19DEF0u;
    SET_GPR_U32(ctx, 31, 0x19DEF8u);
    ctx->pc = 0x19DEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DEF0u;
    // 0x19def4: 0x26240068  addiu       $a0, $s1, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1983C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1983C0u, 0x19DEF0u, 0x19DEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DEF8u;
label_19def8:
    // 0x19def8: 0x262e0040  addiu       $t6, $s1, 0x40
    ctx->pc = 0x19def8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
label_19defc:
    // 0x19defc: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x19defcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_19df00:
    // 0x19df00: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x19df00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
label_19df04:
    // 0x19df04: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x19df04u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
label_19df08:
    // 0x19df08: 0x262d00b0  addiu       $t5, $s1, 0xB0
    ctx->pc = 0x19df08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 17), 176));
label_19df0c:
    // 0x19df0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19df0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19df10:
    // 0x19df10: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x19df10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_19df14:
    // 0x19df14: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19df14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19df18:
    // 0x19df18: 0x35ef0003  ori         $t7, $t7, 0x3
    ctx->pc = 0x19df18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)3);
label_19df1c:
    // 0x19df1c: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x19df1cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
label_19df20:
    // 0x19df20: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x19df20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_19df24:
    // 0x19df24: 0x8dc2000c  lw          $v0, 0xC($t6)
    ctx->pc = 0x19df24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_19df28:
    // 0x19df28: 0x40f809  jalr        $v0
label_19df2c:
    if (ctx->pc == 0x19DF2Cu) {
        ctx->pc = 0x19DF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF28u;
        // 0x19df2c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DF30u;
        goto label_19df30;
    }
    ctx->pc = 0x19DF28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19DF30u);
        ctx->pc = 0x19DF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF28u;
        // 0x19df2c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DF28u, 0x19DF30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19DF30u;
label_19df30:
    // 0x19df30: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x19df30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_19df34:
    // 0x19df34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19df34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19df38:
    // 0x19df38: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x19df38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_19df3c:
    // 0x19df3c: 0x40f809  jalr        $v0
label_19df40:
    if (ctx->pc == 0x19DF40u) {
        ctx->pc = 0x19DF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF3Cu;
        // 0x19df40: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DF44u;
        goto label_19df44;
    }
    ctx->pc = 0x19DF3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19DF44u);
        ctx->pc = 0x19DF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF3Cu;
        // 0x19df40: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DF3Cu, 0x19DF44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19DF44u;
label_19df44:
    // 0x19df44: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x19df44u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
label_19df48:
    // 0x19df48: 0x262b00d8  addiu       $t3, $s1, 0xD8
    ctx->pc = 0x19df48u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 17), 216));
label_19df4c:
    // 0x19df4c: 0x3c0c6c02  lui         $t4, 0x6C02
    ctx->pc = 0x19df4cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)27650 << 16));
label_19df50:
    // 0x19df50: 0x3c0a1000  lui         $t2, 0x1000
    ctx->pc = 0x19df50u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)4096 << 16));
label_19df54:
    // 0x19df54: 0x944e0002  lhu         $t6, 0x2($v0)
    ctx->pc = 0x19df54u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_19df58:
    // 0x19df58: 0x358c8000  ori         $t4, $t4, 0x8000
    ctx->pc = 0x19df58u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)32768);
label_19df5c:
    // 0x19df5c: 0x354a0002  ori         $t2, $t2, 0x2
    ctx->pc = 0x19df5cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)2);
label_19df60:
    // 0x19df60: 0xae0e0020  sw          $t6, 0x20($s0)
    ctx->pc = 0x19df60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 14));
label_19df64:
    // 0x19df64: 0x8c4f0008  lw          $t7, 0x8($v0)
    ctx->pc = 0x19df64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_19df68:
    // 0x19df68: 0xae0f0024  sw          $t7, 0x24($s0)
    ctx->pc = 0x19df68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 15));
label_19df6c:
    // 0x19df6c: 0x8d6e000c  lw          $t6, 0xC($t3)
    ctx->pc = 0x19df6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
label_19df70:
    // 0x19df70: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x19df70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_19df74:
    // 0x19df74: 0xae0e0028  sw          $t6, 0x28($s0)
    ctx->pc = 0x19df74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 14));
label_19df78:
    // 0x19df78: 0x8d6d0008  lw          $t5, 0x8($t3)
    ctx->pc = 0x19df78u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
label_19df7c:
    // 0x19df7c: 0xae0f0014  sw          $t7, 0x14($s0)
    ctx->pc = 0x19df7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
label_19df80:
    // 0x19df80: 0xae0d002c  sw          $t5, 0x2C($s0)
    ctx->pc = 0x19df80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 13));
label_19df84:
    // 0x19df84: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x19df84u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_19df88:
    // 0x19df88: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x19df88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_19df8c:
    // 0x19df8c: 0xae0f0018  sw          $t7, 0x18($s0)
    ctx->pc = 0x19df8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 15));
label_19df90:
    // 0x19df90: 0x944e0004  lhu         $t6, 0x4($v0)
    ctx->pc = 0x19df90u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_19df94:
    // 0x19df94: 0xae0e0010  sw          $t6, 0x10($s0)
    ctx->pc = 0x19df94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
label_19df98:
    // 0x19df98: 0x9faf0000  lwu         $t7, 0x0($sp)
    ctx->pc = 0x19df98u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_19df9c:
    // 0x19df9c: 0x1ec7825  or          $t7, $t7, $t4
    ctx->pc = 0x19df9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 12));
label_19dfa0:
    // 0x19dfa0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x19dfa0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_19dfa4:
    // 0x19dfa4: 0x71ea5389  pcpyld      $t2, $t7, $t2
    ctx->pc = 0x19dfa4u;
    SET_GPR_VEC(ctx, 10, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10)));
label_19dfa8:
    // 0x19dfa8: 0x7e0a0000  sq          $t2, 0x0($s0)
    ctx->pc = 0x19dfa8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 10));
label_19dfac:
    // 0x19dfac: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x19dfacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_19dfb0:
    // 0x19dfb0: 0x260e0030  addiu       $t6, $s0, 0x30
    ctx->pc = 0x19dfb0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_19dfb4:
    // 0x19dfb4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x19dfb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19dfb8:
    // 0x19dfb8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19dfb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_19dfbc:
    // 0x19dfbc: 0x25ef0002  addiu       $t7, $t7, 0x2
    ctx->pc = 0x19dfbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
label_19dfc0:
    // 0x19dfc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19dfc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19dfc4:
    // 0x19dfc4: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x19dfc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_19dfc8:
    // 0x19dfc8: 0x8c4f000c  lw          $t7, 0xC($v0)
    ctx->pc = 0x19dfc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_19dfcc:
    // 0x19dfcc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_19dfd0:
    if (ctx->pc == 0x19DFD0u) {
        ctx->pc = 0x19DFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DFCCu;
        // 0x19dfd0: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DFD4u;
        goto label_19dfd4;
    }
    ctx->pc = 0x19DFCCu;
    {
        const bool branch_taken_0x19dfcc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DFCCu;
        // 0x19dfd0: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dfcc) {
            ctx->pc = 0x19DFE0u;
            goto label_19dfe0;
        }
    }
    ctx->pc = 0x19DFD4u;
label_19dfd4:
    // 0x19dfd4: 0x1e0f809  jalr        $t7
label_19dfd8:
    if (ctx->pc == 0x19DFD8u) {
        ctx->pc = 0x19DFDCu;
        goto label_19dfdc;
    }
    ctx->pc = 0x19DFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19DFDCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DFD4u, 0x19DFDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19DFDCu;
label_19dfdc:
    // 0x19dfdc: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x19dfdcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19dfe0:
    // 0x19dfe0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x19dfe0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_19dfe4:
    // 0x19dfe4: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x19dfe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_19dfe8:
    // 0x19dfe8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19dfe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19dfec:
    // 0x19dfec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19dfecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_19dff0:
    // 0x19dff0: 0xc06f172  jal         func_1BC5C8
label_19dff4:
    if (ctx->pc == 0x19DFF4u) {
        ctx->pc = 0x19DFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DFF0u;
        // 0x19dff4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DFF8u;
        goto label_19dff8;
    }
    ctx->pc = 0x19DFF0u;
    SET_GPR_U32(ctx, 31, 0x19DFF8u);
    ctx->pc = 0x19DFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DFF0u;
    // 0x19dff4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC5C8u, 0x19DFF0u, 0x19DFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DFF8u;
label_19dff8:
    // 0x19dff8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19dff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19dffc:
    // 0x19dffc: 0xc06f162  jal         func_1BC588
label_19e000:
    if (ctx->pc == 0x19E000u) {
        ctx->pc = 0x19E000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DFFCu;
        // 0x19e000: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E004u;
        goto label_19e004;
    }
    ctx->pc = 0x19DFFCu;
    SET_GPR_U32(ctx, 31, 0x19E004u);
    ctx->pc = 0x19E000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DFFCu;
    // 0x19e000: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC588u, 0x19DFFCu, 0x19E004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E004u;
label_19e004:
    // 0x19e004: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x19e004u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19e008:
    // 0x19e008: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x19e008u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_19e00c:
    // 0x19e00c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x19e00cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_19e010:
    // 0x19e010: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x19e010u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_19e014:
    // 0x19e014: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19e014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_19e018:
    // 0x19e018: 0x3e00008  jr          $ra
label_19e01c:
    if (ctx->pc == 0x19E01Cu) {
        ctx->pc = 0x19E01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E018u;
        // 0x19e01c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E020u;
        goto label_fallthrough_0x19e018;
    }
    ctx->pc = 0x19E018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E018u;
        // 0x19e01c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x19e018:
    ctx->pc = 0x19E020u;
}
