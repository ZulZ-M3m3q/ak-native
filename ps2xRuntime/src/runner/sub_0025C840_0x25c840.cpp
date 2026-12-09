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

// Function: sub_0025C840
// Address: 0x25c840 - 0x25c868
void sub_0025C840_0x25c840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C840_0x25c840");
#endif

    switch (ctx->pc) {
        case 0x25c840u: goto label_25c840;
        case 0x25c844u: goto label_25c844;
        case 0x25c848u: goto label_25c848;
        case 0x25c84cu: goto label_25c84c;
        case 0x25c850u: goto label_25c850;
        case 0x25c854u: goto label_25c854;
        case 0x25c858u: goto label_25c858;
        case 0x25c85cu: goto label_25c85c;
        case 0x25c860u: goto label_25c860;
        case 0x25c864u: goto label_25c864;
        default: break;
    }

    ctx->pc = 0x25c840u;

label_25c840:
    // 0x25c840: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25c840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_25c844:
    // 0x25c844: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25c844u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25c848:
    // 0x25c848: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25c848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_25c84c:
    // 0x25c84c: 0x8dc20008  lw          $v0, 0x8($t6)
    ctx->pc = 0x25c84cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_25c850:
    // 0x25c850: 0x40f809  jalr        $v0
label_25c854:
    if (ctx->pc == 0x25C854u) {
        ctx->pc = 0x25C858u;
        goto label_25c858;
    }
    ctx->pc = 0x25C850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25C858u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C850u, 0x25C858u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25C858u;
label_25c858:
    // 0x25c858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25c858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25c85c:
    // 0x25c85c: 0x3e00008  jr          $ra
label_25c860:
    if (ctx->pc == 0x25C860u) {
        ctx->pc = 0x25C860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C85Cu;
        // 0x25c860: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C864u;
        goto label_25c864;
    }
    ctx->pc = 0x25C85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C85Cu;
        // 0x25c860: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C85Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C864u;
label_25c864:
    // 0x25c864: 0x0  nop
    ctx->pc = 0x25c864u;
    // NOP
    ctx->pc = 0x25c868u;
}
