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

// Function: sub_0013B548
// Address: 0x13b548 - 0x13b580
void sub_0013B548_0x13b548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B548_0x13b548");
#endif

    switch (ctx->pc) {
        case 0x13b548u: goto label_13b548;
        case 0x13b54cu: goto label_13b54c;
        case 0x13b550u: goto label_13b550;
        case 0x13b554u: goto label_13b554;
        case 0x13b558u: goto label_13b558;
        case 0x13b55cu: goto label_13b55c;
        case 0x13b560u: goto label_13b560;
        case 0x13b564u: goto label_13b564;
        case 0x13b568u: goto label_13b568;
        case 0x13b56cu: goto label_13b56c;
        case 0x13b570u: goto label_13b570;
        case 0x13b574u: goto label_13b574;
        case 0x13b578u: goto label_13b578;
        case 0x13b57cu: goto label_13b57c;
        default: break;
    }

    ctx->pc = 0x13b548u;

label_13b548:
    // 0x13b548: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13b548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_13b54c:
    // 0x13b54c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x13b54cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_13b550:
    // 0x13b550: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13b550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_13b554:
    // 0x13b554: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x13b554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13b558:
    // 0x13b558: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x13b558u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_13b55c:
    // 0x13b55c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_13b560:
    if (ctx->pc == 0x13B560u) {
        ctx->pc = 0x13B560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B55Cu;
        // 0x13b560: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B564u;
        goto label_13b564;
    }
    ctx->pc = 0x13B55Cu;
    {
        const bool branch_taken_0x13b55c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B55Cu;
        // 0x13b560: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b55c) {
            ctx->pc = 0x13B574u;
            goto label_13b574;
        }
    }
    ctx->pc = 0x13B564u;
label_13b564:
    // 0x13b564: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x13b564u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_13b568:
    // 0x13b568: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x13b568u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_13b56c:
    // 0x13b56c: 0x1c0f809  jalr        $t6
label_13b570:
    if (ctx->pc == 0x13B570u) {
        ctx->pc = 0x13B574u;
        goto label_13b574;
    }
    ctx->pc = 0x13B56Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x13B574u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B56Cu, 0x13B574u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B574u;
label_13b574:
    // 0x13b574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13b574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13b578:
    // 0x13b578: 0x3e00008  jr          $ra
label_13b57c:
    if (ctx->pc == 0x13B57Cu) {
        ctx->pc = 0x13B57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B578u;
        // 0x13b57c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B580u;
        goto label_fallthrough_0x13b578;
    }
    ctx->pc = 0x13B578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B578u;
        // 0x13b57c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x13b578:
    ctx->pc = 0x13B580u;
}
