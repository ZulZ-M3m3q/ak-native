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

// Function: sub_0012E900
// Address: 0x12e900 - 0x12e930
void sub_0012E900_0x12e900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E900_0x12e900");
#endif

    switch (ctx->pc) {
        case 0x12e900u: goto label_12e900;
        case 0x12e904u: goto label_12e904;
        case 0x12e908u: goto label_12e908;
        case 0x12e90cu: goto label_12e90c;
        case 0x12e910u: goto label_12e910;
        case 0x12e914u: goto label_12e914;
        case 0x12e918u: goto label_12e918;
        case 0x12e91cu: goto label_12e91c;
        case 0x12e920u: goto label_12e920;
        case 0x12e924u: goto label_12e924;
        case 0x12e928u: goto label_12e928;
        case 0x12e92cu: goto label_12e92c;
        default: break;
    }

    ctx->pc = 0x12e900u;

label_12e900:
    // 0x12e900: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12e900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_12e904:
    // 0x12e904: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x12e904u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
label_12e908:
    // 0x12e908: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12e908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_12e90c:
    // 0x12e90c: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x12e90cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_12e910:
    // 0x12e910: 0x25ce3118  addiu       $t6, $t6, 0x3118
    ctx->pc = 0x12e910u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12568));
label_12e914:
    // 0x12e914: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x12e914u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_12e918:
    // 0x12e918: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x12e918u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_12e91c:
    // 0x12e91c: 0x1a0f809  jalr        $t5
label_12e920:
    if (ctx->pc == 0x12E920u) {
        ctx->pc = 0x12E924u;
        goto label_12e924;
    }
    ctx->pc = 0x12E91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x12E924u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E91Cu, 0x12E924u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12E924u;
label_12e924:
    // 0x12e924: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12e924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12e928:
    // 0x12e928: 0x3e00008  jr          $ra
label_12e92c:
    if (ctx->pc == 0x12E92Cu) {
        ctx->pc = 0x12E92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E928u;
        // 0x12e92c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12E930u;
        goto label_fallthrough_0x12e928;
    }
    ctx->pc = 0x12E928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12E92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E928u;
        // 0x12e92c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x12e928:
    ctx->pc = 0x12E930u;
}
