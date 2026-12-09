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

// Function: sub_00191BF0
// Address: 0x191bf0 - 0x191c10
void sub_00191BF0_0x191bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191BF0_0x191bf0");
#endif

    switch (ctx->pc) {
        case 0x191c08u: goto label_191c08;
        default: break;
    }

    ctx->pc = 0x191bf0u;

    // 0x191bf0: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x191bf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x191bf4: 0x240e0031  addiu       $t6, $zero, 0x31
    ctx->pc = 0x191bf4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x191bf8: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x191bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x191bfc: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x191bfcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x191c00: 0x3e00008  jr          $ra
    ctx->pc = 0x191C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191C00u;
        // 0x191c04: 0x1cf100a  movz        $v0, $t6, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191C08u;
label_191c08:
    // 0x191c08: 0x3e00008  jr          $ra
    ctx->pc = 0x191C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191C08u;
        // 0x191c0c: 0xac850010  sw          $a1, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191C10u;
}
