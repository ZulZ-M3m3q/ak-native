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

// Function: sub_00268348
// Address: 0x268348 - 0x2683f0
void sub_00268348_0x268348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00268348_0x268348");
#endif

    switch (ctx->pc) {
        case 0x268348u: goto label_268348;
        case 0x26834cu: goto label_26834c;
        case 0x268350u: goto label_268350;
        case 0x268354u: goto label_268354;
        case 0x268358u: goto label_268358;
        case 0x26835cu: goto label_26835c;
        case 0x268360u: goto label_268360;
        case 0x268364u: goto label_268364;
        case 0x268368u: goto label_268368;
        case 0x26836cu: goto label_26836c;
        case 0x268370u: goto label_268370;
        case 0x268374u: goto label_268374;
        case 0x268378u: goto label_268378;
        case 0x26837cu: goto label_26837c;
        case 0x268380u: goto label_268380;
        case 0x268384u: goto label_268384;
        case 0x268388u: goto label_268388;
        case 0x26838cu: goto label_26838c;
        case 0x268390u: goto label_268390;
        case 0x268394u: goto label_268394;
        case 0x268398u: goto label_268398;
        case 0x26839cu: goto label_26839c;
        case 0x2683a0u: goto label_2683a0;
        case 0x2683a4u: goto label_2683a4;
        case 0x2683a8u: goto label_2683a8;
        case 0x2683acu: goto label_2683ac;
        case 0x2683b0u: goto label_2683b0;
        case 0x2683b4u: goto label_2683b4;
        case 0x2683b8u: goto label_2683b8;
        case 0x2683bcu: goto label_2683bc;
        case 0x2683c0u: goto label_2683c0;
        case 0x2683c4u: goto label_2683c4;
        case 0x2683c8u: goto label_2683c8;
        case 0x2683ccu: goto label_2683cc;
        case 0x2683d0u: goto label_2683d0;
        case 0x2683d4u: goto label_2683d4;
        case 0x2683d8u: goto label_2683d8;
        case 0x2683dcu: goto label_2683dc;
        case 0x2683e0u: goto label_2683e0;
        case 0x2683e4u: goto label_2683e4;
        case 0x2683e8u: goto label_2683e8;
        case 0x2683ecu: goto label_2683ec;
        default: break;
    }

    ctx->pc = 0x268348u;

label_268348:
    // 0x268348: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x268348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_26834c:
    // 0x26834c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x26834cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_268350:
    // 0x268350: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x268350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_268354:
    // 0x268354: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x268354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_268358:
    // 0x268358: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x268358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_26835c:
    // 0x26835c: 0xc09a1bc  jal         func_2686F0
label_268360:
    if (ctx->pc == 0x268360u) {
        ctx->pc = 0x268360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26835Cu;
        // 0x268360: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x268364u;
        goto label_268364;
    }
    ctx->pc = 0x26835Cu;
    SET_GPR_U32(ctx, 31, 0x268364u);
    ctx->pc = 0x268360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26835Cu;
    // 0x268360: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2686F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2686F0u, 0x26835Cu, 0x268364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268364u;
label_268364:
    // 0x268364: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x268364u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_268368:
    // 0x268368: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_26836c:
    if (ctx->pc == 0x26836Cu) {
        ctx->pc = 0x268370u;
        goto label_268370;
    }
    ctx->pc = 0x268368u;
    {
        const bool branch_taken_0x268368 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x268368) {
            ctx->pc = 0x2683BCu;
            goto label_2683bc;
        }
    }
    ctx->pc = 0x268370u;
label_268370:
    // 0x268370: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x268370u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_268374:
    // 0x268374: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x268374u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_268378:
    // 0x268378: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x268378u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_26837c:
    // 0x26837c: 0x8de400c0  lw          $a0, 0xC0($t7)
    ctx->pc = 0x26837cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_268380:
    // 0x268380: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
label_268384:
    if (ctx->pc == 0x268384u) {
        ctx->pc = 0x268388u;
        goto label_268388;
    }
    ctx->pc = 0x268380u;
    {
        const bool branch_taken_0x268380 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x268380) {
            ctx->pc = 0x2683BCu;
            goto label_2683bc;
        }
    }
    ctx->pc = 0x268388u;
label_268388:
    // 0x268388: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x268388u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_26838c:
    // 0x26838c: 0x8de20018  lw          $v0, 0x18($t7)
    ctx->pc = 0x26838cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_268390:
    // 0x268390: 0x40f809  jalr        $v0
label_268394:
    if (ctx->pc == 0x268394u) {
        ctx->pc = 0x268398u;
        goto label_268398;
    }
    ctx->pc = 0x268390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x268398u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268390u, 0x268398u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x268398u;
label_268398:
    // 0x268398: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x268398u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_26839c:
    // 0x26839c: 0x144f0007  bne         $v0, $t7, . + 4 + (0x7 << 2)
label_2683a0:
    if (ctx->pc == 0x2683A0u) {
        ctx->pc = 0x2683A4u;
        goto label_2683a4;
    }
    ctx->pc = 0x26839Cu;
    {
        const bool branch_taken_0x26839c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x26839c) {
            ctx->pc = 0x2683BCu;
            goto label_2683bc;
        }
    }
    ctx->pc = 0x2683A4u;
label_2683a4:
    // 0x2683a4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2683a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2683a8:
    // 0x2683a8: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x2683a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2683ac:
    // 0x2683ac: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2683acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_2683b0:
    // 0x2683b0: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x2683b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_2683b4:
    // 0x2683b4: 0xc098b96  jal         func_262E58
label_2683b8:
    if (ctx->pc == 0x2683B8u) {
        ctx->pc = 0x2683B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2683B4u;
        // 0x2683b8: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2683BCu;
        goto label_2683bc;
    }
    ctx->pc = 0x2683B4u;
    SET_GPR_U32(ctx, 31, 0x2683BCu);
    ctx->pc = 0x2683B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2683B4u;
    // 0x2683b8: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x2683B4u, 0x2683BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2683BCu;
label_2683bc:
    // 0x2683bc: 0xc099b78  jal         func_266DE0
label_2683c0:
    if (ctx->pc == 0x2683C0u) {
        ctx->pc = 0x2683C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2683BCu;
        // 0x2683c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2683C4u;
        goto label_2683c4;
    }
    ctx->pc = 0x2683BCu;
    SET_GPR_U32(ctx, 31, 0x2683C4u);
    ctx->pc = 0x2683C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2683BCu;
    // 0x2683c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x2683BCu, 0x2683C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2683C4u;
label_2683c4:
    // 0x2683c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2683c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2683c8:
    // 0x2683c8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x2683c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_2683cc:
    // 0x2683cc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2683ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2683d0:
    // 0x2683d0: 0x3e00008  jr          $ra
label_2683d4:
    if (ctx->pc == 0x2683D4u) {
        ctx->pc = 0x2683D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2683D0u;
        // 0x2683d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2683D8u;
        goto label_2683d8;
    }
    ctx->pc = 0x2683D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2683D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2683D0u;
        // 0x2683d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2683D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2683D8u;
label_2683d8:
    // 0x2683d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2683d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2683dc:
    // 0x2683dc: 0xc099b78  jal         func_266DE0
label_2683e0:
    if (ctx->pc == 0x2683E0u) {
        ctx->pc = 0x2683E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2683DCu;
        // 0x2683e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2683E4u;
        goto label_2683e4;
    }
    ctx->pc = 0x2683DCu;
    SET_GPR_U32(ctx, 31, 0x2683E4u);
    ctx->pc = 0x2683E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2683DCu;
    // 0x2683e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x2683DCu, 0x2683E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2683E4u;
label_2683e4:
    // 0x2683e4: 0xc07e820  jal         func_1FA080
label_2683e8:
    if (ctx->pc == 0x2683E8u) {
        ctx->pc = 0x2683E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2683E4u;
        // 0x2683e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2683ECu;
        goto label_2683ec;
    }
    ctx->pc = 0x2683E4u;
    SET_GPR_U32(ctx, 31, 0x2683ECu);
    ctx->pc = 0x2683E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2683E4u;
    // 0x2683e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2683E4u, 0x2683ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2683ECu;
label_2683ec:
    // 0x2683ec: 0x0  nop
    ctx->pc = 0x2683ecu;
    // NOP
    ctx->pc = 0x2683f0u;
}
