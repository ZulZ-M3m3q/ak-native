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

// Function: sub_00170DE0
// Address: 0x170de0 - 0x170e08
void sub_00170DE0_0x170de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170DE0_0x170de0");
#endif

    switch (ctx->pc) {
        case 0x170de0u: goto label_170de0;
        case 0x170de4u: goto label_170de4;
        case 0x170de8u: goto label_170de8;
        case 0x170decu: goto label_170dec;
        case 0x170df0u: goto label_170df0;
        case 0x170df4u: goto label_170df4;
        case 0x170df8u: goto label_170df8;
        case 0x170dfcu: goto label_170dfc;
        case 0x170e00u: goto label_170e00;
        case 0x170e04u: goto label_170e04;
        default: break;
    }

    ctx->pc = 0x170de0u;

label_170de0:
    // 0x170de0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_170de4:
    // 0x170de4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x170de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_170de8:
    // 0x170de8: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x170de8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_170dec:
    // 0x170dec: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x170decu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_170df0:
    // 0x170df0: 0x8dcf0114  lw          $t7, 0x114($t6)
    ctx->pc = 0x170df0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 276)));
label_170df4:
    // 0x170df4: 0x1e0f809  jalr        $t7
label_170df8:
    if (ctx->pc == 0x170DF8u) {
        ctx->pc = 0x170DFCu;
        goto label_170dfc;
    }
    ctx->pc = 0x170DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x170DFCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170DF4u, 0x170DFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170DFCu;
label_170dfc:
    // 0x170dfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170dfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_170e00:
    // 0x170e00: 0x3e00008  jr          $ra
label_170e04:
    if (ctx->pc == 0x170E04u) {
        ctx->pc = 0x170E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170E00u;
        // 0x170e04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170E08u;
        goto label_fallthrough_0x170e00;
    }
    ctx->pc = 0x170E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170E00u;
        // 0x170e04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x170e00:
    ctx->pc = 0x170E08u;
}
