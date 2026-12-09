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

// Function: sub_00165420
// Address: 0x165420 - 0x165438
void sub_00165420_0x165420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165420_0x165420");
#endif

    ctx->pc = 0x165420u;

    // 0x165420: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x165420u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x165424: 0x25efef78  addiu       $t7, $t7, -0x1088
    ctx->pc = 0x165424u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294963064));
    // 0x165428: 0xa1e40028  sb          $a0, 0x28($t7)
    ctx->pc = 0x165428u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x3EEFA0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3EEFA0u, _value); } while (0);
    // 0x16542c: 0xa1e6002a  sb          $a2, 0x2A($t7)
    ctx->pc = 0x16542cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x3EEFA2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3EEFA2u, _value); } while (0);
    // 0x165430: 0x3e00008  jr          $ra
    ctx->pc = 0x165430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165430u;
        // 0x165434: 0xa1e50029  sb          $a1, 0x29($t7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 15), 41), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165438u;
}
