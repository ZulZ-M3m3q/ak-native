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

// Function: sub_00225DC8
// Address: 0x225dc8 - 0x225df8
void sub_00225DC8_0x225dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225DC8_0x225dc8");
#endif

    switch (ctx->pc) {
        case 0x225dd4u: goto label_225dd4;
        default: break;
    }

    ctx->pc = 0x225dc8u;

    // 0x225dc8: 0x10a60009  beq         $a1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x225DC8u;
    {
        const bool branch_taken_0x225dc8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x225dc8) {
            ctx->pc = 0x225DF0u;
            goto label_225df0;
        }
    }
    ctx->pc = 0x225DD0u;
    // 0x225dd0: 0x24a50028  addiu       $a1, $a1, 0x28
    ctx->pc = 0x225dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
label_225dd4:
    // 0x225dd4: 0x0  nop
    ctx->pc = 0x225dd4u;
    // NOP
    // 0x225dd8: 0x0  nop
    ctx->pc = 0x225dd8u;
    // NOP
    // 0x225ddc: 0x0  nop
    ctx->pc = 0x225ddcu;
    // NOP
    // 0x225de0: 0x0  nop
    ctx->pc = 0x225de0u;
    // NOP
    // 0x225de4: 0x0  nop
    ctx->pc = 0x225de4u;
    // NOP
    // 0x225de8: 0x54a6fffa  bnel        $a1, $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x225DE8u;
    {
        const bool branch_taken_0x225de8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x225de8) {
            ctx->pc = 0x225DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225DE8u;
            // 0x225dec: 0x24a50028  addiu       $a1, $a1, 0x28 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225DD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225dd4;
        }
    }
    ctx->pc = 0x225DF0u;
label_225df0:
    // 0x225df0: 0x3e00008  jr          $ra
    ctx->pc = 0x225DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225DF8u;
}
