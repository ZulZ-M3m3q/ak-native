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

// Function: sub_0013B7E0
// Address: 0x13b7e0 - 0x13b820
void sub_0013B7E0_0x13b7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B7E0_0x13b7e0");
#endif

    switch (ctx->pc) {
        case 0x13b7e0u: goto label_13b7e0;
        case 0x13b7e4u: goto label_13b7e4;
        case 0x13b7e8u: goto label_13b7e8;
        case 0x13b7ecu: goto label_13b7ec;
        case 0x13b7f0u: goto label_13b7f0;
        case 0x13b7f4u: goto label_13b7f4;
        case 0x13b7f8u: goto label_13b7f8;
        case 0x13b7fcu: goto label_13b7fc;
        case 0x13b800u: goto label_13b800;
        case 0x13b804u: goto label_13b804;
        case 0x13b808u: goto label_13b808;
        case 0x13b80cu: goto label_13b80c;
        case 0x13b810u: goto label_13b810;
        case 0x13b814u: goto label_13b814;
        case 0x13b818u: goto label_13b818;
        case 0x13b81cu: goto label_13b81c;
        default: break;
    }

    ctx->pc = 0x13b7e0u;

label_13b7e0:
    // 0x13b7e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13b7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_13b7e4:
    // 0x13b7e4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x13b7e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_13b7e8:
    // 0x13b7e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13b7e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_13b7ec:
    // 0x13b7ec: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x13b7ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13b7f0:
    // 0x13b7f0: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x13b7f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_13b7f4:
    // 0x13b7f4: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
label_13b7f8:
    if (ctx->pc == 0x13B7F8u) {
        ctx->pc = 0x13B7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B7F4u;
        // 0x13b7f8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B7FCu;
        goto label_13b7fc;
    }
    ctx->pc = 0x13B7F4u;
    {
        const bool branch_taken_0x13b7f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B7F4u;
        // 0x13b7f8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b7f4) {
            ctx->pc = 0x13B818u;
            goto label_13b818;
        }
    }
    ctx->pc = 0x13B7FCu;
label_13b7fc:
    // 0x13b7fc: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x13b7fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_13b800:
    // 0x13b800: 0x8de2002c  lw          $v0, 0x2C($t7)
    ctx->pc = 0x13b800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_13b804:
    // 0x13b804: 0x40f809  jalr        $v0
label_13b808:
    if (ctx->pc == 0x13B808u) {
        ctx->pc = 0x13B80Cu;
        goto label_13b80c;
    }
    ctx->pc = 0x13B804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13B80Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B804u, 0x13B80Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B80Cu;
label_13b80c:
    // 0x13b80c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13b80cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13b810:
    // 0x13b810: 0x3e00008  jr          $ra
label_13b814:
    if (ctx->pc == 0x13B814u) {
        ctx->pc = 0x13B814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B810u;
        // 0x13b814: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B818u;
        goto label_13b818;
    }
    ctx->pc = 0x13B810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B810u;
        // 0x13b814: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B818u;
label_13b818:
    // 0x13b818: 0x1000fffc  b           . + 4 + (-0x4 << 2)
label_13b81c:
    if (ctx->pc == 0x13B81Cu) {
        ctx->pc = 0x13B81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B818u;
        // 0x13b81c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B820u;
        goto label_fallthrough_0x13b818;
    }
    ctx->pc = 0x13B818u;
    {
        const bool branch_taken_0x13b818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B818u;
        // 0x13b81c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b818) {
            ctx->pc = 0x13B80Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13b80c;
        }
    }
label_fallthrough_0x13b818:
    ctx->pc = 0x13B820u;
}
