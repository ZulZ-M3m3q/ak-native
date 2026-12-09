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

// Function: sub_0019C3C0
// Address: 0x19c3c0 - 0x19c448
void sub_0019C3C0_0x19c3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C3C0_0x19c3c0");
#endif

    switch (ctx->pc) {
        case 0x19c40cu: goto label_19c40c;
        default: break;
    }

    ctx->pc = 0x19c3c0u;

    // 0x19c3c0: 0xd8c10000  lqc2        $vf1, 0x0($a2)
    ctx->pc = 0x19c3c0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x19c3c4: 0xd8c20010  lqc2        $vf2, 0x10($a2)
    ctx->pc = 0x19c3c4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x19c3c8: 0xd8c30020  lqc2        $vf3, 0x20($a2)
    ctx->pc = 0x19c3c8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x19c3cc: 0xd8c40030  lqc2        $vf4, 0x30($a2)
    ctx->pc = 0x19c3ccu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x19c3d0: 0x4a20005f  vminii.w    $vf1, $vf0, $I
    ctx->pc = 0x19c3d0u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_i)); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x19c3d4: 0xd8c50040  lqc2        $vf5, 0x40($a2)
    ctx->pc = 0x19c3d4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 64)));
    // 0x19c3d8: 0xd8c60050  lqc2        $vf6, 0x50($a2)
    ctx->pc = 0x19c3d8u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 80)));
    // 0x19c3dc: 0x4a20011f  vminii.w    $vf4, $vf0, $I
    ctx->pc = 0x19c3dcu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_i)); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x19c3e0: 0xf8a10000  sqc2        $vf1, 0x0($a1)
    ctx->pc = 0x19c3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x19c3e4: 0xf8a20010  sqc2        $vf2, 0x10($a1)
    ctx->pc = 0x19c3e4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x19c3e8: 0xf8a30020  sqc2        $vf3, 0x20($a1)
    ctx->pc = 0x19c3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x19c3ec: 0xf8a40030  sqc2        $vf4, 0x30($a1)
    ctx->pc = 0x19c3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x19c3f0: 0xf8a50040  sqc2        $vf5, 0x40($a1)
    ctx->pc = 0x19c3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 64), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x19c3f4: 0xf8a60050  sqc2        $vf6, 0x50($a1)
    ctx->pc = 0x19c3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 80), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x19c3f8: 0x24e7fffe  addiu       $a3, $a3, -0x2
    ctx->pc = 0x19c3f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967294));
    // 0x19c3fc: 0x24c60060  addiu       $a2, $a2, 0x60
    ctx->pc = 0x19c3fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 96));
    // 0x19c400: 0x24a20060  addiu       $v0, $a1, 0x60
    ctx->pc = 0x19c400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 96));
    // 0x19c404: 0x10e0000e  beqz        $a3, . + 4 + (0xE << 2)
    ctx->pc = 0x19C404u;
    {
        const bool branch_taken_0x19c404 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C404u;
        // 0x19c408: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c404) {
            ctx->pc = 0x19C440u;
            goto label_19c440;
        }
    }
    ctx->pc = 0x19C40Cu;
label_19c40c:
    // 0x19c40c: 0xd8c10000  lqc2        $vf1, 0x0($a2)
    ctx->pc = 0x19c40cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x19c410: 0xd8c20010  lqc2        $vf2, 0x10($a2)
    ctx->pc = 0x19c410u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x19c414: 0xd8c30020  lqc2        $vf3, 0x20($a2)
    ctx->pc = 0x19c414u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x19c418: 0x4bc1ad68  vadd.xyz    $vf21, $vf21, $vf1
    ctx->pc = 0x19c418u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[21], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[21] = PS2_VBLEND(ctx->vu0_vf[21], res, _mm_castsi128_ps(mask)); }
    // 0x19c41c: 0x4a200054  vminix.w    $vf1, $vf0, $vf0x
    ctx->pc = 0x19c41cu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x19c420: 0xf8420010  sqc2        $vf2, 0x10($v0)
    ctx->pc = 0x19c420u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x19c424: 0xf8430020  sqc2        $vf3, 0x20($v0)
    ctx->pc = 0x19c424u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x19c428: 0xf8410000  sqc2        $vf1, 0x0($v0)
    ctx->pc = 0x19c428u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x19c42c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x19c42cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x19c430: 0x24c60030  addiu       $a2, $a2, 0x30
    ctx->pc = 0x19c430u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
    // 0x19c434: 0x1c7782b  sltu        $t7, $t6, $a3
    ctx->pc = 0x19c434u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x19c438: 0x15e0fff4  bnez        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x19C438u;
    {
        const bool branch_taken_0x19c438 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C438u;
        // 0x19c43c: 0x24420030  addiu       $v0, $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c438) {
            ctx->pc = 0x19C40Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19c40c;
        }
    }
    ctx->pc = 0x19C440u;
label_19c440:
    // 0x19c440: 0x3e00008  jr          $ra
    ctx->pc = 0x19C440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C448u;
}
