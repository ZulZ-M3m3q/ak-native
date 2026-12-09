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

// Function: sub_0012E1D8
// Address: 0x12e1d8 - 0x12e208
void sub_0012E1D8_0x12e1d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E1D8_0x12e1d8");
#endif

    switch (ctx->pc) {
        case 0x12e1d8u: goto label_12e1d8;
        case 0x12e1dcu: goto label_12e1dc;
        case 0x12e1e0u: goto label_12e1e0;
        case 0x12e1e4u: goto label_12e1e4;
        case 0x12e1e8u: goto label_12e1e8;
        case 0x12e1ecu: goto label_12e1ec;
        case 0x12e1f0u: goto label_12e1f0;
        case 0x12e1f4u: goto label_12e1f4;
        case 0x12e1f8u: goto label_12e1f8;
        case 0x12e1fcu: goto label_12e1fc;
        case 0x12e200u: goto label_12e200;
        case 0x12e204u: goto label_12e204;
        default: break;
    }

    ctx->pc = 0x12e1d8u;

label_12e1d8:
    // 0x12e1d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12e1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_12e1dc:
    // 0x12e1dc: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x12e1dcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
label_12e1e0:
    // 0x12e1e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12e1e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_12e1e4:
    // 0x12e1e4: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x12e1e4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_12e1e8:
    // 0x12e1e8: 0x25ce30e0  addiu       $t6, $t6, 0x30E0
    ctx->pc = 0x12e1e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12512));
label_12e1ec:
    // 0x12e1ec: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x12e1ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_12e1f0:
    // 0x12e1f0: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x12e1f0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_12e1f4:
    // 0x12e1f4: 0x1a0f809  jalr        $t5
label_12e1f8:
    if (ctx->pc == 0x12E1F8u) {
        ctx->pc = 0x12E1FCu;
        goto label_12e1fc;
    }
    ctx->pc = 0x12E1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x12E1FCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E1F4u, 0x12E1FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12E1FCu;
label_12e1fc:
    // 0x12e1fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12e1fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12e200:
    // 0x12e200: 0x3e00008  jr          $ra
label_12e204:
    if (ctx->pc == 0x12E204u) {
        ctx->pc = 0x12E204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E200u;
        // 0x12e204: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12E208u;
        goto label_fallthrough_0x12e200;
    }
    ctx->pc = 0x12E200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12E204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E200u;
        // 0x12e204: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x12e200:
    ctx->pc = 0x12E208u;
}
