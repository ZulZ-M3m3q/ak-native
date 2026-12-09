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

// Function: sub_00194588
// Address: 0x194588 - 0x1945d0
void sub_00194588_0x194588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00194588_0x194588");
#endif

    switch (ctx->pc) {
        case 0x1945a8u: goto label_1945a8;
        default: break;
    }

    ctx->pc = 0x194588u;

    // 0x194588: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x194588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19458c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19458cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x194590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x194590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194594: 0x80651b0  j           func_1946C0
    ctx->pc = 0x194594u;
    ctx->pc = 0x194598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194594u;
    // 0x194598: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1946C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1946C0u, 0x194594u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x19459Cu;
    // 0x19459c: 0x0  nop
    ctx->pc = 0x19459cu;
    // NOP
    // 0x1945a0: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1945A0u;
    {
        const bool branch_taken_0x1945a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1945A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1945A0u;
        // 0x1945a4: 0x248f0400  addiu       $t7, $a0, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1945a0) {
            ctx->pc = 0x1945C4u;
            goto label_1945c4;
        }
    }
    ctx->pc = 0x1945A8u;
label_1945a8:
    // 0x1945a8: 0x0  nop
    ctx->pc = 0x1945a8u;
    // NOP
    // 0x1945ac: 0x0  nop
    ctx->pc = 0x1945acu;
    // NOP
    // 0x1945b0: 0x0  nop
    ctx->pc = 0x1945b0u;
    // NOP
    // 0x1945b4: 0x0  nop
    ctx->pc = 0x1945b4u;
    // NOP
    // 0x1945b8: 0x0  nop
    ctx->pc = 0x1945b8u;
    // NOP
    // 0x1945bc: 0x148ffffa  bne         $a0, $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1945BCu;
    {
        const bool branch_taken_0x1945bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x1945C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1945BCu;
        // 0x1945c0: 0x25effff8  addiu       $t7, $t7, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1945bc) {
            ctx->pc = 0x1945A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1945a8;
        }
    }
    ctx->pc = 0x1945C4u;
label_1945c4:
    // 0x1945c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1945C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1945C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1945CCu;
    // 0x1945cc: 0x0  nop
    ctx->pc = 0x1945ccu;
    // NOP
    ctx->pc = 0x1945d0u;
}
