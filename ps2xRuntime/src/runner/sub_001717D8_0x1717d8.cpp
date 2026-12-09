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

// Function: sub_001717D8
// Address: 0x1717d8 - 0x171800
void sub_001717D8_0x1717d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001717D8_0x1717d8");
#endif

    switch (ctx->pc) {
        case 0x1717d8u: goto label_1717d8;
        case 0x1717dcu: goto label_1717dc;
        case 0x1717e0u: goto label_1717e0;
        case 0x1717e4u: goto label_1717e4;
        case 0x1717e8u: goto label_1717e8;
        case 0x1717ecu: goto label_1717ec;
        case 0x1717f0u: goto label_1717f0;
        case 0x1717f4u: goto label_1717f4;
        case 0x1717f8u: goto label_1717f8;
        case 0x1717fcu: goto label_1717fc;
        default: break;
    }

    ctx->pc = 0x1717d8u;

label_1717d8:
    // 0x1717d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1717d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1717dc:
    // 0x1717dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1717dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1717e0:
    // 0x1717e0: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x1717e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1717e4:
    // 0x1717e4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1717e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1717e8:
    // 0x1717e8: 0x8dcf00c8  lw          $t7, 0xC8($t6)
    ctx->pc = 0x1717e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 200)));
label_1717ec:
    // 0x1717ec: 0x1e0f809  jalr        $t7
label_1717f0:
    if (ctx->pc == 0x1717F0u) {
        ctx->pc = 0x1717F4u;
        goto label_1717f4;
    }
    ctx->pc = 0x1717ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1717F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1717ECu, 0x1717F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1717F4u;
label_1717f4:
    // 0x1717f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1717f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1717f8:
    // 0x1717f8: 0x3e00008  jr          $ra
label_1717fc:
    if (ctx->pc == 0x1717FCu) {
        ctx->pc = 0x1717FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1717F8u;
        // 0x1717fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171800u;
        goto label_fallthrough_0x1717f8;
    }
    ctx->pc = 0x1717F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1717FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1717F8u;
        // 0x1717fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1717F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1717f8:
    ctx->pc = 0x171800u;
}
