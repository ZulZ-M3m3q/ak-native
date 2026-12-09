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

// Function: sub_001AFE40
// Address: 0x1afe40 - 0x1afe58
void sub_001AFE40_0x1afe40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AFE40_0x1afe40");
#endif

    ctx->pc = 0x1afe40u;

    // 0x1afe40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1afe40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1afe44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1afe44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1afe48: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1afe48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1afe4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1afe4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1afe50: 0x8082bc0  j           func_20AF00
    ctx->pc = 0x1AFE50u;
    ctx->pc = 0x1AFE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFE50u;
    // 0x1afe54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AF00u;
    sub_0020AF00_0x20af00(rdram, ctx, runtime); return;
    ctx->pc = 0x1AFE58u;
}
