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

// Function: sub_0018FB78
// Address: 0x18fb78 - 0x18fbc0
void sub_0018FB78_0x18fb78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018FB78_0x18fb78");
#endif

    ctx->pc = 0x18fb78u;

    // 0x18fb78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18fb78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18fb7c: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x18fb7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x18fb80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18fb80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18fb84: 0x24843cc0  addiu       $a0, $a0, 0x3CC0
    ctx->pc = 0x18fb84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15552));
    // 0x18fb88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18fb88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18fb8c: 0x8063f8c  j           func_18FE30
    ctx->pc = 0x18FB8Cu;
    ctx->pc = 0x18FB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FB8Cu;
    // 0x18fb90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FE30u, 0x18FB8Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18FB94u;
    // 0x18fb94: 0x0  nop
    ctx->pc = 0x18fb94u;
    // NOP
    // 0x18fb98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18fb98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18fb9c: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x18fb9cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fba0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18fba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18fba4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x18fba4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fba8: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x18fba8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x18fbac: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x18fbacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fbb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18fbb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18fbb4: 0x24843d00  addiu       $a0, $a0, 0x3D00
    ctx->pc = 0x18fbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    // 0x18fbb8: 0x8064344  j           func_190D10
    ctx->pc = 0x18FBB8u;
    ctx->pc = 0x18FBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FBB8u;
    // 0x18fbbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190D10u, 0x18FBB8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18FBC0u;
}
