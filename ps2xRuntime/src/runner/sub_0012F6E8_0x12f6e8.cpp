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

// Function: sub_0012F6E8
// Address: 0x12f6e8 - 0x12f718
void sub_0012F6E8_0x12f6e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F6E8_0x12f6e8");
#endif

    switch (ctx->pc) {
        case 0x12f6e8u: goto label_12f6e8;
        case 0x12f6ecu: goto label_12f6ec;
        case 0x12f6f0u: goto label_12f6f0;
        case 0x12f6f4u: goto label_12f6f4;
        case 0x12f6f8u: goto label_12f6f8;
        case 0x12f6fcu: goto label_12f6fc;
        case 0x12f700u: goto label_12f700;
        case 0x12f704u: goto label_12f704;
        case 0x12f708u: goto label_12f708;
        case 0x12f70cu: goto label_12f70c;
        case 0x12f710u: goto label_12f710;
        case 0x12f714u: goto label_12f714;
        default: break;
    }

    ctx->pc = 0x12f6e8u;

label_12f6e8:
    // 0x12f6e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12f6e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_12f6ec:
    // 0x12f6ec: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x12f6ecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
label_12f6f0:
    // 0x12f6f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12f6f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_12f6f4:
    // 0x12f6f4: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x12f6f4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_12f6f8:
    // 0x12f6f8: 0x25ce31b8  addiu       $t6, $t6, 0x31B8
    ctx->pc = 0x12f6f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12728));
label_12f6fc:
    // 0x12f6fc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x12f6fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_12f700:
    // 0x12f700: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x12f700u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_12f704:
    // 0x12f704: 0x1a0f809  jalr        $t5
label_12f708:
    if (ctx->pc == 0x12F708u) {
        ctx->pc = 0x12F70Cu;
        goto label_12f70c;
    }
    ctx->pc = 0x12F704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x12F70Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F704u, 0x12F70Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12F70Cu;
label_12f70c:
    // 0x12f70c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12f70cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12f710:
    // 0x12f710: 0x3e00008  jr          $ra
label_12f714:
    if (ctx->pc == 0x12F714u) {
        ctx->pc = 0x12F714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F710u;
        // 0x12f714: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12F718u;
        goto label_fallthrough_0x12f710;
    }
    ctx->pc = 0x12F710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12F714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F710u;
        // 0x12f714: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x12f710:
    ctx->pc = 0x12F718u;
}
