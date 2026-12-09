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

// Function: sub_00255A80
// Address: 0x255a80 - 0x255aa8
void sub_00255A80_0x255a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255A80_0x255a80");
#endif

    switch (ctx->pc) {
        case 0x255a98u: goto label_255a98;
        default: break;
    }

    ctx->pc = 0x255a80u;

    // 0x255a80: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x255a80u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x255a84: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x255a84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x255a88: 0x25ef9d70  addiu       $t7, $t7, -0x6290
    ctx->pc = 0x255a88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942064));
    // 0x255a8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x255a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x255a90: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x255A90u;
    SET_GPR_U32(ctx, 31, 0x255A98u);
    ctx->pc = 0x255A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255A90u;
    // 0x255a94: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x255A90u, 0x255A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255A98u;
label_255a98:
    // 0x255a98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x255a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x255a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x255A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255A9Cu;
        // 0x255aa0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255AA4u;
    // 0x255aa4: 0x0  nop
    ctx->pc = 0x255aa4u;
    // NOP
    ctx->pc = 0x255aa8u;
}
