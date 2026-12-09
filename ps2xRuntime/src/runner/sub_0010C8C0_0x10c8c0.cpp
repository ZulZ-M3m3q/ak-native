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

// Function: sub_0010C8C0
// Address: 0x10c8c0 - 0x10c8e0
void sub_0010C8C0_0x10c8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010C8C0_0x10c8c0");
#endif

    ctx->pc = 0x10c8c0u;

    // 0x10c8c0: 0xa0c0014d  sb          $zero, 0x14D($a2)
    ctx->pc = 0x10c8c0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 333), (uint8_t)GPR_U32(ctx, 0));
    // 0x10c8c4: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x10C8C4u;
    {
        const bool branch_taken_0x10c8c4 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x10C8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C8C4u;
        // 0x10c8c8: 0xacc50148  sw          $a1, 0x148($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 328), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c8c4) {
            ctx->pc = 0x10C8D4u;
            goto label_10c8d4;
        }
    }
    ctx->pc = 0x10C8CCu;
    // 0x10c8cc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10c8ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10c8d0: 0xa0cf014f  sb          $t7, 0x14F($a2)
    ctx->pc = 0x10c8d0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 335), (uint8_t)GPR_U32(ctx, 15));
label_10c8d4:
    // 0x10c8d4: 0x3e00008  jr          $ra
    ctx->pc = 0x10C8D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10C8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C8D4u;
        // 0x10c8d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C8D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10C8DCu;
    // 0x10c8dc: 0x0  nop
    ctx->pc = 0x10c8dcu;
    // NOP
    ctx->pc = 0x10c8e0u;
}
