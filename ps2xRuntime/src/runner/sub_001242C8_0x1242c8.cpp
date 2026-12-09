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

// Function: sub_001242C8
// Address: 0x1242c8 - 0x1242e8
void sub_001242C8_0x1242c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001242C8_0x1242c8");
#endif

    ctx->pc = 0x1242c8u;

    // 0x1242c8: 0x8f8f86b8  lw          $t7, -0x7948($gp)
    ctx->pc = 0x1242c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936248)));
    // 0x1242cc: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1242CCu;
    {
        const bool branch_taken_0x1242cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1242D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1242CCu;
        // 0x1242d0: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1242cc) {
            ctx->pc = 0x1242DCu;
            goto label_1242dc;
        }
    }
    ctx->pc = 0x1242D4u;
    // 0x1242d4: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x1242d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x1242d8: 0x8dee018c  lw          $t6, 0x18C($t7)
    ctx->pc = 0x1242d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 396)));
label_1242dc:
    // 0x1242dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1242DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1242E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1242DCu;
        // 0x1242e0: 0xacae0000  sw          $t6, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1242DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1242E4u;
    // 0x1242e4: 0x0  nop
    ctx->pc = 0x1242e4u;
    // NOP
    ctx->pc = 0x1242e8u;
}
