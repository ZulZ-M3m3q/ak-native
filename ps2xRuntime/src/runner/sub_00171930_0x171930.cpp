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

// Function: sub_00171930
// Address: 0x171930 - 0x171958
void sub_00171930_0x171930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171930_0x171930");
#endif

    switch (ctx->pc) {
        case 0x171930u: goto label_171930;
        case 0x171934u: goto label_171934;
        case 0x171938u: goto label_171938;
        case 0x17193cu: goto label_17193c;
        case 0x171940u: goto label_171940;
        case 0x171944u: goto label_171944;
        case 0x171948u: goto label_171948;
        case 0x17194cu: goto label_17194c;
        case 0x171950u: goto label_171950;
        case 0x171954u: goto label_171954;
        default: break;
    }

    ctx->pc = 0x171930u;

label_171930:
    // 0x171930: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171934:
    // 0x171934: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x171934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_171938:
    // 0x171938: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x171938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_17193c:
    // 0x17193c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x17193cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171940:
    // 0x171940: 0x8dcf00a4  lw          $t7, 0xA4($t6)
    ctx->pc = 0x171940u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 164)));
label_171944:
    // 0x171944: 0x1e0f809  jalr        $t7
label_171948:
    if (ctx->pc == 0x171948u) {
        ctx->pc = 0x17194Cu;
        goto label_17194c;
    }
    ctx->pc = 0x171944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x17194Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171944u, 0x17194Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17194Cu;
label_17194c:
    // 0x17194c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17194cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171950:
    // 0x171950: 0x3e00008  jr          $ra
label_171954:
    if (ctx->pc == 0x171954u) {
        ctx->pc = 0x171954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171950u;
        // 0x171954: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171958u;
        goto label_fallthrough_0x171950;
    }
    ctx->pc = 0x171950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171950u;
        // 0x171954: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171950:
    ctx->pc = 0x171958u;
}
