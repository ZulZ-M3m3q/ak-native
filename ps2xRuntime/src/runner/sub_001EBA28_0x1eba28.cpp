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

// Function: sub_001EBA28
// Address: 0x1eba28 - 0x1eba40
void sub_001EBA28_0x1eba28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBA28_0x1eba28");
#endif

    switch (ctx->pc) {
        case 0x1eba28u: goto label_1eba28;
        case 0x1eba2cu: goto label_1eba2c;
        case 0x1eba30u: goto label_1eba30;
        case 0x1eba34u: goto label_1eba34;
        case 0x1eba38u: goto label_1eba38;
        case 0x1eba3cu: goto label_1eba3c;
        default: break;
    }

    ctx->pc = 0x1eba28u;

label_1eba28:
    // 0x1eba28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eba28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1eba2c:
    // 0x1eba2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1eba2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1eba30:
    // 0x1eba30: 0x80f809  jalr        $a0
label_1eba34:
    if (ctx->pc == 0x1EBA34u) {
        ctx->pc = 0x1EBA38u;
        goto label_1eba38;
    }
    ctx->pc = 0x1EBA30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        SET_GPR_U32(ctx, 31, 0x1EBA38u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBA30u, 0x1EBA38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EBA38u;
label_1eba38:
    // 0x1eba38: 0xc07ae84  jal         func_1EBA10
label_1eba3c:
    if (ctx->pc == 0x1EBA3Cu) {
        ctx->pc = 0x1EBA40u;
        goto label_fallthrough_0x1eba38;
    }
    ctx->pc = 0x1EBA38u;
    SET_GPR_U32(ctx, 31, 0x1EBA40u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1EBA38u, 0x1EBA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_fallthrough_0x1eba38:
    ctx->pc = 0x1EBA40u;
}
