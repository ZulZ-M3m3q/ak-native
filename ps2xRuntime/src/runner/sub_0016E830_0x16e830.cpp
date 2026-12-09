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

// Function: sub_0016E830
// Address: 0x16e830 - 0x16e858
void sub_0016E830_0x16e830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E830_0x16e830");
#endif

    ctx->pc = 0x16e830u;

    // 0x16e830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16e830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16e834: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16e834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16e838: 0x8cad0004  lw          $t5, 0x4($a1)
    ctx->pc = 0x16e838u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x16e83c: 0x8c8e0020  lw          $t6, 0x20($a0)
    ctx->pc = 0x16e83cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x16e840: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16e840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e844: 0x8dc50000  lw          $a1, 0x0($t6)
    ctx->pc = 0x16e844u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x16e848: 0xad2821  addu        $a1, $a1, $t5
    ctx->pc = 0x16e848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    // 0x16e84c: 0x805b9e0  j           func_16E780
    ctx->pc = 0x16E84Cu;
    ctx->pc = 0x16E850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E84Cu;
    // 0x16e850: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E780u;
    sub_0016E780_0x16e780(rdram, ctx, runtime); return;
    ctx->pc = 0x16E854u;
    // 0x16e854: 0x0  nop
    ctx->pc = 0x16e854u;
    // NOP
    ctx->pc = 0x16e858u;
}
