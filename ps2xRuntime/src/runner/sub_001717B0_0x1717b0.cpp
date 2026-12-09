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

// Function: sub_001717B0
// Address: 0x1717b0 - 0x1717d8
void sub_001717B0_0x1717b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001717B0_0x1717b0");
#endif

    switch (ctx->pc) {
        case 0x1717b0u: goto label_1717b0;
        case 0x1717b4u: goto label_1717b4;
        case 0x1717b8u: goto label_1717b8;
        case 0x1717bcu: goto label_1717bc;
        case 0x1717c0u: goto label_1717c0;
        case 0x1717c4u: goto label_1717c4;
        case 0x1717c8u: goto label_1717c8;
        case 0x1717ccu: goto label_1717cc;
        case 0x1717d0u: goto label_1717d0;
        case 0x1717d4u: goto label_1717d4;
        default: break;
    }

    ctx->pc = 0x1717b0u;

label_1717b0:
    // 0x1717b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1717b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1717b4:
    // 0x1717b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1717b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1717b8:
    // 0x1717b8: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x1717b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1717bc:
    // 0x1717bc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1717bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1717c0:
    // 0x1717c0: 0x8dcf00c4  lw          $t7, 0xC4($t6)
    ctx->pc = 0x1717c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 196)));
label_1717c4:
    // 0x1717c4: 0x1e0f809  jalr        $t7
label_1717c8:
    if (ctx->pc == 0x1717C8u) {
        ctx->pc = 0x1717CCu;
        goto label_1717cc;
    }
    ctx->pc = 0x1717C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1717CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1717C4u, 0x1717CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1717CCu;
label_1717cc:
    // 0x1717cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1717ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1717d0:
    // 0x1717d0: 0x3e00008  jr          $ra
label_1717d4:
    if (ctx->pc == 0x1717D4u) {
        ctx->pc = 0x1717D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1717D0u;
        // 0x1717d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1717D8u;
        goto label_fallthrough_0x1717d0;
    }
    ctx->pc = 0x1717D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1717D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1717D0u;
        // 0x1717d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1717D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1717d0:
    ctx->pc = 0x1717D8u;
}
