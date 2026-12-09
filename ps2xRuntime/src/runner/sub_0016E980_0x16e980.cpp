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

// Function: sub_0016E980
// Address: 0x16e980 - 0x16e9a8
void sub_0016E980_0x16e980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E980_0x16e980");
#endif

    ctx->pc = 0x16e980u;

    // 0x16e980: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16e980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16e984: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16e984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16e988: 0x8cad0004  lw          $t5, 0x4($a1)
    ctx->pc = 0x16e988u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x16e98c: 0x8c8e0020  lw          $t6, 0x20($a0)
    ctx->pc = 0x16e98cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x16e990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16e990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e994: 0x8dc50000  lw          $a1, 0x0($t6)
    ctx->pc = 0x16e994u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x16e998: 0xad2821  addu        $a1, $a1, $t5
    ctx->pc = 0x16e998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    // 0x16e99c: 0x805ba2e  j           func_16E8B8
    ctx->pc = 0x16E99Cu;
    ctx->pc = 0x16E9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E99Cu;
    // 0x16e9a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E8B8u;
    sub_0016E8B8_0x16e8b8(rdram, ctx, runtime); return;
    ctx->pc = 0x16E9A4u;
    // 0x16e9a4: 0x0  nop
    ctx->pc = 0x16e9a4u;
    // NOP
    ctx->pc = 0x16e9a8u;
}
