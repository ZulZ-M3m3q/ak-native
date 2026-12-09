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

// Function: sub_001C0540
// Address: 0x1c0540 - 0x1c05e0
void sub_001C0540_0x1c0540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0540_0x1c0540");
#endif

    switch (ctx->pc) {
        case 0x1c0540u: goto label_1c0540;
        case 0x1c0544u: goto label_1c0544;
        case 0x1c0548u: goto label_1c0548;
        case 0x1c054cu: goto label_1c054c;
        case 0x1c0550u: goto label_1c0550;
        case 0x1c0554u: goto label_1c0554;
        case 0x1c0558u: goto label_1c0558;
        case 0x1c055cu: goto label_1c055c;
        case 0x1c0560u: goto label_1c0560;
        case 0x1c0564u: goto label_1c0564;
        case 0x1c0568u: goto label_1c0568;
        case 0x1c056cu: goto label_1c056c;
        case 0x1c0570u: goto label_1c0570;
        case 0x1c0574u: goto label_1c0574;
        case 0x1c0578u: goto label_1c0578;
        case 0x1c057cu: goto label_1c057c;
        case 0x1c0580u: goto label_1c0580;
        case 0x1c0584u: goto label_1c0584;
        case 0x1c0588u: goto label_1c0588;
        case 0x1c058cu: goto label_1c058c;
        case 0x1c0590u: goto label_1c0590;
        case 0x1c0594u: goto label_1c0594;
        case 0x1c0598u: goto label_1c0598;
        case 0x1c059cu: goto label_1c059c;
        case 0x1c05a0u: goto label_1c05a0;
        case 0x1c05a4u: goto label_1c05a4;
        case 0x1c05a8u: goto label_1c05a8;
        case 0x1c05acu: goto label_1c05ac;
        case 0x1c05b0u: goto label_1c05b0;
        case 0x1c05b4u: goto label_1c05b4;
        case 0x1c05b8u: goto label_1c05b8;
        case 0x1c05bcu: goto label_1c05bc;
        case 0x1c05c0u: goto label_1c05c0;
        case 0x1c05c4u: goto label_1c05c4;
        case 0x1c05c8u: goto label_1c05c8;
        case 0x1c05ccu: goto label_1c05cc;
        case 0x1c05d0u: goto label_1c05d0;
        case 0x1c05d4u: goto label_1c05d4;
        case 0x1c05d8u: goto label_1c05d8;
        case 0x1c05dcu: goto label_1c05dc;
        default: break;
    }

    ctx->pc = 0x1c0540u;

label_1c0540:
    // 0x1c0540: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c0540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1c0544:
    // 0x1c0544: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1c0544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_1c0548:
    // 0x1c0548: 0x27a70004  addiu       $a3, $sp, 0x4
    ctx->pc = 0x1c0548u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_1c054c:
    // 0x1c054c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1c054cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_1c0550:
    // 0x1c0550: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1c0550u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1c0554:
    // 0x1c0554: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1c0554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1c0558:
    // 0x1c0558: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1c0558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1c055c:
    // 0x1c055c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1c055cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1c0560:
    // 0x1c0560: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1c0560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1c0564:
    // 0x1c0564: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c0564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c0568:
    // 0x1c0568: 0xc070218  jal         func_1C0860
label_1c056c:
    if (ctx->pc == 0x1C056Cu) {
        ctx->pc = 0x1C056Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0568u;
        // 0x1c056c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0570u;
        goto label_1c0570;
    }
    ctx->pc = 0x1C0568u;
    SET_GPR_U32(ctx, 31, 0x1C0570u);
    ctx->pc = 0x1C056Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0568u;
    // 0x1c056c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0860u, 0x1C0568u, 0x1C0570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0570u;
label_1c0570:
    // 0x1c0570: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x1c0570u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1c0574:
    // 0x1c0574: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c0574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c0578:
    // 0x1c0578: 0xc070240  jal         func_1C0900
label_1c057c:
    if (ctx->pc == 0x1C057Cu) {
        ctx->pc = 0x1C057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0578u;
        // 0x1c057c: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0580u;
        goto label_1c0580;
    }
    ctx->pc = 0x1C0578u;
    SET_GPR_U32(ctx, 31, 0x1C0580u);
    ctx->pc = 0x1C057Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0578u;
    // 0x1c057c: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0900u, 0x1C0578u, 0x1C0580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0580u;
label_1c0580:
    // 0x1c0580: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x1c0580u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1c0584:
    // 0x1c0584: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c0584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c0588:
    // 0x1c0588: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1c0588u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1c058c:
    // 0x1c058c: 0xc070226  jal         func_1C0898
label_1c0590:
    if (ctx->pc == 0x1C0590u) {
        ctx->pc = 0x1C0590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C058Cu;
        // 0x1c0590: 0xa6020016  sh          $v0, 0x16($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0594u;
        goto label_1c0594;
    }
    ctx->pc = 0x1C058Cu;
    SET_GPR_U32(ctx, 31, 0x1C0594u);
    ctx->pc = 0x1C0590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C058Cu;
    // 0x1c0590: 0xa6020016  sh          $v0, 0x16($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0898u, 0x1C058Cu, 0x1C0594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0594u;
label_1c0594:
    // 0x1c0594: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x1c0594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_1c0598:
    // 0x1c0598: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1c0598u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1c059c:
    // 0x1c059c: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1c059cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1c05a0:
    // 0x1c05a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c05a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c05a4:
    // 0x1c05a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1c05a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c05a8:
    // 0x1c05a8: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x1c05a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_1c05ac:
    // 0x1c05ac: 0x1e0f809  jalr        $t7
label_1c05b0:
    if (ctx->pc == 0x1C05B0u) {
        ctx->pc = 0x1C05B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C05ACu;
        // 0x1c05b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C05B4u;
        goto label_1c05b4;
    }
    ctx->pc = 0x1C05ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C05B4u);
        ctx->pc = 0x1C05B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C05ACu;
        // 0x1c05b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C05ACu, 0x1C05B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C05B4u;
label_1c05b4:
    // 0x1c05b4: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x1c05b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1c05b8:
    // 0x1c05b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c05b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c05bc:
    // 0x1c05bc: 0xc06dbea  jal         func_1B6FA8
label_1c05c0:
    if (ctx->pc == 0x1C05C0u) {
        ctx->pc = 0x1C05C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C05BCu;
        // 0x1c05c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C05C4u;
        goto label_1c05c4;
    }
    ctx->pc = 0x1C05BCu;
    SET_GPR_U32(ctx, 31, 0x1C05C4u);
    ctx->pc = 0x1C05C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C05BCu;
    // 0x1c05c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6FA8u, 0x1C05BCu, 0x1C05C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C05C4u;
label_1c05c4:
    // 0x1c05c4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1c05c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1c05c8:
    // 0x1c05c8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1c05c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1c05cc:
    // 0x1c05cc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1c05ccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1c05d0:
    // 0x1c05d0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1c05d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1c05d4:
    // 0x1c05d4: 0x3e00008  jr          $ra
label_1c05d8:
    if (ctx->pc == 0x1C05D8u) {
        ctx->pc = 0x1C05D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C05D4u;
        // 0x1c05d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C05DCu;
        goto label_1c05dc;
    }
    ctx->pc = 0x1C05D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C05D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C05D4u;
        // 0x1c05d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C05D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C05DCu;
label_1c05dc:
    // 0x1c05dc: 0x0  nop
    ctx->pc = 0x1c05dcu;
    // NOP
    ctx->pc = 0x1c05e0u;
}
