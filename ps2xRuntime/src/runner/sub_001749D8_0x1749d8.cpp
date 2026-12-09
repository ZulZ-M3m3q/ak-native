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

// Function: sub_001749D8
// Address: 0x1749d8 - 0x174a08
void sub_001749D8_0x1749d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001749D8_0x1749d8");
#endif

    ctx->pc = 0x1749d8u;

    // 0x1749d8: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x1749d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x1749dc: 0x25efff90  addiu       $t7, $t7, -0x70
    ctx->pc = 0x1749dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967184));
    // 0x1749e0: 0x8dee003c  lw          $t6, 0x3C($t7)
    ctx->pc = 0x1749e0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x3EFFCCu));
    // 0x1749e4: 0x8ded0050  lw          $t5, 0x50($t7)
    ctx->pc = 0x1749e4u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x3EFFE0u));
    // 0x1749e8: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1749e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1749ec: 0x1c4782b  sltu        $t7, $t6, $a0
    ctx->pc = 0x1749ecu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1749f0: 0x1cf200b  movn        $a0, $t6, $t7
    ctx->pc = 0x1749f0u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 14));
    // 0x1749f4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1749f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1749f8: 0x8d2021  addu        $a0, $a0, $t5
    ctx->pc = 0x1749f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x1749fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1749FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1749FCu;
        // 0x174a00: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1749FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174A04u;
    // 0x174a04: 0x0  nop
    ctx->pc = 0x174a04u;
    // NOP
    ctx->pc = 0x174a08u;
}
