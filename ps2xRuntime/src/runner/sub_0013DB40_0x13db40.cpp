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

// Function: sub_0013DB40
// Address: 0x13db40 - 0x13db70
void sub_0013DB40_0x13db40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013DB40_0x13db40");
#endif

    switch (ctx->pc) {
        case 0x13db54u: goto label_13db54;
        case 0x13db5cu: goto label_13db5c;
        default: break;
    }

    ctx->pc = 0x13db40u;

    // 0x13db40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13db40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13db44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13db44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13db48: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13db48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x13db4c: 0xc063ede  jal         func_18FB78
    ctx->pc = 0x13DB4Cu;
    SET_GPR_U32(ctx, 31, 0x13DB54u);
    ctx->pc = 0x13DB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DB4Cu;
    // 0x13db50: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB78u, 0x13DB4Cu, 0x13DB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DB54u;
label_13db54:
    // 0x13db54: 0xc063ed6  jal         func_18FB58
    ctx->pc = 0x13DB54u;
    SET_GPR_U32(ctx, 31, 0x13DB5Cu);
    ctx->pc = 0x18FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB58u, 0x13DB54u, 0x13DB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DB5Cu;
label_13db5c:
    // 0x13db5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13db5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13db60: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13db60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13db64: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13db64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13db68: 0x804f342  j           func_13CD08
    ctx->pc = 0x13DB68u;
    ctx->pc = 0x13DB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DB68u;
    // 0x13db6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13CD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CD08u, 0x13DB68u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x13DB70u;
}
