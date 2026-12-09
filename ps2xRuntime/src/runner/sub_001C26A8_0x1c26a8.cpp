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

// Function: sub_001C26A8
// Address: 0x1c26a8 - 0x1c27a8
void sub_001C26A8_0x1c26a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C26A8_0x1c26a8");
#endif

    switch (ctx->pc) {
        case 0x1c2730u: goto label_1c2730;
        case 0x1c2770u: goto label_1c2770;
        default: break;
    }

    ctx->pc = 0x1c26a8u;

    // 0x1c26a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c26a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c26ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c26acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c26b0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1c26b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1c26b4: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1c26b4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c26b8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1c26b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1c26bc: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1c26bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1c26c0: 0x15e00035  bnez        $t7, . + 4 + (0x35 << 2)
    ctx->pc = 0x1C26C0u;
    {
        const bool branch_taken_0x1c26c0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C26C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C26C0u;
        // 0x1c26c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c26c0) {
            ctx->pc = 0x1C2798u;
            goto label_1c2798;
        }
    }
    ctx->pc = 0x1C26C8u;
    // 0x1c26c8: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c26c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1c26cc: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x1c26ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c26d0: 0x25ec4580  addiu       $t4, $t7, 0x4580
    ctx->pc = 0x1c26d0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 17792));
    // 0x1c26d4: 0x248e0008  addiu       $t6, $a0, 0x8
    ctx->pc = 0x1c26d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x1c26d8: 0x258d0068  addiu       $t5, $t4, 0x68
    ctx->pc = 0x1c26d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 104));
    // 0x1c26dc: 0xddc20000  ld          $v0, 0x0($t6)
    ctx->pc = 0x1c26dcu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1c26e0: 0xddc30008  ld          $v1, 0x8($t6)
    ctx->pc = 0x1c26e0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x1c26e4: 0x70621389  pcpyld      $v0, $v1, $v0
    ctx->pc = 0x1c26e4u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x1c26e8: 0x48a2a800  qmtc2.ni    $v0, $vf21
    ctx->pc = 0x1c26e8u;
    ctx->vu0_vf[21] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1c26ec: 0xe5a00050  swc1        $f0, 0x50($t5)
    ctx->pc = 0x1c26ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 80), bits); }
    // 0x1c26f0: 0x259000b0  addiu       $s0, $t4, 0xB0
    ctx->pc = 0x1c26f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 12), 176));
    // 0x1c26f4: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1c26f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1c26f8: 0xada0005c  sw          $zero, 0x5C($t5)
    ctx->pc = 0x1c26f8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 92), GPR_U32(ctx, 0));
    // 0x1c26fc: 0x35ee000c  ori         $t6, $t7, 0xC
    ctx->pc = 0x1c26fcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)12);
    // 0x1c2700: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x1c2700u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
    // 0x1c2704: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1c2704u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c2708: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x1c2708u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
    // 0x1c270c: 0x11e00022  beqz        $t7, . + 4 + (0x22 << 2)
    ctx->pc = 0x1C270Cu;
    {
        const bool branch_taken_0x1c270c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C270Cu;
        // 0x1c2710: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c270c) {
            ctx->pc = 0x1C2798u;
            goto label_1c2798;
        }
    }
    ctx->pc = 0x1C2714u;
    // 0x1c2714: 0x8d8f00b0  lw          $t7, 0xB0($t4)
    ctx->pc = 0x1c2714u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 176)));
    // 0x1c2718: 0x11e0001f  beqz        $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x1C2718u;
    {
        const bool branch_taken_0x1c2718 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C271Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2718u;
        // 0x1c271c: 0x31cf0004  andi        $t7, $t6, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2718) {
            ctx->pc = 0x1C2798u;
            goto label_1c2798;
        }
    }
    ctx->pc = 0x1C2720u;
    // 0x1c2720: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C2720u;
    {
        const bool branch_taken_0x1c2720 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2720) {
            ctx->pc = 0x1C2730u;
            goto label_1c2730;
        }
    }
    ctx->pc = 0x1C2728u;
    // 0x1c2728: 0xc06e43e  jal         func_1B90F8
    ctx->pc = 0x1C2728u;
    SET_GPR_U32(ctx, 31, 0x1C2730u);
    ctx->pc = 0x1C272Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2728u;
    // 0x1c272c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B90F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B90F8u, 0x1C2728u, 0x1C2730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2730u;
label_1c2730:
    // 0x1c2730: 0x4bd5b1ff  .word       0x4BD5B1FF                   # vclipw.xyz  $vf22, $vf21w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x1c2730u;
    { __m128 fs = ctx->vu0_vf[22]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[21], ctx->vu0_vf[21], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x1c2734: 0x4a0002ff  vnop
    ctx->pc = 0x1c2734u;
    // NOP operation, no action needed for VU0
    // 0x1c2738: 0x4a0002ff  vnop
    ctx->pc = 0x1c2738u;
    // NOP operation, no action needed for VU0
    // 0x1c273c: 0x4a0002ff  vnop
    ctx->pc = 0x1c273cu;
    // NOP operation, no action needed for VU0
    // 0x1c2740: 0x4a0002ff  vnop
    ctx->pc = 0x1c2740u;
    // NOP operation, no action needed for VU0
    // 0x1c2744: 0x4a0002ff  vnop
    ctx->pc = 0x1c2744u;
    // NOP operation, no action needed for VU0
    // 0x1c2748: 0x484f9000  cfc2.ni     $t7, $vi18
    ctx->pc = 0x1c2748u;
    SET_GPR_U32(ctx, 15, ctx->vu0_clip_flags & 0x00FFFFFFu);
    // 0x1c274c: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x1c274cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
    // 0x1c2750: 0x15e00011  bnez        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1C2750u;
    {
        const bool branch_taken_0x1c2750 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2750u;
        // 0x1c2754: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2750) {
            ctx->pc = 0x1C2798u;
            goto label_1c2798;
        }
    }
    ctx->pc = 0x1C2758u;
    // 0x1c2758: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1c2758u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1c275c: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x1c275cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
    // 0x1c2760: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C2760u;
    {
        const bool branch_taken_0x1c2760 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2760) {
            ctx->pc = 0x1C2770u;
            goto label_1c2770;
        }
    }
    ctx->pc = 0x1C2768u;
    // 0x1c2768: 0xc06e458  jal         func_1B9160
    ctx->pc = 0x1C2768u;
    SET_GPR_U32(ctx, 31, 0x1C2770u);
    ctx->pc = 0x1C276Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2768u;
    // 0x1c276c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9160u, 0x1C2768u, 0x1C2770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2770u;
label_1c2770:
    // 0x1c2770: 0x4bd5b9ff  .word       0x4BD5B9FF                   # vclipw.xyz  $vf23, $vf21w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x1c2770u;
    { __m128 fs = ctx->vu0_vf[23]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[21], ctx->vu0_vf[21], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x1c2774: 0x4bd5b1ff  .word       0x4BD5B1FF                   # vclipw.xyz  $vf22, $vf21w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x1c2774u;
    { __m128 fs = ctx->vu0_vf[22]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[21], ctx->vu0_vf[21], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x1c2778: 0x4a0002ff  vnop
    ctx->pc = 0x1c2778u;
    // NOP operation, no action needed for VU0
    // 0x1c277c: 0x4a0002ff  vnop
    ctx->pc = 0x1c277cu;
    // NOP operation, no action needed for VU0
    // 0x1c2780: 0x4a0002ff  vnop
    ctx->pc = 0x1c2780u;
    // NOP operation, no action needed for VU0
    // 0x1c2784: 0x4a0002ff  vnop
    ctx->pc = 0x1c2784u;
    // NOP operation, no action needed for VU0
    // 0x1c2788: 0x4a0002ff  vnop
    ctx->pc = 0x1c2788u;
    // NOP operation, no action needed for VU0
    // 0x1c278c: 0x484f9000  cfc2.ni     $t7, $vi18
    ctx->pc = 0x1c278cu;
    SET_GPR_U32(ctx, 15, ctx->vu0_clip_flags & 0x00FFFFFFu);
    // 0x1c2790: 0x31ef0aa8  andi        $t7, $t7, 0xAA8
    ctx->pc = 0x1c2790u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2728);
    // 0x1c2794: 0x2de20001  sltiu       $v0, $t7, 0x1
    ctx->pc = 0x1c2794u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1c2798:
    // 0x1c2798: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c2798u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c279c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1c279cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c27a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C27A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C27A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C27A0u;
        // 0x1c27a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C27A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C27A8u;
}
