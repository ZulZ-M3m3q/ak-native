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

// Function: sub_00188E48
// Address: 0x188e48 - 0x188e60
void sub_00188E48_0x188e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188E48_0x188e48");
#endif

    ctx->pc = 0x188e48u;

    // 0x188e48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x188e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x188e4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x188e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x188e50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x188e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x188e54: 0x8063cde  j           func_18F378
    ctx->pc = 0x188E54u;
    ctx->pc = 0x188E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188E54u;
    // 0x188e58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F378u, 0x188E54u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x188E5Cu;
    // 0x188e5c: 0x0  nop
    ctx->pc = 0x188e5cu;
    // NOP
    ctx->pc = 0x188e60u;
}
