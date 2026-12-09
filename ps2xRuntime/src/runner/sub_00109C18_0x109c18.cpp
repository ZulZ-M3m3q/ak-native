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

// Function: sub_00109C18
// Address: 0x109c18 - 0x109c58
void sub_00109C18_0x109c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109C18_0x109c18");
#endif

    switch (ctx->pc) {
        case 0x109c3cu: goto label_109c3c;
        default: break;
    }

    ctx->pc = 0x109c18u;

    // 0x109c18: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x109c18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x109c1c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x109C1Cu;
    {
        const bool branch_taken_0x109c1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x109C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109C1Cu;
        // 0x109c20: 0x3c0f003d  lui         $t7, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109c1c) {
            ctx->pc = 0x109C3Cu;
            goto label_109c3c;
        }
    }
    ctx->pc = 0x109C24u;
    // 0x109c24: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x109c24u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
    // 0x109c28: 0x25ce1c60  addiu       $t6, $t6, 0x1C60
    ctx->pc = 0x109c28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 7264));
    // 0x109c2c: 0x8dcf0314  lw          $t7, 0x314($t6)
    ctx->pc = 0x109c2cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x3D1F74u));
    // 0x109c30: 0x35ef0040  ori         $t7, $t7, 0x40
    ctx->pc = 0x109c30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)64);
    // 0x109c34: 0x3e00008  jr          $ra
    ctx->pc = 0x109C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109C34u;
        // 0x109c38: 0xadcf0314  sw          $t7, 0x314($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 788), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109C3Cu;
label_109c3c:
    // 0x109c3c: 0x240dffbf  addiu       $t5, $zero, -0x41
    ctx->pc = 0x109c3cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x109c40: 0x25ef1c60  addiu       $t7, $t7, 0x1C60
    ctx->pc = 0x109c40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7264));
    // 0x109c44: 0x8dee0314  lw          $t6, 0x314($t7)
    ctx->pc = 0x109c44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 788)));
    // 0x109c48: 0x1cd7024  and         $t6, $t6, $t5
    ctx->pc = 0x109c48u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 13));
    // 0x109c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x109C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109C4Cu;
        // 0x109c50: 0xadee0314  sw          $t6, 0x314($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 788), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109C54u;
    // 0x109c54: 0x0  nop
    ctx->pc = 0x109c54u;
    // NOP
    ctx->pc = 0x109c58u;
}
