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

// Function: sub_00255A58
// Address: 0x255a58 - 0x255a80
void sub_00255A58_0x255a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255A58_0x255a58");
#endif

    switch (ctx->pc) {
        case 0x255a70u: goto label_255a70;
        default: break;
    }

    ctx->pc = 0x255a58u;

    // 0x255a58: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x255a58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x255a5c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x255a5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x255a60: 0x25ef9d70  addiu       $t7, $t7, -0x6290
    ctx->pc = 0x255a60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942064));
    // 0x255a64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x255a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x255a68: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x255A68u;
    SET_GPR_U32(ctx, 31, 0x255A70u);
    ctx->pc = 0x255A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255A68u;
    // 0x255a6c: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x255A68u, 0x255A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255A70u;
label_255a70:
    // 0x255a70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x255a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x255a74: 0x3e00008  jr          $ra
    ctx->pc = 0x255A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255A74u;
        // 0x255a78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255A7Cu;
    // 0x255a7c: 0x0  nop
    ctx->pc = 0x255a7cu;
    // NOP
    ctx->pc = 0x255a80u;
}
