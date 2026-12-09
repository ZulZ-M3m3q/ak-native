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

// Function: sub_00171008
// Address: 0x171008 - 0x171030
void sub_00171008_0x171008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171008_0x171008");
#endif

    switch (ctx->pc) {
        case 0x171008u: goto label_171008;
        case 0x17100cu: goto label_17100c;
        case 0x171010u: goto label_171010;
        case 0x171014u: goto label_171014;
        case 0x171018u: goto label_171018;
        case 0x17101cu: goto label_17101c;
        case 0x171020u: goto label_171020;
        case 0x171024u: goto label_171024;
        case 0x171028u: goto label_171028;
        case 0x17102cu: goto label_17102c;
        default: break;
    }

    ctx->pc = 0x171008u;

label_171008:
    // 0x171008: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_17100c:
    // 0x17100c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17100cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_171010:
    // 0x171010: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x171010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_171014:
    // 0x171014: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x171014u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171018:
    // 0x171018: 0x8dcf011c  lw          $t7, 0x11C($t6)
    ctx->pc = 0x171018u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 284)));
label_17101c:
    // 0x17101c: 0x1e0f809  jalr        $t7
label_171020:
    if (ctx->pc == 0x171020u) {
        ctx->pc = 0x171024u;
        goto label_171024;
    }
    ctx->pc = 0x17101Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x171024u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17101Cu, 0x171024u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171024u;
label_171024:
    // 0x171024: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171028:
    // 0x171028: 0x3e00008  jr          $ra
label_17102c:
    if (ctx->pc == 0x17102Cu) {
        ctx->pc = 0x17102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171028u;
        // 0x17102c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171030u;
        goto label_fallthrough_0x171028;
    }
    ctx->pc = 0x171028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171028u;
        // 0x17102c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171028:
    ctx->pc = 0x171030u;
}
