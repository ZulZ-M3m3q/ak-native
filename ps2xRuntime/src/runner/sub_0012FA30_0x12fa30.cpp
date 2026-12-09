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

// Function: sub_0012FA30
// Address: 0x12fa30 - 0x12fa68
void sub_0012FA30_0x12fa30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FA30_0x12fa30");
#endif

    ctx->pc = 0x12fa30u;

    // 0x12fa30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12fa30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12fa34: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12fa34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12fa38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12fa38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12fa3c: 0x8defa228  lw          $t7, -0x5DD8($t7)
    ctx->pc = 0x12fa3cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A228u));
    // 0x12fa40: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x12FA40u;
    {
        const bool branch_taken_0x12fa40 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FA40u;
        // 0x12fa44: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fa40) {
            ctx->pc = 0x12FA54u;
            goto label_12fa54;
        }
    }
    ctx->pc = 0x12FA48u;
    // 0x12fa48: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12fa48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12fa4c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12fa4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12fa50: 0xa1cf00c4  sb          $t7, 0xC4($t6)
    ctx->pc = 0x12fa50u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 196), (uint8_t)GPR_U32(ctx, 15));
label_12fa54:
    // 0x12fa54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12fa54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12fa58: 0x2484c138  addiu       $a0, $a0, -0x3EC8
    ctx->pc = 0x12fa58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951224));
    // 0x12fa5c: 0x80594ae  j           func_1652B8
    ctx->pc = 0x12FA5Cu;
    ctx->pc = 0x12FA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FA5Cu;
    // 0x12fa60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x12FA64u;
    // 0x12fa64: 0x0  nop
    ctx->pc = 0x12fa64u;
    // NOP
    ctx->pc = 0x12fa68u;
}
