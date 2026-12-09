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

// Function: sub_001F0CF0
// Address: 0x1f0cf0 - 0x1f0d18
void sub_001F0CF0_0x1f0cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F0CF0_0x1f0cf0");
#endif

    ctx->pc = 0x1f0cf0u;

    // 0x1f0cf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f0cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f0cf4: 0xe63823  subu        $a3, $a3, $a2
    ctx->pc = 0x1f0cf4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1f0cf8: 0xe8702b  sltu        $t6, $a3, $t0
    ctx->pc = 0x1f0cf8u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x1f0cfc: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x1f0cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    // 0x1f0d00: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x1f0d00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x1f0d04: 0x27af0004  addiu       $t7, $sp, 0x4
    ctx->pc = 0x1f0d04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1f0d08: 0x3ae780a  movz        $t7, $sp, $t6
    ctx->pc = 0x1f0d08u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 29));
    // 0x1f0d0c: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x1f0d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f0d10: 0x3e00008  jr          $ra
    ctx->pc = 0x1F0D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D10u;
        // 0x1f0d14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0D18u;
}
