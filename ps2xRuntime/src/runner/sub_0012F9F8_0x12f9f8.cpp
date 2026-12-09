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

// Function: sub_0012F9F8
// Address: 0x12f9f8 - 0x12fa30
void sub_0012F9F8_0x12f9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F9F8_0x12f9f8");
#endif

    ctx->pc = 0x12f9f8u;

    // 0x12f9f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12f9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12f9fc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12f9fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12fa00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12fa00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12fa04: 0x8defa228  lw          $t7, -0x5DD8($t7)
    ctx->pc = 0x12fa04u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A228u));
    // 0x12fa08: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x12FA08u;
    {
        const bool branch_taken_0x12fa08 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FA08u;
        // 0x12fa0c: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fa08) {
            ctx->pc = 0x12FA1Cu;
            goto label_12fa1c;
        }
    }
    ctx->pc = 0x12FA10u;
    // 0x12fa10: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12fa10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12fa14: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12fa14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12fa18: 0xa1cf00c3  sb          $t7, 0xC3($t6)
    ctx->pc = 0x12fa18u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 195), (uint8_t)GPR_U32(ctx, 15));
label_12fa1c:
    // 0x12fa1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12fa1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12fa20: 0x2484c128  addiu       $a0, $a0, -0x3ED8
    ctx->pc = 0x12fa20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951208));
    // 0x12fa24: 0x80594ae  j           func_1652B8
    ctx->pc = 0x12FA24u;
    ctx->pc = 0x12FA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FA24u;
    // 0x12fa28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x12FA2Cu;
    // 0x12fa2c: 0x0  nop
    ctx->pc = 0x12fa2cu;
    // NOP
    ctx->pc = 0x12fa30u;
}
