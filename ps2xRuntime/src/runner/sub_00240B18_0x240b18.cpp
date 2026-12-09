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

// Function: sub_00240B18
// Address: 0x240b18 - 0x240b40
void sub_00240B18_0x240b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240B18_0x240b18");
#endif

    switch (ctx->pc) {
        case 0x240b18u: goto label_240b18;
        case 0x240b1cu: goto label_240b1c;
        case 0x240b20u: goto label_240b20;
        case 0x240b24u: goto label_240b24;
        case 0x240b28u: goto label_240b28;
        case 0x240b2cu: goto label_240b2c;
        case 0x240b30u: goto label_240b30;
        case 0x240b34u: goto label_240b34;
        case 0x240b38u: goto label_240b38;
        case 0x240b3cu: goto label_240b3c;
        default: break;
    }

    ctx->pc = 0x240b18u;

label_240b18:
    // 0x240b18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x240b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_240b1c:
    // 0x240b1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x240b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_240b20:
    // 0x240b20: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x240b20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_240b24:
    // 0x240b24: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x240b24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_240b28:
    // 0x240b28: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x240b28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_240b2c:
    // 0x240b2c: 0x1e0f809  jalr        $t7
label_240b30:
    if (ctx->pc == 0x240B30u) {
        ctx->pc = 0x240B34u;
        goto label_240b34;
    }
    ctx->pc = 0x240B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x240B34u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240B2Cu, 0x240B34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240B34u;
label_240b34:
    // 0x240b34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x240b34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_240b38:
    // 0x240b38: 0x3e00008  jr          $ra
label_240b3c:
    if (ctx->pc == 0x240B3Cu) {
        ctx->pc = 0x240B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240B38u;
        // 0x240b3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240B40u;
        goto label_fallthrough_0x240b38;
    }
    ctx->pc = 0x240B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240B38u;
        // 0x240b3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x240b38:
    ctx->pc = 0x240B40u;
}
