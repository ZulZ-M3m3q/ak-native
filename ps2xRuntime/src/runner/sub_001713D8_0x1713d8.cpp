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

// Function: sub_001713D8
// Address: 0x1713d8 - 0x171400
void sub_001713D8_0x1713d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001713D8_0x1713d8");
#endif

    switch (ctx->pc) {
        case 0x1713d8u: goto label_1713d8;
        case 0x1713dcu: goto label_1713dc;
        case 0x1713e0u: goto label_1713e0;
        case 0x1713e4u: goto label_1713e4;
        case 0x1713e8u: goto label_1713e8;
        case 0x1713ecu: goto label_1713ec;
        case 0x1713f0u: goto label_1713f0;
        case 0x1713f4u: goto label_1713f4;
        case 0x1713f8u: goto label_1713f8;
        case 0x1713fcu: goto label_1713fc;
        default: break;
    }

    ctx->pc = 0x1713d8u;

label_1713d8:
    // 0x1713d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1713d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1713dc:
    // 0x1713dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1713dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1713e0:
    // 0x1713e0: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x1713e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1713e4:
    // 0x1713e4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1713e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1713e8:
    // 0x1713e8: 0x8dcf00ec  lw          $t7, 0xEC($t6)
    ctx->pc = 0x1713e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 236)));
label_1713ec:
    // 0x1713ec: 0x1e0f809  jalr        $t7
label_1713f0:
    if (ctx->pc == 0x1713F0u) {
        ctx->pc = 0x1713F4u;
        goto label_1713f4;
    }
    ctx->pc = 0x1713ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1713F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1713ECu, 0x1713F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1713F4u;
label_1713f4:
    // 0x1713f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1713f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1713f8:
    // 0x1713f8: 0x3e00008  jr          $ra
label_1713fc:
    if (ctx->pc == 0x1713FCu) {
        ctx->pc = 0x1713FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713F8u;
        // 0x1713fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171400u;
        goto label_fallthrough_0x1713f8;
    }
    ctx->pc = 0x1713F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1713FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713F8u;
        // 0x1713fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1713F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1713f8:
    ctx->pc = 0x171400u;
}
