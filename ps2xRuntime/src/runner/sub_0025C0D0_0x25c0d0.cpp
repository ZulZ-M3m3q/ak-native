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

// Function: sub_0025C0D0
// Address: 0x25c0d0 - 0x25c0f8
void sub_0025C0D0_0x25c0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C0D0_0x25c0d0");
#endif

    switch (ctx->pc) {
        case 0x25c0d0u: goto label_25c0d0;
        case 0x25c0d4u: goto label_25c0d4;
        case 0x25c0d8u: goto label_25c0d8;
        case 0x25c0dcu: goto label_25c0dc;
        case 0x25c0e0u: goto label_25c0e0;
        case 0x25c0e4u: goto label_25c0e4;
        case 0x25c0e8u: goto label_25c0e8;
        case 0x25c0ecu: goto label_25c0ec;
        case 0x25c0f0u: goto label_25c0f0;
        case 0x25c0f4u: goto label_25c0f4;
        default: break;
    }

    ctx->pc = 0x25c0d0u;

label_25c0d0:
    // 0x25c0d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25c0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_25c0d4:
    // 0x25c0d4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25c0d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25c0d8:
    // 0x25c0d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25c0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_25c0dc:
    // 0x25c0dc: 0x8dcd0010  lw          $t5, 0x10($t6)
    ctx->pc = 0x25c0dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_25c0e0:
    // 0x25c0e0: 0x1a0f809  jalr        $t5
label_25c0e4:
    if (ctx->pc == 0x25C0E4u) {
        ctx->pc = 0x25C0E8u;
        goto label_25c0e8;
    }
    ctx->pc = 0x25C0E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x25C0E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C0E0u, 0x25C0E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25C0E8u;
label_25c0e8:
    // 0x25c0e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25c0e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25c0ec:
    // 0x25c0ec: 0x3e00008  jr          $ra
label_25c0f0:
    if (ctx->pc == 0x25C0F0u) {
        ctx->pc = 0x25C0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C0ECu;
        // 0x25c0f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C0F4u;
        goto label_25c0f4;
    }
    ctx->pc = 0x25C0ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C0ECu;
        // 0x25c0f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C0ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C0F4u;
label_25c0f4:
    // 0x25c0f4: 0x0  nop
    ctx->pc = 0x25c0f4u;
    // NOP
    ctx->pc = 0x25c0f8u;
}
