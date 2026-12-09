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

// Function: sub_00225038
// Address: 0x225038 - 0x225068
void sub_00225038_0x225038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225038_0x225038");
#endif

    switch (ctx->pc) {
        case 0x225058u: goto label_225058;
        default: break;
    }

    ctx->pc = 0x225038u;

    // 0x225038: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x225038u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x22503c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22503cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x225040: 0x25ce6290  addiu       $t6, $t6, 0x6290
    ctx->pc = 0x225040u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 25232));
    // 0x225044: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x225044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x225048: 0x25cd004c  addiu       $t5, $t6, 0x4C
    ctx->pc = 0x225048u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 76));
    // 0x22504c: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x22504cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x225050: 0xc04e21e  jal         func_138878
    ctx->pc = 0x225050u;
    SET_GPR_U32(ctx, 31, 0x225058u);
    ctx->pc = 0x225054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225050u;
    // 0x225054: 0xac8d0010  sw          $t5, 0x10($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x225050u, 0x225058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225058u;
label_225058:
    // 0x225058: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x225058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22505c: 0x3e00008  jr          $ra
    ctx->pc = 0x22505Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22505Cu;
        // 0x225060: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22505Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225064u;
    // 0x225064: 0x0  nop
    ctx->pc = 0x225064u;
    // NOP
    ctx->pc = 0x225068u;
}
