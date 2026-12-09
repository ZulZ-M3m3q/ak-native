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

// Function: sub_0011FFB0
// Address: 0x11ffb0 - 0x11ffd8
void sub_0011FFB0_0x11ffb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FFB0_0x11ffb0");
#endif

    ctx->pc = 0x11ffb0u;

    // 0x11ffb0: 0x8ced0000  lw          $t5, 0x0($a3)
    ctx->pc = 0x11ffb0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x11ffb4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11ffb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11ffb8: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x11ffb8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11ffbc: 0x8deca080  lw          $t4, -0x5F80($t7)
    ctx->pc = 0x11ffbcu;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x37A080u));
    // 0x11ffc0: 0x1ae6818  mult        $t5, $t5, $t6
    ctx->pc = 0x11ffc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x11ffc4: 0x8d8f0040  lw          $t7, 0x40($t4)
    ctx->pc = 0x11ffc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 64)));
    // 0x11ffc8: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x11ffc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x11ffcc: 0x8dee0228  lw          $t6, 0x228($t7)
    ctx->pc = 0x11ffccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 552)));
    // 0x11ffd0: 0x3e00008  jr          $ra
    ctx->pc = 0x11FFD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FFD0u;
        // 0x11ffd4: 0xacae0000  sw          $t6, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FFD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FFD8u;
}
