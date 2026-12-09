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

// Function: sub_00194360
// Address: 0x194360 - 0x194380
void sub_00194360_0x194360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00194360_0x194360");
#endif

    ctx->pc = 0x194360u;

    // 0x194360: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x194360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x194364: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x194364u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194368: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x194368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19436c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x19436cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x194370: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x194370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194374: 0x806dace  j           func_1B6B38
    ctx->pc = 0x194374u;
    ctx->pc = 0x194378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194374u;
    // 0x194378: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6B38u;
    sub_001B6B38_0x1b6b38(rdram, ctx, runtime); return;
    ctx->pc = 0x19437Cu;
    // 0x19437c: 0x0  nop
    ctx->pc = 0x19437cu;
    // NOP
    ctx->pc = 0x194380u;
}
