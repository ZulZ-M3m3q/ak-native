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

// Function: sub_001B90F8
// Address: 0x1b90f8 - 0x1b9160
void sub_001B90F8_0x1b90f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B90F8_0x1b90f8");
#endif

    switch (ctx->pc) {
        case 0x1b911cu: goto label_1b911c;
        default: break;
    }

    ctx->pc = 0x1b90f8u;

    // 0x1b90f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b90f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b90fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b90fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b9100: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b9100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b9104: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x1b9104u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b9108: 0x31cf0002  andi        $t7, $t6, 0x2
    ctx->pc = 0x1b9108u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2);
    // 0x1b910c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B910Cu;
    {
        const bool branch_taken_0x1b910c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B910Cu;
        // 0x1b9110: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b910c) {
            ctx->pc = 0x1B9120u;
            goto label_1b9120;
        }
    }
    ctx->pc = 0x1B9114u;
    // 0x1b9114: 0xc06e4ae  jal         func_1B92B8
    ctx->pc = 0x1B9114u;
    SET_GPR_U32(ctx, 31, 0x1B911Cu);
    ctx->pc = 0x1B92B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B92B8u, 0x1B9114u, 0x1B911Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B911Cu;
label_1b911c:
    // 0x1b911c: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x1b911cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1b9120:
    // 0x1b9120: 0x4a940040  vaddx.y     $vf1, $vf0, $vf20x
    ctx->pc = 0x1b9120u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[20], ctx->vu0_vf[20], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1b9124: 0x4a940081  vaddy.y     $vf2, $vf0, $vf20y
    ctx->pc = 0x1b9124u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[20], ctx->vu0_vf[20], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1b9128: 0x4a9400c2  vaddz.y     $vf3, $vf0, $vf20z
    ctx->pc = 0x1b9128u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[20], ctx->vu0_vf[20], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1b912c: 0x4a940103  vaddw.y     $vf4, $vf0, $vf20w
    ctx->pc = 0x1b912cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[20], ctx->vu0_vf[20], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1b9130: 0x4a9509bc  vmulax.y    $ACC, $vf1, $vf21x
    ctx->pc = 0x1b9130u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[21], ctx->vu0_vf[21], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, -1, 0))); }
    // 0x1b9134: 0x4a9510bd  vmadday.y   $ACC, $vf2, $vf21y
    ctx->pc = 0x1b9134u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[21], ctx->vu0_vf[21], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, -1, 0))); }
    // 0x1b9138: 0x4a9518be  vmaddaz.y   $ACC, $vf3, $vf21z
    ctx->pc = 0x1b9138u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[21], ctx->vu0_vf[21], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, -1, 0))); }
    // 0x1b913c: 0x4a80258b  vmaddw.y    $vf22, $vf4, $vf0w
    ctx->pc = 0x1b913cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[22] = _mm_blendv_ps(ctx->vu0_vf[22], res, _mm_castsi128_ps(mask)); }
    // 0x1b9140: 0x240ffffb  addiu       $t7, $zero, -0x5
    ctx->pc = 0x1b9140u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b9144: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b9144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b9148: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1b9148u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1b914c: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x1b914cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x1b9150: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b9150u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9154: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9154u;
        // 0x1b9158: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B915Cu;
    // 0x1b915c: 0x0  nop
    ctx->pc = 0x1b915cu;
    // NOP
    ctx->pc = 0x1b9160u;
}
