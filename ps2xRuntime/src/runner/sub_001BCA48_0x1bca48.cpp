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

// Function: sub_001BCA48
// Address: 0x1bca48 - 0x1bcc20
void sub_001BCA48_0x1bca48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BCA48_0x1bca48");
#endif

    switch (ctx->pc) {
        case 0x1bca90u: goto label_1bca90;
        case 0x1bcab0u: goto label_1bcab0;
        case 0x1bcb34u: goto label_1bcb34;
        case 0x1bcb40u: goto label_1bcb40;
        case 0x1bcba4u: goto label_1bcba4;
        case 0x1bcc04u: goto label_1bcc04;
        case 0x1bcc10u: goto label_1bcc10;
        default: break;
    }

    ctx->pc = 0x1bca48u;

    // 0x1bca48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1bca48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1bca4c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1bca4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1bca50: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bca50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bca54: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bca54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1bca58: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bca58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1bca5c: 0x25f04580  addiu       $s0, $t7, 0x4580
    ctx->pc = 0x1bca5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 17792));
    // 0x1bca60: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1bca60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1bca64: 0x261100a0  addiu       $s1, $s0, 0xA0
    ctx->pc = 0x1bca64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    // 0x1bca68: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1bca68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1bca6c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1bca6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bca70: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1bca70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1bca74: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1bca74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bca78: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1bca78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1bca7c: 0x8e0f00a0  lw          $t7, 0xA0($s0)
    ctx->pc = 0x1bca7cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x2E4620u));
    // 0x1bca80: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BCA80u;
    {
        const bool branch_taken_0x1bca80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCA80u;
        // 0x1bca84: 0x26150068  addiu       $s5, $s0, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bca80) {
            ctx->pc = 0x1BCA94u;
            goto label_1bca94;
        }
    }
    ctx->pc = 0x1BCA88u;
    // 0x1bca88: 0xc070882  jal         func_1C2208
    ctx->pc = 0x1BCA88u;
    SET_GPR_U32(ctx, 31, 0x1BCA90u);
    ctx->pc = 0x1BCA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCA88u;
    // 0x1bca8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2208u, 0x1BCA88u, 0x1BCA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCA90u;
label_1bca90:
    // 0x1bca90: 0xae0000a0  sw          $zero, 0xA0($s0)
    ctx->pc = 0x1bca90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 0));
label_1bca94:
    // 0x1bca94: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1bca94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1bca98: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1bca98u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1bca9c: 0x8e7824  and         $t7, $a0, $t6
    ctx->pc = 0x1bca9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 14));
    // 0x1bcaa0: 0x15ee005b  bne         $t7, $t6, . + 4 + (0x5B << 2)
    ctx->pc = 0x1BCAA0u;
    {
        const bool branch_taken_0x1bcaa0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1BCAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCAA0u;
        // 0x1bcaa4: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcaa0) {
            ctx->pc = 0x1BCC10u;
            goto label_1bcc10;
        }
    }
    ctx->pc = 0x1BCAA8u;
    // 0x1bcaa8: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1bcaa8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1bcaac: 0x8f7825  or          $t7, $a0, $t7
    ctx->pc = 0x1bcaacu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
label_1bcab0:
    // 0x1bcab0: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1bcab0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1bcab4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1bcab4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1bcab8: 0x35ce0005  ori         $t6, $t6, 0x5
    ctx->pc = 0x1bcab8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)5);
    // 0x1bcabc: 0x1ee2025  or          $a0, $t7, $t6
    ctx->pc = 0x1bcabcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1bcac0: 0x9e4e0000  lwu         $t6, 0x0($s2)
    ctx->pc = 0x1bcac0u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1bcac4: 0x3c0f6c05  lui         $t7, 0x6C05
    ctx->pc = 0x1bcac4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27653 << 16));
    // 0x1bcac8: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1bcac8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x1bcacc: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1bcaccu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1bcad0: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1bcad0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1bcad4: 0x71c42389  pcpyld      $a0, $t6, $a0
    ctx->pc = 0x1bcad4u;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 4)));
    // 0x1bcad8: 0x7e640000  sq          $a0, 0x0($s3)
    ctx->pc = 0x1bcad8u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), GPR_VEC(ctx, 4));
    // 0x1bcadc: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1bcadcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1bcae0: 0x26740010  addiu       $s4, $s3, 0x10
    ctx->pc = 0x1bcae0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x1bcae4: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x1bcae4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
    // 0x1bcae8: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x1bcae8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x1bcaec: 0x8eae0004  lw          $t6, 0x4($s5)
    ctx->pc = 0x1bcaecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1bcaf0: 0x11c00025  beqz        $t6, . + 4 + (0x25 << 2)
    ctx->pc = 0x1BCAF0u;
    {
        const bool branch_taken_0x1bcaf0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCAF0u;
        // 0x1bcaf4: 0x26b30004  addiu       $s3, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcaf0) {
            ctx->pc = 0x1BCB88u;
            goto label_1bcb88;
        }
    }
    ctx->pc = 0x1BCAF8u;
    // 0x1bcaf8: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1bcaf8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1bcafc: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x1bcafcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x1bcb00: 0x8df13c94  lw          $s1, 0x3C94($t7)
    ctx->pc = 0x1bcb00u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x1bcb04: 0x25ced3f0  addiu       $t6, $t6, -0x2C10
    ctx->pc = 0x1bcb04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294956016));
    // 0x1bcb08: 0x3c10002e  lui         $s0, 0x2E
    ctx->pc = 0x1bcb08u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)46 << 16));
    // 0x1bcb0c: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x1bcb0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x1bcb10: 0xae710004  sw          $s1, 0x4($s3)
    ctx->pc = 0x1bcb10u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 17));
    // 0x1bcb14: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x1bcb14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
    // 0x1bcb18: 0x26103d00  addiu       $s0, $s0, 0x3D00
    ctx->pc = 0x1bcb18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15616));
    // 0x1bcb1c: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x1bcb1cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1bcb20: 0x26250008  addiu       $a1, $s1, 0x8
    ctx->pc = 0x1bcb20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1bcb24: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x1bcb24u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
    // 0x1bcb28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bcb28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcb2c: 0xc06cdc8  jal         func_1B3720
    ctx->pc = 0x1BCB2Cu;
    SET_GPR_U32(ctx, 31, 0x1BCB34u);
    ctx->pc = 0x1BCB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCB2Cu;
    // 0x1bcb30: 0xae2e0000  sw          $t6, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3720u, 0x1BCB2Cu, 0x1BCB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCB34u;
label_1bcb34:
    // 0x1bcb34: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x1bcb34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x1bcb38: 0xc06cdb8  jal         func_1B36E0
    ctx->pc = 0x1BCB38u;
    SET_GPR_U32(ctx, 31, 0x1BCB40u);
    ctx->pc = 0x1BCB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCB38u;
    // 0x1bcb3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B36E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B36E0u, 0x1BCB38u, 0x1BCB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCB40u;
label_1bcb40:
    // 0x1bcb40: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x1bcb40u;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x1bcb44: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1bcb44u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1bcb48: 0xda180100  lqc2        $vf24, 0x100($s0)
    ctx->pc = 0x1bcb48u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x1bcb4c: 0xda190110  lqc2        $vf25, 0x110($s0)
    ctx->pc = 0x1bcb4cu;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 272)));
    // 0x1bcb50: 0xda1a0120  lqc2        $vf26, 0x120($s0)
    ctx->pc = 0x1bcb50u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 288)));
    // 0x1bcb54: 0xda1b0130  lqc2        $vf27, 0x130($s0)
    ctx->pc = 0x1bcb54u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 304)));
    // 0x1bcb58: 0x4a006438  vcallms     0xC80
    ctx->pc = 0x1bcb58u;
    {     ctx->vu0_tpc = 0xC80;     runtime->executeVU0Microprogram(rdram, ctx, 0xC80); }
    // 0x1bcb5c: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1bcb5cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1bcb60: 0xfa3c0010  sqc2        $vf28, 0x10($s1)
    ctx->pc = 0x1bcb60u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1bcb64: 0xfa3d0020  sqc2        $vf29, 0x20($s1)
    ctx->pc = 0x1bcb64u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1bcb68: 0xfa3e0030  sqc2        $vf30, 0x30($s1)
    ctx->pc = 0x1bcb68u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1bcb6c: 0xfa3f0040  sqc2        $vf31, 0x40($s1)
    ctx->pc = 0x1bcb6cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 64), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1bcb70: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x1bcb70u;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x1bcb74: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1bcb74u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1bcb78: 0x26310050  addiu       $s1, $s1, 0x50
    ctx->pc = 0x1bcb78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x1bcb7c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1bcb7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1bcb80: 0xadf13c94  sw          $s1, 0x3C94($t7)
    ctx->pc = 0x1bcb80u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x2E3C94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C94u, _value); } while (0);
    // 0x1bcb84: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x1bcb84u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_1bcb88:
    // 0x1bcb88: 0x8e6d0004  lw          $t5, 0x4($s3)
    ctx->pc = 0x1bcb88u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1bcb8c: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1bcb8cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1bcb90: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1bcb90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x1bcb94: 0x15ee001b  bne         $t7, $t6, . + 4 + (0x1B << 2)
    ctx->pc = 0x1BCB94u;
    {
        const bool branch_taken_0x1bcb94 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1BCB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCB94u;
        // 0x1bcb98: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcb94) {
            ctx->pc = 0x1BCC04u;
            goto label_1bcc04;
        }
    }
    ctx->pc = 0x1BCB9Cu;
    // 0x1bcb9c: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1bcb9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1bcba0: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1bcba0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1bcba4:
    // 0x1bcba4: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1bcba4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1bcba8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1bcba8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1bcbac: 0x35ce0005  ori         $t6, $t6, 0x5
    ctx->pc = 0x1bcbacu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)5);
    // 0x1bcbb0: 0x1ee6825  or          $t5, $t7, $t6
    ctx->pc = 0x1bcbb0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1bcbb4: 0x9e4e0000  lwu         $t6, 0x0($s2)
    ctx->pc = 0x1bcbb4u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1bcbb8: 0x3c0f6c05  lui         $t7, 0x6C05
    ctx->pc = 0x1bcbb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27653 << 16));
    // 0x1bcbbc: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1bcbbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x1bcbc0: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1bcbc0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1bcbc4: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1bcbc4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1bcbc8: 0x71cd6b89  pcpyld      $t5, $t6, $t5
    ctx->pc = 0x1bcbc8u;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 13)));
    // 0x1bcbcc: 0x7e8d0000  sq          $t5, 0x0($s4)
    ctx->pc = 0x1bcbccu;
    WRITE128(ADD32(GPR_U32(ctx, 20), 0), GPR_VEC(ctx, 13));
    // 0x1bcbd0: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1bcbd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1bcbd4: 0x26820010  addiu       $v0, $s4, 0x10
    ctx->pc = 0x1bcbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x1bcbd8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bcbd8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bcbdc: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x1bcbdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
    // 0x1bcbe0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bcbe0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bcbe4: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x1bcbe4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x1bcbe8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bcbe8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bcbec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bcbecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bcbf0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1bcbf0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bcbf4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1bcbf4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1bcbf8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1bcbf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bcbfc: 0x3e00008  jr          $ra
    ctx->pc = 0x1BCBFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BCC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCBFCu;
        // 0x1bcc00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BCBFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BCC04u;
label_1bcc04:
    // 0x1bcc04: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1bcc04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1bcc08: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x1BCC08u;
    {
        const bool branch_taken_0x1bcc08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCC08u;
        // 0x1bcc0c: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcc08) {
            ctx->pc = 0x1BCBA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bcba4;
        }
    }
    ctx->pc = 0x1BCC10u;
label_1bcc10:
    // 0x1bcc10: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1bcc10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1bcc14: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x1BCC14u;
    {
        const bool branch_taken_0x1bcc14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCC14u;
        // 0x1bcc18: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcc14) {
            ctx->pc = 0x1BCAB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bcab0;
        }
    }
    ctx->pc = 0x1BCC1Cu;
    // 0x1bcc1c: 0x0  nop
    ctx->pc = 0x1bcc1cu;
    // NOP
    ctx->pc = 0x1bcc20u;
}
