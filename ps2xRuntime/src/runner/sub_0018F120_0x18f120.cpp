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

// Function: sub_0018F120
// Address: 0x18f120 - 0x18f138
void sub_0018F120_0x18f120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F120_0x18f120");
#endif

    ctx->pc = 0x18f120u;

    // 0x18f120: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18f120u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18f124: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x18f124u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18f128: 0x25ede418  addiu       $t5, $t7, -0x1BE8
    ctx->pc = 0x18f128u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 4294960152));
    // 0x18f12c: 0xade0e418  sw          $zero, -0x1BE8($t7)
    ctx->pc = 0x18f12cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x40E418u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40E418u, _value); } while (0);
    // 0x18f130: 0x3e00008  jr          $ra
    ctx->pc = 0x18F130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F130u;
        // 0x18f134: 0xadae0014  sw          $t6, 0x14($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 20), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F138u;
}
