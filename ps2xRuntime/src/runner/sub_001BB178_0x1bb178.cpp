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

// Function: sub_001BB178
// Address: 0x1bb178 - 0x1bb198
void sub_001BB178_0x1bb178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB178_0x1bb178");
#endif

    ctx->pc = 0x1bb178u;

    // 0x1bb178: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bb178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bb17c: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x1bb17cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x1bb180: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bb180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bb184: 0x24a5b198  addiu       $a1, $a1, -0x4E68
    ctx->pc = 0x1bb184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947224));
    // 0x1bb188: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bb188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb18c: 0x806eacc  j           func_1BAB30
    ctx->pc = 0x1BB18Cu;
    ctx->pc = 0x1BB190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB18Cu;
    // 0x1bb190: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAB30u, 0x1BB18Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BB194u;
    // 0x1bb194: 0x0  nop
    ctx->pc = 0x1bb194u;
    // NOP
    ctx->pc = 0x1bb198u;
}
