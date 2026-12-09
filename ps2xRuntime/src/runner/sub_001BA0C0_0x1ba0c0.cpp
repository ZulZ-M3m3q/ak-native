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

// Function: sub_001BA0C0
// Address: 0x1ba0c0 - 0x1ba0e8
void sub_001BA0C0_0x1ba0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA0C0_0x1ba0c0");
#endif

    ctx->pc = 0x1ba0c0u;

    // 0x1ba0c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ba0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ba0c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ba0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ba0c8: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x1ba0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1ba0cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ba0ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ba0d0: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x1ba0d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1ba0d4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1ba0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba0d8: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x1ba0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x1ba0dc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1ba0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1ba0e0: 0x8082b46  j           func_20AD18
    ctx->pc = 0x1BA0E0u;
    ctx->pc = 0x1BA0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA0E0u;
    // 0x1ba0e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AD18u;
    sub_0020AD18_0x20ad18(rdram, ctx, runtime); return;
    ctx->pc = 0x1BA0E8u;
}
