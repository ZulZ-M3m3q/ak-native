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

// Function: sub_001D2448
// Address: 0x1d2448 - 0x1d2460
void sub_001D2448_0x1d2448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2448_0x1d2448");
#endif

    ctx->pc = 0x1d2448u;

    // 0x1d2448: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d2448u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d244c: 0x8dee0b1c  lw          $t6, 0xB1C($t7)
    ctx->pc = 0x1d244cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B1Cu));
    // 0x1d2450: 0x8e2026  xor         $a0, $a0, $t6
    ctx->pc = 0x1d2450u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 14));
    // 0x1d2454: 0x2c840001  sltiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2454u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1d2458: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2458u;
        // 0x1d245c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2460u;
}
