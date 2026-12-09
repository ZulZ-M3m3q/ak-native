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

// Function: sub_001308D8
// Address: 0x1308d8 - 0x130908
void sub_001308D8_0x1308d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001308D8_0x1308d8");
#endif

    switch (ctx->pc) {
        case 0x1308d8u: goto label_1308d8;
        case 0x1308dcu: goto label_1308dc;
        case 0x1308e0u: goto label_1308e0;
        case 0x1308e4u: goto label_1308e4;
        case 0x1308e8u: goto label_1308e8;
        case 0x1308ecu: goto label_1308ec;
        case 0x1308f0u: goto label_1308f0;
        case 0x1308f4u: goto label_1308f4;
        case 0x1308f8u: goto label_1308f8;
        case 0x1308fcu: goto label_1308fc;
        case 0x130900u: goto label_130900;
        case 0x130904u: goto label_130904;
        default: break;
    }

    ctx->pc = 0x1308d8u;

label_1308d8:
    // 0x1308d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1308d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1308dc:
    // 0x1308dc: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x1308dcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
label_1308e0:
    // 0x1308e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1308e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1308e4:
    // 0x1308e4: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x1308e4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1308e8:
    // 0x1308e8: 0x25ce3290  addiu       $t6, $t6, 0x3290
    ctx->pc = 0x1308e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12944));
label_1308ec:
    // 0x1308ec: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1308ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1308f0:
    // 0x1308f0: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1308f0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1308f4:
    // 0x1308f4: 0x1a0f809  jalr        $t5
label_1308f8:
    if (ctx->pc == 0x1308F8u) {
        ctx->pc = 0x1308FCu;
        goto label_1308fc;
    }
    ctx->pc = 0x1308F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x1308FCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1308F4u, 0x1308FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1308FCu;
label_1308fc:
    // 0x1308fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1308fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_130900:
    // 0x130900: 0x3e00008  jr          $ra
label_130904:
    if (ctx->pc == 0x130904u) {
        ctx->pc = 0x130904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130900u;
        // 0x130904: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x130908u;
        goto label_fallthrough_0x130900;
    }
    ctx->pc = 0x130900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x130904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130900u;
        // 0x130904: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x130900:
    ctx->pc = 0x130908u;
}
