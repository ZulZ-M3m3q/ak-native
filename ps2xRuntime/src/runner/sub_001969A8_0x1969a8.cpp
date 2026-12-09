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

// Function: sub_001969A8
// Address: 0x1969a8 - 0x1969d8
void sub_001969A8_0x1969a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001969A8_0x1969a8");
#endif

    switch (ctx->pc) {
        case 0x1969a8u: goto label_1969a8;
        case 0x1969acu: goto label_1969ac;
        case 0x1969b0u: goto label_1969b0;
        case 0x1969b4u: goto label_1969b4;
        case 0x1969b8u: goto label_1969b8;
        case 0x1969bcu: goto label_1969bc;
        case 0x1969c0u: goto label_1969c0;
        case 0x1969c4u: goto label_1969c4;
        case 0x1969c8u: goto label_1969c8;
        case 0x1969ccu: goto label_1969cc;
        case 0x1969d0u: goto label_1969d0;
        case 0x1969d4u: goto label_1969d4;
        default: break;
    }

    ctx->pc = 0x1969a8u;

label_1969a8:
    // 0x1969a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1969a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1969ac:
    // 0x1969ac: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1969acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
label_1969b0:
    // 0x1969b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1969b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1969b4:
    // 0x1969b4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1969b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1969b8:
    // 0x1969b8: 0x8dee0f40  lw          $t6, 0xF40($t7)
    ctx->pc = 0x1969b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3904)));
label_1969bc:
    // 0x1969bc: 0x25ef0f40  addiu       $t7, $t7, 0xF40
    ctx->pc = 0x1969bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3904));
label_1969c0:
    // 0x1969c0: 0x8dc20028  lw          $v0, 0x28($t6)
    ctx->pc = 0x1969c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_1969c4:
    // 0x1969c4: 0x40f809  jalr        $v0
label_1969c8:
    if (ctx->pc == 0x1969C8u) {
        ctx->pc = 0x1969C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1969C4u;
        // 0x1969c8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1969CCu;
        goto label_1969cc;
    }
    ctx->pc = 0x1969C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1969CCu);
        ctx->pc = 0x1969C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1969C4u;
        // 0x1969c8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1969C4u, 0x1969CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1969CCu;
label_1969cc:
    // 0x1969cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1969ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1969d0:
    // 0x1969d0: 0x3e00008  jr          $ra
label_1969d4:
    if (ctx->pc == 0x1969D4u) {
        ctx->pc = 0x1969D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1969D0u;
        // 0x1969d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1969D8u;
        goto label_fallthrough_0x1969d0;
    }
    ctx->pc = 0x1969D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1969D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1969D0u;
        // 0x1969d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1969D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1969d0:
    ctx->pc = 0x1969D8u;
}
