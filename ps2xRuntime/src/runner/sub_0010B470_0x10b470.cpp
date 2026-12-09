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

// Function: sub_0010B470
// Address: 0x10b470 - 0x10b498
void sub_0010B470_0x10b470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B470_0x10b470");
#endif

    switch (ctx->pc) {
        case 0x10b484u: goto label_10b484;
        default: break;
    }

    ctx->pc = 0x10b470u;

    // 0x10b470: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10b470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10b474: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10b474u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10b478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10b478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10b47c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x10B47Cu;
    SET_GPR_U32(ctx, 31, 0x10B484u);
    ctx->pc = 0x10B480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B47Cu;
    // 0x10b480: 0x24844518  addiu       $a0, $a0, 0x4518 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x10B47Cu, 0x10B484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B484u;
label_10b484:
    // 0x10b484: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10b484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10b488: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x10b488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x10b48c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10b48cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b490: 0x804feb8  j           func_13FAE0
    ctx->pc = 0x10B490u;
    ctx->pc = 0x10B494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B490u;
    // 0x10b494: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FAE0u;
    sub_0013FAE0_0x13fae0(rdram, ctx, runtime); return;
    ctx->pc = 0x10B498u;
}
