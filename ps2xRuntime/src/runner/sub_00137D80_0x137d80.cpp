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

// Function: sub_00137D80
// Address: 0x137d80 - 0x137d98
void sub_00137D80_0x137d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137D80_0x137d80");
#endif

    ctx->pc = 0x137d80u;

    // 0x137d80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x137d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x137d84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x137d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x137d88: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x137d88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x137d8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x137d8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137d90: 0x804ddb0  j           func_1376C0
    ctx->pc = 0x137D90u;
    ctx->pc = 0x137D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137D90u;
    // 0x137d94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1376C0u;
    sub_001376C0_0x1376c0(rdram, ctx, runtime); return;
    ctx->pc = 0x137D98u;
}
