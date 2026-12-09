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

// Function: sub_0019B4E8
// Address: 0x19b4e8 - 0x19b508
void sub_0019B4E8_0x19b4e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B4E8_0x19b4e8");
#endif

    ctx->pc = 0x19b4e8u;

    // 0x19b4e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19b4e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19b4ec: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19b4ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b4f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19b4f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19b4f4: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x19b4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x19b4f8: 0x24842a40  addiu       $a0, $a0, 0x2A40
    ctx->pc = 0x19b4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10816));
    // 0x19b4fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19b4fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b500: 0x8066dce  j           func_19B738
    ctx->pc = 0x19B500u;
    ctx->pc = 0x19B504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B500u;
    // 0x19b504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B738u, 0x19B500u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x19B508u;
}
