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

// Function: sub_00123FF8
// Address: 0x123ff8 - 0x124018
void sub_00123FF8_0x123ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123FF8_0x123ff8");
#endif

    ctx->pc = 0x123ff8u;

    // 0x123ff8: 0x8f8f86b8  lw          $t7, -0x7948($gp)
    ctx->pc = 0x123ff8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936248)));
    // 0x123ffc: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x123FFCu;
    {
        const bool branch_taken_0x123ffc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x124000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123FFCu;
        // 0x124000: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123ffc) {
            ctx->pc = 0x12400Cu;
            goto label_12400c;
        }
    }
    ctx->pc = 0x124004u;
    // 0x124004: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x124004u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x124008: 0x91ee00cd  lbu         $t6, 0xCD($t7)
    ctx->pc = 0x124008u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 205)));
label_12400c:
    // 0x12400c: 0x3e00008  jr          $ra
    ctx->pc = 0x12400Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12400Cu;
        // 0x124010: 0xacae0000  sw          $t6, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12400Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124014u;
    // 0x124014: 0x0  nop
    ctx->pc = 0x124014u;
    // NOP
    ctx->pc = 0x124018u;
}
