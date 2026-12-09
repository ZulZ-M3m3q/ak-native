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

// Function: sub_0014C0F0
// Address: 0x14c0f0 - 0x14c110
void sub_0014C0F0_0x14c0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C0F0_0x14c0f0");
#endif

    ctx->pc = 0x14c0f0u;

    // 0x14c0f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14c0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14c0f4: 0x948f0006  lhu         $t7, 0x6($a0)
    ctx->pc = 0x14c0f4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x14c0f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14c0f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14c0fc: 0x31effffe  andi        $t7, $t7, 0xFFFE
    ctx->pc = 0x14c0fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65534);
    // 0x14c100: 0xa48f0006  sh          $t7, 0x6($a0)
    ctx->pc = 0x14c100u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 15));
    // 0x14c104: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14c104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14c108: 0x8054f08  j           func_153C20
    ctx->pc = 0x14C108u;
    ctx->pc = 0x14C10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C108u;
    // 0x14c10c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153C20u, 0x14C108u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14C110u;
}
