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

// Function: sub_00165448
// Address: 0x165448 - 0x165478
void sub_00165448_0x165448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165448_0x165448");
#endif

    ctx->pc = 0x165448u;

    // 0x165448: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x165448u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x16544c: 0x25efef78  addiu       $t7, $t7, -0x1088
    ctx->pc = 0x16544cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294963064));
    // 0x165450: 0xade50018  sw          $a1, 0x18($t7)
    ctx->pc = 0x165450u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x3EEF90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EEF90u, _value); } while (0);
    // 0x165454: 0x3e00008  jr          $ra
    ctx->pc = 0x165454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165454u;
        // 0x165458: 0xade40014  sw          $a0, 0x14($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16545Cu;
    // 0x16545c: 0x0  nop
    ctx->pc = 0x16545cu;
    // NOP
    // 0x165460: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x165460u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x165464: 0x25efef78  addiu       $t7, $t7, -0x1088
    ctx->pc = 0x165464u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294963064));
    // 0x165468: 0xade50020  sw          $a1, 0x20($t7)
    ctx->pc = 0x165468u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x3EEF98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EEF98u, _value); } while (0);
    // 0x16546c: 0x3e00008  jr          $ra
    ctx->pc = 0x16546Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16546Cu;
        // 0x165470: 0xade4001c  sw          $a0, 0x1C($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 28), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16546Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165474u;
    // 0x165474: 0x0  nop
    ctx->pc = 0x165474u;
    // NOP
    ctx->pc = 0x165478u;
}
