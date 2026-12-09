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

// Function: sub_00170FB0
// Address: 0x170fb0 - 0x170fd8
void sub_00170FB0_0x170fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170FB0_0x170fb0");
#endif

    switch (ctx->pc) {
        case 0x170fb0u: goto label_170fb0;
        case 0x170fb4u: goto label_170fb4;
        case 0x170fb8u: goto label_170fb8;
        case 0x170fbcu: goto label_170fbc;
        case 0x170fc0u: goto label_170fc0;
        case 0x170fc4u: goto label_170fc4;
        case 0x170fc8u: goto label_170fc8;
        case 0x170fccu: goto label_170fcc;
        case 0x170fd0u: goto label_170fd0;
        case 0x170fd4u: goto label_170fd4;
        default: break;
    }

    ctx->pc = 0x170fb0u;

label_170fb0:
    // 0x170fb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_170fb4:
    // 0x170fb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x170fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_170fb8:
    // 0x170fb8: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x170fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_170fbc:
    // 0x170fbc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x170fbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_170fc0:
    // 0x170fc0: 0x8dcf0124  lw          $t7, 0x124($t6)
    ctx->pc = 0x170fc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 292)));
label_170fc4:
    // 0x170fc4: 0x1e0f809  jalr        $t7
label_170fc8:
    if (ctx->pc == 0x170FC8u) {
        ctx->pc = 0x170FCCu;
        goto label_170fcc;
    }
    ctx->pc = 0x170FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x170FCCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170FC4u, 0x170FCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170FCCu;
label_170fcc:
    // 0x170fcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_170fd0:
    // 0x170fd0: 0x3e00008  jr          $ra
label_170fd4:
    if (ctx->pc == 0x170FD4u) {
        ctx->pc = 0x170FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170FD0u;
        // 0x170fd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170FD8u;
        goto label_fallthrough_0x170fd0;
    }
    ctx->pc = 0x170FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170FD0u;
        // 0x170fd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x170fd0:
    ctx->pc = 0x170FD8u;
}
