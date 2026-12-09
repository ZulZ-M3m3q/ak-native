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

// Function: sub_00171760
// Address: 0x171760 - 0x171788
void sub_00171760_0x171760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171760_0x171760");
#endif

    switch (ctx->pc) {
        case 0x171760u: goto label_171760;
        case 0x171764u: goto label_171764;
        case 0x171768u: goto label_171768;
        case 0x17176cu: goto label_17176c;
        case 0x171770u: goto label_171770;
        case 0x171774u: goto label_171774;
        case 0x171778u: goto label_171778;
        case 0x17177cu: goto label_17177c;
        case 0x171780u: goto label_171780;
        case 0x171784u: goto label_171784;
        default: break;
    }

    ctx->pc = 0x171760u;

label_171760:
    // 0x171760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171764:
    // 0x171764: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x171764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_171768:
    // 0x171768: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x171768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_17176c:
    // 0x17176c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x17176cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171770:
    // 0x171770: 0x8dcf006c  lw          $t7, 0x6C($t6)
    ctx->pc = 0x171770u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 108)));
label_171774:
    // 0x171774: 0x1e0f809  jalr        $t7
label_171778:
    if (ctx->pc == 0x171778u) {
        ctx->pc = 0x17177Cu;
        goto label_17177c;
    }
    ctx->pc = 0x171774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x17177Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171774u, 0x17177Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17177Cu;
label_17177c:
    // 0x17177c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17177cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171780:
    // 0x171780: 0x3e00008  jr          $ra
label_171784:
    if (ctx->pc == 0x171784u) {
        ctx->pc = 0x171784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171780u;
        // 0x171784: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171788u;
        goto label_fallthrough_0x171780;
    }
    ctx->pc = 0x171780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171780u;
        // 0x171784: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171780:
    ctx->pc = 0x171788u;
}
