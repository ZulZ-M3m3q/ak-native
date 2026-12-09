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

// Function: sub_0010B590
// Address: 0x10b590 - 0x10b5a8
void sub_0010B590_0x10b590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B590_0x10b590");
#endif

    ctx->pc = 0x10b590u;

    // 0x10b590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10b590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10b594: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10b594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10b598: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10b598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10b59c: 0x804ff10  j           func_13FC40
    ctx->pc = 0x10B59Cu;
    ctx->pc = 0x10B5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B59Cu;
    // 0x10b5a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FC40u, 0x10B59Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x10B5A4u;
    // 0x10b5a4: 0x0  nop
    ctx->pc = 0x10b5a4u;
    // NOP
    ctx->pc = 0x10b5a8u;
}
