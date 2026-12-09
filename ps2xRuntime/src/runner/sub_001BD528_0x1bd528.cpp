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

// Function: sub_001BD528
// Address: 0x1bd528 - 0x1bd570
void sub_001BD528_0x1bd528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BD528_0x1bd528");
#endif

    switch (ctx->pc) {
        case 0x1bd558u: goto label_1bd558;
        default: break;
    }

    ctx->pc = 0x1bd528u;

    // 0x1bd528: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bd528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bd52c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bd52cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bd530: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bd530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bd534: 0x4a6703bc  vdiv        $Q, $vf0w, $vf7x
    ctx->pc = 0x1bd534u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x1bd538: 0x4a0003bf  vwaitq
    ctx->pc = 0x1bd538u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1bd53c: 0x4bc0ad5c  vmulq.xyz   $vf21, $vf21, $Q
    ctx->pc = 0x1bd53cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[21], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[21] = _mm_blendv_ps(ctx->vu0_vf[21], res, _mm_castsi128_ps(mask)); }
    // 0x1bd540: 0x3c10002e  lui         $s0, 0x2E
    ctx->pc = 0x1bd540u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)46 << 16));
    // 0x1bd544: 0x26104580  addiu       $s0, $s0, 0x4580
    ctx->pc = 0x1bd544u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17792));
    // 0x1bd548: 0x26100068  addiu       $s0, $s0, 0x68
    ctx->pc = 0x1bd548u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    // 0x1bd54c: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x1bd54cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E4644u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E4644u, _value); } while (0);
    // 0x1bd550: 0xc066218  jal         func_198860
    ctx->pc = 0x1BD550u;
    SET_GPR_U32(ctx, 31, 0x1BD558u);
    ctx->pc = 0x1BD554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD550u;
    // 0x1bd554: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198860u, 0x1BD550u, 0x1BD558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD558u;
label_1bd558:
    // 0x1bd558: 0xc6000054  lwc1        $f0, 0x54($s0)
    ctx->pc = 0x1bd558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bd55c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bd55cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bd560: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bd560u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bd564: 0x3e00008  jr          $ra
    ctx->pc = 0x1BD564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BD568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD564u;
        // 0x1bd568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BD56Cu;
    // 0x1bd56c: 0x0  nop
    ctx->pc = 0x1bd56cu;
    // NOP
    ctx->pc = 0x1bd570u;
}
