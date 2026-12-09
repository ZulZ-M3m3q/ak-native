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

// Function: sub_001A2E98
// Address: 0x1a2e98 - 0x1a2eb8
void sub_001A2E98_0x1a2e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2E98_0x1a2e98");
#endif

    ctx->pc = 0x1a2e98u;

    // 0x1a2e98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a2e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a2e9c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1a2e9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2ea0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a2ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a2ea4: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x1a2ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a2ea8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a2ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a2eac: 0x807fc0a  j           func_1FF028
    ctx->pc = 0x1A2EACu;
    ctx->pc = 0x1A2EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2EACu;
    // 0x1a2eb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF028u;
    sub_001FF028_0x1ff028(rdram, ctx, runtime); return;
    ctx->pc = 0x1A2EB4u;
    // 0x1a2eb4: 0x0  nop
    ctx->pc = 0x1a2eb4u;
    // NOP
    ctx->pc = 0x1a2eb8u;
}
