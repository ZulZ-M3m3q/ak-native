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

// Function: sub_0010A678
// Address: 0x10a678 - 0x10a698
void sub_0010A678_0x10a678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A678_0x10a678");
#endif

    ctx->pc = 0x10a678u;

    // 0x10a678: 0x8f8f8284  lw          $t7, -0x7D7C($gp)
    ctx->pc = 0x10a678u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935172)));
    // 0x10a67c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x10A67Cu;
    {
        const bool branch_taken_0x10a67c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A67Cu;
        // 0x10a680: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a67c) {
            ctx->pc = 0x10A690u;
            goto label_10a690;
        }
    }
    ctx->pc = 0x10A684u;
    // 0x10a684: 0x8def003c  lw          $t7, 0x3C($t7)
    ctx->pc = 0x10a684u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
    // 0x10a688: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10A688u;
    {
        const bool branch_taken_0x10a688 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x10a688) {
            ctx->pc = 0x10A68Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10A688u;
            // 0x10a68c: 0x91e20150  lbu         $v0, 0x150($t7) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10A690u;
            goto label_10a690;
        }
    }
    ctx->pc = 0x10A690u;
label_10a690:
    // 0x10a690: 0x3e00008  jr          $ra
    ctx->pc = 0x10A690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A698u;
}
