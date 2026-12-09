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

// Function: sub_0023C090
// Address: 0x23c090 - 0x23c0c0
void sub_0023C090_0x23c090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C090_0x23c090");
#endif

    switch (ctx->pc) {
        case 0x23c09cu: goto label_23c09c;
        default: break;
    }

    ctx->pc = 0x23c090u;

    // 0x23c090: 0x10a60009  beq         $a1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x23C090u;
    {
        const bool branch_taken_0x23c090 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x23c090) {
            ctx->pc = 0x23C0B8u;
            goto label_23c0b8;
        }
    }
    ctx->pc = 0x23C098u;
    // 0x23c098: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x23c098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_23c09c:
    // 0x23c09c: 0x0  nop
    ctx->pc = 0x23c09cu;
    // NOP
    // 0x23c0a0: 0x0  nop
    ctx->pc = 0x23c0a0u;
    // NOP
    // 0x23c0a4: 0x0  nop
    ctx->pc = 0x23c0a4u;
    // NOP
    // 0x23c0a8: 0x0  nop
    ctx->pc = 0x23c0a8u;
    // NOP
    // 0x23c0ac: 0x0  nop
    ctx->pc = 0x23c0acu;
    // NOP
    // 0x23c0b0: 0x54a6fffa  bnel        $a1, $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23C0B0u;
    {
        const bool branch_taken_0x23c0b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x23c0b0) {
            ctx->pc = 0x23C0B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C0B0u;
            // 0x23c0b4: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C09Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c09c;
        }
    }
    ctx->pc = 0x23C0B8u;
label_23c0b8:
    // 0x23c0b8: 0x3e00008  jr          $ra
    ctx->pc = 0x23C0B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C0B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C0C0u;
}
