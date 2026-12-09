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

// Function: sub_00171958
// Address: 0x171958 - 0x171980
void sub_00171958_0x171958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171958_0x171958");
#endif

    switch (ctx->pc) {
        case 0x171958u: goto label_171958;
        case 0x17195cu: goto label_17195c;
        case 0x171960u: goto label_171960;
        case 0x171964u: goto label_171964;
        case 0x171968u: goto label_171968;
        case 0x17196cu: goto label_17196c;
        case 0x171970u: goto label_171970;
        case 0x171974u: goto label_171974;
        case 0x171978u: goto label_171978;
        case 0x17197cu: goto label_17197c;
        default: break;
    }

    ctx->pc = 0x171958u;

label_171958:
    // 0x171958: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_17195c:
    // 0x17195c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17195cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_171960:
    // 0x171960: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x171960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_171964:
    // 0x171964: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x171964u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171968:
    // 0x171968: 0x8dcf00a8  lw          $t7, 0xA8($t6)
    ctx->pc = 0x171968u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 168)));
label_17196c:
    // 0x17196c: 0x1e0f809  jalr        $t7
label_171970:
    if (ctx->pc == 0x171970u) {
        ctx->pc = 0x171974u;
        goto label_171974;
    }
    ctx->pc = 0x17196Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x171974u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17196Cu, 0x171974u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171974u;
label_171974:
    // 0x171974: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171978:
    // 0x171978: 0x3e00008  jr          $ra
label_17197c:
    if (ctx->pc == 0x17197Cu) {
        ctx->pc = 0x17197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171978u;
        // 0x17197c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171980u;
        goto label_fallthrough_0x171978;
    }
    ctx->pc = 0x171978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171978u;
        // 0x17197c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171978:
    ctx->pc = 0x171980u;
}
