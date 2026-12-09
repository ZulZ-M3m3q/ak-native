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

// Function: sub_00226DB0
// Address: 0x226db0 - 0x226dd8
void sub_00226DB0_0x226db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226DB0_0x226db0");
#endif

    switch (ctx->pc) {
        case 0x226db0u: goto label_226db0;
        case 0x226db4u: goto label_226db4;
        case 0x226db8u: goto label_226db8;
        case 0x226dbcu: goto label_226dbc;
        case 0x226dc0u: goto label_226dc0;
        case 0x226dc4u: goto label_226dc4;
        case 0x226dc8u: goto label_226dc8;
        case 0x226dccu: goto label_226dcc;
        case 0x226dd0u: goto label_226dd0;
        case 0x226dd4u: goto label_226dd4;
        default: break;
    }

    ctx->pc = 0x226db0u;

label_226db0:
    // 0x226db0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_226db4:
    // 0x226db4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x226db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_226db8:
    // 0x226db8: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x226db8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_226dbc:
    // 0x226dbc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_226dc0:
    if (ctx->pc == 0x226DC0u) {
        ctx->pc = 0x226DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226DBCu;
        // 0x226dc0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226DC4u;
        goto label_226dc4;
    }
    ctx->pc = 0x226DBCu;
    {
        const bool branch_taken_0x226dbc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x226DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226DBCu;
        // 0x226dc0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226dbc) {
            ctx->pc = 0x226DD0u;
            goto label_226dd0;
        }
    }
    ctx->pc = 0x226DC4u;
label_226dc4:
    // 0x226dc4: 0x1e0f809  jalr        $t7
label_226dc8:
    if (ctx->pc == 0x226DC8u) {
        ctx->pc = 0x226DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226DC4u;
        // 0x226dc8: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226DCCu;
        goto label_226dcc;
    }
    ctx->pc = 0x226DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x226DCCu);
        ctx->pc = 0x226DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226DC4u;
        // 0x226dc8: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226DC4u, 0x226DCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x226DCCu;
label_226dcc:
    // 0x226dcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x226dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_226dd0:
    // 0x226dd0: 0x3e00008  jr          $ra
label_226dd4:
    if (ctx->pc == 0x226DD4u) {
        ctx->pc = 0x226DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226DD0u;
        // 0x226dd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226DD8u;
        goto label_fallthrough_0x226dd0;
    }
    ctx->pc = 0x226DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226DD0u;
        // 0x226dd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x226dd0:
    ctx->pc = 0x226DD8u;
}
