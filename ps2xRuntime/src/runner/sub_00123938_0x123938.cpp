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

// Function: sub_00123938
// Address: 0x123938 - 0x123958
void sub_00123938_0x123938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123938_0x123938");
#endif

    ctx->pc = 0x123938u;

    // 0x123938: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x123938u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12393c: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x12393cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x123940: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x123940u;
    {
        const bool branch_taken_0x123940 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x123944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123940u;
        // 0x123944: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123940) {
            ctx->pc = 0x123950u;
            goto label_123950;
        }
    }
    ctx->pc = 0x123948u;
    // 0x123948: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x123948u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12394c: 0x8dee0064  lw          $t6, 0x64($t7)
    ctx->pc = 0x12394cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 100)));
label_123950:
    // 0x123950: 0x3e00008  jr          $ra
    ctx->pc = 0x123950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123950u;
        // 0x123954: 0xacae0000  sw          $t6, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123958u;
}
