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

// Function: sub_00171890
// Address: 0x171890 - 0x1718b8
void sub_00171890_0x171890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171890_0x171890");
#endif

    switch (ctx->pc) {
        case 0x171890u: goto label_171890;
        case 0x171894u: goto label_171894;
        case 0x171898u: goto label_171898;
        case 0x17189cu: goto label_17189c;
        case 0x1718a0u: goto label_1718a0;
        case 0x1718a4u: goto label_1718a4;
        case 0x1718a8u: goto label_1718a8;
        case 0x1718acu: goto label_1718ac;
        case 0x1718b0u: goto label_1718b0;
        case 0x1718b4u: goto label_1718b4;
        default: break;
    }

    ctx->pc = 0x171890u;

label_171890:
    // 0x171890: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171894:
    // 0x171894: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x171894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_171898:
    // 0x171898: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x171898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_17189c:
    // 0x17189c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x17189cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1718a0:
    // 0x1718a0: 0x8dcf0094  lw          $t7, 0x94($t6)
    ctx->pc = 0x1718a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 148)));
label_1718a4:
    // 0x1718a4: 0x1e0f809  jalr        $t7
label_1718a8:
    if (ctx->pc == 0x1718A8u) {
        ctx->pc = 0x1718ACu;
        goto label_1718ac;
    }
    ctx->pc = 0x1718A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1718ACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1718A4u, 0x1718ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1718ACu;
label_1718ac:
    // 0x1718ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1718acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1718b0:
    // 0x1718b0: 0x3e00008  jr          $ra
label_1718b4:
    if (ctx->pc == 0x1718B4u) {
        ctx->pc = 0x1718B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1718B0u;
        // 0x1718b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1718B8u;
        goto label_fallthrough_0x1718b0;
    }
    ctx->pc = 0x1718B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1718B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1718B0u;
        // 0x1718b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1718B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1718b0:
    ctx->pc = 0x1718B8u;
}
