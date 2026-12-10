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

// Function: sub_00200020
// Address: 0x200020 - 0x200030
void sub_00200020_0x200020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200020_0x200020");
#endif

    switch (ctx->pc) {
        case 0x200024u: goto label_200024;
        case 0x200028u: goto label_200028;
        default: break;
    }

    ctx->pc = 0x200020u;

    // 0x200020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x200020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_200024:
    // 0x200024: 0x3e00008  jr          $ra
label_200028:
    if (ctx->pc == 0x200028u) {
        ctx->pc = 0x200028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200024u;
        // 0x200028: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20002Cu;
        goto label_fallthrough_0x200024;
    }
    ctx->pc = 0x200024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200024u;
        // 0x200028: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x200024:
    ctx->pc = 0x20002Cu;
    // 0x20002c: 0x0  nop
    ctx->pc = 0x20002cu;
    // NOP
    ctx->pc = 0x200030u;
}
