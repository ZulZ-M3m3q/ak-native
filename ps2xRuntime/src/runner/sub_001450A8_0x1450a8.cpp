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

// Function: sub_001450A8
// Address: 0x1450a8 - 0x1450c8
void sub_001450A8_0x1450a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001450A8_0x1450a8");
#endif

    ctx->pc = 0x1450a8u;

    // 0x1450a8: 0x8f8f8de8  lw          $t7, -0x7218($gp)
    ctx->pc = 0x1450a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938088)));
    // 0x1450ac: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1450acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1450b0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1450B0u;
    {
        const bool branch_taken_0x1450b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1450B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1450B0u;
        // 0x1450b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1450b0) {
            ctx->pc = 0x1450C0u;
            goto label_1450c0;
        }
    }
    ctx->pc = 0x1450B8u;
    // 0x1450b8: 0xa1e4003c  sb          $a0, 0x3C($t7)
    ctx->pc = 0x1450b8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 60), (uint8_t)GPR_U32(ctx, 4));
    // 0x1450bc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1450bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1450c0:
    // 0x1450c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1450C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1450C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1450C8u;
}
