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

// Function: sub_00103688
// Address: 0x103688 - 0x1036a8
void sub_00103688_0x103688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103688_0x103688");
#endif

    ctx->pc = 0x103688u;

    // 0x103688: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x103688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10368c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x10368cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103690: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x103690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x103694: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x103694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103698: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x103698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10369c: 0x80404ba  j           func_1012E8
    ctx->pc = 0x10369Cu;
    ctx->pc = 0x1036A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10369Cu;
    // 0x1036a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1012E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1012E8u, 0x10369Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1036A4u;
    // 0x1036a4: 0x0  nop
    ctx->pc = 0x1036a4u;
    // NOP
    ctx->pc = 0x1036a8u;
}
