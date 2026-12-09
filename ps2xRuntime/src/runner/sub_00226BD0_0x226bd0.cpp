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

// Function: sub_00226BD0
// Address: 0x226bd0 - 0x226bf8
void sub_00226BD0_0x226bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226BD0_0x226bd0");
#endif

    switch (ctx->pc) {
        case 0x226bd0u: goto label_226bd0;
        case 0x226bd4u: goto label_226bd4;
        case 0x226bd8u: goto label_226bd8;
        case 0x226bdcu: goto label_226bdc;
        case 0x226be0u: goto label_226be0;
        case 0x226be4u: goto label_226be4;
        case 0x226be8u: goto label_226be8;
        case 0x226becu: goto label_226bec;
        case 0x226bf0u: goto label_226bf0;
        case 0x226bf4u: goto label_226bf4;
        default: break;
    }

    ctx->pc = 0x226bd0u;

label_226bd0:
    // 0x226bd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_226bd4:
    // 0x226bd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x226bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_226bd8:
    // 0x226bd8: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x226bd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_226bdc:
    // 0x226bdc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_226be0:
    if (ctx->pc == 0x226BE0u) {
        ctx->pc = 0x226BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226BDCu;
        // 0x226be0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226BE4u;
        goto label_226be4;
    }
    ctx->pc = 0x226BDCu;
    {
        const bool branch_taken_0x226bdc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x226BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226BDCu;
        // 0x226be0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226bdc) {
            ctx->pc = 0x226BF0u;
            goto label_226bf0;
        }
    }
    ctx->pc = 0x226BE4u;
label_226be4:
    // 0x226be4: 0x1e0f809  jalr        $t7
label_226be8:
    if (ctx->pc == 0x226BE8u) {
        ctx->pc = 0x226BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226BE4u;
        // 0x226be8: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226BECu;
        goto label_226bec;
    }
    ctx->pc = 0x226BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x226BECu);
        ctx->pc = 0x226BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226BE4u;
        // 0x226be8: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226BE4u, 0x226BECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x226BECu;
label_226bec:
    // 0x226bec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x226becu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_226bf0:
    // 0x226bf0: 0x3e00008  jr          $ra
label_226bf4:
    if (ctx->pc == 0x226BF4u) {
        ctx->pc = 0x226BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226BF0u;
        // 0x226bf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226BF8u;
        goto label_fallthrough_0x226bf0;
    }
    ctx->pc = 0x226BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226BF0u;
        // 0x226bf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x226bf0:
    ctx->pc = 0x226BF8u;
}
