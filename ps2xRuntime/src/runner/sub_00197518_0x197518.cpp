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

// Function: sub_00197518
// Address: 0x197518 - 0x197540
void sub_00197518_0x197518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197518_0x197518");
#endif

    switch (ctx->pc) {
        case 0x197518u: goto label_197518;
        case 0x19751cu: goto label_19751c;
        case 0x197520u: goto label_197520;
        case 0x197524u: goto label_197524;
        case 0x197528u: goto label_197528;
        case 0x19752cu: goto label_19752c;
        case 0x197530u: goto label_197530;
        case 0x197534u: goto label_197534;
        case 0x197538u: goto label_197538;
        case 0x19753cu: goto label_19753c;
        default: break;
    }

    ctx->pc = 0x197518u;

label_197518:
    // 0x197518: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x197518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_19751c:
    // 0x19751c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x19751cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_197520:
    // 0x197520: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x197520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_197524:
    // 0x197524: 0x8dc20024  lw          $v0, 0x24($t6)
    ctx->pc = 0x197524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
label_197528:
    // 0x197528: 0x40f809  jalr        $v0
label_19752c:
    if (ctx->pc == 0x19752Cu) {
        ctx->pc = 0x19752Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197528u;
        // 0x19752c: 0x8c88000c  lw          $t0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197530u;
        goto label_197530;
    }
    ctx->pc = 0x197528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x197530u);
        ctx->pc = 0x19752Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197528u;
        // 0x19752c: 0x8c88000c  lw          $t0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197528u, 0x197530u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x197530u;
label_197530:
    // 0x197530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x197530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_197534:
    // 0x197534: 0x3e00008  jr          $ra
label_197538:
    if (ctx->pc == 0x197538u) {
        ctx->pc = 0x197538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197534u;
        // 0x197538: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19753Cu;
        goto label_19753c;
    }
    ctx->pc = 0x197534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197534u;
        // 0x197538: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19753Cu;
label_19753c:
    // 0x19753c: 0x0  nop
    ctx->pc = 0x19753cu;
    // NOP
    ctx->pc = 0x197540u;
}
