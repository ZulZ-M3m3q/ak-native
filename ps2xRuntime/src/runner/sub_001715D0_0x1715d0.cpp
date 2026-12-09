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

// Function: sub_001715D0
// Address: 0x1715d0 - 0x1715f8
void sub_001715D0_0x1715d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001715D0_0x1715d0");
#endif

    switch (ctx->pc) {
        case 0x1715d0u: goto label_1715d0;
        case 0x1715d4u: goto label_1715d4;
        case 0x1715d8u: goto label_1715d8;
        case 0x1715dcu: goto label_1715dc;
        case 0x1715e0u: goto label_1715e0;
        case 0x1715e4u: goto label_1715e4;
        case 0x1715e8u: goto label_1715e8;
        case 0x1715ecu: goto label_1715ec;
        case 0x1715f0u: goto label_1715f0;
        case 0x1715f4u: goto label_1715f4;
        default: break;
    }

    ctx->pc = 0x1715d0u;

label_1715d0:
    // 0x1715d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1715d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1715d4:
    // 0x1715d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1715d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1715d8:
    // 0x1715d8: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x1715d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1715dc:
    // 0x1715dc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1715dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1715e0:
    // 0x1715e0: 0x8dcf00e0  lw          $t7, 0xE0($t6)
    ctx->pc = 0x1715e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 224)));
label_1715e4:
    // 0x1715e4: 0x1e0f809  jalr        $t7
label_1715e8:
    if (ctx->pc == 0x1715E8u) {
        ctx->pc = 0x1715ECu;
        goto label_1715ec;
    }
    ctx->pc = 0x1715E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1715ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1715E4u, 0x1715ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1715ECu;
label_1715ec:
    // 0x1715ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1715ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1715f0:
    // 0x1715f0: 0x3e00008  jr          $ra
label_1715f4:
    if (ctx->pc == 0x1715F4u) {
        ctx->pc = 0x1715F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1715F0u;
        // 0x1715f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1715F8u;
        goto label_fallthrough_0x1715f0;
    }
    ctx->pc = 0x1715F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1715F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1715F0u;
        // 0x1715f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1715F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1715f0:
    ctx->pc = 0x1715F8u;
}
