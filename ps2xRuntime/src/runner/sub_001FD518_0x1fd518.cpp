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

// Function: sub_001FD518
// Address: 0x1fd518 - 0x1fd588
void sub_001FD518_0x1fd518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD518_0x1fd518");
#endif

    switch (ctx->pc) {
        case 0x1fd518u: goto label_1fd518;
        case 0x1fd51cu: goto label_1fd51c;
        case 0x1fd520u: goto label_1fd520;
        case 0x1fd524u: goto label_1fd524;
        case 0x1fd528u: goto label_1fd528;
        case 0x1fd52cu: goto label_1fd52c;
        case 0x1fd530u: goto label_1fd530;
        case 0x1fd534u: goto label_1fd534;
        case 0x1fd538u: goto label_1fd538;
        case 0x1fd53cu: goto label_1fd53c;
        case 0x1fd540u: goto label_1fd540;
        case 0x1fd544u: goto label_1fd544;
        case 0x1fd548u: goto label_1fd548;
        case 0x1fd54cu: goto label_1fd54c;
        case 0x1fd550u: goto label_1fd550;
        case 0x1fd554u: goto label_1fd554;
        case 0x1fd558u: goto label_1fd558;
        case 0x1fd55cu: goto label_1fd55c;
        case 0x1fd560u: goto label_1fd560;
        case 0x1fd564u: goto label_1fd564;
        case 0x1fd568u: goto label_1fd568;
        case 0x1fd56cu: goto label_1fd56c;
        case 0x1fd570u: goto label_1fd570;
        case 0x1fd574u: goto label_1fd574;
        case 0x1fd578u: goto label_1fd578;
        case 0x1fd57cu: goto label_1fd57c;
        case 0x1fd580u: goto label_1fd580;
        case 0x1fd584u: goto label_1fd584;
        default: break;
    }

    ctx->pc = 0x1fd518u;

label_1fd518:
    // 0x1fd518: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fd518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1fd51c:
    // 0x1fd51c: 0x3c0f0028  lui         $t7, 0x28
    ctx->pc = 0x1fd51cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)40 << 16));
label_1fd520:
    // 0x1fd520: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fd520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1fd524:
    // 0x1fd524: 0x25ef7918  addiu       $t7, $t7, 0x7918
    ctx->pc = 0x1fd524u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31000));
label_1fd528:
    // 0x1fd528: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fd528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1fd52c:
    // 0x1fd52c: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1fd52cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1fd530:
    // 0x1fd530: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fd530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1fd534:
    // 0x1fd534: 0x8dedfffc  lw          $t5, -0x4($t7)
    ctx->pc = 0x1fd534u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_1fd538:
    // 0x1fd538: 0x11ae0008  beq         $t5, $t6, . + 4 + (0x8 << 2)
label_1fd53c:
    if (ctx->pc == 0x1FD53Cu) {
        ctx->pc = 0x1FD53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD538u;
        // 0x1fd53c: 0x25f0fffc  addiu       $s0, $t7, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD540u;
        goto label_1fd540;
    }
    ctx->pc = 0x1FD538u;
    {
        const bool branch_taken_0x1fd538 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x1FD53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD538u;
        // 0x1fd53c: 0x25f0fffc  addiu       $s0, $t7, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd538) {
            ctx->pc = 0x1FD55Cu;
            goto label_1fd55c;
        }
    }
    ctx->pc = 0x1FD540u;
label_1fd540:
    // 0x1fd540: 0x1a0702d  daddu       $t6, $t5, $zero
    ctx->pc = 0x1fd540u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_1fd544:
    // 0x1fd544: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x1fd544u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1fd548:
    // 0x1fd548: 0x1c0f809  jalr        $t6
label_1fd54c:
    if (ctx->pc == 0x1FD54Cu) {
        ctx->pc = 0x1FD54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD548u;
        // 0x1fd54c: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD550u;
        goto label_1fd550;
    }
    ctx->pc = 0x1FD548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1FD550u);
        ctx->pc = 0x1FD54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD548u;
        // 0x1fd54c: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD548u, 0x1FD550u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FD550u;
label_1fd550:
    // 0x1fd550: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1fd550u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1fd554:
    // 0x1fd554: 0x15f1fffc  bne         $t7, $s1, . + 4 + (-0x4 << 2)
label_1fd558:
    if (ctx->pc == 0x1FD558u) {
        ctx->pc = 0x1FD558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD554u;
        // 0x1fd558: 0x1e0702d  daddu       $t6, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD55Cu;
        goto label_1fd55c;
    }
    ctx->pc = 0x1FD554u;
    {
        const bool branch_taken_0x1fd554 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x1FD558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD554u;
        // 0x1fd558: 0x1e0702d  daddu       $t6, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd554) {
            ctx->pc = 0x1FD548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fd548;
        }
    }
    ctx->pc = 0x1FD55Cu;
label_1fd55c:
    // 0x1fd55c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fd55cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1fd560:
    // 0x1fd560: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fd560u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1fd564:
    // 0x1fd564: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fd564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1fd568:
    // 0x1fd568: 0x3e00008  jr          $ra
label_1fd56c:
    if (ctx->pc == 0x1FD56Cu) {
        ctx->pc = 0x1FD56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD568u;
        // 0x1fd56c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD570u;
        goto label_1fd570;
    }
    ctx->pc = 0x1FD568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD568u;
        // 0x1fd56c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD570u;
label_1fd570:
    // 0x1fd570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fd570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1fd574:
    // 0x1fd574: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fd574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1fd578:
    // 0x1fd578: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fd578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1fd57c:
    // 0x1fd57c: 0x3e00008  jr          $ra
label_1fd580:
    if (ctx->pc == 0x1FD580u) {
        ctx->pc = 0x1FD580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD57Cu;
        // 0x1fd580: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD584u;
        goto label_1fd584;
    }
    ctx->pc = 0x1FD57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD57Cu;
        // 0x1fd580: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD584u;
label_1fd584:
    // 0x1fd584: 0x0  nop
    ctx->pc = 0x1fd584u;
    // NOP
    ctx->pc = 0x1fd588u;
}
