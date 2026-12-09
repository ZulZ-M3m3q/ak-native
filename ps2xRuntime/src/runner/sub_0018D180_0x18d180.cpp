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

// Function: sub_0018D180
// Address: 0x18d180 - 0x18d1a8
void sub_0018D180_0x18d180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D180_0x18d180");
#endif

    switch (ctx->pc) {
        case 0x18d19cu: goto label_18d19c;
        default: break;
    }

    ctx->pc = 0x18d180u;

    // 0x18d180: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18d180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18d184: 0x8f8f9c20  lw          $t7, -0x63E0($gp)
    ctx->pc = 0x18d184u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941728)));
    // 0x18d188: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18d188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18d18c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x18D18Cu;
    {
        const bool branch_taken_0x18d18c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D18Cu;
        // 0x18d190: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d18c) {
            ctx->pc = 0x18D19Cu;
            goto label_18d19c;
        }
    }
    ctx->pc = 0x18D194u;
    // 0x18d194: 0x807137f  j           func_1C4DFC
    ctx->pc = 0x18D194u;
    ctx->pc = 0x18D198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D194u;
    // 0x18d198: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4DFCu;
    sub_001C4DFC_0x1c4dfc(rdram, ctx, runtime); return;
    ctx->pc = 0x18D19Cu;
label_18d19c:
    // 0x18d19c: 0x3e00008  jr          $ra
    ctx->pc = 0x18D19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D19Cu;
        // 0x18d1a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D1A4u;
    // 0x18d1a4: 0x0  nop
    ctx->pc = 0x18d1a4u;
    // NOP
    ctx->pc = 0x18d1a8u;
}
