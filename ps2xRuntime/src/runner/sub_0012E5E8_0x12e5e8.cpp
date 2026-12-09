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

// Function: sub_0012E5E8
// Address: 0x12e5e8 - 0x12e618
void sub_0012E5E8_0x12e5e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E5E8_0x12e5e8");
#endif

    switch (ctx->pc) {
        case 0x12e5e8u: goto label_12e5e8;
        case 0x12e5ecu: goto label_12e5ec;
        case 0x12e5f0u: goto label_12e5f0;
        case 0x12e5f4u: goto label_12e5f4;
        case 0x12e5f8u: goto label_12e5f8;
        case 0x12e5fcu: goto label_12e5fc;
        case 0x12e600u: goto label_12e600;
        case 0x12e604u: goto label_12e604;
        case 0x12e608u: goto label_12e608;
        case 0x12e60cu: goto label_12e60c;
        case 0x12e610u: goto label_12e610;
        case 0x12e614u: goto label_12e614;
        default: break;
    }

    ctx->pc = 0x12e5e8u;

label_12e5e8:
    // 0x12e5e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12e5e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_12e5ec:
    // 0x12e5ec: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x12e5ecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
label_12e5f0:
    // 0x12e5f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12e5f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_12e5f4:
    // 0x12e5f4: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x12e5f4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_12e5f8:
    // 0x12e5f8: 0x25ce3108  addiu       $t6, $t6, 0x3108
    ctx->pc = 0x12e5f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12552));
label_12e5fc:
    // 0x12e5fc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x12e5fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_12e600:
    // 0x12e600: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x12e600u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_12e604:
    // 0x12e604: 0x1a0f809  jalr        $t5
label_12e608:
    if (ctx->pc == 0x12E608u) {
        ctx->pc = 0x12E60Cu;
        goto label_12e60c;
    }
    ctx->pc = 0x12E604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x12E60Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E604u, 0x12E60Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12E60Cu;
label_12e60c:
    // 0x12e60c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12e60cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12e610:
    // 0x12e610: 0x3e00008  jr          $ra
label_12e614:
    if (ctx->pc == 0x12E614u) {
        ctx->pc = 0x12E614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E610u;
        // 0x12e614: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12E618u;
        goto label_fallthrough_0x12e610;
    }
    ctx->pc = 0x12E610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12E614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E610u;
        // 0x12e614: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x12e610:
    ctx->pc = 0x12E618u;
}
