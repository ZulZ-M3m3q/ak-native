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

// Function: sub_001714E8
// Address: 0x1714e8 - 0x171510
void sub_001714E8_0x1714e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001714E8_0x1714e8");
#endif

    switch (ctx->pc) {
        case 0x1714e8u: goto label_1714e8;
        case 0x1714ecu: goto label_1714ec;
        case 0x1714f0u: goto label_1714f0;
        case 0x1714f4u: goto label_1714f4;
        case 0x1714f8u: goto label_1714f8;
        case 0x1714fcu: goto label_1714fc;
        case 0x171500u: goto label_171500;
        case 0x171504u: goto label_171504;
        case 0x171508u: goto label_171508;
        case 0x17150cu: goto label_17150c;
        default: break;
    }

    ctx->pc = 0x1714e8u;

label_1714e8:
    // 0x1714e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1714e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1714ec:
    // 0x1714ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1714ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1714f0:
    // 0x1714f0: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x1714f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1714f4:
    // 0x1714f4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1714f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1714f8:
    // 0x1714f8: 0x8dcf0090  lw          $t7, 0x90($t6)
    ctx->pc = 0x1714f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 144)));
label_1714fc:
    // 0x1714fc: 0x1e0f809  jalr        $t7
label_171500:
    if (ctx->pc == 0x171500u) {
        ctx->pc = 0x171504u;
        goto label_171504;
    }
    ctx->pc = 0x1714FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x171504u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1714FCu, 0x171504u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171504u;
label_171504:
    // 0x171504: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171508:
    // 0x171508: 0x3e00008  jr          $ra
label_17150c:
    if (ctx->pc == 0x17150Cu) {
        ctx->pc = 0x17150Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171508u;
        // 0x17150c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171510u;
        goto label_fallthrough_0x171508;
    }
    ctx->pc = 0x171508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17150Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171508u;
        // 0x17150c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171508:
    ctx->pc = 0x171510u;
}
