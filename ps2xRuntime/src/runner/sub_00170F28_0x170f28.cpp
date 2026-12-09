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

// Function: sub_00170F28
// Address: 0x170f28 - 0x170f50
void sub_00170F28_0x170f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170F28_0x170f28");
#endif

    switch (ctx->pc) {
        case 0x170f28u: goto label_170f28;
        case 0x170f2cu: goto label_170f2c;
        case 0x170f30u: goto label_170f30;
        case 0x170f34u: goto label_170f34;
        case 0x170f38u: goto label_170f38;
        case 0x170f3cu: goto label_170f3c;
        case 0x170f40u: goto label_170f40;
        case 0x170f44u: goto label_170f44;
        case 0x170f48u: goto label_170f48;
        case 0x170f4cu: goto label_170f4c;
        default: break;
    }

    ctx->pc = 0x170f28u;

label_170f28:
    // 0x170f28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_170f2c:
    // 0x170f2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x170f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_170f30:
    // 0x170f30: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x170f30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_170f34:
    // 0x170f34: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x170f34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_170f38:
    // 0x170f38: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x170f38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
label_170f3c:
    // 0x170f3c: 0x1e0f809  jalr        $t7
label_170f40:
    if (ctx->pc == 0x170F40u) {
        ctx->pc = 0x170F44u;
        goto label_170f44;
    }
    ctx->pc = 0x170F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x170F44u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170F3Cu, 0x170F44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170F44u;
label_170f44:
    // 0x170f44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170f44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_170f48:
    // 0x170f48: 0x3e00008  jr          $ra
label_170f4c:
    if (ctx->pc == 0x170F4Cu) {
        ctx->pc = 0x170F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170F48u;
        // 0x170f4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170F50u;
        goto label_fallthrough_0x170f48;
    }
    ctx->pc = 0x170F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170F48u;
        // 0x170f4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x170f48:
    ctx->pc = 0x170F50u;
}
