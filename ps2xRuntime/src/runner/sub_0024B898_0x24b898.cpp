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

// Function: sub_0024B898
// Address: 0x24b898 - 0x24b8b8
void sub_0024B898_0x24b898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B898_0x24b898");
#endif

    ctx->pc = 0x24b898u;

    // 0x24b898: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24b898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24b89c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24b89cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24b8a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24b8a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24b8a4: 0x25ef8d68  addiu       $t7, $t7, -0x7298
    ctx->pc = 0x24b8a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937960));
    // 0x24b8a8: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x24b8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x24b8ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24b8acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24b8b0: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x24B8B0u;
    ctx->pc = 0x24B8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B8B0u;
    // 0x24b8b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x24B8B8u;
}
