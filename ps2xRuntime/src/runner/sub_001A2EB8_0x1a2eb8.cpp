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

// Function: sub_001A2EB8
// Address: 0x1a2eb8 - 0x1a2ee8
void sub_001A2EB8_0x1a2eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2EB8_0x1a2eb8");
#endif

    ctx->pc = 0x1a2eb8u;

    // 0x1a2eb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a2eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a2ebc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a2ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a2ec0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a2ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a2ec4: 0x807fc8e  j           func_1FF238
    ctx->pc = 0x1A2EC4u;
    ctx->pc = 0x1A2EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2EC4u;
    // 0x1a2ec8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF238u;
    sub_001FF238_0x1ff238(rdram, ctx, runtime); return;
    ctx->pc = 0x1A2ECCu;
    // 0x1a2ecc: 0x0  nop
    ctx->pc = 0x1a2eccu;
    // NOP
    // 0x1a2ed0: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x1a2ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x1a2ed4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1a2ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1a2ed8: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1a2ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1a2edc: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2EDCu;
        // 0x1a2ee0: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2EE4u;
    // 0x1a2ee4: 0x0  nop
    ctx->pc = 0x1a2ee4u;
    // NOP
    ctx->pc = 0x1a2ee8u;
}
