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

// Function: sub_00171AB8
// Address: 0x171ab8 - 0x171ae0
void sub_00171AB8_0x171ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171AB8_0x171ab8");
#endif

    switch (ctx->pc) {
        case 0x171ab8u: goto label_171ab8;
        case 0x171abcu: goto label_171abc;
        case 0x171ac0u: goto label_171ac0;
        case 0x171ac4u: goto label_171ac4;
        case 0x171ac8u: goto label_171ac8;
        case 0x171accu: goto label_171acc;
        case 0x171ad0u: goto label_171ad0;
        case 0x171ad4u: goto label_171ad4;
        case 0x171ad8u: goto label_171ad8;
        case 0x171adcu: goto label_171adc;
        default: break;
    }

    ctx->pc = 0x171ab8u;

label_171ab8:
    // 0x171ab8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171abc:
    // 0x171abc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x171abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_171ac0:
    // 0x171ac0: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x171ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_171ac4:
    // 0x171ac4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x171ac4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171ac8:
    // 0x171ac8: 0x8dcf00f4  lw          $t7, 0xF4($t6)
    ctx->pc = 0x171ac8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 244)));
label_171acc:
    // 0x171acc: 0x1e0f809  jalr        $t7
label_171ad0:
    if (ctx->pc == 0x171AD0u) {
        ctx->pc = 0x171AD4u;
        goto label_171ad4;
    }
    ctx->pc = 0x171ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x171AD4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171ACCu, 0x171AD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171AD4u;
label_171ad4:
    // 0x171ad4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171ad8:
    // 0x171ad8: 0x3e00008  jr          $ra
label_171adc:
    if (ctx->pc == 0x171ADCu) {
        ctx->pc = 0x171ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171AD8u;
        // 0x171adc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171AE0u;
        goto label_fallthrough_0x171ad8;
    }
    ctx->pc = 0x171AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171AD8u;
        // 0x171adc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171ad8:
    ctx->pc = 0x171AE0u;
}
