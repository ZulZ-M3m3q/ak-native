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

// Function: sub_001FEEB8
// Address: 0x1feeb8 - 0x1feed8
void sub_001FEEB8_0x1feeb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FEEB8_0x1feeb8");
#endif

    ctx->pc = 0x1feeb8u;

    // 0x1feeb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1feeb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1feebc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1feebcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1feec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1feec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1feec4: 0x8de44058  lw          $a0, 0x4058($t7)
    ctx->pc = 0x1feec4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x344058u));
    // 0x1feec8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1feec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1feecc: 0x807fba0  j           func_1FEE80
    ctx->pc = 0x1FEECCu;
    ctx->pc = 0x1FEED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEECCu;
    // 0x1feed0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEE80u, 0x1FEECCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1FEED4u;
    // 0x1feed4: 0x0  nop
    ctx->pc = 0x1feed4u;
    // NOP
    ctx->pc = 0x1feed8u;
}
