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

// Function: sub_001D95F8
// Address: 0x1d95f8 - 0x1d9660
void sub_001D95F8_0x1d95f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D95F8_0x1d95f8");
#endif

    switch (ctx->pc) {
        case 0x1d9614u: goto label_1d9614;
        case 0x1d961cu: goto label_1d961c;
        case 0x1d9638u: goto label_1d9638;
        case 0x1d9650u: goto label_1d9650;
        case 0x1d9658u: goto label_1d9658;
        default: break;
    }

    ctx->pc = 0x1d95f8u;

    // 0x1d95f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d95f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d95fc: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d95fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d9600: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d9600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d9604: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1d9604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1d9608: 0x3c100044  lui         $s0, 0x44
    ctx->pc = 0x1d9608u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)68 << 16));
    // 0x1d960c: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D960Cu;
    SET_GPR_U32(ctx, 31, 0x1D9614u);
    ctx->pc = 0x1D9610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D960Cu;
    // 0x1d9610: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D960Cu, 0x1D9614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9614u;
label_1d9614:
    // 0x1d9614: 0xc0838cc  jal         func_20E330
    ctx->pc = 0x1D9614u;
    SET_GPR_U32(ctx, 31, 0x1D961Cu);
    ctx->pc = 0x1D9618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9614u;
    // 0x1d9618: 0x26040f48  addiu       $a0, $s0, 0xF48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E330u, 0x1D9614u, 0x1D961Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D961Cu;
label_1d961c:
    // 0x1d961c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D961Cu;
    {
        const bool branch_taken_0x1d961c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D961Cu;
        // 0x1d9620: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d961c) {
            ctx->pc = 0x1D9650u;
            goto label_1d9650;
        }
    }
    ctx->pc = 0x1D9624u;
    // 0x1d9624: 0x3c040f00  lui         $a0, 0xF00
    ctx->pc = 0x1d9624u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3840 << 16));
    // 0x1d9628: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d9628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d962c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1d962cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d9630: 0xc0762f0  jal         func_1D8BC0
    ctx->pc = 0x1D9630u;
    SET_GPR_U32(ctx, 31, 0x1D9638u);
    ctx->pc = 0x1D9634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9630u;
    // 0x1d9634: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8BC0u, 0x1D9630u, 0x1D9638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9638u;
label_1d9638:
    // 0x1d9638: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d9638u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d963c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d963cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d9640: 0x8de40d00  lw          $a0, 0xD00($t7)
    ctx->pc = 0x1d9640u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x430D00u));
    // 0x1d9644: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1d9644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d9648: 0x8082910  j           func_20A440
    ctx->pc = 0x1D9648u;
    ctx->pc = 0x1D964Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9648u;
    // 0x1d964c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    sub_0020A440_0x20a440(rdram, ctx, runtime); return;
    ctx->pc = 0x1D9650u;
label_1d9650:
    // 0x1d9650: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D9650u;
    SET_GPR_U32(ctx, 31, 0x1D9658u);
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D9650u, 0x1D9658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9658u;
label_1d9658:
    // 0x1d9658: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1D9658u;
    {
        const bool branch_taken_0x1d9658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9658) {
            ctx->pc = 0x1D9614u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9614;
        }
    }
    ctx->pc = 0x1D9660u;
}
