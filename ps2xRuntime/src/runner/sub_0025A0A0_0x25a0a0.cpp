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

// Function: sub_0025A0A0
// Address: 0x25a0a0 - 0x25a0c8
void sub_0025A0A0_0x25a0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025A0A0_0x25a0a0");
#endif

    switch (ctx->pc) {
        case 0x25a0b8u: goto label_25a0b8;
        default: break;
    }

    ctx->pc = 0x25a0a0u;

    // 0x25a0a0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25a0a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25a0a4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25a0a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25a0a8: 0x25ef9ce8  addiu       $t7, $t7, -0x6318
    ctx->pc = 0x25a0a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941928));
    // 0x25a0ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25a0acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25a0b0: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25A0B0u;
    SET_GPR_U32(ctx, 31, 0x25A0B8u);
    ctx->pc = 0x25A0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A0B0u;
    // 0x25a0b4: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25A0B0u, 0x25A0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A0B8u;
label_25a0b8:
    // 0x25a0b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25a0b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25a0bc: 0x3e00008  jr          $ra
    ctx->pc = 0x25A0BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A0BCu;
        // 0x25a0c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A0BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A0C4u;
    // 0x25a0c4: 0x0  nop
    ctx->pc = 0x25a0c4u;
    // NOP
    ctx->pc = 0x25a0c8u;
}
