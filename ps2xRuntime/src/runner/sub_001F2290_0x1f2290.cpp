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

// Function: sub_001F2290
// Address: 0x1f2290 - 0x1f22c0
void sub_001F2290_0x1f2290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2290_0x1f2290");
#endif

    switch (ctx->pc) {
        case 0x1f22a8u: goto label_1f22a8;
        default: break;
    }

    ctx->pc = 0x1f2290u;

    // 0x1f2290: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f2290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f2294: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f2294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f2298: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1f2298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1f229c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f229cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f22a0: 0xc07f8c2  jal         func_1FE308
    ctx->pc = 0x1F22A0u;
    SET_GPR_U32(ctx, 31, 0x1F22A8u);
    ctx->pc = 0x1F22A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F22A0u;
    // 0x1f22a4: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE308u, 0x1F22A0u, 0x1F22A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F22A8u;
label_1f22a8:
    // 0x1f22a8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1f22a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f22ac: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1f22acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f22b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f22b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f22b4: 0x807f9f6  j           func_1FE7D8
    ctx->pc = 0x1F22B4u;
    ctx->pc = 0x1F22B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F22B4u;
    // 0x1f22b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE7D8u, 0x1F22B4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1F22BCu;
    // 0x1f22bc: 0x0  nop
    ctx->pc = 0x1f22bcu;
    // NOP
    ctx->pc = 0x1f22c0u;
}
