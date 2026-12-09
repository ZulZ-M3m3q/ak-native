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

// Function: sub_0012FC50
// Address: 0x12fc50 - 0x12fc88
void sub_0012FC50_0x12fc50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FC50_0x12fc50");
#endif

    ctx->pc = 0x12fc50u;

    // 0x12fc50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12fc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12fc54: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12fc54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12fc58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12fc58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12fc5c: 0x8defa228  lw          $t7, -0x5DD8($t7)
    ctx->pc = 0x12fc5cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A228u));
    // 0x12fc60: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x12FC60u;
    {
        const bool branch_taken_0x12fc60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FC60u;
        // 0x12fc64: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fc60) {
            ctx->pc = 0x12FC74u;
            goto label_12fc74;
        }
    }
    ctx->pc = 0x12FC68u;
    // 0x12fc68: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12fc68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12fc6c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12fc6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12fc70: 0xa1cf00bf  sb          $t7, 0xBF($t6)
    ctx->pc = 0x12fc70u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 191), (uint8_t)GPR_U32(ctx, 15));
label_12fc74:
    // 0x12fc74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12fc74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12fc78: 0x2484c188  addiu       $a0, $a0, -0x3E78
    ctx->pc = 0x12fc78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951304));
    // 0x12fc7c: 0x80594ae  j           func_1652B8
    ctx->pc = 0x12FC7Cu;
    ctx->pc = 0x12FC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FC7Cu;
    // 0x12fc80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x12FC84u;
    // 0x12fc84: 0x0  nop
    ctx->pc = 0x12fc84u;
    // NOP
    ctx->pc = 0x12fc88u;
}
