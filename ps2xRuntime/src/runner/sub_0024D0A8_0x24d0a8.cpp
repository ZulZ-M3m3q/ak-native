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

// Function: sub_0024D0A8
// Address: 0x24d0a8 - 0x24d0d0
void sub_0024D0A8_0x24d0a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D0A8_0x24d0a8");
#endif

    switch (ctx->pc) {
        case 0x24d0c0u: goto label_24d0c0;
        default: break;
    }

    ctx->pc = 0x24d0a8u;

    // 0x24d0a8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24d0a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24d0ac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d0acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24d0b0: 0x25ef98a8  addiu       $t7, $t7, -0x6758
    ctx->pc = 0x24d0b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940840));
    // 0x24d0b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24d0b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24d0b8: 0xc07aa9a  jal         func_1EAA68
    ctx->pc = 0x24D0B8u;
    SET_GPR_U32(ctx, 31, 0x24D0C0u);
    ctx->pc = 0x24D0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D0B8u;
    // 0x24d0bc: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA68u, 0x24D0B8u, 0x24D0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D0C0u;
label_24d0c0:
    // 0x24d0c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24d0c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d0c4: 0x3e00008  jr          $ra
    ctx->pc = 0x24D0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D0C4u;
        // 0x24d0c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D0C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D0CCu;
    // 0x24d0cc: 0x0  nop
    ctx->pc = 0x24d0ccu;
    // NOP
    ctx->pc = 0x24d0d0u;
}
