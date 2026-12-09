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

// Function: sub_00170E58
// Address: 0x170e58 - 0x170e80
void sub_00170E58_0x170e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170E58_0x170e58");
#endif

    switch (ctx->pc) {
        case 0x170e58u: goto label_170e58;
        case 0x170e5cu: goto label_170e5c;
        case 0x170e60u: goto label_170e60;
        case 0x170e64u: goto label_170e64;
        case 0x170e68u: goto label_170e68;
        case 0x170e6cu: goto label_170e6c;
        case 0x170e70u: goto label_170e70;
        case 0x170e74u: goto label_170e74;
        case 0x170e78u: goto label_170e78;
        case 0x170e7cu: goto label_170e7c;
        default: break;
    }

    ctx->pc = 0x170e58u;

label_170e58:
    // 0x170e58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_170e5c:
    // 0x170e5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x170e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_170e60:
    // 0x170e60: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x170e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_170e64:
    // 0x170e64: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x170e64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_170e68:
    // 0x170e68: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x170e68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_170e6c:
    // 0x170e6c: 0x1e0f809  jalr        $t7
label_170e70:
    if (ctx->pc == 0x170E70u) {
        ctx->pc = 0x170E74u;
        goto label_170e74;
    }
    ctx->pc = 0x170E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x170E74u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170E6Cu, 0x170E74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170E74u;
label_170e74:
    // 0x170e74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170e74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_170e78:
    // 0x170e78: 0x3e00008  jr          $ra
label_170e7c:
    if (ctx->pc == 0x170E7Cu) {
        ctx->pc = 0x170E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170E78u;
        // 0x170e7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170E80u;
        goto label_fallthrough_0x170e78;
    }
    ctx->pc = 0x170E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170E78u;
        // 0x170e7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x170e78:
    ctx->pc = 0x170E80u;
}
