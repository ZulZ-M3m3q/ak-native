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

// Function: sub_001B9D00
// Address: 0x1b9d00 - 0x1b9d28
void sub_001B9D00_0x1b9d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9D00_0x1b9d00");
#endif

    ctx->pc = 0x1b9d00u;

    // 0x1b9d00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b9d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b9d04: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x1b9d04u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9d08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b9d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b9d0c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1b9d0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9d10: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1b9d10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1b9d14: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1b9d14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9d18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b9d18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9d1c: 0x24844100  addiu       $a0, $a0, 0x4100
    ctx->pc = 0x1b9d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16640));
    // 0x1b9d20: 0x809322c  j           func_24C8B0
    ctx->pc = 0x1B9D20u;
    ctx->pc = 0x1B9D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9D20u;
    // 0x1b9d24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C8B0u, 0x1B9D20u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B9D28u;
}
