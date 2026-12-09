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

// Function: sub_00224BA8
// Address: 0x224ba8 - 0x224bd0
void sub_00224BA8_0x224ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224BA8_0x224ba8");
#endif

    switch (ctx->pc) {
        case 0x224bc0u: goto label_224bc0;
        default: break;
    }

    ctx->pc = 0x224ba8u;

    // 0x224ba8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x224ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x224bac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x224bacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x224bb0: 0x25ef65b0  addiu       $t7, $t7, 0x65B0
    ctx->pc = 0x224bb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26032));
    // 0x224bb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x224bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x224bb8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x224BB8u;
    SET_GPR_U32(ctx, 31, 0x224BC0u);
    ctx->pc = 0x224BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224BB8u;
    // 0x224bbc: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x224BB8u, 0x224BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224BC0u;
label_224bc0:
    // 0x224bc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x224bc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224bc4: 0x3e00008  jr          $ra
    ctx->pc = 0x224BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x224BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224BC4u;
        // 0x224bc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224BCCu;
    // 0x224bcc: 0x0  nop
    ctx->pc = 0x224bccu;
    // NOP
    ctx->pc = 0x224bd0u;
}
