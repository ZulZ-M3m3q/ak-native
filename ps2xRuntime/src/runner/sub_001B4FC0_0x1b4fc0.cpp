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

// Function: sub_001B4FC0
// Address: 0x1b4fc0 - 0x1b4fe0
void sub_001B4FC0_0x1b4fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4FC0_0x1b4fc0");
#endif

    ctx->pc = 0x1b4fc0u;

    // 0x1b4fc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b4fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b4fc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b4fc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4fc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b4fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b4fcc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b4fccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4fd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b4fd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4fd4: 0x8067c90  j           func_19F240
    ctx->pc = 0x1B4FD4u;
    ctx->pc = 0x1B4FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4FD4u;
    // 0x1b4fd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F240u;
    sub_0019F240_0x19f240(rdram, ctx, runtime); return;
    ctx->pc = 0x1B4FDCu;
    // 0x1b4fdc: 0x0  nop
    ctx->pc = 0x1b4fdcu;
    // NOP
    ctx->pc = 0x1b4fe0u;
}
