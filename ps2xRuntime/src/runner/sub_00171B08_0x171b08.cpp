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

// Function: sub_00171B08
// Address: 0x171b08 - 0x171b30
void sub_00171B08_0x171b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171B08_0x171b08");
#endif

    switch (ctx->pc) {
        case 0x171b08u: goto label_171b08;
        case 0x171b0cu: goto label_171b0c;
        case 0x171b10u: goto label_171b10;
        case 0x171b14u: goto label_171b14;
        case 0x171b18u: goto label_171b18;
        case 0x171b1cu: goto label_171b1c;
        case 0x171b20u: goto label_171b20;
        case 0x171b24u: goto label_171b24;
        case 0x171b28u: goto label_171b28;
        case 0x171b2cu: goto label_171b2c;
        default: break;
    }

    ctx->pc = 0x171b08u;

label_171b08:
    // 0x171b08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171b0c:
    // 0x171b0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x171b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_171b10:
    // 0x171b10: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x171b10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_171b14:
    // 0x171b14: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x171b14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171b18:
    // 0x171b18: 0x8dcf00b0  lw          $t7, 0xB0($t6)
    ctx->pc = 0x171b18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 176)));
label_171b1c:
    // 0x171b1c: 0x1e0f809  jalr        $t7
label_171b20:
    if (ctx->pc == 0x171B20u) {
        ctx->pc = 0x171B24u;
        goto label_171b24;
    }
    ctx->pc = 0x171B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x171B24u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171B1Cu, 0x171B24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171B24u;
label_171b24:
    // 0x171b24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171b28:
    // 0x171b28: 0x3e00008  jr          $ra
label_171b2c:
    if (ctx->pc == 0x171B2Cu) {
        ctx->pc = 0x171B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B28u;
        // 0x171b2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171B30u;
        goto label_fallthrough_0x171b28;
    }
    ctx->pc = 0x171B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B28u;
        // 0x171b2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171b28:
    ctx->pc = 0x171B30u;
}
