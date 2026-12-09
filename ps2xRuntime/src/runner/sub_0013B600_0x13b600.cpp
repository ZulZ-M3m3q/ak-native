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

// Function: sub_0013B600
// Address: 0x13b600 - 0x13b640
void sub_0013B600_0x13b600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B600_0x13b600");
#endif

    switch (ctx->pc) {
        case 0x13b600u: goto label_13b600;
        case 0x13b604u: goto label_13b604;
        case 0x13b608u: goto label_13b608;
        case 0x13b60cu: goto label_13b60c;
        case 0x13b610u: goto label_13b610;
        case 0x13b614u: goto label_13b614;
        case 0x13b618u: goto label_13b618;
        case 0x13b61cu: goto label_13b61c;
        case 0x13b620u: goto label_13b620;
        case 0x13b624u: goto label_13b624;
        case 0x13b628u: goto label_13b628;
        case 0x13b62cu: goto label_13b62c;
        case 0x13b630u: goto label_13b630;
        case 0x13b634u: goto label_13b634;
        case 0x13b638u: goto label_13b638;
        case 0x13b63cu: goto label_13b63c;
        default: break;
    }

    ctx->pc = 0x13b600u;

label_13b600:
    // 0x13b600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13b600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_13b604:
    // 0x13b604: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13b604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_13b608:
    // 0x13b608: 0x8c8e0014  lw          $t6, 0x14($a0)
    ctx->pc = 0x13b608u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_13b60c:
    // 0x13b60c: 0x11c00008  beqz        $t6, . + 4 + (0x8 << 2)
label_13b610:
    if (ctx->pc == 0x13B610u) {
        ctx->pc = 0x13B610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B60Cu;
        // 0x13b610: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B614u;
        goto label_13b614;
    }
    ctx->pc = 0x13B60Cu;
    {
        const bool branch_taken_0x13b60c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B60Cu;
        // 0x13b610: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b60c) {
            ctx->pc = 0x13B630u;
            goto label_13b630;
        }
    }
    ctx->pc = 0x13B614u;
label_13b614:
    // 0x13b614: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x13b614u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_13b618:
    // 0x13b618: 0x8de20014  lw          $v0, 0x14($t7)
    ctx->pc = 0x13b618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_13b61c:
    // 0x13b61c: 0x40f809  jalr        $v0
label_13b620:
    if (ctx->pc == 0x13B620u) {
        ctx->pc = 0x13B620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B61Cu;
        // 0x13b620: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B624u;
        goto label_13b624;
    }
    ctx->pc = 0x13B61Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13B624u);
        ctx->pc = 0x13B620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B61Cu;
        // 0x13b620: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B61Cu, 0x13B624u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B624u;
label_13b624:
    // 0x13b624: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13b624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13b628:
    // 0x13b628: 0x3e00008  jr          $ra
label_13b62c:
    if (ctx->pc == 0x13B62Cu) {
        ctx->pc = 0x13B62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B628u;
        // 0x13b62c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B630u;
        goto label_13b630;
    }
    ctx->pc = 0x13B628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B628u;
        // 0x13b62c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B630u;
label_13b630:
    // 0x13b630: 0xc04e2f0  jal         func_138BC0
label_13b634:
    if (ctx->pc == 0x13B634u) {
        ctx->pc = 0x13B638u;
        goto label_13b638;
    }
    ctx->pc = 0x13B630u;
    SET_GPR_U32(ctx, 31, 0x13B638u);
    ctx->pc = 0x138BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138BC0u, 0x13B630u, 0x13B638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B638u;
label_13b638:
    // 0x13b638: 0x1000fffb  b           . + 4 + (-0x5 << 2)
label_13b63c:
    if (ctx->pc == 0x13B63Cu) {
        ctx->pc = 0x13B63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B638u;
        // 0x13b63c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B640u;
        goto label_fallthrough_0x13b638;
    }
    ctx->pc = 0x13B638u;
    {
        const bool branch_taken_0x13b638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B638u;
        // 0x13b63c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b638) {
            ctx->pc = 0x13B628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13b628;
        }
    }
label_fallthrough_0x13b638:
    ctx->pc = 0x13B640u;
}
