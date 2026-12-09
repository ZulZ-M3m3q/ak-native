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

// Function: sub_001FEE90
// Address: 0x1fee90 - 0x1feeb8
void sub_001FEE90_0x1fee90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FEE90_0x1fee90");
#endif

    ctx->pc = 0x1fee90u;

    // 0x1fee90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fee90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fee94: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x1fee94u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fee98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fee98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fee9c: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1fee9cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1feea0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1feea0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1feea4: 0x8dc44058  lw          $a0, 0x4058($t6)
    ctx->pc = 0x1feea4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x344058u));
    // 0x1feea8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1feea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1feeac: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1feeacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1feeb0: 0x807fb7e  j           func_1FEDF8
    ctx->pc = 0x1FEEB0u;
    ctx->pc = 0x1FEEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEEB0u;
    // 0x1feeb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEDF8u, 0x1FEEB0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1FEEB8u;
}
