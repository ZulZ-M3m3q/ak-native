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

// Function: sub_0010A698
// Address: 0x10a698 - 0x10a6f8
void sub_0010A698_0x10a698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A698_0x10a698");
#endif

    switch (ctx->pc) {
        case 0x10a6a8u: goto label_10a6a8;
        case 0x10a6c0u: goto label_10a6c0;
        case 0x10a6c8u: goto label_10a6c8;
        default: break;
    }

    ctx->pc = 0x10a698u;

    // 0x10a698: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10a698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10a69c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10a69cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10a6a0: 0xc04299e  jal         func_10A678
    ctx->pc = 0x10A6A0u;
    SET_GPR_U32(ctx, 31, 0x10A6A8u);
    ctx->pc = 0x10A678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A678u, 0x10A6A0u, 0x10A6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A6A8u;
label_10a6a8:
    // 0x10a6a8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10A6A8u;
    {
        const bool branch_taken_0x10a6a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A6A8u;
        // 0x10a6ac: 0x8f8f8284  lw          $t7, -0x7D7C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a6a8) {
            ctx->pc = 0x10A6C8u;
            goto label_10a6c8;
        }
    }
    ctx->pc = 0x10A6B0u;
    // 0x10a6b0: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x10a6b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10a6b4: 0x8ded003c  lw          $t5, 0x3C($t7)
    ctx->pc = 0x10a6b4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
    // 0x10a6b8: 0xa1ae0151  sb          $t6, 0x151($t5)
    ctx->pc = 0x10a6b8u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 337), (uint8_t)GPR_U32(ctx, 14));
    // 0x10a6bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10a6bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_10a6c0:
    // 0x10a6c0: 0x3e00008  jr          $ra
    ctx->pc = 0x10A6C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A6C0u;
        // 0x10a6c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A6C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A6C8u;
label_10a6c8:
    // 0x10a6c8: 0x8f8e8284  lw          $t6, -0x7D7C($gp)
    ctx->pc = 0x10a6c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935172)));
    // 0x10a6cc: 0x11c0fffc  beqz        $t6, . + 4 + (-0x4 << 2)
    ctx->pc = 0x10A6CCu;
    {
        const bool branch_taken_0x10a6cc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A6CCu;
        // 0x10a6d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a6cc) {
            ctx->pc = 0x10A6C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a6c0;
        }
    }
    ctx->pc = 0x10A6D4u;
    // 0x10a6d4: 0x8dcf003c  lw          $t7, 0x3C($t6)
    ctx->pc = 0x10a6d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 60)));
    // 0x10a6d8: 0x11e0fff9  beqz        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x10A6D8u;
    {
        const bool branch_taken_0x10a6d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10a6d8) {
            ctx->pc = 0x10A6C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a6c0;
        }
    }
    ctx->pc = 0x10A6E0u;
    // 0x10a6e0: 0x8def0030  lw          $t7, 0x30($t7)
    ctx->pc = 0x10a6e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
    // 0x10a6e4: 0x29ef0005  slti        $t7, $t7, 0x5
    ctx->pc = 0x10a6e4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x10a6e8: 0x11e0fff5  beqz        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x10A6E8u;
    {
        const bool branch_taken_0x10a6e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A6E8u;
        // 0x10a6ec: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a6e8) {
            ctx->pc = 0x10A6C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a6c0;
        }
    }
    ctx->pc = 0x10A6F0u;
    // 0x10a6f0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x10A6F0u;
    {
        const bool branch_taken_0x10a6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A6F0u;
        // 0x10a6f4: 0xa1cf0040  sb          $t7, 0x40($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 64), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a6f0) {
            ctx->pc = 0x10A6C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a6c0;
        }
    }
    ctx->pc = 0x10A6F8u;
}
