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

// Function: sub_00198A50
// Address: 0x198a50 - 0x198a88
void sub_00198A50_0x198a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198A50_0x198a50");
#endif

    ctx->pc = 0x198a50u;

    // 0x198a50: 0x3c0f1b01  lui         $t7, 0x1B01
    ctx->pc = 0x198a50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)6913 << 16));
    // 0x198a54: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x198a54u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x198a58: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x198a58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x198a5c: 0x35ce0004  ori         $t6, $t6, 0x4
    ctx->pc = 0x198a5cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4);
    // 0x198a60: 0xf78bc  dsll32      $t7, $t7, 2
    ctx->pc = 0x198a60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 2));
    // 0x198a64: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x198a64u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x198a68: 0x7cae0000  sq          $t6, 0x0($a1)
    ctx->pc = 0x198a68u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 14));
    // 0x198a6c: 0xf8bc0010  sqc2        $vf28, 0x10($a1)
    ctx->pc = 0x198a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x198a70: 0xf8bd0020  sqc2        $vf29, 0x20($a1)
    ctx->pc = 0x198a70u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x198a74: 0xf8be0030  sqc2        $vf30, 0x30($a1)
    ctx->pc = 0x198a74u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x198a78: 0xf8bf0040  sqc2        $vf31, 0x40($a1)
    ctx->pc = 0x198a78u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 64), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x198a7c: 0x24a50050  addiu       $a1, $a1, 0x50
    ctx->pc = 0x198a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 80));
    // 0x198a80: 0x3e00008  jr          $ra
    ctx->pc = 0x198A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198A80u;
        // 0x198a84: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198A88u;
}
