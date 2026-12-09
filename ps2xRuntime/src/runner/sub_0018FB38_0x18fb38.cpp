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

// Function: sub_0018FB38
// Address: 0x18fb38 - 0x18fb58
void sub_0018FB38_0x18fb38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018FB38_0x18fb38");
#endif

    ctx->pc = 0x18fb38u;

    // 0x18fb38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18fb38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18fb3c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x18fb3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fb40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18fb40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18fb44: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x18fb44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x18fb48: 0x2484bb40  addiu       $a0, $a0, -0x44C0
    ctx->pc = 0x18fb48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949696));
    // 0x18fb4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18fb4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18fb50: 0x8064136  j           func_1904D8
    ctx->pc = 0x18FB50u;
    ctx->pc = 0x18FB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FB50u;
    // 0x18fb54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1904D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1904D8u, 0x18FB50u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18FB58u;
}
