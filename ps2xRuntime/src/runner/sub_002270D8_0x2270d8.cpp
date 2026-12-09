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

// Function: sub_002270D8
// Address: 0x2270d8 - 0x227100
void sub_002270D8_0x2270d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002270D8_0x2270d8");
#endif

    switch (ctx->pc) {
        case 0x2270d8u: goto label_2270d8;
        case 0x2270dcu: goto label_2270dc;
        case 0x2270e0u: goto label_2270e0;
        case 0x2270e4u: goto label_2270e4;
        case 0x2270e8u: goto label_2270e8;
        case 0x2270ecu: goto label_2270ec;
        case 0x2270f0u: goto label_2270f0;
        case 0x2270f4u: goto label_2270f4;
        case 0x2270f8u: goto label_2270f8;
        case 0x2270fcu: goto label_2270fc;
        default: break;
    }

    ctx->pc = 0x2270d8u;

label_2270d8:
    // 0x2270d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2270d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2270dc:
    // 0x2270dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2270dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2270e0:
    // 0x2270e0: 0x8c8f0028  lw          $t7, 0x28($a0)
    ctx->pc = 0x2270e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_2270e4:
    // 0x2270e4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_2270e8:
    if (ctx->pc == 0x2270E8u) {
        ctx->pc = 0x2270E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2270E4u;
        // 0x2270e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2270ECu;
        goto label_2270ec;
    }
    ctx->pc = 0x2270E4u;
    {
        const bool branch_taken_0x2270e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2270E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2270E4u;
        // 0x2270e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2270e4) {
            ctx->pc = 0x2270F4u;
            goto label_2270f4;
        }
    }
    ctx->pc = 0x2270ECu;
label_2270ec:
    // 0x2270ec: 0x1e0f809  jalr        $t7
label_2270f0:
    if (ctx->pc == 0x2270F0u) {
        ctx->pc = 0x2270F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2270ECu;
        // 0x2270f0: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2270F4u;
        goto label_2270f4;
    }
    ctx->pc = 0x2270ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2270F4u);
        ctx->pc = 0x2270F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2270ECu;
        // 0x2270f0: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2270ECu, 0x2270F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2270F4u;
label_2270f4:
    // 0x2270f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2270f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2270f8:
    // 0x2270f8: 0x3e00008  jr          $ra
label_2270fc:
    if (ctx->pc == 0x2270FCu) {
        ctx->pc = 0x2270FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2270F8u;
        // 0x2270fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227100u;
        goto label_fallthrough_0x2270f8;
    }
    ctx->pc = 0x2270F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2270FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2270F8u;
        // 0x2270fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2270F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2270f8:
    ctx->pc = 0x227100u;
}
