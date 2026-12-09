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

// Function: sub_00165478
// Address: 0x165478 - 0x165490
void sub_00165478_0x165478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165478_0x165478");
#endif

    ctx->pc = 0x165478u;

    // 0x165478: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x165478u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x16547c: 0x25efef78  addiu       $t7, $t7, -0x1088
    ctx->pc = 0x16547cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294963064));
    // 0x165480: 0xade50008  sw          $a1, 0x8($t7)
    ctx->pc = 0x165480u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x3EEF80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EEF80u, _value); } while (0);
    // 0x165484: 0xade40004  sw          $a0, 0x4($t7)
    ctx->pc = 0x165484u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x3EEF7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EEF7Cu, _value); } while (0);
    // 0x165488: 0x3e00008  jr          $ra
    ctx->pc = 0x165488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16548Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165488u;
        // 0x16548c: 0xade40010  sw          $a0, 0x10($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165490u;
}
