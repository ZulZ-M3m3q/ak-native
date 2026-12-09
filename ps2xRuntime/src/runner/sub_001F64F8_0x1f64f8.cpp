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

// Function: sub_001F64F8
// Address: 0x1f64f8 - 0x1f6520
void sub_001F64F8_0x1f64f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F64F8_0x1f64f8");
#endif

    ctx->pc = 0x1f64f8u;

    // 0x1f64f8: 0x440d6000  mfc1        $t5, $f12
    ctx->pc = 0x1f64f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1f64fc: 0x3c0c7fff  lui         $t4, 0x7FFF
    ctx->pc = 0x1f64fcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)32767 << 16));
    // 0x1f6500: 0x440f6800  mfc1        $t7, $f13
    ctx->pc = 0x1f6500u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[13], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1f6504: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x1f6504u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x1f6508: 0x3c0e8000  lui         $t6, 0x8000
    ctx->pc = 0x1f6508u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
    // 0x1f650c: 0x1ac6824  and         $t5, $t5, $t4
    ctx->pc = 0x1f650cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 12));
    // 0x1f6510: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1f6510u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1f6514: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x1f6514u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1f6518: 0x3e00008  jr          $ra
    ctx->pc = 0x1F6518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6518u;
        // 0x1f651c: 0x448d0000  mtc1        $t5, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F6518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F6520u;
}
