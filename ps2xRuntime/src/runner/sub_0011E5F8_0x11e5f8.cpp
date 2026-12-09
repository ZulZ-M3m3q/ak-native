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

// Function: sub_0011E5F8
// Address: 0x11e5f8 - 0x11e618
void sub_0011E5F8_0x11e5f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011E5F8_0x11e5f8");
#endif

    ctx->pc = 0x11e5f8u;

    // 0x11e5f8: 0x8f8f8658  lw          $t7, -0x79A8($gp)
    ctx->pc = 0x11e5f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936152)));
    // 0x11e5fc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x11E5FCu;
    {
        const bool branch_taken_0x11e5fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E5FCu;
        // 0x11e600: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e5fc) {
            ctx->pc = 0x11E610u;
            goto label_11e610;
        }
    }
    ctx->pc = 0x11E604u;
    // 0x11e604: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x11e604u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x11e608: 0x91ee00fc  lbu         $t6, 0xFC($t7)
    ctx->pc = 0x11e608u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 252)));
    // 0x11e60c: 0xa1e000fc  sb          $zero, 0xFC($t7)
    ctx->pc = 0x11e60cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 252), (uint8_t)GPR_U32(ctx, 0));
label_11e610:
    // 0x11e610: 0x3e00008  jr          $ra
    ctx->pc = 0x11E610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11E614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E610u;
        // 0x11e614: 0xacae0000  sw          $t6, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11E618u;
}
