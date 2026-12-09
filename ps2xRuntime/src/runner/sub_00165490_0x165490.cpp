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

// Function: sub_00165490
// Address: 0x165490 - 0x1654d8
void sub_00165490_0x165490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165490_0x165490");
#endif

    ctx->pc = 0x165490u;

    // 0x165490: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x165490u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x165494: 0x25efef78  addiu       $t7, $t7, -0x1088
    ctx->pc = 0x165494u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294963064));
    // 0x165498: 0xade40004  sw          $a0, 0x4($t7)
    ctx->pc = 0x165498u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x3EEF7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EEF7Cu, _value); } while (0);
    // 0x16549c: 0x3e00008  jr          $ra
    ctx->pc = 0x16549Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1654A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16549Cu;
        // 0x1654a0: 0xade40010  sw          $a0, 0x10($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16549Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1654A4u;
    // 0x1654a4: 0x0  nop
    ctx->pc = 0x1654a4u;
    // NOP
    // 0x1654a8: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x1654a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x1654ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1654ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1654B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1654ACu;
        // 0x1654b0: 0xade4ef80  sw          $a0, -0x1080($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294963072), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1654ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1654B4u;
    // 0x1654b4: 0x0  nop
    ctx->pc = 0x1654b4u;
    // NOP
    // 0x1654b8: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x1654b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x1654bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1654BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1654C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1654BCu;
        // 0x1654c0: 0xade4ef84  sw          $a0, -0x107C($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294963076), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1654BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1654C4u;
    // 0x1654c4: 0x0  nop
    ctx->pc = 0x1654c4u;
    // NOP
    // 0x1654c8: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x1654c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x1654cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1654CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1654D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1654CCu;
        // 0x1654d0: 0xade4ef9c  sw          $a0, -0x1064($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294963100), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1654CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1654D4u;
    // 0x1654d4: 0x0  nop
    ctx->pc = 0x1654d4u;
    // NOP
    ctx->pc = 0x1654d8u;
}
