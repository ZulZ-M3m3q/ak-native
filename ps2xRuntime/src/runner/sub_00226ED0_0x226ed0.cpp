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

// Function: sub_00226ED0
// Address: 0x226ed0 - 0x226ef8
void sub_00226ED0_0x226ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226ED0_0x226ed0");
#endif

    switch (ctx->pc) {
        case 0x226ed0u: goto label_226ed0;
        case 0x226ed4u: goto label_226ed4;
        case 0x226ed8u: goto label_226ed8;
        case 0x226edcu: goto label_226edc;
        case 0x226ee0u: goto label_226ee0;
        case 0x226ee4u: goto label_226ee4;
        case 0x226ee8u: goto label_226ee8;
        case 0x226eecu: goto label_226eec;
        case 0x226ef0u: goto label_226ef0;
        case 0x226ef4u: goto label_226ef4;
        default: break;
    }

    ctx->pc = 0x226ed0u;

label_226ed0:
    // 0x226ed0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_226ed4:
    // 0x226ed4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x226ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_226ed8:
    // 0x226ed8: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x226ed8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_226edc:
    // 0x226edc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_226ee0:
    if (ctx->pc == 0x226EE0u) {
        ctx->pc = 0x226EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226EDCu;
        // 0x226ee0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226EE4u;
        goto label_226ee4;
    }
    ctx->pc = 0x226EDCu;
    {
        const bool branch_taken_0x226edc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x226EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226EDCu;
        // 0x226ee0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226edc) {
            ctx->pc = 0x226EF0u;
            goto label_226ef0;
        }
    }
    ctx->pc = 0x226EE4u;
label_226ee4:
    // 0x226ee4: 0x1e0f809  jalr        $t7
label_226ee8:
    if (ctx->pc == 0x226EE8u) {
        ctx->pc = 0x226EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226EE4u;
        // 0x226ee8: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226EECu;
        goto label_226eec;
    }
    ctx->pc = 0x226EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x226EECu);
        ctx->pc = 0x226EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226EE4u;
        // 0x226ee8: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226EE4u, 0x226EECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x226EECu;
label_226eec:
    // 0x226eec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x226eecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_226ef0:
    // 0x226ef0: 0x3e00008  jr          $ra
label_226ef4:
    if (ctx->pc == 0x226EF4u) {
        ctx->pc = 0x226EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226EF0u;
        // 0x226ef4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226EF8u;
        goto label_fallthrough_0x226ef0;
    }
    ctx->pc = 0x226EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226EF0u;
        // 0x226ef4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x226ef0:
    ctx->pc = 0x226EF8u;
}
