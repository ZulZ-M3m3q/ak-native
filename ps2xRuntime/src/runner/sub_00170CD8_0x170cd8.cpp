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

// Function: sub_00170CD8
// Address: 0x170cd8 - 0x170d00
void sub_00170CD8_0x170cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170CD8_0x170cd8");
#endif

    switch (ctx->pc) {
        case 0x170cd8u: goto label_170cd8;
        case 0x170cdcu: goto label_170cdc;
        case 0x170ce0u: goto label_170ce0;
        case 0x170ce4u: goto label_170ce4;
        case 0x170ce8u: goto label_170ce8;
        case 0x170cecu: goto label_170cec;
        case 0x170cf0u: goto label_170cf0;
        case 0x170cf4u: goto label_170cf4;
        case 0x170cf8u: goto label_170cf8;
        case 0x170cfcu: goto label_170cfc;
        default: break;
    }

    ctx->pc = 0x170cd8u;

label_170cd8:
    // 0x170cd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_170cdc:
    // 0x170cdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x170cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_170ce0:
    // 0x170ce0: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x170ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_170ce4:
    // 0x170ce4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x170ce4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_170ce8:
    // 0x170ce8: 0x8dcf0088  lw          $t7, 0x88($t6)
    ctx->pc = 0x170ce8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 136)));
label_170cec:
    // 0x170cec: 0x1e0f809  jalr        $t7
label_170cf0:
    if (ctx->pc == 0x170CF0u) {
        ctx->pc = 0x170CF4u;
        goto label_170cf4;
    }
    ctx->pc = 0x170CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x170CF4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170CECu, 0x170CF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170CF4u;
label_170cf4:
    // 0x170cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_170cf8:
    // 0x170cf8: 0x3e00008  jr          $ra
label_170cfc:
    if (ctx->pc == 0x170CFCu) {
        ctx->pc = 0x170CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170CF8u;
        // 0x170cfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170D00u;
        goto label_fallthrough_0x170cf8;
    }
    ctx->pc = 0x170CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170CF8u;
        // 0x170cfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x170cf8:
    ctx->pc = 0x170D00u;
}
