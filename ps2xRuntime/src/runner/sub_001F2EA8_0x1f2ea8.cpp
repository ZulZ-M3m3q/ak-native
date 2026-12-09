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

// Function: sub_001F2EA8
// Address: 0x1f2ea8 - 0x1f2ec0
void sub_001F2EA8_0x1f2ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2EA8_0x1f2ea8");
#endif

    ctx->pc = 0x1f2ea8u;

    // 0x1f2ea8: 0x440e6000  mfc1        $t6, $f12
    ctx->pc = 0x1f2ea8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1f2eac: 0x3c0f7fff  lui         $t7, 0x7FFF
    ctx->pc = 0x1f2eacu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32767 << 16));
    // 0x1f2eb0: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f2eb0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f2eb4: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x1f2eb4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1f2eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2EB8u;
        // 0x1f2ebc: 0x448e0000  mtc1        $t6, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2EC0u;
}
