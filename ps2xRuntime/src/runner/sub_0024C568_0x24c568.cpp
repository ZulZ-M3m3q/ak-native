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

// Function: sub_0024C568
// Address: 0x24c568 - 0x24c580
void sub_0024C568_0x24c568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C568_0x24c568");
#endif

    ctx->pc = 0x24c568u;

    // 0x24c568: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24c568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24c56c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24c56cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24c570: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24c570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c574: 0x8067c3e  j           func_19F0F8
    ctx->pc = 0x24C574u;
    ctx->pc = 0x24C578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C574u;
    // 0x24c578: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F0F8u, 0x24C574u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x24C57Cu;
    // 0x24c57c: 0x0  nop
    ctx->pc = 0x24c57cu;
    // NOP
    ctx->pc = 0x24c580u;
}
