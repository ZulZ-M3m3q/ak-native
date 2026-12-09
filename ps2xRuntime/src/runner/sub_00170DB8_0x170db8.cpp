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

// Function: sub_00170DB8
// Address: 0x170db8 - 0x170de0
void sub_00170DB8_0x170db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170DB8_0x170db8");
#endif

    switch (ctx->pc) {
        case 0x170db8u: goto label_170db8;
        case 0x170dbcu: goto label_170dbc;
        case 0x170dc0u: goto label_170dc0;
        case 0x170dc4u: goto label_170dc4;
        case 0x170dc8u: goto label_170dc8;
        case 0x170dccu: goto label_170dcc;
        case 0x170dd0u: goto label_170dd0;
        case 0x170dd4u: goto label_170dd4;
        case 0x170dd8u: goto label_170dd8;
        case 0x170ddcu: goto label_170ddc;
        default: break;
    }

    ctx->pc = 0x170db8u;

label_170db8:
    // 0x170db8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_170dbc:
    // 0x170dbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x170dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_170dc0:
    // 0x170dc0: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x170dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_170dc4:
    // 0x170dc4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x170dc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_170dc8:
    // 0x170dc8: 0x8dcf0110  lw          $t7, 0x110($t6)
    ctx->pc = 0x170dc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 272)));
label_170dcc:
    // 0x170dcc: 0x1e0f809  jalr        $t7
label_170dd0:
    if (ctx->pc == 0x170DD0u) {
        ctx->pc = 0x170DD4u;
        goto label_170dd4;
    }
    ctx->pc = 0x170DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x170DD4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170DCCu, 0x170DD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170DD4u;
label_170dd4:
    // 0x170dd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_170dd8:
    // 0x170dd8: 0x3e00008  jr          $ra
label_170ddc:
    if (ctx->pc == 0x170DDCu) {
        ctx->pc = 0x170DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170DD8u;
        // 0x170ddc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170DE0u;
        goto label_fallthrough_0x170dd8;
    }
    ctx->pc = 0x170DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170DD8u;
        // 0x170ddc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x170dd8:
    ctx->pc = 0x170DE0u;
}
