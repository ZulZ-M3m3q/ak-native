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

// Function: sub_0013B920
// Address: 0x13b920 - 0x13b950
void sub_0013B920_0x13b920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B920_0x13b920");
#endif

    switch (ctx->pc) {
        case 0x13b920u: goto label_13b920;
        case 0x13b924u: goto label_13b924;
        case 0x13b928u: goto label_13b928;
        case 0x13b92cu: goto label_13b92c;
        case 0x13b930u: goto label_13b930;
        case 0x13b934u: goto label_13b934;
        case 0x13b938u: goto label_13b938;
        case 0x13b93cu: goto label_13b93c;
        case 0x13b940u: goto label_13b940;
        case 0x13b944u: goto label_13b944;
        case 0x13b948u: goto label_13b948;
        case 0x13b94cu: goto label_13b94c;
        default: break;
    }

    ctx->pc = 0x13b920u;

label_13b920:
    // 0x13b920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13b920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_13b924:
    // 0x13b924: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13b924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_13b928:
    // 0x13b928: 0x908f0014  lbu         $t7, 0x14($a0)
    ctx->pc = 0x13b928u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
label_13b92c:
    // 0x13b92c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_13b930:
    if (ctx->pc == 0x13B930u) {
        ctx->pc = 0x13B930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B92Cu;
        // 0x13b930: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B934u;
        goto label_13b934;
    }
    ctx->pc = 0x13B92Cu;
    {
        const bool branch_taken_0x13b92c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B92Cu;
        // 0x13b930: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b92c) {
            ctx->pc = 0x13B948u;
            goto label_13b948;
        }
    }
    ctx->pc = 0x13B934u;
label_13b934:
    // 0x13b934: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x13b934u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_13b938:
    // 0x13b938: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x13b938u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
label_13b93c:
    // 0x13b93c: 0x1c0f809  jalr        $t6
label_13b940:
    if (ctx->pc == 0x13B940u) {
        ctx->pc = 0x13B944u;
        goto label_13b944;
    }
    ctx->pc = 0x13B93Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x13B944u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B93Cu, 0x13B944u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B944u;
label_13b944:
    // 0x13b944: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13b944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13b948:
    // 0x13b948: 0x3e00008  jr          $ra
label_13b94c:
    if (ctx->pc == 0x13B94Cu) {
        ctx->pc = 0x13B94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B948u;
        // 0x13b94c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B950u;
        goto label_fallthrough_0x13b948;
    }
    ctx->pc = 0x13B948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B948u;
        // 0x13b94c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x13b948:
    ctx->pc = 0x13B950u;
}
