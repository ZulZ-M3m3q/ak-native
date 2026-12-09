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

// Function: sub_001718B8
// Address: 0x1718b8 - 0x1718e0
void sub_001718B8_0x1718b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001718B8_0x1718b8");
#endif

    switch (ctx->pc) {
        case 0x1718b8u: goto label_1718b8;
        case 0x1718bcu: goto label_1718bc;
        case 0x1718c0u: goto label_1718c0;
        case 0x1718c4u: goto label_1718c4;
        case 0x1718c8u: goto label_1718c8;
        case 0x1718ccu: goto label_1718cc;
        case 0x1718d0u: goto label_1718d0;
        case 0x1718d4u: goto label_1718d4;
        case 0x1718d8u: goto label_1718d8;
        case 0x1718dcu: goto label_1718dc;
        default: break;
    }

    ctx->pc = 0x1718b8u;

label_1718b8:
    // 0x1718b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1718b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1718bc:
    // 0x1718bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1718bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1718c0:
    // 0x1718c0: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x1718c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1718c4:
    // 0x1718c4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1718c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1718c8:
    // 0x1718c8: 0x8dcf0098  lw          $t7, 0x98($t6)
    ctx->pc = 0x1718c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 152)));
label_1718cc:
    // 0x1718cc: 0x1e0f809  jalr        $t7
label_1718d0:
    if (ctx->pc == 0x1718D0u) {
        ctx->pc = 0x1718D4u;
        goto label_1718d4;
    }
    ctx->pc = 0x1718CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1718D4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1718CCu, 0x1718D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1718D4u;
label_1718d4:
    // 0x1718d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1718d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1718d8:
    // 0x1718d8: 0x3e00008  jr          $ra
label_1718dc:
    if (ctx->pc == 0x1718DCu) {
        ctx->pc = 0x1718DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1718D8u;
        // 0x1718dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1718E0u;
        goto label_fallthrough_0x1718d8;
    }
    ctx->pc = 0x1718D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1718DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1718D8u;
        // 0x1718dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1718D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1718d8:
    ctx->pc = 0x1718E0u;
}
