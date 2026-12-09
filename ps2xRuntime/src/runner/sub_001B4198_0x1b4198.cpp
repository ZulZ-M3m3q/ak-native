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

// Function: sub_001B4198
// Address: 0x1b4198 - 0x1b41c8
void sub_001B4198_0x1b4198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4198_0x1b4198");
#endif

    ctx->pc = 0x1b4198u;

    // 0x1b4198: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b4198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b419c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1b419cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1b41a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b41a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b41a4: 0x248f000c  addiu       $t7, $a0, 0xC
    ctx->pc = 0x1b41a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x1b41a8: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1b41a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x1b41ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b41acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b41b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b41b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b41b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b41b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b41b8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1b41b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b41bc: 0x806d1dc  j           func_1B4770
    ctx->pc = 0x1B41BCu;
    ctx->pc = 0x1B41C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B41BCu;
    // 0x1b41c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4770u;
    sub_001B4770_0x1b4770(rdram, ctx, runtime); return;
    ctx->pc = 0x1B41C4u;
    // 0x1b41c4: 0x0  nop
    ctx->pc = 0x1b41c4u;
    // NOP
    ctx->pc = 0x1b41c8u;
}
