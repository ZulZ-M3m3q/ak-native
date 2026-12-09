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

// Function: sub_00109C98
// Address: 0x109c98 - 0x109cd8
void sub_00109C98_0x109c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109C98_0x109c98");
#endif

    switch (ctx->pc) {
        case 0x109cbcu: goto label_109cbc;
        default: break;
    }

    ctx->pc = 0x109c98u;

    // 0x109c98: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x109c98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x109c9c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x109C9Cu;
    {
        const bool branch_taken_0x109c9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x109CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109C9Cu;
        // 0x109ca0: 0x3c0f003d  lui         $t7, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109c9c) {
            ctx->pc = 0x109CBCu;
            goto label_109cbc;
        }
    }
    ctx->pc = 0x109CA4u;
    // 0x109ca4: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x109ca4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
    // 0x109ca8: 0x25ce1c60  addiu       $t6, $t6, 0x1C60
    ctx->pc = 0x109ca8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 7264));
    // 0x109cac: 0x8dcf0314  lw          $t7, 0x314($t6)
    ctx->pc = 0x109cacu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x3D1F74u));
    // 0x109cb0: 0x35ef0200  ori         $t7, $t7, 0x200
    ctx->pc = 0x109cb0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)512);
    // 0x109cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x109CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109CB4u;
        // 0x109cb8: 0xadcf0314  sw          $t7, 0x314($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 788), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109CBCu;
label_109cbc:
    // 0x109cbc: 0x240dfdff  addiu       $t5, $zero, -0x201
    ctx->pc = 0x109cbcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x109cc0: 0x25ef1c60  addiu       $t7, $t7, 0x1C60
    ctx->pc = 0x109cc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7264));
    // 0x109cc4: 0x8dee0314  lw          $t6, 0x314($t7)
    ctx->pc = 0x109cc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 788)));
    // 0x109cc8: 0x1cd7024  and         $t6, $t6, $t5
    ctx->pc = 0x109cc8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 13));
    // 0x109ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x109CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109CCCu;
        // 0x109cd0: 0xadee0314  sw          $t6, 0x314($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 788), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109CD4u;
    // 0x109cd4: 0x0  nop
    ctx->pc = 0x109cd4u;
    // NOP
    ctx->pc = 0x109cd8u;
}
