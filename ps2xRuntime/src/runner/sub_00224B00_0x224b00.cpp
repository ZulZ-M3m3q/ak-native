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

// Function: sub_00224B00
// Address: 0x224b00 - 0x224b18
void sub_00224B00_0x224b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224B00_0x224b00");
#endif

    ctx->pc = 0x224b00u;

    // 0x224b00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x224b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x224b04: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x224b04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x224b08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x224b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x224b0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x224b0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224b10: 0x804df5e  j           func_137D78
    ctx->pc = 0x224B10u;
    ctx->pc = 0x224B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224B10u;
    // 0x224b14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D78u;
    sub_00137D78_0x137d78(rdram, ctx, runtime); return;
    ctx->pc = 0x224B18u;
}
