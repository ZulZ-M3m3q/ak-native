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

// Function: sub_001C42D8
// Address: 0x1c42d8 - 0x1c4400
void sub_001C42D8_0x1c42d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C42D8_0x1c42d8");
#endif

    switch (ctx->pc) {
        case 0x1c4328u: goto label_1c4328;
        case 0x1c43dcu: goto label_1c43dc;
        case 0x1c43e8u: goto label_1c43e8;
        default: break;
    }

    ctx->pc = 0x1c42d8u;

    // 0x1c42d8: 0x3c0b002e  lui         $t3, 0x2E
    ctx->pc = 0x1c42d8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)46 << 16));
    // 0x1c42dc: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x1c42dcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x1c42e0: 0x256b3c80  addiu       $t3, $t3, 0x3C80
    ctx->pc = 0x1c42e0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 15488));
    // 0x1c42e4: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x1c42e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x1c42e8: 0x8d6c0014  lw          $t4, 0x14($t3)
    ctx->pc = 0x1c42e8u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x1c42ec: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x1c42ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
    // 0x1c42f0: 0x25cedff0  addiu       $t6, $t6, -0x2010
    ctx->pc = 0x1c42f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294959088));
    // 0x1c42f4: 0xac8c0008  sw          $t4, 0x8($a0)
    ctx->pc = 0x1c42f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 12));
    // 0x1c42f8: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x1c42f8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c42fc: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x1c42fcu;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
    // 0x1c4300: 0x258a0030  addiu       $t2, $t4, 0x30
    ctx->pc = 0x1c4300u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 12), 48));
    // 0x1c4304: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x1c4304u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x1c4308: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1c4308u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1c430c: 0x79af0020  lq          $t7, 0x20($t5)
    ctx->pc = 0x1c430cu;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 13), 32)));
    // 0x1c4310: 0x7d8f0010  sq          $t7, 0x10($t4)
    ctx->pc = 0x1c4310u;
    WRITE128(ADD32(GPR_U32(ctx, 12), 16), GPR_VEC(ctx, 15));
    // 0x1c4314: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x1c4314u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1c4318: 0x79cf0010  lq          $t7, 0x10($t6)
    ctx->pc = 0x1c4318u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1c431c: 0x7d8f0020  sq          $t7, 0x20($t4)
    ctx->pc = 0x1c431cu;
    WRITE128(ADD32(GPR_U32(ctx, 12), 32), GPR_VEC(ctx, 15));
    // 0x1c4320: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4320u;
        // 0x1c4324: 0xad6a0014  sw          $t2, 0x14($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 20), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4328u;
label_1c4328:
    // 0x1c4328: 0x3c0f3601  lui         $t7, 0x3601
    ctx->pc = 0x1c4328u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)13825 << 16));
    // 0x1c432c: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1c432cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x1c4330: 0x35ef0017  ori         $t7, $t7, 0x17
    ctx->pc = 0x1c4330u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)23);
    // 0x1c4334: 0x35ce0002  ori         $t6, $t6, 0x2
    ctx->pc = 0x1c4334u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)2);
    // 0x1c4338: 0xf787c  dsll32      $t7, $t7, 1
    ctx->pc = 0x1c4338u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 1));
    // 0x1c433c: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1c433cu;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1c4340: 0x7cae0000  sq          $t6, 0x0($a1)
    ctx->pc = 0x1c4340u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 14));
    // 0x1c4344: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1c4344u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1c4348: 0x24a20030  addiu       $v0, $a1, 0x30
    ctx->pc = 0x1c4348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    // 0x1c434c: 0x79af0020  lq          $t7, 0x20($t5)
    ctx->pc = 0x1c434cu;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 13), 32)));
    // 0x1c4350: 0x7caf0010  sq          $t7, 0x10($a1)
    ctx->pc = 0x1c4350u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 15));
    // 0x1c4354: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x1c4354u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1c4358: 0x79cf0010  lq          $t7, 0x10($t6)
    ctx->pc = 0x1c4358u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1c435c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C435Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C435Cu;
        // 0x1c4360: 0x7caf0020  sq          $t7, 0x20($a1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 5), 32), GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C435Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4364u;
    // 0x1c4364: 0x0  nop
    ctx->pc = 0x1c4364u;
    // NOP
    // 0x1c4368: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c4368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c436c: 0x240c002e  addiu       $t4, $zero, 0x2E
    ctx->pc = 0x1c436cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x1c4370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c4370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c4374: 0x240d002f  addiu       $t5, $zero, 0x2F
    ctx->pc = 0x1c4374u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x1c4378: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1c4378u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1c437c: 0x25ee0010  addiu       $t6, $t7, 0x10
    ctx->pc = 0x1c437cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x1c4380: 0x25ef0020  addiu       $t7, $t7, 0x20
    ctx->pc = 0x1c4380u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x1c4384: 0x48cc0800  ctc2.ni     $t4, $vi1
    ctx->pc = 0x1c4384u;
    ctx->vi[1] = static_cast<uint16_t>(GPR_U32(ctx, 12));
    // 0x1c4388: 0x4be10b7c  vlqi.xyzw   $vf1, ($vi1++)
    ctx->pc = 0x1c4388u;
    { uint32_t addr = ((uint32_t)(ctx->vi[1] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); ctx->vi[1] = (ctx->vi[1] + 1) & 0x3FF; }
    // 0x1c438c: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x1c438cu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1c4390: 0x79e30000  lq          $v1, 0x0($t7)
    ctx->pc = 0x1c4390u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c4394: 0x708310a8  pceqw       $v0, $a0, $v1
    ctx->pc = 0x1c4394u;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c4398: 0x48cd0800  ctc2.ni     $t5, $vi1
    ctx->pc = 0x1c4398u;
    ctx->vi[1] = static_cast<uint16_t>(GPR_U32(ctx, 13));
    // 0x1c439c: 0x4be10b7c  vlqi.xyzw   $vf1, ($vi1++)
    ctx->pc = 0x1c439cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[1] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); ctx->vi[1] = (ctx->vi[1] + 1) & 0x3FF; }
    // 0x1c43a0: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x1c43a0u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1c43a4: 0x79c30000  lq          $v1, 0x0($t6)
    ctx->pc = 0x1c43a4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1c43a8: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c43a8u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c43ac: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c43acu;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c43b0: 0x704215c8  ppach       $v0, $v0, $v0
    ctx->pc = 0x1c43b0u;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1c43b4: 0x70427ec8  ppacb       $t7, $v0, $v0
    ctx->pc = 0x1c43b4u;
    SET_GPR_VEC(ctx, 15, PS2_PPACB(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1c43b8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c43b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c43bc: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1c43bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1c43c0: 0x2484eb58  addiu       $a0, $a0, -0x14A8
    ctx->pc = 0x1c43c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962008));
    // 0x1c43c4: 0x24a5eb68  addiu       $a1, $a1, -0x1498
    ctx->pc = 0x1c43c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962024));
    // 0x1c43c8: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1c43c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c43cc: 0x11ee0008  beq         $t7, $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C43CCu;
    {
        const bool branch_taken_0x1c43cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x1C43D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C43CCu;
        // 0x1c43d0: 0x24060075  addiu       $a2, $zero, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c43cc) {
            ctx->pc = 0x1C43F0u;
            goto label_1c43f0;
        }
    }
    ctx->pc = 0x1C43D4u;
    // 0x1c43d4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C43D4u;
    SET_GPR_U32(ctx, 31, 0x1C43DCu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C43D4u, 0x1C43DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C43DCu;
label_1c43dc:
    // 0x1c43dc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c43dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c43e0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C43E0u;
    SET_GPR_U32(ctx, 31, 0x1C43E8u);
    ctx->pc = 0x1C43E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C43E0u;
    // 0x1c43e4: 0x2484eb88  addiu       $a0, $a0, -0x1478 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C43E0u, 0x1C43E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C43E8u;
label_1c43e8:
    // 0x1c43e8: 0x0  nop
    ctx->pc = 0x1c43e8u;
    // NOP
    // 0x1c43ec: 0xd  break       0
    ctx->pc = 0x1c43ecu;
    runtime->handleBreak(rdram, ctx);
label_1c43f0:
    // 0x1c43f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c43f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c43f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C43F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C43F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C43F4u;
        // 0x1c43f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C43F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C43FCu;
    // 0x1c43fc: 0x0  nop
    ctx->pc = 0x1c43fcu;
    // NOP
    ctx->pc = 0x1c4400u;
}
