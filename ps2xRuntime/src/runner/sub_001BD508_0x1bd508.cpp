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

// Function: sub_001BD508
// Address: 0x1bd508 - 0x1bd528
void sub_001BD508_0x1bd508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BD508_0x1bd508");
#endif

    ctx->pc = 0x1bd508u;

    // 0x1bd508: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bd508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bd50c: 0x3c048100  lui         $a0, 0x8100
    ctx->pc = 0x1bd50cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33024 << 16));
    // 0x1bd510: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bd510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bd514: 0x34840006  ori         $a0, $a0, 0x6
    ctx->pc = 0x1bd514u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)6);
    // 0x1bd518: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bd518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bd51c: 0x8066b8e  j           func_19AE38
    ctx->pc = 0x1BD51Cu;
    ctx->pc = 0x1BD520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD51Cu;
    // 0x1bd520: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19AE38u;
    sub_0019AE38_0x19ae38(rdram, ctx, runtime); return;
    ctx->pc = 0x1BD524u;
    // 0x1bd524: 0x0  nop
    ctx->pc = 0x1bd524u;
    // NOP
    ctx->pc = 0x1bd528u;
}
