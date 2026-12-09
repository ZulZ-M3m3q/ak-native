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

// Function: sub_0012FAD8
// Address: 0x12fad8 - 0x12fb10
void sub_0012FAD8_0x12fad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FAD8_0x12fad8");
#endif

    ctx->pc = 0x12fad8u;

    // 0x12fad8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12fad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12fadc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12fadcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12fae0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12fae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12fae4: 0x8defa228  lw          $t7, -0x5DD8($t7)
    ctx->pc = 0x12fae4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A228u));
    // 0x12fae8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x12FAE8u;
    {
        const bool branch_taken_0x12fae8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FAE8u;
        // 0x12faec: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fae8) {
            ctx->pc = 0x12FAFCu;
            goto label_12fafc;
        }
    }
    ctx->pc = 0x12FAF0u;
    // 0x12faf0: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12faf0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12faf4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12faf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12faf8: 0xa1cf00be  sb          $t7, 0xBE($t6)
    ctx->pc = 0x12faf8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 190), (uint8_t)GPR_U32(ctx, 15));
label_12fafc:
    // 0x12fafc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12fafcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12fb00: 0x2484c168  addiu       $a0, $a0, -0x3E98
    ctx->pc = 0x12fb00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951272));
    // 0x12fb04: 0x80594ae  j           func_1652B8
    ctx->pc = 0x12FB04u;
    ctx->pc = 0x12FB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FB04u;
    // 0x12fb08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x12FB0Cu;
    // 0x12fb0c: 0x0  nop
    ctx->pc = 0x12fb0cu;
    // NOP
    ctx->pc = 0x12fb10u;
}
