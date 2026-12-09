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

// Function: sub_0023D700
// Address: 0x23d700 - 0x23d718
void sub_0023D700_0x23d700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023D700_0x23d700");
#endif

    ctx->pc = 0x23d700u;

    // 0x23d700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23d700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23d704: 0x24840014  addiu       $a0, $a0, 0x14
    ctx->pc = 0x23d704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x23d708: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23d708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23d70c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23d70cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23d710: 0x808f9bc  j           func_23E6F0
    ctx->pc = 0x23D710u;
    ctx->pc = 0x23D714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D710u;
    // 0x23d714: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E6F0u, 0x23D710u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x23D718u;
}
