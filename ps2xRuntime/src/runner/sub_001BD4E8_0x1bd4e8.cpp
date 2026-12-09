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

// Function: sub_001BD4E8
// Address: 0x1bd4e8 - 0x1bd508
void sub_001BD4E8_0x1bd4e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BD4E8_0x1bd4e8");
#endif

    ctx->pc = 0x1bd4e8u;

    // 0x1bd4e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bd4e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bd4ec: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1bd4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1bd4f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bd4f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bd4f4: 0x24844580  addiu       $a0, $a0, 0x4580
    ctx->pc = 0x1bd4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17792));
    // 0x1bd4f8: 0x24840068  addiu       $a0, $a0, 0x68
    ctx->pc = 0x1bd4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 104));
    // 0x1bd4fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bd4fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bd500: 0x80661e8  j           func_1987A0
    ctx->pc = 0x1BD500u;
    ctx->pc = 0x1BD504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD500u;
    // 0x1bd504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1987A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1987A0u, 0x1BD500u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BD508u;
}
