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

// Function: sub_00153B18
// Address: 0x153b18 - 0x153b40
void sub_00153B18_0x153b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153B18_0x153b18");
#endif

    switch (ctx->pc) {
        case 0x153b38u: goto label_153b38;
        default: break;
    }

    ctx->pc = 0x153b18u;

    // 0x153b18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x153b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x153b1c: 0x240e0005  addiu       $t6, $zero, 0x5
    ctx->pc = 0x153b1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x153b20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x153b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x153b24: 0x8c8d0030  lw          $t5, 0x30($a0)
    ctx->pc = 0x153b24u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x153b28: 0x11ae0003  beq         $t5, $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x153B28u;
    {
        const bool branch_taken_0x153b28 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x153B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153B28u;
        // 0x153b2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153b28) {
            ctx->pc = 0x153B38u;
            goto label_153b38;
        }
    }
    ctx->pc = 0x153B30u;
    // 0x153b30: 0x8054c98  j           func_153260
    ctx->pc = 0x153B30u;
    ctx->pc = 0x153B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153B30u;
    // 0x153b34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153260u;
    sub_00153260_0x153260(rdram, ctx, runtime); return;
    ctx->pc = 0x153B38u;
label_153b38:
    // 0x153b38: 0x3e00008  jr          $ra
    ctx->pc = 0x153B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153B38u;
        // 0x153b3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153B40u;
}
