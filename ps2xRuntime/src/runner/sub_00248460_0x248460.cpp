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

// Function: sub_00248460
// Address: 0x248460 - 0x2484f0
void sub_00248460_0x248460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248460_0x248460");
#endif

    switch (ctx->pc) {
        case 0x248484u: goto label_248484;
        case 0x2484a0u: goto label_2484a0;
        case 0x2484a8u: goto label_2484a8;
        case 0x2484b0u: goto label_2484b0;
        case 0x2484c0u: goto label_2484c0;
        default: break;
    }

    ctx->pc = 0x248460u;

    // 0x248460: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x248460u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x248464: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x248464u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x248468: 0x51e00011  beql        $t7, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x248468u;
    {
        const bool branch_taken_0x248468 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x248468) {
            ctx->pc = 0x24846Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248468u;
            // 0x24846c: 0x8dae0004  lw          $t6, 0x4($t5) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2484B0u;
            goto label_2484b0;
        }
    }
    ctx->pc = 0x248470u;
    // 0x248470: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x248470u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x248474: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x248474u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x248478: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x248478u;
    {
        const bool branch_taken_0x248478 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x248478) {
            ctx->pc = 0x2484A8u;
            goto label_2484a8;
        }
    }
    ctx->pc = 0x248480u;
    // 0x248480: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x248480u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_248484:
    // 0x248484: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x248484u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x248488: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x248488u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x24848c: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x24848cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x248490: 0x0  nop
    ctx->pc = 0x248490u;
    // NOP
    // 0x248494: 0x0  nop
    ctx->pc = 0x248494u;
    // NOP
    // 0x248498: 0x55e0fffa  bnel        $t7, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x248498u;
    {
        const bool branch_taken_0x248498 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x248498) {
            ctx->pc = 0x24849Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248498u;
            // 0x24849c: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x248484u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_248484;
        }
    }
    ctx->pc = 0x2484A0u;
label_2484a0:
    // 0x2484a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2484A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2484A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2484A8u;
label_2484a8:
    // 0x2484a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2484A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2484A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2484B0u;
label_2484b0:
    // 0x2484b0: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x2484b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x2484b4: 0x55af000a  bnel        $t5, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x2484B4u;
    {
        const bool branch_taken_0x2484b4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x2484b4) {
            ctx->pc = 0x2484B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2484B4u;
            // 0x2484b8: 0x8daf000c  lw          $t7, 0xC($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2484E0u;
            goto label_2484e0;
        }
    }
    ctx->pc = 0x2484BCu;
    // 0x2484bc: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x2484bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
label_2484c0:
    // 0x2484c0: 0x8dce0004  lw          $t6, 0x4($t6)
    ctx->pc = 0x2484c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x2484c4: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x2484c4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2484c8: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x2484c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x2484cc: 0x0  nop
    ctx->pc = 0x2484ccu;
    // NOP
    // 0x2484d0: 0x0  nop
    ctx->pc = 0x2484d0u;
    // NOP
    // 0x2484d4: 0x51affffa  beql        $t5, $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2484D4u;
    {
        const bool branch_taken_0x2484d4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        if (branch_taken_0x2484d4) {
            ctx->pc = 0x2484D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2484D4u;
            // 0x2484d8: 0xac8e0000  sw          $t6, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2484C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2484c0;
        }
    }
    ctx->pc = 0x2484DCu;
    // 0x2484dc: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x2484dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
label_2484e0:
    // 0x2484e0: 0x55eeffef  bnel        $t7, $t6, . + 4 + (-0x11 << 2)
    ctx->pc = 0x2484E0u;
    {
        const bool branch_taken_0x2484e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        if (branch_taken_0x2484e0) {
            ctx->pc = 0x2484E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2484E0u;
            // 0x2484e4: 0xac8e0000  sw          $t6, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2484A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2484a0;
        }
    }
    ctx->pc = 0x2484E8u;
    // 0x2484e8: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2484E8u;
    {
        const bool branch_taken_0x2484e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2484e8) {
            ctx->pc = 0x2484A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2484a8;
        }
    }
    ctx->pc = 0x2484F0u;
}
