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

// Function: sub_00174A08
// Address: 0x174a08 - 0x174a38
void sub_00174A08_0x174a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174A08_0x174a08");
#endif

    ctx->pc = 0x174a08u;

    // 0x174a08: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x174a08u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x174a0c: 0x25efff90  addiu       $t7, $t7, -0x70
    ctx->pc = 0x174a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967184));
    // 0x174a10: 0x8dee003c  lw          $t6, 0x3C($t7)
    ctx->pc = 0x174a10u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x3EFFCCu));
    // 0x174a14: 0x8ded0054  lw          $t5, 0x54($t7)
    ctx->pc = 0x174a14u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x3EFFE4u));
    // 0x174a18: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x174a18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x174a1c: 0x1c4782b  sltu        $t7, $t6, $a0
    ctx->pc = 0x174a1cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x174a20: 0x1cf200b  movn        $a0, $t6, $t7
    ctx->pc = 0x174a20u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 14));
    // 0x174a24: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x174a24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x174a28: 0x8d2021  addu        $a0, $a0, $t5
    ctx->pc = 0x174a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x174a2c: 0x3e00008  jr          $ra
    ctx->pc = 0x174A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174A2Cu;
        // 0x174a30: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174A34u;
    // 0x174a34: 0x0  nop
    ctx->pc = 0x174a34u;
    // NOP
    ctx->pc = 0x174a38u;
}
