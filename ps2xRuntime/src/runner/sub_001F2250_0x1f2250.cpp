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

// Function: sub_001F2250
// Address: 0x1f2250 - 0x1f2270
void sub_001F2250_0x1f2250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2250_0x1f2250");
#endif

    ctx->pc = 0x1f2250u;

    // 0x1f2250: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f2250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f2254: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f2254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f2258: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x1f2258u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f225c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f225cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f2260: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1f2260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2264: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1f2264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2268: 0x807f76e  j           func_1FDDB8
    ctx->pc = 0x1F2268u;
    ctx->pc = 0x1F226Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2268u;
    // 0x1f226c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDDB8u;
    sub_001FDDB8_0x1fddb8(rdram, ctx, runtime); return;
    ctx->pc = 0x1F2270u;
}
