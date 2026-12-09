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

// Function: sub_0023BD78
// Address: 0x23bd78 - 0x23bda8
void sub_0023BD78_0x23bd78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023BD78_0x23bd78");
#endif

    switch (ctx->pc) {
        case 0x23bd78u: goto label_23bd78;
        case 0x23bd7cu: goto label_23bd7c;
        case 0x23bd80u: goto label_23bd80;
        case 0x23bd84u: goto label_23bd84;
        case 0x23bd88u: goto label_23bd88;
        case 0x23bd8cu: goto label_23bd8c;
        case 0x23bd90u: goto label_23bd90;
        case 0x23bd94u: goto label_23bd94;
        case 0x23bd98u: goto label_23bd98;
        case 0x23bd9cu: goto label_23bd9c;
        case 0x23bda0u: goto label_23bda0;
        case 0x23bda4u: goto label_23bda4;
        default: break;
    }

    ctx->pc = 0x23bd78u;

label_23bd78:
    // 0x23bd78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23bd78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_23bd7c:
    // 0x23bd7c: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x23bd7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_23bd80:
    // 0x23bd80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23bd80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23bd84:
    // 0x23bd84: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
label_23bd88:
    if (ctx->pc == 0x23BD88u) {
        ctx->pc = 0x23BD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BD84u;
        // 0x23bd88: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BD8Cu;
        goto label_23bd8c;
    }
    ctx->pc = 0x23BD84u;
    {
        const bool branch_taken_0x23bd84 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BD84u;
        // 0x23bd88: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bd84) {
            ctx->pc = 0x23BD9Cu;
            goto label_23bd9c;
        }
    }
    ctx->pc = 0x23BD8Cu;
label_23bd8c:
    // 0x23bd8c: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x23bd8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_23bd90:
    // 0x23bd90: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x23bd90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_23bd94:
    // 0x23bd94: 0x1c0f809  jalr        $t6
label_23bd98:
    if (ctx->pc == 0x23BD98u) {
        ctx->pc = 0x23BD9Cu;
        goto label_23bd9c;
    }
    ctx->pc = 0x23BD94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23BD9Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BD94u, 0x23BD9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23BD9Cu;
label_23bd9c:
    // 0x23bd9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23bd9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23bda0:
    // 0x23bda0: 0x3e00008  jr          $ra
label_23bda4:
    if (ctx->pc == 0x23BDA4u) {
        ctx->pc = 0x23BDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BDA0u;
        // 0x23bda4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BDA8u;
        goto label_fallthrough_0x23bda0;
    }
    ctx->pc = 0x23BDA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BDA0u;
        // 0x23bda4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BDA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x23bda0:
    ctx->pc = 0x23BDA8u;
}
