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

// Function: sub_001FAB00
// Address: 0x1fab00 - 0x1fab20
void sub_001FAB00_0x1fab00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FAB00_0x1fab00");
#endif

    ctx->pc = 0x1fab00u;

    // 0x1fab00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fab00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fab04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1fab04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fab08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fab08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fab0c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1fab0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fab10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fab10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fab14: 0x807eaa2  j           func_1FAA88
    ctx->pc = 0x1FAB14u;
    ctx->pc = 0x1FAB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAB14u;
    // 0x1fab18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FAA88u;
    sub_001FAA88_0x1faa88(rdram, ctx, runtime); return;
    ctx->pc = 0x1FAB1Cu;
    // 0x1fab1c: 0x0  nop
    ctx->pc = 0x1fab1cu;
    // NOP
    ctx->pc = 0x1fab20u;
}
