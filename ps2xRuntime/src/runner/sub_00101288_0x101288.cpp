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

// Function: sub_00101288
// Address: 0x101288 - 0x1012a0
void sub_00101288_0x101288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101288_0x101288");
#endif

    ctx->pc = 0x101288u;

    // 0x101288: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x101288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10128c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10128cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x101290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x101290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x101294: 0x807675a  j           func_1D9D68
    ctx->pc = 0x101294u;
    ctx->pc = 0x101298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101294u;
    // 0x101298: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9D68u, 0x101294u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x10129Cu;
    // 0x10129c: 0x0  nop
    ctx->pc = 0x10129cu;
    // NOP
    ctx->pc = 0x1012a0u;
}
