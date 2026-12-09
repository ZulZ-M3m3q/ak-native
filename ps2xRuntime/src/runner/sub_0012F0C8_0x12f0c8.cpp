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

// Function: sub_0012F0C8
// Address: 0x12f0c8 - 0x12f0f8
void sub_0012F0C8_0x12f0c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F0C8_0x12f0c8");
#endif

    switch (ctx->pc) {
        case 0x12f0c8u: goto label_12f0c8;
        case 0x12f0ccu: goto label_12f0cc;
        case 0x12f0d0u: goto label_12f0d0;
        case 0x12f0d4u: goto label_12f0d4;
        case 0x12f0d8u: goto label_12f0d8;
        case 0x12f0dcu: goto label_12f0dc;
        case 0x12f0e0u: goto label_12f0e0;
        case 0x12f0e4u: goto label_12f0e4;
        case 0x12f0e8u: goto label_12f0e8;
        case 0x12f0ecu: goto label_12f0ec;
        case 0x12f0f0u: goto label_12f0f0;
        case 0x12f0f4u: goto label_12f0f4;
        default: break;
    }

    ctx->pc = 0x12f0c8u;

label_12f0c8:
    // 0x12f0c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12f0c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_12f0cc:
    // 0x12f0cc: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x12f0ccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
label_12f0d0:
    // 0x12f0d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12f0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_12f0d4:
    // 0x12f0d4: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x12f0d4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_12f0d8:
    // 0x12f0d8: 0x25ce3168  addiu       $t6, $t6, 0x3168
    ctx->pc = 0x12f0d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12648));
label_12f0dc:
    // 0x12f0dc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x12f0dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_12f0e0:
    // 0x12f0e0: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x12f0e0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_12f0e4:
    // 0x12f0e4: 0x1a0f809  jalr        $t5
label_12f0e8:
    if (ctx->pc == 0x12F0E8u) {
        ctx->pc = 0x12F0ECu;
        goto label_12f0ec;
    }
    ctx->pc = 0x12F0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x12F0ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F0E4u, 0x12F0ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12F0ECu;
label_12f0ec:
    // 0x12f0ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12f0ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12f0f0:
    // 0x12f0f0: 0x3e00008  jr          $ra
label_12f0f4:
    if (ctx->pc == 0x12F0F4u) {
        ctx->pc = 0x12F0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F0F0u;
        // 0x12f0f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12F0F8u;
        goto label_fallthrough_0x12f0f0;
    }
    ctx->pc = 0x12F0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12F0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F0F0u;
        // 0x12f0f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F0F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x12f0f0:
    ctx->pc = 0x12F0F8u;
}
