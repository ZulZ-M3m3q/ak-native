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

// Function: sub_0013FD58
// Address: 0x13fd58 - 0x13fd88
void sub_0013FD58_0x13fd58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013FD58_0x13fd58");
#endif

    switch (ctx->pc) {
        case 0x13fd68u: goto label_13fd68;
        default: break;
    }

    ctx->pc = 0x13fd58u;

    // 0x13fd58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13fd58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13fd5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13fd5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13fd60: 0xc0607f8  jal         func_181FE0
    ctx->pc = 0x13FD60u;
    SET_GPR_U32(ctx, 31, 0x13FD68u);
    ctx->pc = 0x13FD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FD60u;
    // 0x13fd64: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181FE0u, 0x13FD60u, 0x13FD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FD68u;
label_13fd68:
    // 0x13fd68: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13fd68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13fd6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13fd6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13fd70: 0xade00180  sw          $zero, 0x180($t7)
    ctx->pc = 0x13fd70u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 384), GPR_U32(ctx, 0));
    // 0x13fd74: 0x8f8e8c08  lw          $t6, -0x73F8($gp)
    ctx->pc = 0x13fd74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13fd78: 0xadc00190  sw          $zero, 0x190($t6)
    ctx->pc = 0x13fd78u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 400), GPR_U32(ctx, 0));
    // 0x13fd7c: 0x3e00008  jr          $ra
    ctx->pc = 0x13FD7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13FD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FD7Cu;
        // 0x13fd80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13FD7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13FD84u;
    // 0x13fd84: 0x0  nop
    ctx->pc = 0x13fd84u;
    // NOP
    ctx->pc = 0x13fd88u;
}
