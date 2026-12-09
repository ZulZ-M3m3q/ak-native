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

// Function: sub_00225CF0
// Address: 0x225cf0 - 0x225d10
void sub_00225CF0_0x225cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225CF0_0x225cf0");
#endif

    ctx->pc = 0x225cf0u;

    // 0x225cf0: 0x78af0000  lq          $t7, 0x0($a1)
    ctx->pc = 0x225cf0u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x225cf4: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x225cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x225cf8: 0x7c8f0060  sq          $t7, 0x60($a0)
    ctx->pc = 0x225cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 96), GPR_VEC(ctx, 15));
    // 0x225cfc: 0x78ae0010  lq          $t6, 0x10($a1)
    ctx->pc = 0x225cfcu;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x225d00: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x225d00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x225d04: 0xa08f0050  sb          $t7, 0x50($a0)
    ctx->pc = 0x225d04u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 80), (uint8_t)GPR_U32(ctx, 15));
    // 0x225d08: 0x3e00008  jr          $ra
    ctx->pc = 0x225D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225D08u;
        // 0x225d0c: 0x7c8e0070  sq          $t6, 0x70($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 112), GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225D08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225D10u;
}
