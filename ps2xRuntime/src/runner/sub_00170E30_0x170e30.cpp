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

// Function: sub_00170E30
// Address: 0x170e30 - 0x170e58
void sub_00170E30_0x170e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170E30_0x170e30");
#endif

    switch (ctx->pc) {
        case 0x170e30u: goto label_170e30;
        case 0x170e34u: goto label_170e34;
        case 0x170e38u: goto label_170e38;
        case 0x170e3cu: goto label_170e3c;
        case 0x170e40u: goto label_170e40;
        case 0x170e44u: goto label_170e44;
        case 0x170e48u: goto label_170e48;
        case 0x170e4cu: goto label_170e4c;
        case 0x170e50u: goto label_170e50;
        case 0x170e54u: goto label_170e54;
        default: break;
    }

    ctx->pc = 0x170e30u;

label_170e30:
    // 0x170e30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_170e34:
    // 0x170e34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x170e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_170e38:
    // 0x170e38: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x170e38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_170e3c:
    // 0x170e3c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x170e3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_170e40:
    // 0x170e40: 0x8dcf00d8  lw          $t7, 0xD8($t6)
    ctx->pc = 0x170e40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 216)));
label_170e44:
    // 0x170e44: 0x1e0f809  jalr        $t7
label_170e48:
    if (ctx->pc == 0x170E48u) {
        ctx->pc = 0x170E4Cu;
        goto label_170e4c;
    }
    ctx->pc = 0x170E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x170E4Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170E44u, 0x170E4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170E4Cu;
label_170e4c:
    // 0x170e4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170e4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_170e50:
    // 0x170e50: 0x3e00008  jr          $ra
label_170e54:
    if (ctx->pc == 0x170E54u) {
        ctx->pc = 0x170E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170E50u;
        // 0x170e54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170E58u;
        goto label_fallthrough_0x170e50;
    }
    ctx->pc = 0x170E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170E50u;
        // 0x170e54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x170e50:
    ctx->pc = 0x170E58u;
}
