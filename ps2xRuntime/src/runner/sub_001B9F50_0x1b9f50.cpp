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

// Function: sub_001B9F50
// Address: 0x1b9f50 - 0x1b9f78
void sub_001B9F50_0x1b9f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9F50_0x1b9f50");
#endif

    switch (ctx->pc) {
        case 0x1b9f64u: goto label_1b9f64;
        default: break;
    }

    ctx->pc = 0x1b9f50u;

    // 0x1b9f50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b9f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b9f54: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b9f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b9f58: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b9f58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b9f5c: 0xc06e852  jal         func_1BA148
    ctx->pc = 0x1B9F5Cu;
    SET_GPR_U32(ctx, 31, 0x1B9F64u);
    ctx->pc = 0x1B9F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9F5Cu;
    // 0x1b9f60: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA148u, 0x1B9F5Cu, 0x1B9F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9F64u;
label_1b9f64:
    // 0x1b9f64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b9f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9f68: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b9f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b9f6c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b9f6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9f70: 0x806e8d2  j           func_1BA348
    ctx->pc = 0x1B9F70u;
    ctx->pc = 0x1B9F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9F70u;
    // 0x1b9f74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA348u, 0x1B9F70u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B9F78u;
}
