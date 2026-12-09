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

// Function: sub_00227150
// Address: 0x227150 - 0x227178
void sub_00227150_0x227150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227150_0x227150");
#endif

    switch (ctx->pc) {
        case 0x227150u: goto label_227150;
        case 0x227154u: goto label_227154;
        case 0x227158u: goto label_227158;
        case 0x22715cu: goto label_22715c;
        case 0x227160u: goto label_227160;
        case 0x227164u: goto label_227164;
        case 0x227168u: goto label_227168;
        case 0x22716cu: goto label_22716c;
        case 0x227170u: goto label_227170;
        case 0x227174u: goto label_227174;
        default: break;
    }

    ctx->pc = 0x227150u;

label_227150:
    // 0x227150: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x227150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_227154:
    // 0x227154: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x227154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_227158:
    // 0x227158: 0x8c8f0034  lw          $t7, 0x34($a0)
    ctx->pc = 0x227158u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_22715c:
    // 0x22715c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_227160:
    if (ctx->pc == 0x227160u) {
        ctx->pc = 0x227160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22715Cu;
        // 0x227160: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227164u;
        goto label_227164;
    }
    ctx->pc = 0x22715Cu;
    {
        const bool branch_taken_0x22715c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x227160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22715Cu;
        // 0x227160: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22715c) {
            ctx->pc = 0x227170u;
            goto label_227170;
        }
    }
    ctx->pc = 0x227164u;
label_227164:
    // 0x227164: 0x1e0f809  jalr        $t7
label_227168:
    if (ctx->pc == 0x227168u) {
        ctx->pc = 0x227168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227164u;
        // 0x227168: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22716Cu;
        goto label_22716c;
    }
    ctx->pc = 0x227164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22716Cu);
        ctx->pc = 0x227168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227164u;
        // 0x227168: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227164u, 0x22716Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22716Cu;
label_22716c:
    // 0x22716c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22716cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_227170:
    // 0x227170: 0x3e00008  jr          $ra
label_227174:
    if (ctx->pc == 0x227174u) {
        ctx->pc = 0x227174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227170u;
        // 0x227174: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227178u;
        goto label_fallthrough_0x227170;
    }
    ctx->pc = 0x227170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227170u;
        // 0x227174: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x227170:
    ctx->pc = 0x227178u;
}
