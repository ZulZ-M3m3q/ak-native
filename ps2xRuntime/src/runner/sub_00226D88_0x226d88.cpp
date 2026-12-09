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

// Function: sub_00226D88
// Address: 0x226d88 - 0x226db0
void sub_00226D88_0x226d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226D88_0x226d88");
#endif

    switch (ctx->pc) {
        case 0x226d88u: goto label_226d88;
        case 0x226d8cu: goto label_226d8c;
        case 0x226d90u: goto label_226d90;
        case 0x226d94u: goto label_226d94;
        case 0x226d98u: goto label_226d98;
        case 0x226d9cu: goto label_226d9c;
        case 0x226da0u: goto label_226da0;
        case 0x226da4u: goto label_226da4;
        case 0x226da8u: goto label_226da8;
        case 0x226dacu: goto label_226dac;
        default: break;
    }

    ctx->pc = 0x226d88u;

label_226d88:
    // 0x226d88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_226d8c:
    // 0x226d8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x226d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_226d90:
    // 0x226d90: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x226d90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_226d94:
    // 0x226d94: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_226d98:
    if (ctx->pc == 0x226D98u) {
        ctx->pc = 0x226D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D94u;
        // 0x226d98: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226D9Cu;
        goto label_226d9c;
    }
    ctx->pc = 0x226D94u;
    {
        const bool branch_taken_0x226d94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x226D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D94u;
        // 0x226d98: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226d94) {
            ctx->pc = 0x226DA8u;
            goto label_226da8;
        }
    }
    ctx->pc = 0x226D9Cu;
label_226d9c:
    // 0x226d9c: 0x1e0f809  jalr        $t7
label_226da0:
    if (ctx->pc == 0x226DA0u) {
        ctx->pc = 0x226DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D9Cu;
        // 0x226da0: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226DA4u;
        goto label_226da4;
    }
    ctx->pc = 0x226D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x226DA4u);
        ctx->pc = 0x226DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D9Cu;
        // 0x226da0: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226D9Cu, 0x226DA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x226DA4u;
label_226da4:
    // 0x226da4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x226da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_226da8:
    // 0x226da8: 0x3e00008  jr          $ra
label_226dac:
    if (ctx->pc == 0x226DACu) {
        ctx->pc = 0x226DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226DA8u;
        // 0x226dac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226DB0u;
        goto label_fallthrough_0x226da8;
    }
    ctx->pc = 0x226DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226DA8u;
        // 0x226dac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x226da8:
    ctx->pc = 0x226DB0u;
}
