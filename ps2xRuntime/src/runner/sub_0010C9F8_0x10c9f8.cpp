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

// Function: sub_0010C9F8
// Address: 0x10c9f8 - 0x10ca20
void sub_0010C9F8_0x10c9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010C9F8_0x10c9f8");
#endif

    ctx->pc = 0x10c9f8u;

    // 0x10c9f8: 0xa0c0014d  sb          $zero, 0x14D($a2)
    ctx->pc = 0x10c9f8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 333), (uint8_t)GPR_U32(ctx, 0));
    // 0x10c9fc: 0xacc00150  sw          $zero, 0x150($a2)
    ctx->pc = 0x10c9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 336), GPR_U32(ctx, 0));
    // 0x10ca00: 0x8f8f8348  lw          $t7, -0x7CB8($gp)
    ctx->pc = 0x10ca00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935368)));
    // 0x10ca04: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x10ca04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x10ca08: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x10CA08u;
    {
        const bool branch_taken_0x10ca08 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x10CA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CA08u;
        // 0x10ca0c: 0xaf8f8348  sw          $t7, -0x7CB8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294935368), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ca08) {
            ctx->pc = 0x10CA18u;
            goto label_10ca18;
        }
    }
    ctx->pc = 0x10CA10u;
    // 0x10ca10: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10ca10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10ca14: 0xa0cf014f  sb          $t7, 0x14F($a2)
    ctx->pc = 0x10ca14u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 335), (uint8_t)GPR_U32(ctx, 15));
label_10ca18:
    // 0x10ca18: 0x3e00008  jr          $ra
    ctx->pc = 0x10CA18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10CA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CA18u;
        // 0x10ca1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10CA18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10CA20u;
}
