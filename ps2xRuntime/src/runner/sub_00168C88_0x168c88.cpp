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

// Function: sub_00168C88
// Address: 0x168c88 - 0x168ca0
void sub_00168C88_0x168c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00168C88_0x168c88");
#endif

    ctx->pc = 0x168c88u;

    // 0x168c88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x168c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x168c8c: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x168c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x168c90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x168c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x168c94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x168c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x168c98: 0x805a55a  j           func_169568
    ctx->pc = 0x168C98u;
    ctx->pc = 0x168C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168C98u;
    // 0x168c9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169568u;
    sub_00169568_0x169568(rdram, ctx, runtime); return;
    ctx->pc = 0x168CA0u;
}
