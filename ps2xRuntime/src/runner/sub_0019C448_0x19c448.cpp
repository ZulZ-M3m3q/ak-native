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

// Function: sub_0019C448
// Address: 0x19c448 - 0x19c5c8
void sub_0019C448_0x19c448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C448_0x19c448");
#endif

    switch (ctx->pc) {
        case 0x19c490u: goto label_19c490;
        case 0x19c4c8u: goto label_19c4c8;
        case 0x19c4f0u: goto label_19c4f0;
        case 0x19c4f8u: goto label_19c4f8;
        case 0x19c50cu: goto label_19c50c;
        case 0x19c518u: goto label_19c518;
        case 0x19c52cu: goto label_19c52c;
        case 0x19c540u: goto label_19c540;
        case 0x19c554u: goto label_19c554;
        case 0x19c568u: goto label_19c568;
        case 0x19c57cu: goto label_19c57c;
        case 0x19c58cu: goto label_19c58c;
        case 0x19c5a0u: goto label_19c5a0;
        default: break;
    }

    ctx->pc = 0x19c448u;

    // 0x19c448: 0xd8c10000  lqc2        $vf1, 0x0($a2)
    ctx->pc = 0x19c448u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x19c44c: 0x4be00093  vmaxw.xyzw  $vf2, $vf0, $vf0w
    ctx->pc = 0x19c44cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x19c450: 0xd8c30020  lqc2        $vf3, 0x20($a2)
    ctx->pc = 0x19c450u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x19c454: 0xd8c40030  lqc2        $vf4, 0x30($a2)
    ctx->pc = 0x19c454u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x19c458: 0x4a20005f  vminii.w    $vf1, $vf0, $I
    ctx->pc = 0x19c458u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_i)); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x19c45c: 0xd8c60050  lqc2        $vf6, 0x50($a2)
    ctx->pc = 0x19c45cu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 80)));
    // 0x19c460: 0x4a20011f  vminii.w    $vf4, $vf0, $I
    ctx->pc = 0x19c460u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_i)); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x19c464: 0xf8a10000  sqc2        $vf1, 0x0($a1)
    ctx->pc = 0x19c464u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x19c468: 0xf8a20010  sqc2        $vf2, 0x10($a1)
    ctx->pc = 0x19c468u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x19c46c: 0xf8a30020  sqc2        $vf3, 0x20($a1)
    ctx->pc = 0x19c46cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x19c470: 0xf8a40030  sqc2        $vf4, 0x30($a1)
    ctx->pc = 0x19c470u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x19c474: 0xf8a20040  sqc2        $vf2, 0x40($a1)
    ctx->pc = 0x19c474u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 64), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x19c478: 0xf8a60050  sqc2        $vf6, 0x50($a1)
    ctx->pc = 0x19c478u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 80), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x19c47c: 0x24e7fffe  addiu       $a3, $a3, -0x2
    ctx->pc = 0x19c47cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967294));
    // 0x19c480: 0x24c60060  addiu       $a2, $a2, 0x60
    ctx->pc = 0x19c480u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 96));
    // 0x19c484: 0x24a20060  addiu       $v0, $a1, 0x60
    ctx->pc = 0x19c484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 96));
    // 0x19c488: 0x10e0000d  beqz        $a3, . + 4 + (0xD << 2)
    ctx->pc = 0x19C488u;
    {
        const bool branch_taken_0x19c488 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C488u;
        // 0x19c48c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c488) {
            ctx->pc = 0x19C4C0u;
            goto label_19c4c0;
        }
    }
    ctx->pc = 0x19C490u;
label_19c490:
    // 0x19c490: 0xd8c10000  lqc2        $vf1, 0x0($a2)
    ctx->pc = 0x19c490u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x19c494: 0xd8c30020  lqc2        $vf3, 0x20($a2)
    ctx->pc = 0x19c494u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x19c498: 0x4bc1ad68  vadd.xyz    $vf21, $vf21, $vf1
    ctx->pc = 0x19c498u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[21], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[21] = PS2_VBLEND(ctx->vu0_vf[21], res, _mm_castsi128_ps(mask)); }
    // 0x19c49c: 0x4a200054  vminix.w    $vf1, $vf0, $vf0x
    ctx->pc = 0x19c49cu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x19c4a0: 0xf8420010  sqc2        $vf2, 0x10($v0)
    ctx->pc = 0x19c4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x19c4a4: 0xf8430020  sqc2        $vf3, 0x20($v0)
    ctx->pc = 0x19c4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x19c4a8: 0xf8410000  sqc2        $vf1, 0x0($v0)
    ctx->pc = 0x19c4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x19c4ac: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x19c4acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x19c4b0: 0x24c60030  addiu       $a2, $a2, 0x30
    ctx->pc = 0x19c4b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
    // 0x19c4b4: 0x1c7782b  sltu        $t7, $t6, $a3
    ctx->pc = 0x19c4b4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x19c4b8: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x19C4B8u;
    {
        const bool branch_taken_0x19c4b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C4B8u;
        // 0x19c4bc: 0x24420030  addiu       $v0, $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c4b8) {
            ctx->pc = 0x19C490u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19c490;
        }
    }
    ctx->pc = 0x19C4C0u;
label_19c4c0:
    // 0x19c4c0: 0x3e00008  jr          $ra
    ctx->pc = 0x19C4C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C4C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C4C8u;
label_19c4c8:
    // 0x19c4c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19c4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19c4cc: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x19c4ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x19c4d0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19c4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19c4d4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19c4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x19c4d8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19c4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19c4dc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19c4dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c4e0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x19c4e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x19c4e4: 0x3c120032  lui         $s2, 0x32
    ctx->pc = 0x19c4e4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)50 << 16));
    // 0x19c4e8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x19c4e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x19c4ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19c4ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19c4f0:
    // 0x19c4f0: 0xc067618  jal         func_19D860
    ctx->pc = 0x19C4F0u;
    SET_GPR_U32(ctx, 31, 0x19C4F8u);
    ctx->pc = 0x19C4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C4F0u;
    // 0x19c4f4: 0x26442c00  addiu       $a0, $s2, 0x2C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 11264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D860u, 0x19C4F0u, 0x19C4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C4F8u;
label_19c4f8:
    // 0x19c4f8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x19c4f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x19c4fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19c4fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c500: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c504: 0xc0672ae  jal         func_19CAB8
    ctx->pc = 0x19C504u;
    SET_GPR_U32(ctx, 31, 0x19C50Cu);
    ctx->pc = 0x19C508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C504u;
    // 0x19c508: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CAB8u, 0x19C504u, 0x19C50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C50Cu;
label_19c50c:
    // 0x19c50c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19c50cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c510: 0xc0672d4  jal         func_19CB50
    ctx->pc = 0x19C510u;
    SET_GPR_U32(ctx, 31, 0x19C518u);
    ctx->pc = 0x19C514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C510u;
    // 0x19c514: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CB50u, 0x19C510u, 0x19C518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C518u;
label_19c518:
    // 0x19c518: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x19c518u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x19c51c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19c51cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c520: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x19c520u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x19c524: 0xc0672f4  jal         func_19CBD0
    ctx->pc = 0x19C524u;
    SET_GPR_U32(ctx, 31, 0x19C52Cu);
    ctx->pc = 0x19C528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C524u;
    // 0x19c528: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CBD0u, 0x19C524u, 0x19C52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C52Cu;
label_19c52c:
    // 0x19c52c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x19c52cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x19c530: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19c530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c534: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x19c534u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x19c538: 0xc067312  jal         func_19CC48
    ctx->pc = 0x19C538u;
    SET_GPR_U32(ctx, 31, 0x19C540u);
    ctx->pc = 0x19C53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C538u;
    // 0x19c53c: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CC48u, 0x19C538u, 0x19C540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C540u;
label_19c540:
    // 0x19c540: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x19c540u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x19c544: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19c544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c548: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x19c548u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x19c54c: 0xc067328  jal         func_19CCA0
    ctx->pc = 0x19C54Cu;
    SET_GPR_U32(ctx, 31, 0x19C554u);
    ctx->pc = 0x19C550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C54Cu;
    // 0x19c550: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CCA0u, 0x19C54Cu, 0x19C554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C554u;
label_19c554:
    // 0x19c554: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x19c554u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x19c558: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19c558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c55c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x19c55cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x19c560: 0xc06734c  jal         func_19CD30
    ctx->pc = 0x19C560u;
    SET_GPR_U32(ctx, 31, 0x19C568u);
    ctx->pc = 0x19C564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C560u;
    // 0x19c564: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CD30u, 0x19C560u, 0x19C568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C568u;
label_19c568:
    // 0x19c568: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x19c568u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x19c56c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19c56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c570: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x19c570u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x19c574: 0xc067370  jal         func_19CDC0
    ctx->pc = 0x19C574u;
    SET_GPR_U32(ctx, 31, 0x19C57Cu);
    ctx->pc = 0x19C578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C574u;
    // 0x19c578: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CDC0u, 0x19C574u, 0x19C57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C57Cu;
label_19c57c:
    // 0x19c57c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x19c57cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x19c580: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19c580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c584: 0xc067380  jal         func_19CE00
    ctx->pc = 0x19C584u;
    SET_GPR_U32(ctx, 31, 0x19C58Cu);
    ctx->pc = 0x19C588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C584u;
    // 0x19c588: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CE00u, 0x19C584u, 0x19C58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C58Cu;
label_19c58c:
    // 0x19c58c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19c58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c590: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19c590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c594: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19c594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c598: 0xc0673b8  jal         func_19CEE0
    ctx->pc = 0x19C598u;
    SET_GPR_U32(ctx, 31, 0x19C5A0u);
    ctx->pc = 0x19C59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C598u;
    // 0x19c59c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CEE0u, 0x19C598u, 0x19C5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C5A0u;
label_19c5a0:
    // 0x19c5a0: 0x2a2f0008  slti        $t7, $s1, 0x8
    ctx->pc = 0x19c5a0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x19c5a4: 0x15e0ffd2  bnez        $t7, . + 4 + (-0x2E << 2)
    ctx->pc = 0x19C5A4u;
    {
        const bool branch_taken_0x19c5a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C5A4u;
        // 0x19c5a8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c5a4) {
            ctx->pc = 0x19C4F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19c4f0;
        }
    }
    ctx->pc = 0x19C5ACu;
    // 0x19c5ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19c5acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c5b0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19c5b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19c5b4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19c5b4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c5b8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x19c5b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x19c5bc: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x19c5bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x19c5c0: 0x3e00008  jr          $ra
    ctx->pc = 0x19C5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C5C0u;
        // 0x19c5c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C5C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C5C8u;
}
