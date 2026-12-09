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

// Function: sub_0012E3E0
// Address: 0x12e3e0 - 0x12e410
void sub_0012E3E0_0x12e3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E3E0_0x12e3e0");
#endif

    switch (ctx->pc) {
        case 0x12e3e0u: goto label_12e3e0;
        case 0x12e3e4u: goto label_12e3e4;
        case 0x12e3e8u: goto label_12e3e8;
        case 0x12e3ecu: goto label_12e3ec;
        case 0x12e3f0u: goto label_12e3f0;
        case 0x12e3f4u: goto label_12e3f4;
        case 0x12e3f8u: goto label_12e3f8;
        case 0x12e3fcu: goto label_12e3fc;
        case 0x12e400u: goto label_12e400;
        case 0x12e404u: goto label_12e404;
        case 0x12e408u: goto label_12e408;
        case 0x12e40cu: goto label_12e40c;
        default: break;
    }

    ctx->pc = 0x12e3e0u;

label_12e3e0:
    // 0x12e3e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12e3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_12e3e4:
    // 0x12e3e4: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x12e3e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
label_12e3e8:
    // 0x12e3e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12e3e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_12e3ec:
    // 0x12e3ec: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x12e3ecu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_12e3f0:
    // 0x12e3f0: 0x25ce30f8  addiu       $t6, $t6, 0x30F8
    ctx->pc = 0x12e3f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12536));
label_12e3f4:
    // 0x12e3f4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x12e3f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_12e3f8:
    // 0x12e3f8: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x12e3f8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_12e3fc:
    // 0x12e3fc: 0x1a0f809  jalr        $t5
label_12e400:
    if (ctx->pc == 0x12E400u) {
        ctx->pc = 0x12E404u;
        goto label_12e404;
    }
    ctx->pc = 0x12E3FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x12E404u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E3FCu, 0x12E404u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12E404u;
label_12e404:
    // 0x12e404: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12e404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12e408:
    // 0x12e408: 0x3e00008  jr          $ra
label_12e40c:
    if (ctx->pc == 0x12E40Cu) {
        ctx->pc = 0x12E40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E408u;
        // 0x12e40c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12E410u;
        goto label_fallthrough_0x12e408;
    }
    ctx->pc = 0x12E408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12E40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E408u;
        // 0x12e40c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x12e408:
    ctx->pc = 0x12E410u;
}
