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

// Function: sub_00182678
// Address: 0x182678 - 0x182698
void sub_00182678_0x182678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182678_0x182678");
#endif

    ctx->pc = 0x182678u;

    // 0x182678: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x182678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18267c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18267cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182680: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x182680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x182684: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x182684u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x182688: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x182688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18268c: 0x8060978  j           func_1825E0
    ctx->pc = 0x18268Cu;
    ctx->pc = 0x182690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18268Cu;
    // 0x182690: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1825E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1825E0u, 0x18268Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x182694u;
    // 0x182694: 0x0  nop
    ctx->pc = 0x182694u;
    // NOP
    ctx->pc = 0x182698u;
}
