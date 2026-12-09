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

// Function: sub_001DE530
// Address: 0x1de530 - 0x1de5a8
void sub_001DE530_0x1de530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE530_0x1de530");
#endif

    switch (ctx->pc) {
        case 0x1de530u: goto label_1de530;
        case 0x1de534u: goto label_1de534;
        case 0x1de538u: goto label_1de538;
        case 0x1de53cu: goto label_1de53c;
        case 0x1de540u: goto label_1de540;
        case 0x1de544u: goto label_1de544;
        case 0x1de548u: goto label_1de548;
        case 0x1de54cu: goto label_1de54c;
        case 0x1de550u: goto label_1de550;
        case 0x1de554u: goto label_1de554;
        case 0x1de558u: goto label_1de558;
        case 0x1de55cu: goto label_1de55c;
        case 0x1de560u: goto label_1de560;
        case 0x1de564u: goto label_1de564;
        case 0x1de568u: goto label_1de568;
        case 0x1de56cu: goto label_1de56c;
        case 0x1de570u: goto label_1de570;
        case 0x1de574u: goto label_1de574;
        case 0x1de578u: goto label_1de578;
        case 0x1de57cu: goto label_1de57c;
        case 0x1de580u: goto label_1de580;
        case 0x1de584u: goto label_1de584;
        case 0x1de588u: goto label_1de588;
        case 0x1de58cu: goto label_1de58c;
        case 0x1de590u: goto label_1de590;
        case 0x1de594u: goto label_1de594;
        case 0x1de598u: goto label_1de598;
        case 0x1de59cu: goto label_1de59c;
        case 0x1de5a0u: goto label_1de5a0;
        case 0x1de5a4u: goto label_1de5a4;
        default: break;
    }

    ctx->pc = 0x1de530u;

label_1de530:
    // 0x1de530: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1de530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1de534:
    // 0x1de534: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1de534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1de538:
    // 0x1de538: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1de538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1de53c:
    // 0x1de53c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1de53cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_1de540:
    // 0x1de540: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
label_1de544:
    if (ctx->pc == 0x1DE544u) {
        ctx->pc = 0x1DE544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE540u;
        // 0x1de544: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE548u;
        goto label_1de548;
    }
    ctx->pc = 0x1DE540u;
    {
        const bool branch_taken_0x1de540 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE540u;
        // 0x1de544: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de540) {
            ctx->pc = 0x1DE590u;
            goto label_1de590;
        }
    }
    ctx->pc = 0x1DE548u;
label_1de548:
    // 0x1de548: 0x8c860040  lw          $a2, 0x40($a0)
    ctx->pc = 0x1de548u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_1de54c:
    // 0x1de54c: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
label_1de550:
    if (ctx->pc == 0x1DE550u) {
        ctx->pc = 0x1DE550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE54Cu;
        // 0x1de550: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE554u;
        goto label_1de554;
    }
    ctx->pc = 0x1DE54Cu;
    {
        const bool branch_taken_0x1de54c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE54Cu;
        // 0x1de550: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de54c) {
            ctx->pc = 0x1DE598u;
            goto label_1de598;
        }
    }
    ctx->pc = 0x1DE554u;
label_1de554:
    // 0x1de554: 0x8cc70018  lw          $a3, 0x18($a2)
    ctx->pc = 0x1de554u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
label_1de558:
    // 0x1de558: 0x10e00010  beqz        $a3, . + 4 + (0x10 << 2)
label_1de55c:
    if (ctx->pc == 0x1DE55Cu) {
        ctx->pc = 0x1DE55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE558u;
        // 0x1de55c: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE560u;
        goto label_1de560;
    }
    ctx->pc = 0x1DE558u;
    {
        const bool branch_taken_0x1de558 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE558u;
        // 0x1de55c: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de558) {
            ctx->pc = 0x1DE59Cu;
            goto label_1de59c;
        }
    }
    ctx->pc = 0x1DE560u;
label_1de560:
    // 0x1de560: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x1de560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
label_1de564:
    // 0x1de564: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x1de564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_1de568:
    // 0x1de568: 0x40e02d  daddu       $gp, $v0, $zero
    ctx->pc = 0x1de568u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1de56c:
    // 0x1de56c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1de56cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1de570:
    // 0x1de570: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1de570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1de574:
    // 0x1de574: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1de574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1de578:
    // 0x1de578: 0x624018  mult        $t0, $v1, $v0
    ctx->pc = 0x1de578u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
label_1de57c:
    // 0x1de57c: 0x1061821  addu        $v1, $t0, $a2
    ctx->pc = 0x1de57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_1de580:
    // 0x1de580: 0xe0f809  jalr        $a3
label_1de584:
    if (ctx->pc == 0x1DE584u) {
        ctx->pc = 0x1DE584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE580u;
        // 0x1de584: 0x8c660010  lw          $a2, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE588u;
        goto label_1de588;
    }
    ctx->pc = 0x1DE580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x1DE588u);
        ctx->pc = 0x1DE584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE580u;
        // 0x1de584: 0x8c660010  lw          $a2, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE580u, 0x1DE588u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1DE588u;
label_1de588:
    // 0x1de588: 0x380182d  daddu       $v1, $gp, $zero
    ctx->pc = 0x1de588u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_1de58c:
    // 0x1de58c: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x1de58cu;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1de590:
    // 0x1de590: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1de590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1de594:
    // 0x1de594: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1de594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1de598:
    // 0x1de598: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1de598u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1de59c:
    // 0x1de59c: 0x3e00008  jr          $ra
label_1de5a0:
    if (ctx->pc == 0x1DE5A0u) {
        ctx->pc = 0x1DE5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE59Cu;
        // 0x1de5a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE5A4u;
        goto label_1de5a4;
    }
    ctx->pc = 0x1DE59Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE59Cu;
        // 0x1de5a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE59Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE5A4u;
label_1de5a4:
    // 0x1de5a4: 0x0  nop
    ctx->pc = 0x1de5a4u;
    // NOP
    ctx->pc = 0x1de5a8u;
}
