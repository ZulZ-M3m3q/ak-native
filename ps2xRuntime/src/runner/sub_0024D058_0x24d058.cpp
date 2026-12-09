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

// Function: sub_0024D058
// Address: 0x24d058 - 0x24d080
void sub_0024D058_0x24d058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D058_0x24d058");
#endif

    switch (ctx->pc) {
        case 0x24d070u: goto label_24d070;
        default: break;
    }

    ctx->pc = 0x24d058u;

    // 0x24d058: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24d058u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24d05c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d05cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24d060: 0x25ef98d8  addiu       $t7, $t7, -0x6728
    ctx->pc = 0x24d060u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940888));
    // 0x24d064: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24d064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24d068: 0xc07a9a8  jal         func_1EA6A0
    ctx->pc = 0x24D068u;
    SET_GPR_U32(ctx, 31, 0x24D070u);
    ctx->pc = 0x24D06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D068u;
    // 0x24d06c: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA6A0u, 0x24D068u, 0x24D070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D070u;
label_24d070:
    // 0x24d070: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24d070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d074: 0x3e00008  jr          $ra
    ctx->pc = 0x24D074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D074u;
        // 0x24d078: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D07Cu;
    // 0x24d07c: 0x0  nop
    ctx->pc = 0x24d07cu;
    // NOP
    ctx->pc = 0x24d080u;
}
