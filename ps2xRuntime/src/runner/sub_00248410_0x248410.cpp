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

// Function: sub_00248410
// Address: 0x248410 - 0x248430
void sub_00248410_0x248410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248410_0x248410");
#endif

    ctx->pc = 0x248410u;

    // 0x248410: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x248410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x248414: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x248414u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x248418: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x248418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24841c: 0x25ef8600  addiu       $t7, $t7, -0x7A00
    ctx->pc = 0x24841cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936064));
    // 0x248420: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x248420u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x248424: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x248424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x248428: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x248428u;
    ctx->pc = 0x24842Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248428u;
    // 0x24842c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x248430u;
}
