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

// Function: sub_001C27A8
// Address: 0x1c27a8 - 0x1c2980
void sub_001C27A8_0x1c27a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C27A8_0x1c27a8");
#endif

    switch (ctx->pc) {
        case 0x1c27e4u: goto label_1c27e4;
        case 0x1c2804u: goto label_1c2804;
        case 0x1c281cu: goto label_1c281c;
        case 0x1c288cu: goto label_1c288c;
        case 0x1c294cu: goto label_1c294c;
        default: break;
    }

    ctx->pc = 0x1c27a8u;

    // 0x1c27a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c27a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c27ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c27acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c27b0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1c27b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1c27b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c27b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c27b8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1c27b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1c27bc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1c27bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1c27c0: 0x908d0000  lbu         $t5, 0x0($a0)
    ctx->pc = 0x1c27c0u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c27c4: 0x31af0002  andi        $t7, $t5, 0x2
    ctx->pc = 0x1c27c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)2);
    // 0x1c27c8: 0x15e00030  bnez        $t7, . + 4 + (0x30 << 2)
    ctx->pc = 0x1C27C8u;
    {
        const bool branch_taken_0x1c27c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C27CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C27C8u;
        // 0x1c27cc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c27c8) {
            ctx->pc = 0x1C288Cu;
            goto label_1c288c;
        }
    }
    ctx->pc = 0x1C27D0u;
    // 0x1c27d0: 0x3c12002e  lui         $s2, 0x2E
    ctx->pc = 0x1c27d0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)46 << 16));
    // 0x1c27d4: 0x264f4580  addiu       $t7, $s2, 0x4580
    ctx->pc = 0x1c27d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), 17792));
    // 0x1c27d8: 0x8dee00dc  lw          $t6, 0xDC($t7)
    ctx->pc = 0x1c27d8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x2E465Cu));
    // 0x1c27dc: 0x11c0001e  beqz        $t6, . + 4 + (0x1E << 2)
    ctx->pc = 0x1C27DCu;
    {
        const bool branch_taken_0x1c27dc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C27E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C27DCu;
        // 0x1c27e0: 0x31af0004  andi        $t7, $t5, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c27dc) {
            ctx->pc = 0x1C2858u;
            goto label_1c2858;
        }
    }
    ctx->pc = 0x1C27E4u;
label_1c27e4:
    // 0x1c27e4: 0x264e4580  addiu       $t6, $s2, 0x4580
    ctx->pc = 0x1c27e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), 17792));
    // 0x1c27e8: 0x25d000b0  addiu       $s0, $t6, 0xB0
    ctx->pc = 0x1c27e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 176));
    // 0x1c27ec: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1c27ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1c27f0: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x1c27f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x1c27f4: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C27F4u;
    {
        const bool branch_taken_0x1c27f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c27f4) {
            ctx->pc = 0x1C27F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C27F4u;
            // 0x1c27f8: 0x8e0f0004  lw          $t7, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2808u;
            goto label_1c2808;
        }
    }
    ctx->pc = 0x1C27FCu;
    // 0x1c27fc: 0xc06e43e  jal         func_1B90F8
    ctx->pc = 0x1C27FCu;
    SET_GPR_U32(ctx, 31, 0x1C2804u);
    ctx->pc = 0x1C2800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C27FCu;
    // 0x1c2800: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B90F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B90F8u, 0x1C27FCu, 0x1C2804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2804u;
label_1c2804:
    // 0x1c2804: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1c2804u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1c2808:
    // 0x1c2808: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x1c2808u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
    // 0x1c280c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C280Cu;
    {
        const bool branch_taken_0x1c280c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c280c) {
            ctx->pc = 0x1C281Cu;
            goto label_1c281c;
        }
    }
    ctx->pc = 0x1C2814u;
    // 0x1c2814: 0xc06e458  jal         func_1B9160
    ctx->pc = 0x1C2814u;
    SET_GPR_U32(ctx, 31, 0x1C281Cu);
    ctx->pc = 0x1C2818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2814u;
    // 0x1c2818: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9160u, 0x1C2814u, 0x1C281Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C281Cu;
label_1c281c:
    // 0x1c281c: 0x4bd5b9ff  .word       0x4BD5B9FF                   # vclipw.xyz  $vf23, $vf21w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x1c281cu;
    { __m128 fs = ctx->vu0_vf[23]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[21], ctx->vu0_vf[21], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x1c2820: 0x4bd5b1ff  .word       0x4BD5B1FF                   # vclipw.xyz  $vf22, $vf21w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x1c2820u;
    { __m128 fs = ctx->vu0_vf[22]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[21], ctx->vu0_vf[21], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x1c2824: 0x4a0002ff  vnop
    ctx->pc = 0x1c2824u;
    // NOP operation, no action needed for VU0
    // 0x1c2828: 0x4a0002ff  vnop
    ctx->pc = 0x1c2828u;
    // NOP operation, no action needed for VU0
    // 0x1c282c: 0x4a0002ff  vnop
    ctx->pc = 0x1c282cu;
    // NOP operation, no action needed for VU0
    // 0x1c2830: 0x4a0002ff  vnop
    ctx->pc = 0x1c2830u;
    // NOP operation, no action needed for VU0
    // 0x1c2834: 0x4a0002ff  vnop
    ctx->pc = 0x1c2834u;
    // NOP operation, no action needed for VU0
    // 0x1c2838: 0x484f9000  cfc2.ni     $t7, $vi18
    ctx->pc = 0x1c2838u;
    SET_GPR_U32(ctx, 15, ctx->vu0_clip_flags & 0x00FFFFFFu);
    // 0x1c283c: 0x31ef0554  andi        $t7, $t7, 0x554
    ctx->pc = 0x1c283cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1364);
    // 0x1c2840: 0x922d0000  lbu         $t5, 0x0($s1)
    ctx->pc = 0x1c2840u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c2844: 0x39ef0554  xori        $t7, $t7, 0x554
    ctx->pc = 0x1c2844u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1364);
    // 0x1c2848: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x1c2848u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c284c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c284cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2850: 0x1cf100b  movn        $v0, $t6, $t7
    ctx->pc = 0x1c2850u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
    // 0x1c2854: 0x31af0004  andi        $t7, $t5, 0x4
    ctx->pc = 0x1c2854u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)4);
label_1c2858:
    // 0x1c2858: 0x55e00006  bnel        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C2858u;
    {
        const bool branch_taken_0x1c2858 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c2858) {
            ctx->pc = 0x1C285Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2858u;
            // 0x1c285c: 0x34420004  ori         $v0, $v0, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2874u;
            goto label_1c2874;
        }
    }
    ctx->pc = 0x1C2860u;
    // 0x1c2860: 0x264f4580  addiu       $t7, $s2, 0x4580
    ctx->pc = 0x1c2860u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), 17792));
    // 0x1c2864: 0x8dee00d8  lw          $t6, 0xD8($t7)
    ctx->pc = 0x1c2864u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 216)));
    // 0x1c2868: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C2868u;
    {
        const bool branch_taken_0x1c2868 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C286Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2868u;
        // 0x1c286c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2868) {
            ctx->pc = 0x1C2878u;
            goto label_1c2878;
        }
    }
    ctx->pc = 0x1C2870u;
    // 0x1c2870: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x1c2870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_1c2874:
    // 0x1c2874: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c2874u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1c2878:
    // 0x1c2878: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c2878u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c287c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1c287cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c2880: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1c2880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2884: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2884u;
        // 0x1c2888: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C288Cu;
label_1c288c:
    // 0x1c288c: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1C288Cu;
    {
        const bool branch_taken_0x1c288c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C288Cu;
        // 0x1c2890: 0x3c12002e  lui         $s2, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c288c) {
            ctx->pc = 0x1C27E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c27e4;
        }
    }
    ctx->pc = 0x1C2894u;
    // 0x1c2894: 0x0  nop
    ctx->pc = 0x1c2894u;
    // NOP
    // 0x1c2898: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c2898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c289c: 0xac800040  sw          $zero, 0x40($a0)
    ctx->pc = 0x1c289cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 0));
    // 0x1c28a0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c28a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c28a4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1c28a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1c28a8: 0x10a00030  beqz        $a1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1C28A8u;
    {
        const bool branch_taken_0x1c28a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C28ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C28A8u;
        // 0x1c28ac: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c28a8) {
            ctx->pc = 0x1C296Cu;
            goto label_1c296c;
        }
    }
    ctx->pc = 0x1C28B0u;
    // 0x1c28b0: 0xac8f0040  sw          $t7, 0x40($a0)
    ctx->pc = 0x1c28b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 15));
    // 0x1c28b4: 0xf89c0000  sqc2        $vf28, 0x0($a0)
    ctx->pc = 0x1c28b4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1c28b8: 0xf89d0010  sqc2        $vf29, 0x10($a0)
    ctx->pc = 0x1c28b8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1c28bc: 0xf89e0020  sqc2        $vf30, 0x20($a0)
    ctx->pc = 0x1c28bcu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1c28c0: 0xf89f0030  sqc2        $vf31, 0x30($a0)
    ctx->pc = 0x1c28c0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1c28c4: 0xd8b80000  lqc2        $vf24, 0x0($a1)
    ctx->pc = 0x1c28c4u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c28c8: 0xd8b90010  lqc2        $vf25, 0x10($a1)
    ctx->pc = 0x1c28c8u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1c28cc: 0xd8ba0020  lqc2        $vf26, 0x20($a1)
    ctx->pc = 0x1c28ccu;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1c28d0: 0xd8bb0030  lqc2        $vf27, 0x30($a1)
    ctx->pc = 0x1c28d0u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1c28d4: 0x4a006038  vcallms     0xC00
    ctx->pc = 0x1c28d4u;
    {     ctx->vu0_tpc = 0xC00;     runtime->executeVU0Microprogram(rdram, ctx, 0xC00); }
    // 0x1c28d8: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1c28d8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1c28dc: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1c28dcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1c28e0: 0x25d04580  addiu       $s0, $t6, 0x4580
    ctx->pc = 0x1c28e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 17792));
    // 0x1c28e4: 0x4824e000  qmfc2.ni    $a0, $vf28
    ctx->pc = 0x1c28e4u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1c28e8: 0x79c34580  lq          $v1, 0x4580($t6)
    ctx->pc = 0x1c28e8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 14), 17792)));
    // 0x1c28ec: 0x708310a8  pceqw       $v0, $a0, $v1
    ctx->pc = 0x1c28ecu;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c28f0: 0x4824e800  qmfc2.ni    $a0, $vf29
    ctx->pc = 0x1c28f0u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1c28f4: 0x7a030010  lq          $v1, 0x10($s0)
    ctx->pc = 0x1c28f4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1c28f8: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c28f8u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c28fc: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c28fcu;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c2900: 0x4824f000  qmfc2.ni    $a0, $vf30
    ctx->pc = 0x1c2900u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1c2904: 0x7a030020  lq          $v1, 0x20($s0)
    ctx->pc = 0x1c2904u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1c2908: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c2908u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c290c: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c290cu;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c2910: 0x4824f800  qmfc2.ni    $a0, $vf31
    ctx->pc = 0x1c2910u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1c2914: 0x7a030030  lq          $v1, 0x30($s0)
    ctx->pc = 0x1c2914u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1c2918: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c2918u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c291c: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c291cu;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c2920: 0x704215c8  ppach       $v0, $v0, $v0
    ctx->pc = 0x1c2920u;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1c2924: 0x70427ec8  ppacb       $t7, $v0, $v0
    ctx->pc = 0x1c2924u;
    SET_GPR_VEC(ctx, 15, PS2_PPACB(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1c2928: 0xf7827  nor         $t7, $zero, $t7
    ctx->pc = 0x1c2928u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 15)));
    // 0x1c292c: 0x51e0000c  beql        $t7, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1C292Cu;
    {
        const bool branch_taken_0x1c292c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c292c) {
            ctx->pc = 0x1C2930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C292Cu;
            // 0x1c2930: 0x260e00b0  addiu       $t6, $s0, 0xB0 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2960u;
            goto label_1c2960;
        }
    }
    ctx->pc = 0x1C2934u;
    // 0x1c2934: 0xf9dc4580  sqc2        $vf28, 0x4580($t6)
    ctx->pc = 0x1c2934u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 17792), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1c2938: 0xfa1d0010  sqc2        $vf29, 0x10($s0)
    ctx->pc = 0x1c2938u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1c293c: 0xfa1e0020  sqc2        $vf30, 0x20($s0)
    ctx->pc = 0x1c293cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1c2940: 0xfa1f0030  sqc2        $vf31, 0x30($s0)
    ctx->pc = 0x1c2940u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1c2944: 0xc0660f0  jal         func_1983C0
    ctx->pc = 0x1C2944u;
    SET_GPR_U32(ctx, 31, 0x1C294Cu);
    ctx->pc = 0x1C2948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2944u;
    // 0x1c2948: 0x26040068  addiu       $a0, $s0, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1983C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1983C0u, 0x1C2944u, 0x1C294Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C294Cu;
label_1c294c:
    // 0x1c294c: 0x260e0040  addiu       $t6, $s0, 0x40
    ctx->pc = 0x1c294cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1c2950: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1c2950u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1c2954: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x1c2954u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x1c2958: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x1c2958u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    // 0x1c295c: 0x260e00b0  addiu       $t6, $s0, 0xB0
    ctx->pc = 0x1c295cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
label_1c2960:
    // 0x1c2960: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1c2960u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1c2964: 0x35ef0003  ori         $t7, $t7, 0x3
    ctx->pc = 0x1c2964u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)3);
    // 0x1c2968: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c2968u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
label_1c296c:
    // 0x1c296c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c296cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c2970: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1c2970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c2974: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2974u;
        // 0x1c2978: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C297Cu;
    // 0x1c297c: 0x0  nop
    ctx->pc = 0x1c297cu;
    // NOP
    ctx->pc = 0x1c2980u;
}
