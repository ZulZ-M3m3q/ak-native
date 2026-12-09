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

// Function: sub_0023A888
// Address: 0x23a888 - 0x23a8a8
void sub_0023A888_0x23a888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023A888_0x23a888");
#endif

    ctx->pc = 0x23a888u;

    // 0x23a888: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23a888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23a88c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23a88cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23a890: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23a890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23a894: 0x25ef7fa8  addiu       $t7, $t7, 0x7FA8
    ctx->pc = 0x23a894u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32680));
    // 0x23a898: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x23a898u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x23a89c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23a89cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a8a0: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x23A8A0u;
    ctx->pc = 0x23A8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A8A0u;
    // 0x23a8a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x23A8A8u;
}
