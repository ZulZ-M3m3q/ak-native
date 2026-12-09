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

// Function: sub_001AF640
// Address: 0x1af640 - 0x1af668
void sub_001AF640_0x1af640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF640_0x1af640");
#endif

    ctx->pc = 0x1af640u;

    // 0x1af640: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1af640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1af644: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1af644u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1af648: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1af648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1af64c: 0xd687c  dsll32      $t5, $t5, 1
    ctx->pc = 0x1af64cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 1));
    // 0x1af650: 0xdc8e0408  ld          $t6, 0x408($a0)
    ctx->pc = 0x1af650u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 4), 1032)));
    // 0x1af654: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1af654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af658: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1af658u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1af65c: 0xfc8e0408  sd          $t6, 0x408($a0)
    ctx->pc = 0x1af65cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 1032), GPR_U64(ctx, 14));
    // 0x1af660: 0x806be44  j           func_1AF910
    ctx->pc = 0x1AF660u;
    ctx->pc = 0x1AF664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF660u;
    // 0x1af664: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF910u, 0x1AF660u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1AF668u;
}
