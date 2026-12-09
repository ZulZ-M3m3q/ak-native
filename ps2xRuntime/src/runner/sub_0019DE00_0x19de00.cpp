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

// Function: sub_0019DE00
// Address: 0x19de00 - 0x19de60
void sub_0019DE00_0x19de00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019DE00_0x19de00");
#endif

    switch (ctx->pc) {
        case 0x19de28u: goto label_19de28;
        default: break;
    }

    ctx->pc = 0x19de00u;

    // 0x19de00: 0xd8c10000  lqc2        $vf1, 0x0($a2)
    ctx->pc = 0x19de00u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x19de04: 0xd8c20010  lqc2        $vf2, 0x10($a2)
    ctx->pc = 0x19de04u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x19de08: 0x4a20005f  vminii.w    $vf1, $vf0, $I
    ctx->pc = 0x19de08u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_i)); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x19de0c: 0xf8a10000  sqc2        $vf1, 0x0($a1)
    ctx->pc = 0x19de0cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x19de10: 0xf8a20010  sqc2        $vf2, 0x10($a1)
    ctx->pc = 0x19de10u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x19de14: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x19de14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x19de18: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x19de18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x19de1c: 0x24a20020  addiu       $v0, $a1, 0x20
    ctx->pc = 0x19de1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x19de20: 0x10e0000c  beqz        $a3, . + 4 + (0xC << 2)
    ctx->pc = 0x19DE20u;
    {
        const bool branch_taken_0x19de20 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DE20u;
        // 0x19de24: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19de20) {
            ctx->pc = 0x19DE54u;
            goto label_19de54;
        }
    }
    ctx->pc = 0x19DE28u;
label_19de28:
    // 0x19de28: 0xd8c10000  lqc2        $vf1, 0x0($a2)
    ctx->pc = 0x19de28u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x19de2c: 0x4a200054  vminix.w    $vf1, $vf0, $vf0x
    ctx->pc = 0x19de2cu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x19de30: 0xd8c20010  lqc2        $vf2, 0x10($a2)
    ctx->pc = 0x19de30u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x19de34: 0x4bc1ad68  vadd.xyz    $vf21, $vf21, $vf1
    ctx->pc = 0x19de34u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[21], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[21] = PS2_VBLEND(ctx->vu0_vf[21], res, _mm_castsi128_ps(mask)); }
    // 0x19de38: 0xf8420010  sqc2        $vf2, 0x10($v0)
    ctx->pc = 0x19de38u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x19de3c: 0xf8410000  sqc2        $vf1, 0x0($v0)
    ctx->pc = 0x19de3cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x19de40: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x19de40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x19de44: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x19de44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x19de48: 0x1c7782b  sltu        $t7, $t6, $a3
    ctx->pc = 0x19de48u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x19de4c: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x19DE4Cu;
    {
        const bool branch_taken_0x19de4c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19DE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DE4Cu;
        // 0x19de50: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19de4c) {
            ctx->pc = 0x19DE28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19de28;
        }
    }
    ctx->pc = 0x19DE54u;
label_19de54:
    // 0x19de54: 0x3e00008  jr          $ra
    ctx->pc = 0x19DE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DE54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19DE5Cu;
    // 0x19de5c: 0x0  nop
    ctx->pc = 0x19de5cu;
    // NOP
    ctx->pc = 0x19de60u;
}
