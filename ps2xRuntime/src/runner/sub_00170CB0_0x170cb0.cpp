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

// Function: sub_00170CB0
// Address: 0x170cb0 - 0x170cd8
void sub_00170CB0_0x170cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170CB0_0x170cb0");
#endif

    switch (ctx->pc) {
        case 0x170cb0u: goto label_170cb0;
        case 0x170cb4u: goto label_170cb4;
        case 0x170cb8u: goto label_170cb8;
        case 0x170cbcu: goto label_170cbc;
        case 0x170cc0u: goto label_170cc0;
        case 0x170cc4u: goto label_170cc4;
        case 0x170cc8u: goto label_170cc8;
        case 0x170cccu: goto label_170ccc;
        case 0x170cd0u: goto label_170cd0;
        case 0x170cd4u: goto label_170cd4;
        default: break;
    }

    ctx->pc = 0x170cb0u;

label_170cb0:
    // 0x170cb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_170cb4:
    // 0x170cb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x170cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_170cb8:
    // 0x170cb8: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x170cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_170cbc:
    // 0x170cbc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x170cbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_170cc0:
    // 0x170cc0: 0x8dcf0084  lw          $t7, 0x84($t6)
    ctx->pc = 0x170cc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 132)));
label_170cc4:
    // 0x170cc4: 0x1e0f809  jalr        $t7
label_170cc8:
    if (ctx->pc == 0x170CC8u) {
        ctx->pc = 0x170CCCu;
        goto label_170ccc;
    }
    ctx->pc = 0x170CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x170CCCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170CC4u, 0x170CCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170CCCu;
label_170ccc:
    // 0x170ccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_170cd0:
    // 0x170cd0: 0x3e00008  jr          $ra
label_170cd4:
    if (ctx->pc == 0x170CD4u) {
        ctx->pc = 0x170CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170CD0u;
        // 0x170cd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170CD8u;
        goto label_fallthrough_0x170cd0;
    }
    ctx->pc = 0x170CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170CD0u;
        // 0x170cd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x170cd0:
    ctx->pc = 0x170CD8u;
}
