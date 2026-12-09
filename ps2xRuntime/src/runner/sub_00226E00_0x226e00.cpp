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

// Function: sub_00226E00
// Address: 0x226e00 - 0x226e28
void sub_00226E00_0x226e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226E00_0x226e00");
#endif

    switch (ctx->pc) {
        case 0x226e00u: goto label_226e00;
        case 0x226e04u: goto label_226e04;
        case 0x226e08u: goto label_226e08;
        case 0x226e0cu: goto label_226e0c;
        case 0x226e10u: goto label_226e10;
        case 0x226e14u: goto label_226e14;
        case 0x226e18u: goto label_226e18;
        case 0x226e1cu: goto label_226e1c;
        case 0x226e20u: goto label_226e20;
        case 0x226e24u: goto label_226e24;
        default: break;
    }

    ctx->pc = 0x226e00u;

label_226e00:
    // 0x226e00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_226e04:
    // 0x226e04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x226e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_226e08:
    // 0x226e08: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x226e08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_226e0c:
    // 0x226e0c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_226e10:
    if (ctx->pc == 0x226E10u) {
        ctx->pc = 0x226E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E0Cu;
        // 0x226e10: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226E14u;
        goto label_226e14;
    }
    ctx->pc = 0x226E0Cu;
    {
        const bool branch_taken_0x226e0c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x226E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E0Cu;
        // 0x226e10: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226e0c) {
            ctx->pc = 0x226E20u;
            goto label_226e20;
        }
    }
    ctx->pc = 0x226E14u;
label_226e14:
    // 0x226e14: 0x1e0f809  jalr        $t7
label_226e18:
    if (ctx->pc == 0x226E18u) {
        ctx->pc = 0x226E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E14u;
        // 0x226e18: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226E1Cu;
        goto label_226e1c;
    }
    ctx->pc = 0x226E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x226E1Cu);
        ctx->pc = 0x226E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E14u;
        // 0x226e18: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226E14u, 0x226E1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x226E1Cu;
label_226e1c:
    // 0x226e1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x226e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_226e20:
    // 0x226e20: 0x3e00008  jr          $ra
label_226e24:
    if (ctx->pc == 0x226E24u) {
        ctx->pc = 0x226E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E20u;
        // 0x226e24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226E28u;
        goto label_fallthrough_0x226e20;
    }
    ctx->pc = 0x226E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E20u;
        // 0x226e24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x226e20:
    ctx->pc = 0x226E28u;
}
