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

// Function: sub_00268298
// Address: 0x268298 - 0x268348
void sub_00268298_0x268298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00268298_0x268298");
#endif

    switch (ctx->pc) {
        case 0x268298u: goto label_268298;
        case 0x26829cu: goto label_26829c;
        case 0x2682a0u: goto label_2682a0;
        case 0x2682a4u: goto label_2682a4;
        case 0x2682a8u: goto label_2682a8;
        case 0x2682acu: goto label_2682ac;
        case 0x2682b0u: goto label_2682b0;
        case 0x2682b4u: goto label_2682b4;
        case 0x2682b8u: goto label_2682b8;
        case 0x2682bcu: goto label_2682bc;
        case 0x2682c0u: goto label_2682c0;
        case 0x2682c4u: goto label_2682c4;
        case 0x2682c8u: goto label_2682c8;
        case 0x2682ccu: goto label_2682cc;
        case 0x2682d0u: goto label_2682d0;
        case 0x2682d4u: goto label_2682d4;
        case 0x2682d8u: goto label_2682d8;
        case 0x2682dcu: goto label_2682dc;
        case 0x2682e0u: goto label_2682e0;
        case 0x2682e4u: goto label_2682e4;
        case 0x2682e8u: goto label_2682e8;
        case 0x2682ecu: goto label_2682ec;
        case 0x2682f0u: goto label_2682f0;
        case 0x2682f4u: goto label_2682f4;
        case 0x2682f8u: goto label_2682f8;
        case 0x2682fcu: goto label_2682fc;
        case 0x268300u: goto label_268300;
        case 0x268304u: goto label_268304;
        case 0x268308u: goto label_268308;
        case 0x26830cu: goto label_26830c;
        case 0x268310u: goto label_268310;
        case 0x268314u: goto label_268314;
        case 0x268318u: goto label_268318;
        case 0x26831cu: goto label_26831c;
        case 0x268320u: goto label_268320;
        case 0x268324u: goto label_268324;
        case 0x268328u: goto label_268328;
        case 0x26832cu: goto label_26832c;
        case 0x268330u: goto label_268330;
        case 0x268334u: goto label_268334;
        case 0x268338u: goto label_268338;
        case 0x26833cu: goto label_26833c;
        case 0x268340u: goto label_268340;
        case 0x268344u: goto label_268344;
        default: break;
    }

    ctx->pc = 0x268298u;

label_268298:
    // 0x268298: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x268298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_26829c:
    // 0x26829c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x26829cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_2682a0:
    // 0x2682a0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x2682a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_2682a4:
    // 0x2682a4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x2682a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_2682a8:
    // 0x2682a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2682a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2682ac:
    // 0x2682ac: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x2682acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_2682b0:
    // 0x2682b0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2682b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2682b4:
    // 0x2682b4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2682b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2682b8:
    // 0x2682b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2682b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2682bc:
    // 0x2682bc: 0xc09a1bc  jal         func_2686F0
label_2682c0:
    if (ctx->pc == 0x2682C0u) {
        ctx->pc = 0x2682C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2682BCu;
        // 0x2682c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2682C4u;
        goto label_2682c4;
    }
    ctx->pc = 0x2682BCu;
    SET_GPR_U32(ctx, 31, 0x2682C4u);
    ctx->pc = 0x2682C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2682BCu;
    // 0x2682c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2686F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2686F0u, 0x2682BCu, 0x2682C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2682C4u;
label_2682c4:
    // 0x2682c4: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x2682c4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_2682c8:
    // 0x2682c8: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
label_2682cc:
    if (ctx->pc == 0x2682CCu) {
        ctx->pc = 0x2682CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2682C8u;
        // 0x2682cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2682D0u;
        goto label_2682d0;
    }
    ctx->pc = 0x2682C8u;
    {
        const bool branch_taken_0x2682c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2682CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2682C8u;
        // 0x2682cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2682c8) {
            ctx->pc = 0x268310u;
            goto label_268310;
        }
    }
    ctx->pc = 0x2682D0u;
label_2682d0:
    // 0x2682d0: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x2682d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2682d4:
    // 0x2682d4: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x2682d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_2682d8:
    // 0x2682d8: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x2682d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_2682dc:
    // 0x2682dc: 0x8de400c0  lw          $a0, 0xC0($t7)
    ctx->pc = 0x2682dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_2682e0:
    // 0x2682e0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2682e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2682e4:
    // 0x2682e4: 0x8dc20030  lw          $v0, 0x30($t6)
    ctx->pc = 0x2682e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
label_2682e8:
    // 0x2682e8: 0x40f809  jalr        $v0
label_2682ec:
    if (ctx->pc == 0x2682ECu) {
        ctx->pc = 0x2682ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2682E8u;
        // 0x2682ec: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2682F0u;
        goto label_2682f0;
    }
    ctx->pc = 0x2682E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2682F0u);
        ctx->pc = 0x2682ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2682E8u;
        // 0x2682ec: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2682E8u, 0x2682F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2682F0u;
label_2682f0:
    // 0x2682f0: 0x10520007  beq         $v0, $s2, . + 4 + (0x7 << 2)
label_2682f4:
    if (ctx->pc == 0x2682F4u) {
        ctx->pc = 0x2682F8u;
        goto label_2682f8;
    }
    ctx->pc = 0x2682F0u;
    {
        const bool branch_taken_0x2682f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x2682f0) {
            ctx->pc = 0x268310u;
            goto label_268310;
        }
    }
    ctx->pc = 0x2682F8u;
label_2682f8:
    // 0x2682f8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2682f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2682fc:
    // 0x2682fc: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x2682fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_268300:
    // 0x268300: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x268300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_268304:
    // 0x268304: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x268304u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_268308:
    // 0x268308: 0xc098b96  jal         func_262E58
label_26830c:
    if (ctx->pc == 0x26830Cu) {
        ctx->pc = 0x26830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268308u;
        // 0x26830c: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x268310u;
        goto label_268310;
    }
    ctx->pc = 0x268308u;
    SET_GPR_U32(ctx, 31, 0x268310u);
    ctx->pc = 0x26830Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268308u;
    // 0x26830c: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x268308u, 0x268310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268310u;
label_268310:
    // 0x268310: 0xc099b78  jal         func_266DE0
label_268314:
    if (ctx->pc == 0x268314u) {
        ctx->pc = 0x268314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268310u;
        // 0x268314: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x268318u;
        goto label_268318;
    }
    ctx->pc = 0x268310u;
    SET_GPR_U32(ctx, 31, 0x268318u);
    ctx->pc = 0x268314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268310u;
    // 0x268314: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x268310u, 0x268318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268318u;
label_268318:
    // 0x268318: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x268318u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26831c:
    // 0x26831c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x26831cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_268320:
    // 0x268320: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x268320u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_268324:
    // 0x268324: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x268324u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_268328:
    // 0x268328: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x268328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_26832c:
    // 0x26832c: 0x3e00008  jr          $ra
label_268330:
    if (ctx->pc == 0x268330u) {
        ctx->pc = 0x268330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26832Cu;
        // 0x268330: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x268334u;
        goto label_268334;
    }
    ctx->pc = 0x26832Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26832Cu;
        // 0x268330: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26832Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268334u;
label_268334:
    // 0x268334: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x268334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_268338:
    // 0x268338: 0xc099b78  jal         func_266DE0
label_26833c:
    if (ctx->pc == 0x26833Cu) {
        ctx->pc = 0x26833Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268338u;
        // 0x26833c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x268340u;
        goto label_268340;
    }
    ctx->pc = 0x268338u;
    SET_GPR_U32(ctx, 31, 0x268340u);
    ctx->pc = 0x26833Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268338u;
    // 0x26833c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x268338u, 0x268340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268340u;
label_268340:
    // 0x268340: 0xc07e820  jal         func_1FA080
label_268344:
    if (ctx->pc == 0x268344u) {
        ctx->pc = 0x268344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268340u;
        // 0x268344: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x268348u;
        goto label_fallthrough_0x268340;
    }
    ctx->pc = 0x268340u;
    SET_GPR_U32(ctx, 31, 0x268348u);
    ctx->pc = 0x268344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268340u;
    // 0x268344: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x268340u, 0x268348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_fallthrough_0x268340:
    ctx->pc = 0x268348u;
}
