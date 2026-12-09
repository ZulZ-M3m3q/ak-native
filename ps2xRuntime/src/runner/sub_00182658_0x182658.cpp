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

// Function: sub_00182658
// Address: 0x182658 - 0x182678
void sub_00182658_0x182658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182658_0x182658");
#endif

    ctx->pc = 0x182658u;

    // 0x182658: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x182658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18265c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18265cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182660: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x182660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x182664: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x182664u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x182668: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x182668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18266c: 0x8060978  j           func_1825E0
    ctx->pc = 0x18266Cu;
    ctx->pc = 0x182670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18266Cu;
    // 0x182670: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1825E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1825E0u, 0x18266Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x182674u;
    // 0x182674: 0x0  nop
    ctx->pc = 0x182674u;
    // NOP
    ctx->pc = 0x182678u;
}
