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

// Function: sub_00174948
// Address: 0x174948 - 0x174998
void sub_00174948_0x174948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174948_0x174948");
#endif

    ctx->pc = 0x174948u;

    // 0x174948: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17494c: 0x3c04003f  lui         $a0, 0x3F
    ctx->pc = 0x17494cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)63 << 16));
    // 0x174950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x174950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x174954: 0x2484ff90  addiu       $a0, $a0, -0x70
    ctx->pc = 0x174954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967184));
    // 0x174958: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17495c: 0x805d4d6  j           func_175358
    ctx->pc = 0x17495Cu;
    ctx->pc = 0x174960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17495Cu;
    // 0x174960: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175358u, 0x17495Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x174964u;
    // 0x174964: 0x0  nop
    ctx->pc = 0x174964u;
    // NOP
    // 0x174968: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17496c: 0x3c04003f  lui         $a0, 0x3F
    ctx->pc = 0x17496cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)63 << 16));
    // 0x174970: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x174970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x174974: 0x2484ff90  addiu       $a0, $a0, -0x70
    ctx->pc = 0x174974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967184));
    // 0x174978: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17497c: 0x805d5d8  j           func_175760
    ctx->pc = 0x17497Cu;
    ctx->pc = 0x174980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17497Cu;
    // 0x174980: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175760u, 0x17497Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x174984u;
    // 0x174984: 0x0  nop
    ctx->pc = 0x174984u;
    // NOP
    // 0x174988: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x174988u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x17498c: 0x3e00008  jr          $ra
    ctx->pc = 0x17498Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17498Cu;
        // 0x174990: 0xa1e4ffe8  sb          $a0, -0x18($t7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 15), 4294967272), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17498Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174994u;
    // 0x174994: 0x0  nop
    ctx->pc = 0x174994u;
    // NOP
    ctx->pc = 0x174998u;
}
