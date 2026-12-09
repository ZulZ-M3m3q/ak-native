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

// Function: sub_001C0E10
// Address: 0x1c0e10 - 0x1c0ef0
void sub_001C0E10_0x1c0e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0E10_0x1c0e10");
#endif

    switch (ctx->pc) {
        case 0x1c0e74u: goto label_1c0e74;
        case 0x1c0eb4u: goto label_1c0eb4;
        default: break;
    }

    ctx->pc = 0x1c0e10u;

    // 0x1c0e10: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1c0e10u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1c0e14: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c0e14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c0e18: 0x25ce4580  addiu       $t6, $t6, 0x4580
    ctx->pc = 0x1c0e18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17792));
    // 0x1c0e1c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c0e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c0e20: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1c0e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1c0e24: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1c0e24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1c0e28: 0x25cd0068  addiu       $t5, $t6, 0x68
    ctx->pc = 0x1c0e28u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 104));
    // 0x1c0e2c: 0xdc820000  ld          $v0, 0x0($a0)
    ctx->pc = 0x1c0e2cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c0e30: 0xdc830008  ld          $v1, 0x8($a0)
    ctx->pc = 0x1c0e30u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1c0e34: 0x70621389  pcpyld      $v0, $v1, $v0
    ctx->pc = 0x1c0e34u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x1c0e38: 0x48a2a800  qmtc2.ni    $v0, $vf21
    ctx->pc = 0x1c0e38u;
    ctx->vu0_vf[21] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1c0e3c: 0xada00050  sw          $zero, 0x50($t5)
    ctx->pc = 0x1c0e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 80), GPR_U32(ctx, 0));
    // 0x1c0e40: 0x25d000b0  addiu       $s0, $t6, 0xB0
    ctx->pc = 0x1c0e40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 176));
    // 0x1c0e44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c0e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0e48: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1c0e48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1c0e4c: 0xada0005c  sw          $zero, 0x5C($t5)
    ctx->pc = 0x1c0e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 92), GPR_U32(ctx, 0));
    // 0x1c0e50: 0x35ef000c  ori         $t7, $t7, 0xC
    ctx->pc = 0x1c0e50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)12);
    // 0x1c0e54: 0x8dcd00b0  lw          $t5, 0xB0($t6)
    ctx->pc = 0x1c0e54u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 176)));
    // 0x1c0e58: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x1c0e58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x1c0e5c: 0x11a0001f  beqz        $t5, . + 4 + (0x1F << 2)
    ctx->pc = 0x1C0E5Cu;
    {
        const bool branch_taken_0x1c0e5c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0E5Cu;
        // 0x1c0e60: 0x31ef0004  andi        $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0e5c) {
            ctx->pc = 0x1C0EDCu;
            goto label_1c0edc;
        }
    }
    ctx->pc = 0x1C0E64u;
    // 0x1c0e64: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C0E64u;
    {
        const bool branch_taken_0x1c0e64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0e64) {
            ctx->pc = 0x1C0E74u;
            goto label_1c0e74;
        }
    }
    ctx->pc = 0x1C0E6Cu;
    // 0x1c0e6c: 0xc06e43e  jal         func_1B90F8
    ctx->pc = 0x1C0E6Cu;
    SET_GPR_U32(ctx, 31, 0x1C0E74u);
    ctx->pc = 0x1C0E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0E6Cu;
    // 0x1c0e70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B90F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B90F8u, 0x1C0E6Cu, 0x1C0E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0E74u;
label_1c0e74:
    // 0x1c0e74: 0x4bd5b1ff  .word       0x4BD5B1FF                   # vclipw.xyz  $vf22, $vf21w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x1c0e74u;
    { __m128 fs = ctx->vu0_vf[22]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[21], ctx->vu0_vf[21], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x1c0e78: 0x4a0002ff  vnop
    ctx->pc = 0x1c0e78u;
    // NOP operation, no action needed for VU0
    // 0x1c0e7c: 0x4a0002ff  vnop
    ctx->pc = 0x1c0e7cu;
    // NOP operation, no action needed for VU0
    // 0x1c0e80: 0x4a0002ff  vnop
    ctx->pc = 0x1c0e80u;
    // NOP operation, no action needed for VU0
    // 0x1c0e84: 0x4a0002ff  vnop
    ctx->pc = 0x1c0e84u;
    // NOP operation, no action needed for VU0
    // 0x1c0e88: 0x4a0002ff  vnop
    ctx->pc = 0x1c0e88u;
    // NOP operation, no action needed for VU0
    // 0x1c0e8c: 0x484f9000  cfc2.ni     $t7, $vi18
    ctx->pc = 0x1c0e8cu;
    SET_GPR_U32(ctx, 15, ctx->vu0_clip_flags & 0x00FFFFFFu);
    // 0x1c0e90: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x1c0e90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
    // 0x1c0e94: 0x15e00011  bnez        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1C0E94u;
    {
        const bool branch_taken_0x1c0e94 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0E94u;
        // 0x1c0e98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0e94) {
            ctx->pc = 0x1C0EDCu;
            goto label_1c0edc;
        }
    }
    ctx->pc = 0x1C0E9Cu;
    // 0x1c0e9c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1c0e9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1c0ea0: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x1c0ea0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
    // 0x1c0ea4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C0EA4u;
    {
        const bool branch_taken_0x1c0ea4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0ea4) {
            ctx->pc = 0x1C0EB4u;
            goto label_1c0eb4;
        }
    }
    ctx->pc = 0x1C0EACu;
    // 0x1c0eac: 0xc06e458  jal         func_1B9160
    ctx->pc = 0x1C0EACu;
    SET_GPR_U32(ctx, 31, 0x1C0EB4u);
    ctx->pc = 0x1C0EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0EACu;
    // 0x1c0eb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9160u, 0x1C0EACu, 0x1C0EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0EB4u;
label_1c0eb4:
    // 0x1c0eb4: 0x4bd5b9ff  .word       0x4BD5B9FF                   # vclipw.xyz  $vf23, $vf21w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x1c0eb4u;
    { __m128 fs = ctx->vu0_vf[23]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[21], ctx->vu0_vf[21], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x1c0eb8: 0x4bd5b1ff  .word       0x4BD5B1FF                   # vclipw.xyz  $vf22, $vf21w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x1c0eb8u;
    { __m128 fs = ctx->vu0_vf[22]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[21], ctx->vu0_vf[21], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x1c0ebc: 0x4a0002ff  vnop
    ctx->pc = 0x1c0ebcu;
    // NOP operation, no action needed for VU0
    // 0x1c0ec0: 0x4a0002ff  vnop
    ctx->pc = 0x1c0ec0u;
    // NOP operation, no action needed for VU0
    // 0x1c0ec4: 0x4a0002ff  vnop
    ctx->pc = 0x1c0ec4u;
    // NOP operation, no action needed for VU0
    // 0x1c0ec8: 0x4a0002ff  vnop
    ctx->pc = 0x1c0ec8u;
    // NOP operation, no action needed for VU0
    // 0x1c0ecc: 0x4a0002ff  vnop
    ctx->pc = 0x1c0eccu;
    // NOP operation, no action needed for VU0
    // 0x1c0ed0: 0x484f9000  cfc2.ni     $t7, $vi18
    ctx->pc = 0x1c0ed0u;
    SET_GPR_U32(ctx, 15, ctx->vu0_clip_flags & 0x00FFFFFFu);
    // 0x1c0ed4: 0x31ef0aa8  andi        $t7, $t7, 0xAA8
    ctx->pc = 0x1c0ed4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2728);
    // 0x1c0ed8: 0x2de20001  sltiu       $v0, $t7, 0x1
    ctx->pc = 0x1c0ed8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1c0edc:
    // 0x1c0edc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c0edcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c0ee0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1c0ee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c0ee4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0EE4u;
        // 0x1c0ee8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0EE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0EECu;
    // 0x1c0eec: 0x0  nop
    ctx->pc = 0x1c0eecu;
    // NOP
    ctx->pc = 0x1c0ef0u;
}
