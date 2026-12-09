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

// Function: sub_00138DC0
// Address: 0x138dc0 - 0x138de8
void sub_00138DC0_0x138dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138DC0_0x138dc0");
#endif

    switch (ctx->pc) {
        case 0x138dc0u: goto label_138dc0;
        case 0x138dc4u: goto label_138dc4;
        case 0x138dc8u: goto label_138dc8;
        case 0x138dccu: goto label_138dcc;
        case 0x138dd0u: goto label_138dd0;
        case 0x138dd4u: goto label_138dd4;
        case 0x138dd8u: goto label_138dd8;
        case 0x138ddcu: goto label_138ddc;
        case 0x138de0u: goto label_138de0;
        case 0x138de4u: goto label_138de4;
        default: break;
    }

    ctx->pc = 0x138dc0u;

label_138dc0:
    // 0x138dc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x138dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_138dc4:
    // 0x138dc4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x138dc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_138dc8:
    // 0x138dc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x138dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_138dcc:
    // 0x138dcc: 0x8dcd002c  lw          $t5, 0x2C($t6)
    ctx->pc = 0x138dccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_138dd0:
    // 0x138dd0: 0x1a0f809  jalr        $t5
label_138dd4:
    if (ctx->pc == 0x138DD4u) {
        ctx->pc = 0x138DD8u;
        goto label_138dd8;
    }
    ctx->pc = 0x138DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x138DD8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138DD0u, 0x138DD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138DD8u;
label_138dd8:
    // 0x138dd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x138dd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_138ddc:
    // 0x138ddc: 0x3e00008  jr          $ra
label_138de0:
    if (ctx->pc == 0x138DE0u) {
        ctx->pc = 0x138DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138DDCu;
        // 0x138de0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138DE4u;
        goto label_138de4;
    }
    ctx->pc = 0x138DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138DDCu;
        // 0x138de0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138DE4u;
label_138de4:
    // 0x138de4: 0x0  nop
    ctx->pc = 0x138de4u;
    // NOP
    ctx->pc = 0x138de8u;
}
