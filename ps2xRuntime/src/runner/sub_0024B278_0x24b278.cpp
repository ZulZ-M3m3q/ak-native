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

// Function: sub_0024B278
// Address: 0x24b278 - 0x24b298
void sub_0024B278_0x24b278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B278_0x24b278");
#endif

    ctx->pc = 0x24b278u;

    // 0x24b278: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24b278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24b27c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24b27cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24b280: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24b280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24b284: 0x25ef8c78  addiu       $t7, $t7, -0x7388
    ctx->pc = 0x24b284u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937720));
    // 0x24b288: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x24b288u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x24b28c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24b28cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24b290: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x24B290u;
    ctx->pc = 0x24B294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B290u;
    // 0x24b294: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x24B298u;
}
