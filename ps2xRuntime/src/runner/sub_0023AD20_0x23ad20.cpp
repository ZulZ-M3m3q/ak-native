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

// Function: sub_0023AD20
// Address: 0x23ad20 - 0x23ad48
void sub_0023AD20_0x23ad20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023AD20_0x23ad20");
#endif

    switch (ctx->pc) {
        case 0x23ad3cu: goto label_23ad3c;
        default: break;
    }

    ctx->pc = 0x23ad20u;

    // 0x23ad20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23ad20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23ad24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23ad24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23ad28: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x23AD28u;
    {
        const bool branch_taken_0x23ad28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AD28u;
        // 0x23ad2c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ad28) {
            ctx->pc = 0x23AD3Cu;
            goto label_23ad3c;
        }
    }
    ctx->pc = 0x23AD30u;
    // 0x23ad30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23ad30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ad34: 0x8089c6e  j           func_2271B8
    ctx->pc = 0x23AD34u;
    ctx->pc = 0x23AD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AD34u;
    // 0x23ad38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    sub_002271B8_0x2271b8(rdram, ctx, runtime); return;
    ctx->pc = 0x23AD3Cu;
label_23ad3c:
    // 0x23ad3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23ad3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ad40: 0x3e00008  jr          $ra
    ctx->pc = 0x23AD40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23AD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AD40u;
        // 0x23ad44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AD40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23AD48u;
}
