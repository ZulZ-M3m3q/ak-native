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

// Function: sub_001311D0
// Address: 0x1311d0 - 0x131200
void sub_001311D0_0x1311d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001311D0_0x1311d0");
#endif

    switch (ctx->pc) {
        case 0x1311d0u: goto label_1311d0;
        case 0x1311d4u: goto label_1311d4;
        case 0x1311d8u: goto label_1311d8;
        case 0x1311dcu: goto label_1311dc;
        case 0x1311e0u: goto label_1311e0;
        case 0x1311e4u: goto label_1311e4;
        case 0x1311e8u: goto label_1311e8;
        case 0x1311ecu: goto label_1311ec;
        case 0x1311f0u: goto label_1311f0;
        case 0x1311f4u: goto label_1311f4;
        case 0x1311f8u: goto label_1311f8;
        case 0x1311fcu: goto label_1311fc;
        default: break;
    }

    ctx->pc = 0x1311d0u;

label_1311d0:
    // 0x1311d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1311d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1311d4:
    // 0x1311d4: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x1311d4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
label_1311d8:
    // 0x1311d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1311d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1311dc:
    // 0x1311dc: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x1311dcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1311e0:
    // 0x1311e0: 0x25ce32e0  addiu       $t6, $t6, 0x32E0
    ctx->pc = 0x1311e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 13024));
label_1311e4:
    // 0x1311e4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1311e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1311e8:
    // 0x1311e8: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1311e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1311ec:
    // 0x1311ec: 0x1a0f809  jalr        $t5
label_1311f0:
    if (ctx->pc == 0x1311F0u) {
        ctx->pc = 0x1311F4u;
        goto label_1311f4;
    }
    ctx->pc = 0x1311ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x1311F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1311ECu, 0x1311F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1311F4u;
label_1311f4:
    // 0x1311f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1311f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1311f8:
    // 0x1311f8: 0x3e00008  jr          $ra
label_1311fc:
    if (ctx->pc == 0x1311FCu) {
        ctx->pc = 0x1311FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1311F8u;
        // 0x1311fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131200u;
        goto label_fallthrough_0x1311f8;
    }
    ctx->pc = 0x1311F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1311FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1311F8u;
        // 0x1311fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1311F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1311f8:
    ctx->pc = 0x131200u;
}
