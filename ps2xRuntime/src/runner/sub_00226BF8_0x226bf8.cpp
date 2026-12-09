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

// Function: sub_00226BF8
// Address: 0x226bf8 - 0x226c20
void sub_00226BF8_0x226bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226BF8_0x226bf8");
#endif

    switch (ctx->pc) {
        case 0x226bf8u: goto label_226bf8;
        case 0x226bfcu: goto label_226bfc;
        case 0x226c00u: goto label_226c00;
        case 0x226c04u: goto label_226c04;
        case 0x226c08u: goto label_226c08;
        case 0x226c0cu: goto label_226c0c;
        case 0x226c10u: goto label_226c10;
        case 0x226c14u: goto label_226c14;
        case 0x226c18u: goto label_226c18;
        case 0x226c1cu: goto label_226c1c;
        default: break;
    }

    ctx->pc = 0x226bf8u;

label_226bf8:
    // 0x226bf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_226bfc:
    // 0x226bfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x226bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_226c00:
    // 0x226c00: 0x8c8f0018  lw          $t7, 0x18($a0)
    ctx->pc = 0x226c00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_226c04:
    // 0x226c04: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_226c08:
    if (ctx->pc == 0x226C08u) {
        ctx->pc = 0x226C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C04u;
        // 0x226c08: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226C0Cu;
        goto label_226c0c;
    }
    ctx->pc = 0x226C04u;
    {
        const bool branch_taken_0x226c04 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x226C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C04u;
        // 0x226c08: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226c04) {
            ctx->pc = 0x226C18u;
            goto label_226c18;
        }
    }
    ctx->pc = 0x226C0Cu;
label_226c0c:
    // 0x226c0c: 0x1e0f809  jalr        $t7
label_226c10:
    if (ctx->pc == 0x226C10u) {
        ctx->pc = 0x226C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C0Cu;
        // 0x226c10: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226C14u;
        goto label_226c14;
    }
    ctx->pc = 0x226C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x226C14u);
        ctx->pc = 0x226C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C0Cu;
        // 0x226c10: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226C0Cu, 0x226C14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x226C14u;
label_226c14:
    // 0x226c14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x226c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_226c18:
    // 0x226c18: 0x3e00008  jr          $ra
label_226c1c:
    if (ctx->pc == 0x226C1Cu) {
        ctx->pc = 0x226C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C18u;
        // 0x226c1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226C20u;
        goto label_fallthrough_0x226c18;
    }
    ctx->pc = 0x226C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C18u;
        // 0x226c1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x226c18:
    ctx->pc = 0x226C20u;
}
