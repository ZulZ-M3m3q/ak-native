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

// Function: sub_00170FE0
// Address: 0x170fe0 - 0x171008
void sub_00170FE0_0x170fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170FE0_0x170fe0");
#endif

    switch (ctx->pc) {
        case 0x170fe0u: goto label_170fe0;
        case 0x170fe4u: goto label_170fe4;
        case 0x170fe8u: goto label_170fe8;
        case 0x170fecu: goto label_170fec;
        case 0x170ff0u: goto label_170ff0;
        case 0x170ff4u: goto label_170ff4;
        case 0x170ff8u: goto label_170ff8;
        case 0x170ffcu: goto label_170ffc;
        case 0x171000u: goto label_171000;
        case 0x171004u: goto label_171004;
        default: break;
    }

    ctx->pc = 0x170fe0u;

label_170fe0:
    // 0x170fe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_170fe4:
    // 0x170fe4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x170fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_170fe8:
    // 0x170fe8: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x170fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_170fec:
    // 0x170fec: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x170fecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_170ff0:
    // 0x170ff0: 0x8dcf0118  lw          $t7, 0x118($t6)
    ctx->pc = 0x170ff0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 280)));
label_170ff4:
    // 0x170ff4: 0x1e0f809  jalr        $t7
label_170ff8:
    if (ctx->pc == 0x170FF8u) {
        ctx->pc = 0x170FFCu;
        goto label_170ffc;
    }
    ctx->pc = 0x170FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x170FFCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170FF4u, 0x170FFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170FFCu;
label_170ffc:
    // 0x170ffc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171000:
    // 0x171000: 0x3e00008  jr          $ra
label_171004:
    if (ctx->pc == 0x171004u) {
        ctx->pc = 0x171004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171000u;
        // 0x171004: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171008u;
        goto label_fallthrough_0x171000;
    }
    ctx->pc = 0x171000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171000u;
        // 0x171004: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171000:
    ctx->pc = 0x171008u;
}
