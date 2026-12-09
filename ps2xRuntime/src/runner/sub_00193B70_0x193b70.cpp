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

// Function: sub_00193B70
// Address: 0x193b70 - 0x193b98
void sub_00193B70_0x193b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193B70_0x193b70");
#endif

    switch (ctx->pc) {
        case 0x193b84u: goto label_193b84;
        default: break;
    }

    ctx->pc = 0x193b70u;

    // 0x193b70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x193b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x193b74: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x193b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x193b78: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x193b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x193b7c: 0xc0650e0  jal         func_194380
    ctx->pc = 0x193B7Cu;
    SET_GPR_U32(ctx, 31, 0x193B84u);
    ctx->pc = 0x193B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193B7Cu;
    // 0x193b80: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194380u, 0x193B7Cu, 0x193B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193B84u;
label_193b84:
    // 0x193b84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x193b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193b88: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x193b88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x193b8c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x193b8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193b90: 0x8064f8e  j           func_193E38
    ctx->pc = 0x193B90u;
    ctx->pc = 0x193B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193B90u;
    // 0x193b94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193E38u, 0x193B90u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x193B98u;
}
