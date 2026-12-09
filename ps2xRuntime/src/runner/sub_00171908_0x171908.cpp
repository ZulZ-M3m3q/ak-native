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

// Function: sub_00171908
// Address: 0x171908 - 0x171930
void sub_00171908_0x171908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171908_0x171908");
#endif

    switch (ctx->pc) {
        case 0x171908u: goto label_171908;
        case 0x17190cu: goto label_17190c;
        case 0x171910u: goto label_171910;
        case 0x171914u: goto label_171914;
        case 0x171918u: goto label_171918;
        case 0x17191cu: goto label_17191c;
        case 0x171920u: goto label_171920;
        case 0x171924u: goto label_171924;
        case 0x171928u: goto label_171928;
        case 0x17192cu: goto label_17192c;
        default: break;
    }

    ctx->pc = 0x171908u;

label_171908:
    // 0x171908: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_17190c:
    // 0x17190c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17190cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_171910:
    // 0x171910: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x171910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_171914:
    // 0x171914: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x171914u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171918:
    // 0x171918: 0x8dcf00a0  lw          $t7, 0xA0($t6)
    ctx->pc = 0x171918u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 160)));
label_17191c:
    // 0x17191c: 0x1e0f809  jalr        $t7
label_171920:
    if (ctx->pc == 0x171920u) {
        ctx->pc = 0x171924u;
        goto label_171924;
    }
    ctx->pc = 0x17191Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x171924u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17191Cu, 0x171924u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171924u;
label_171924:
    // 0x171924: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171928:
    // 0x171928: 0x3e00008  jr          $ra
label_17192c:
    if (ctx->pc == 0x17192Cu) {
        ctx->pc = 0x17192Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171928u;
        // 0x17192c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171930u;
        goto label_fallthrough_0x171928;
    }
    ctx->pc = 0x171928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17192Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171928u;
        // 0x17192c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171928:
    ctx->pc = 0x171930u;
}
