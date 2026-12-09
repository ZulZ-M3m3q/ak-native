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

// Function: sub_0010B528
// Address: 0x10b528 - 0x10b590
void sub_0010B528_0x10b528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B528_0x10b528");
#endif

    switch (ctx->pc) {
        case 0x10b548u: goto label_10b548;
        case 0x10b554u: goto label_10b554;
        case 0x10b564u: goto label_10b564;
        case 0x10b574u: goto label_10b574;
        case 0x10b57cu: goto label_10b57c;
        default: break;
    }

    ctx->pc = 0x10b528u;

    // 0x10b528: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x10b528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x10b52c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x10b52cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x10b530: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x10b530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x10b534: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b538: 0xffbf0108  sd          $ra, 0x108($sp)
    ctx->pc = 0x10b538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 31));
    // 0x10b53c: 0x24a544e0  addiu       $a1, $a1, 0x44E0
    ctx->pc = 0x10b53cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17632));
    // 0x10b540: 0xc0805d4  jal         func_201750
    ctx->pc = 0x10B540u;
    SET_GPR_U32(ctx, 31, 0x10B548u);
    ctx->pc = 0x10B544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B540u;
    // 0x10b544: 0x8cf00000  lw          $s0, 0x0($a3) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x10B540u, 0x10B548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B548u;
label_10b548:
    // 0x10b548: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b54c: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10B54Cu;
    SET_GPR_U32(ctx, 31, 0x10B554u);
    ctx->pc = 0x10B550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B54Cu;
    // 0x10b550: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10B54Cu, 0x10B554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B554u;
label_10b554:
    // 0x10b554: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x10b554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x10b558: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b55c: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10B55Cu;
    SET_GPR_U32(ctx, 31, 0x10B564u);
    ctx->pc = 0x10B560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B55Cu;
    // 0x10b560: 0x24a59e20  addiu       $a1, $a1, -0x61E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10B55Cu, 0x10B564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B564u;
label_10b564:
    // 0x10b564: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10b564u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10b568: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x10b568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b56c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x10B56Cu;
    SET_GPR_U32(ctx, 31, 0x10B574u);
    ctx->pc = 0x10B570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B56Cu;
    // 0x10b570: 0x24844528  addiu       $a0, $a0, 0x4528 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x10B56Cu, 0x10B574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B574u;
label_10b574:
    // 0x10b574: 0xc04fee8  jal         func_13FBA0
    ctx->pc = 0x10B574u;
    SET_GPR_U32(ctx, 31, 0x10B57Cu);
    ctx->pc = 0x10B578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B574u;
    // 0x10b578: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FBA0u, 0x10B574u, 0x10B57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B57Cu;
label_10b57c:
    // 0x10b57c: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x10b57cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x10b580: 0xdfbf0108  ld          $ra, 0x108($sp)
    ctx->pc = 0x10b580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x10b584: 0x3e00008  jr          $ra
    ctx->pc = 0x10B584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B584u;
        // 0x10b588: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B58Cu;
    // 0x10b58c: 0x0  nop
    ctx->pc = 0x10b58cu;
    // NOP
    ctx->pc = 0x10b590u;
}
