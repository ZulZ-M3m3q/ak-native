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

// Function: sub_00171240
// Address: 0x171240 - 0x171268
void sub_00171240_0x171240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171240_0x171240");
#endif

    switch (ctx->pc) {
        case 0x171240u: goto label_171240;
        case 0x171244u: goto label_171244;
        case 0x171248u: goto label_171248;
        case 0x17124cu: goto label_17124c;
        case 0x171250u: goto label_171250;
        case 0x171254u: goto label_171254;
        case 0x171258u: goto label_171258;
        case 0x17125cu: goto label_17125c;
        case 0x171260u: goto label_171260;
        case 0x171264u: goto label_171264;
        default: break;
    }

    ctx->pc = 0x171240u;

label_171240:
    // 0x171240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171244:
    // 0x171244: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x171244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_171248:
    // 0x171248: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x171248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_17124c:
    // 0x17124c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x17124cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171250:
    // 0x171250: 0x8dcf0128  lw          $t7, 0x128($t6)
    ctx->pc = 0x171250u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 296)));
label_171254:
    // 0x171254: 0x1e0f809  jalr        $t7
label_171258:
    if (ctx->pc == 0x171258u) {
        ctx->pc = 0x17125Cu;
        goto label_17125c;
    }
    ctx->pc = 0x171254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x17125Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171254u, 0x17125Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17125Cu;
label_17125c:
    // 0x17125c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17125cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171260:
    // 0x171260: 0x3e00008  jr          $ra
label_171264:
    if (ctx->pc == 0x171264u) {
        ctx->pc = 0x171264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171260u;
        // 0x171264: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171268u;
        goto label_fallthrough_0x171260;
    }
    ctx->pc = 0x171260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171260u;
        // 0x171264: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171260:
    ctx->pc = 0x171268u;
}
