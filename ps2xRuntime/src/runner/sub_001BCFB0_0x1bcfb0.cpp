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

// Function: sub_001BCFB0
// Address: 0x1bcfb0 - 0x1bd188
void sub_001BCFB0_0x1bcfb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BCFB0_0x1bcfb0");
#endif

    switch (ctx->pc) {
        case 0x1bcff8u: goto label_1bcff8;
        case 0x1bd018u: goto label_1bd018;
        case 0x1bd09cu: goto label_1bd09c;
        case 0x1bd0a8u: goto label_1bd0a8;
        case 0x1bd10cu: goto label_1bd10c;
        case 0x1bd16cu: goto label_1bd16c;
        case 0x1bd178u: goto label_1bd178;
        default: break;
    }

    ctx->pc = 0x1bcfb0u;

    // 0x1bcfb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1bcfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1bcfb4: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1bcfb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1bcfb8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bcfb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bcfbc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bcfbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1bcfc0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bcfc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1bcfc4: 0x25f04580  addiu       $s0, $t7, 0x4580
    ctx->pc = 0x1bcfc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 17792));
    // 0x1bcfc8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1bcfc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1bcfcc: 0x261100a0  addiu       $s1, $s0, 0xA0
    ctx->pc = 0x1bcfccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    // 0x1bcfd0: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1bcfd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1bcfd4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1bcfd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcfd8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1bcfd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1bcfdc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1bcfdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcfe0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1bcfe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1bcfe4: 0x8e0f00a0  lw          $t7, 0xA0($s0)
    ctx->pc = 0x1bcfe4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x2E4620u));
    // 0x1bcfe8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BCFE8u;
    {
        const bool branch_taken_0x1bcfe8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCFE8u;
        // 0x1bcfec: 0x26150068  addiu       $s5, $s0, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcfe8) {
            ctx->pc = 0x1BCFFCu;
            goto label_1bcffc;
        }
    }
    ctx->pc = 0x1BCFF0u;
    // 0x1bcff0: 0xc070882  jal         func_1C2208
    ctx->pc = 0x1BCFF0u;
    SET_GPR_U32(ctx, 31, 0x1BCFF8u);
    ctx->pc = 0x1BCFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCFF0u;
    // 0x1bcff4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2208u, 0x1BCFF0u, 0x1BCFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCFF8u;
label_1bcff8:
    // 0x1bcff8: 0xae0000a0  sw          $zero, 0xA0($s0)
    ctx->pc = 0x1bcff8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 0));
label_1bcffc:
    // 0x1bcffc: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1bcffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1bd000: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1bd000u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1bd004: 0x8e7824  and         $t7, $a0, $t6
    ctx->pc = 0x1bd004u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 14));
    // 0x1bd008: 0x15ee005b  bne         $t7, $t6, . + 4 + (0x5B << 2)
    ctx->pc = 0x1BD008u;
    {
        const bool branch_taken_0x1bd008 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1BD00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD008u;
        // 0x1bd00c: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd008) {
            ctx->pc = 0x1BD178u;
            goto label_1bd178;
        }
    }
    ctx->pc = 0x1BD010u;
    // 0x1bd010: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1bd010u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1bd014: 0x8f7825  or          $t7, $a0, $t7
    ctx->pc = 0x1bd014u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
label_1bd018:
    // 0x1bd018: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1bd018u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1bd01c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1bd01cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1bd020: 0x35ce0005  ori         $t6, $t6, 0x5
    ctx->pc = 0x1bd020u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)5);
    // 0x1bd024: 0x1ee2025  or          $a0, $t7, $t6
    ctx->pc = 0x1bd024u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1bd028: 0x9e4e0000  lwu         $t6, 0x0($s2)
    ctx->pc = 0x1bd028u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1bd02c: 0x3c0f6c05  lui         $t7, 0x6C05
    ctx->pc = 0x1bd02cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27653 << 16));
    // 0x1bd030: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1bd030u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x1bd034: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1bd034u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1bd038: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1bd038u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1bd03c: 0x71c42389  pcpyld      $a0, $t6, $a0
    ctx->pc = 0x1bd03cu;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 4)));
    // 0x1bd040: 0x7e640000  sq          $a0, 0x0($s3)
    ctx->pc = 0x1bd040u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), GPR_VEC(ctx, 4));
    // 0x1bd044: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1bd044u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1bd048: 0x26740010  addiu       $s4, $s3, 0x10
    ctx->pc = 0x1bd048u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x1bd04c: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x1bd04cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
    // 0x1bd050: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x1bd050u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x1bd054: 0x8eae0004  lw          $t6, 0x4($s5)
    ctx->pc = 0x1bd054u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1bd058: 0x11c00025  beqz        $t6, . + 4 + (0x25 << 2)
    ctx->pc = 0x1BD058u;
    {
        const bool branch_taken_0x1bd058 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD058u;
        // 0x1bd05c: 0x26b30004  addiu       $s3, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd058) {
            ctx->pc = 0x1BD0F0u;
            goto label_1bd0f0;
        }
    }
    ctx->pc = 0x1BD060u;
    // 0x1bd060: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1bd060u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1bd064: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x1bd064u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x1bd068: 0x8df13c94  lw          $s1, 0x3C94($t7)
    ctx->pc = 0x1bd068u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x1bd06c: 0x25ced3f0  addiu       $t6, $t6, -0x2C10
    ctx->pc = 0x1bd06cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294956016));
    // 0x1bd070: 0x3c10002e  lui         $s0, 0x2E
    ctx->pc = 0x1bd070u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)46 << 16));
    // 0x1bd074: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x1bd074u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x1bd078: 0xae710004  sw          $s1, 0x4($s3)
    ctx->pc = 0x1bd078u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 17));
    // 0x1bd07c: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x1bd07cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
    // 0x1bd080: 0x26103d00  addiu       $s0, $s0, 0x3D00
    ctx->pc = 0x1bd080u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15616));
    // 0x1bd084: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x1bd084u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1bd088: 0x26250008  addiu       $a1, $s1, 0x8
    ctx->pc = 0x1bd088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1bd08c: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x1bd08cu;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
    // 0x1bd090: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bd090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd094: 0xc06cdc8  jal         func_1B3720
    ctx->pc = 0x1BD094u;
    SET_GPR_U32(ctx, 31, 0x1BD09Cu);
    ctx->pc = 0x1BD098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD094u;
    // 0x1bd098: 0xae2e0000  sw          $t6, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3720u, 0x1BD094u, 0x1BD09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD09Cu;
label_1bd09c:
    // 0x1bd09c: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x1bd09cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x1bd0a0: 0xc06cdb8  jal         func_1B36E0
    ctx->pc = 0x1BD0A0u;
    SET_GPR_U32(ctx, 31, 0x1BD0A8u);
    ctx->pc = 0x1BD0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD0A0u;
    // 0x1bd0a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B36E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B36E0u, 0x1BD0A0u, 0x1BD0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD0A8u;
label_1bd0a8:
    // 0x1bd0a8: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x1bd0a8u;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x1bd0ac: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1bd0acu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1bd0b0: 0xda180100  lqc2        $vf24, 0x100($s0)
    ctx->pc = 0x1bd0b0u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x1bd0b4: 0xda190110  lqc2        $vf25, 0x110($s0)
    ctx->pc = 0x1bd0b4u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 272)));
    // 0x1bd0b8: 0xda1a0120  lqc2        $vf26, 0x120($s0)
    ctx->pc = 0x1bd0b8u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 288)));
    // 0x1bd0bc: 0xda1b0130  lqc2        $vf27, 0x130($s0)
    ctx->pc = 0x1bd0bcu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 304)));
    // 0x1bd0c0: 0x4a006438  vcallms     0xC80
    ctx->pc = 0x1bd0c0u;
    {     ctx->vu0_tpc = 0xC80;     runtime->executeVU0Microprogram(rdram, ctx, 0xC80); }
    // 0x1bd0c4: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1bd0c4u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1bd0c8: 0xfa3c0010  sqc2        $vf28, 0x10($s1)
    ctx->pc = 0x1bd0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1bd0cc: 0xfa3d0020  sqc2        $vf29, 0x20($s1)
    ctx->pc = 0x1bd0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1bd0d0: 0xfa3e0030  sqc2        $vf30, 0x30($s1)
    ctx->pc = 0x1bd0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1bd0d4: 0xfa3f0040  sqc2        $vf31, 0x40($s1)
    ctx->pc = 0x1bd0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 64), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1bd0d8: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x1bd0d8u;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x1bd0dc: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1bd0dcu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1bd0e0: 0x26310050  addiu       $s1, $s1, 0x50
    ctx->pc = 0x1bd0e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x1bd0e4: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1bd0e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1bd0e8: 0xadf13c94  sw          $s1, 0x3C94($t7)
    ctx->pc = 0x1bd0e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x2E3C94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C94u, _value); } while (0);
    // 0x1bd0ec: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x1bd0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_1bd0f0:
    // 0x1bd0f0: 0x8e6d0004  lw          $t5, 0x4($s3)
    ctx->pc = 0x1bd0f0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1bd0f4: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1bd0f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1bd0f8: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1bd0f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x1bd0fc: 0x15ee001b  bne         $t7, $t6, . + 4 + (0x1B << 2)
    ctx->pc = 0x1BD0FCu;
    {
        const bool branch_taken_0x1bd0fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1BD100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD0FCu;
        // 0x1bd100: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd0fc) {
            ctx->pc = 0x1BD16Cu;
            goto label_1bd16c;
        }
    }
    ctx->pc = 0x1BD104u;
    // 0x1bd104: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1bd104u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1bd108: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1bd108u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1bd10c:
    // 0x1bd10c: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1bd10cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1bd110: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1bd110u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1bd114: 0x35ce0005  ori         $t6, $t6, 0x5
    ctx->pc = 0x1bd114u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)5);
    // 0x1bd118: 0x1ee6825  or          $t5, $t7, $t6
    ctx->pc = 0x1bd118u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1bd11c: 0x9e4e0000  lwu         $t6, 0x0($s2)
    ctx->pc = 0x1bd11cu;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1bd120: 0x3c0f6c05  lui         $t7, 0x6C05
    ctx->pc = 0x1bd120u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27653 << 16));
    // 0x1bd124: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1bd124u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x1bd128: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1bd128u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1bd12c: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1bd12cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1bd130: 0x71cd6b89  pcpyld      $t5, $t6, $t5
    ctx->pc = 0x1bd130u;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 13)));
    // 0x1bd134: 0x7e8d0000  sq          $t5, 0x0($s4)
    ctx->pc = 0x1bd134u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 0), GPR_VEC(ctx, 13));
    // 0x1bd138: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1bd138u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1bd13c: 0x26820010  addiu       $v0, $s4, 0x10
    ctx->pc = 0x1bd13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x1bd140: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bd140u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bd144: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x1bd144u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
    // 0x1bd148: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bd148u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bd14c: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x1bd14cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x1bd150: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bd150u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bd154: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bd154u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bd158: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1bd158u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bd15c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1bd15cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1bd160: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1bd160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bd164: 0x3e00008  jr          $ra
    ctx->pc = 0x1BD164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BD168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD164u;
        // 0x1bd168: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BD16Cu;
label_1bd16c:
    // 0x1bd16c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1bd16cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1bd170: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x1BD170u;
    {
        const bool branch_taken_0x1bd170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD170u;
        // 0x1bd174: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd170) {
            ctx->pc = 0x1BD10Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bd10c;
        }
    }
    ctx->pc = 0x1BD178u;
label_1bd178:
    // 0x1bd178: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1bd178u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1bd17c: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x1BD17Cu;
    {
        const bool branch_taken_0x1bd17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD17Cu;
        // 0x1bd180: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd17c) {
            ctx->pc = 0x1BD018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bd018;
        }
    }
    ctx->pc = 0x1BD184u;
    // 0x1bd184: 0x0  nop
    ctx->pc = 0x1bd184u;
    // NOP
    ctx->pc = 0x1bd188u;
}
