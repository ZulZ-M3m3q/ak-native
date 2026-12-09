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

// Function: sub_001EB9E8
// Address: 0x1eb9e8 - 0x1eba10
void sub_001EB9E8_0x1eb9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB9E8_0x1eb9e8");
#endif

    switch (ctx->pc) {
        case 0x1eb9e8u: goto label_1eb9e8;
        case 0x1eb9ecu: goto label_1eb9ec;
        case 0x1eb9f0u: goto label_1eb9f0;
        case 0x1eb9f4u: goto label_1eb9f4;
        case 0x1eb9f8u: goto label_1eb9f8;
        case 0x1eb9fcu: goto label_1eb9fc;
        case 0x1eba00u: goto label_1eba00;
        case 0x1eba04u: goto label_1eba04;
        case 0x1eba08u: goto label_1eba08;
        case 0x1eba0cu: goto label_1eba0c;
        default: break;
    }

    ctx->pc = 0x1eb9e8u;

label_1eb9e8:
    // 0x1eb9e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eb9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1eb9ec:
    // 0x1eb9ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1eb9ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1eb9f0:
    // 0x1eb9f0: 0x80f809  jalr        $a0
label_1eb9f4:
    if (ctx->pc == 0x1EB9F4u) {
        ctx->pc = 0x1EB9F8u;
        goto label_1eb9f8;
    }
    ctx->pc = 0x1EB9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        SET_GPR_U32(ctx, 31, 0x1EB9F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB9F0u, 0x1EB9F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EB9F8u;
label_1eb9f8:
    // 0x1eb9f8: 0x10000003  b           . + 4 + (0x3 << 2)
label_1eb9fc:
    if (ctx->pc == 0x1EB9FCu) {
        ctx->pc = 0x1EBA00u;
        goto label_1eba00;
    }
    ctx->pc = 0x1EB9F8u;
    {
        const bool branch_taken_0x1eb9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb9f8) {
            ctx->pc = 0x1EBA08u;
            goto label_1eba08;
        }
    }
    ctx->pc = 0x1EBA00u;
label_1eba00:
    // 0x1eba00: 0xc07c63c  jal         func_1F18F0
label_1eba04:
    if (ctx->pc == 0x1EBA04u) {
        ctx->pc = 0x1EBA08u;
        goto label_1eba08;
    }
    ctx->pc = 0x1EBA00u;
    SET_GPR_U32(ctx, 31, 0x1EBA08u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x1EBA00u, 0x1EBA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBA08u;
label_1eba08:
    // 0x1eba08: 0xc07f562  jal         func_1FD588
label_1eba0c:
    if (ctx->pc == 0x1EBA0Cu) {
        ctx->pc = 0x1EBA10u;
        goto label_fallthrough_0x1eba08;
    }
    ctx->pc = 0x1EBA08u;
    SET_GPR_U32(ctx, 31, 0x1EBA10u);
    ctx->pc = 0x1FD588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD588u, 0x1EBA08u, 0x1EBA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_fallthrough_0x1eba08:
    ctx->pc = 0x1EBA10u;
}
