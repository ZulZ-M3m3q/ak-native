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

// Function: sub_00190498
// Address: 0x190498 - 0x1909b0
void sub_00190498_0x190498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190498_0x190498");
#endif

    switch (ctx->pc) {
        case 0x1904d8u: goto label_1904d8;
        case 0x190520u: goto label_190520;
        case 0x190540u: goto label_190540;
        case 0x190568u: goto label_190568;
        case 0x190574u: goto label_190574;
        case 0x190594u: goto label_190594;
        case 0x1905c4u: goto label_1905c4;
        case 0x1905f0u: goto label_1905f0;
        case 0x190648u: goto label_190648;
        case 0x19065cu: goto label_19065c;
        case 0x19067cu: goto label_19067c;
        case 0x1906a4u: goto label_1906a4;
        case 0x1906d4u: goto label_1906d4;
        case 0x190754u: goto label_190754;
        case 0x1907e0u: goto label_1907e0;
        case 0x19080cu: goto label_19080c;
        case 0x19084cu: goto label_19084c;
        case 0x190868u: goto label_190868;
        case 0x190884u: goto label_190884;
        case 0x1908a0u: goto label_1908a0;
        case 0x1908bcu: goto label_1908bc;
        case 0x1908d8u: goto label_1908d8;
        case 0x190904u: goto label_190904;
        case 0x19090cu: goto label_19090c;
        case 0x190914u: goto label_190914;
        case 0x19091cu: goto label_19091c;
        case 0x190924u: goto label_190924;
        case 0x19092cu: goto label_19092c;
        case 0x190934u: goto label_190934;
        case 0x190940u: goto label_190940;
        case 0x190950u: goto label_190950;
        case 0x19096cu: goto label_19096c;
        case 0x190978u: goto label_190978;
        case 0x190994u: goto label_190994;
        default: break;
    }

    ctx->pc = 0x190498u;

    // 0x190498: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x190498u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x19049c: 0x25ef3d00  addiu       $t7, $t7, 0x3D00
    ctx->pc = 0x19049cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15616));
    // 0x1904a0: 0xd9f800c0  lqc2        $vf24, 0xC0($t7)
    ctx->pc = 0x1904a0u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(FAST_READ128(0x2E3DC0u));
    // 0x1904a4: 0xd9f900d0  lqc2        $vf25, 0xD0($t7)
    ctx->pc = 0x1904a4u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(FAST_READ128(0x2E3DD0u));
    // 0x1904a8: 0xd9fa00e0  lqc2        $vf26, 0xE0($t7)
    ctx->pc = 0x1904a8u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(FAST_READ128(0x2E3DE0u));
    // 0x1904ac: 0xd9fb00f0  lqc2        $vf27, 0xF0($t7)
    ctx->pc = 0x1904acu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(FAST_READ128(0x2E3DF0u));
    // 0x1904b0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1904b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1904b4: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1904b4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1904b8: 0x4a41d1bc  vmulax.z    $ACC, $vf26, $vf1x
    ctx->pc = 0x1904b8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[26], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, 0, 0))); }
    // 0x1904bc: 0x4a40d84b  vmaddw.z    $vf1, $vf27, $vf0w
    ctx->pc = 0x1904bcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[27], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1904c0: 0x4a41097c  vftoi0.z    $vf1, $vf1
    ctx->pc = 0x1904c0u;
    { __m128 src = ctx->vu0_vf[1]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1904c4: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x1904c4u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1904c8: 0x704213a9  pcpyud      $v0, $v0, $v0
    ctx->pc = 0x1904c8u;
    SET_GPR_VEC(ctx, 2, _mm_unpackhi_epi64(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1904cc: 0x244f0000  addiu       $t7, $v0, 0x0
    ctx->pc = 0x1904ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 0));
    // 0x1904d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1904D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1904D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1904D0u;
        // 0x1904d4: 0x1e0102d  daddu       $v0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1904D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1904D8u;
label_1904d8:
    // 0x1904d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1904d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1904dc: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1904dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1904e0: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1904e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1904e4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1904e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1904e8: 0x30b10003  andi        $s1, $a1, 0x3
    ctx->pc = 0x1904e8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
    // 0x1904ec: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1904ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1904f0: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1904f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1904f4: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1904f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x1904f8: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x1904f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x1904fc: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x1904fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x190500: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x190500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x190504: 0x122000f4  beqz        $s1, . + 4 + (0xF4 << 2)
    ctx->pc = 0x190504u;
    {
        const bool branch_taken_0x190504 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x190508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190504u;
        // 0x190508: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190504) {
            ctx->pc = 0x1908D8u;
            goto label_1908d8;
        }
    }
    ctx->pc = 0x19050Cu;
    // 0x19050c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x19050cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x190510: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x190510u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190514: 0x25ef3c40  addiu       $t7, $t7, 0x3C40
    ctx->pc = 0x190514u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15424));
    // 0x190518: 0x1e0582d  daddu       $t3, $t7, $zero
    ctx->pc = 0x190518u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19051c: 0x25ed000c  addiu       $t5, $t7, 0xC
    ctx->pc = 0x19051cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_190520:
    // 0x190520: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x190520u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x190524: 0x11e0011b  beqz        $t7, . + 4 + (0x11B << 2)
    ctx->pc = 0x190524u;
    {
        const bool branch_taken_0x190524 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x190528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190524u;
        // 0x190528: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190524) {
            ctx->pc = 0x190994u;
            goto label_190994;
        }
    }
    ctx->pc = 0x19052Cu;
    // 0x19052c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x19052cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x190530: 0x2d8f0004  sltiu       $t7, $t4, 0x4
    ctx->pc = 0x190530u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x190534: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x190534u;
    {
        const bool branch_taken_0x190534 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x190538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190534u;
        // 0x190538: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190534) {
            ctx->pc = 0x190520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_190520;
        }
    }
    ctx->pc = 0x19053Cu;
    // 0x19053c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x19053cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_190540:
    // 0x190540: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x190540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x190544: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x190544u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x190548: 0x25f03c40  addiu       $s0, $t7, 0x3C40
    ctx->pc = 0x190548u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 15424));
    // 0x19054c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x19054cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190550: 0x8dee3c40  lw          $t6, 0x3C40($t7)
    ctx->pc = 0x190550u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x2E3C40u));
    // 0x190554: 0x8fb50000  lw          $s5, 0x0($sp)
    ctx->pc = 0x190554u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190558: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x190558u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x19055c: 0xadee3c40  sw          $t6, 0x3C40($t7)
    ctx->pc = 0x19055cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x2E3C40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C40u, _value); } while (0);
    // 0x190560: 0xc06430a  jal         func_190C28
    ctx->pc = 0x190560u;
    SET_GPR_U32(ctx, 31, 0x190568u);
    ctx->pc = 0x190564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190560u;
    // 0x190564: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190C28u, 0x190560u, 0x190568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190568u;
label_190568:
    // 0x190568: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x190568u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19056c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x19056cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190570: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x190570u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_190574:
    // 0x190574: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x190574u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x190578: 0x11e000ff  beqz        $t7, . + 4 + (0xFF << 2)
    ctx->pc = 0x190578u;
    {
        const bool branch_taken_0x190578 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190578u;
        // 0x19057c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190578) {
            ctx->pc = 0x190978u;
            goto label_190978;
        }
    }
    ctx->pc = 0x190580u;
    // 0x190580: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x190580u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x190584: 0x2d8f0004  sltiu       $t7, $t4, 0x4
    ctx->pc = 0x190584u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x190588: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x190588u;
    {
        const bool branch_taken_0x190588 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190588u;
        // 0x19058c: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190588) {
            ctx->pc = 0x190574u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_190574;
        }
    }
    ctx->pc = 0x190590u;
    // 0x190590: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x190590u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_190594:
    // 0x190594: 0xafad0004  sw          $t5, 0x4($sp)
    ctx->pc = 0x190594u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 13));
    // 0x190598: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x190598u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x19059c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x19059cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1905a0: 0x25f63c40  addiu       $s6, $t7, 0x3C40
    ctx->pc = 0x1905a0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 15424));
    // 0x1905a4: 0x8dee3c40  lw          $t6, 0x3C40($t7)
    ctx->pc = 0x1905a4u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x2E3C40u));
    // 0x1905a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1905a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1905ac: 0x8fb00004  lw          $s0, 0x4($sp)
    ctx->pc = 0x1905acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1905b0: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1905b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1905b4: 0xadee3c40  sw          $t6, 0x3C40($t7)
    ctx->pc = 0x1905b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x2E3C40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C40u, _value); } while (0);
    // 0x1905b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1905b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1905bc: 0xc0642c8  jal         func_190B20
    ctx->pc = 0x1905BCu;
    SET_GPR_U32(ctx, 31, 0x1905C4u);
    ctx->pc = 0x1905C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1905BCu;
    // 0x1905c0: 0x26100070  addiu       $s0, $s0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190B20u, 0x1905BCu, 0x1905C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1905C4u;
label_1905c4:
    // 0x1905c4: 0x8fb20004  lw          $s2, 0x4($sp)
    ctx->pc = 0x1905c4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1905c8: 0x2128823  subu        $s1, $s0, $s2
    ctx->pc = 0x1905c8u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1905cc: 0x122000e7  beqz        $s1, . + 4 + (0xE7 << 2)
    ctx->pc = 0x1905CCu;
    {
        const bool branch_taken_0x1905cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1905D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1905CCu;
        // 0x1905d0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1905cc) {
            ctx->pc = 0x19096Cu;
            goto label_19096c;
        }
    }
    ctx->pc = 0x1905D4u;
    // 0x1905d4: 0x3c17002e  lui         $s7, 0x2E
    ctx->pc = 0x1905d4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)46 << 16));
    // 0x1905d8: 0x26ee3c80  addiu       $t6, $s7, 0x3C80
    ctx->pc = 0x1905d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 23), 15488));
    // 0x1905dc: 0x8dd00014  lw          $s0, 0x14($t6)
    ctx->pc = 0x1905dcu;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x1905e0: 0x2117821  addu        $t7, $s0, $s1
    ctx->pc = 0x1905e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1905e4: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x1905e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1905e8: 0xc06ca38  jal         func_1B28E0
    ctx->pc = 0x1905E8u;
    SET_GPR_U32(ctx, 31, 0x1905F0u);
    ctx->pc = 0x1905ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1905E8u;
    // 0x1905ec: 0xadcf0014  sw          $t7, 0x14($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x1905E8u, 0x1905F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1905F0u;
label_1905f0:
    // 0x1905f0: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1905f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1905f4: 0x116102  srl         $t4, $s1, 4
    ctx->pc = 0x1905f4u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 17), 4));
    // 0x1905f8: 0x35efd020  ori         $t7, $t7, 0xD020
    ctx->pc = 0x1905f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53280);
    // 0x1905fc: 0x3c0e0fff  lui         $t6, 0xFFF
    ctx->pc = 0x1905fcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4095 << 16));
    // 0x190600: 0xadec0000  sw          $t4, 0x0($t7)
    ctx->pc = 0x190600u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 12));
    // 0x190604: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x190604u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x190608: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x190608u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
    // 0x19060c: 0x20e8024  and         $s0, $s0, $t6
    ctx->pc = 0x19060cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 14));
    // 0x190610: 0x35add010  ori         $t5, $t5, 0xD010
    ctx->pc = 0x190610u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)53264);
    // 0x190614: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x190614u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x190618: 0xadb00000  sw          $s0, 0x0($t5)
    ctx->pc = 0x190618u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 16));
    // 0x19061c: 0x35efd080  ori         $t7, $t7, 0xD080
    ctx->pc = 0x19061cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53376);
    // 0x190620: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x190620u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x190624: 0x240c0100  addiu       $t4, $zero, 0x100
    ctx->pc = 0x190624u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x190628: 0x324d3fff  andi        $t5, $s2, 0x3FFF
    ctx->pc = 0x190628u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16383);
    // 0x19062c: 0x35cee010  ori         $t6, $t6, 0xE010
    ctx->pc = 0x19062cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)57360);
    // 0x190630: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x190630u;
    runtime->Store32(rdram, ctx, 0x1000D080u, GPR_U32(ctx, 13)); // MMIO: 0x1000d080
    // 0x190634: 0xadcc0000  sw          $t4, 0x0($t6)
    ctx->pc = 0x190634u;
    runtime->Store32(rdram, ctx, 0x1000E010u, GPR_U32(ctx, 12)); // MMIO: 0x1000e010
    // 0x190638: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x190638u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x19063c: 0x35efd000  ori         $t7, $t7, 0xD000
    ctx->pc = 0x19063cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53248);
    // 0x190640: 0xaed20008  sw          $s2, 0x8($s6)
    ctx->pc = 0x190640u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 18));
    // 0x190644: 0xadec0000  sw          $t4, 0x0($t7)
    ctx->pc = 0x190644u;
    runtime->Store32(rdram, ctx, 0x1000D000u, GPR_U32(ctx, 12)); // MMIO: 0x1000d000
label_190648:
    // 0x190648: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x190648u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x19064c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x19064cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190650: 0x25ef3c40  addiu       $t7, $t7, 0x3C40
    ctx->pc = 0x190650u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15424));
    // 0x190654: 0x1e0582d  daddu       $t3, $t7, $zero
    ctx->pc = 0x190654u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190658: 0x25ee000c  addiu       $t6, $t7, 0xC
    ctx->pc = 0x190658u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_19065c:
    // 0x19065c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x19065cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x190660: 0x11e000bb  beqz        $t7, . + 4 + (0xBB << 2)
    ctx->pc = 0x190660u;
    {
        const bool branch_taken_0x190660 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x190664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190660u;
        // 0x190664: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190660) {
            ctx->pc = 0x190950u;
            goto label_190950;
        }
    }
    ctx->pc = 0x190668u;
    // 0x190668: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x190668u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x19066c: 0x2d8f0004  sltiu       $t7, $t4, 0x4
    ctx->pc = 0x19066cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x190670: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x190670u;
    {
        const bool branch_taken_0x190670 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x190674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190670u;
        // 0x190674: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190670) {
            ctx->pc = 0x19065Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19065c;
        }
    }
    ctx->pc = 0x190678u;
    // 0x190678: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x190678u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19067c:
    // 0x19067c: 0xafad0008  sw          $t5, 0x8($sp)
    ctx->pc = 0x19067cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 13));
    // 0x190680: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x190680u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x190684: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x190684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190688: 0x8dcf3c40  lw          $t7, 0x3C40($t6)
    ctx->pc = 0x190688u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x2E3C40u));
    // 0x19068c: 0x25d33c40  addiu       $s3, $t6, 0x3C40
    ctx->pc = 0x19068cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 14), 15424));
    // 0x190690: 0x8fb00008  lw          $s0, 0x8($sp)
    ctx->pc = 0x190690u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x190694: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x190694u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x190698: 0xadcf3c40  sw          $t7, 0x3C40($t6)
    ctx->pc = 0x190698u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x2E3C40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C40u, _value); } while (0);
    // 0x19069c: 0xc06426c  jal         func_1909B0
    ctx->pc = 0x19069Cu;
    SET_GPR_U32(ctx, 31, 0x1906A4u);
    ctx->pc = 0x1906A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19069Cu;
    // 0x1906a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1909B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1909B0u, 0x19069Cu, 0x1906A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1906A4u;
label_1906a4:
    // 0x1906a4: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x1906a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x1906a8: 0x8fb20008  lw          $s2, 0x8($sp)
    ctx->pc = 0x1906a8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1906ac: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1906acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1906b0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x1906b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1906b4: 0x2128823  subu        $s1, $s0, $s2
    ctx->pc = 0x1906b4u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1906b8: 0x1220001c  beqz        $s1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1906B8u;
    {
        const bool branch_taken_0x1906b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1906BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1906B8u;
        // 0x1906bc: 0x26ee3c80  addiu       $t6, $s7, 0x3C80 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 23), 15488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1906b8) {
            ctx->pc = 0x19072Cu;
            goto label_19072c;
        }
    }
    ctx->pc = 0x1906C0u;
    // 0x1906c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1906c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1906c4: 0x8dd00014  lw          $s0, 0x14($t6)
    ctx->pc = 0x1906c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
    // 0x1906c8: 0x2117821  addu        $t7, $s0, $s1
    ctx->pc = 0x1906c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1906cc: 0xc06ca38  jal         func_1B28E0
    ctx->pc = 0x1906CCu;
    SET_GPR_U32(ctx, 31, 0x1906D4u);
    ctx->pc = 0x1906D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1906CCu;
    // 0x1906d0: 0xadcf0014  sw          $t7, 0x14($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x1906CCu, 0x1906D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1906D4u;
label_1906d4:
    // 0x1906d4: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1906d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1906d8: 0x116102  srl         $t4, $s1, 4
    ctx->pc = 0x1906d8u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 17), 4));
    // 0x1906dc: 0x35efd020  ori         $t7, $t7, 0xD020
    ctx->pc = 0x1906dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53280);
    // 0x1906e0: 0x3c0e0fff  lui         $t6, 0xFFF
    ctx->pc = 0x1906e0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4095 << 16));
    // 0x1906e4: 0xadec0000  sw          $t4, 0x0($t7)
    ctx->pc = 0x1906e4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 12));
    // 0x1906e8: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1906e8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1906ec: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x1906ecu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
    // 0x1906f0: 0x20e8024  and         $s0, $s0, $t6
    ctx->pc = 0x1906f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 14));
    // 0x1906f4: 0x35add010  ori         $t5, $t5, 0xD010
    ctx->pc = 0x1906f4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)53264);
    // 0x1906f8: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1906f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1906fc: 0xadb00000  sw          $s0, 0x0($t5)
    ctx->pc = 0x1906fcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 16));
    // 0x190700: 0x35efd080  ori         $t7, $t7, 0xD080
    ctx->pc = 0x190700u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53376);
    // 0x190704: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x190704u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x190708: 0x240c0100  addiu       $t4, $zero, 0x100
    ctx->pc = 0x190708u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x19070c: 0x324d3fff  andi        $t5, $s2, 0x3FFF
    ctx->pc = 0x19070cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16383);
    // 0x190710: 0x35cee010  ori         $t6, $t6, 0xE010
    ctx->pc = 0x190710u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)57360);
    // 0x190714: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x190714u;
    runtime->Store32(rdram, ctx, 0x1000D080u, GPR_U32(ctx, 13)); // MMIO: 0x1000d080
    // 0x190718: 0xadcc0000  sw          $t4, 0x0($t6)
    ctx->pc = 0x190718u;
    runtime->Store32(rdram, ctx, 0x1000E010u, GPR_U32(ctx, 12)); // MMIO: 0x1000e010
    // 0x19071c: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x19071cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x190720: 0x35efd000  ori         $t7, $t7, 0xD000
    ctx->pc = 0x190720u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53248);
    // 0x190724: 0xae720008  sw          $s2, 0x8($s3)
    ctx->pc = 0x190724u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 18));
    // 0x190728: 0xadec0000  sw          $t4, 0x0($t7)
    ctx->pc = 0x190728u;
    runtime->Store32(rdram, ctx, 0x1000D000u, GPR_U32(ctx, 12)); // MMIO: 0x1000d000
label_19072c:
    // 0x19072c: 0x8fb20000  lw          $s2, 0x0($sp)
    ctx->pc = 0x19072cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190730: 0x26af0050  addiu       $t7, $s5, 0x50
    ctx->pc = 0x190730u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), 80));
    // 0x190734: 0x1f28823  subu        $s1, $t7, $s2
    ctx->pc = 0x190734u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x190738: 0x1220001c  beqz        $s1, . + 4 + (0x1C << 2)
    ctx->pc = 0x190738u;
    {
        const bool branch_taken_0x190738 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x19073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190738u;
        // 0x19073c: 0x26ee3c80  addiu       $t6, $s7, 0x3C80 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 23), 15488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190738) {
            ctx->pc = 0x1907ACu;
            goto label_1907ac;
        }
    }
    ctx->pc = 0x190740u;
    // 0x190740: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x190740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190744: 0x8dd00014  lw          $s0, 0x14($t6)
    ctx->pc = 0x190744u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
    // 0x190748: 0x2117821  addu        $t7, $s0, $s1
    ctx->pc = 0x190748u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x19074c: 0xc06ca38  jal         func_1B28E0
    ctx->pc = 0x19074Cu;
    SET_GPR_U32(ctx, 31, 0x190754u);
    ctx->pc = 0x190750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19074Cu;
    // 0x190750: 0xadcf0014  sw          $t7, 0x14($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x19074Cu, 0x190754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190754u;
label_190754:
    // 0x190754: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x190754u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x190758: 0x116102  srl         $t4, $s1, 4
    ctx->pc = 0x190758u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 17), 4));
    // 0x19075c: 0x35efd020  ori         $t7, $t7, 0xD020
    ctx->pc = 0x19075cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53280);
    // 0x190760: 0x3c0e0fff  lui         $t6, 0xFFF
    ctx->pc = 0x190760u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4095 << 16));
    // 0x190764: 0xadec0000  sw          $t4, 0x0($t7)
    ctx->pc = 0x190764u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 12));
    // 0x190768: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x190768u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x19076c: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x19076cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
    // 0x190770: 0x20e8024  and         $s0, $s0, $t6
    ctx->pc = 0x190770u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 14));
    // 0x190774: 0x35add010  ori         $t5, $t5, 0xD010
    ctx->pc = 0x190774u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)53264);
    // 0x190778: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x190778u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x19077c: 0xadb00000  sw          $s0, 0x0($t5)
    ctx->pc = 0x19077cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 16));
    // 0x190780: 0x35efd080  ori         $t7, $t7, 0xD080
    ctx->pc = 0x190780u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53376);
    // 0x190784: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x190784u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x190788: 0x240c0100  addiu       $t4, $zero, 0x100
    ctx->pc = 0x190788u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x19078c: 0x324d3fff  andi        $t5, $s2, 0x3FFF
    ctx->pc = 0x19078cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16383);
    // 0x190790: 0x35cee010  ori         $t6, $t6, 0xE010
    ctx->pc = 0x190790u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)57360);
    // 0x190794: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x190794u;
    runtime->Store32(rdram, ctx, 0x1000D080u, GPR_U32(ctx, 13)); // MMIO: 0x1000d080
    // 0x190798: 0xadcc0000  sw          $t4, 0x0($t6)
    ctx->pc = 0x190798u;
    runtime->Store32(rdram, ctx, 0x1000E010u, GPR_U32(ctx, 12)); // MMIO: 0x1000e010
    // 0x19079c: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x19079cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1907a0: 0x35efd000  ori         $t7, $t7, 0xD000
    ctx->pc = 0x1907a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53248);
    // 0x1907a4: 0xae720008  sw          $s2, 0x8($s3)
    ctx->pc = 0x1907a4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 18));
    // 0x1907a8: 0xadec0000  sw          $t4, 0x0($t7)
    ctx->pc = 0x1907a8u;
    runtime->Store32(rdram, ctx, 0x1000D000u, GPR_U32(ctx, 12)); // MMIO: 0x1000d000
label_1907ac:
    // 0x1907ac: 0x26ee3c80  addiu       $t6, $s7, 0x3C80
    ctx->pc = 0x1907acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 23), 15488));
    // 0x1907b0: 0x3c0b7000  lui         $t3, 0x7000
    ctx->pc = 0x1907b0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)28672 << 16));
    // 0x1907b4: 0x8dc90014  lw          $t1, 0x14($t6)
    ctx->pc = 0x1907b4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
    // 0x1907b8: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x1907b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x1907bc: 0x8dca002c  lw          $t2, 0x2C($t6)
    ctx->pc = 0x1907bcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
    // 0x1907c0: 0x25c8002c  addiu       $t0, $t6, 0x2C
    ctx->pc = 0x1907c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 14), 44));
    // 0x1907c4: 0x252d0010  addiu       $t5, $t1, 0x10
    ctx->pc = 0x1907c4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x1907c8: 0x28b6024  and         $t4, $s4, $t3
    ctx->pc = 0x1907c8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 20) & GPR_U64(ctx, 11));
    // 0x1907cc: 0xadcd0014  sw          $t5, 0x14($t6)
    ctx->pc = 0x1907ccu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 13));
    // 0x1907d0: 0x158b005b  bne         $t4, $t3, . + 4 + (0x5B << 2)
    ctx->pc = 0x1907D0u;
    {
        const bool branch_taken_0x1907d0 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 11));
        ctx->pc = 0x1907D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1907D0u;
        // 0x1907d4: 0x14f5025  or          $t2, $t2, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1907d0) {
            ctx->pc = 0x190940u;
            goto label_190940;
        }
    }
    ctx->pc = 0x1907D8u;
    // 0x1907d8: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1907d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1907dc: 0x28f7825  or          $t7, $s4, $t7
    ctx->pc = 0x1907dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) | GPR_U64(ctx, 15));
label_1907e0:
    // 0x1907e0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1907e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1907e4: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x1907e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x1907e8: 0x1ee6025  or          $t4, $t7, $t6
    ctx->pc = 0x1907e8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1907ec: 0xfd4c0000  sd          $t4, 0x0($t2)
    ctx->pc = 0x1907ecu;
    WRITE64(ADD32(GPR_U32(ctx, 10), 0), GPR_U64(ctx, 12));
    // 0x1907f0: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1907f0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1907f4: 0x8d0d0004  lw          $t5, 0x4($t0)
    ctx->pc = 0x1907f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x1907f8: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1907f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x1907fc: 0x15ee004d  bne         $t7, $t6, . + 4 + (0x4D << 2)
    ctx->pc = 0x1907FCu;
    {
        const bool branch_taken_0x1907fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x190800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1907FCu;
        // 0x190800: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1907fc) {
            ctx->pc = 0x190934u;
            goto label_190934;
        }
    }
    ctx->pc = 0x190804u;
    // 0x190804: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x190804u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x190808: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x190808u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_19080c:
    // 0x19080c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x19080cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x190810: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x190810u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x190814: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x190814u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x190818: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x190818u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19081c: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x19081cu;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x190820: 0x7d2e0000  sq          $t6, 0x0($t1)
    ctx->pc = 0x190820u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 14));
    // 0x190824: 0xad090000  sw          $t1, 0x0($t0)
    ctx->pc = 0x190824u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 9));
    // 0x190828: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x190828u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x19082c: 0x25e43c40  addiu       $a0, $t7, 0x3C40
    ctx->pc = 0x19082cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 15424));
    // 0x190830: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x190830u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x190834: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x190834u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x2E3C48u));
    // 0x190838: 0x14af003a  bne         $a1, $t7, . + 4 + (0x3A << 2)
    ctx->pc = 0x190838u;
    {
        const bool branch_taken_0x190838 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x190838) {
            ctx->pc = 0x190924u;
            goto label_190924;
        }
    }
    ctx->pc = 0x190840u;
    // 0x190840: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x190840u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x190844: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x190844u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x190848: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x190848u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
label_19084c:
    // 0x19084c: 0x8dcf3c40  lw          $t7, 0x3C40($t6)
    ctx->pc = 0x19084cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 15424)));
    // 0x190850: 0x25d03c40  addiu       $s0, $t6, 0x3C40
    ctx->pc = 0x190850u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 15424));
    // 0x190854: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x190854u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x190858: 0x1de00003  bgtz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x190858u;
    {
        const bool branch_taken_0x190858 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x19085Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190858u;
        // 0x19085c: 0xadcf3c40  sw          $t7, 0x3C40($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190858) {
            ctx->pc = 0x190868u;
            goto label_190868;
        }
    }
    ctx->pc = 0x190860u;
    // 0x190860: 0xc06ca38  jal         func_1B28E0
    ctx->pc = 0x190860u;
    SET_GPR_U32(ctx, 31, 0x190868u);
    ctx->pc = 0x190864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190860u;
    // 0x190864: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x190860u, 0x190868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190868u;
label_190868:
    // 0x190868: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x190868u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x19086c: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x19086cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x190870: 0x14af0028  bne         $a1, $t7, . + 4 + (0x28 << 2)
    ctx->pc = 0x190870u;
    {
        const bool branch_taken_0x190870 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x190870) {
            ctx->pc = 0x190914u;
            goto label_190914;
        }
    }
    ctx->pc = 0x190878u;
    // 0x190878: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x190878u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
    // 0x19087c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x19087cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x190880: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x190880u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
label_190884:
    // 0x190884: 0x8dcf3c40  lw          $t7, 0x3C40($t6)
    ctx->pc = 0x190884u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 15424)));
    // 0x190888: 0x25d03c40  addiu       $s0, $t6, 0x3C40
    ctx->pc = 0x190888u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 15424));
    // 0x19088c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x19088cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x190890: 0x1de00003  bgtz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x190890u;
    {
        const bool branch_taken_0x190890 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x190894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190890u;
        // 0x190894: 0xadcf3c40  sw          $t7, 0x3C40($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190890) {
            ctx->pc = 0x1908A0u;
            goto label_1908a0;
        }
    }
    ctx->pc = 0x190898u;
    // 0x190898: 0xc06ca38  jal         func_1B28E0
    ctx->pc = 0x190898u;
    SET_GPR_U32(ctx, 31, 0x1908A0u);
    ctx->pc = 0x19089Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190898u;
    // 0x19089c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x190898u, 0x1908A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1908A0u;
label_1908a0:
    // 0x1908a0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x1908a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1908a4: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1908a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1908a8: 0x14af0016  bne         $a1, $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x1908A8u;
    {
        const bool branch_taken_0x1908a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x1908a8) {
            ctx->pc = 0x190904u;
            goto label_190904;
        }
    }
    ctx->pc = 0x1908B0u;
    // 0x1908b0: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x1908b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
    // 0x1908b4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1908b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x1908b8: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1908b8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
label_1908bc:
    // 0x1908bc: 0x8dcf3c40  lw          $t7, 0x3C40($t6)
    ctx->pc = 0x1908bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 15424)));
    // 0x1908c0: 0x25c43c40  addiu       $a0, $t6, 0x3C40
    ctx->pc = 0x1908c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 15424));
    // 0x1908c4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1908c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1908c8: 0x1de00003  bgtz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1908C8u;
    {
        const bool branch_taken_0x1908c8 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x1908CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1908C8u;
        // 0x1908cc: 0xadcf3c40  sw          $t7, 0x3C40($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1908c8) {
            ctx->pc = 0x1908D8u;
            goto label_1908d8;
        }
    }
    ctx->pc = 0x1908D0u;
    // 0x1908d0: 0xc06ca38  jal         func_1B28E0
    ctx->pc = 0x1908D0u;
    SET_GPR_U32(ctx, 31, 0x1908D8u);
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x1908D0u, 0x1908D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1908D8u;
label_1908d8:
    // 0x1908d8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1908d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1908dc: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1908dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1908e0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1908e0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1908e4: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1908e4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1908e8: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1908e8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1908ec: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1908ecu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1908f0: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1908f0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1908f4: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1908f4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1908f8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1908f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1908fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1908FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1908FCu;
        // 0x190900: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1908FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190904u;
label_190904:
    // 0x190904: 0xc0928ba  jal         func_24A2E8
    ctx->pc = 0x190904u;
    SET_GPR_U32(ctx, 31, 0x19090Cu);
    ctx->pc = 0x190908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190904u;
    // 0x190908: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A2E8u, 0x190904u, 0x19090Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19090Cu;
label_19090c:
    // 0x19090c: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x19090Cu;
    {
        const bool branch_taken_0x19090c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19090Cu;
        // 0x190910: 0x3c0e002e  lui         $t6, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19090c) {
            ctx->pc = 0x1908BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1908bc;
        }
    }
    ctx->pc = 0x190914u;
label_190914:
    // 0x190914: 0xc0928ba  jal         func_24A2E8
    ctx->pc = 0x190914u;
    SET_GPR_U32(ctx, 31, 0x19091Cu);
    ctx->pc = 0x190918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190914u;
    // 0x190918: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A2E8u, 0x190914u, 0x19091Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19091Cu;
label_19091c:
    // 0x19091c: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x19091Cu;
    {
        const bool branch_taken_0x19091c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19091Cu;
        // 0x190920: 0x3c0e002e  lui         $t6, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19091c) {
            ctx->pc = 0x190884u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_190884;
        }
    }
    ctx->pc = 0x190924u;
label_190924:
    // 0x190924: 0xc0928ba  jal         func_24A2E8
    ctx->pc = 0x190924u;
    SET_GPR_U32(ctx, 31, 0x19092Cu);
    ctx->pc = 0x24A2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A2E8u, 0x190924u, 0x19092Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19092Cu;
label_19092c:
    // 0x19092c: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x19092Cu;
    {
        const bool branch_taken_0x19092c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19092Cu;
        // 0x190930: 0x3c0e002e  lui         $t6, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19092c) {
            ctx->pc = 0x19084Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19084c;
        }
    }
    ctx->pc = 0x190934u;
label_190934:
    // 0x190934: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x190934u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x190938: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x190938u;
    {
        const bool branch_taken_0x190938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19093Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190938u;
        // 0x19093c: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190938) {
            ctx->pc = 0x19080Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19080c;
        }
    }
    ctx->pc = 0x190940u;
label_190940:
    // 0x190940: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x190940u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x190944: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x190944u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x190948: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x190948u;
    {
        const bool branch_taken_0x190948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19094Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190948u;
        // 0x19094c: 0x28f7824  and         $t7, $s4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190948) {
            ctx->pc = 0x1907E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1907e0;
        }
    }
    ctx->pc = 0x190950u;
label_190950:
    // 0x190950: 0x240d0c00  addiu       $t5, $zero, 0xC00
    ctx->pc = 0x190950u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    // 0x190954: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x190954u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x190958: 0x18d6818  mult        $t5, $t4, $t5
    ctx->pc = 0x190958u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x19095c: 0xad6f000c  sw          $t7, 0xC($t3)
    ctx->pc = 0x19095cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 15));
    // 0x190960: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x190960u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x190964: 0x1000ff45  b           . + 4 + (-0xBB << 2)
    ctx->pc = 0x190964u;
    {
        const bool branch_taken_0x190964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190964u;
        // 0x190968: 0x1ae6821  addu        $t5, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190964) {
            ctx->pc = 0x19067Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19067c;
        }
    }
    ctx->pc = 0x19096Cu;
label_19096c:
    // 0x19096c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x19096cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190970: 0x1000ff35  b           . + 4 + (-0xCB << 2)
    ctx->pc = 0x190970u;
    {
        const bool branch_taken_0x190970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190970u;
        // 0x190974: 0x3c17002e  lui         $s7, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190970) {
            ctx->pc = 0x190648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_190648;
        }
    }
    ctx->pc = 0x190978u;
label_190978:
    // 0x190978: 0x240d0c00  addiu       $t5, $zero, 0xC00
    ctx->pc = 0x190978u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    // 0x19097c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x19097cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x190980: 0x18d6818  mult        $t5, $t4, $t5
    ctx->pc = 0x190980u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x190984: 0xad6f000c  sw          $t7, 0xC($t3)
    ctx->pc = 0x190984u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 15));
    // 0x190988: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x190988u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x19098c: 0x1000ff01  b           . + 4 + (-0xFF << 2)
    ctx->pc = 0x19098Cu;
    {
        const bool branch_taken_0x19098c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19098Cu;
        // 0x190990: 0x1ae6821  addu        $t5, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19098c) {
            ctx->pc = 0x190594u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_190594;
        }
    }
    ctx->pc = 0x190994u;
label_190994:
    // 0x190994: 0x240d0c00  addiu       $t5, $zero, 0xC00
    ctx->pc = 0x190994u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    // 0x190998: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x190998u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19099c: 0x18d6818  mult        $t5, $t4, $t5
    ctx->pc = 0x19099cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1909a0: 0xad6f000c  sw          $t7, 0xC($t3)
    ctx->pc = 0x1909a0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 15));
    // 0x1909a4: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1909a4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1909a8: 0x1000fee5  b           . + 4 + (-0x11B << 2)
    ctx->pc = 0x1909A8u;
    {
        const bool branch_taken_0x1909a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1909ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1909A8u;
        // 0x1909ac: 0x1ae6821  addu        $t5, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1909a8) {
            ctx->pc = 0x190540u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_190540;
        }
    }
    ctx->pc = 0x1909B0u;
}
