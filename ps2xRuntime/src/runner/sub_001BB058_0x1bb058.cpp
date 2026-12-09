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

// Function: sub_001BB058
// Address: 0x1bb058 - 0x1bb080
void sub_001BB058_0x1bb058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB058_0x1bb058");
#endif

    ctx->pc = 0x1bb058u;

    // 0x1bb058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bb058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bb05c: 0x240d0007  addiu       $t5, $zero, 0x7
    ctx->pc = 0x1bb05cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1bb060: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bb060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bb064: 0x8cae0004  lw          $t6, 0x4($a1)
    ctx->pc = 0x1bb064u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1bb068: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bb068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb06c: 0x8e7821  addu        $t7, $a0, $t6
    ctx->pc = 0x1bb06cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x1bb070: 0xaded000c  sw          $t5, 0xC($t7)
    ctx->pc = 0x1bb070u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 13));
    // 0x1bb074: 0x806ec20  j           func_1BB080
    ctx->pc = 0x1BB074u;
    ctx->pc = 0x1BB078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB074u;
    // 0x1bb078: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB080u;
    sub_001BB080_0x1bb080(rdram, ctx, runtime); return;
    ctx->pc = 0x1BB07Cu;
    // 0x1bb07c: 0x0  nop
    ctx->pc = 0x1bb07cu;
    // NOP
    ctx->pc = 0x1bb080u;
}
