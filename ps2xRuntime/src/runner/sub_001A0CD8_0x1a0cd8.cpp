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

// Function: sub_001A0CD8
// Address: 0x1a0cd8 - 0x1a0d10
void sub_001A0CD8_0x1a0cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0CD8_0x1a0cd8");
#endif

    ctx->pc = 0x1a0cd8u;

    // 0x1a0cd8: 0x8f8e9da8  lw          $t6, -0x6258($gp)
    ctx->pc = 0x1a0cd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942120)));
    // 0x1a0cdc: 0x3c0f6c07  lui         $t7, 0x6C07
    ctx->pc = 0x1a0cdcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27655 << 16));
    // 0x1a0ce0: 0x35ef8965  ori         $t7, $t7, 0x8965
    ctx->pc = 0x1a0ce0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)35173);
    // 0x1a0ce4: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x1a0ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x1a0ce8: 0x1cf0018  mult        $zero, $t6, $t7
    ctx->pc = 0x1a0ce8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a0cec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1a0cecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1a0cf0: 0x70000830  pmfhl.lw    $at
    ctx->pc = 0x1a0cf0u;
    SET_GPR_VEC(ctx, 1, PS2_PMFHL_LW(ctx));
    // 0x1a0cf4: 0x20702d  daddu       $t6, $at, $zero
    ctx->pc = 0x1a0cf4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 1) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0cf8: 0x65ce3039  daddiu      $t6, $t6, 0x3039
    ctx->pc = 0x1a0cf8u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 14) + (int64_t)(int32_t)12345);
    // 0x1a0cfc: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1a0cfcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1a0d00: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x1a0d00u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
    // 0x1a0d04: 0xaf8e9da8  sw          $t6, -0x6258($gp)
    ctx->pc = 0x1a0d04u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942120), GPR_U32(ctx, 14));
    // 0x1a0d08: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0D08u;
        // 0x1a0d0c: 0x1c21024  and         $v0, $t6, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0D08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0D10u;
}
