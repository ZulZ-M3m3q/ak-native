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

// Function: sub_0024AFA0
// Address: 0x24afa0 - 0x24afb8
void sub_0024AFA0_0x24afa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024AFA0_0x24afa0");
#endif

    ctx->pc = 0x24afa0u;

    // 0x24afa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24afa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24afa4: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x24afa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x24afa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24afa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24afac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24afacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24afb0: 0x8066084  j           func_198210
    ctx->pc = 0x24AFB0u;
    ctx->pc = 0x24AFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AFB0u;
    // 0x24afb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198210u;
    sub_00198210_0x198210(rdram, ctx, runtime); return;
    ctx->pc = 0x24AFB8u;
}
