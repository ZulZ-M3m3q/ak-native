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

// Function: sub_001BA700
// Address: 0x1ba700 - 0x1ba728
void sub_001BA700_0x1ba700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA700_0x1ba700");
#endif

    ctx->pc = 0x1ba700u;

    // 0x1ba700: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x1ba700u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1ba704: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x1ba704u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1ba708: 0x9dee002c  lwu         $t6, 0x2C($t7)
    ctx->pc = 0x1ba708u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 15), 44)));
    // 0x1ba70c: 0xade00028  sw          $zero, 0x28($t7)
    ctx->pc = 0x1ba70cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 40), GPR_U32(ctx, 0));
    // 0x1ba710: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1ba710u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1ba714: 0xade0002c  sw          $zero, 0x2C($t7)
    ctx->pc = 0x1ba714u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 44), GPR_U32(ctx, 0));
    // 0x1ba718: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x1ba718u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
    // 0x1ba71c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA71Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA71Cu;
        // 0x1ba720: 0xadee0004  sw          $t6, 0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA71Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA724u;
    // 0x1ba724: 0x0  nop
    ctx->pc = 0x1ba724u;
    // NOP
    ctx->pc = 0x1ba728u;
}
