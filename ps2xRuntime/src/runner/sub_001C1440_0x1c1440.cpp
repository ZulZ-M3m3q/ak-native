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

// Function: sub_001C1440
// Address: 0x1c1440 - 0x1c1458
void sub_001C1440_0x1c1440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1440_0x1c1440");
#endif

    ctx->pc = 0x1c1440u;

    // 0x1c1440: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c1440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c1444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c1444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c1448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c1448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c144c: 0x80704be  j           func_1C12F8
    ctx->pc = 0x1C144Cu;
    ctx->pc = 0x1C1450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C144Cu;
    // 0x1c1450: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C12F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C12F8u, 0x1C144Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1C1454u;
    // 0x1c1454: 0x0  nop
    ctx->pc = 0x1c1454u;
    // NOP
    ctx->pc = 0x1c1458u;
}
