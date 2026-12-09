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

// Function: sub_00170F00
// Address: 0x170f00 - 0x170f28
void sub_00170F00_0x170f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170F00_0x170f00");
#endif

    switch (ctx->pc) {
        case 0x170f00u: goto label_170f00;
        case 0x170f04u: goto label_170f04;
        case 0x170f08u: goto label_170f08;
        case 0x170f0cu: goto label_170f0c;
        case 0x170f10u: goto label_170f10;
        case 0x170f14u: goto label_170f14;
        case 0x170f18u: goto label_170f18;
        case 0x170f1cu: goto label_170f1c;
        case 0x170f20u: goto label_170f20;
        case 0x170f24u: goto label_170f24;
        default: break;
    }

    ctx->pc = 0x170f00u;

label_170f00:
    // 0x170f00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_170f04:
    // 0x170f04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x170f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_170f08:
    // 0x170f08: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x170f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_170f0c:
    // 0x170f0c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x170f0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_170f10:
    // 0x170f10: 0x8dcf001c  lw          $t7, 0x1C($t6)
    ctx->pc = 0x170f10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
label_170f14:
    // 0x170f14: 0x1e0f809  jalr        $t7
label_170f18:
    if (ctx->pc == 0x170F18u) {
        ctx->pc = 0x170F1Cu;
        goto label_170f1c;
    }
    ctx->pc = 0x170F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x170F1Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170F14u, 0x170F1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170F1Cu;
label_170f1c:
    // 0x170f1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170f1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_170f20:
    // 0x170f20: 0x3e00008  jr          $ra
label_170f24:
    if (ctx->pc == 0x170F24u) {
        ctx->pc = 0x170F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170F20u;
        // 0x170f24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170F28u;
        goto label_fallthrough_0x170f20;
    }
    ctx->pc = 0x170F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170F20u;
        // 0x170f24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x170f20:
    ctx->pc = 0x170F28u;
}
