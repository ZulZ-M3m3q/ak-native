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

// Function: sub_0024B3E0
// Address: 0x24b3e0 - 0x24b418
void sub_0024B3E0_0x24b3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B3E0_0x24b3e0");
#endif

    switch (ctx->pc) {
        case 0x24b3f4u: goto label_24b3f4;
        case 0x24b40cu: goto label_24b40c;
        default: break;
    }

    ctx->pc = 0x24b3e0u;

    // 0x24b3e0: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x24b3e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x24b3e4: 0x55e00009  bnel        $t7, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x24B3E4u;
    {
        const bool branch_taken_0x24b3e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x24b3e4) {
            ctx->pc = 0x24B3E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24B3E4u;
            // 0x24b3e8: 0x8c8f0004  lw          $t7, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24B40Cu;
            goto label_24b40c;
        }
    }
    ctx->pc = 0x24B3ECu;
    // 0x24b3ec: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x24b3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x24b3f0: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x24b3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
label_24b3f4:
    // 0x24b3f4: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x24b3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x24b3f8: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x24b3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x24b3fc: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x24b3fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x24b400: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x24b400u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x24b404: 0x3e00008  jr          $ra
    ctx->pc = 0x24B404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B404u;
        // 0x24b408: 0xac8f000c  sw          $t7, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B40Cu;
label_24b40c:
    // 0x24b40c: 0xacaf0004  sw          $t7, 0x4($a1)
    ctx->pc = 0x24b40cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 15));
    // 0x24b410: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x24B410u;
    {
        const bool branch_taken_0x24b410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B410u;
        // 0x24b414: 0xade50000  sw          $a1, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b410) {
            ctx->pc = 0x24B3F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24b3f4;
        }
    }
    ctx->pc = 0x24B418u;
}
