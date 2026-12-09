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

// Function: sub_00161088
// Address: 0x161088 - 0x1610b0
void sub_00161088_0x161088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161088_0x161088");
#endif

    ctx->pc = 0x161088u;

    // 0x161088: 0x308f0040  andi        $t7, $a0, 0x40
    ctx->pc = 0x161088u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)64);
    // 0x16108c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x16108cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x161090: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x161090u;
    {
        const bool branch_taken_0x161090 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x161094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161090u;
        // 0x161094: 0x30840001  andi        $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x161090) {
            ctx->pc = 0x1610A4u;
            goto label_1610a4;
        }
    }
    ctx->pc = 0x161098u;
    // 0x161098: 0x24020bc0  addiu       $v0, $zero, 0xBC0
    ctx->pc = 0x161098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3008));
    // 0x16109c: 0x240f02c0  addiu       $t7, $zero, 0x2C0
    ctx->pc = 0x16109cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 704));
    // 0x1610a0: 0x1e4100a  movz        $v0, $t7, $a0
    ctx->pc = 0x1610a0u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
label_1610a4:
    // 0x1610a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1610A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1610A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1610ACu;
    // 0x1610ac: 0x0  nop
    ctx->pc = 0x1610acu;
    // NOP
    ctx->pc = 0x1610b0u;
}
