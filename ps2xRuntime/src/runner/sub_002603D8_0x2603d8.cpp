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

// Function: sub_002603D8
// Address: 0x2603d8 - 0x260400
void sub_002603D8_0x2603d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002603D8_0x2603d8");
#endif

    switch (ctx->pc) {
        case 0x2603d8u: goto label_2603d8;
        case 0x2603dcu: goto label_2603dc;
        case 0x2603e0u: goto label_2603e0;
        case 0x2603e4u: goto label_2603e4;
        case 0x2603e8u: goto label_2603e8;
        case 0x2603ecu: goto label_2603ec;
        case 0x2603f0u: goto label_2603f0;
        case 0x2603f4u: goto label_2603f4;
        case 0x2603f8u: goto label_2603f8;
        case 0x2603fcu: goto label_2603fc;
        default: break;
    }

    ctx->pc = 0x2603d8u;

label_2603d8:
    // 0x2603d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2603d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2603dc:
    // 0x2603dc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2603dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2603e0:
    // 0x2603e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2603e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2603e4:
    // 0x2603e4: 0x8dc20030  lw          $v0, 0x30($t6)
    ctx->pc = 0x2603e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
label_2603e8:
    // 0x2603e8: 0x40f809  jalr        $v0
label_2603ec:
    if (ctx->pc == 0x2603ECu) {
        ctx->pc = 0x2603F0u;
        goto label_2603f0;
    }
    ctx->pc = 0x2603E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2603F0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2603E8u, 0x2603F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2603F0u;
label_2603f0:
    // 0x2603f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2603f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2603f4:
    // 0x2603f4: 0x3e00008  jr          $ra
label_2603f8:
    if (ctx->pc == 0x2603F8u) {
        ctx->pc = 0x2603F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2603F4u;
        // 0x2603f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2603FCu;
        goto label_2603fc;
    }
    ctx->pc = 0x2603F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2603F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2603F4u;
        // 0x2603f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2603F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2603FCu;
label_2603fc:
    // 0x2603fc: 0x0  nop
    ctx->pc = 0x2603fcu;
    // NOP
    ctx->pc = 0x260400u;
}
