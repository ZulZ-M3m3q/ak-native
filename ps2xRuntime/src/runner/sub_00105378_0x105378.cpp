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

// Function: sub_00105378
// Address: 0x105378 - 0x105398
void sub_00105378_0x105378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105378_0x105378");
#endif

    ctx->pc = 0x105378u;

    // 0x105378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x105378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10537c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x10537cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105380: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x105380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x105384: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x105384u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x105388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x105388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10538c: 0x80414a6  j           func_105298
    ctx->pc = 0x10538Cu;
    ctx->pc = 0x105390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10538Cu;
    // 0x105390: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105298u, 0x10538Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x105394u;
    // 0x105394: 0x0  nop
    ctx->pc = 0x105394u;
    // NOP
    ctx->pc = 0x105398u;
}
