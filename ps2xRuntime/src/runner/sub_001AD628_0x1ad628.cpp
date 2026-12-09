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

// Function: sub_001AD628
// Address: 0x1ad628 - 0x1ad640
void sub_001AD628_0x1ad628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AD628_0x1ad628");
#endif

    ctx->pc = 0x1ad628u;

    // 0x1ad628: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ad628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ad62c: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x1ad62cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x1ad630: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ad630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ad634: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ad634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad638: 0x806b380  j           func_1ACE00
    ctx->pc = 0x1AD638u;
    ctx->pc = 0x1AD63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD638u;
    // 0x1ad63c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ACE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ACE00u, 0x1AD638u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1AD640u;
}
