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

// Function: sub_00192D78
// Address: 0x192d78 - 0x192d90
void sub_00192D78_0x192d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192D78_0x192d78");
#endif

    ctx->pc = 0x192d78u;

    // 0x192d78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x192d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x192d7c: 0x24840050  addiu       $a0, $a0, 0x50
    ctx->pc = 0x192d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    // 0x192d80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x192d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x192d84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x192d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192d88: 0x806c20a  j           func_1B0828
    ctx->pc = 0x192D88u;
    ctx->pc = 0x192D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192D88u;
    // 0x192d8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0828u, 0x192D88u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x192D90u;
}
