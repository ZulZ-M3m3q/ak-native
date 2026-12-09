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

// Function: sub_0019B598
// Address: 0x19b598 - 0x19b610
void sub_0019B598_0x19b598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B598_0x19b598");
#endif

    switch (ctx->pc) {
        case 0x19b5f4u: goto label_19b5f4;
        case 0x19b5fcu: goto label_19b5fc;
        default: break;
    }

    ctx->pc = 0x19b598u;

    // 0x19b598: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x19b598u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x19b59c: 0x3c0e0002  lui         $t6, 0x2
    ctx->pc = 0x19b59cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)2 << 16));
    // 0x19b5a0: 0x3c0c6c00  lui         $t4, 0x6C00
    ctx->pc = 0x19b5a0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)27648 << 16));
    // 0x19b5a4: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x19b5a4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
    // 0x19b5a8: 0x358c8000  ori         $t4, $t4, 0x8000
    ctx->pc = 0x19b5a8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)32768);
    // 0x19b5ac: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x19b5acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x19b5b0: 0x1ec7825  or          $t7, $t7, $t4
    ctx->pc = 0x19b5b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 12));
    // 0x19b5b4: 0x35ad0002  ori         $t5, $t5, 0x2
    ctx->pc = 0x19b5b4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)2);
    // 0x19b5b8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x19b5b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x19b5bc: 0x71ed6b89  pcpyld      $t5, $t7, $t5
    ctx->pc = 0x19b5bcu;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 13)));
    // 0x19b5c0: 0x7cad0000  sq          $t5, 0x0($a1)
    ctx->pc = 0x19b5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 13));
    // 0x19b5c4: 0x8cce0000  lw          $t6, 0x0($a2)
    ctx->pc = 0x19b5c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x19b5c8: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x19b5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x19b5cc: 0x25ce0002  addiu       $t6, $t6, 0x2
    ctx->pc = 0x19b5ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2));
    // 0x19b5d0: 0xacce0000  sw          $t6, 0x0($a2)
    ctx->pc = 0x19b5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 14));
    // 0x19b5d4: 0x78ef0000  lq          $t7, 0x0($a3)
    ctx->pc = 0x19b5d4u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x19b5d8: 0x7caf0000  sq          $t7, 0x0($a1)
    ctx->pc = 0x19b5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 15));
    // 0x19b5dc: 0x8cee0040  lw          $t6, 0x40($a3)
    ctx->pc = 0x19b5dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 64)));
    // 0x19b5e0: 0x31ce0020  andi        $t6, $t6, 0x20
    ctx->pc = 0x19b5e0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)32);
    // 0x19b5e4: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x19B5E4u;
    {
        const bool branch_taken_0x19b5e4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b5e4) {
            ctx->pc = 0x19B5FCu;
            goto label_19b5fc;
        }
    }
    ctx->pc = 0x19B5ECu;
    // 0x19b5ec: 0x78ef0030  lq          $t7, 0x30($a3)
    ctx->pc = 0x19b5ecu;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x19b5f0: 0x7caf0010  sq          $t7, 0x10($a1)
    ctx->pc = 0x19b5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 15));
label_19b5f4:
    // 0x19b5f4: 0x3e00008  jr          $ra
    ctx->pc = 0x19B5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B5F4u;
        // 0x19b5f8: 0x24a20020  addiu       $v0, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B5F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B5FCu;
label_19b5fc:
    // 0x19b5fc: 0x4be00053  vmaxw.xyzw  $vf1, $vf0, $vf0w
    ctx->pc = 0x19b5fcu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x19b600: 0xf8a10010  sqc2        $vf1, 0x10($a1)
    ctx->pc = 0x19b600u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x19b604: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x19B604u;
    {
        const bool branch_taken_0x19b604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b604) {
            ctx->pc = 0x19B5F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19b5f4;
        }
    }
    ctx->pc = 0x19B60Cu;
    // 0x19b60c: 0x0  nop
    ctx->pc = 0x19b60cu;
    // NOP
    ctx->pc = 0x19b610u;
}
