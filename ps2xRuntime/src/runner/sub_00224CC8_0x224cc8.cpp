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

// Function: sub_00224CC8
// Address: 0x224cc8 - 0x224cf0
void sub_00224CC8_0x224cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224CC8_0x224cc8");
#endif

    switch (ctx->pc) {
        case 0x224ce0u: goto label_224ce0;
        default: break;
    }

    ctx->pc = 0x224cc8u;

    // 0x224cc8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x224cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x224ccc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x224cccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x224cd0: 0x25ef64d8  addiu       $t7, $t7, 0x64D8
    ctx->pc = 0x224cd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25816));
    // 0x224cd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x224cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x224cd8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x224CD8u;
    SET_GPR_U32(ctx, 31, 0x224CE0u);
    ctx->pc = 0x224CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224CD8u;
    // 0x224cdc: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x224CD8u, 0x224CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224CE0u;
label_224ce0:
    // 0x224ce0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x224ce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x224CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x224CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224CE4u;
        // 0x224ce8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224CECu;
    // 0x224cec: 0x0  nop
    ctx->pc = 0x224cecu;
    // NOP
    ctx->pc = 0x224cf0u;
}
