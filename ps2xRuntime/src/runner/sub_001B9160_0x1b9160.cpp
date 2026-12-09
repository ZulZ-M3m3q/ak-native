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

// Function: sub_001B9160
// Address: 0x1b9160 - 0x1b91b8
void sub_001B9160_0x1b9160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9160_0x1b9160");
#endif

    switch (ctx->pc) {
        case 0x1b9184u: goto label_1b9184;
        default: break;
    }

    ctx->pc = 0x1b9160u;

    // 0x1b9160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b9160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b9164: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b9164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b9168: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b9168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b916c: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x1b916cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b9170: 0x31cf0001  andi        $t7, $t6, 0x1
    ctx->pc = 0x1b9170u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x1b9174: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B9174u;
    {
        const bool branch_taken_0x1b9174 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9174u;
        // 0x1b9178: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9174) {
            ctx->pc = 0x1B9188u;
            goto label_1b9188;
        }
    }
    ctx->pc = 0x1B917Cu;
    // 0x1b917c: 0xc06e46e  jal         func_1B91B8
    ctx->pc = 0x1B917Cu;
    SET_GPR_U32(ctx, 31, 0x1B9184u);
    ctx->pc = 0x1B91B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B91B8u, 0x1B917Cu, 0x1B9184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9184u;
label_1b9184:
    // 0x1b9184: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x1b9184u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1b9188:
    // 0x1b9188: 0x4bf581bc  vmulax.xyzw $ACC, $vf16, $vf21x
    ctx->pc = 0x1b9188u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[16], _mm_shuffle_ps(ctx->vu0_vf[21], ctx->vu0_vf[21], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1b918c: 0x4bf588bd  vmadday.xyzw $ACC, $vf17, $vf21y
    ctx->pc = 0x1b918cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[17], _mm_shuffle_ps(ctx->vu0_vf[21], ctx->vu0_vf[21], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1b9190: 0x4bf590be  vmaddaz.xyzw $ACC, $vf18, $vf21z
    ctx->pc = 0x1b9190u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[18], _mm_shuffle_ps(ctx->vu0_vf[21], ctx->vu0_vf[21], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1b9194: 0x4be09dcb  vmaddw.xyzw $vf23, $vf19, $vf0w
    ctx->pc = 0x1b9194u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[19], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[23] = _mm_blendv_ps(ctx->vu0_vf[23], res, _mm_castsi128_ps(mask)); }
    // 0x1b9198: 0x240ffff7  addiu       $t7, $zero, -0x9
    ctx->pc = 0x1b9198u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1b919c: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1b919cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1b91a0: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x1b91a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x1b91a4: 0x4a56bb3d  vmr32.z     $vf22, $vf23
    ctx->pc = 0x1b91a4u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[23], ctx->vu0_vf[23], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[22] = _mm_blendv_ps(ctx->vu0_vf[22], res, _mm_castsi128_ps(mask)); }
    // 0x1b91a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b91a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b91ac: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b91acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b91b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B91B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B91B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B91B0u;
        // 0x1b91b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B91B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B91B8u;
}
