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

// Function: sub_00171558
// Address: 0x171558 - 0x171580
void sub_00171558_0x171558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171558_0x171558");
#endif

    switch (ctx->pc) {
        case 0x171558u: goto label_171558;
        case 0x17155cu: goto label_17155c;
        case 0x171560u: goto label_171560;
        case 0x171564u: goto label_171564;
        case 0x171568u: goto label_171568;
        case 0x17156cu: goto label_17156c;
        case 0x171570u: goto label_171570;
        case 0x171574u: goto label_171574;
        case 0x171578u: goto label_171578;
        case 0x17157cu: goto label_17157c;
        default: break;
    }

    ctx->pc = 0x171558u;

label_171558:
    // 0x171558: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_17155c:
    // 0x17155c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17155cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_171560:
    // 0x171560: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x171560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_171564:
    // 0x171564: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x171564u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171568:
    // 0x171568: 0x8dcf0074  lw          $t7, 0x74($t6)
    ctx->pc = 0x171568u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 116)));
label_17156c:
    // 0x17156c: 0x1e0f809  jalr        $t7
label_171570:
    if (ctx->pc == 0x171570u) {
        ctx->pc = 0x171570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17156Cu;
        // 0x171570: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171574u;
        goto label_171574;
    }
    ctx->pc = 0x17156Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x171574u);
        ctx->pc = 0x171570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17156Cu;
        // 0x171570: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17156Cu, 0x171574u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171574u;
label_171574:
    // 0x171574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171578:
    // 0x171578: 0x3e00008  jr          $ra
label_17157c:
    if (ctx->pc == 0x17157Cu) {
        ctx->pc = 0x17157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171578u;
        // 0x17157c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171580u;
        goto label_fallthrough_0x171578;
    }
    ctx->pc = 0x171578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171578u;
        // 0x17157c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171578:
    ctx->pc = 0x171580u;
}
