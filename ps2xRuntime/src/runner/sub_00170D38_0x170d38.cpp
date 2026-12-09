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

// Function: sub_00170D38
// Address: 0x170d38 - 0x170d60
void sub_00170D38_0x170d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170D38_0x170d38");
#endif

    switch (ctx->pc) {
        case 0x170d38u: goto label_170d38;
        case 0x170d3cu: goto label_170d3c;
        case 0x170d40u: goto label_170d40;
        case 0x170d44u: goto label_170d44;
        case 0x170d48u: goto label_170d48;
        case 0x170d4cu: goto label_170d4c;
        case 0x170d50u: goto label_170d50;
        case 0x170d54u: goto label_170d54;
        case 0x170d58u: goto label_170d58;
        case 0x170d5cu: goto label_170d5c;
        default: break;
    }

    ctx->pc = 0x170d38u;

label_170d38:
    // 0x170d38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_170d3c:
    // 0x170d3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x170d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_170d40:
    // 0x170d40: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x170d40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_170d44:
    // 0x170d44: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x170d44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_170d48:
    // 0x170d48: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x170d48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_170d4c:
    // 0x170d4c: 0x1e0f809  jalr        $t7
label_170d50:
    if (ctx->pc == 0x170D50u) {
        ctx->pc = 0x170D54u;
        goto label_170d54;
    }
    ctx->pc = 0x170D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x170D54u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170D4Cu, 0x170D54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170D54u;
label_170d54:
    // 0x170d54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_170d58:
    // 0x170d58: 0x3e00008  jr          $ra
label_170d5c:
    if (ctx->pc == 0x170D5Cu) {
        ctx->pc = 0x170D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170D58u;
        // 0x170d5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170D60u;
        goto label_fallthrough_0x170d58;
    }
    ctx->pc = 0x170D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170D58u;
        // 0x170d5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x170d58:
    ctx->pc = 0x170D60u;
}
