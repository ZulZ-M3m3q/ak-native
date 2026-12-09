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

// Function: sub_00201318
// Address: 0x201318 - 0x201338
void sub_00201318_0x201318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201318_0x201318");
#endif

    ctx->pc = 0x201318u;

    // 0x201318: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x201318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20131c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20131cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x201320: 0x8485000e  lh          $a1, 0xE($a0)
    ctx->pc = 0x201320u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x201324: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x201324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x201328: 0x8c840054  lw          $a0, 0x54($a0)
    ctx->pc = 0x201328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x20132c: 0x8081e4c  j           func_207930
    ctx->pc = 0x20132Cu;
    ctx->pc = 0x201330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20132Cu;
    // 0x201330: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x207930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207930u, 0x20132Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x201334u;
    // 0x201334: 0x0  nop
    ctx->pc = 0x201334u;
    // NOP
    ctx->pc = 0x201338u;
}
