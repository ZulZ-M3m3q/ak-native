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

// Function: sub_00165510
// Address: 0x165510 - 0x165528
void sub_00165510_0x165510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165510_0x165510");
#endif

    ctx->pc = 0x165510u;

    // 0x165510: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x165510u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x165514: 0x25efef78  addiu       $t7, $t7, -0x1088
    ctx->pc = 0x165514u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294963064));
    // 0x165518: 0xe5ec0040  swc1        $f12, 0x40($t7)
    ctx->pc = 0x165518u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3EEFB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EEFB8u, _value); } while (0); }
    // 0x16551c: 0x3e00008  jr          $ra
    ctx->pc = 0x16551Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16551Cu;
        // 0x165520: 0xe5ed0044  swc1        $f13, 0x44($t7) (Delay Slot)
        { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 68), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16551Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165524u;
    // 0x165524: 0x0  nop
    ctx->pc = 0x165524u;
    // NOP
    ctx->pc = 0x165528u;
}
