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

// Function: sub_0024CDD8
// Address: 0x24cdd8 - 0x24ce10
void sub_0024CDD8_0x24cdd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024CDD8_0x24cdd8");
#endif

    switch (ctx->pc) {
        case 0x24cdecu: goto label_24cdec;
        case 0x24ce04u: goto label_24ce04;
        default: break;
    }

    ctx->pc = 0x24cdd8u;

    // 0x24cdd8: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x24cdd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x24cddc: 0x55e00009  bnel        $t7, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x24CDDCu;
    {
        const bool branch_taken_0x24cddc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x24cddc) {
            ctx->pc = 0x24CDE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24CDDCu;
            // 0x24cde0: 0x8c8f0004  lw          $t7, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24CE04u;
            goto label_24ce04;
        }
    }
    ctx->pc = 0x24CDE4u;
    // 0x24cde4: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x24cde4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x24cde8: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x24cde8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
label_24cdec:
    // 0x24cdec: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x24cdecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x24cdf0: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x24cdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x24cdf4: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x24cdf4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x24cdf8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x24cdf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x24cdfc: 0x3e00008  jr          $ra
    ctx->pc = 0x24CDFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24CE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CDFCu;
        // 0x24ce00: 0xac8f0014  sw          $t7, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CDFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24CE04u;
label_24ce04:
    // 0x24ce04: 0xacaf0004  sw          $t7, 0x4($a1)
    ctx->pc = 0x24ce04u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 15));
    // 0x24ce08: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x24CE08u;
    {
        const bool branch_taken_0x24ce08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CE08u;
        // 0x24ce0c: 0xade50000  sw          $a1, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ce08) {
            ctx->pc = 0x24CDECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24cdec;
        }
    }
    ctx->pc = 0x24CE10u;
}
