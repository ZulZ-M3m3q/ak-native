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

// Function: sub_0018A970
// Address: 0x18a970 - 0x18a990
void sub_0018A970_0x18a970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A970_0x18a970");
#endif

    ctx->pc = 0x18a970u;

    // 0x18a970: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18a970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18a974: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18a974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a978: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18a978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18a97c: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x18a97cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x18a980: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18a980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a984: 0x8062a4e  j           func_18A938
    ctx->pc = 0x18A984u;
    ctx->pc = 0x18A988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A984u;
    // 0x18a988: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A938u, 0x18A984u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18A98Cu;
    // 0x18a98c: 0x0  nop
    ctx->pc = 0x18a98cu;
    // NOP
    ctx->pc = 0x18a990u;
}
