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

// Function: sub_00165700
// Address: 0x165700 - 0x165718
void sub_00165700_0x165700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165700_0x165700");
#endif

    ctx->pc = 0x165700u;

    // 0x165700: 0x3c0f0028  lui         $t7, 0x28
    ctx->pc = 0x165700u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)40 << 16));
    // 0x165704: 0x25ef7988  addiu       $t7, $t7, 0x7988
    ctx->pc = 0x165704u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31112));
    // 0x165708: 0xade50010  sw          $a1, 0x10($t7)
    ctx->pc = 0x165708u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x287998u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x287998u, _value); } while (0);
    // 0x16570c: 0x3e00008  jr          $ra
    ctx->pc = 0x16570Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16570Cu;
        // 0x165710: 0xade4000c  sw          $a0, 0xC($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16570Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165714u;
    // 0x165714: 0x0  nop
    ctx->pc = 0x165714u;
    // NOP
    ctx->pc = 0x165718u;
}
