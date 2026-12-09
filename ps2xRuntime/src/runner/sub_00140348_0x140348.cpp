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

// Function: sub_00140348
// Address: 0x140348 - 0x140368
void sub_00140348_0x140348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140348_0x140348");
#endif

    ctx->pc = 0x140348u;

    // 0x140348: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x140348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14034c: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x14034cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x140350: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x140350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x140354: 0x24844c48  addiu       $a0, $a0, 0x4C48
    ctx->pc = 0x140354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19528));
    // 0x140358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x140358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14035c: 0x8089450  j           func_225140
    ctx->pc = 0x14035Cu;
    ctx->pc = 0x140360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14035Cu;
    // 0x140360: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225140u, 0x14035Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x140364u;
    // 0x140364: 0x0  nop
    ctx->pc = 0x140364u;
    // NOP
    ctx->pc = 0x140368u;
}
