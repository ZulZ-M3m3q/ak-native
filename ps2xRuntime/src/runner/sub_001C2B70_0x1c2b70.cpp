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

// Function: sub_001C2B70
// Address: 0x1c2b70 - 0x1c2ee8
void sub_001C2B70_0x1c2b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C2B70_0x1c2b70");
#endif

    switch (ctx->pc) {
        case 0x1c2bc0u: goto label_1c2bc0;
        case 0x1c2be0u: goto label_1c2be0;
        case 0x1c2c64u: goto label_1c2c64;
        case 0x1c2c70u: goto label_1c2c70;
        case 0x1c2cd4u: goto label_1c2cd4;
        case 0x1c2d2cu: goto label_1c2d2c;
        case 0x1c2d4cu: goto label_1c2d4c;
        case 0x1c2db4u: goto label_1c2db4;
        case 0x1c2dd4u: goto label_1c2dd4;
        case 0x1c2e24u: goto label_1c2e24;
        case 0x1c2e44u: goto label_1c2e44;
        case 0x1c2eacu: goto label_1c2eac;
        case 0x1c2eb8u: goto label_1c2eb8;
        case 0x1c2ec4u: goto label_1c2ec4;
        case 0x1c2ed0u: goto label_1c2ed0;
        case 0x1c2edcu: goto label_1c2edc;
        default: break;
    }

    ctx->pc = 0x1c2b70u;

    // 0x1c2b70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c2b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c2b74: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c2b74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1c2b78: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c2b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c2b7c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1c2b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1c2b80: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1c2b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1c2b84: 0x25f04580  addiu       $s0, $t7, 0x4580
    ctx->pc = 0x1c2b84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 17792));
    // 0x1c2b88: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1c2b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1c2b8c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1c2b8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2b90: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1c2b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1c2b94: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1c2b94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2b98: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1c2b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1c2b9c: 0x261300a0  addiu       $s3, $s0, 0xA0
    ctx->pc = 0x1c2b9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    // 0x1c2ba0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1c2ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1c2ba4: 0x26150068  addiu       $s5, $s0, 0x68
    ctx->pc = 0x1c2ba4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    // 0x1c2ba8: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1c2ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1c2bac: 0x8e0f00a0  lw          $t7, 0xA0($s0)
    ctx->pc = 0x1c2bacu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x2E4620u));
    // 0x1c2bb0: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C2BB0u;
    {
        const bool branch_taken_0x1c2bb0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2BB0u;
        // 0x1c2bb4: 0xe0b02d  daddu       $s6, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2bb0) {
            ctx->pc = 0x1C2BC4u;
            goto label_1c2bc4;
        }
    }
    ctx->pc = 0x1C2BB8u;
    // 0x1c2bb8: 0xc070882  jal         func_1C2208
    ctx->pc = 0x1C2BB8u;
    SET_GPR_U32(ctx, 31, 0x1C2BC0u);
    ctx->pc = 0x1C2BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2BB8u;
    // 0x1c2bbc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2208u, 0x1C2BB8u, 0x1C2BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2BC0u;
label_1c2bc0:
    // 0x1c2bc0: 0xae0000a0  sw          $zero, 0xA0($s0)
    ctx->pc = 0x1c2bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 0));
label_1c2bc4:
    // 0x1c2bc4: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x1c2bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1c2bc8: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1c2bc8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1c2bcc: 0x8e7824  and         $t7, $a0, $t6
    ctx->pc = 0x1c2bccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 14));
    // 0x1c2bd0: 0x15ee00c2  bne         $t7, $t6, . + 4 + (0xC2 << 2)
    ctx->pc = 0x1C2BD0u;
    {
        const bool branch_taken_0x1c2bd0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1C2BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2BD0u;
        // 0x1c2bd4: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2bd0) {
            ctx->pc = 0x1C2EDCu;
            goto label_1c2edc;
        }
    }
    ctx->pc = 0x1C2BD8u;
    // 0x1c2bd8: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1c2bd8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1c2bdc: 0x8f7825  or          $t7, $a0, $t7
    ctx->pc = 0x1c2bdcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
label_1c2be0:
    // 0x1c2be0: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1c2be0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1c2be4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c2be4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1c2be8: 0x35ce0005  ori         $t6, $t6, 0x5
    ctx->pc = 0x1c2be8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)5);
    // 0x1c2bec: 0x1ee2025  or          $a0, $t7, $t6
    ctx->pc = 0x1c2becu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1c2bf0: 0x9e4e0000  lwu         $t6, 0x0($s2)
    ctx->pc = 0x1c2bf0u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c2bf4: 0x3c0f6c05  lui         $t7, 0x6C05
    ctx->pc = 0x1c2bf4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27653 << 16));
    // 0x1c2bf8: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1c2bf8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x1c2bfc: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1c2bfcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1c2c00: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1c2c00u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1c2c04: 0x71c42389  pcpyld      $a0, $t6, $a0
    ctx->pc = 0x1c2c04u;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 4)));
    // 0x1c2c08: 0x7e240000  sq          $a0, 0x0($s1)
    ctx->pc = 0x1c2c08u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 4));
    // 0x1c2c0c: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1c2c0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c2c10: 0x26340010  addiu       $s4, $s1, 0x10
    ctx->pc = 0x1c2c10u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1c2c14: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x1c2c14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
    // 0x1c2c18: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x1c2c18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x1c2c1c: 0x8eae0004  lw          $t6, 0x4($s5)
    ctx->pc = 0x1c2c1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1c2c20: 0x11c00025  beqz        $t6, . + 4 + (0x25 << 2)
    ctx->pc = 0x1C2C20u;
    {
        const bool branch_taken_0x1c2c20 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2C20u;
        // 0x1c2c24: 0x26b30004  addiu       $s3, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2c20) {
            ctx->pc = 0x1C2CB8u;
            goto label_1c2cb8;
        }
    }
    ctx->pc = 0x1C2C28u;
    // 0x1c2c28: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c2c28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1c2c2c: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x1c2c2cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x1c2c30: 0x8df13c94  lw          $s1, 0x3C94($t7)
    ctx->pc = 0x1c2c30u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x1c2c34: 0x25ced3f0  addiu       $t6, $t6, -0x2C10
    ctx->pc = 0x1c2c34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294956016));
    // 0x1c2c38: 0x3c10002e  lui         $s0, 0x2E
    ctx->pc = 0x1c2c38u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)46 << 16));
    // 0x1c2c3c: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x1c2c3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x1c2c40: 0xae710004  sw          $s1, 0x4($s3)
    ctx->pc = 0x1c2c40u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 17));
    // 0x1c2c44: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x1c2c44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
    // 0x1c2c48: 0x26103d00  addiu       $s0, $s0, 0x3D00
    ctx->pc = 0x1c2c48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15616));
    // 0x1c2c4c: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x1c2c4cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c2c50: 0x26250008  addiu       $a1, $s1, 0x8
    ctx->pc = 0x1c2c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1c2c54: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x1c2c54u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
    // 0x1c2c58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c2c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2c5c: 0xc06cdc8  jal         func_1B3720
    ctx->pc = 0x1C2C5Cu;
    SET_GPR_U32(ctx, 31, 0x1C2C64u);
    ctx->pc = 0x1C2C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2C5Cu;
    // 0x1c2c60: 0xae2e0000  sw          $t6, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3720u, 0x1C2C5Cu, 0x1C2C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2C64u;
label_1c2c64:
    // 0x1c2c64: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x1c2c64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x1c2c68: 0xc06cdb8  jal         func_1B36E0
    ctx->pc = 0x1C2C68u;
    SET_GPR_U32(ctx, 31, 0x1C2C70u);
    ctx->pc = 0x1C2C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2C68u;
    // 0x1c2c6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B36E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B36E0u, 0x1C2C68u, 0x1C2C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2C70u;
label_1c2c70:
    // 0x1c2c70: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x1c2c70u;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x1c2c74: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1c2c74u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1c2c78: 0xda180100  lqc2        $vf24, 0x100($s0)
    ctx->pc = 0x1c2c78u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x1c2c7c: 0xda190110  lqc2        $vf25, 0x110($s0)
    ctx->pc = 0x1c2c7cu;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 272)));
    // 0x1c2c80: 0xda1a0120  lqc2        $vf26, 0x120($s0)
    ctx->pc = 0x1c2c80u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 288)));
    // 0x1c2c84: 0xda1b0130  lqc2        $vf27, 0x130($s0)
    ctx->pc = 0x1c2c84u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 304)));
    // 0x1c2c88: 0x4a006438  vcallms     0xC80
    ctx->pc = 0x1c2c88u;
    {     ctx->vu0_tpc = 0xC80;     runtime->executeVU0Microprogram(rdram, ctx, 0xC80); }
    // 0x1c2c8c: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1c2c8cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1c2c90: 0xfa3c0010  sqc2        $vf28, 0x10($s1)
    ctx->pc = 0x1c2c90u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1c2c94: 0xfa3d0020  sqc2        $vf29, 0x20($s1)
    ctx->pc = 0x1c2c94u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1c2c98: 0xfa3e0030  sqc2        $vf30, 0x30($s1)
    ctx->pc = 0x1c2c98u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1c2c9c: 0xfa3f0040  sqc2        $vf31, 0x40($s1)
    ctx->pc = 0x1c2c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 64), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1c2ca0: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x1c2ca0u;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x1c2ca4: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1c2ca4u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1c2ca8: 0x26310050  addiu       $s1, $s1, 0x50
    ctx->pc = 0x1c2ca8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x1c2cac: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c2cacu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1c2cb0: 0xadf13c94  sw          $s1, 0x3C94($t7)
    ctx->pc = 0x1c2cb0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x2E3C94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C94u, _value); } while (0);
    // 0x1c2cb4: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x1c2cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_1c2cb8:
    // 0x1c2cb8: 0x8e6d0004  lw          $t5, 0x4($s3)
    ctx->pc = 0x1c2cb8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1c2cbc: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1c2cbcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1c2cc0: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1c2cc0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x1c2cc4: 0x15ee0082  bne         $t7, $t6, . + 4 + (0x82 << 2)
    ctx->pc = 0x1C2CC4u;
    {
        const bool branch_taken_0x1c2cc4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1C2CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2CC4u;
        // 0x1c2cc8: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2cc4) {
            ctx->pc = 0x1C2ED0u;
            goto label_1c2ed0;
        }
    }
    ctx->pc = 0x1C2CCCu;
    // 0x1c2ccc: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1c2cccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1c2cd0: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1c2cd0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1c2cd4:
    // 0x1c2cd4: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1c2cd4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1c2cd8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c2cd8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1c2cdc: 0x35ce0005  ori         $t6, $t6, 0x5
    ctx->pc = 0x1c2cdcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)5);
    // 0x1c2ce0: 0x1ee6825  or          $t5, $t7, $t6
    ctx->pc = 0x1c2ce0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1c2ce4: 0x9e4e0000  lwu         $t6, 0x0($s2)
    ctx->pc = 0x1c2ce4u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c2ce8: 0x3c0f6c05  lui         $t7, 0x6C05
    ctx->pc = 0x1c2ce8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27653 << 16));
    // 0x1c2cec: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1c2cecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x1c2cf0: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1c2cf0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1c2cf4: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1c2cf4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1c2cf8: 0x71cd6b89  pcpyld      $t5, $t6, $t5
    ctx->pc = 0x1c2cf8u;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 13)));
    // 0x1c2cfc: 0x7e8d0000  sq          $t5, 0x0($s4)
    ctx->pc = 0x1c2cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 20), 0), GPR_VEC(ctx, 13));
    // 0x1c2d00: 0x8e4d0000  lw          $t5, 0x0($s2)
    ctx->pc = 0x1c2d00u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c2d04: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c2d04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1c2d08: 0x25f04580  addiu       $s0, $t7, 0x4580
    ctx->pc = 0x1c2d08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 17792));
    // 0x1c2d0c: 0x26930010  addiu       $s3, $s4, 0x10
    ctx->pc = 0x1c2d0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x1c2d10: 0x25ad0005  addiu       $t5, $t5, 0x5
    ctx->pc = 0x1c2d10u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 5));
    // 0x1c2d14: 0xae4d0000  sw          $t5, 0x0($s2)
    ctx->pc = 0x1c2d14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 13));
    // 0x1c2d18: 0x8e0f00c8  lw          $t7, 0xC8($s0)
    ctx->pc = 0x1c2d18u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x2E4648u));
    // 0x1c2d1c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C2D1Cu;
    {
        const bool branch_taken_0x1c2d1c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2D1Cu;
        // 0x1c2d20: 0x261100c8  addiu       $s1, $s0, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2d1c) {
            ctx->pc = 0x1C2D30u;
            goto label_1c2d30;
        }
    }
    ctx->pc = 0x1C2D24u;
    // 0x1c2d24: 0xc0710b6  jal         func_1C42D8
    ctx->pc = 0x1C2D24u;
    SET_GPR_U32(ctx, 31, 0x1C2D2Cu);
    ctx->pc = 0x1C2D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2D24u;
    // 0x1c2d28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C42D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C42D8u, 0x1C2D24u, 0x1C2D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2D2Cu;
label_1c2d2c:
    // 0x1c2d2c: 0xae0000c8  sw          $zero, 0xC8($s0)
    ctx->pc = 0x1c2d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 200), GPR_U32(ctx, 0));
label_1c2d30:
    // 0x1c2d30: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x1c2d30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1c2d34: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1c2d34u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1c2d38: 0x8e7824  and         $t7, $a0, $t6
    ctx->pc = 0x1c2d38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 14));
    // 0x1c2d3c: 0x15ee0061  bne         $t7, $t6, . + 4 + (0x61 << 2)
    ctx->pc = 0x1C2D3Cu;
    {
        const bool branch_taken_0x1c2d3c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1C2D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2D3Cu;
        // 0x1c2d40: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2d3c) {
            ctx->pc = 0x1C2EC4u;
            goto label_1c2ec4;
        }
    }
    ctx->pc = 0x1C2D44u;
    // 0x1c2d44: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1c2d44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1c2d48: 0x8f7825  or          $t7, $a0, $t7
    ctx->pc = 0x1c2d48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
label_1c2d4c:
    // 0x1c2d4c: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1c2d4cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1c2d50: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c2d50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1c2d54: 0x35ce0003  ori         $t6, $t6, 0x3
    ctx->pc = 0x1c2d54u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)3);
    // 0x1c2d58: 0x1ee2025  or          $a0, $t7, $t6
    ctx->pc = 0x1c2d58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1c2d5c: 0x9e4e0000  lwu         $t6, 0x0($s2)
    ctx->pc = 0x1c2d5cu;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c2d60: 0x3c0f6c03  lui         $t7, 0x6C03
    ctx->pc = 0x1c2d60u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27651 << 16));
    // 0x1c2d64: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1c2d64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x1c2d68: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1c2d68u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1c2d6c: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1c2d6cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1c2d70: 0x71c42389  pcpyld      $a0, $t6, $a0
    ctx->pc = 0x1c2d70u;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 4)));
    // 0x1c2d74: 0x7e640000  sq          $a0, 0x0($s3)
    ctx->pc = 0x1c2d74u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), GPR_VEC(ctx, 4));
    // 0x1c2d78: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1c2d78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c2d7c: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x1c2d7cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x1c2d80: 0x32ce0002  andi        $t6, $s6, 0x2
    ctx->pc = 0x1c2d80u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)2);
    // 0x1c2d84: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x1c2d84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2d88: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x1c2d88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x1c2d8c: 0x11c0003c  beqz        $t6, . + 4 + (0x3C << 2)
    ctx->pc = 0x1C2D8Cu;
    {
        const bool branch_taken_0x1c2d8c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2D8Cu;
        // 0x1c2d90: 0xae4f0000  sw          $t7, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2d8c) {
            ctx->pc = 0x1C2E80u;
            goto label_1c2e80;
        }
    }
    ctx->pc = 0x1C2D94u;
    // 0x1c2d94: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c2d94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1c2d98: 0x25f04580  addiu       $s0, $t7, 0x4580
    ctx->pc = 0x1c2d98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 17792));
    // 0x1c2d9c: 0x8e0e0090  lw          $t6, 0x90($s0)
    ctx->pc = 0x1c2d9cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x2E4610u));
    // 0x1c2da0: 0x26140068  addiu       $s4, $s0, 0x68
    ctx->pc = 0x1c2da0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    // 0x1c2da4: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C2DA4u;
    {
        const bool branch_taken_0x1c2da4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2DA4u;
        // 0x1c2da8: 0x26110090  addiu       $s1, $s0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2da4) {
            ctx->pc = 0x1C2DB8u;
            goto label_1c2db8;
        }
    }
    ctx->pc = 0x1C2DACu;
    // 0x1c2dac: 0xc07084a  jal         func_1C2128
    ctx->pc = 0x1C2DACu;
    SET_GPR_U32(ctx, 31, 0x1C2DB4u);
    ctx->pc = 0x1C2DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2DACu;
    // 0x1c2db0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2128u, 0x1C2DACu, 0x1C2DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2DB4u;
label_1c2db4:
    // 0x1c2db4: 0xae000090  sw          $zero, 0x90($s0)
    ctx->pc = 0x1c2db4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 0));
label_1c2db8:
    // 0x1c2db8: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1c2db8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1c2dbc: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1c2dbcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1c2dc0: 0x8e7824  and         $t7, $a0, $t6
    ctx->pc = 0x1c2dc0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 14));
    // 0x1c2dc4: 0x15ee003c  bne         $t7, $t6, . + 4 + (0x3C << 2)
    ctx->pc = 0x1C2DC4u;
    {
        const bool branch_taken_0x1c2dc4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1C2DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2DC4u;
        // 0x1c2dc8: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2dc4) {
            ctx->pc = 0x1C2EB8u;
            goto label_1c2eb8;
        }
    }
    ctx->pc = 0x1C2DCCu;
    // 0x1c2dcc: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1c2dccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1c2dd0: 0x8f7825  or          $t7, $a0, $t7
    ctx->pc = 0x1c2dd0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
label_1c2dd4:
    // 0x1c2dd4: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1c2dd4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1c2dd8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c2dd8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1c2ddc: 0x35ce0005  ori         $t6, $t6, 0x5
    ctx->pc = 0x1c2ddcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)5);
    // 0x1c2de0: 0x1ee2025  or          $a0, $t7, $t6
    ctx->pc = 0x1c2de0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1c2de4: 0x9e4e0000  lwu         $t6, 0x0($s2)
    ctx->pc = 0x1c2de4u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c2de8: 0x3c0f6c05  lui         $t7, 0x6C05
    ctx->pc = 0x1c2de8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27653 << 16));
    // 0x1c2dec: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1c2decu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x1c2df0: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1c2df0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1c2df4: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1c2df4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1c2df8: 0x71c42389  pcpyld      $a0, $t6, $a0
    ctx->pc = 0x1c2df8u;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 4)));
    // 0x1c2dfc: 0x7e640000  sq          $a0, 0x0($s3)
    ctx->pc = 0x1c2dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), GPR_VEC(ctx, 4));
    // 0x1c2e00: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1c2e00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c2e04: 0x26710010  addiu       $s1, $s3, 0x10
    ctx->pc = 0x1c2e04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x1c2e08: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x1c2e08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
    // 0x1c2e0c: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x1c2e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x1c2e10: 0x8e8e0030  lw          $t6, 0x30($s4)
    ctx->pc = 0x1c2e10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x1c2e14: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C2E14u;
    {
        const bool branch_taken_0x1c2e14 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2E14u;
        // 0x1c2e18: 0x26900030  addiu       $s0, $s4, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2e14) {
            ctx->pc = 0x1C2E28u;
            goto label_1c2e28;
        }
    }
    ctx->pc = 0x1C2E1Cu;
    // 0x1c2e1c: 0xc070868  jal         func_1C21A0
    ctx->pc = 0x1C2E1Cu;
    SET_GPR_U32(ctx, 31, 0x1C2E24u);
    ctx->pc = 0x1C2E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2E1Cu;
    // 0x1c2e20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C21A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C21A0u, 0x1C2E1Cu, 0x1C2E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2E24u;
label_1c2e24:
    // 0x1c2e24: 0xae800030  sw          $zero, 0x30($s4)
    ctx->pc = 0x1c2e24u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 48), GPR_U32(ctx, 0));
label_1c2e28:
    // 0x1c2e28: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1c2e28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1c2e2c: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1c2e2cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1c2e30: 0x8e7824  and         $t7, $a0, $t6
    ctx->pc = 0x1c2e30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 14));
    // 0x1c2e34: 0x15ee001d  bne         $t7, $t6, . + 4 + (0x1D << 2)
    ctx->pc = 0x1C2E34u;
    {
        const bool branch_taken_0x1c2e34 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1C2E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2E34u;
        // 0x1c2e38: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2e34) {
            ctx->pc = 0x1C2EACu;
            goto label_1c2eac;
        }
    }
    ctx->pc = 0x1C2E3Cu;
    // 0x1c2e3c: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1c2e3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1c2e40: 0x8f7825  or          $t7, $a0, $t7
    ctx->pc = 0x1c2e40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
label_1c2e44:
    // 0x1c2e44: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1c2e44u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1c2e48: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c2e48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1c2e4c: 0x35ce0005  ori         $t6, $t6, 0x5
    ctx->pc = 0x1c2e4cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)5);
    // 0x1c2e50: 0x1ee2025  or          $a0, $t7, $t6
    ctx->pc = 0x1c2e50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1c2e54: 0x9e4f0000  lwu         $t7, 0x0($s2)
    ctx->pc = 0x1c2e54u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c2e58: 0x3c0e6c05  lui         $t6, 0x6C05
    ctx->pc = 0x1c2e58u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)27653 << 16));
    // 0x1c2e5c: 0x35ce8000  ori         $t6, $t6, 0x8000
    ctx->pc = 0x1c2e5cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32768);
    // 0x1c2e60: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1c2e60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1c2e64: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c2e64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1c2e68: 0x71e42389  pcpyld      $a0, $t7, $a0
    ctx->pc = 0x1c2e68u;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 4)));
    // 0x1c2e6c: 0x7e240000  sq          $a0, 0x0($s1)
    ctx->pc = 0x1c2e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 4));
    // 0x1c2e70: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x1c2e70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c2e74: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x1c2e74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1c2e78: 0x25ce0005  addiu       $t6, $t6, 0x5
    ctx->pc = 0x1c2e78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 5));
    // 0x1c2e7c: 0xae4e0000  sw          $t6, 0x0($s2)
    ctx->pc = 0x1c2e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 14));
label_1c2e80:
    // 0x1c2e80: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1c2e80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2e84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c2e84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c2e88: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c2e88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c2e8c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1c2e8cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c2e90: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1c2e90u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2e94: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1c2e94u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c2e98: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1c2e98u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c2e9c: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1c2e9cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c2ea0: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1c2ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c2ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2EA4u;
        // 0x1c2ea8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2EACu;
label_1c2eac:
    // 0x1c2eac: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1c2eacu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1c2eb0: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1C2EB0u;
    {
        const bool branch_taken_0x1c2eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2EB0u;
        // 0x1c2eb4: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2eb0) {
            ctx->pc = 0x1C2E44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2e44;
        }
    }
    ctx->pc = 0x1C2EB8u;
label_1c2eb8:
    // 0x1c2eb8: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1c2eb8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1c2ebc: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x1C2EBCu;
    {
        const bool branch_taken_0x1c2ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2EBCu;
        // 0x1c2ec0: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2ebc) {
            ctx->pc = 0x1C2DD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2dd4;
        }
    }
    ctx->pc = 0x1C2EC4u;
label_1c2ec4:
    // 0x1c2ec4: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1c2ec4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1c2ec8: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
    ctx->pc = 0x1C2EC8u;
    {
        const bool branch_taken_0x1c2ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2EC8u;
        // 0x1c2ecc: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2ec8) {
            ctx->pc = 0x1C2D4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2d4c;
        }
    }
    ctx->pc = 0x1C2ED0u;
label_1c2ed0:
    // 0x1c2ed0: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1c2ed0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1c2ed4: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
    ctx->pc = 0x1C2ED4u;
    {
        const bool branch_taken_0x1c2ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2ED4u;
        // 0x1c2ed8: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2ed4) {
            ctx->pc = 0x1C2CD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2cd4;
        }
    }
    ctx->pc = 0x1C2EDCu;
label_1c2edc:
    // 0x1c2edc: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1c2edcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1c2ee0: 0x1000ff3f  b           . + 4 + (-0xC1 << 2)
    ctx->pc = 0x1C2EE0u;
    {
        const bool branch_taken_0x1c2ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2EE0u;
        // 0x1c2ee4: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2ee0) {
            ctx->pc = 0x1C2BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2be0;
        }
    }
    ctx->pc = 0x1C2EE8u;
}
