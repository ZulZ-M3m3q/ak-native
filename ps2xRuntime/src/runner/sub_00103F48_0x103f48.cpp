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

// Function: sub_00103F48
// Address: 0x103f48 - 0x103f78
void sub_00103F48_0x103f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103F48_0x103f48");
#endif

    switch (ctx->pc) {
        case 0x103f60u: goto label_103f60;
        default: break;
    }

    ctx->pc = 0x103f48u;

    // 0x103f48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x103f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x103f4c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x103f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x103f50: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x103f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x103f54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x103f54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103f58: 0xc040748  jal         func_101D20
    ctx->pc = 0x103F58u;
    SET_GPR_U32(ctx, 31, 0x103F60u);
    ctx->pc = 0x103F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103F58u;
    // 0x103f5c: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101D20u, 0x103F58u, 0x103F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103F60u;
label_103f60:
    // 0x103f60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x103f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103f64: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x103f64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x103f68: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x103f68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x103f6c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x103f6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103f70: 0x8040fa2  j           func_103E88
    ctx->pc = 0x103F70u;
    ctx->pc = 0x103F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103F70u;
    // 0x103f74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E88u, 0x103F70u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x103F78u;
}
