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

// Function: sub_00226EF8
// Address: 0x226ef8 - 0x226f20
void sub_00226EF8_0x226ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226EF8_0x226ef8");
#endif

    switch (ctx->pc) {
        case 0x226ef8u: goto label_226ef8;
        case 0x226efcu: goto label_226efc;
        case 0x226f00u: goto label_226f00;
        case 0x226f04u: goto label_226f04;
        case 0x226f08u: goto label_226f08;
        case 0x226f0cu: goto label_226f0c;
        case 0x226f10u: goto label_226f10;
        case 0x226f14u: goto label_226f14;
        case 0x226f18u: goto label_226f18;
        case 0x226f1cu: goto label_226f1c;
        default: break;
    }

    ctx->pc = 0x226ef8u;

label_226ef8:
    // 0x226ef8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_226efc:
    // 0x226efc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x226efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_226f00:
    // 0x226f00: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x226f00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_226f04:
    // 0x226f04: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_226f08:
    if (ctx->pc == 0x226F08u) {
        ctx->pc = 0x226F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F04u;
        // 0x226f08: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226F0Cu;
        goto label_226f0c;
    }
    ctx->pc = 0x226F04u;
    {
        const bool branch_taken_0x226f04 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x226F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F04u;
        // 0x226f08: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226f04) {
            ctx->pc = 0x226F18u;
            goto label_226f18;
        }
    }
    ctx->pc = 0x226F0Cu;
label_226f0c:
    // 0x226f0c: 0x1e0f809  jalr        $t7
label_226f10:
    if (ctx->pc == 0x226F10u) {
        ctx->pc = 0x226F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F0Cu;
        // 0x226f10: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226F14u;
        goto label_226f14;
    }
    ctx->pc = 0x226F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x226F14u);
        ctx->pc = 0x226F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F0Cu;
        // 0x226f10: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226F0Cu, 0x226F14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x226F14u;
label_226f14:
    // 0x226f14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x226f14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_226f18:
    // 0x226f18: 0x3e00008  jr          $ra
label_226f1c:
    if (ctx->pc == 0x226F1Cu) {
        ctx->pc = 0x226F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F18u;
        // 0x226f1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226F20u;
        goto label_fallthrough_0x226f18;
    }
    ctx->pc = 0x226F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F18u;
        // 0x226f1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x226f18:
    ctx->pc = 0x226F20u;
}
