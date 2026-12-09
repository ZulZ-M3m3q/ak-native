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

// Function: sub_00136B20
// Address: 0x136b20 - 0x136b48
void sub_00136B20_0x136b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136B20_0x136b20");
#endif

    switch (ctx->pc) {
        case 0x136b20u: goto label_136b20;
        case 0x136b24u: goto label_136b24;
        case 0x136b28u: goto label_136b28;
        case 0x136b2cu: goto label_136b2c;
        case 0x136b30u: goto label_136b30;
        case 0x136b34u: goto label_136b34;
        case 0x136b38u: goto label_136b38;
        case 0x136b3cu: goto label_136b3c;
        case 0x136b40u: goto label_136b40;
        case 0x136b44u: goto label_136b44;
        default: break;
    }

    ctx->pc = 0x136b20u;

label_136b20:
    // 0x136b20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x136b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_136b24:
    // 0x136b24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x136b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_136b28:
    // 0x136b28: 0x8c840040  lw          $a0, 0x40($a0)
    ctx->pc = 0x136b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_136b2c:
    // 0x136b2c: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x136b2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_136b30:
    // 0x136b30: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x136b30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_136b34:
    // 0x136b34: 0x1e0f809  jalr        $t7
label_136b38:
    if (ctx->pc == 0x136B38u) {
        ctx->pc = 0x136B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136B34u;
        // 0x136b38: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136B3Cu;
        goto label_136b3c;
    }
    ctx->pc = 0x136B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x136B3Cu);
        ctx->pc = 0x136B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136B34u;
        // 0x136b38: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136B34u, 0x136B3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x136B3Cu;
label_136b3c:
    // 0x136b3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x136b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_136b40:
    // 0x136b40: 0x3e00008  jr          $ra
label_136b44:
    if (ctx->pc == 0x136B44u) {
        ctx->pc = 0x136B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136B40u;
        // 0x136b44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136B48u;
        goto label_fallthrough_0x136b40;
    }
    ctx->pc = 0x136B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136B40u;
        // 0x136b44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x136b40:
    ctx->pc = 0x136B48u;
}
