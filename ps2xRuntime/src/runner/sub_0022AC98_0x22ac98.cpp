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

// Function: sub_0022AC98
// Address: 0x22ac98 - 0x22acc0
void sub_0022AC98_0x22ac98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022AC98_0x22ac98");
#endif

    ctx->pc = 0x22ac98u;

    // 0x22ac98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22ac98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22ac9c: 0x248f0138  addiu       $t7, $a0, 0x138
    ctx->pc = 0x22ac9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
    // 0x22aca0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22aca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22aca4: 0x8de40008  lw          $a0, 0x8($t7)
    ctx->pc = 0x22aca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x22aca8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22aca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22acac: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22acacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x22acb0: 0xade40008  sw          $a0, 0x8($t7)
    ctx->pc = 0x22acb0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 4));
    // 0x22acb4: 0x808eed0  j           func_23BB40
    ctx->pc = 0x22ACB4u;
    ctx->pc = 0x22ACB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ACB4u;
    // 0x22acb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    sub_0023BB40_0x23bb40(rdram, ctx, runtime); return;
    ctx->pc = 0x22ACBCu;
    // 0x22acbc: 0x0  nop
    ctx->pc = 0x22acbcu;
    // NOP
    ctx->pc = 0x22acc0u;
}
